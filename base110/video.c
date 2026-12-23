/* Graficos: VIF1, VU1 y GS. Se compila aparte, optimizado. Los hilos del juego nunca corren a la vez. */
#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#pragma comment(lib, "synchronization.lib")
#include "rt.h"
#include <intrin.h>
#include <stdio.h>
#include <stdlib.h>
#include "vu0.h"
#include "gs.h"
#include "gsq.h"
#define VC1 (hwmem + 0x8000)
#define VD1 (hwmem + 0xc000)
u32 v1_steps; static Ctx V; static u32 v1_runs, v1_bad, v1_kick, v1_big, v1_mpg, v1_unp, v1_vbad, v1_dma;
static u32 top, itop, tops, itops, base, ofst, dbf, cl = 1, wl = 1, vmask, vrow[4], vcol[4], vmode, v1pc;
static u32 chk_n, kick_h; static int kick_mute;
static void xgkick(u32 q) {
    u32 a = q & 1023, n = 0, k, eop = 0;             /* mide el paquete hasta EOP */
    while (!eop && n < 1024) {
        u64 t[2]; u32 nl, f, nr; memcpy(t, VD1 + ((a + n) & 1023) * 16, 16); nl = t[0] & 0x7fff; eop = t[0] >> 15 & 1; f = t[0] >> 58 & 3; nr = (u32)(t[0] >> 60); if (!nr) nr = 16;
        n += 1 + (f == 0 ? nl * nr : f == 1 ? (nl * nr + 1) / 2 : nl);
    }
    if (n > 1024) n = 1024;
    if (kick_mute || chk_n) for (k = 0; k < n * 4; k++) kick_h = kick_h * 31 + *(u32 *)(VD1 + ((a * 16 + k * 4) & 0x3fff));
    if (kick_mute) return;
    v1_kick++;
    if (a + n <= 1024) gq_push(1, VD1 + a * 16, n);
    else { static u8 b[0x4000]; memcpy(b, VD1 + a * 16, (1024 - a) * 16); memcpy(b + (1024 - a) * 16, VD1, (a + n - 1024) * 16); gq_push(1, b, n); }
}
static float efu(int f, Ctx *c, int s, int fs) {
    float x = fl(c->vf[s][0]), y = fl(c->vf[s][1]), z = fl(c->vf[s][2]), w = fl(c->vf[s][3]), k = fl(c->vf[s][fs]), d;
    switch (f) {
    case 0x70: return x*x+y*y+z*z; case 0x71: d = x*x+y*y+z*z; return d ? 1/d : 0; case 0x72: return sqrtf(x*x+y*y+z*z); case 0x73: d = sqrtf(x*x+y*y+z*z); return d ? 1/d : 0;
    case 0x74: return x ? atanf(y/x) : 0; case 0x75: return x ? atanf(z/x) : 0; case 0x76: return x+y+z+w;
    case 0x78: return sqrtf(fabsf(k)); case 0x79: d = sqrtf(fabsf(k)); return d ? 1/d : 0; case 0x7a: return k ? 1/k : 0;
    case 0x7c: return sinf(k); case 0x7d: return atanf(k); case 0x7e: return expf(-k);
    }
    return 0;
}
static u32 rdy[33]; static u8 rdm[33];
/* ejecuta VU1 hasta el bit E. Tiempos: Q/P y espera de 4 ciclos por registro; sin el resto de retardos */
static void vrun1(u32 pc) {
    Ctx *c = &V; u32 n, next = ~0u, h[4][4], cyc = 0, qat = 0, qv = 0, pat = 0, pv = 0; int end = 0, qp = 0, pp = 0, k;
    v1_runs++; memset(rdy, 0, sizeof rdy); memset(rdm, 0, sizeof rdm);
    c->vf[0][0] = c->vf[0][1] = c->vf[0][2] = 0; c->vf[0][3] = 0x3f800000; c->vi[0] = 0;
    vfs = c->vi[16]; vfm = c->vi[17]; vfc = c->vi[18]; vdat = VD1; vdm = 1023;
    for (k = 0; k < 4; k++) { h[k][0] = vfm; h[k][1] = vfs; h[k][2] = vfc; h[k][3] = 0; }
    for (n = 0; n < 2000000; n++) {
        u32 lo, up, br = ~0u, after = next, f = 0; int D, t, s, m;
        pc &= 0x3ff8; memcpy(&lo, VC1 + pc, 4); memcpy(&up, VC1 + pc + 4, 4); v1_steps++; cyc++;
        s = lo >> 11 & 31; t = lo >> 16 & 31; m = lo >> 21 & 15;
        if (!(up >> 31) && lo >> 25 == 0x40 && (lo & 63) >= 60) f = (lo >> 4 & 0x7c) | (lo & 3);
        /* esperas por resultados aun en curso */
        { u32 st = cyc, fn = up & 63; int a = up >> 11 & 31, b = up >> 16 & 31, um = up >> 21 & 15, bm = fn < 28 || (fn >= 60 && ((up >> 6 & 31) < 4 || (up >> 6 & 31) == 6)) ? 8 >> (up & 3) : um;
          if ((rdm[a] & um) && rdy[a] > st) st = rdy[a];
          if ((rdm[b] & bm) && rdy[b] > st) st = rdy[b];
          if (!(up >> 31)) {
            if (lo >> 25 == 1 && (rdm[s] & m) && rdy[s] > st) st = rdy[s];
            if (f >= 56 && f <= 58) { if (f != 57 && (rdm[s] & 8 >> (m & 3)) && rdy[s] > st) st = rdy[s]; if ((rdm[t] & 8 >> (m >> 2)) && rdy[t] > st) st = rdy[t]; }
            else if (f == 60) { if ((rdm[s] & 8 >> (m & 3)) && rdy[s] > st) st = rdy[s]; }
            else if ((f == 48 || f == 49 || f == 53 || f == 55) && rdy[s] > st && (f == 49 || (rdm[s] & m))) st = rdy[s];
            else if (f >= 0x70 && rdy[s] > st) st = rdy[s];
          }
          cyc = st; }
        if (qp && cyc < qat && f >= 56 && f <= 59) cyc = qat;
        if (pp && cyc < pat && f >= 0x70) cyc = pat;
        { u32 *e = h[n & 3]; int j; for (j = 1; j < 4; j++) if (h[(n - j) & 3][3] + 4 <= cyc) { e = h[(n - j) & 3]; break; } vrm = e[0]; vrs = e[1]; vrc = e[2]; }
        if (qp && cyc >= qat) { c->vi[22] = qv; qp = 0; }
        if (pp && cyc >= pat) { c->vi[23] = pv; pp = 0; }
        D = vudest(up);
        if (up >> 31) { if (vupper(c, up)) goto bad; c->vi[21] = lo; }
        else {
            u32 ol[4], nw[4];
            memcpy(ol, c->vf[D], 16); if (vupper(c, up)) goto bad;
            memcpy(nw, c->vf[D], 16); memcpy(c->vf[D], ol, 16);
            if (f >= 56 && f <= 58) { u32 o = c->vi[22]; vlower(c, lo); qv = c->vi[22]; c->vi[22] = o; qp = 1; qat = cyc + (f == 58 ? 13 : 7); }
            else if (f == 0x7b) ;
            else if (f >= 0x70 && f <= 0x7e) { static const u8 L[16] = {11,18,18,24,54,54,12,0,12,18,12,0,29,54,44,0}; pv = ui(efu(f, c, s, m & 3)); pp = 1; pat = cyc + L[f & 15]; }
            else if (f == 0x64) { u32 o[4]; o[0] = o[1] = o[2] = o[3] = c->vi[23]; vput(c, t, m, o); }
            else if (f == 0x68) viset(c, t, top); else if (f == 0x69) viset(c, t, itop);
            else if (f == 0x6c) xgkick(c->vi[s & 15]);
            else if (f >= 0x40 && f <= 0x43) { u32 r = c->vi[20] & 0x7fffff;
                if (f == 0x42) r = c->vf[s][m & 3] & 0x7fffff; else if (f == 0x43) r ^= c->vf[s][m & 3] & 0x7fffff;
                else { u32 o[4]; if (f == 0x40) r = (r << 1 | ((r >> 4 ^ r >> 22) & 1)) & 0x7fffff; o[0] = o[1] = o[2] = o[3] = r | 0x3f800000; vput(c, t, m, o); }
                c->vi[20] = r; }
            else if (vmicro_lower(c, lo, pc, &br)) goto bad;
            if (D) memcpy(c->vf[D], nw, 16);
            if (lo >> 25 == 0 || f == 48 || f == 49 || f == 52 || f == 54 || f == 61) { rdy[t] = cyc + 4; rdm[t] = m; }
        }
        if (D) { rdy[D] = cyc + 4; rdm[D] = up >> 21 & 15; }
        h[n & 3][0] = vfm; h[n & 3][1] = vfs; h[n & 3][2] = vfc; h[n & 3][3] = cyc;
        pc = after != ~0u ? after : pc + 8; next = br;
        if (end) goto out;
        if (up >> 30 & 1) end = 1;
        continue;
    bad: if (v1_bad++ < 10) printf("VU1 no soportada pc=%x sup=%08x inf=%08x\n", pc, up, lo); goto out;
    }
    v1_big++;
out: v1pc = pc & 0x3ff8; if (qp) c->vi[22] = qv; if (pp) c->vi[23] = pv; c->vi[16] = vfs; c->vi[17] = vfm; c->vi[18] = vfc;
}
#include "vu1.h"
static void mscal(u32 a) { { static int fzon = -1; if (fzon < 0) fzon = getenv("VUFUZZ") != 0; if (fzon) vfuzz(atoi(getenv("VUFUZZ"))); } top = tops; itop = itops; dbf ^= 1; tops = dbf ? (base + ofst) & 1023 : base; { u64 t = __rdtsc(), k = tc_ras; static int ck = -1; if (ck < 0) ck = getenv("VUCHK") != 0; if (ck) vrun1c(a); else vrun1v(a); tc_vu1 += __rdtsc() - t - (tc_ras - k); } }
/* --- VIF1: acumula palabras hasta tener cada orden completa --- */
static u32 v1irq; volatile int vif_stall, vif_pend;   /* el bit I para el VIF hasta que el juego lo reanuda */ static u32 v1cmd[128];
/* VIF1 en su propio hilo: el principal deja las palabras en un anillo y este hilo ejecuta UNPACK, MSCAL (VU1) y envios al GS en orden.
   Lo que el juego manda directo al GS (PATH3) entra en el mismo anillo para no adelantarse. SINHILOVU=1 lo hace todo en el principal. */
