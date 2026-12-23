b=open('boot.c').read()
a="    if ((a >> 16) == 0x1000 && lo < 0x2000) { timer_access(lo); return p; }"
assert b.count(a)==1
b=b.replace(a,"    if (!(++hwpoll & 255)) hw_tick();   /* bucles que esperan al hardware: tambien reciben el refresco */\n"+a)
b=b.replace("u8 *hwio(u32 a) {","static u32 hwpoll; static void hw_tick(void);\nu8 *hwio(u32 a) {",1)
b=b.replace("u32 cargaidle; static u64 cargus;","u32 cargaidle; static u64 cargus; ",1)
a="/* espera de DMA: completa"
b=b.replace(a,'''static u32 hwticks;
static void hw_tick(void) {
    static u64 nx; static int in; u64 t = __rdtsc(); u32 sh;
    if (in || inint || busy || !(cop0[12] & 0x10000) || t < nx) return;
    in = 1; nx = t + 200000; (void)sh;
    if (tick_due()) { int e = tick(vctx); hwticks++; if (e) fatal = e; }
    in = 0;
}
'''+a,1)
open('boot.c','w').write(b)
