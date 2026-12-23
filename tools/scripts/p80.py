NL=chr(92)+'n'
s=open('vu1.h').read()
i=s.index("static void vrun1f(u32 pc) {"); j=s.index("/* VUCHK:")
f=s[i:j]
g=f.replace("static void vrun1f(u32 pc) {","static u32 vrun1b(u32 pc) {")
a=g.index("Ctx *c = &V; u32 n,"); b=g.index("    for (n = 0; n < 2000000; n++) {")
g=g[:a]+"Ctx *c = &V; u32 n, next = ~0u, (*h)[4] = vs_h, cyc = vs_cyc, qat = vs_qat, qv = vs_qv, pat = vs_pat, pv = vs_pv; int end = 0, qp = vs_qp, pp = vs_pp, k, isbr = 0;\n"+g[b:]
a="        pc = after != ~0u ? after : pc + 8; next = br;\n        if (end) goto out;\n"; assert g.count(a)==1
g=g.replace(a,"        { int wasbr = isbr; u32 o = d->up >> 31 ? 0 : d->lo >> 25; isbr = o >= 0x20 && o < 0x30; pc = after != ~0u ? after : pc + 8; next = br;\n        if (end) { n++; goto out; } if ((wasbr || n >= 63) && !isbr && !d->ebit) { n++; goto out; } }\n")
k=g.index("    v1_big++;\n")
g=g[:k]+"""out: { u32 t[4][4]; memcpy(t, h, sizeof t); for (k = 0; k < 4; k++) memcpy(vs_h[k], t[(n + k) & 3], 16); }
    v1_steps += n; vs_cyc = cyc; vs_qat = qat; vs_qv = qv; vs_pat = pat; vs_pv = pv; vs_qp = qp; vs_pp = pp; return (pc & 0x3ff8) | (end ? 0x10000 : 0);
}
"""
g="""/* VU1 traducido a C por bloques (vublk.h, generado a partir de los programas vistos). Lo no traducido usa vrun1b, que ejecuta un bloque interpretado. */
static u32 vs_h[4][4], vs_cyc, vs_qat, vs_qv, vs_pat, vs_pv, vs_miss, vs_hit; static int vs_qp, vs_pp;
"""+g+r"""
#define KP _mm_set1_epi32(0x7f7fffff)
#define KN _mm_set1_epi32((int)0xff7fffff)
static __forceinline __m128 vk_(__m128i v) { return _mm_castsi128_ps(_mm_min_epu32(_mm_min_epi32(v, KP), KN)); }
static __forceinline __m128i vk(__m128 v) { return _mm_min_epu32(_mm_min_epi32(_mm_castps_si128(v), KP), KN); }
static __forceinline u32 vb_mac(__m128i r, u32 m) { u32 z = rv4[_mm_movemask_ps(_mm_castsi128_ps(_mm_cmpeq_epi32(_mm_and_si128(r, _mm_set1_epi32(0x7f800000)), _mm_setzero_si128())))] & m, g = rv4[_mm_movemask_ps(_mm_castsi128_ps(r))] & m; return z | g << 4; }
static __forceinline u32 vb_clip(u32 c, __m128i s, __m128i t) {
    __m128 a = vk_(s), l = _mm_and_ps(vk_(_mm_shuffle_epi32(t, 0xff)), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))); u32 p = (u32)_mm_movemask_ps(_mm_cmpgt_ps(a, l)), q = (u32)_mm_movemask_ps(_mm_cmplt_ps(a, _mm_xor_ps(l, _mm_set1_ps(-0.0f))));
    return (c << 6 | (p & 1) | (p & 2) << 1 | (p & 4) << 2 | (q & 1) << 1 | (q & 2) << 2 | (q & 4) << 3) & 0xffffff;
}
static __forceinline __m128i vb_ftoi(__m128i s, float q) { __m128 p = _mm_castsi128_ps(vk(_mm_mul_ps(vk_(s), _mm_set1_ps(q)))); return _mm_xor_si128(_mm_cvttps_epi32(p), _mm_castps_si128(_mm_cmpge_ps(p, _mm_set1_ps(2147483648.0f)))); }
#define SEL(a, b, m) _mm_castps_si128(_mm_blend_ps(_mm_castsi128_ps(a), _mm_castsi128_ps(b), m))
#define MX(a, b) (vtm1 = _mm_castps_si128(_mm_cmpge_ps(vk_(a), vk_(b))), _mm_or_si128(_mm_and_si128(vtm1, a), _mm_andnot_si128(vtm1, b)))
#define MN(a, b) (vtm1 = _mm_castps_si128(_mm_cmple_ps(vk_(a), vk_(b))), _mm_or_si128(_mm_and_si128(vtm1, a), _mm_andnot_si128(vtm1, b)))
#define VM(a) ((u32 *)(VD1 + ((a) & 1023) * 16))
#define X32_(v, k) ((u32)_mm_extract_epi32(v, k))
#define CODE(p) (*(u32 *)(VC1 + (p)))
typedef u32 (*VBF)(void);
typedef struct { u16 pc, n; VBF f; const u32 *w; } VBE;
#include "vublk.h"
static VBF vcache[2048]; static u16 vfirst[2049]; static u8 vmiss_[2048]; static FILE *vbf; static u64 vbseen[8192]; static u32 vbn;
/* guarda una vez cada bloque sin traducir, para incorporarlo despues */
static void vb_log(u32 pc) {
    static int on = -1; u32 n, k, w[132]; u64 h = pc + 1; int br = 0; if (on < 0) on = getenv("VUBLK") != 0; if (!on || vbn >= 8192) return;
    for (n = 0; n < 64; n++) { u32 p = (pc + n * 8) & 0x3ff8, o, u; memcpy(&w[2 + n * 2], VC1 + p, 8); u = w[3 + n * 2]; if (u >> 31) w[2 + n * 2] = 0; if (br) { n++; break; } o = u >> 31 ? 0 : w[2 + n * 2] >> 25; if ((o >= 0x20 && o < 0x30) || u >> 30 & 1) br = 1; }
    w[0] = pc; w[1] = n; for (k = 2; k < 2 + n * 2; k++) h = (h ^ w[k]) * 1099511628211ull, h ^= h >> 31;
    for (k = 0; k < vbn; k++) if (vbseen[k] == h) return;
    vbseen[vbn++] = h; if (!vbf) vbf = fopen(getenv("VUBLK"), "ab"); fwrite(w, 4, 2 + n * 2, vbf); fflush(vbf);
}
static VBF vb_find(u32 pc) {
    static int ini; u32 p = pc >> 3, i, k; if (!ini) { ini = 1; for (i = k = 0; i <= 2048; i++) { while (k < VBN && vbt[k].pc < i * 8) k++; vfirst[i] = (u16)k; } }
    for (i = vfirst[p]; i < VBN && vbt[i].pc == pc; i++) { const VBE *e = &vbt[i]; const u32 *w = e->w, *m = (u32 *)(VC1 + pc); if (pc + e->n * 8 > 0x4000) continue; for (k = 0; k < e->n; k++) if (w[k * 2 + 1] != m[k * 2 + 1] || (!(w[k * 2 + 1] >> 31) && w[k * 2] != m[k * 2])) break; if (k == e->n) return e->f; }
    vb_log(pc); return 0;
}
static void vb_dirty(u32 a, u32 n) { u32 s = a >> 3, e = s + n, i; s = s > 64 ? s - 64 : 0; if (e > 2048) { s = 0; e = 2048; } for (i = s; i < e; i++) { vcache[i] = 0; vmiss_[i] = 0; } }
static void vrun1v(u32 pc) {
    Ctx *c = &V; u32 mx = _mm_getcsr(), k, r; _mm_setcsr(mx | 0x8040);
    v1_runs++; memset(rdy, 0, sizeof rdy); memset(rdm, 0, sizeof rdm);
    c->vf[0][0] = c->vf[0][1] = c->vf[0][2] = 0; c->vf[0][3] = 0x3f800000; c->vi[0] = 0;
    vfs = c->vi[16]; vfm = c->vi[17]; vfc = c->vi[18]; vdat = VD1; vdm = 1023;
    for (k = 0; k < 4; k++) { vs_h[k][0] = vfm; vs_h[k][1] = vfs; vs_h[k][2] = vfc; vs_h[k][3] = 0; }
    vs_cyc = vs_qat = vs_pat = 0; vs_qp = vs_pp = 0;
    for (pc &= 0x3ff8, k = 0; k < 200000; k++) {
        VBF f = vcache[pc >> 3];
        if (!f && !vmiss_[pc >> 3]) { f = vcache[pc >> 3] = vb_find(pc); if (!f) vmiss_[pc >> 3] = 1; }
        if (f) { vs_hit++; r = f(); } else { vs_miss++; r = vrun1b(pc); }
        pc = r & 0x3ff8; if (r & 0x10000) break;
    }
    v1pc = pc; if (vs_qp) c->vi[22] = vs_qv; if (vs_pp) c->vi[23] = vs_pv; c->vi[16] = vfs; c->vi[17] = vfm; c->vi[18] = vfc; _mm_setcsr(mx);
}
"""
# 'bad' label before out in g: conservar
s=s[:j]+g+s[j:]
s=s.replace("static void vu1_dirty(u32 a, u32 n) {","static void vb_dirty(u32 a, u32 n);\nstatic void vu1_dirty(u32 a, u32 n) { vb_dirty(a, n);",1)
s=s.replace("{ vrun1f(pc); return; }","{ vrun1v(pc); return; }").replace("kick_mute = 0; kick_h = 0; vrun1f(pc);","kick_mute = 0; kick_h = 0; V.vi[16] = 0; vrun1v(pc); V.vi[16] = s1.vi[16];")
s=s.replace("chk_n >= 20000","chk_n >= (u32)atoi(getenv(\"VUCHK\")) ")
open('vu1.h','w').write(s)
v=open('video.c').read()
a="else vrun1f(a);"; assert v.count(a)==1; v=v.replace(a,"else vrun1v(a);")
a="if (cmd == 0x4a) { for (k = 0; k < need; k++) *(u32 *)(VC1 + ((im * 8 + k * 4) & 0x3fff)) = d[k]; v1_mpg++; vu1_dirty((im * 8) & 0x3ff8, need / 2); }"; assert v.count(a)==1
v=v.replace(a,"if (cmd == 0x4a) { u32 df = 0; for (k = 0; k < need; k++) { u32 *q = (u32 *)(VC1 + ((im * 8 + k * 4) & 0x3fff)); df |= *q ^ d[k]; *q = d[k]; } v1_mpg++; if (df) vu1_dirty((im * 8) & 0x3ff8, need / 2); }")
v=v.replace('printf("HILOS=%d','printf("BLOQUES VU1 traducidos=%u interpretados=%u ", vs_hit, vs_miss); printf("HILOS=%d',1)
open('video.c','w').write(v)
open('vublk.h','w').write("#define VBN 0\nstatic const VBE vbt[1];\n")
