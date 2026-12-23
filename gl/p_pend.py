p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
pend = r'''
/* ---------- escrituras parciales del procesador sobre bloques de la grafica, sin esperarla ----------
   El dato nuevo queda en la memoria y se apunta que trozos (de 4 bits) se escribieron; la mezcla con lo de la
   grafica solo se hace cuando alguien necesita el bloque entero. */
#define NPD 256
static u8 pnd[0x4000]; static u64 pmask[NPD][8]; static int npd, solo_pnd;
static u32 nib_de(int f, u32 bp, u32 bw, u32 x, u32 y, int *c) {
    switch (f) {
    case 0: *c = 8; return A32(bp, bw, x, y, 0) * 8; case 1: *c = 6; return A32(bp, bw, x, y, 0) * 8;
    case 2: *c = 4; return A16(t16, bp, bw, x, y, 0) * 4; case 0xa: *c = 4; return A16(t16s, bp, bw, x, y, 0) * 4;
    case 0x13: *c = 2; return A8(bp, bw, x, y) * 2; case 0x14: *c = 1; return A4(bp, bw, x, y);
    case 0x1b: *c = 2; return A32(bp, bw, x, y, 0) * 8 + 6; case 0x24: *c = 1; return A32(bp, bw, x, y, 0) * 8 + 6; case 0x2c: *c = 1; return A32(bp, bw, x, y, 0) * 8 + 7;
    }
    *c = -1; return 0;
}
static int pend_pon(u32 b) { int i; if (pnd[b]) return 1; if (npd >= NPD) return 0; for (i = 0; i < NPD; i++) if (!pmask[i][0] && !pmask[i][1] && !pmask[i][2] && !pmask[i][3] && !pmask[i][4] && !pmask[i][5] && !pmask[i][6] && !(pmask[i][7] >> 62)) break;
    if (i >= NPD) return 0; memset(pmask[i], 0, sizeof pmask[i]); pmask[i][7] = 1ull << 63 | 1ull << 62; pnd[b] = (u8)0; npd++; pnd_ix_set(b, i); return 1; }
'''
# indice de 16 bits (NPD 256 cabe en u8 si se usa idx+1 hasta 255): usar tabla u16
pend = pend.replace('static u8 pnd[0x4000];', 'static u16 pnd[0x4000];')
pend = pend.replace('''static int pend_pon(u32 b) { int i; if (pnd[b]) return 1; if (npd >= NPD) return 0; for (i = 0; i < NPD; i++) if (!pmask[i][0] && !pmask[i][1] && !pmask[i][2] && !pmask[i][3] && !pmask[i][4] && !pmask[i][5] && !pmask[i][6] && !(pmask[i][7] >> 62)) break;
    if (i >= NPD) return 0; memset(pmask[i], 0, sizeof pmask[i]); pmask[i][7] = 1ull << 63 | 1ull << 62; pnd[b] = (u8)0; npd++; pnd_ix_set(b, i); return 1; }
''', r'''static u8 pusado[NPD];
static int pend_pon(u32 b) { int i; if (pnd[b]) return 1; for (i = 0; i < NPD && pusado[i]; i++); if (i >= NPD) return 0;
    pusado[i] = 1; memset(pmask[i], 0, sizeof pmask[i]); pnd[b] = (u16)(i + 1); npd++; return 1; }
static void pend_quita(u32 b) { if (!pnd[b]) return; pusado[pnd[b] - 1] = 0; pnd[b] = 0; npd--; }
static int pend_tiene(u32 N) { u32 b = N >> 9 & 0x3fff; return pnd[b] && (pmask[pnd[b] - 1][(N & 511) >> 6] >> (N & 63) & 1); }
static void pend_marca(int f, u32 bp, u32 bw, u32 x0, u32 y0, u32 w, u32 h) {   /* lo que escribe esta subida */
    u32 x, y; int c, k;
    for (y = y0; y < y0 + h; y++) for (x = x0; x < x0 + w; x++) { u32 N = nib_de(f, bp, bw, x & 2047, y & 2047, &c);
        for (k = 0; k < c; k++) { u32 M = N + (u32)k, b = M >> 9 & 0x3fff; if (pnd[b]) pmask[pnd[b] - 1][(M & 511) >> 6] |= 1ull << (M & 63); } }
}
static int foot_ok(int f, u32 bp, u32 bw, u32 w, u32 h) {   /* 1 = todo lo que se lee esta en la memoria (no hace falta la grafica) */
    u32 x, y; int c, k; if (!bw) bw = 1;
    for (y = 0; y < h; y++) for (x = 0; x < w; x++) { u32 N = nib_de(f, bp, bw, x, y, &c); if (c < 0) return 0;
        for (k = 0; k < c; k++) { u32 M = N + (u32)k, b = M >> 9 & 0x3fff; if (own[b] && !pend_tiene(M)) return 0; } }
    return 1;
}
''')
sub('static void gpu_marca(u32 a, u32 ae);\nstatic void gpu_flush(void);\n/* bajar', pend + 'static void gpu_marca(u32 a, u32 ae);\nstatic void gpu_flush(void);\n/* bajar')
# mem_baja: solo pendientes si se pide, y mezcla
sub('    for (b = a; b < ae; b++) if (own[b]) { hay = 1; break; }\n    if (!hay) return;',
    '    for (b = a; b < ae; b++) if (own[b] && (!solo_pnd || pnd[b])) { hay = 1; break; }\n    if (!hay) return;')
