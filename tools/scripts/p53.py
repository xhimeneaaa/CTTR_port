def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
s=open('video.c').read()
s=s.replace('#include "gs.h"','#include "gs.h"\n#include "gsq.h"')
s=s.replace("gif_run(2, (u8 *)d, need / 4, 0)","gq_push(2, (u8 *)d, need / 4)").replace("gif_run(3, dmaptr(x), r, 0)","gq_push(3, dmaptr(x), r)")
i=s.index("static void xgkick(u32 q) {"); j=s.index("static float efu")
s=s[:i]+'''static void xgkick(u32 q) {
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
'''+s[j:]
s=s.replace("gs_init(); r_init();","gs_init(); r_init(); gq_init();").replace("    if (nwk) gs_flush(); {","    if (nwk) { gq_drain(); gs_flush(); } {")
s=s.replace("void video_stats(void) {","void video_stats(void) {\n    if (nwk) gq_drain();")
open('video.c','w').write(s)
open('gsq.h','w').write('''/* Cola de paquetes GIF hacia el hilo del GS. Un productor (juego/VU1) y un consumidor. */
#define GQZ (64u << 20)
static u8 *gq; static volatile LONG64 gqw, gqr; static LONG64 gqp; static volatile LONG gqs;
static void gq_pub(void) { if (gqw != gqp) { InterlockedExchange64(&gqw, gqp); if (gqs) WakeByAddressAll((void *)&gqw); } }
static void gq_drain(void) { gq_pub(); while (gqr != gqp) _mm_pause(); }
static void gq_push(int path, const u8 *p, u32 qw) {
    while (qw) {
        u32 n = qw > 0x40000 ? 0x40000 : qw, o = (u32)(gqp & (GQZ - 1)), need = 16 + n * 16, z = 0;
        if (o + need > GQZ) z = GQZ - o;                       /* no cabe antes del final: se salta */
        while ((u64)(gqp + z + need - gqr) > GQZ) { gq_pub(); _mm_pause(); }
        if (z) { *(u32 *)(gq + o) = 0xffffffff; gqp += z; o = 0; }
        ((u32 *)(gq + o))[0] = path; ((u32 *)(gq + o))[1] = n; memcpy(gq + o + 16, p, n * 16);
        gqp += need; p += n * 16; qw -= n;
        if ((u64)(gqp - gqw) > 4096) gq_pub();
    }
}
static DWORD WINAPI gs_thr(LPVOID a) {
    LONG64 r = 0; u32 spin; (void)a;
    for (;;) {
        for (spin = 0; gqw == r; spin++) { _mm_pause(); if (spin == 200) r_publish(); if (spin > 20000) { InterlockedIncrement(&gqs); if (gqw == r) { LONG64 v = r; WaitOnAddress(&gqw, &v, 8, 2); } InterlockedDecrement(&gqs); spin = 201; } }
        while (r != gqw) {
            u32 o = (u32)(r & (GQZ - 1)), *h = (u32 *)(gq + o);
            if (h[0] == 0xffffffff) { r += GQZ - o; InterlockedExchange64(&gqr, r); continue; }
            if (h[0] == 1) gp[1].left = 0;
            gif_run(h[0], gq + o + 16, h[1], h[0] == 1); r += 16 + (LONG64)h[1] * 16; InterlockedExchange64(&gqr, r);
        }
    }
}
static void gq_init(void) { gq = _aligned_malloc(GQZ, 64); CreateThread(0, 0, gs_thr, 0, 0, 0); }
''')
sub('raster.h',("dwNumberOfProcessors - 2;","dwNumberOfProcessors - 3;"))
# mas ops predecodificadas
v=open('vu1.h').read()
v=v.replace("L_R, L_IMM };","L_R, L_IMM, L_B, L_BC, L_ILW, L_FCAND, L_MTIR };")
v=v.replace("    else if (f == 48) d->lk = t ?","""    else if (lo >> 25 == 0x20) d->lk = L_B;
    else if (lo >> 25 >= 0x28 && lo >> 25 <= 0x2f && lo >> 25 != 0x2a && lo >> 25 != 0x2b) d->lk = L_BC;
    else if (lo >> 25 == 4) d->lk = L_ILW; else if (lo >> 25 == 0x12) d->lk = L_FCAND; else if (f == 60) d->lk = L_MTIR;
    else if (f == 48) d->lk = t ?""")
v=v.replace("            case L_Q: {","""            case L_B: br = pc + 8 + d->im * 8; break;
            case L_BC: { int tk; switch (d->lo >> 25) { case 0x28: tk = a == b; break; case 0x29: tk = a != b; break; case 0x2c: tk = (s16)a < 0; break; case 0x2d: tk = (s16)a > 0; break; case 0x2e: tk = (s16)a <= 0; break; default: tk = (s16)a >= 0; } if (tk) br = pc + 8 + d->im * 8; break; }
            case L_ILW: { u32 i; for (i = 0; i < 4; i++) if (d->lm & (8 >> i)) viset(c, d->lt, ((u32 *)VQ(a + d->im))[i]); break; }
            case L_FCAND: viset(c, 1, (vrc & d->lo & 0xffffff) != 0); break;
            case L_MTIR: viset(c, d->lt, c->vf[d->ls][d->lm & 3]); break;
            case L_Q: {""",1)
open('vu1.h','w').write(v)
