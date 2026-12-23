def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp.py',
("extern u8*hwmem,*spad;", "extern u8*hwmem,*spad;u8*hwio(u32);"),
("return a>=0x10000000?hwmem+(a&0xffffff):", "if((a>>16)==0x1000||(a>>16)==0x1200)return hwio(a);return a>=0x10000000?hwmem+(a&0xffffff):"))
sub('boot.c',
("u8 *hwmem, *spad;\n", r'''u8 *hwmem, *spad;
static u32 dmacount[16], hwlast, hwreads;
/* Registros: 0x1000xxxx y 0x1200xxxx en zonas separadas. El DMA termina al consultarlo; no mueve datos. */
u8 *hwio(u32 a) {
    u8 *p = hwmem + ((a >> 16) == 0x1200 ? 0x800000 : 0) + (a & 0xffff);
    u32 *r = (u32 *)p, lo = a & 0xffff;
    hwlast = a; hwreads++;
    if ((a >> 16) == 0x1000) {
        if (lo >= 0x8000 && lo < 0xe000 && !(lo & 0x3ff) && (*r & 0x100)) { dmacount[(lo >> 10) & 15]++; *r &= ~0x100u; }
    } else if (lo == 0x1000) *r = 0x0a | ((hwreads >> 10 & 1) << 13) | 0x4000;  /* CSR: VSINT, FINISH, campo, FIFO vacia */
    return p;
}
'''),
('    printf("ultimos:', '    { int k; for (k = 0; k < 16; k++) if (dmacount[k]) printf("DMA 0x1000%x: %u  ", 0x8000 + k * 0x400, dmacount[k]); }\n    printf("hw ultimo=%x accesos=%u\\n", hwlast, hwreads);\n    printf("ultimos:'))
