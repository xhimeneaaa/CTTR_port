/* Arranque experimental en PC. Uso: boot ELF [limite]. Sustitutos minimos del nucleo EE; sin graficos ni IOP. */
#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "rt.h"
#include <intrin.h>
#include <stdio.h>
#include <stdlib.h>
u8 *hwmem, *spad;
static void qpc_(LARGE_INTEGER *q) { static int k; QueryPerformanceCounter(q); if (!k) k = getenv("LENTO") ? atoi(getenv("LENTO")) : 1; if (k > 1) q->QuadPart /= k; }
#include "vu0.h"
#include "prof.h"
static u32 dmacount[64], hwlast, hwreads;
/* Registros: 0x1000xxxx y 0x1200xxxx en zonas separadas. El DMA termina al consultarlo; no mueve datos. */
static void timer_access(u32 lo);
static u32 tpend;
extern int vif_stall, vif_pend; void video_resume(void); static void vif_irq(void);
int video_dma(u8 *, int, Ctx *); void video_bmp(const char *); void video_stats(void); void video_frame(u32 *, int *, int *);
static void vsync_flags(void);
static void quien(u32);
static u32 hev[128][8], hevn; static u32 hwpoll; static void hw_tick(void);
u8 *hwio(u32 a) {
    u8 *p = hwmem + ((a >> 16) == 0x1200 ? 0x800000 : 0x900000) + (a & 0xffff);
    u32 *r = (u32 *)p, lo = a & 0xffff;
    hwlast = a; hwreads++;
    { static u32 pe[5]; u32 ch = *(u32 *)(hwmem + 0x909000), ta = *(u32 *)(hwmem + 0x909030), wp = *(u32 *)(hwmem + 0x90d010), dc = *(u32 *)(hwmem + 0x90e000);
      if (ch != pe[0] || dc != pe[3] || (a == 0x10009000u && vctx->cur != pe[4])) { u32 *e = hev[hevn++ & 127]; e[0] = a; e[1] = ch; e[2] = ta; e[3] = wp; e[4] = dc; e[5] = vctx->cur; e[6] = (u32)vctx->r[31][0]; e[7] = (u32)GetTickCount64(); pe[0] = ch; pe[3] = dc; pe[4] = vctx->cur; } }
    if (*(u32 *)(hwmem + 0x90e000) & 1) { u32 o; for (o = 0x909000; o <= 0x90a000; o += 0x1000) if (*(u32 *)(hwmem + o) & 0x100) { dmacount[(o >> 10) & 63]++; if (video_dma(hwmem + o, o == 0x909000, vctx)) *(u32 *)(hwmem + o) &= ~0x100u; } }   /* envios graficos pendientes */
    if (vif_stall) { u32 *fb = (u32 *)(hwmem + 0x903c10); if (*fb & 8) { *fb = 0; video_resume(); } else if (vif_pend) vif_irq(); }
    if (!(++hwpoll & 255)) hw_tick();   /* bucles que esperan al hardware: tambien reciben el refresco */
    if ((a >> 16) == 0x1000 && lo < 0x2000) { timer_access(lo); return p; }
    if ((a >> 16) == 0x1000) {
        if (lo == 0xf000) { quien(2); vsync_flags(); }   /* INTC_STAT: el refresco se da por ocurrido, con sus avisos */
        if (lo >= 0x8000 && lo < 0xe000 && !(lo & 0x3ff) && (*r & 0x100)) { dmacount[(lo >> 10) & 63]++; if (lo == 0x9000 || lo == 0xa000) { if (!(*(u32 *)(hwmem + 0x90e000) & 1) || !video_dma(p, lo == 0x9000, vctx)) return p; } else if (lo == 0x8000) vif0_dma(p); else if (lo == 0xd000) spr_dma(p, 0); else if (lo == 0xd400) spr_dma(p, 1); *r &= ~0x100u; }
    } else if (lo == 0x1000) *r = 0x0a | ((hwreads >> 10 & 1) << 13) | 0x4000;  /* CSR: VSINT, FINISH, campo, FIFO vacia */
    return p;
}
static u32 cop0[32] = {0,0,0,0,0,0,0,0,0,0,0,0,0x10000}, heap_end = 0x1ff0000, regs[256];
static u32 handler[1024]; static int busy;
static int nsema = 1, sema[256], nthr = 2, hist[1024], total, unknown[1024];
#include "cdvd.h"
#include "iopsrv.h"
/* --- SIF/IOP minimo: respuestas vacias, sin servicios reales --- */
static struct { u32 s, m, n; } rs[128]; static int nsin; static u32 hregs[256], dmah[16], dmaarg[16], eebuf, q[64][16]; static int qh, qt, inint, nlog;
static void push(const u32 *p) { if (qt - qh < 64) memcpy(q[qt++ & 63], p, 64); else qdrop++; }
static void sifcmd(Ctx *c, u32 a) {
    u32 cid = L32(c, a + 8), opt = L32(c, a + 12), p[16] = {0};
    if (cid == 11) { rad_cmd(c, a); return; }
    if (cid == 0x80000000u) eebuf = L32(c, a + 16);                 /* cambio de buffer */
    else if (cid == 0x80000002u) {
        if (!opt) eebuf = L32(c, a + 16);
        else { p[0] = 24; p[2] = 0x80000001u; p[5] = 1; push(p); } /* SREG0 = 1 */
    } else if (cid == 0x80000009u || cid == 0x8000000au) {
        int call = cid == 0x8000000au; u32 k, n;
        if (nlog++ < 60) printf("RPC %s %x num=%x env=%u rec=%u\n", call ? "CALL sd" : "BIND sid",
            L32(c, a + (call ? 52 : 32)), call ? L32(c, a + 32) : 0, call ? L32(c, a + 36) : 0, call ? L32(c, a + 44) : 0);
        if (call) { u32 x = L32(c, a + 52), y = L32(c, a + 32); for (k = 0; k < 128 && rs[k].n && (rs[k].s != x || rs[k].m != y); k++); if (k < 128) { rs[k].s = x; rs[k].m = y; if (!rs[k].n++) printf("RPC nuevo %x num=%x a los %d\n", x, y, total); } }
        if (call) { static u32 nv; u32 sd = L32(c, a + 52), nm = L32(c, a + 32), z = L32(c, a + 36), rr = L32(c, a + 44), j; static u32 mcn;
            if ((sd == 0x11 || sd == 0x12 || sd == 0x80000701u || (sd == 0x80000400u && mcn++ < 60) || sd == 0x80000003u) && !(sd == 0x12 && nm == 0x10 && nv++ > 4)) { printf("SVC %x/%x env=%u rec=%u:", sd, nm, z, rr); for (j = 0; j < z && j < 64; j += 4) printf(" %x", *(u32 *)(iop + 0x1d0000 + j)); puts(""); } }
        if (call && L32(c, a + 52) == 0x80000001u) { u32 z = L32(c, a + 36); printf("FIO num=%x env=%u rec=%u rb=%x:", L32(c, a + 32), z, L32(c, a + 44), L32(c, a + 40)); for (k = 0; k < z && k < 96; k++) { u8 b = iop[0x1d0000 + k]; printf(b >= 32 && b < 127 ? "%c" : "<%02x>", b); } printf("\n"); }
        if (call) { n = L32(c, a + 44); if (n < 0x10000 && L32(c, a + 40)) for (k = 0; k < n; k++) S8(c, L32(c, a + 40) + k, 0);
            if (!iop_rpc(c, L32(c, a + 52), L32(c, a + 32), iop + 0x1d0000, L32(c, a + 36), L32(c, a + 40), n) && !cdvd_rpc(c, L32(c, a + 52), L32(c, a + 32), iop + 0x1d0000, L32(c, a + 36), L32(c, a + 40), n) && nsin++ < 40) printf("  RPC sin servicio %x num=%x\n", L32(c, a + 52), L32(c, a + 32)); }
        p[0] = 48; p[2] = 0x80000008u; p[4] = L32(c, a + 16); p[5] = L32(c, a + 20); p[6] = L32(c, a + 24); p[7] = L32(c, a + 28);
        p[8] = cid; p[9] = call ? 0 : L32(c, a + 32); p[10] = p[11] = 0x1d0000; push(p);
    } else if (cid == 0x8000000cu) {                                /* sceSifGetOtherData: copia de la memoria del IOP */
        u32 src = L32(c, a + 32) & 0x1fffff, dst = L32(c, a + 36) & 0x1ffffff, n = L32(c, a + 40), k;
        if (n <= 0x200000 && src + n <= sizeof iop && dst + n <= 0x2000000) memcpy(c->mem + dst, iop + src, n); else printf("SIF copia rara %x %x %x\n", src, dst, n);
        { static u32 pr; if (pr++ < 6) printf("SIF copia IOP %x -> %x n=%x\n", src, dst, n); }
        p[0] = 48; p[2] = 0x80000008u; for (k = 4; k < 8; k++) p[k] = L32(c, a + k * 4); p[8] = cid; push(p);
    } else if (nlog++ < 60) printf("SIF cmd %x opt=%x\n", cid, opt);
}
static int flush(Ctx *c) {
    while (qh != qt && !inint && eebuf && dmah[5]) {
        Ctx sv = *c; int e, k; u32 *p = q[qh++ & 63];
        for (k = 0; k < 16; k++) S32(c, eebuf + 4 * k, p[k]);
        W(4, 5); W(5, dmaarg[5]); W(31, 0x1fffffc); inint = 1; e = dispatch(c, dmah[5]); inint = 0;
        { u32 n = c->n; if (e) { printf("manejador SIF: codigo %d pc=%x\n", e, c->pc); return e; } *c = sv; c->n = n; }
    }
    return 0;
}
extern u32 cargaidle;
static u32 capn;
#include "threads.h"
u32 cargaidle; static u64 cargus; 
/* Temporizadores: siguen el reloj real del PC */
static u32 tflag[4], tacc, tirq, inwt; static s64 tlast[4], qpf; static double trem[4];
static void timer_step(int k) {
    static const double hz[4] = {147456000.0, 9216000.0, 576000.0, 15625.0};
    u32 *t = (u32 *)(hwmem + 0x900000 + k * 0x800), old, cmp = t[8] & 0xffff; int fire = 0; u64 now; LARGE_INTEGER q; double d;
    if (!qpf) { QueryPerformanceFrequency(&q); qpf = q.QuadPart; }
    qpc_(&q); d = tlast[k] ? (double)(q.QuadPart - tlast[k]) / qpf : 0; tlast[k] = q.QuadPart;
    if (!(t[4] & 0x80)) { trem[k] = 0; return; }
    if (d > 0.1) d = 0.1;                               /* pausa larga del PC: no saltar de golpe */
    d = d * hz[t[4] & 3] + trem[k]; now = (u64)d; trem[k] = d - now;
    old = t[0] & 0xffff; now += old;
    if (cmp && old < cmp && now >= cmp) {
        tflag[k] |= 0x400; if (t[4] & 0x100) fire = 1;
        if (t[4] & 0x40) now = (now - cmp) % cmp;
    }
    if (now > 0xffff) { tflag[k] |= 0x800; if (t[4] & 0x200) fire = 1; now &= 0xffff; }
    t[0] = (u32)now; tacc++;
    if (fire && (ien >> (9 + k) & 1)) tpend |= 1u << k;
}
static u32 qh_[256][3]; static void quien(u32 k) { u32 p = vctx->cur, r = (u32)vctx->r[31][0], i; for (i = 0; i < 255 && qh_[i][2] && (qh_[i][0] != p || qh_[i][1] != r); i++); qh_[i][0] = p; qh_[i][1] = r; qh_[i][2]++; }
static void timer_access(u32 lo) {
    if (!(lo & 0x7f0)) quien(0);
    int k = lo >> 11 & 3; u32 *t = (u32 *)(hwmem + 0x900000 + k * 0x800);
    /* 4ecbc0 escribe el modo: los avisos escritos a 1 se borran en el acto */
    if ((lo & 0x7f0) == 0x10 && vctx->cur == 0x4ecbc0u) { timer_step(k); tflag[k] &= ~((u32)vctx->r[5][0] & 0xc00); return; }
    if ((lo & 0x7f0) == 0x10) { timer_step(k); t[4] = (t[4] & ~0xc00u) | tflag[k]; return; }
    if (!(lo & 0x7f0)) timer_step(k);
}
/* entrega interrupciones de temporizador pendientes, fuera de otra interrupcion */
static u32 maxsec;
static int timer_irqs(Ctx *c) {
    int k, i, e; static u64 t0; if (!t0) t0 = GetTickCount64();
    if (maxsec && GetTickCount64() - t0 > maxsec * 1000ull) return 1;
    for (k = 0; k < 4; k++) timer_step(k);
    /* el sonido consume un buffer de 2048 bytes (512 muestras) cada 10,67 ms */
    for (k = 0; k < 2; k++) if (rad_aud[k]) {
        if (snd_ini == 1) { if (blk_ev[k] && !inint && !busy && qt == qh) { blk_ev[k] = 0; rad_fills++; rad_send(5, k, blk_a[k] + blk_half[k], 0, 0); } }
        else { u64 t = GetTickCount64() * 3; if (!rad_at[k] || t > rad_at[k] + 600) rad_at[k] = t; if (t >= rad_at[k] + 32) { rad_at[k] += 32; rad_fills++; rad_send(5, k, blk_a[k] + (rad_fills & 1) * 2048, 0, 0); } }
    }
    if (inint || busy) return 0;
    vif_irq();
    for (k = 0; k < 4; k++) if (tpend >> k & 1) {
        tpend &= ~(1u << k); tirq++;
        for (i = 0; i < nih; i++) if (ih[i].cause == 9 + k && (e = callint(c, ih[i].fn, 9 + k, ih[i].arg, 0))) return e;
    }
    return 0;
}
static u32 vifirqs;
static void vif_irq(void) {
    Ctx *c = vctx; int i, n = 0, e; u32 *fb = (u32 *)(hwmem + 0x903c10);
    if (!vif_pend || inint || busy || !(cop0[12] & 0x10000)) return;
    vif_pend = 0; vifirqs++;
    for (i = 0; i < nih; i++) if (ih[i].cause == 5) { n++; if ((e = callint(c, ih[i].fn, 5, ih[i].arg, 0))) { fatal = e; return; } }
    if (!n || (*fb & 8)) { *fb = 0; video_resume(); }
}

