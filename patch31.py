def sub(p,a,b):
    s=open(p).read(); assert s.count(a)==1,(p,a); open(p,'w').write(s.replace(a,b))
sub('boot.c','u8 *hwio(u32 a) {','static void vsync_flags(void);\nu8 *hwio(u32 a) {')
sub('boot.c','    if ((a >> 16) == 0x1000) {\n        if (lo >= 0x8000','    if ((a >> 16) == 0x1000) {\n        if (lo == 0xf000) vsync_flags();   /* INTC_STAT: el refresco se da por ocurrido, con sus avisos */\n        if (lo >= 0x8000')
sub('threads.h','''    if (vsf0) S32(c, vsf0, 1);
    if (vsf1) S64(c, vsf1, (u64)(0x0a | (ticks & 1) << 13));
    vsf0 = vsf1 = 0;
''','    vsync_flags();\n')
sub('threads.h','static int tick(Ctx *c) {','''static void vsync_flags(void) {
    Ctx *c = vctx;
    if (vsf0) S32(c, vsf0, 1);
    if (vsf1) S64(c, vsf1, (u64)(0x0a | (ticks & 1) << 13));
    vsf0 = vsf1 = 0;
}
static int tick(Ctx *c) {''')
