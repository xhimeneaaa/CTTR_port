def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp.py',
("or (op == 17 and (w >> 21 & 31) == 8)", "or (op in (16, 17) and (w >> 21 & 31) == 8)"),
("    if op == 17: return ('c->cc'", "    if op == 16: return ('cpcond()' if t & 1 else '!cpcond()'), bool(t & 2)\n    if op == 17: return ('c->cc'"),
("extern u8*hwmem,*spad;", "extern u8*hwmem,*spad;int cpcond(void);"),
("#define P(a) (c->mem+((a)&0x1ffffff))", "#define cpcond() 1\n#define P(a) (c->mem+((a)&0x1ffffff))"))
sub('make_difftest_full.py',
("        elif op == 17 and rs == 8:", "        elif op == 16 and rs == 8: tk = bool(rt & 1); likely = bool(rt & 2)\n        elif op == 17 and rs == 8:"))
sub('vu0.h',
("static u8 *dmaptr(", "static u32 spr_bytes, spr_bad;\nstatic u8 *dmaptr("))
s = open('vu0.h').read() + r'''
/* DMA de memoria rapida: 0xd000 desde SPR, 0xd400 hacia SPR */
static void spr_copy(u32 ram, u32 *sadr, u32 qwc, int to) {
    u32 k;
    for (k = 0; k < qwc; k++, ram += 16, *sadr = (*sadr + 16) & 0x3ff0) {
        u8 *r = vctx->mem + (ram & 0x1fffff0), *s = spad + (*sadr & 0x3ff0);
        if (to) memcpy(s, r, 16); else memcpy(r, s, 16);
        spr_bytes += 16;
    }
}
static void spr_dma(u8 *ch, int to) {
    u32 chcr = *(u32 *)ch, *madr = (u32 *)(ch + 16), *qwc = (u32 *)(ch + 32), *tadr = (u32 *)(ch + 48), *sadr = (u32 *)(ch + 0x80), n;
    u32 mod = chcr >> 2 & 3;
    if (mod == 0) { spr_copy(*madr, sadr, *qwc & 0xffff, to); *madr += (*qwc & 0xffff) * 16; *qwc = 0; return; }
    if (mod != 1 || !to) { spr_bad++; return; }
    if (*qwc & 0xffff) spr_copy(*madr, sadr, *qwc & 0xffff, 1);
    *qwc = 0;
    for (n = 0; n < 4096; n++) {
        u32 *t = (u32 *)dmaptr(*tadr), id = t[0] >> 28 & 7, q = t[0] & 0xffff, ad = t[1];
        u32 data = id == 0 || id == 3 || id == 4 ? ad : *tadr + 16;
        if (id == 5 || id == 6) { spr_bad++; return; }
        spr_copy(data, sadr, q, 1);
        *tadr = id == 2 ? ad : id == 1 ? *tadr + 16 + q * 16 : *tadr + 16;
        if (id == 0 || id == 7) return;
    }
}
'''
open('vu0.h', 'w').write(s)
sub('boot.c',
("int sysop(Ctx *c, u32 w, u32 pc) {\n", "/* espera de DMA: completa lo pendiente y devuelve cierto */\nint cpcond(void) { u32 k; for (k = 0x8000; k < 0xe000; k += 0x400) hwio(0x10000000 + k); return 1; }\nint sysop(Ctx *c, u32 w, u32 pc) {\n"),
("if (lo == 0x8000) vif0_dma(p);", "if (lo == 0x8000) vif0_dma(p); else if (lo == 0xd000) spr_dma(p, 0); else if (lo == 0xd400) spr_dma(p, 1);"),
('    printf("hw ultimo', '    printf("SPR bytes=%u malos=%u\\n", spr_bytes, spr_bad);\n    printf("hw ultimo'))
