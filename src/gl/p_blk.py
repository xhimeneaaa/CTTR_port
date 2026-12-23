p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:60], s.count(o)); s = s.replace(o, n)
blk = r'''
/* bloques enteros de una vez: la posicion de cada pixel dentro del bloque es siempre la misma */
static u8 blk32[64], blk16[128], blk16s[128]; static int blk_ok;
static void blk_ini(void) {
    int x, y; u16 t[4]; px_a_h(&rts[0], 0, 0, t); (void)t;    /* tablas de px_a_h */
    for (y = 0; y < 8; y++) for (x = 0; x < 8; x++) blk32[y * 8 + x] = (u8)(A32(0, 1, x, y, 0) & 63);
    for (y = 0; y < 8; y++) for (x = 0; x < 16; x++) { blk16[y * 16 + x] = (u8)(A16(t16, 0, 1, x, y, 0) & 127); blk16s[y * 16 + x] = (u8)(A16(t16s, 0, 1, x, y, 0) & 127); }
    blk_ok = 1;
}
static void blk_a_h(const Rt *r, u32 b, u16 *o, int st) {       /* bloque b de la memoria -> media precision, o = primer pixel, st = ancho de fila */
    int x, y;
    if (!blk_ok) blk_ini();
    if (!r->cls) { const u32 *m = M32 + (size_t)b * 64; u32 a1 = (r->ps & 15) == 1 ? 0x80000000u : 0;
        for (y = 0; y < 8; y++) for (x = 0; x < 8; x++) { u32 v = m[blk32[y * 8 + x]] | a1; u16 *q = o + (y * st + x) * 4; q[0] = lut_c[v & 255]; q[1] = lut_c[v >> 8 & 255]; q[2] = lut_c[v >> 16 & 255]; q[3] = lut_a[v >> 24]; } }
    else { const u16 *m = M16 + (size_t)b * 128; const u8 *tb = (r->ps & 15) == 2 ? blk16 : blk16s;
        for (y = 0; y < 8; y++) for (x = 0; x < 16; x++) { u32 s = m[tb[y * 16 + x]]; u16 *q = o + (y * st + x) * 4; q[0] = lut_c[(s & 31) << 3]; q[1] = lut_c[(s >> 5 & 31) << 3]; q[2] = lut_c[(s >> 10 & 31) << 3]; q[3] = lut_a[s & 0x8000 ? 128 : 0]; } }
}
static void h_a_blk(const Rt *r, u32 b, const u16 *o, int st) {  /* al reves: de la grafica a la memoria */
    int x, y;
    if (!blk_ok) blk_ini();
    if (!hl_c) { u16 t[4] = {0, 0, 0, 0}; h_a_px(r, 0, 0, t); }
    if (!r->cls) { u32 *m = M32 + (size_t)b * 64; int a1 = (r->ps & 15) == 1;
        for (y = 0; y < 8; y++) for (x = 0; x < 8; x++) { const u16 *q = o + (y * st + x) * 4; u32 v = hl_c[q[0]] | hl_c[q[1]] << 8 | hl_c[q[2]] << 16 | (u32)hl_a[q[3]] << 24; u32 *p = &m[blk32[y * 8 + x]]; *p = a1 ? (*p & 0xff000000u) | (v & 0xffffff) : v; } }
    else { u16 *m = M16 + (size_t)b * 128; const u8 *tb = (r->ps & 15) == 2 ? blk16 : blk16s;
        for (y = 0; y < 8; y++) for (x = 0; x < 16; x++) { const u16 *q = o + (y * st + x) * 4; u32 v = hl_c[q[0]] | hl_c[q[1]] << 8 | hl_c[q[2]] << 16 | (u32)hl_a[q[3]] << 24;
            m[tb[y * 16 + x]] = (u16)((v >> 3 & 31) | (v >> 6 & 0x3e0) | (v >> 9 & 0x7c00) | (v >> 16 & 0x8000)); } }
}
'''
sub('static void gpu_marca(u32 a, u32 ae);\nstatic void gpu_flush(void);', blk + 'static void gpu_marca(u32 a, u32 ae);\nstatic void gpu_flush(void);')
sub('            for (y = r->py[k]; y < r->py[k] + r->by_; y++) for (x = r->px[k]; x < r->px[k] + r->bx; x++) h_a_px(r, x, y, gpu_tmph + ((y - ymin) * ww + x - xmin) * 4);',
    '            h_a_blk(r, b, gpu_tmph + ((r->py[k] - ymin) * ww + r->px[k] - xmin) * 4, ww); (void)x; (void)y;')
sub('                for (y = y0; y < y0 + r->by_; y++) for (x = x0; x < x0 + r->bx; x++) px_a_h(r, x, y, gpu_tmph + (y * r->w + x) * 4);',
    '                blk_a_h(r, b, gpu_tmph + ((size_t)y0 * r->w + x0) * 4, r->w);')
sub('            for (y = y0; y < y0 + r->by_; y++) for (x = x0; x < x0 + r->bx; x++) px_a_h(r, x, y, t + (c++) * 4);',
    '            blk_a_h(r, b, t, r->bx); (void)c;')
open(p, 'w').write(s)