sub('for (b = lo; b < hi; b++) if (own[b] == id) { k = b - r->bp; if (r->py[k] < ymin)', 'for (b = lo; b < hi; b++) if (own[b] == id && (!solo_pnd || pnd[b])) { k = b - r->bp; if (r->py[k] < ymin)')
sub('''        for (b = lo; b < hi; b++) if (own[b] == id) {
            k = b - r->bp;
            h_a_blk(''', '''        for (b = lo; b < hi; b++) if (own[b] == id && (!solo_pnd || pnd[b])) {
            u8 viejo[256]; int pe = pnd[b] != 0;
            k = b - r->bp; if (pe) memcpy(viejo, gm + (size_t)b * 256, 256);
            h_a_blk(''')
sub('''            own[b] = 0; gpu_marca(b, b + 1);
        }''', '''            if (pe) { const u64 *m = pmask[pnd[b] - 1]; int q; u8 *g8 = gm + (size_t)b * 256;      /* lo escrito por el procesador manda */
                for (q = 0; q < 512; q++) if (m[q >> 6] >> (q & 63) & 1) { u8 sh = (u8)((q & 1) * 4); g8[q >> 1] = (u8)((g8[q >> 1] & ~(15 << sh)) | (viejo[q >> 1] & (15 << sh))); }
                pend_quita(b); OKSET(r, k, 0); }
            own[b] = 0; gpu_marca(b, b + 1);
        }''')
# escritura completa: lo pendiente ya no cuenta
sub('    for (b = a; b < ae; b++) own[b] = 0;\n', '    for (b = a; b < ae; b++) { own[b] = 0; if (pnd[b]) pend_quita(b); }\n')
# rt_prepara: lo pendiente se resuelve antes de usar la zona
sub('static void rt_prepara(Rt *r, int x0, int y0, int x1, int y1) { int n, i; if (!r->nnok) return;',
    'static void rt_prepara(Rt *r, int x0, int y0, int x1, int y1) { int n, i;\n    if (npd) { n = rt_lista_rect(r, x0, y0, x1, y1); for (i = 0; i < n; i++) if (pnd[gpu_lis[i]]) { solo_pnd = 1; gpu_motivo = 5; mem_baja(r->bp, rt_end(r)); gpu_motivo = 0; solo_pnd = 0; break; } }\n    if (!r->nnok) return;')
# subida con bloques parciales
sub('        gpu_motivo = 1; mem_escribe(b, b + 1, !lleno); gpu_motivo = 0;\n    }\n    (void)a; (void)ae; return 1;',
    '''        if (!lleno && own[b] && pend_pon(b)) { int j; for (j = 0; j < nrt; j++) if (j + 1 != own[b] && rts[j].vivo && b >= rts[j].bp && b < rt_end(&rts[j])) OKSET(&rts[j], b - rts[j].bp, 0); pon++; continue; }
        gpu_motivo = 1; mem_escribe(b, b + 1, !lleno); gpu_motivo = 0;
    }
    if (pon) pend_marca((int)f, bp, bw, x0, y0, W, H);
    (void)a; (void)ae; return 1;''')
