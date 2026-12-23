p = 'boot.c'; s = open(p).read()
def sub(a, b):
    global s
    assert s.count(a) == 1, (a, s.count(a)); s = s.replace(a, b)
sub("u8 *hwio(u32 a) {\n", "static void timer_access(u32 lo);\nu8 *hwio(u32 a) {\n")
sub("    hwlast = a; hwreads++;\n", "    hwlast = a; hwreads++;\n    if ((a >> 16) == 0x1000 && lo < 0x2000) { timer_access(lo); return p; }\n")
sub("/* espera de DMA:", r'''/* Temporizadores: el tiempo avanza con cada consulta, mas rapido que el real */
static u32 tflag[4], tacc, tirq, inwt;
static void timer_access(u32 lo) {
    int k = lo >> 11 & 3, fire = 0; u32 *t = (u32 *)(hwmem + 0x900000 + k * 0x800), old, now;
    if ((lo & 0x7f0) == 0x10) { t[4] = (t[4] & ~0xc00u) | tflag[k]; tflag[k] = 0; return; }
    if (lo & 0x7f0) return;
    if (!(t[4] & 0x80)) return;                         /* apagado */
    old = t[0] & 0xffff; now = old + 64;
    if (t[8] && old < (t[8] & 0xffff) && now >= (t[8] & 0xffff)) {
        tflag[k] |= 0x400; if (t[4] & 0x100) fire = 1;
        if (t[4] & 0x40) now = 0;
    }
    if (now > 0xffff) { tflag[k] |= 0x800; if (t[4] & 0x200) fire = 1; now &= 0xffff; }
    t[0] = now; tacc++;
    if (inint || busy || inwt || !vctx) return;
    inwt = 1;
    if (fire && (ien >> (9 + k) & 1)) {
        int i; tirq++;
        for (i = 0; i < nih; i++) if (ih[i].cause == 9 + k) callint(vctx, ih[i].fn, 9 + k, ih[i].arg, 0);
    }
    if (tacc % 500 == 0) { tick(vctx); inwt = 0; sched(vctx); }
    inwt = 0;
}
/* espera de DMA:''')
sub('    printf("SPR bytes', '    printf("temporizadores: consultas=%u interrupciones=%u | T2 cuenta=%x modo=%x\\n", tacc, tirq, *(u32 *)(hwmem + 0x901000), *(u32 *)(hwmem + 0x901010));\n    printf("SPR bytes')
open(p, 'w').write(s)
