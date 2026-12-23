import sys
p=sys.argv[1]; v=open(p).read()
def sub(s,o,n,c=1):
    assert s.count(o)==c,(o[:70],s.count(o)); return s.replace(o,n)
# v8_ok
v=sub(v,"if (!v8on || g->vn < 0 || G.fpsm > 1) return 0;","if (!v8on || g->vn < 0 || (G.fpsm > 1 && G.fpsm != 2 && G.fpsm != 0xa) || (G.fpsm > 1 && v8x == 0)) return 0;")
v=sub(v,"        if (G.tfx > 1 || G.wms > 2 || G.wmt > 2) return 0;\n        if (G.tpsm == 0) t = 1; else if (G.tpsm == 0x13) t = 3; else if (G.tpsm == 0x14) t = 5; else return 0;",
"""        if ((G.tfx > 1 && !v8x) || G.wms > 2 || G.wmt > 2) return 0;
        if (G.tpsm == 0) t = 1; else if (G.tpsm == 0x13) t = 3; else if (G.tpsm == 0x14) t = 5; else if (v8x && G.tpsm == 2) t = 7; else if (v8x && G.tpsm == 0xa) t = 9; else return 0;""")
v=sub(v,"    return 1 + z * 7 + t;","    return 1 + z * 11 + t;")
v=sub(v,"static int v8on = -1;","static int v8on = -1, v8x = -1;   /* v8x: tambien 16 bits (destino y textura) y highlight */")
v=sub(v,"    if (v8on < 0) v8on = v8_ini();","    if (v8on < 0) v8on = v8_ini(); if (v8x < 0) v8x = getenv(\"SINV8X\") == 0;")
# fet8 16-bit
v=sub(v,"    a = g16(t32[0], _mm256_add_epi32(_mm256_slli_epi32(_mm256_and_si256(v, I1(31)), 6), _mm256_and_si256(u, I1(63))));",
"""    if (TF == 2 || TF == 0xa) {         /* 16 bits: misma direccion que A16 y misma conversion que x16 */
        __m256i r, al, c;
        a = g16(TF == 2 ? t16[0] : t16s[0], _mm256_add_epi32(_mm256_slli_epi32(_mm256_and_si256(v, I1(63)), 6), _mm256_and_si256(u, I1(63))));
        a = _mm256_add_epi32(a, _mm256_slli_epi32(_mm256_add_epi32(_mm256_mullo_epi32(_mm256_srli_epi32(v, 6), I1(G.tbw)), _mm256_srli_epi32(u, 6)), 12));
        a = _mm256_and_si256(_mm256_add_epi32(a, I1(G.tbp * 128)), I1(0x1fffff));
        r = _mm256_and_si256(_mm256_i32gather_epi32((const int *)gm, a, 2), I1(0xffff));
        al = _mm256_blendv_epi8(G.aem ? _mm256_andnot_si256(_mm256_cmpeq_epi32(_mm256_and_si256(r, I1(0x7fff)), _mm256_setzero_si256()), I1(G.ta0)) : I1(G.ta0), I1(G.ta1), _mm256_cmpeq_epi32(_mm256_and_si256(r, I1(0x8000)), I1(0x8000)));
        c = _mm256_or_si256(_mm256_or_si256(_mm256_slli_epi32(_mm256_and_si256(r, I1(31)), 3), _mm256_slli_epi32(_mm256_and_si256(_mm256_srli_epi32(r, 5), I1(31)), 11)), _mm256_slli_epi32(_mm256_and_si256(_mm256_srli_epi32(r, 10), I1(31)), 19));
        return _mm256_or_si256(c, _mm256_slli_epi32(al, 24));
    }
    a = g16(t32[0], _mm256_add_epi32(_mm256_slli_epi32(_mm256_and_si256(v, I1(31)), 6), _mm256_and_si256(u, I1(63))));""")
