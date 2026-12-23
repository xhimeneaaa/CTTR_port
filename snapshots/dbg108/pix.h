static u32 *pw_at;
/* Pixel rapido: mismo resultado que pixel() para los estados habituales. Con PIXCHK=1 compara ambos. */
typedef struct { __m128i f, ma, mb, md, ad, bd, dd, msk; int C; } Kp;   /* constantes de mezcla y niebla */
static volatile LONG64 px_n, px_bad; static int pixchk;
/* variante de Z: 0 si no hace falta leerla ni escribirla */
#define ZV(g) (!((g)->test >> 16 & 1) || (((g)->test >> 17 & 3) == 1 && (g)->zmsk) ? 0 : (g)->zpsm == 0x31 ? 2 : 1)
static int pix_ok(const St *g) {
    if ((G.fpsm > 2 && G.fpsm != 0xa) || G.pabe || (G.test >> 14 & 1)) return 0;
    if (ZV(g) && G.zpsm != 0x30 && G.zpsm != 0x31) return 0;
    if (G.tme && ((G.tfx > 1 && G.tcc) || (G.tpsm != 0 && G.tpsm != 2 && G.tpsm != 0xa && G.tpsm != 0x13 && G.tpsm != 0x14))) return 0;
    return 1;
}
static void pix_k(const St *g, Kp *k) {
    u32 al = (u32)G.alpha; int A = al & 3, B = al >> 2 & 3, D = al >> 6 & 3; u32 m = G.fmsk; __m128i n = _mm_set1_epi32(-1), z = _mm_setzero_si128();
    k->ma = A == 0 ? n : z; k->ad = A == 1 ? n : z; k->mb = B == 0 ? n : z; k->bd = B == 1 ? n : z; k->md = D == 0 ? n : z; k->dd = D == 1 ? n : z;
    k->C = al >> 4 & 3; k->f = _mm_set1_epi32((int)(G.alpha >> 32 & 255)); (void)m;
}
static __forceinline void pixf(const St *g, const Kp *k, int ZF, int TF, int LIN, int x, int y, double zd, __m128 colf, float tu, float tv, float fog) {
    u32 z = 0, dz, at = G.test, wz = !G.zmsk, *fp, *zp = 0, msk = G.fmsk, d; int wf = 1; __m128i c, zr = _mm_setzero_si128(); const __m128i am = _mm_set_epi32(-1, 0, 0, 0);
    if (ZF) {
        if (zd < 0) zd = 0; if (zd > 4294967295.0) zd = 4294967295.0; z = (u32)(s64)zd;
        zp = &M32[A32(G.zbp, G.fbw, x, y, 1)]; dz = *zp;
        if (ZF == 2) { if (z > 0xffffff) z = 0xffffff; dz &= 0xffffff; }
        switch (at >> 17 & 3) { case 0: return; case 1: break; case 2: if (z < dz) return; break; default: if (z <= dz) return; }
    } else wz = 0;
    c = _mm_cvttps_epi32(colf);
    if (TF >= 0) {
        __m128i t;
        if (LIN) {
            float fu = tu - 0.5f, fv = tv - 0.5f; int u = ifl(fu), v = ifl(fv), a = (int)((fu - u) * 16), b = (int)((fv - v) * 16);
            u32 u0 = W_(u, G.wms, G.tw, G.minu, G.maxu), u1 = W_(u + 1, G.wms, G.tw, G.minu, G.maxu), v0 = W_(v, G.wmt, G.th, G.minv, G.maxv), v1 = W_(v + 1, G.wmt, G.th, G.minv, G.maxv);
            __m128i P, Q, R;
#define FT(U, V) (TF == 0x13 ? G.pal[gm[A8(G.tbp, G.tbw, U, V)]] : TF == 0 ? M32[A32(G.tbp, G.tbw, U, V, 0)] : TF == 0x14 ? ft4(g, U, V) : x16(G.tpsm == 2 ? M16[A16(t16, G.tbp, G.tbw, U, V, 0)] : M16[A16(t16s, G.tbp, G.tbw, U, V, 0)], G.ta0, G.ta1, G.aem))
            P = _mm_unpacklo_epi8(_mm_unpacklo_epi32(_mm_cvtsi32_si128(FT(u0, v0)), _mm_cvtsi32_si128(FT(u1, v0))), zr);
            Q = _mm_unpacklo_epi8(_mm_unpacklo_epi32(_mm_cvtsi32_si128(FT(u0, v1)), _mm_cvtsi32_si128(FT(u1, v1))), zr);
            R = _mm_add_epi16(_mm_mullo_epi16(P, _mm_set1_epi16((short)(16 - b))), _mm_mullo_epi16(Q, _mm_set1_epi16((short)b)));
            t = _mm_srli_epi32(_mm_madd_epi16(_mm_unpacklo_epi16(R, _mm_unpackhi_epi64(R, R)), _mm_set1_epi32((16 - a) | a << 16)), 8);
        } else { u32 u = W_(ifl(tu), G.wms, G.tw, G.minu, G.maxu), v = W_(ifl(tv), G.wmt, G.th, G.minv, G.maxv); t = _mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_cvtsi32_si128(FT(u, v)), zr), zr); }
        { __m128i s = t; if (G.tfx == 0) s = _mm_min_epi16(_mm_srli_epi32(_mm_madd_epi16(t, c), 7), _mm_set1_epi32(255));
          else if (G.tfx > 1) s = _mm_min_epi16(_mm_add_epi32(_mm_srli_epi32(_mm_madd_epi16(t, c), 7), _mm_shuffle_epi32(c, 255)), _mm_set1_epi32(255));
          c = G.tcc ? s : _mm_or_si128(_mm_andnot_si128(am, s), _mm_and_si128(am, c)); }
    }
    if (G.fge) { int F = (int)fog; __m128i fc = _mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_cvtsi32_si128(G.fogc), zr), zr), h = _mm_add_epi32(_mm_srli_epi32(_mm_madd_epi16(c, _mm_set1_epi32(F)), 8), _mm_srli_epi32(_mm_madd_epi16(fc, _mm_set1_epi32(255 - F)), 8)); c = _mm_or_si128(_mm_andnot_si128(am, h), _mm_and_si128(am, c)); }
    if (at & 1) {
        u32 ref = at >> 4 & 255, a = _mm_extract_epi16(c, 6); int ok;
        switch (at >> 1 & 7) { case 0: ok = 0; break; case 1: ok = 1; break; case 2: ok = a < ref; break; case 3: ok = a <= ref; break; case 4: ok = a == ref; break; case 5: ok = a >= ref; break; case 6: ok = a > ref; break; default: ok = a != ref; }
        if (!ok) switch (at >> 12 & 3) { case 0: return; case 1: wz = 0; break; case 2: wf = 0; break; default: wz = 0; msk |= 0xff000000; }
    }
    if (wf) {
        u16 *f6 = 0; if (G.fpsm > 1) f6 = &M16[G.fpsm == 2 ? A16(t16, G.fbp, G.fbw, x, y, 0) : A16(t16s, G.fbp, G.fbw, x, y, 0)]; else fp = &M32[A32(G.fbp, G.fbw, x, y, 0)]; if (pw_at && fp == pw_at) { static int k_; if (k_++ < 40) printf("PW x=%d y=%d fbp=%x fbw=%u sx=%d..%d sy=%d..%d tid=%lu%c", x, y, G.fbp, G.fbw, G.sx0, G.sx1, G.sy0, G.sy1, GetCurrentThreadId(), 10); }
        if (G.abe || msk || G.fpsm == 1) {
            d = f6 ? x16(*f6, 0, 128, 0) : *fp;
            if (G.abe) {
                __m128i D = _mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_cvtsi32_si128(d), zr), zr), f = k->C == 0 ? _mm_shuffle_epi32(c, 255) : k->C == 1 ? (G.fpsm == 1 ? _mm_set1_epi32(128) : _mm_shuffle_epi32(D, 255)) : k->f, r;
                r = _mm_sub_epi32(_mm_or_si128(_mm_and_si128(k->ma, c), _mm_and_si128(k->ad, D)), _mm_or_si128(_mm_and_si128(k->mb, c), _mm_and_si128(k->bd, D)));
                r = _mm_add_epi32(_mm_srai_epi32(_mm_madd_epi16(r, f), 7), _mm_or_si128(_mm_and_si128(k->md, c), _mm_and_si128(k->dd, D)));
                c = _mm_or_si128(_mm_andnot_si128(am, r), _mm_and_si128(am, c));
            }
            if (G.fpsm == 1) msk |= 0xff000000;
        } else d = 0;
        { u32 v; if (!G.clamp) c = _mm_and_si128(c, _mm_set1_epi32(255)); c = _mm_packs_epi32(c, c); v = _mm_cvtsi128_si32(_mm_packus_epi16(c, c)); if (G.fba) v |= 0x80000000; v = (v & ~msk) | (d & msk); if (f6) *f6 = (u16)((v >> 3 & 31) | (v >> 6 & 0x3e0) | (v >> 9 & 0x7c00) | (v >> 16 & 0x8000)); else *fp = v; }
    }
    if (wz) { if (ZF == 2) *zp = (*zp & 0xff000000) | z; else *zp = z; }
}
static __declspec(noinline) void pixc(const St *g, const Kp *k, int ZF, int TF, int LIN, int x, int y, double zd, __m128 colf, float tu, float tv, float fog) {
    u32 *zp = &M32[A32(G.zbp, G.fbw, x, y, 1)], f0, z0 = *zp, f1, z1, m = G.fpsm > 1; u16 *f6 = &M16[G.fpsm == 2 ? A16(t16, G.fbp, G.fbw, x, y, 0) : A16(t16s, G.fbp, G.fbw, x, y, 0)]; u32 *fp = &M32[A32(G.fbp, G.fbw, x, y, 0)];
    f0 = m ? *f6 : *fp; pixf(g, k, ZF, TF, LIN, x, y, zd, colf, tu, tv, fog); f1 = m ? *f6 : *fp; z1 = *zp; if (m) *f6 = (u16)f0; else *fp = f0; if (ZF) *zp = z0;
    pixel(g, x, y, zd, colf, tu, tv, fog); InterlockedIncrement64(&px_n); if ((m ? *f6 : *fp) != f1 || (ZF && *zp != z1)) InterlockedIncrement64(&px_bad);
}
/* eleccion de variante: Z (0,1,2) x textura (no, 32, 8, 4) x filtro; la ultima es la de referencia */
#define PIX(...) do { if (VAR < 0) pixel(g, __VA_ARGS__); else if (VAR > 100) pixc(g, &k, ZF, TF, LIN, __VA_ARGS__); else pixf(g, &k, ZF, TF, LIN, __VA_ARGS__); } while (0)
#define EACH(M) M(0,-1,0) M(0,0,0) M(0,0,1) M(0,0x13,0) M(0,0x13,1) M(0,0x14,0) M(0,0x14,1) M(0,0xa,0) M(0,0xa,1) M(1,-1,0) M(1,0,0) M(1,0,1) M(1,0x13,0) M(1,0x13,1) M(1,0x14,0) M(1,0x14,1) M(1,0xa,0) M(1,0xa,1) M(2,-1,0) M(2,0,0) M(2,0,1) M(2,0x13,0) M(2,0x13,1) M(2,0x14,0) M(2,0x14,1) M(2,0xa,0) M(2,0xa,1)