/* nadie listo: deja pasar el tiempo real hasta que algo despierte */
/* refresco PAL de 50 Hz con reloj preciso; si hay atraso grande no se acumula */
static int tick_due(void) { static u64 nx; u64 n = usec(); if (n < nx) return 0; nx = n - nx > 40000 ? n + 20000 : nx + 20000; return 1; }
static int idle_step(Ctx *c) {
    { static u64 p; u64 n = usec(); if (n - p < 2000) { cargus += n - p; cargaidle = (u32)(cargus / 1000); } p = n; }
    int e = timer_irqs(c); if (e || (e = alarm_run(c))) return e;
    if (tick_due()) return tick(c);
    SwitchToThread(); return 0;
}
static u32 hwticks;
static void hw_tick(void) {
    static u64 nx; static int in; u64 t = __rdtsc(); u32 sh;
    if (in || inint || busy || !(cop0[12] & 0x10000) || t < nx) return;
    in = 1; nx = t + 200000; (void)sh;
    if (tick_due()) { int e = tick(vctx); hwticks++; if (e) fatal = e; }
    in = 0;
}
/* espera de DMA: completa lo pendiente y devuelve cierto */
int cpcond(void) { u32 k; for (k = 0x8000; k < 0xe000; k += 0x400) hwio(0x10000000 + k); return 1; }
/* tope de 50 imagenes por segundo, el refresco de la consola PAL. SINTOPE=1 lo quita */
void frame_cap(void) {
    static u64 last; static int off = -1; u64 n; if (off < 0) off = getenv("SINTOPE") != 0; capn++; if (off) return;
    while ((n = usec()) < last + 20000) { hw_tick(); if (last + 20000 - n > 2500) Sleep(1); else _mm_pause(); }
    last = n - last < 40000 ? last + 20000 : n;
}
/* contador del procesador: 294,912 MHz sobre el reloj real */
static u32 eecount(void) { static s64 f; LARGE_INTEGER q; if (!f) { QueryPerformanceFrequency(&q); f = q.QuadPart; } qpc_(&q); return (u32)(u64)((double)q.QuadPart * (294912000.0 / (double)f)); }
static u32 n47;
int sysop(Ctx *c, u32 w, u32 pc) {
    c->pc = pc;
    if (w >> 26 == 16) {
        int rs = w >> 21 & 31, t = w >> 16 & 31, d = w >> 11 & 31;
        if (rs == 0) { if (d == 9) { quien(1); cop0[9] = eecount(); } if (t) W(t, X32(cop0[d])); return 0; }
        if (rs == 4) { cop0[d] = (u32)R(t); return 0; }
        if (rs == 16 && (w & 63) == 56) { cop0[12] |= 0x10000; return 0; }
        if (rs == 16 && (w & 63) == 57) { cop0[12] &= ~0x10000u; return 0; }
        if (w == 0x42000018 && cop0[30] == (u32)R(31)) { cop0[12] &= ~4u; return 8; } /* eret equivalente a un retorno */
        printf("COP0 w=%x EPC=%x ErrorEPC=%x Status=%x ra=%x v1=%d busy=%d\n", w, cop0[14], cop0[30], cop0[12], (u32)R(31), (s32)R(3), busy);
        return 4;
    }
    if (w >> 26 == 18) {
        int fn = w & 63, e;
        if (fn == 56) { hwio(0x10008000); return vrun(c, (w >> 6 & 0x7fff) * 8); }
        if (fn == 57) { hwio(0x10008000); return vrun(c, c->vi[27] * 8); }
        vfs = c->vi[16]; vfm = c->vi[17]; vfc = c->vi[18]; vdat = 0; vdm = 255; e = vlower(c, w); e = e ? vupper(c, w) : 0; c->vi[16] = vfs; c->vi[17] = vfm; c->vi[18] = vfc; return e;
    }
    s32 v = (s32)R(3), n = v < 0 ? -v : v; u32 a0 = (u32)R(4), a1 = (u32)R(5), a2 = (u32)R(6);
    u64 r = 0;
    if (n > 1023) n = 1023;
    hist[n]++;
    if (total++ < 130 && n != 122 && n != 100) printf("syscall %d a0=%x a1=%x a2=%x pc=%x\n", v, a0, a1, a2, pc);
    /* tabla de syscalls emulada en la zona de nucleo (0x80012000) */
    if (n == 116) { S32(c, 0x12000 + (a0 & 1023) * 4, a1); handler[a0 & 1023] = a1; W(2, 0); return 0; }
    if (handler[n] >= 0x80000000u) { W(2, 0); return 0; } /* parche de nucleo: omitido */
    if (handler[n] && !busy) {
        u64 ra = c->r[31][0]; int e; busy = 1; e = dispatch(c, handler[n]); busy = 0; c->r[31][0] = ra;
        return e;
    }
    if (n == 47 && qh == qt && !inint) { W(2, (u64)cur); if (++n47 & 15) return 0; }
    if (n != 119 && qh != qt) { int e = flush(c); if (e) return e; }
    /* relojes, alarmas y refresco: como mucho cada ~20 microsegundos, no en cada llamada */
    if (!inint && !busy && (cop0[12] & 0x10000)) {
        static u64 nx; u64 t = __rdtsc();
        if (t >= nx || vif_pend || tpend) {
            int e = timer_irqs(c); nx = t + 50000; if (e || (e = alarm_run(c)) || (e = sched(c))) return e;
            if (tick_due()) { e = tick(c); if (!e) e = sched(c); if (e) return e; }
        }
    }
    { int rc; if (thr_sys(c, n, a0, a1, a2, &rc)) return rc; }
    if (n == 18) { dmah[a0 & 15] = a1; dmaarg[a0 & 15] = (u32)R(7); W(2, 1); return 0; }
    if (n == 119) {
        u32 k; for (k = 0; k < a1 && k < 32; k++) {
            u32 src = L32(c, a0 + 16 * k), dst = L32(c, a0 + 16 * k + 4), sz = L32(c, a0 + 16 * k + 8), at = L32(c, a0 + 16 * k + 12);
            if (nlog < 12) printf("SIF dma src=%x dst=%x size=%x attr=%x\n", src, dst, sz, at);
            if (at & 4) sifcmd(c, src);
            else { u32 j; for (j = 0; j < sz && dst + j < sizeof iop; j++) iop[dst + j] = L8(c, src + j); if (dst >= 0x1c8000 && dst < 0x1c8200 && sz >= 18) pad_act(dst, iop + dst); if (snd_ini == 1) snd_dma(dst); }
        }
        W(2, 1); { int e = flush(c); return e ? e : sched(c); }
    }
    if (n == 121) { (a0 >> 31 ? hregs : regs)[a0 & 255] = a1; W(2, 0); return 0; }
    if (n == 122) { W(2, a0 >> 31 ? hregs[a0 & 255] : a0 == 4 ? 0x70000 : a0 == 2 ? 0x1c0000 : regs[a0 & 255]); return 0; }
    switch (n) {
    case 60: r = (a1 == 0xffffffffu ? 0x2000000u : a1 + a2) - 0x2a0; if (a1 == 0xffffffffu) heap_end = 0x2000000u - a2; break;      /* InitMainThread */
    case 61: if (a1 != 0xffffffffu) heap_end = a0 + a1; r = heap_end; break; /* InitHeap */
    case 62: r = heap_end; break;
    case 32: r = nthr++; break;
    case 47: r = 1; break;
    case 64: if (nsema > 255) { r = ~0ull; break; } sema[nsema] = (s32)L32(c, a0 + 8); r = nsema++; break;
    case 66: case 67: sema[a0 & 255]++; r = a0; break;
    case 68: case 69: case 70:
        if (sema[a0 & 255] > 0) { sema[a0 & 255]--; r = a0; }
        else if (n == 68) { printf("BLOQUEO WaitSema(%u) pc=%x\n", a0, pc); return 7; }
        else r = ~0ull;
        break;
    case 50: printf("BLOQUEO SleepThread pc=%x\n", pc); return 7;
    case 121: regs[a0 & 255] = a1; r = a1; break;
    case 122: r = regs[a0 & 255]; break;
    case 118: r = ~0ull; break;                                             /* DMA SIF ya terminado */
    case 127: r = 0x2000000; break;
    case 20: case 21: case 22: case 23: r = 1; break;
    case 2: case 16: case 17: case 18: case 19: case 33: case 34: case 41: case 65: case 100:
    case 104: case 112: case 113: case 116: case 119: case 120: case 124: break;
    default: unknown[n]++;
    }
    W(2, r); return 0;
}
int main(int ac, char **av) {
    static Ctx c; FILE *f = fopen(av[1], "rb"); long z; u8 *e; int i, rc;
    if (!f) return 1;
    if (ac > 3) { iso = fopen(av[3], "rb"); printf("imagen: %s\n", iso ? "abierta" : "no se pudo abrir"); }
    fseek(f, 0, 2); z = ftell(f); rewind(f); e = malloc(z); if (fread(e, 1, z, f) != (size_t)z) return 1;
    c.mem = calloc(1, 0x2000010); hwmem = calloc(1, 0x1000010); spad = calloc(1, 0x4010);
    u32 ph = *(u32 *)(e + 28); int np = *(u16 *)(e + 44);
    for (i = 0; i < np; i++) { u32 *p = (u32 *)(e + ph + 32 * i); if (p[0] == 1 && p[2] < 0x2000000) memcpy(c.mem + p[2], e + p[1], p[4]); }
    c.lim = ac > 2 ? (u32)strtoul(av[2], 0, 0) : 50000000u;
    if (ac > 4) maxsec = (u32)atoi(av[4]);
    prof_start();
    pad_auto = getenv("MANDO_AUTO") != 0;
    vctx = &c; *(u32 *)(hwmem + 0x90e000) = 1; thr_init(&c); c.vf[0][3] = 0x3f800000; eebuf = 0; c.r[31][0] = 0x1fffffc; setvbuf(stdout, 0, _IONBF, 0);
    rc = dispatch(&c, *(u32 *)(e + 24));
    prof_end();
    printf("FIN codigo=%d pc=%x funcion=%x saltos=%u syscalls=%d\n", rc, c.pc, c.cur, c.n, total);
    { int k; for (k = 0; k < 64; k++) if (dmacount[k]) printf("DMA 0x1000%x: %u  ", k * 0x400, dmacount[k]); }
    if (getenv("PIDE")) { Ctx *q = vctx; u32 o = L32(q, 0x51efec), v, k; printf("PIDE obj=%x:", o); if (o > 0x100000 && o < 0x2000000) { for (k = 0; k < 64; k += 4) printf(" %x", L32(q, o + k)); v = L32(q, o); printf("\nPIDE vt=%x fn:", v); for (k = 0; k < 96; k += 8) printf(" %x", L32(q, v + k + 4)); v = L32(q, o + 4); printf("\nPIDE sub=%x:", v); if (v > 0x100000 && v < 0x2000000) { for (k = 0; k < 160; k += 4) printf(" %x", L32(q, v + k)); } v = L32(q, o + 16); printf("\nPIDE sub16=%x:", v); if (v > 0x100000 && v < 0x2000000) for (k = 0; k < 160; k += 4) printf(" %x", L32(q, v + k)); } puts(""); }
    { int k; for (k = 0; k < 256; k++) if (qh_[k][2]) printf("RELOJ fn=%x ra=%x n=%u\n", qh_[k][0], qh_[k][1], qh_[k][2]); for (k = 0; k < 4; k++) printf("T%d modo=%x comp=%x\n", k, *(u32 *)(hwmem + 0x900010 + k * 0x800), *(u32 *)(hwmem + 0x900020 + k * 0x800)); }
    { int k; printf("CUADROS=%u VIBRA ordenes=%ld enviadas=%ld fallos=%ld ", capn, rum_n, rum_tx, rum_err); printf("VU0 entradas:"); for (k = 0; k < 512; k++) if (e0n[k]) printf(" %x:%u", k * 8, e0n[k]); printf(" VIF0:"); for (k = 0; k < 128; k++) if (v0c[k]) printf(" %x:%u", k, v0c[k]); puts(""); }
    if (getenv("VUDUMP0")) { FILE *f = fopen("vu0.bin", "wb"); u32 z[4] = {0}; static u8 pad[0x8000]; memcpy(pad, VMICRO, 0x1000); fwrite(z, 1, 16, f); fwrite(pad, 1, 0x8000, f); fclose(f); }
    printf("VU0 lanzados=%u pasos=%u malos=%u | VIF0 mpg=%u unpack=%u malos=%u\n", vu_runs, vu_steps, vu_bad, vif_mpg, vif_unpack, vif_bad);
    { int k; for (k = 1; k < 64; k++) if (th[k].used) printf("hilo %d estado=%d prio=%d espera=%d/%d func=%x\n", k, th[k].st, th[k].prio, th[k].wtype, th[k].wid, th[k].func); }
    printf("mando:"); { int k; for (k = 0; k < 32; k++) if (pad_calls[k]) printf(" %d:%u", k, pad_calls[k]); printf(" refrescos=%u modo=%x\n", pad_frame[0], pad_mode); } printf("cambios de hilo=%d refrescos=%u\n", switches, ticks);
    printf("CD lecturas=%u sectores=%u fallos=%u busquedas=%u\n", cd_reads, cd_sect, cd_fail, cd_search);
    printf("temporizadores: consultas=%u interrupciones=%u | T2 cuenta=%x modo=%x\n", tacc, tirq, *(u32 *)(hwmem + 0x901000), *(u32 *)(hwmem + 0x901010));
    printf("tareas: creadas=%u setjmp=%u longjmp=%u perdidas=%u\n", coc_, cos_, coj_, colost);
    snd_stats();
    printf("audio: avisos=%u ", rad_fills);
    { u32 i; for (i = 0; i < 128; i++) { u32 *e = hev[(hevn + i) & 127]; printf("EV %u acc=%x chcr=%x tadr=%x wp=%x dctrl=%x fn=%x ra=%x t=%u\n", i, e[0], e[1], e[2], e[3], e[4], e[5], e[6], e[7]); } }
    printf("RAD: listo=%u abiertos=%u lecturas=%u cierres=%u fallos=%u otras=%u | modulos=%u memoria=%x | avisos perdidos=%u\n", rad_ready, rad_open, rad_read, rad_close, rad_bad, rad_other, modn - 1, iheap, qdrop);
    { Ctx *k = vctx; u32 a, n = 0; printf("pila:"); for (a = (u32)k->r[29][0] & ~3u; n < 45 && a < ((u32)k->r[29][0] & ~3u) + 0x4000; a += 8) { u32 v = L32(k, a), w; if (v >= 0x100010 && v < 0x500000 && !(v & 3) && !L32(k, a + 4)) { w = L32(k, v - 8); if (w >> 26 == 3 || (w >> 26 == 0 && (w & 63) == 9)) { printf(" %x", v); n++; } } } puts(""); }
    { u32 *g = (u32 *)(hwmem + 0x800000); printf("GS: pmode=%x smode2=%x dispfb1=%x display1=%x dispfb2=%x display2=%x\n", g[0], g[8], g[0x70/4], g[0x80/4], g[0x90/4], g[0xa0/4]); }
    { int k; printf("RPC:"); for (k = 0; k < 128 && rs[k].n; k++) printf(" %x/%x:%u", rs[k].s, rs[k].m, rs[k].n); puts(""); for (k = 1; k < 7; k++) if (th[k].c) printf("hilo %d ra=%x cuenta=%u\n", k, (u32)th[k].c->r[31][0], th[k].c->n); }
    printf("VIF avisos=%u pendiente=%d/%d; manejadores:", vifirqs, vif_stall, vif_pend); for (i = 0; i < nih; i++) printf(" %d:%x", ih[i].cause, ih[i].fn); puts(""); video_stats(); video_bmp("foto_fin.bmp");
    { Ctx *q = th[1].c; u32 sp = (u32)q->r[29][0], k; printf("  SPF %x cur=%d", sp, cur); for (k = 0; k < 32; k++) printf(" r%u=%llx", k, q->r[k][0]); puts("");
      for (k = sp - 0x280; k < sp + 0x80; k += 16) printf("  ST %x: %08x %08x %08x %08x\n", k, L32(q, k), L32(q, k + 4), L32(q, k + 8), L32(q, k + 12)); }
    { extern u32 cargp; u32 k, x, i = 0; Ctx *q = vctx;
      printf("CARGADOR %x lista=%x activo=%x", cargp, L32(q, cargp + 16), L32(q, cargp + 4140));
      { u32 sy = L32(q, 0x520000 - 20292); printf("\nSISTEMAS %x:", sy); for (k = 24; k < 280; k += 4) printf(" %x", L32(q, sy + k)); printf("\n"); for (k = 0; k < 12; k++) printf("gp %x ", L32(q, 0x520000 - 15840 + k * 4)); }
      for (x = cargp ? L32(q, cargp + 16) : 0; x && i < 900; x = L32(q, x + 12), i++) {
        printf("\n  [%x estado=%u h=%x : ", x, L32(q, x + 8), L32(q, x + 128));
        for (k = 0; k < 136; k++) { u8 b = L8(q, x + k); if (b > 31 && b < 127) printf("%c", b); else printf("."); } printf("]"); }
      puts(""); }
    { extern u32 repx, vt104, vt128, vt120; Ctx *q = vctx; u32 j, p = L32(q, repx + 8), o;
      printf("  REP %x f104=%x f128=%x f120=%x:", repx, vt104, vt128, vt120); for (j = 0; j < 400; j += 4) printf(" %x", L32(q, repx + j));
      printf("\n  JUG %x:", p); for (j = 0; j < 400; j += 4) printf(" %x", L32(q, p + j)); puts("");
      for (o = 0; o < 400; o += 4) { u32 v = L32(q, p + o), w; if (v > 0x600000 && v < 0x1fe0000 && (w = L32(q, v)) >= 0x4f0000 && w < 0x600000) { printf("  SUB +%x=%x:", o, v); for (j = 0; j < 160; j += 4) printf(" %x", L32(q, v + j)); puts(""); } } }
    printf("SPR bytes=%u malos=%u\n", spr_bytes, spr_bad);
    printf("hw ultimo=%x accesos=%u\n", hwlast, hwreads);
    printf("ultimos: v1=%d a0=%x a1=%x\n", (s32)c.r[3][0], (u32)c.r[4][0], (u32)c.r[5][0]);
    for (i = 0; i < 1024; i++) if (hist[i]) printf("%d:%d%s ", i, hist[i], unknown[i] ? "(?)" : "");
    puts(""); return 0;
}
