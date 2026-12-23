p = 'boot.c'; s = open(p).read()
def sub(a, b, n=1):
    global s
    assert s.count(a) == n, (a, s.count(a)); s = s.replace(a, b)
sub("/* --- SIF/IOP minimo", '#include "cdvd.h"\n/* --- SIF/IOP minimo')
sub("S8(c, L32(c, a + 40) + k, 0); }", "S8(c, L32(c, a + 40) + k, 0);\n            if (!cdvd_rpc(c, L32(c, a + 52), L32(c, a + 32), iop + 0x1d0000, L32(c, a + 36), L32(c, a + 40), n) && nlog < 90) printf(\"  RPC sin servicio %x num=%x\\n\", L32(c, a + 52), L32(c, a + 32)); }")
sub("p[10] = p[11] = 0x1c0000;", "p[10] = p[11] = 0x1d0000;")
sub("if (at & 4) sifcmd(c, src);", "if (at & 4) sifcmd(c, src);\n            else { u32 j; for (j = 0; j < sz && dst + j < sizeof iop; j++) iop[dst + j] = L8(c, src + j); }")
sub("    if (!f) return 1;\n", "    if (!f) return 1;\n    if (ac > 3) { iso = fopen(av[3], \"rb\"); printf(\"imagen: %s\\n\", iso ? \"abierta\" : \"no se pudo abrir\"); }\n")
sub('    printf("SPR bytes', '    printf("CD lecturas=%u sectores=%u fallos=%u busquedas=%u\\n", cd_reads, cd_sect, cd_fail, cd_search);\n    printf("SPR bytes')
open(p, 'w').write(s)
