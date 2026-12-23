/* GS por software: memoria local de 4 MB, registros de dibujo, rasterizado y salida. */
static __declspec(align(64)) u8 gm[0x400000 + 64]; static u64 gr[256]; static u32 gs_prims, gs_pix, gs_up, gs_imgq, gs_badfmt; int gs_skip; /* 1 = no rasterizar */
static u16 clut[512]; static u16 t32[32][64], t16[64][64], t16s[64][64], t8[64][128], t4[128][128];
static void gs_init(void) {
    static const u8 b32[4][8] = {{0,1,4,5,16,17,20,21},{2,3,6,7,18,19,22,23},{8,9,12,13,24,25,28,29},{10,11,14,15,26,27,30,31}};
    static const u8 b16[8][4] = {{0,2,8,10},{1,3,9,11},{4,6,12,14},{5,7,13,15},{16,18,24,26},{17,19,25,27},{20,22,28,30},{21,23,29,31}};
    static const u8 b16s[8][4] = {{0,2,16,18},{1,3,17,19},{8,10,24,26},{9,11,25,27},{4,6,20,22},{5,7,21,23},{12,14,28,30},{13,15,29,31}};
    static const u8 c8[8][8] = {{0,4,16,20,32,36,48,52},{8,12,24,28,40,44,56,60},{33,37,49,53,1,5,17,21},{41,45,57,61,9,13,25,29},{96,100,112,116,64,68,80,84},{104,108,120,124,72,76,88,92},{65,69,81,85,97,101,113,117},{73,77,89,93,105,109,121,125}};
    static const u8 c4[8][8] = {{0,8,32,40,64,72,96,104},{16,24,48,56,80,88,112,120},{65,73,97,105,1,9,33,41},{81,89,113,121,17,25,49,57},{192,200,224,232,128,136,160,168},{208,216,240,248,144,152,176,184},{129,137,161,169,193,201,225,233},{145,153,177,185,209,217,241,249}};
    static const u8 c32[2][8] = {{0,1,4,5,8,9,12,13},{2,3,6,7,10,11,14,15}};
    int x, y;
    for (y = 0; y < 32; y++) for (x = 0; x < 64; x++) t32[y][x] = b32[y / 8][x / 8] * 64 + c32[y & 1][x & 7] + (y / 2 & 3) * 16;
    for (y = 0; y < 64; y++) for (x = 0; x < 64; x++) {
        int c = c32[y & 1][x & 7] * 2 + (x >> 3 & 1) + (y / 2 & 3) * 32;
        t16[y][x] = b16[y / 8][x / 16] * 128 + c; t16s[y][x] = b16s[y / 8][x / 16] * 128 + c;
    }
    for (y = 0; y < 64; y++) for (x = 0; x < 128; x++) t8[y][x] = b32[y / 16][x / 16] * 256 + c8[y & 7][x & 7] + (x >> 3 & 1) * 2 + (y >> 3 & 1) * 128;
    for (y = 0; y < 128; y++) for (x = 0; x < 128; x++) t4[y][x] = b16[y / 16][x / 32] * 512 + c4[y & 7][x & 7] + (x >> 3 & 3) * 2 + (y >> 3 & 1) * 256;
}
/* direcciones: en palabras, medias palabras, bytes o nibbles */
#define A32(bp,bw,x,y,z) ((((bp)*64+(((y)>>5)*(bw)+((x)>>6))*2048+(t32[(y)&31][(x)&63]^((z)?0x600:0)))&0xfffff))
#define A16(T,bp,bw,x,y,z) ((((bp)*128+(((y)>>6)*(bw)+((x)>>6))*4096+(T[(y)&63][(x)&63]^((z)?0xc00:0)))&0x1fffff))
#define A8(bp,bw,x,y) (((bp)*256+(((y)>>6)*((bw)>>1)+((x)>>7))*8192+t8[(y)&63][(x)&127])&0x3fffff)
#define A4(bp,bw,x,y) (((bp)*512+(((y)>>7)*((bw)>>1)+((x)>>7))*16384+t4[(y)&127][(x)&127])&0x7fffff)
#define M32 ((u32*)gm)
#define M16 ((u16*)gm)
static u32 rdpx(int f, u32 bp, u32 bw, u32 x, u32 y) {
    switch (f) {
    case 0: case 1: return M32[A32(bp,bw,x,y,0)]; case 0x30: case 0x31: return M32[A32(bp,bw,x,y,1)];
    case 2: return M16[A16(t16,bp,bw,x,y,0)]; case 0xa: return M16[A16(t16s,bp,bw,x,y,0)];
    case 0x32: return M16[A16(t16,bp,bw,x,y,1)]; case 0x3a: return M16[A16(t16s,bp,bw,x,y,1)];
    case 0x13: return gm[A8(bp,bw,x,y)]; case 0x14: { u32 a = A4(bp,bw,x,y); return gm[a >> 1] >> (a & 1) * 4 & 15; }
    case 0x1b: return M32[A32(bp,bw,x,y,0)] >> 24; case 0x24: return M32[A32(bp,bw,x,y,0)] >> 24 & 15; case 0x2c: return M32[A32(bp,bw,x,y,0)] >> 28;
    }
    { static int n; if (n++ < 5) printf("GS lee formato %x bp=%x bw=%u\n", f, bp, bw); } gs_badfmt++; return 0;
}
static void wrpx(int f, u32 bp, u32 bw, u32 x, u32 y, u32 v) {
    u32 *p;
    switch (f) {
    case 0: M32[A32(bp,bw,x,y,0)] = v; return; case 0x30: M32[A32(bp,bw,x,y,1)] = v; return;
    case 1: p = &M32[A32(bp,bw,x,y,0)]; *p = (*p & 0xff000000) | (v & 0xffffff); return;
    case 0x31: p = &M32[A32(bp,bw,x,y,1)]; *p = (*p & 0xff000000) | (v & 0xffffff); return;
    case 2: M16[A16(t16,bp,bw,x,y,0)] = v; return; case 0xa: M16[A16(t16s,bp,bw,x,y,0)] = v; return;
    case 0x32: M16[A16(t16,bp,bw,x,y,1)] = v; return; case 0x3a: M16[A16(t16s,bp,bw,x,y,1)] = v; return;
    case 0x13: gm[A8(bp,bw,x,y)] = v; return;
    case 0x14: { u32 a = A4(bp,bw,x,y), s = (a & 1) * 4; gm[a >> 1] = (gm[a >> 1] & ~(15 << s)) | (v & 15) << s; return; }
    case 0x1b: p = &M32[A32(bp,bw,x,y,0)]; *p = (*p & 0xffffff) | v << 24; return;
    case 0x24: p = &M32[A32(bp,bw,x,y,0)]; *p = (*p & 0xf0ffffff) | (v & 15) << 24; return;
    case 0x2c: p = &M32[A32(bp,bw,x,y,0)]; *p = (*p & 0x0fffffff) | (v & 15) << 28; return;
    }
    gs_badfmt++;
}
static int bpp(int f) { switch (f) { case 0: case 0x30: return 32; case 1: case 0x31: return 24; case 2: case 0xa: case 0x32: case 0x3a: return 16; case 0x13: case 0x1b: return 8; default: return 4; } }
/* --- subida de imagenes --- */
static u32 tx, ty, tact, tbuf, tbits;
static void img_put(u32 v, int f) {
    u64 b = gr[0x50], p = gr[0x51], r = gr[0x52]; u32 w = r & 0xfff, h = r >> 32 & 0xfff;
    if (!tact) return;
    wrpx(f, b >> 32 & 0x3fff, b >> 48 & 63, ((p >> 32 & 0x7ff) + tx) & 2047, ((p >> 48 & 0x7ff) + ty) & 2047, v);
    if (++tx >= w) { tx = 0; if (++ty >= h) tact = 0; }
}
static void r_touch(u32 a, u32 ae);
u64 tc_ras, tc_img, tc_vid, tc_vu0, tc_frm, tc_vu1;
static int getenv_img(void) { static int v = -1; if (v < 0) v = getenv("IMGLENTA") != 0; return v; }
/* copia lineas de imagen a la memoria; avanza la posicion. Si sec, solo avanza */
typedef struct { u64 q, p, r; u32 tx, ty, n; const u8 *d; } Up;
static __declspec(thread) u8 *gmw; static u32 swd[0x100000], bseq[0x4000]; static u32 svep = 1, upseq = 1, flseq = 1, clut_need, clut_dr, plast;  /* swd: palabra subida (en la copia) en esta vuelta */
static const u8 *up_lines(u64 q, u64 p, u64 r, u32 *px, u32 *py, u32 *ta, const u8 *d, u32 *pn, int sec) {
    u32 f = q >> 56 & 63, b = bpp(f), w = r & 0xfff, h = r >> 32 & 0xfff, bp = q >> 32 & 0x3fff, bw = q >> 48 & 63, dx = p >> 32 & 0x7ff, dy = p >> 48 & 0x7ff, bi = f == 1 ? 24 : b, left, n = *pn; u64 bits = (u64)n * 8; if (!gmw) gmw = gm;
        while (*ta && bits >= bi) {
            u32 k, y = (dy + *py) & 2047, c = w - *px; if ((u64)c * bi > bits) c = (u32)(bits / bi);
            if (f == 0x14 && (c & 1) && bits > (u64)c * bi) break;
            if (!sec && gmw != gm) { u32 x0 = (dx + *px) & 2047, k2; for (k2 = 0; k2 < c; k2 += 8) { u32 x = (x0 + k2) & 2047, bb = f == 0x13 ? A8(bp, bw, x, y) >> 8 : f == 0x14 ? A4(bp, bw, x, y) >> 9 : b == 16 ? A16(t16, bp, bw, x, y, 0) >> 7 : A32(bp, bw, x, y, 0) >> 6; bseq[bb & 0x3fff] = upseq; }
                { u32 x = (x0 + c - 1) & 2047, bb = f == 0x13 ? A8(bp, bw, x, y) >> 8 : f == 0x14 ? A4(bp, bw, x, y) >> 9 : b == 16 ? A16(t16, bp, bw, x, y, 0) >> 7 : A32(bp, bw, x, y, 0) >> 6; bseq[bb & 0x3fff] = upseq; } }
            if (!sec) switch (f) {
            case 0: if (gmw != gm) { for (k = 0; k < c; k++) { u32 x = (dx + *px + k) & 2047, i = A32(bp, bw, x, y, 0); ((u32 *)gmw)[i] = *(u32 *)(d + k * 4); swd[i] = upseq; } break; }
                for (k = 0; k < c; k++) { u32 x = (dx + *px + k) & 2047; ((u32 *)gmw)[A32(bp, bw, x, y, 0)] = *(u32 *)(d + k * 4); } break;
            case 1: for (k = 0; k < c; k++) { u32 x = (dx + *px + k) & 2047, *o = &((u32 *)gmw)[A32(bp, bw, x, y, 0)]; *o = (*o & 0xff000000) | d[k * 3] | d[k * 3 + 1] << 8 | d[k * 3 + 2] << 16; } break;
            case 2: for (k = 0; k < c; k++) { u32 x = (dx + *px + k) & 2047; ((u16 *)gmw)[A16(t16, bp, bw, x, y, 0)] = *(u16 *)(d + k * 2); } break;
            case 0x13: for (k = 0; k < c; k++) { u32 x = (dx + *px + k) & 2047; gmw[A8(bp, bw, x, y)] = d[k]; } break;
            case 0x1b: for (k = 0; k < c; k++) { u32 x = (dx + *px + k) & 2047, *o = &((u32 *)gmw)[A32(bp, bw, x, y, 0)]; *o = (*o & 0xffffff) | (u32)d[k] << 24; } break;
            default: for (k = 0; k < c; k++) { u32 x = (dx + *px + k) & 2047, a = A4(bp, bw, x, y), s = (a & 1) * 4; gmw[a >> 1] = (gmw[a >> 1] & ~(15 << s)) | (d[k >> 1] >> (k & 1) * 4 & 15) << s; }
            }
            left = c * bi / 8; d += left; n -= left; bits = (u64)n * 8; *px += c; if (*px >= w) { *px = 0; if (++*py >= h) *ta = 0; }
        }
    *pn = n; return d;
}
static int r_defer(u32 a, u32 ae, const u8 *d, u32 n);
static void img_data_(const u8 *d, u32 n) {
    int f = gr[0x50] >> 56 & 63, b = bpp(f); u32 i; gs_imgq += n / 16;
    { u64 q = gr[0x50], z = gr[0x52], o = gr[0x51]; u32 bw = q >> 48 & 63, dp = q >> 32 & 0x3fff, yb = (o >> 48 & 0x7ff) + (z >> 32 & 0xfff), pg = b == 8 && f == 0x13 || b == 16 ? 64 : f == 0x14 ? 128 : 32, bb = f == 0x13 ? 8 : f == 0x14 ? 4 : b == 16 ? 16 : 32, ae; if (!bw) bw = 1; ae = dp + bw * 64 * ((yb + pg - 1) / pg * pg) / 256 * bb / 8 + 1;
      int rap = tact && (f == 0 || f == 1 || f == 2 || f == 0x13 || f == 0x14 || f == 0x1b) && !tbits && !getenv_img();
      if (tact) {
        if (rap && r_defer(dp, ae, d, n)) {              /* entra en la cola de dibujo, en orden */
            u32 ta = tact; n = n; up_lines(q, o, z, &tx, &ty, &ta, d, &n, 1); tact = ta; return; }
        if (!rap) r_touch(dp, ae);
      }
      if (rap) { u32 ta = tact; d = up_lines(q, o, z, &tx, &ty, &ta, d, &n, 0); tact = ta; if (!n || !tact) return; }
    }
    if (b == 32) for (i = 0; i + 4 <= n; i += 4) img_put(*(u32 *)(d + i), f);
    else if (b == 16) for (i = 0; i + 2 <= n; i += 2) img_put(*(u16 *)(d + i), f);
    else if (b == 8) for (i = 0; i < n; i++) img_put(d[i], f);
    else if (b == 4) for (i = 0; i < n; i++) { img_put(d[i] & 15, f); img_put(d[i] >> 4, f); }
    else for (i = 0; i < n; i++) { tbuf |= (u32)d[i] << tbits; if ((tbits += 8) == 24) { img_put(tbuf, f); tbuf = tbits = 0; } }
}
static void gs_flush(void); 
static void clut_flush1(void); static int clut_defer(u64 t), cq_ok(void), clut_snap(u64 t, int sombra); static void clut_exit(void); static int cdef;
static u64 frt[24]; static u32 frn[24];
#define FLR(k) { u64 t_ = __rdtsc(); gs_flush(); frt[k] += __rdtsc() - t_; frn[k]++; }
static void img_data(const u8 *d, u32 n) { { u64 t = __rdtsc(); img_data_(d, n); tc_img += __rdtsc() - t; } }
static void img_local(void) {
    FLR(15)
    u64 b = gr[0x50], p = gr[0x51], r = gr[0x52]; u32 w = r & 0xfff, h = r >> 32 & 0xfff, x, y; int d = p >> 59 & 3;
    for (y = 0; y < h; y++) for (x = 0; x < w; x++) {
        u32 X = d & 2 ? w - 1 - x : x, Y = d & 1 ? h - 1 - y : y;
        wrpx(b >> 56 & 63, b >> 32 & 0x3fff, b >> 48 & 63, ((p >> 32 & 0x7ff) + X) & 2047, ((p >> 48 & 0x7ff) + Y) & 2047,
             rdpx(b >> 24 & 63, b & 0x3fff, b >> 16 & 63, ((p & 0x7ff) + X) & 2047, ((p >> 16 & 0x7ff) + Y) & 2047));
    }
}
/* --- paleta --- */
static int clut_hazard(u32 cbp, int n, int ok);
static u8 *clut_shm(void); static void clut_flush(void);
static int clut_vals(u64 t, u64 c, int sombra, u32 *vo) {   /* lee la paleta de la memoria (o de la copia de lo subido) */
    int csa = t >> 56 & 31, csm2 = t >> 55 & 1, cpsm = t >> 51 & 15, f = t >> 20 & 63, n = f == 0x13 || f == 0x1b ? 256 : 16, i; u32 cbp = t >> 37 & 0x3fff;
    for (i = 0; i < n; i++) {
        u32 v, x, y, o = (csa * 16 + i);
        if (csm2) { v = rdpx(cpsm, cbp, c & 63, (c >> 6 & 63) * 16 + i, c >> 12 & 0x3ff); }
        else { if (n == 256) { u32 j = (i & 0xe7) | (i & 8) << 1 | (i & 16) >> 1; x = j & 15; y = j >> 4; } else { x = i & 7; y = i >> 3; } if (sombra) { u32 i = A32(cbp, 1, x, y, 0); v = swd[i] > flseq && swd[i] >= clut_need ? ((u32 *)clut_shm())[i] : M32[i]; } else v = rdpx(cpsm, cbp, 1, x, y); }
        vo[i] = v; (void)o;
    }
    return n;
}
static void clut_put(u16 *cl, u64 t, const u32 *vo) {   /* pone los valores leidos en la tabla, como la consola */
    int csa = t >> 56 & 31, cpsm = t >> 51 & 15, f = t >> 20 & 63, n = f == 0x13 || f == 0x1b ? 256 : 16, i;
    for (i = 0; i < n; i++) { u32 v = vo[i], o = csa * 16 + i; if (cpsm < 2) { cl[o & 255] = (u16)v; cl[(o & 255) + 256] = (u16)(v >> 16); } else cl[o & 511] = (u16)v; }
}
static void clut_apply(u64 t, u64 c, int sombra) { u32 vo[256]; clut_vals(t, c, sombra, vo); clut_put(clut, t, vo); }
static u32 clut_cb[2];
static void clut_load(u64 t) {
    int cld = t >> 61, csa = t >> 56 & 31, csm2 = t >> 55 & 1, cpsm = t >> 51 & 15, f = t >> 20 & 63, n, i; u32 cbp = t >> 37 & 0x3fff; u32 *cb = clut_cb;
    if (f != 0x13 && f != 0x14 && f != 0x1b && f != 0x24 && f != 0x2c) return;
    if (!cld || cld > 5) return;
    if (cld == 2) cb[0] = cbp; else if (cld == 3) cb[1] = cbp;
    else if (cld == 4) { if (cb[0] == cbp) return; cb[0] = cbp; } else if (cld == 5) { if (cb[1] == cbp) return; cb[1] = cbp; }
    int sombra;
    n = f == 0x13 || f == 0x1b ? 256 : 16;
    if (cdef) clut_exit();                                       /* los hilos ya terminaron: la tabla vuelve al GS */
    sombra = clut_hazard(cbp, n, !cpsm && !csm2);
    if (sombra < 0) { if (clut_defer(t)) return; FLR(2) sombra = 0; }
    if (sombra == 2) { for (i = 0; i < n; i++) { u32 x, y; if (n == 256) { u32 j = (i & 0xe7) | (i & 8) << 1 | (i & 16) >> 1; x = j & 15; y = j >> 4; } else { x = i & 7; y = i >> 3; } { u32 i2 = A32(cbp, 1, x, y, 0); if (swd[i2] > flseq && swd[i2] >= clut_need) continue; if (clut_dr || bseq[(i2 >> 6) & 0x3fff] > flseq) { frn[clut_dr ? 3 : 4]++; break; } } }
      if (i < n) { static int pr; if (pr++ < 0) { int j; u32 k0 = 0, ks = 0; for (j = 0; j < n; j++) { u32 x, y, s; if (n == 256) { u32 q = (j & 0xe7) | (j & 8) << 1 | (j & 16) >> 1; x = q & 15; y = q >> 4; } else { x = j & 7; y = j >> 3; } s = swd[A32(cbp, 1, x, y, 0)]; if (s > clut_need) ks++; else if (!s) k0++; } printf("PALFALTA cbp=%x n=%d need=%u upseq=%u flseq=%u marcadas=%u nunca=%u dr=%u\n", cbp, n, clut_need, upseq, flseq, ks, k0, clut_dr); }
        if (clut_defer(t)) return; clut_flush1(); sombra = 0; } }
    if (cdef) { if (clut_snap(t, sombra)) return; FLR(19) }     /* paletas en cola: esta se lee ya y se pasa a cada hilo */
    clut_apply(t, gr[0x1c], sombra);
}
static u32 x16(u32 v, u32 ta0, u32 ta1, int aem) {
    u32 a = v & 0x8000 ? ta1 : aem && !(v & 0x7fff) ? 0 : ta0;
    return (v & 31) << 3 | (v >> 5 & 31) << 11 | (v >> 10 & 31) << 19 | a << 24;
}
static u32 x16(u32, u32, u32, int);
#include "raster.h"
static u8 *clut_shm(void) { return shm; }
static void clut_flush(void) { fl_[2]++; gs_flush(); }
static void clut_flush1(void) { fl_[2]++; FLR(1) }
/* paleta: 1 si se lee de la copia de lo subido; si otra cosa la tiene pendiente, espera */
/* bloques [b,b+4) contra lo pintado: rectangulo [0..xm]x[0..ym] de un bufer (bp, ancho en paginas bw, formato ps) */
static int rect_hit(u32 b, u32 bp, u32 bw, u32 ps, int xm, int ym) {
    u32 k; int ph = (ps & 15) == 2 || (ps & 15) == 10 ? 64 : 32; if (ym < 0) return 0; if (!bw || xm < 0) return 1;
    for (k = b; k < b + 4; k++) { u32 pg; if (k < bp) continue; pg = (k - bp) / 32; if ((int)(pg % bw * 64) <= xm && (int)(pg / bw * ph) <= ym) return 1; }
    return 0;
}
/* paleta: 0 leer de memoria, 2 leer de la copia de lo subido si cada palabra se subio despues de lo pintado encima */

