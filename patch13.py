def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp_full.py', ("if x is None and (w >> 26 == 16 or", "if x is None and (w >> 26 == 16 or (w >> 26 == 18 and w >> 25 & 1) or"))
sub('boot.c',
("u8 *hwmem, *spad;\n", "u8 *hwmem, *spad;\n#include \"vu0.h\"\n"),
("== 0x1200 ? 0x800000 : 0)", "== 0x1200 ? 0x800000 : 0x900000)"),
("& 63]++; *r &= ~0x100u; }", "& 63]++; if (lo == 0x8000) vif0_dma(p); *r &= ~0x100u; }"),
("    s32 v = (s32)R(3), n =", """    if (w >> 26 == 18) {
        int fn = w & 63, e;
        if (fn == 56) { hwio(0x10008000); return vrun(c, (w >> 6 & 0x7fff) * 8); }
        if (fn == 57) { hwio(0x10008000); return vrun(c, c->vi[27] * 8); }
        e = vlower(c, w); return e ? vupper(c, w) : 0;
    }
    s32 v = (s32)R(3), n ="""),
("    c.vf[0][3] = ", "    vctx = &c; c.vf[0][3] = "),
('    printf("hw ultimo', '    printf("VU0 lanzados=%u pasos=%u malos=%u | VIF0 mpg=%u unpack=%u malos=%u\\n", vu_runs, vu_steps, vu_bad, vif_mpg, vif_unpack, vif_bad);\n    printf("hw ultimo'))
