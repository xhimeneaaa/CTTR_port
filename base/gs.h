/* GS por software: memoria local de 4 MB, registros de dibujo, rasterizado y salida. */
static u8 gm[0x400000]; static u64 gr[256]; static u32 gs_prims, gs_pix, gs_up, gs_imgq, gs_badfmt; int gs_skip; /* 1 = no rasterizar */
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
static void img_data(const u8 *d, u32 n) {
    int f = gr[0x50] >> 56 & 63, b = bpp(f); u32 i; gs_imgq += n / 16;
    if (b == 32) for (i = 0; i + 4 <= n; i += 4) img_put(*(u32 *)(d + i), f);
    else if (b == 16) for (i = 0; i + 2 <= n; i += 2) img_put(*(u16 *)(d + i), f);
    else if (b == 8) for (i = 0; i < n; i++) img_put(d[i], f);
    else if (b == 4) for (i = 0; i < n; i++) { img_put(d[i] & 15, f); img_put(d[i] >> 4, f); }
    else for (i = 0; i < n; i++) { tbuf |= (u32)d[i] << tbits; if ((tbits += 8) == 24) { img_put(tbuf, f); tbuf = tbits = 0; } }
}
static void img_local(void) {
    u64 b = gr[0x50], p = gr[0x51], r = gr[0x52]; u32 w = r & 0xfff, h = r >> 32 & 0xfff, x, y; int d = p >> 59 & 3;
    for (y = 0; y < h; y++) for (x = 0; x < w; x++) {
        u32 X = d & 2 ? w - 1 - x : x, Y = d & 1 ? h - 1 - y : y;
        wrpx(b >> 56 & 63, b >> 32 & 0x3fff, b >> 48 & 63, ((p >> 32 & 0x7ff) + X) & 2047, ((p >> 48 & 0x7ff) + Y) & 2047,
             rdpx(b >> 24 & 63, b & 0x3fff, b >> 16 & 63, ((p & 0x7ff) + X) & 2047, ((p >> 16 & 0x7ff) + Y) & 2047));
    }
}
/* --- paleta --- */
static void clut_load(u64 t) {
    int cld = t >> 61, csa = t >> 56 & 31, csm2 = t >> 55 & 1, cpsm = t >> 51 & 15, f = t >> 20 & 63, n, i; u32 cbp = t >> 37 & 0x3fff; static u32 cb[2];
    if (f != 0x13 && f != 0x14 && f != 0x1b && f != 0x24 && f != 0x2c) return;
    if (!cld || cld > 5) return;
    if (cld == 2) cb[0] = cbp; else if (cld == 3) cb[1] = cbp;
    else if (cld == 4) { if (cb[0] == cbp) return; cb[0] = cbp; } else if (cld == 5) { if (cb[1] == cbp) return; cb[1] = cbp; }
    n = f == 0x13 || f == 0x1b ? 256 : 16;
    for (i = 0; i < n; i++) {
        u32 v, x, y, o = (csa * 16 + i);
        if (csm2) { u64 c = gr[0x1c]; v = rdpx(cpsm, cbp, c & 63, (c >> 6 & 63) * 16 + i, c >> 12 & 0x3ff); }
        else { if (n == 256) { u32 j = (i & 0xe7) | (i & 8) << 1 | (i & 16) >> 1; x = j & 15; y = j >> 4; } else { x = i & 7; y = i >> 3; } v = rdpx(cpsm, cbp, 1, x, y); }
        if (cpsm < 2) { clut[o & 255] = v; clut[(o & 255) + 256] = v >> 16; } else clut[o & 511] = v;
    }
}
static u32 x16(u32 v, u32 ta0, u32 ta1, int aem) {
    u32 a = v & 0x8000 ? ta1 : aem && !(v & 0x7fff) ? 0 : ta0;
    return (v & 31) << 3 | (v >> 5 & 31) << 11 | (v >> 10 & 31) << 19 | a << 24;
}
/* --- estado de dibujo --- */
typedef struct { float x, y, s, t, q, u, v, fog; double z; float c[4]; } Vtx;
static Vtx vq[3]; static int vn;
static struct {
    u32 prim; int ctx, iip, tme, fge, abe, fst; u32 fbp, fbw, fmsk, zbp; int fpsm, zpsm, zmsk, sx0, sx1, sy0, sy1;
    u32 tbp, tbw; int tpsm, tw, th, tcc, tfx, linear; int wms, wmt, minu, maxu, minv, maxv; u32 ta0, ta1; int aem;
    u32 pal[256]; u32 test; u64 alpha; u32 fogc; int fba, pabe, clamp;
} G;
static void gs_setup(void) {
    u32 p = (u32)gr[0] & 0x7ff; int x, i, n; u64 t, f, z, s, c;
    if (!(gr[0x1a] & 1)) p = (p & 7) | ((u32)gr[0x1b] & 0x7f8);
    G.prim = p & 7; G.iip = p >> 3 & 1; G.tme = p >> 4 & 1; G.fge = p >> 5 & 1; G.abe = p >> 6 & 1; G.fst = p >> 8 & 1; G.ctx = x = p >> 9 & 1;
    f = gr[0x4c + x]; G.fbp = (f & 0x1ff) * 32; G.fbw = f >> 16 & 63; G.fpsm = f >> 24 & 63; G.fmsk = f >> 32;
    z = gr[0x4e + x]; G.zbp = (z & 0x1ff) * 32; G.zpsm = (z >> 24 & 15) | 0x30; G.zmsk = z >> 32 & 1;
    s = gr[0x40 + x]; G.sx0 = s & 0x7ff; G.sx1 = s >> 16 & 0x7ff; G.sy0 = s >> 32 & 0x7ff; G.sy1 = s >> 48 & 0x7ff;
    G.test = (u32)gr[0x47 + x]; G.alpha = gr[0x42 + x]; G.fogc = (u32)gr[0x3d]; G.fba = gr[0x4a + x] & 1; G.pabe = gr[0x49] & 1; G.clamp = gr[0x46] & 1;
    if (!G.tme) return;
    t = gr[6 + x]; G.tbp = t & 0x3fff; G.tbw = t >> 14 & 63; G.tpsm = t >> 20 & 63; G.tw = 1 << (t >> 26 & 15); G.th = 1 << (t >> 30 & 15); G.tcc = t >> 34 & 1; G.tfx = t >> 35 & 3;
    if (G.tw > 1024) G.tw = 1024; if (G.th > 1024) G.th = 1024;
    c = gr[8 + x]; G.wms = c & 3; G.wmt = c >> 2 & 3; G.minu = c >> 4 & 0x3ff; G.maxu = c >> 14 & 0x3ff; G.minv = c >> 24 & 0x3ff; G.maxv = c >> 34 & 0x3ff;
    G.linear = gr[0x14 + x] >> 5 & 1; c = gr[0x3b]; G.ta0 = c & 255; G.aem = c >> 15 & 1; G.ta1 = c >> 32 & 255;
    n = G.tpsm == 0x13 || G.tpsm == 0x1b ? 256 : G.tpsm == 0x14 || G.tpsm == 0x24 || G.tpsm == 0x2c ? 16 : 0;
    { int cpsm = t >> 51 & 15, csa = t >> 56 & 31;
      for (i = 0; i < n; i++) { u32 o = csa * 16 + i; G.pal[i] = cpsm < 2 ? (clut[o & 255] | (u32)clut[(o & 255) + 256] << 16) : x16(clut[o & 511], G.ta0, G.ta1, G.aem); if (cpsm == 1) G.pal[i] = (G.pal[i] & 0xffffff) | G.ta0 << 24; } }
}
static int wrap(int v, int m, int sz, int lo, int hi) {
    switch (m) { case 0: return v & (sz - 1); case 1: return v < 0 ? 0 : v >= sz ? sz - 1 : v; case 2: return v < lo ? lo : v > hi ? hi : v; default: return (v & lo) | hi; }
}
static u32 texel(int u, int v) {
    u32 x;
    u = wrap(u, G.wms, G.tw, G.minu, G.maxu); v = wrap(v, G.wmt, G.th, G.minv, G.maxv);
    x = rdpx(G.tpsm, G.tbp, G.tbw, u, v);
    switch (G.tpsm) {
    case 0: case 0x30: return x;
    case 1: case 0x31: x &= 0xffffff; return x | (G.aem && !x ? 0 : G.ta0 << 24);
    case 2: case 0xa: case 0x32: case 0x3a: return x16(x, G.ta0, G.ta1, G.aem);
    default: return G.pal[x & 255];
    }
}
static int zt(u32 ztst, u32 z, u32 d) { return ztst == 1 || (ztst == 2 ? z >= d : ztst == 3 ? z > d : 0); }
static void pixel(int x, int y, double zd, float *col, float tu, float tv, float fog) {
    u32 z, d, dz = 0, at = G.test, wf = 1, wz = !G.zmsk, *fp = 0, noa = 0, msk = G.fmsk; u16 *fp16 = 0; int c[4], i, dc3, zte = at >> 16 & 1;
    if (zd < 0) zd = 0; if (zd > 4294967295.0) zd = 4294967295.0; z = (u32)zd;
    if (zte) {
        if (G.zpsm == 0x31) z = z > 0xffffff ? 0xffffff : z; else if (G.zpsm & 2) z = z > 0xffff ? 0xffff : z;
        dz = rdpx(G.zpsm, G.zbp, G.fbw, x, y); if (G.zpsm == 0x31) dz &= 0xffffff;
        if (!zt(at >> 17 & 3, z, dz)) return;
    } else wz = 0;
    for (i = 0; i < 4; i++) c[i] = (int)col[i];
    if (G.tme) {
        int t[4];
        if (G.linear) {
            float fu = tu - 0.5f, fv = tv - 0.5f; int u = (int)floorf(fu), v = (int)floorf(fv), a = (int)((fu - u) * 16), b = (int)((fv - v) * 16);
            u32 p = texel(u, v), q = texel(u + 1, v), r = texel(u, v + 1), s = texel(u + 1, v + 1);
            for (i = 0; i < 4; i++) { int k = i * 8; t[i] = ((int)(p >> k & 255) * (16 - a) * (16 - b) + (int)(q >> k & 255) * a * (16 - b) + (int)(r >> k & 255) * (16 - a) * b + (int)(s >> k & 255) * a * b) >> 8; }
        } else { u32 p = texel((int)floorf(tu), (int)floorf(tv)); for (i = 0; i < 4; i++) t[i] = p >> i * 8 & 255; }
        switch (G.tfx) {
        case 0: for (i = 0; i < 3; i++) { c[i] = t[i] * c[i] >> 7; if (c[i] > 255) c[i] = 255; } if (G.tcc) { c[3] = t[3] * c[3] >> 7; if (c[3] > 255) c[3] = 255; } break;
        case 1: for (i = 0; i < 3; i++) c[i] = t[i]; if (G.tcc) c[3] = t[3]; break;
        default: for (i = 0; i < 3; i++) { c[i] = (t[i] * c[i] >> 7) + c[3]; if (c[i] > 255) c[i] = 255; } if (G.tcc) { c[3] = G.tfx == 2 ? t[3] + c[3] : t[3]; if (c[3] > 255) c[3] = 255; }
        }
    }
    if (G.fge) { int F = (int)fog; for (i = 0; i < 3; i++) c[i] = (F * c[i] >> 8) + ((255 - F) * (int)(G.fogc >> i * 8 & 255) >> 8); }
    if (at & 1) {
        u32 ref = at >> 4 & 255, a = c[3]; int ok;
        switch (at >> 1 & 7) { case 0: ok = 0; break; case 1: ok = 1; break; case 2: ok = a < ref; break; case 3: ok = a <= ref; break; case 4: ok = a == ref; break; case 5: ok = a >= ref; break; case 6: ok = a > ref; break; default: ok = a != ref; }
        if (!ok) switch (at >> 12 & 3) { case 0: return; case 1: wz = 0; break; case 2: wf = 0; break; default: wz = 0; noa = 1; }
    }
    if (wf) {
        switch (G.fpsm) {
        case 0: case 1: fp = &M32[A32(G.fbp, G.fbw, x, y, 0)]; break; case 0x30: case 0x31: fp = &M32[A32(G.fbp, G.fbw, x, y, 1)]; break;
        case 2: fp16 = &M16[A16(t16, G.fbp, G.fbw, x, y, 0)]; break; case 0xa: fp16 = &M16[A16(t16s, G.fbp, G.fbw, x, y, 0)]; break;
        case 0x32: fp16 = &M16[A16(t16, G.fbp, G.fbw, x, y, 1)]; break; case 0x3a: fp16 = &M16[A16(t16s, G.fbp, G.fbw, x, y, 1)]; break;
        default: gs_badfmt++; return;
        }
        d = fp ? *fp : x16(*fp16, 0, 128, 0);
        if ((at >> 14 & 1) && (G.fpsm & 15) != 1 && (int)(d >> 31) != (int)(at >> 15 & 1)) return;
        if (G.abe && !(G.pabe && !(c[3] & 128))) {
            u32 al = (u32)G.alpha; int A = al & 3, B = al >> 2 & 3, C = al >> 4 & 3, D = al >> 6 & 3, f;
            dc3 = (G.fpsm & 15) == 1 ? 128 : d >> 24; f = C == 0 ? c[3] : C == 1 ? dc3 : (int)(G.alpha >> 32 & 255);
            for (i = 0; i < 3; i++) { int s = c[i], e = d >> i * 8 & 255, a = A == 0 ? s : A == 1 ? e : 0, b = B == 0 ? s : B == 1 ? e : 0, g = D == 0 ? s : D == 1 ? e : 0; c[i] = ((a - b) * f >> 7) + g; }
        }
        for (i = 0; i < 3; i++) c[i] = G.clamp ? (c[i] < 0 ? 0 : c[i] > 255 ? 255 : c[i]) : c[i] & 255;
        if (G.fba) c[3] |= 128;
        if (noa || (G.fpsm & 15) == 1) msk |= 0xff000000;
        { u32 v = c[0] | c[1] << 8 | c[2] << 16 | (u32)(c[3] & 255) << 24; v = (v & ~msk) | (d & msk);
          if (fp) *fp = v; else *fp16 = (v >> 3 & 31) | (v >> 6 & 0x3e0) | (v >> 9 & 0x7c00) | (v >> 16 & 0x8000); }
        gs_pix++;
    }
    if (wz) wrpx(G.zpsm, G.zbp, G.fbw, x, y, z);
}
static void texc(float s, float t, float q, float u, float v, float *tu, float *tv) {
    if (G.fst) { *tu = u; *tv = v; } else { float k = q != 0 ? 1 / q : 0; *tu = s * k * G.tw; *tv = t * k * G.th; }
    if (!(fabsf(*tu) < 1e7f)) *tu = 0; if (!(fabsf(*tv) < 1e7f)) *tv = 0;
}
static void tri(Vtx *a, Vtx *b, Vtx *c) {
    double ar = ((double)b->x - a->x) * ((double)c->y - a->y) - ((double)c->x - a->x) * ((double)b->y - a->y), ia; int x0, x1, y0, y1, x, y, k; Vtx *t;
    if (ar == 0) return;
    if (ar < 0) { t = b; b = c; c = t; ar = -ar; }
    ia = 1 / ar;
    { float mx = fminf(a->x, fminf(b->x, c->x)), Mx = fmaxf(a->x, fmaxf(b->x, c->x)), my = fminf(a->y, fminf(b->y, c->y)), My = fmaxf(a->y, fmaxf(b->y, c->y));
      x0 = (int)ceilf(mx); x1 = (int)floorf(Mx); y0 = (int)ceilf(my); y1 = (int)floorf(My); }
    if (x0 < G.sx0) x0 = G.sx0; if (x1 > G.sx1) x1 = G.sx1; if (y0 < G.sy0) y0 = G.sy0; if (y1 > G.sy1) y1 = G.sy1;
    { double dx0 = -((double)c->y - b->y), dx1 = -((double)a->y - c->y), dx2 = -((double)b->y - a->y);
      double dy0 = (double)c->x - b->x, dy1 = (double)a->x - c->x, dy2 = (double)b->x - a->x;
      int e0 = dx0 > 0 || (dx0 == 0 && dy0 > 0), e1 = dx1 > 0 || (dx1 == 0 && dy1 > 0), e2 = dx2 > 0 || (dx2 == 0 && dy2 > 0);
      for (y = y0; y <= y1; y++) { int in = 0;
        double w0 = dx0 * (x0 - (double)b->x) + dy0 * (y - (double)b->y), w1 = dx1 * (x0 - (double)c->x) + dy1 * (y - (double)c->y), w2 = dx2 * (x0 - (double)a->x) + dy2 * (y - (double)a->y);
        for (x = x0; x <= x1; x++, w0 += dx0, w1 += dx1, w2 += dx2) {
            float A, B, C, col[4], tu = 0, tv = 0; double z;
            if (w0 < 0 || w1 < 0 || w2 < 0 || (w0 == 0 && !e0) || (w1 == 0 && !e1) || (w2 == 0 && !e2)) { if (in) break; continue; }
            in = 1; A = (float)(w0 * ia); B = (float)(w1 * ia); C = (float)(w2 * ia);
            z = a->z * (w0 * ia) + b->z * (w1 * ia) + c->z * (w2 * ia);
            if (G.iip) for (k = 0; k < 4; k++) col[k] = a->c[k] * A + b->c[k] * B + c->c[k] * C; else for (k = 0; k < 4; k++) col[k] = vq[2].c[k];
            if (G.tme) texc(a->s * A + b->s * B + c->s * C, a->t * A + b->t * B + c->t * C, a->q * A + b->q * B + c->q * C, a->u * A + b->u * B + c->u * C, a->v * A + b->v * B + c->v * C, &tu, &tv);
            pixel(x, y, z, col, tu, tv, a->fog * A + b->fog * B + c->fog * C);
        } } }
}
static void sprite(Vtx *a, Vtx *b) {
    float u0, v0, u1, v1, dx = b->x - a->x, dy = b->y - a->y; int x0, x1, y0, y1, x, y;
    if (dx == 0 || dy == 0) return;
    texc(a->s, a->t, b->q, a->u, a->v, &u0, &v0); texc(b->s, b->t, b->q, b->u, b->v, &u1, &v1);
    x0 = (int)ceilf(fminf(a->x, b->x)); x1 = (int)ceilf(fmaxf(a->x, b->x)) - 1; y0 = (int)ceilf(fminf(a->y, b->y)); y1 = (int)ceilf(fmaxf(a->y, b->y)) - 1;
    if (x0 < G.sx0) x0 = G.sx0; if (x1 > G.sx1) x1 = G.sx1; if (y0 < G.sy0) y0 = G.sy0; if (y1 > G.sy1) y1 = G.sy1;
    for (y = y0; y <= y1; y++) for (x = x0; x <= x1; x++)
        pixel(x, y, b->z, b->c, u0 + (u1 - u0) * (x - a->x) / dx, v0 + (v1 - v0) * (y - a->y) / dy, b->fog);
}
static void line(Vtx *a, Vtx *b) {
    float dx = b->x - a->x, dy = b->y - a->y, n = fmaxf(fabsf(dx), fabsf(dy)); int i, k, N = (int)n; if (N > 4096) return;
    for (i = 0; i <= N; i++) {
        float f = n > 0 ? i / n : 0, col[4], tu = 0, tv = 0; int x = (int)floorf(a->x + dx * f + .5f), y = (int)floorf(a->y + dy * f + .5f);
        if (x < G.sx0 || x > G.sx1 || y < G.sy0 || y > G.sy1) continue;
        for (k = 0; k < 4; k++) col[k] = G.iip ? a->c[k] + (b->c[k] - a->c[k]) * f : b->c[k];
        if (G.tme) texc(a->s + (b->s - a->s) * f, a->t + (b->t - a->t) * f, a->q + (b->q - a->q) * f, a->u + (b->u - a->u) * f, a->v + (b->v - a->v) * f, &tu, &tv);
        pixel(x, y, a->z + (b->z - a->z) * f, col, tu, tv, a->fog + (b->fog - a->fog) * f);
    }
}
u32 video_fin; static u32 rcnt[128]; static int gdirty = 1; static u32 gprimn[8];
static void kick(u64 xyz, int isf, int draw) {
    Vtx v; u32 rg = (u32)gr[1], qb = gr[1] >> 32; int i, p = gr[0] & 7, need; u64 o; static const u8 N[8] = {1, 2, 2, 3, 3, 3, 2, 9};
    int x = ((gr[0x1a] & 1) ? gr[0] : gr[0x1b]) >> 9 & 1;
    o = gr[0x18 + x]; v.x = ((int)(xyz & 0xffff) - (int)(o & 0xffff)) / 16.0f; v.y = ((int)(xyz >> 16 & 0xffff) - (int)(o >> 32 & 0xffff)) / 16.0f;
    v.z = isf ? (double)(xyz >> 32 & 0xffffff) : (double)(xyz >> 32); v.fog = (float)(isf ? xyz >> 56 : gr[0xa] >> 56);
    for (i = 0; i < 4; i++) v.c[i] = (float)(rg >> i * 8 & 255);
    memcpy(&v.q, &qb, 4); { u32 s = (u32)gr[2], t = gr[2] >> 32; memcpy(&v.s, &s, 4); memcpy(&v.t, &t, 4); }
    v.u = (gr[3] & 0x3fff) / 16.0f; v.v = (gr[3] >> 16 & 0x3fff) / 16.0f;
    need = N[p]; if (need == 9) return;
    if (vn < 3) vq[vn++] = v; else vq[2] = v;
    if (vn < need) return;
    if (draw) {
        gs_prims++; gprimn[p]++;
        if (!gs_skip) {
            if (gdirty) { gs_setup(); gdirty = 0; }
            switch (p) {
            case 0: line(&vq[0], &vq[0]); break;
            case 1: case 2: line(&vq[0], &vq[1]); break;
            case 3: case 4: case 5: tri(&vq[0], &vq[1], &vq[2]); break;
            case 6: sprite(&vq[0], &vq[1]); break;
            }
        }
    }
    switch (p) {
    case 2: vq[0] = vq[1]; vn = 1; break;
    case 4: vq[0] = vq[1]; vq[1] = vq[2]; vn = 2; break;
    case 5: vq[1] = vq[2]; vn = 2; break;
    default: vn = 0;
    }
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