static int clut_hazard(u32 b, int n, int ok) {
    static int pldr = -1; int i, up = 0, dr = 0; if (pldr < 0) pldr = getenv("SINPALDR") == 0; u32 need = flseq > gcneed ? flseq : gcneed, k;
    if (rect_hit(b, pfb, pfw, pff, pxm, pym) || rect_hit(b, pzb, pfw, 0x30, pxm, pzm)) { dr = 1; }
    for (k = b; k < b + 4; k++) if (bseq[k & 0x3fff] > flseq) up = 1;                                /* subidas en cola que tocan estos bloques */
    for (i = 0; i < pwn; i++) if (!pwl[i].up && ovl(b, b + 4, pwl[i].a, pwl[i].e) && (!pwl[i].bw || rect_hit(b, pwl[i].bp, pwl[i].bw, pwl[i].ps, pwl[i].xm, pwl[i].ym)) && pwl[i].sq + 1 > need) need = pwl[i].sq + 1;
    if (!dr && !up && need == flseq) return 0;
    if (dr && ok && pldr) { if (plast + 1 > need) need = plast + 1; dr = 0; }   /* lo pintado pendiente es anterior a la ultima subida: vale la copia si cada palabra se subio despues */
    if (!dr && ok) { clut_need = need; clut_dr = need != flseq; return 2; }
    { static int pr; if (pr++ < 0) printf("PALMOT cbp=%x dr=%d up=%d need=%u flseq=%u ok=%d pfb=%x pff=%x pxm=%d pym=%d pzb=%x pzm=%d\n", b, dr, up, need, flseq, ok, pfb, pff, pxm, pym, pzb, pzm); }
    if (cq_ok()) return -1;
    fl_[2]++; if (dr) FLR(2) else if (up) FLR(3) else FLR(16) return 0;
}
static void gs_reg(int r, u64 v) {
    r &= 127; rcnt[r]++; if (r == 0x61) video_fin++;
    switch (r) {
    case 0: gr[0] = v & 0x7ff; vn = 0; gdirty = 1; return;
    case 1: case 2: case 3: case 0xa: gr[r] = v; return;
    case 4: kick(v, 1, 1); return; case 5: kick(v, 0, 1); return; case 0xc: kick(v, 1, 0); return; case 0xd: kick(v, 0, 0); return;
    case 6: case 7: gr[r] = v; clut_load(v); break;
    case 0x16: case 0x17: { u64 k = (0x3full << 20) | (~0ull << 37); gr[r - 0x10] = (gr[r - 0x10] & ~k) | (v & k); clut_load(gr[r - 0x10]); break; }
    case 0x53: gr[r] = v; tact = 0; if ((v & 3) == 0) { tx = ty = 0; tact = 1; tbuf = tbits = 0; gs_up++; } else if ((v & 3) == 2) img_local(); return;
    case 0x54: img_data((u8 *)&v, 8); return;
    case 0x50: case 0x51: case 0x52: gr[r] = v; return;
    default: gr[r] = v;
    }
    gdirty = 1;
}
/* --- GIF --- */
typedef struct { u64 regs; u32 left, nreg, flg, ri, eop; } Gif; static Gif gp[4]; static u32 gif_bytes[4];
static void gs_pk(Gif *g, int r, const u64 *d) {
    static u32 Q = 0x3f800000;
    switch (r) {
    case 0: gs_reg(0, d[0]); break;
    case 1: gs_reg(1, (d[0] & 255) | (d[0] >> 32 & 255) << 8 | (d[1] & 255) << 16 | (d[1] >> 32 & 255) << 24 | (u64)Q << 32); break;
    case 2: Q = (u32)d[1]; gs_reg(2, d[0]); gr[1] = (u32)gr[1] | (u64)Q << 32; break;
    case 3: gs_reg(3, (d[0] & 0x3fff) | (d[0] >> 32 & 0x3fff) << 16); break;
    case 4: kick((d[0] & 0xffff) | (d[0] >> 32 & 0xffff) << 16 | (d[1] >> 4 & 0xffffff) << 32 | (d[1] >> 36 & 255) << 56, 1, !(d[1] >> 47 & 1)); break;
    case 5: kick((d[0] & 0xffff) | (d[0] >> 32 & 0xffff) << 16 | (d[1] & 0xffffffff) << 32, 0, !(d[1] >> 47 & 1)); break;
    case 10: gs_reg(10, (d[1] >> 36 & 255) << 56); break;
    case 14: gs_reg((int)(d[1] & 127), d[0]); break;
    case 15: break;
    default: gs_reg(r, d[0]);
    }
}
/* devuelve quadwords consumidos; para=1 termina con EOP (XGKICK) */
static u32 gif_run(int path, const u8 *p, u32 qw, int para) {
    Gif *g = &gp[path]; u32 i = 0;
    while (i < qw) {
        const u64 *d = (const u64 *)(p + i * 16); u32 k;
        if (!g->left) {
            g->left = d[0] & 0x7fff; g->eop = d[0] >> 15 & 1; g->flg = d[0] >> 58 & 3; g->nreg = (u32)(d[0] >> 60); if (!g->nreg) g->nreg = 16; g->regs = d[1]; g->ri = 0;
            if (!g->flg && (d[0] >> 46 & 1) && g->left) gs_reg(0, d[0] >> 47 & 0x7ff);
            if (g->flg < 2) g->left *= g->nreg;
            i++;
        }
        else if (g->flg == 0) { gs_pk(g, g->regs >> g->ri * 4 & 15, d); if (++g->ri == g->nreg) g->ri = 0; g->left--; i++; }
        else if (g->flg == 1) { for (k = 0; k < 2 && g->left; k++) { int r = g->regs >> g->ri * 4 & 15; if (r != 14 && r != 15) gs_reg(r, d[k]); if (++g->ri == g->nreg) g->ri = 0; g->left--; } i++; }
        else { k = qw - i < g->left ? qw - i : g->left; img_data(p + i * 16, k * 16); gdirty = 1; g->left -= k; i += k; }
        if (para && !g->left && g->eop) break;
    }
    gif_bytes[path] += i * 16; return i;
}
