p='boot.c'; s=open(p).read()
def sub(a,b):
    global s
    assert s.count(a)==1,(a,s.count(a)); s=s.replace(a,b)
sub('        if (call) { n = L32(c, a + 44);', '        if (call) { u32 x = L32(c, a + 52), y = L32(c, a + 32); for (k = 0; k < 128 && rs[k].n && (rs[k].s != x || rs[k].m != y); k++); if (k < 128) { rs[k].s = x; rs[k].m = y; if (!rs[k].n++) printf("RPC nuevo %x num=%x a los %d\n", x, y, total); } }\n        if (call) { n = L32(c, a + 44);')
sub('static int nsin;','static struct { u32 s, m, n; } rs[128]; static int nsin;')
sub('nsin++ < 150','nsin++ < 40')
sub('    printf("SPR bytes','    { int k; printf("RPC:"); for (k = 0; k < 128 && rs[k].n; k++) printf(" %x/%x:%u", rs[k].s, rs[k].m, rs[k].n); puts(""); for (k = 1; k < 7; k++) if (th[k].c) printf("hilo %d ra=%x cuenta=%u\n", k, (u32)th[k].c->r[31][0], th[k].c->n); }\n    printf("SPR bytes')
open(p,'w').write(s)
