p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
# tabla de bloques por zona
sub('int zbp, zps; u64 uso; int vivo; } Rt;', 'int zbp, zps; u64 uso; int vivo; u16 *bk; int cw; } Rt;')
sub('''static int rt_lista_rect(Rt *r, int x0, int y0, int x1, int y1) {   /* bloques de la zona que cubre el rectangulo */
    int cx, cy, n = 0; if (x0 < 0) x0 = 0; if (y0 < 0) y0 = 0; if (x1 >= r->w) x1 = r->w - 1; if (y1 >= r->h) y1 = r->h - 1;
    if (x0 > x1 || y0 > y1) return 0;
    for (cy = y0 / 8; cy <= y1 / 8; cy++) for (cx = x0 / r->bx; cx <= x1 / r->bx; cx++) { u32 b = rt_blk(r, cx * r->bx, cy * 8); if (b >= r->bp && b < rt_end(r)) gpu_lis[n++] = b; }''',
'''static int rt_lista_en(Rt *r, int x0, int y0, int x1, int y1, u32 *lis) {   /* bloques de la zona que cubre el rectangulo (tabla hecha al crear la zona) */
    int cx, cy, n = 0, c0, c1; if (x0 < 0) x0 = 0; if (y0 < 0) y0 = 0; if (x1 >= r->w) x1 = r->w - 1; if (y1 >= r->h) y1 = r->h - 1;
    if (x0 > x1 || y0 > y1) return 0;
    c0 = x0 / r->bx; c1 = x1 / r->bx;
    for (cy = y0 >> 3; cy <= y1 >> 3; cy++) { const u16 *t = r->bk + cy * r->cw; for (cx = c0; cx <= c1; cx++) if (t[cx] != 0xffff) lis[n++] = r->bp + t[cx]; }
    return n;
}
static int rt_lista_rect(Rt *r, int x0, int y0, int x1, int y1) { return rt_lista_en(r, x0, y0, x1, y1, gpu_lis);''')
sub('    r->ok = calloc(r->nb, 1); r->nnok = r->nb; r->px = calloc(r->nb, 2); r->py = calloc(r->nb, 2);\n    for (cy = 0; cy < r->h / 8; cy++) for (cx = 0; cx < r->w / r->bx; cx++) { u32 k = rt_blk(r, cx * r->bx, cy * 8) - bp; if (k < (u32)r->nb) { r->px[k] = (u16)(cx * r->bx); r->py[k] = (u16)(cy * 8); } }',
    '    r->ok = calloc(r->nb, 1); r->nnok = r->nb; r->px = calloc(r->nb, 2); r->py = calloc(r->nb, 2); r->cw = r->w / r->bx; r->bk = malloc((size_t)r->cw * (r->h / 8) * 2);\n    for (cy = 0; cy < r->h / 8; cy++) for (cx = 0; cx < r->w / r->bx; cx++) { u32 k = rt_blk(r, cx * r->bx, cy * 8) - bp; r->bk[cy * r->cw + cx] = (u16)(k < (u32)r->nb ? k : 0xffff); if (k < (u32)r->nb) { r->px[k] = (u16)(cx * r->bx); r->py[k] = (u16)(cy * 8); } }')
