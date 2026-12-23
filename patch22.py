p='boot.c'; s=open(p).read()
def sub(a,b):
    global s
    assert s.count(a)==1,(a,s.count(a)); s=s.replace(a,b)
sub('static void timer_access(u32 lo);\n', r'''static void timer_access(u32 lo);
static u32 v1n;
/* diagnostico: resumen de una cadena DMA hacia el grafico; no mueve datos */
static void v1dump(u8 *p) {
    extern Ctx *vctx; u32 tadr = *(u32 *)(p + 0x30), chcr = *(u32 *)p, n = 0, qw = 0, call = 0, id;
    u32 st[2]; int sp = 0;
    if (++v1n > 6 && v1n % 4000) return;
    printf("VIF1 #%u chcr=%x madr=%x qwc=%x tadr=%x:", v1n, chcr, *(u32 *)(p + 0x10), *(u32 *)(p + 0x20), tadr);
    if ((chcr >> 2 & 3) == 1) for (; n < 4000; n++) {
        u32 *t = (u32 *)((tadr >> 31 ? spad : vctx->mem) + (tadr & (tadr >> 31 ? 0x3ff0 : 0x1fffff0))), q = t[0] & 0xffff, a = t[1];
        id = t[0] >> 28 & 7; qw += q; if (n < 10) printf(" [%u q=%u a=%x v=%08x %08x]", id, q, a, t[2], t[3]);
        if (id == 0 || id == 7) { n++; break; }
        if (id == 1) tadr += 16 + q * 16; else if (id == 2) tadr = a; else if (id == 3 || id == 4) tadr += 16;
        else if (id == 5) { if (sp < 2) st[sp++] = tadr + 16 + q * 16; tadr = a; call++; }
        else if (id == 6) { if (!sp) { n++; break; } tadr = st[--sp]; }
    }
    printf(" etiquetas=%u qw=%u llamadas=%u\n", n, qw, call);
}
''')
sub('if (lo == 0x8000) vif0_dma(p);','if (lo == 0x9000) v1dump(p); if (lo == 0x8000) vif0_dma(p);')
sub('    printf("SPR bytes', r'''    { Ctx *k = vctx; u32 a, n = 0; printf("pila:"); for (a = (u32)k->r[29][0] & ~3u; n < 45 && a < ((u32)k->r[29][0] & ~3u) + 0x4000; a += 8) { u32 v = L32(k, a), w; if (v >= 0x100010 && v < 0x500000 && !(v & 3) && !L32(k, a + 4)) { w = L32(k, v - 8); if (w >> 26 == 3 || (w >> 26 == 0 && (w & 63) == 9)) { printf(" %x", v); n++; } } } puts(""); }
    { u32 *g = (u32 *)(hwmem + 0x800000); printf("GS: pmode=%x smode2=%x dispfb1=%x display1=%x dispfb2=%x display2=%x\n", g[0], g[8], g[0x70/4], g[0x80/4], g[0x90/4], g[0xa0/4]); }
    printf("SPR bytes''')
open(p,'w').write(s)