# highlight
v=sub(v,"              if (G.tfx == 0) { RB = _mm256_min_epu16(_mm256_srli_epi16(_mm256_mullo_epi16(tRB, cRB), 7), f5); AG = _mm256_min_epu16(_mm256_srli_epi16(_mm256_mullo_epi16(tAG, cAG), 7), f5); }",
"""              if (G.tfx == 0) { RB = _mm256_min_epu16(_mm256_srli_epi16(_mm256_mullo_epi16(tRB, cRB), 7), f5); AG = _mm256_min_epu16(_mm256_srli_epi16(_mm256_mullo_epi16(tAG, cAG), 7), f5); }
              else if (G.tfx > 1) { __m256i cA = _mm256_srli_epi32(cAG, 16); cA = _mm256_or_si256(cA, _mm256_slli_epi32(cA, 16));
                RB = _mm256_min_epu16(_mm256_add_epi16(_mm256_srli_epi16(_mm256_mullo_epi16(tRB, cRB), 7), cA), f5); AG = _mm256_min_epu16(_mm256_add_epi16(_mm256_srli_epi16(_mm256_mullo_epi16(tAG, cAG), 7), cA), f5); }""")
# dest 16-bit load
v=sub(v,"        fp = (__m256i *)&M32[A32(G.fbp, G.fbw, x, y, 0) & ~15u]; d = z0; if (needd) d = col_ld(fp, odd);",
"""        if (G.fpsm > 1) {                   /* destino de 16 bits: se lee y se escribe pixel a pixel, igual que pixf() */
            __declspec(align(32)) u32 dd[8]; int j; fp = 0; d = z0;
            if (needd) { for (j = 0; j < 8; j++) { u32 w = M16[G.fpsm == 2 ? A16(t16, G.fbp, G.fbw, x + j, y, 0) : A16(t16s, G.fbp, G.fbw, x + j, y, 0)]; dd[j] = (w & 31) << 3 | (w >> 5 & 31) << 11 | (w >> 10 & 31) << 19 | (w & 0x8000 ? 128u : 0u) << 24; } d = _mm256_load_si256((const __m256i *)dd); }
        } else { fp = (__m256i *)&M32[A32(G.fbp, G.fbw, x, y, 0) & ~15u]; d = z0; if (needd) d = col_ld(fp, odd); }""")
# dest 16-bit store
v=sub(v,"if (msk) v = _mm256_or_si256(_mm256_andnot_si256(I1(msk), v), _mm256_and_si256(d, I1(msk))); col_st(fp, odd, v, m); }",
"""if (msk) v = _mm256_or_si256(_mm256_andnot_si256(I1(msk), v), _mm256_and_si256(d, I1(msk)));
          if (G.fpsm > 1) { __declspec(align(32)) u32 vv[8], mm[8]; int j; _mm256_store_si256((__m256i *)vv, v); _mm256_store_si256((__m256i *)mm, m);
            for (j = 0; j < 8; j++) if (mm[j]) { u32 w = vv[j]; M16[G.fpsm == 2 ? A16(t16, G.fbp, G.fbw, x + j, y, 0) : A16(t16s, G.fbp, G.fbw, x + j, y, 0)] = (u16)((w >> 3 & 31) | (w >> 6 & 0x3e0) | (w >> 9 & 0x7c00) | (w >> 16 & 0x8000)); } }
          else col_st(fp, odd, v, m); }""")
# variants
v=sub(v,"#define E8(M) M(1,0,-1,0) M(2,0,0,0) M(3,0,0,1) M(4,0,0x13,0) M(5,0,0x13,1) M(6,0,0x14,0) M(7,0,0x14,1) M(8,2,-1,0) M(9,2,0,0) M(10,2,0,1) M(11,2,0x13,0) M(12,2,0x13,1) M(13,2,0x14,0) M(14,2,0x14,1)",
"#define E8(M) M(1,0,-1,0) M(2,0,0,0) M(3,0,0,1) M(4,0,0x13,0) M(5,0,0x13,1) M(6,0,0x14,0) M(7,0,0x14,1) M(8,0,2,0) M(9,0,2,1) M(10,0,0xa,0) M(11,0,0xa,1) M(12,2,-1,0) M(13,2,0,0) M(14,2,0,1) M(15,2,0x13,0) M(16,2,0x13,1) M(17,2,0x14,0) M(18,2,0x14,1) M(19,2,2,0) M(20,2,2,1) M(21,2,0xa,0) M(22,2,0xa,1)")
open(p,'w').write(v); print("ok")