sub('free(r->ok); free(r->px); free(r->py); r->vivo = 0;', 'free(r->ok); free(r->px); free(r->py); free(r->bk); r->vivo = 0;')
# preparar / pintar con una lista dada
sub('''static void rt_prepara(Rt *r, int x0, int y0, int x1, int y1) { int n, i;
    if (npd) { n = rt_lista_rect(r, x0, y0, x1, y1); for (i = 0; i < n; i++) if (pnd[gpu_lis[i]]) { solo_pnd = 1; gpu_motivo = 5; mem_baja(r->bp, rt_end(r)); gpu_motivo = 0; solo_pnd = 0; break; } }
    if (!r->nnok) return; n = rt_lista_rect(r, x0, y0, x1, y1); for (i = 0; i < n; i++) if (!r->ok[gpu_lis[i] - r->bp]) { rt_al_dia(r, gpu_lis, n); return; } }''',
'''static void rt_prepara_l(Rt *r, const u32 *lis, int n) { int i;
    if (npd) for (i = 0; i < n; i++) if (pnd[lis[i]]) { solo_pnd = 1; gpu_motivo = 5; mem_baja(r->bp, rt_end(r)); gpu_motivo = 0; solo_pnd = 0; break; }
    if (!r->nnok) return; for (i = 0; i < n; i++) if (!r->ok[lis[i] - r->bp]) { rt_al_dia(r, lis, n); return; } }
static void rt_prepara(Rt *r, int x0, int y0, int x1, int y1) { static u32 *l; int n; if (!l) l = malloc(0x4000 * 4); n = rt_lista_en(r, x0, y0, x1, y1, l); rt_prepara_l(r, l, n); }''')
sub('''static void rt_pinta(Rt *r, int x0, int y0, int x1, int y1) {
    int n = rt_lista_rect(r, x0, y0, x1, y1), i, j, id = rt_id(r);
    gen_n++; for (i = 0; i < n; i++) { u32 b = gpu_lis[i];''', '''static void rt_pinta_l(Rt *r, const u32 *lis, int n) {
    int i, j, id = rt_id(r);
    gen_n++; for (i = 0; i < n; i++) { u32 b = lis[i];''')
sub('''    rt_prepara(r, x0, y0, x1, y1);                  /* al dia antes de pintar encima */
    if (type == 6) {''', '''    { static u32 *pl; if (!pl) pl = malloc(0x4000 * 4); pn = rt_lista_en(r, x0, y0, x1, y1, pl); plis = pl; }
    rt_prepara_l(r, plis, pn);                      /* al dia antes de pintar encima */
    if (type == 6) {''')
sub('''    rt_pinta(r, x0, y0, x1, y1);
}''', '''    rt_pinta_l(r, plis, pn);
}''')
sub('static void gpu_prim_(int type, int n) {\n    Rt *r; int zf, x0, x1, y0, y1;', 'static void gpu_prim_(int type, int n) {\n    Rt *r; int zf, x0, x1, y0, y1, pn; const u32 *plis;')
# huella de la paleta en vez de comparar 1 KB
sub('    g->palgpu = 0; g->csa = 0; g->cpsm = 0; if (!g->tme) return;', '    g->palgpu = 0; g->csa = 0; g->cpsm = 0; g->palh = 0; if (!g->tme) return;')
sub('    n = g->tpsm == 0x13 || g->tpsm == 0x1b ? 256 : g->tpsm == 0x14 || g->tpsm == 0x24 || g->tpsm == 0x2c ? 16 : 0; if (!n) return;\n    ne = clut_ents(',
    '    n = g->tpsm == 0x13 || g->tpsm == 0x1b ? 256 : g->tpsm == 0x14 || g->tpsm == 0x24 || g->tpsm == 0x2c ? 16 : 0; if (!n) return;\n    { u64 h = 0xcbf29ce484222325ull; for (k = 0; k < n; k++) h = (h ^ g->pal[k]) * 0x100000001b3ull; g->palh = h | 1; }\n    ne = clut_ents(')
sub('&& memcmp(a->pal, b->pal, (a->tpsm == 0x13 || a->tpsm == 0x1b ? 256 : 16) * 4)) return 0;', '&& a->palh != b->palh) return 0;')
# paleta: comprobacion rapida por bloques
sub('''        int d = foot_duenos(cpsm, cbp, 1, (u32)w, (u32)h, &j);''', '''        int d = -1; { u32 b; int any = 0, all = 1, j0 = cbp < 0x4000 ? own[cbp] : 0; for (b = cbp; b < cbp + 4 && b < 0x4000; b++) { if (own[b]) any = 1; if (!own[b] || own[b] != j0 || pnd[b]) all = 0; }
            if (!any) d = 0; else if (all) { d = 1; j = j0; } }
        if (d < 0) d = foot_duenos(cpsm, cbp, 1, (u32)w, (u32)h, &j);''')
open(p, 'w').write(s)
h = open('gpu_hooks.py').read()
h = h.replace("'int vn, v8; u32 palgpu; int csa, cpsm;\n} St;'", "'int vn, v8; u32 palgpu; int csa, cpsm; u64 palh;\n} St;'")
assert 'u64 palh' in h; open('gpu_hooks.py', 'w').write(h); print('ok')
