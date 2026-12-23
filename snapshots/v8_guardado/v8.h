/* Dibujo de 8 pixeles a la vez con AVX2. Mismas cuentas que pixf(); solo cambia el redondeo al acumular. */
#include <immintrin.h>
static int v8on = -1;
static int v8_ini(void) { int r[4]; __cpuid(r, 7); return (r[1] >> 5 & 1) && !getenv("SINAVX"); }
/* variante: 0 = no se puede; si no 1 + z*7 + textura */
static int v8_ok(const St *g) {
    int z, t;
    if (v8on < 0) v8on = v8_ini();
    if (!v8on || g->vn < 0 || G.fpsm > 1) return 0;
    z = ZV(g); if (z == 1) return 0; z = z == 2;
    if ((G.test & 1) && (G.test >> 1 & 7) != 1 && (G.test >> 12 & 3)) return 0;
    if (!G.tme) t = 0;
    else {
        if (G.tfx > 1 || G.wms > 2 || G.wmt > 2) return 0;
        if (G.tpsm == 0) t = 1; else if (G.tpsm == 0x13) t = 3; else if (G.tpsm == 0x14) t = 5; else return 0;
        t += G.linear;
    }
    return 1 + z * 7 + t;
}
/* interpolantes: valor en x=0 relativo y paso por pixel */
typedef struct { float s[4], ds[4]; float c[4], dc[4]; double z, dz; int x0, persp, flat; } Sp8;
#define I1(v) _mm256_set1_epi32(v)
static __forceinline __m256i g16(const u16 *t, __m256i i) { return _mm256_and_si256(_mm256_i32gather_epi32((const int *)t, i, 2), I1(0xffff)); }
static __forceinline __m256i wrap8(__m256i v, int m, int sz, int lo, int hi) {
    if (m == 0) return _mm256_and_si256(v, I1(sz - 1));
    if (m == 1) { lo = 0; hi = sz - 1; }
    return _mm256_min_epi32(_mm256_max_epi32(v, I1(lo)), I1(hi));
}
static __forceinline __m256i fet8(const St *g, int TF, __m256i u, __m256i v) {
    __m256i a;
    if (TF == 0x13) {
        a = g16(t8[0], _mm256_add_epi32(_mm256_slli_epi32(_mm256_and_si256(v, I1(63)), 7), _mm256_and_si256(u, I1(127))));
        a = _mm256_add_epi32(a, _mm256_slli_epi32(_mm256_add_epi32(_mm256_madd_epi16(_mm256_srli_epi32(v, 6), I1(G.tbw >> 1)), _mm256_srli_epi32(u, 7)), 13));
        a = _mm256_and_si256(_mm256_add_epi32(a, I1(G.tbp * 256)), I1(0x3fffff));
        a = _mm256_and_si256(_mm256_i32gather_epi32((const int *)gm, a, 1), I1(255)); return _mm256_i32gather_epi32((const int *)G.pal, a, 4);
    }
    if (TF == 0x14) {
        __m256i n;
        a = g16(t4[0], _mm256_add_epi32(_mm256_slli_epi32(_mm256_and_si256(v, I1(127)), 7), _mm256_and_si256(u, I1(127))));
        a = _mm256_add_epi32(a, _mm256_slli_epi32(_mm256_add_epi32(_mm256_madd_epi16(_mm256_srli_epi32(v, 7), I1(G.tbw >> 1)), _mm256_srli_epi32(u, 7)), 14));
        a = _mm256_and_si256(_mm256_add_epi32(a, I1(G.tbp * 512)), I1(0x7fffff));
        n = _mm256_i32gather_epi32((const int *)gm, _mm256_srli_epi32(a, 1), 1);
        n = _mm256_and_si256(_mm256_srlv_epi32(n, _mm256_slli_epi32(_mm256_and_si256(a, I1(1)), 2)), I1(15)); return _mm256_i32gather_epi32((const int *)G.pal, n, 4);
    }
    a = g16(t32[0], _mm256_add_epi32(_mm256_slli_epi32(_mm256_and_si256(v, I1(31)), 6), _mm256_and_si256(u, I1(63))));
    a = _mm256_add_epi32(a, _mm256_slli_epi32(_mm256_add_epi32(_mm256_madd_epi16(_mm256_srli_epi32(v, 5), I1(G.tbw)), _mm256_srli_epi32(u, 6)), 11));
    a = _mm256_and_si256(_mm256_add_epi32(a, I1(G.tbp * 64)), I1(0xfffff)); return _mm256_i32gather_epi32((const int *)gm, a, 4);
}
/* 8 pixeles seguidos alineados caben en una columna de 64 bytes */
static __forceinline __m256i col_ld(const __m256i *p, int odd) { __m256i A = p[0], B = p[1], r = odd ? _mm256_unpackhi_epi64(A, B) : _mm256_unpacklo_epi64(A, B); return _mm256_permute4x64_epi64(r, 0xd8); }
static __forceinline void col_st(__m256i *p, int odd, __m256i v, __m256i m) {
    __m256i q = _mm256_permute4x64_epi64(v, 0xd8), k = _mm256_permute4x64_epi64(m, 0xd8), a, b;   /* q0 q2 q1 q3 */
    if (odd) { a = _mm256_unpacklo_epi64(_mm256_setzero_si256(), q); b = _mm256_unpackhi_epi64(_mm256_setzero_si256(), q); _mm256_maskstore_epi32((int *)p, _mm256_unpacklo_epi64(_mm256_setzero_si256(), k), a); _mm256_maskstore_epi32((int *)(p + 1), _mm256_unpackhi_epi64(_mm256_setzero_si256(), k), b); }
    else { a = _mm256_unpacklo_epi64(q, _mm256_setzero_si256()); b = _mm256_unpackhi_epi64(q, _mm256_setzero_si256()); _mm256_maskstore_epi32((int *)p, _mm256_unpacklo_epi64(k, _mm256_setzero_si256()), a); _mm256_maskstore_epi32((int *)(p + 1), _mm256_unpackhi_epi64(k, _mm256_setzero_si256()), b); }
}
static __forceinline void span8(const St *g, const Kp *kk, const Sp8 *s, int y, int l, int r, int ZF, int TF, int LIN) {
    int x, odd = y & 1, i; const __m256 I = _mm256_setr_ps(0, 1, 2, 3, 4, 5, 6, 7); const __m256i z0 = _mm256_setzero_si256(), m16 = I1(0xff00ff); u32 msk = G.fmsk | (G.fpsm == 1 ? 0xff000000 : 0); int zt = G.test >> 17 & 3, wz = ZF && !G.zmsk, at = (G.test & 1) && (G.test >> 1 & 7) != 1, needd = G.abe || msk; __m256i cRB, cAG;
    if (ZF && zt == 0) return;
    if (s->flat) { int c[4]; for (i = 0; i < 4; i++) { float f = s->c[i] + 1 / 32.0f; c[i] = (int)(f > 255 ? 255 : f < 0 ? 0 : f); } cRB = I1(c[0] | c[2] << 16); cAG = I1(c[1] | c[3] << 16); }
    for (x = l & ~7; x <= r; x += 8) {
        __m256i lane = _mm256_add_epi32(I1(x), _mm256_setr_epi32(0, 1, 2, 3, 4, 5, 6, 7)), m = _mm256_andnot_si256(_mm256_or_si256(_mm256_cmpgt_epi32(I1(l), lane), _mm256_cmpgt_epi32(lane, I1(r))), I1(-1)), zv = z0, RB, AG, *zp = 0, *fp, d; float off = (float)(x - s->x0); __m256 O = _mm256_add_ps(_mm256_set1_ps(off), I);
        if (ZF) {
            __m256d zb = _mm256_set1_pd(s->z + s->dz * (x - s->x0)), dz = _mm256_set1_pd(s->dz), hi = _mm256_set1_pd(16777215.0), lo = _mm256_setzero_pd();
            __m256d za = _mm256_add_pd(zb, _mm256_mul_pd(dz, _mm256_setr_pd(0, 1, 2, 3))), zc = _mm256_add_pd(zb, _mm256_mul_pd(dz, _mm256_setr_pd(4, 5, 6, 7))); __m256i dzv;
            zv = _mm256_inserti128_si256(_mm256_castsi128_si256(_mm256_cvttpd_epi32(_mm256_min_pd(_mm256_max_pd(za, lo), hi))), _mm256_cvttpd_epi32(_mm256_min_pd(_mm256_max_pd(zc, lo), hi)), 1);
            zp = (__m256i *)&M32[A32(G.zbp, G.fbw, x, y, 1) & ~15u]; dzv = _mm256_and_si256(col_ld(zp, odd), I1(0xffffff));
            if (zt == 2) m = _mm256_andnot_si256(_mm256_cmpgt_epi32(dzv, zv), m); else if (zt == 3) m = _mm256_and_si256(_mm256_cmpgt_epi32(zv, dzv), m);
        }
        if (_mm256_testz_si256(m, m)) continue;
        if (!s->flat) {
            __m256 h = _mm256_set1_ps(1 / 32.0f), t = _mm256_set1_ps(255), z = _mm256_setzero_ps(); __m256i c[4];
            for (i = 0; i < 4; i++) c[i] = _mm256_cvttps_epi32(_mm256_max_ps(_mm256_min_ps(_mm256_add_ps(_mm256_add_ps(_mm256_set1_ps(s->c[i]), _mm256_mul_ps(_mm256_set1_ps(s->dc[i]), O)), h), t), z));
            cRB = _mm256_or_si256(c[0], _mm256_slli_epi32(c[2], 16)); cAG = _mm256_or_si256(c[1], _mm256_slli_epi32(c[3], 16));
        }
        RB = cRB; AG = cAG;
        if (TF >= 0) {
            __m256 tu = _mm256_add_ps(_mm256_set1_ps(s->s[0]), _mm256_mul_ps(_mm256_set1_ps(s->ds[0]), O)), tv = _mm256_add_ps(_mm256_set1_ps(s->s[1]), _mm256_mul_ps(_mm256_set1_ps(s->ds[1]), O)), lim = _mm256_set1_ps(1e7f), ab = _mm256_castsi256_ps(I1(0x7fffffff)); __m256i tRB, tAG;
            if (s->persp) { __m256 q = _mm256_add_ps(_mm256_set1_ps(s->s[2]), _mm256_mul_ps(_mm256_set1_ps(s->ds[2]), O)); q = _mm256_and_ps(_mm256_div_ps(_mm256_set1_ps(1), q), _mm256_cmp_ps(q, _mm256_setzero_ps(), _CMP_NEQ_OQ)); tu = _mm256_mul_ps(_mm256_mul_ps(tu, q), _mm256_set1_ps((float)G.tw)); tv = _mm256_mul_ps(_mm256_mul_ps(tv, q), _mm256_set1_ps((float)G.th)); }
            tu = _mm256_and_ps(tu, _mm256_cmp_ps(_mm256_and_ps(tu, ab), lim, _CMP_LT_OQ)); tv = _mm256_and_ps(tv, _mm256_cmp_ps(_mm256_and_ps(tv, ab), lim, _CMP_LT_OQ));
            if (LIN) {
                __m256 fu = _mm256_sub_ps(tu, _mm256_set1_ps(.5f)), fv = _mm256_sub_ps(tv, _mm256_set1_ps(.5f)), ru = _mm256_floor_ps(fu), rv = _mm256_floor_ps(fv); __m256i u = _mm256_cvttps_epi32(ru), v = _mm256_cvttps_epi32(rv), a = _mm256_cvttps_epi32(_mm256_mul_ps(_mm256_sub_ps(fu, ru), _mm256_set1_ps(16))), b = _mm256_cvttps_epi32(_mm256_mul_ps(_mm256_sub_ps(fv, rv), _mm256_set1_ps(16))), a1, b1;
                __m256i u0 = wrap8(u, G.wms, G.tw, G.minu, G.maxu), u1 = wrap8(_mm256_add_epi32(u, I1(1)), G.wms, G.tw, G.minu, G.maxu), v0 = wrap8(v, G.wmt, G.th, G.minv, G.maxv), v1 = wrap8(_mm256_add_epi32(v, I1(1)), G.wmt, G.th, G.minv, G.maxv);
                __m256i p = fet8(g, TF, u0, v0), q = fet8(g, TF, u1, v0), w = fet8(g, TF, u0, v1), e = fet8(g, TF, u1, v1), pr, qr, wr, er, R0, R1;
                a = _mm256_or_si256(a, _mm256_slli_epi32(a, 16)); b = _mm256_or_si256(b, _mm256_slli_epi32(b, 16)); a1 = _mm256_sub_epi16(_mm256_set1_epi16(16), a); b1 = _mm256_sub_epi16(_mm256_set1_epi16(16), b);
                pr = _mm256_and_si256(p, m16); qr = _mm256_and_si256(q, m16); wr = _mm256_and_si256(w, m16); er = _mm256_and_si256(e, m16);
                R0 = _mm256_add_epi16(_mm256_mullo_epi16(pr, a1), _mm256_mullo_epi16(qr, a)); R1 = _mm256_add_epi16(_mm256_mullo_epi16(wr, a1), _mm256_mullo_epi16(er, a)); tRB = _mm256_srli_epi16(_mm256_add_epi16(_mm256_mullo_epi16(R0, b1), _mm256_mullo_epi16(R1, b)), 8);
                pr = _mm256_and_si256(_mm256_srli_epi32(p, 8), m16); qr = _mm256_and_si256(_mm256_srli_epi32(q, 8), m16); wr = _mm256_and_si256(_mm256_srli_epi32(w, 8), m16); er = _mm256_and_si256(_mm256_srli_epi32(e, 8), m16);
                R0 = _mm256_add_epi16(_mm256_mullo_epi16(pr, a1), _mm256_mullo_epi16(qr, a)); R1 = _mm256_add_epi16(_mm256_mullo_epi16(wr, a1), _mm256_mullo_epi16(er, a)); tAG = _mm256_srli_epi16(_mm256_add_epi16(_mm256_mullo_epi16(R0, b1), _mm256_mullo_epi16(R1, b)), 8);
            } else { __m256i p = fet8(g, TF, wrap8(_mm256_cvttps_epi32(_mm256_floor_ps(tu)), G.wms, G.tw, G.minu, G.maxu), wrap8(_mm256_cvttps_epi32(_mm256_floor_ps(tv)), G.wmt, G.th, G.minv, G.maxv)); tRB = _mm256_and_si256(p, m16); tAG = _mm256_and_si256(_mm256_srli_epi32(p, 8), m16); }
            { __m256i f5 = _mm256_set1_epi16(255), keepA = cAG; RB = tRB; AG = tAG;
              if (G.tfx == 0) { RB = _mm256_min_epu16(_mm256_srli_epi16(_mm256_mullo_epi16(tRB, cRB), 7), f5); AG = _mm256_min_epu16(_mm256_srli_epi16(_mm256_mullo_epi16(tAG, cAG), 7), f5); }
              if (!G.tcc) AG = _mm256_blend_epi16(AG, keepA, 0xaa); }
        }
        if (G.fge) {
            __m256 ff = _mm256_add_ps(_mm256_set1_ps(s->s[3]), _mm256_mul_ps(_mm256_set1_ps(s->ds[3]), O)); __m256i F = _mm256_cvttps_epi32(_mm256_min_ps(_mm256_max_ps(ff, _mm256_setzero_ps()), _mm256_set1_ps(255))), F2, N, a = AG; u32 fc = G.fogc;
            F2 = _mm256_or_si256(F, _mm256_slli_epi32(F, 16)); N = _mm256_sub_epi16(_mm256_set1_epi16(255), F2);
            RB = _mm256_add_epi16(_mm256_srli_epi16(_mm256_mullo_epi16(RB, F2), 8), _mm256_srli_epi16(_mm256_mullo_epi16(I1(fc & 0xff00ff), N), 8));
            AG = _mm256_add_epi16(_mm256_srli_epi16(_mm256_mullo_epi16(AG, F2), 8), _mm256_srli_epi16(_mm256_mullo_epi16(I1(fc >> 8 & 0xff), N), 8)); AG = _mm256_blend_epi16(AG, a, 0xaa);
        }
        if (at) {
            __m256i A = _mm256_srli_epi32(AG, 16), R = I1(G.test >> 4 & 255), k;
            switch (G.test >> 1 & 7) { case 0: k = z0; break; case 2: k = _mm256_cmpgt_epi32(R, A); break; case 3: k = _mm256_andnot_si256(_mm256_cmpgt_epi32(A, R), I1(-1)); break; case 4: k = _mm256_cmpeq_epi32(A, R); break; case 5: k = _mm256_andnot_si256(_mm256_cmpgt_epi32(R, A), I1(-1)); break; case 6: k = _mm256_cmpgt_epi32(A, R); break; default: k = _mm256_andnot_si256(_mm256_cmpeq_epi32(A, R), I1(-1)); }
            m = _mm256_and_si256(m, k); if (_mm256_testz_si256(m, m)) continue;
        }
        fp = (__m256i *)&M32[A32(G.fbp, G.fbw, x, y, 0) & ~15u]; d = z0; if (needd) d = col_ld(fp, odd);
        if (G.abe) {
            u32 al = (u32)G.alpha; int A = al & 3, B = al >> 2 & 3, C = al >> 4 & 3, D = al >> 6 & 3; __m256i f = C == 0 ? _mm256_srli_epi32(AG, 16) : C == 1 ? (G.fpsm == 1 ? I1(128) : _mm256_srli_epi32(d, 24)) : I1((int)(G.alpha >> 32 & 255)), lo8 = I1(255), cs[3], o[3];
            cs[0] = _mm256_and_si256(RB, I1(0xffff)); cs[1] = _mm256_and_si256(AG, I1(0xffff)); cs[2] = _mm256_srli_epi32(RB, 16);
            for (i = 0; i < 3; i++) { __m256i dd = _mm256_and_si256(_mm256_srli_epi32(d, i * 8), lo8), a = A == 0 ? cs[i] : A == 1 ? dd : z0, b = B == 0 ? cs[i] : B == 1 ? dd : z0, e = D == 0 ? cs[i] : D == 1 ? dd : z0; e = _mm256_add_epi32(_mm256_srai_epi32(_mm256_madd_epi16(_mm256_sub_epi32(a, b), f), 7), e); o[i] = G.clamp ? _mm256_min_epi32(_mm256_max_epi32(e, z0), lo8) : _mm256_and_si256(e, lo8); }
            RB = _mm256_or_si256(o[0], _mm256_slli_epi32(o[2], 16)); AG = _mm256_blend_epi16(AG, o[1], 0x55);
        } else if (!G.clamp) { RB = _mm256_and_si256(RB, m16); AG = _mm256_and_si256(AG, m16); }
        { __m256i v = _mm256_or_si256(RB, _mm256_slli_epi32(AG, 8)); if (G.fba) v = _mm256_or_si256(v, I1(0x80000000)); if (msk) v = _mm256_or_si256(_mm256_andnot_si256(I1(msk), v), _mm256_and_si256(d, I1(msk))); col_st(fp, odd, v, m); }
        if (wz) col_st(zp, odd, _mm256_or_si256(zv, _mm256_and_si256(col_ld(zp, odd), I1(0xff000000))), m);
    }
}
static __forceinline void tri8_(const Prim *p, int id, int ZF, int TF, int LIN) {
    const St *g = p->g; const Vtx *a = &p->v[0], *b = &p->v[1], *c = &p->v[2], *t; double ar = ((double)b->x - a->x) * ((double)c->y - a->y) - ((double)c->x - a->x) * ((double)b->y - a->y), ia, w[3], dx[3], dy[3]; int x0, x1, y, k_, e[3]; Kp k; Sp8 s; const float *fc = p->v[2].c;
    if (ar == 0) return; pix_k(g, &k);
    if (ar < 0) { t = b; b = c; c = t; ar = -ar; }
    ia = 1 / ar;
    { float mx = fminf(a->x, fminf(b->x, c->x)), Mx = fmaxf(a->x, fmaxf(b->x, c->x)); x0 = (int)ceilf(mx); x1 = (int)floorf(Mx); }
    if (x0 < G.sx0) x0 = G.sx0; if (x1 > G.sx1) x1 = G.sx1; if (x0 > x1) return;
    dx[0] = -((double)c->y - b->y); dx[1] = -((double)a->y - c->y); dx[2] = -((double)b->y - a->y);
    dy[0] = (double)c->x - b->x; dy[1] = (double)a->x - c->x; dy[2] = (double)b->x - a->x;
    for (k_ = 0; k_ < 3; k_++) e[k_] = dx[k_] > 0 || (dx[k_] == 0 && dy[k_] > 0);
    s.flat = !G.iip || (!memcmp(a->c, b->c, 16) && !memcmp(a->c, c->c, 16)); s.persp = TF >= 0 && !G.fst;
    { double A = dx[0] * ia, B = dx[1] * ia, C = dx[2] * ia; for (k_ = 0; k_ < 4; k_++) s.dc[k_] = (float)(a->c[k_] * A + b->c[k_] * B + c->c[k_] * C);
      if (G.fst) { s.ds[0] = (float)(a->u * A + b->u * B + c->u * C); s.ds[1] = (float)(a->v * A + b->v * B + c->v * C); s.ds[2] = 0; } else { s.ds[0] = (float)(a->s * A + b->s * B + c->s * C); s.ds[1] = (float)(a->t * A + b->t * B + c->t * C); s.ds[2] = (float)(a->q * A + b->q * B + c->q * C); }
      s.ds[3] = (float)(a->fog * A + b->fog * B + c->fog * C); s.dz = (a->z * dx[0] + b->z * dx[1] + c->z * dx[2]) * ia; }
    for (y = p->y0; y <= p->y1; y++) {
        int l = x0, r = x1, bad = 0;
        if (!MINE(y)) { y |= 7; continue; }
        w[0] = dx[0] * (x0 - (double)b->x) + dy[0] * (y - (double)b->y); w[1] = dx[1] * (x0 - (double)c->x) + dy[1] * (y - (double)c->y); w[2] = dx[2] * (x0 - (double)a->x) + dy[2] * (y - (double)a->y);
        for (k_ = 0; k_ < 3; k_++) {
            if (dx[k_] == 0) { if (!IN(x0)) { bad = 1; break; } }
            else if (dx[k_] > 0) { double q = -w[k_] / dx[k_]; if (q > r - x0 + 1) { bad = 1; break; } if (q > 0) { int n = x0 + (int)q; if (n > l) l = n; } while (l <= r && !IN(l)) l++; }
            else { double q = -w[k_] / dx[k_]; if (q < -1) { bad = 1; break; } if (q < r - x0) { int n = x0 + (int)q + 1; if (n < r) r = n; } while (r >= l && !IN(r)) r--; }
        }
        if (bad || l > r) continue;
        { double A = (w[0] + dx[0] * (l - x0)) * ia, B = (w[1] + dx[1] * (l - x0)) * ia, C = (w[2] + dx[2] * (l - x0)) * ia; s.x0 = l;
          if (s.flat) memcpy(s.c, fc, 16); else for (k_ = 0; k_ < 4; k_++) s.c[k_] = (float)(a->c[k_] * A + b->c[k_] * B + c->c[k_] * C);
          if (G.fst) { s.s[0] = (float)(a->u * A + b->u * B + c->u * C); s.s[1] = (float)(a->v * A + b->v * B + c->v * C); s.s[2] = 1; } else { s.s[0] = (float)(a->s * A + b->s * B + c->s * C); s.s[1] = (float)(a->t * A + b->t * B + c->t * C); s.s[2] = (float)(a->q * A + b->q * B + c->q * C); }
          s.s[3] = (float)(a->fog * A + b->fog * B + c->fog * C); s.z = a->z * A + b->z * B + c->z * C; }
        span8(g, &k, &s, y, l, r, ZF, TF, LIN);
    }
    _mm256_zeroupper();
}
static __forceinline void spr8_(const Prim *p, int id, int ZF, int TF, int LIN) {
    const St *g = p->g; const Vtx *a = &p->v[0], *b = &p->v[1]; float u0, v0, u1, v1, dx = b->x - a->x, dy = b->y - a->y; int x0, x1, y; Kp k; Sp8 s; memset(&s, 0, sizeof s);
    if (dx == 0 || dy == 0) return; pix_k(g, &k);
    texc(g, a->s, a->t, b->q, a->u, a->v, &u0, &v0); texc(g, b->s, b->t, b->q, b->u, b->v, &u1, &v1);
    x0 = (int)ceilf(fminf(a->x, b->x)); x1 = (int)ceilf(fmaxf(a->x, b->x)) - 1;
    if (x0 < G.sx0) x0 = G.sx0; if (x1 > G.sx1) x1 = G.sx1; if (x0 > x1) return;
    s.flat = 1; memcpy(s.c, b->c, 16); for (y = 0; y < 4; y++) s.c[y] -= 1 / 32.0f; s.x0 = x0; s.z = b->z; s.ds[0] = (u1 - u0) / dx; s.s[0] = u0 + (u1 - u0) * (x0 - a->x) / dx; s.s[3] = b->fog;
    for (y = p->y0; y <= p->y1; y++) { if (!MINE(y)) { y |= 7; continue; } s.s[1] = v0 + (v1 - v0) * (y - a->y) / dy; span8(g, &k, &s, y, x0, x1, ZF, TF, LIN); }
    _mm256_zeroupper();
}
#define E8(M) M(1,0,-1,0) M(2,0,0,0) M(3,0,0,1) M(4,0,0x13,0) M(5,0,0x13,1) M(6,0,0x14,0) M(7,0,0x14,1) M(8,2,-1,0) M(9,2,0,0) M(10,2,0,1) M(11,2,0x13,0) M(12,2,0x13,1) M(13,2,0x14,0) M(14,2,0x14,1)
#define T8(n, z, t, l) case n: tri8_(p, id, z, t, l); return;
#define S8_(n, z, t, l) case n: spr8_(p, id, z, t, l); return;
static __declspec(noinline) void tri8(const Prim *p, int id) { switch (p->g->v8) { E8(T8) } }
static __declspec(noinline) void spr8(const Prim *p, int id) { switch (p->g->v8) { E8(S8_) } }
