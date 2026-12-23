p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
sub('typedef struct { u32 bp, bw, cls, ps; int w, h, nb, bx, by_; GLuint tex, dep, fbo; int dep_on, nnok; u8 *ok; u16 *px, *py; int zbp, zps; u64 uso; int vivo; } Rt;',
    'typedef struct { u32 bp, bw, cls, ps; int w, h, nb, bx, by_; GLuint tex, dep, fbo; int dep_on, nnok; u8 *ok; u16 *px, *py; int zbp, zps; u64 uso; int vivo; int cx0, cy0, cx1, cy1; u32 cep; } Rt;\n'
    'static u32 gpu_ep = 1;            /* cambia cada vez que cambia de quien es algun bloque o se lee algo pintado */')
# puntos que cambian el estado
sub('    if (!hay) return;\n    gpu_flush(); if (!gpu_tmph)', '    if (!hay) return;\n    gpu_ep++; gpu_flush(); if (!gpu_tmph)')
sub('    int i; u32 b; if (ae > 0x4000) ae = 0x4000;\n    if (parcial) mem_baja(a, ae); else gpu_flush();', '    int i; u32 b; if (ae > 0x4000) ae = 0x4000; gpu_ep++;\n    if (parcial) mem_baja(a, ae); else gpu_flush();')
sub('    int i, j, sube = 0; u64 t0_ = __rdtsc();', '    int i, j, sube = 0; u64 t0_ = __rdtsc(); gpu_ep++;')
sub('static void gpu_marca(u32 a, u32 ae) { u32 p; gen_n++;', 'static void gpu_marca(u32 a, u32 ae) { u32 p; gen_n++; gpu_ep++;')
sub('    t = &txs[lib]; t->tbp = g->tbp;', '    gpu_ep++; t = &txs[lib]; t->tbp = g->tbp;')
sub('static int pend_pon(u32 b) { int i; if (pnd[b]) return 1;', 'static int pend_pon(u32 b) { int i; if (pnd[b]) return 1; gpu_ep++;')
sub('static void pend_quita(u32 b) { if (!pnd[b]) return;', 'static void pend_quita(u32 b) { if (!pnd[b]) return; gpu_ep++;')
sub('    memset(r, 0, sizeof *r); r->vivo = 1;', '    gpu_ep++; memset(r, 0, sizeof *r); r->vivo = 1;')
# en gpu_prim: si el rectangulo ya esta listo y es de esta zona, no hace falta repasar bloques
sub('''    rt_prepara(r, x0, y0, x1, y1);                  /* al dia antes de pintar encima */''',
'''    if (r->cep == gpu_ep && x0 >= r->cx0 && x1 <= r->cx1 && y0 >= r->cy0 && y1 <= r->cy1) { gpu_stat[2] += 1;
        if (type == 6) { gv_pon(0, 0, 0, &vq[0], &vq[1], zf); gv_pon(0, 1, 0, &vq[0], &vq[1], zf); gv_pon(0, 0, 1, &vq[0], &vq[1], zf); gv_pon(0, 1, 0, &vq[0], &vq[1], zf); gv_pon(0, 1, 1, &vq[0], &vq[1], zf); gv_pon(0, 0, 1, &vq[0], &vq[1], zf); }
        else { gv_pon(&vq[0], -1, -1, 0, 0, zf); gv_pon(&vq[1], -1, -1, 0, 0, zf); gv_pon(&vq[2], -1, -1, 0, 0, zf); }
        return; }
    rt_prepara(r, x0, y0, x1, y1);                  /* al dia antes de pintar encima */''')
sub('''    rt_pinta(r, x0, y0, x1, y1);
}''', '''    rt_pinta(r, x0, y0, x1, y1);
    { int ep = gpu_ep; if (r->cep != (u32)ep || (x1 - x0 + 1) * (y1 - y0 + 1) > (r->cx1 - r->cx0 + 1) * (r->cy1 - r->cy0 + 1)) { r->cx0 = x0; r->cy0 = y0; r->cx1 = x1; r->cy1 = y1; r->cep = (u32)ep; } }
}''')
open(p, 'w').write(s)
print('ok')