sub('    int cw, ch, bpp, cx, cy; if (!bw) bw = 1;', '    int cw, ch, bpp, cx, cy, pon = 0; if (!bw) bw = 1;')
# texturas
sub('static GLuint tx_de(const St *g, int *ancho, int *alto) {\n',
    '''static GLuint tx_de(const St *g, int *ancho, int *alto) {
    if (npd) { u32 b, e = g->te ? g->te : g->ts + 1; int hay = 0; if (e > 0x4000) e = 0x4000; for (b = g->ts; b < e; b++) if (pnd[b]) { hay = 1; break; }
        if (hay && !foot_ok(g->tpsm, g->tbp, g->tbw, g->tw, g->th)) { solo_pnd = 1; gpu_motivo = 6; mem_baja(g->ts, e); gpu_motivo = 0; solo_pnd = 0; } }
''')
sub('for (b = g->ts; b < e; b++) if (!own[b]) { de_mem = 1; break; }', 'for (b = g->ts; b < e; b++) if (!own[b] || pnd[b]) { de_mem = 1; break; }')
sub('        for (b = a; b < e; b++) if (own[b] == j) { hay = 1; break; }\n        if (!hay) continue;\n        memset(gpu_need, 0, 0x4000); for (b = a; b < e; b++) if (own[b] == j) gpu_need[b] = 1;',
    '        for (b = a; b < e; b++) if (own[b] == j && !pnd[b]) { hay = 1; break; }\n        if (!hay) continue;\n        memset(gpu_need, 0, 0x4000); for (b = a; b < e; b++) if (own[b] == j && !pnd[b]) gpu_need[b] = 1;')
# paleta
sub('static void gpu_baja_zona(u32 a, u32 ae) { gpu_motivo = 3; mem_baja(a, ae); gpu_motivo = 0; }',
    '''static void gpu_baja_zona(u32 a, u32 ae) { gpu_motivo = 3; mem_baja(a, ae); gpu_motivo = 0; }
static void gpu_baja_clut(u32 cbp, int cpsm, int csm2, int f) {
    int n = f == 0x13 || f == 0x1b ? 256 : 16;
    if (npd && !csm2 && (cpsm == 0 || cpsm == 1 || cpsm == 2 || cpsm == 0xa) && foot_ok(cpsm, cbp, 1, n == 256 ? 16 : 8, n == 256 ? 16 : 2)) { gpu_stat[2] += 1; return; }
    gpu_baja_zona(cbp, cbp + 4);
}''')
# dibujo que tapa bloques enteros sin leerlos: lo pendiente se descarta
sub('    rt_prepara(r, x0, y0, x1, y1);                  /* al dia antes de pintar encima */',
    '''    if (npd && type == 6 && !cst->abe && !(cst->test & 1) && !(cst->test >> 14 & 1) && (!zf || (cst->test >> 17 & 3) == 1) && !cst->fmsk) {
        int X0 = (int)ceilf(vq[0].x < vq[1].x ? vq[0].x : vq[1].x), X1 = (int)ceilf(vq[0].x < vq[1].x ? vq[1].x : vq[0].x) - 1, Y0 = (int)ceilf(vq[0].y < vq[1].y ? vq[0].y : vq[1].y), Y1 = (int)ceilf(vq[0].y < vq[1].y ? vq[1].y : vq[0].y) - 1, n, i, id = rt_id(r);
        if (X0 < cst->sx0) X0 = cst->sx0; if (X1 > cst->sx1) X1 = cst->sx1; if (Y0 < cst->sy0) Y0 = cst->sy0; if (Y1 > cst->sy1) Y1 = cst->sy1;
        n = rt_lista_rect(r, X0, Y0, X1, Y1);
        for (i = 0; i < n; i++) { u32 b = gpu_lis[i], k = b - r->bp; if (pnd[b] && own[b] == id && r->px[k] >= X0 && r->px[k] + r->bx - 1 <= X1 && r->py[k] >= Y0 && r->py[k] + r->by_ - 1 <= Y1) { pend_quita(b); gpu_stat[2] += 1000000; } }
    }
    rt_prepara(r, x0, y0, x1, y1);                  /* al dia antes de pintar encima */''')
sub('GPU motivos 0..4: %u %u %u %u %u |', 'GPU motivos 0..6: %u %u %u %u %u %u %u |')
sub('gpu_por[0], gpu_por[1], gpu_por[2], gpu_por[3], gpu_por[4], gpu_bm', 'gpu_por[0], gpu_por[1], gpu_por[2], gpu_por[3], gpu_por[4], gpu_por[5], gpu_por[6], gpu_bm')
open(p, 'w').write(s)
h = open('gpu_hooks.py').read()
h2 = h.replace('"    if (gpu_on > 0) gpu_baja_zona(cbp, cbp + 4);\\n    n = f == 0x13', '"    if (gpu_on > 0) gpu_baja_clut(cbp, cpsm, csm2, f);\\n    n = f == 0x13')
h2 = h2.replace('static void gpu_baja_zona(u32 a, u32 ae); extern int gpu_on;', 'static void gpu_baja_zona(u32 a, u32 ae); static void gpu_baja_clut(u32 cbp, int cpsm, int csm2, int f); extern int gpu_on;')
assert h2.count('gpu_baja_clut') == 2, h2.count('gpu_baja_clut')
open('gpu_hooks.py', 'w').write(h2)
print('ok')
