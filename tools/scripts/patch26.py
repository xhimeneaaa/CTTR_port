p = 'boot.c'; s = open(p).read()
i = s.index('/* Temporizadores:'); j = s.index('/* espera de DMA:')
s = s[:i] + r'''/* Temporizadores: siguen el reloj real del PC */
static u32 tflag[4], tacc, tirq, inwt; static s64 tlast[4], qpf; static double trem[4];
static void timer_step(int k) {
    static const double hz[4] = {147456000.0, 9216000.0, 576000.0, 15625.0};
    u32 *t = (u32 *)(hwmem + 0x900000 + k * 0x800), old, cmp = t[8] & 0xffff; int fire = 0; u64 now; LARGE_INTEGER q; double d;
    if (!qpf) { QueryPerformanceFrequency(&q); qpf = q.QuadPart; }
    QueryPerformanceCounter(&q); d = tlast[k] ? (double)(q.QuadPart - tlast[k]) / qpf : 0; tlast[k] = q.QuadPart;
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
static void timer_access(u32 lo) {
    int k = lo >> 11 & 3; u32 *t = (u32 *)(hwmem + 0x900000 + k * 0x800);
    if ((lo & 0x7f0) == 0x10) { t[4] = (t[4] & ~0xc00u) | tflag[k]; tflag[k] = 0; tlast[k] = 0; timer_step(k); return; }
    if (!(lo & 0x7f0)) timer_step(k);
}
/* entrega interrupciones de temporizador pendientes, fuera de otra interrupcion */
static int timer_irqs(Ctx *c) {
    int k, i, e;
    for (k = 0; k < 4; k++) timer_step(k);
    if (inint || busy) return 0;
    for (k = 0; k < 4; k++) if (tpend >> k & 1) {
        tpend &= ~(1u << k); tirq++;
        for (i = 0; i < nih; i++) if (ih[i].cause == 9 + k && (e = callint(c, ih[i].fn, 9 + k, ih[i].arg, 0))) return e;
    }
    return 0;
}
''' + s[j:]
a = 'static void timer_access(u32 lo);\n'; assert s.count(a) == 1
s = s.replace(a, a + 'static u32 tpend;\n')
a = 'if (!inint && !busy && GetTickCount64()'; assert s.count(a) == 1
s = s.replace(a, 'if (!inint && !busy) { int e = timer_irqs(c); if (e) return e; }\n    ' + a)
open(p, 'w').write(s)