static u32 vrn = 1u << 23;
#define VRN vrn
static volatile u32 vu_donde; static u32 *vr; static volatile LONG64 vw, vrp; static volatile LONG vsl; static int vu_hilo = -1; static u64 vfull;
static void v1run_(void);
static void vu_go(void) { if (vu_hilo) { if (vsl) WakeByAddressAll((void *)&vw); } else v1run_(); }
static void v1put(const void *p, u32 words) {
    const u32 *q = p; u64 w = vw; u32 o, k;
    if (!vr) vr = _aligned_malloc(VRN * 4, 64);
    while (w + words + 16 - vrp > VRN) {
        vfull++;
        if (!vu_hilo || vif_stall) {               /* el VU1 esta parado (o no hay hilo): el anillo crece; nadie lo esta leyendo */
            u32 n = vrn * 2, *nv; u64 r = vrp, k2; while (w + words + 16 - r > n) n *= 2; nv = _aligned_malloc((size_t)n * 4, 64);
            for (k2 = r; k2 < w; k2++) nv[k2 & (n - 1)] = vr[k2 & (vrn - 1)];
            _aligned_free(vr); vr = nv; vrn = n; { extern u32 vif_dbg(void); u32 hwlast_(void); printf("VIF1 anillo ampliado a %u MB pend=%d dbg=%x pc=%x dmas=%u w0=%x\n", n / 262144, vif_pend, vif_dbg(), hwlast_(), v1_dma, *q); } break; }
        vu_go(); SwitchToThread();
    }
    o = (u32)(w & (VRN - 1)); k = VRN - o; if (k > words) k = words;
    memcpy(vr + o, q, k * 4); if (k < words) memcpy(vr, q + k, (words - k) * 4);
    InterlockedExchange64(&vw, w + words);
}
/* datos para el GS por el anillo: orden 0x7e, ruta, cantidad */
static void v1put_gs(int path, const void *p, u32 qw) { if (vif_stall && vu_hilo > 0) { gq_push(path, p, qw); return; }   /* con el VIF parado el PATH3 pasa ya, como en la consola */
    { u32 h[2] = {0x7e000000u | (u32)path, qw}; v1put(h, 2); v1put(p, qw * 4); } }
static void v1run(void) { vu_go(); }
void video_sync(void) { if (vu_hilo > 0) { u32 n = 0; while (vrp != vw && !vif_stall) { if (++n < 2000) _mm_pause(); else SwitchToThread(); } } }
static u32 unp(const u8 *z, u32 sz, int us) { return sz == 4 ? *(u32 *)z : sz == 2 ? (us ? *(u16 *)z : (u32)(s32)*(s16 *)z) : (us ? *z : (u32)(s32)*(s8 *)z); }
static void unpack_ref(u32 cmd, u32 num, u32 im, const u32 *d) {
    u32 n = num ? num : 256, vl = cmd & 3, vc = cmd >> 2 & 3, sz = vl == 3 ? 2 : 4u >> vl, tot = vl == 3 ? 2 : sz * (vc + 1), us = im >> 14 & 1, ad = (im & 0x3ff) + (im & 0x8000 ? tops : 0), cyc, e, k, v[4] = {0}, W = wl ? wl : 256;
    const u8 *q = (const u8 *)d; int mk = cmd >> 4 & 1;
    if (vl == 3 && vc != 3) v1_vbad++;
    for (k = 0; k < n; k++) {
        u32 *o, skip = 0; cyc = k % W;
        if (cl >= W) o = (u32 *)(VD1 + ((ad + k / W * cl + cyc) & 1023) * 16); else { o = (u32 *)(VD1 + ((ad + k) & 1023) * 16); skip = cyc >= cl; }
        if (!skip) {
            if (vl == 3) { u32 x = *(u16 *)q; v[0] = (x & 31) << 3; v[1] = (x >> 5 & 31) << 3; v[2] = (x >> 10 & 31) << 3; v[3] = (x >> 15) << 7; }
            else for (e = 0; e < 4; e++) v[e] = unp(q + sz * (vc == 0 ? 0 : vc == 1 ? (e & 1) : vc == 2 && e == 3 ? 2 : e), sz, us);
            q += tot;
        }
        for (e = 0; e < 4; e++) {
            u32 mm = mk ? vmask >> ((cyc > 3 ? 3 : cyc) * 8 + e * 2) & 3 : 0, x;
            if (skip && !mm) continue;
            if (mm == 0) { x = v[e]; if (vl != 3 && vmode == 1) x += vrow[e]; else if (vl != 3 && vmode == 2) { x += vrow[e]; vrow[e] = x; } o[e] = x; }
            else if (mm == 1) o[e] = vrow[e]; else if (mm == 2) o[e] = vcol[cyc > 3 ? 3 : cyc];
        }
    }
    v1_unp++;
}
/* UNPACK rapido; 0 si el caso no esta cubierto */
#define UL(X) { for (k = 0; k < n; k++) { __m128i x, *o = (__m128i *)(VD1 + (p & 1023) * 16); X;     if (vmode) { x = _mm_add_epi32(x, row); if (vmode == 2) row = x; }     if (mk) { int c = cyc > 3 ? 3 : cyc; x = _mm_or_si128(_mm_and_si128(x, M0[c]), _mm_or_si128(RC[c], _mm_and_si128(_mm_loadu_si128(o), M3[c]))); }     _mm_storeu_si128(o, x); q += tot; p++; if (++cyc == W) { cyc = 0; p += cl - W; } } } break
static int unpack_fast(u32 cmd, u32 num, u32 im, const u32 *d) {
    u32 n = num ? num : 256, vl = cmd & 3, vc = cmd >> 2 & 3, sz = vl == 3 ? 2 : 4u >> vl, tot = sz * (vc + 1), us = im >> 14 & 1, p = (im & 0x3ff) + (im & 0x8000 ? tops : 0), cyc = 0, e, k, W = wl ? wl : 256; int mk = cmd >> 4 & 1; const u8 *q = (const u8 *)d;
    __m128i M0[4], M3[4], RC[4], row = _mm_loadu_si128((__m128i *)vrow);
    if ((vl == 3 && (vc != 3 || vmode)) || cl < W || (mk && vmode == 2) || vmode == 3) return 0; if (vl == 3) tot = 2;
    if (mk) for (k = 0; k < 4; k++) { u32 a[4], b[4], c[4]; for (e = 0; e < 4; e++) { u32 m = vmask >> (k * 8 + e * 2) & 3; a[e] = m == 0 ? ~0u : 0; b[e] = m == 3 ? ~0u : 0; c[e] = m == 1 ? vrow[e] : m == 2 ? vcol[k] : 0; } M0[k] = _mm_loadu_si128((__m128i *)a); M3[k] = _mm_loadu_si128((__m128i *)b); RC[k] = _mm_loadu_si128((__m128i *)c); }
    switch (vl * 4 + vc) {
    case 0: UL(x = _mm_set1_epi32(*(int *)q));
    case 1: UL(x = _mm_shuffle_epi32(_mm_loadl_epi64((__m128i *)q), 0x44));
    case 2: UL(x = _mm_shuffle_epi32(_mm_loadu_si128((__m128i *)q), 0xa4));
    case 3: UL(x = _mm_loadu_si128((__m128i *)q));
#define C16(z) (us ? _mm_cvtepu16_epi32(z) : _mm_cvtepi16_epi32(z))
#define C8(z) (us ? _mm_cvtepu8_epi32(z) : _mm_cvtepi8_epi32(z))
    case 4: UL(x = _mm_set1_epi32(us ? *(u16 *)q : *(s16 *)q));
    case 5: UL(x = _mm_shuffle_epi32(C16(_mm_cvtsi32_si128(*(int *)q)), 0x44));
    case 6: UL(x = _mm_shuffle_epi32(C16(_mm_loadl_epi64((__m128i *)q)), 0xa4));
    case 7: UL(x = C16(_mm_loadl_epi64((__m128i *)q)));
    case 8: UL(x = _mm_set1_epi32(us ? *q : *(s8 *)q));
    case 9: UL(x = _mm_shuffle_epi32(C8(_mm_cvtsi32_si128(*(u16 *)q)), 0x44));
    case 10: UL(x = _mm_shuffle_epi32(C8(_mm_cvtsi32_si128(*(int *)q)), 0xa4));
    case 15: UL(u32 h = *(u16 *)q; x = _mm_set_epi32((h >> 15) << 7, (h >> 10 & 31) << 3, (h >> 5 & 31) << 3, (h & 31) << 3));
    case 11: UL(x = C8(_mm_cvtsi32_si128(*(int *)q)));
    }
    if (vmode == 2) _mm_storeu_si128((__m128i *)vrow, row);
    v1_unp++; return 1;
}
static void unpack(u32 cmd, u32 num, u32 im, const u32 *d) {
    static int ck = -1; static u32 cn, cb, cs; if (ck < 0) ck = getenv("UNPCHK") ? atoi(getenv("UNPCHK")) : 0;
    if (cn < (u32)ck) { static u8 a[0x4000], b[0x4000]; u32 r0[4], r1[4]; memcpy(a, VD1, 0x4000); memcpy(r0, vrow, 16); if (!unpack_fast(cmd, num, im, d)) { cs++; unpack_ref(cmd, num, im, d); return; }
        memcpy(b, VD1, 0x4000); memcpy(r1, vrow, 16); memcpy(VD1, a, 0x4000); memcpy(vrow, r0, 16); unpack_ref(cmd, num, im, d); cn++; if (memcmp(b, VD1, 0x4000) || memcmp(r1, vrow, 16)) { if (cb++ < 5) printf("UNPACK DIFIERE %x num=%u im=%x cl=%u wl=%u modo=%u\n", cmd, num, im, cl, wl, vmode); }
        if (cn == (u32)ck || cn % 500000 == 0) printf("UNPCHK %u distintas %u lentas %u\n", cn, cb, cs); return; }
    if (!unpack_fast(cmd, num, im, d)) unpack_ref(cmd, num, im, d);
}
static u32 vtmp[0x110000];
static void v1run_(void) {
    u32 k;
    while (!vif_stall) {
        u64 r = vrp, w = vw; u32 av = (u32)(w - r), o = (u32)(r & (VRN - 1)), w0, cmd, num, im, need = 0, *d;
        if (!av) break;
        w0 = vr[o]; cmd = w0 >> 24 & 0x7f; num = w0 >> 16 & 255; im = w0 & 0xffff;
        if (cmd == 0x4a) need = (num ? num : 256) * 2; else if (cmd == 0x20) need = 1; else if (cmd == 0x30 || cmd == 0x31) need = 4;
        else if (cmd == 0x50 || cmd == 0x51) need = (im ? im : 65536) * 4;
        else if (cmd == 0x7e) { if (av < 2) break; need = 1 + vr[(o + 1) & (VRN - 1)] * 4; }
        else if (cmd >= 0x60) { u32 n = num ? num : 256, vl = cmd & 3, e = vl == 3 ? 2 : (4u >> vl) * ((cmd >> 2 & 3) + 1), g = n; if (wl > cl) g = cl * (n / wl) + (n % wl > cl ? cl : n % wl); need = (g * e + 3) / 4; }
        if (av < 1 + need) break;
        if (o + 1 + need <= VRN) d = vr + o + 1; else { u32 a = (o + 1) & (VRN - 1), z = VRN - a; if (z > need) z = need; memcpy(vtmp, vr + a, z * 4); memcpy(vtmp + z, vr, (need - z) * 4); d = vtmp; }
        v1cmd[cmd]++; vu_donde = cmd;
        if (cmd == 0x7e) { gq_push(w0 & 3, (u8 *)(d + 1), d[0]); InterlockedExchange64(&vrp, r + 1 + need); continue; }
        *(u32 *)(hwmem + 0x903c80) = w0; if (cmd == 7) *(u32 *)(hwmem + 0x903c30) = im;
        if (cmd == 0x4a) { u32 df = 0; for (k = 0; k < need; k++) { u32 *q = (u32 *)(VC1 + ((im * 8 + k * 4) & 0x3fff)); df |= *q ^ d[k]; *q = d[k]; } v1_mpg++; if (df) vu1_dirty((im * 8) & 0x3ff8, need / 2); }
        else if (cmd == 0x20) vmask = d[0]; else if (cmd == 0x30) memcpy(vrow, d, 16); else if (cmd == 0x31) memcpy(vcol, d, 16);
        else if (cmd == 0x50 || cmd == 0x51) gq_push(2, (u8 *)d, need / 4);
        else if (cmd >= 0x60) unpack(cmd, num, im, d);
        else switch (cmd) {
        case 1: cl = im & 255; wl = im >> 8; break; case 2: ofst = im & 0x3ff; dbf = 0; tops = base; break; case 3: base = im & 0x3ff; break; case 4: itops = im & 0x3ff; break; case 5: vmode = im & 3; break;
        case 0x14: case 0x15: mscal(im * 8); break;
        case 0x17: mscal(v1pc); break;
        case 0: case 6: case 7: case 0x10: case 0x11: case 0x13: break;
        default: v1_vbad++;
        }
        InterlockedExchange64(&vrp, r + 1 + need);          /* primero avanza; si el anillo se amplia no se repite este comando */
        if (w0 >> 31) { v1irq++; *(u32 *)(hwmem + 0x903c00) |= 0x800; vif_pend = 1; _WriteBarrier(); vif_stall = 1; }
    }
}
u32 hwlast_(void); static DWORD WINAPI vu_vig(LPVOID a) { u64 lr = 0, lw = 0; (void)a; for (;;) { Sleep(3000); if (vrp == lr && vw == lw && vw != vrp) { extern u32 vif_dbg(void); printf("dbg=%x pc=%x\n", vif_dbg(), hwlast_()); printf("VUHILO quieto r=%llu w=%llu parado=%d pend=%d donde=%u gq=%lld\n", (u64)vrp, (u64)vw, vif_stall, vif_pend, vu_donde, (long long)(gqp - gqr)); } lr = vrp; lw = vw; } }
static DWORD WINAPI vu_thr(LPVOID a) {
    u32 sp = 0; (void)a;
    for (;;) {
        if (vrp != vw && !vif_stall) { u64 t = __rdtsc(); sp = 0; v1run_(); tc_vid += __rdtsc() - t; continue; }
        if (++sp < 4000) { _mm_pause(); continue; }
        InterlockedIncrement(&vsl); { LONG64 v = vw; if (vw == vrp || vif_stall) WaitOnAddress(&vw, &v, 8, 1); } InterlockedDecrement(&vsl); sp = 3000;
    }
}
static void vu_init(void) { if (vu_hilo < 0) { vu_hilo = getenv("SINHILOVU") == 0;   /* el camino sin hilo de esta version dibuja mal: no usar */ if (!vr) vr = _aligned_malloc(VRN * 4, 64); if (vu_hilo) { CreateThread(0, 0, vu_thr, 0, 0, 0); CreateThread(0, 0, vu_vig, 0, 0, 0); } } }
static void dout(u32 a, u32 q, int vif) {
    u32 j, r;
    for (j = 0; j < q; j += r) {
        u32 x = a + j * 16; r = x >> 31 ? (0x4000 - (x & 0x3ff0)) / 16 : (0x2000000 - (x & 0x1fffff0)) / 16; if (r > q - j) r = q - j;
        if (vif) v1put(dmaptr(x), r * 4); else v1put_gs(3, dmaptr(x), r);
    }
}
static u32 mf_stall, mq, mdat, mnext; static int mstop;
/* pasa del anillo al VIF lo que haya; 1 = bloque completo */
static int mfdrain(u32 wp, u32 ro, u32 rm) {
    for (; mq; mq--, mdat += 16) { mdat = ro | (mdat & rm); if (mdat == (ro | (wp & rm))) return 0; v1put(dmaptr(mdat), 4); }
    return 1;
}
/* 1 = cadena terminada; 0 = en espera de mas datos del anillo (MFIFO) */
static struct { u32 k, a, w0, w1, wp, t, n; } dlog[64]; static u32 dln;
static void dlg(u32 k, u32 a, u32 w0, u32 w1, u32 wp) { u32 i = dln++ & 63; dlog[i].k = k; dlog[i].a = a; dlog[i].w0 = w0; dlog[i].w1 = w1; dlog[i].wp = wp; dlog[i].n = v1_dma; dlog[i].t = (u32)GetTickCount64(); }
static int dchain(u8 *ch, int vif) {
    u32 chcr = *(u32 *)ch, *madr = (u32 *)(ch + 16), *qwc = (u32 *)(ch + 32), tadr = *(u32 *)(ch + 48), stk[2], sp = 0, n;
    u32 mf = vif && (*(u32 *)(hwmem + 0x90e000) >> 2 & 3) == 2, rm = *(u32 *)(hwmem + 0x90e040), ro = *(u32 *)(hwmem + 0x90e050), wp = *(u32 *)(hwmem + 0x90d010);
    if (vif && !(chcr & 1)) { dlg(4, tadr, chcr, *qwc, wp); *qwc = 0; return 1; }
    if (*qwc & 0xffff) dout(*madr, *qwc & 0xffff, vif);
    *qwc = 0;
    if (mf && mq) {                              /* sigue un bloque a medias */
        if (!mfdrain(wp, ro, rm)) { v1run(); *(u32 *)(ch + 48) = ro | (mdat & rm); return 0; }
        tadr = mnext; if (mstop) { dlg(1, tadr, mq, mdat, wp); v1run(); *(u32 *)(ch + 48) = ro | (tadr & rm); return 1; }
    }
    if ((chcr >> 2 & 3) == 1) for (n = 0; n < 100000; n++) {
        u32 *t, w0, id, q, ad, data, stop = 0, av = ~0u;
        if (mf && (chcr >> 2 & 3) == 1) { tadr = ro | (tadr & rm); av = (wp - tadr) & rm; if (!av) { mf_stall++; v1run(); *(u32 *)(ch + 48) = tadr; return 0; } }
        t = (u32 *)dmaptr(tadr); w0 = t[0]; id = w0 >> 28 & 7; q = w0 & 0xffff; ad = t[1]; data = tadr + 16;
        if (vif && (chcr & 0x40)) v1put(t + 2, 2);
        switch (id) {
        case 0: data = ad; tadr += 16; stop = 1; break; case 1: tadr += 16 + q * 16; break; case 2: tadr = ad; break; case 3: case 4: data = ad; tadr += 16; break;
        case 5: if (sp < 2) stk[sp++] = data + q * 16; tadr = ad; break; case 6: if (sp) tadr = stk[--sp]; else stop = 1; break; case 7: stop = 1; if (mf) tadr += 16 + q * 16; break;   /* en anillo, queda tras el final */
        }
        if (mf && id != 0 && id != 3 && id != 4) {
            mq = q; mdat = data; mnext = tadr; mstop = stop || ((w0 >> 31) && (chcr & 0x80));
            if (!mfdrain(wp, ro, rm)) { mf_stall++; v1run(); *(u32 *)(ch + 48) = ro | (mdat & rm); return 0; }
            tadr = mnext; if (mstop) { dlg(2, tadr, w0, ad, wp); break; } continue;
        }
        else dout(data, q, vif);
        if (stop || ((w0 >> 31) && (chcr & 0x80))) { if (mf) dlg(3, tadr, w0, ad, wp); break; }
    }
    if (vif) v1run();
    if (mf) tadr = ro | (tadr & rm);
    *(u32 *)(ch + 48) = tadr; return 1;
}
static int video_dma_(u8 *ch, int vif, Ctx *c) { static int ini; if (!ini) { ini = 1; gs_init(); r_init(); gq_init(); gr[0x1a] = 1; vu_init(); } vctx = c; if (vif && vu_hilo > 0 && (vif_stall || vw - vrp > VRN / 2)) { if (!vif_stall) SwitchToThread(); return 0; } v1_dma++; return dchain(ch, vif); }   /* VIF parado: la cadena nueva espera, como en la consola */
int video_dma(u8 *ch, int vif, Ctx *c) { u64 t = __rdtsc(); int r = video_dma_(ch, vif, c); tc_vid += __rdtsc() - t; return r; }
void video_resume(void) { *(u32 *)(hwmem + 0x903c00) &= ~0xf00u; vif_stall = 0; vu_go(); }
static int vini;
/* imagen visible en 32 bits (BGRA), devuelve ancho y alto */
u32 video_snapn(void) { return snapn; }
void video_frame(u32 *out, int *pw, int *ph) {
    { u64 *g = (u64 *)(hwmem + 0x800000), pm = g[0]; int c2 = (pm & 2) != 0, x, y, w, h; u64 fb = g[c2 ? 0x90 / 8 : 0x70 / 8], di = g[c2 ? 0xa0 / 8 : 0x80 / 8];
    u32 bp = (fb & 0x1ff) * 32, bw = fb >> 9 & 63, f = fb >> 15 & 31, ox = fb >> 32 & 0x7ff, oy = fb >> 43 & 0x7ff;
    w = (int)((di >> 32 & 0xfff) + 1) / (int)((di >> 23 & 15) + 1); h = (int)((di >> 44 & 0x7ff) + 1); if (w > 1024) w = 1024; if (h > 576) h = 576; if (w < 16) w = 16; if (h < 16) h = 16;
    if (snap && snapbp == bp && GetTickCount64() - snapt < 300 && (f == 0 || f == 1 || f == 2 || f == 10)) {
        AcquireSRWLockShared(&snapl);
        for (y = 0; y < h; y++) for (x = 0; x < w; x++) { u32 X = (x + ox) & 2047, Y = (y + oy) & 2047, v = f < 2 ? ((u32 *)snap)[A32(bp, bw, X, Y, 0)] : x16(f == 2 ? ((u16 *)snap)[A16(t16, bp, bw, X, Y, 0)] : ((u16 *)snap)[A16(t16s, bp, bw, X, Y, 0)], 0, 0, 0); out[y * w + x] = (v & 0xff) << 16 | (v & 0xff00) | (v >> 16 & 0xff); }
        ReleaseSRWLockShared(&snapl); *pw = w; *ph = h; return;
    }
    for (y = 0; y < h; y++) for (x = 0; x < w; x++) { u32 v = rdpx(f, bp, bw, (x + ox) & 2047, (y + oy) & 2047); if (f == 2 || f == 10) v = x16(v, 0, 0, 0); out[y * w + x] = (v & 0xff) << 16 | (v & 0xff00) | (v >> 16 & 0xff); }
    *pw = w; *ph = h; }
}
/* GRABAR=orden que recibe imagenes BGRA 640x512 a 25 por segundo, en tiempo real */
static DWORD WINAPI rec_thr(LPVOID a) {
    FILE *f = _popen((const char *)a, "wb"); static u32 in[1024 * 576], out[640 * 512]; u64 t0 = GetTickCount64(), n; int w, h, x, y; if (!f) return 0;
    for (n = 0;; n++) {
        u64 t = t0 + n * 40; while (GetTickCount64() < t) Sleep(2);
        video_frame(in, &w, &h);
        for (y = 0; y < 512; y++) for (x = 0; x < 640; x++) out[y * 640 + x] = in[y * h / 512 * w + x * w / 640];
        if (fwrite(out, 4, 640 * 512, f) != 640 * 512) return 0;
    }
}
void video_rec(void) { const char *g = getenv("GRABAR"); if (g) CreateThread(0, 0, rec_thr, (LPVOID)g, 0, 0); }
void video_bmp(const char *nm) {
    static u32 px[1024 * 576]; int w, h; u32 hd[14] = {0}; u16 m = 0x4d42; FILE *f = fopen(nm, "wb"); if (!f) return;
    video_frame(px, &w, &h); hd[0] = 54 + w * h * 4; hd[2] = 54; hd[3] = 40; hd[4] = w; hd[5] = -h; hd[6] = 1 | 32 << 16;
    fwrite(&m, 2, 1, f); fwrite(hd, 52, 1, f); fwrite(px, 4, w * h, f); fclose(f);
}
void video_stats(void) { { int k; printf("TRABAJADORES vacio/barrera Gciclos:"); for (k = 0; k < nwk; k++) printf(" %.1f/%.1f", wst[k][0] / 1e9, wst[k][1] / 1e9); printf(" barreras=%u diferidas=%u\n", nbar, ndef); } if (vc_n) printf("V8CHK prims=%u palabras=%llu dif1=%u dif4=%u dif16=%u mas=%u cobertura=%u\n", vc_n, vc_tot, vc_bad[0], vc_bad[1], vc_bad[2], vc_bad[3], vc_cob); { int k; for (k = 0; k < 64; k++) if (t1h[k].n) printf("TEX1 t=%u lcm=%u mxl=%u mag=%u min=%u L=%u K=%d n=%u area=%.1fM\n", t1h[k].ty, t1h[k].k & 1, t1h[k].k >> 2 & 7, t1h[k].k >> 5 & 1, t1h[k].k >> 6 & 7, t1h[k].k >> 10, (int)(t1h[k].K << 20) >> 20, t1h[k].n, t1h[k].a / 1e6); } { int k; for (k = 0; k < 128; k++) if (lent[k].n) printf("LENTA t=%u f=%x z=%x zm=%u tex=%x test=%x alfa=%x msk=%x fl=%x fb=%x tb=%x n=%u area=%.0fM\n", lent[k].k[0] & 255, lent[k].k[0] >> 8 & 255, lent[k].k[0] >> 16 & 255, lent[k].k[0] >> 24, lent[k].k[1], lent[k].k[2], lent[k].k[3], lent[k].k[4], lent[k].k[5], lent[k].k[6], lent[k].k[7], lent[k].n, lent[k].a / 1e6); }
    if (nwk) gq_drain();
    printf("COPIAS=%u ", snapn); printf("BLOQUES VU1 traducidos=%u interpretados=%u ", vs_hit, vs_miss); printf("HILOS=%d vaciados=%u motivos fb=%u tex=%u subida=%u paleta=%u enlinea=%u pixeles comparados=%lld distintos=%lld VU1 comparadas=%u distintas=%u\n", nwk, rflush, fl_[0], hzn, fl_[1], fl_[2], ninl, px_n, px_bad, chk_n, chk_bad);
    { int i; for (i = 0; i < 24; i++) if (frn[i]) printf("MOTIVO %d veces=%u Mciclos=%u\n", i, frn[i], (u32)(frt[i] >> 20)); }
    { int i; for (i = 0; i < 64 && fw_[i].n; i++) printf("ESPERA %x fb=%x veces=%u prims=%u Mciclos=%u\n", (u32)((char *)fw_[i].ra - (char *)GetModuleHandleA(0)), fw_[i].p, fw_[i].n, fw_[i].np, (u32)(fw_[i].t >> 20)); }
    { int i; for (i = 0; i < 200 && cnt_[i].n; i++) if (cnt_[i].n > 300) printf("MOTIVO fb=%x zb=%x fpsm=%x -> fb=%x zb=%x fpsm=%x veces=%u\n", cnt_[i].a, cnt_[i].b, cnt_[i].c, cnt_[i].d, cnt_[i].e, cnt_[i].f, cnt_[i].n); }
    { u32 i; for (i = 0; i < 64; i++) printf("PARO %u tipo=%u tadr=%x w0=%x w1=%x wp=%x n=%u t=%u\n", i, dlog[(dln + i) & 63].k, dlog[(dln + i) & 63].a, dlog[(dln + i) & 63].w0, dlog[(dln + i) & 63].w1, dlog[(dln + i) & 63].wp, dlog[(dln + i) & 63].n, dlog[(dln + i) & 63].t); printf("ahora t=%u n=%u\n", (u32)GetTickCount64(), v1_dma); }
    printf("CADENA chcr=%x qwc=%x tadr=%x wp=%x dctrl=%x rbsr=%x rbor=%x resto=%u parado=%d/%d\n", *(u32 *)(hwmem + 0x909000), *(u32 *)(hwmem + 0x909020), *(u32 *)(hwmem + 0x909030), *(u32 *)(hwmem + 0x90d010), *(u32 *)(hwmem + 0x90e000), *(u32 *)(hwmem + 0x90e040), *(u32 *)(hwmem + 0x90e050), mq, vif_stall, vif_pend);
    u32 k; printf("IRQ=%u REG:", v1irq); for (k = 0; k < 128; k++) if (rcnt[k]) printf(" %x:%u", k, rcnt[k]); printf("\nVIDEO dma=%u mpg=%u unpack=%u malVIF=%u | VU1 lanz=%u pasos=%u malas=%u largas=%u kicks=%u | GS prims=%u pix=%u subidas=%u imgqw=%u fmtmal=%u resto=%u esperas=%u\n", v1_dma, v1_mpg, v1_unp, v1_vbad, v1_runs, v1_steps, v1_bad, v1_big, v1_kick, gs_prims, gs_pix, gs_up, gs_imgq, gs_badfmt, (u32)(vw - vrp), mf_stall);
    for (k = 0; k < 8; k++) printf("p%u:%u ", k, gprimn[k]); for (k = 0; k < 128; k++) if (v1cmd[k]) printf("[%x:%u]", k, v1cmd[k]); printf("\nFRAME=%llx ZBUF=%llx SCI=%llx OFF=%llx TEST=%llx gif %u %u %u\n", gr[0x4c], gr[0x4e], gr[0x40], gr[0x18], gr[0x47], gif_bytes[1], gif_bytes[2], gif_bytes[3]);
}
