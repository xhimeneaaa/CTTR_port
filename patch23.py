p='boot.c'; s=open(p).read()
def sub(a,b):
    global s
    assert s.count(a)==1,(a,s.count(a)); s=s.replace(a,b)
sub('id = t[0] >> 28 & 7; qw += q;', r'''id = t[0] >> 28 & 7; qw += q;
        if (v1n == 2000 || v1n == 6) { u32 base = id == 1 || id == 7 ? tadr + 16 : a, k; for (k = 0; k < q && k < 110; k++) { u32 *d = (u32 *)(vctx->mem + ((base + 16 * k) & 0x1fffff0)); printf("\n   %08x %08x %08x %08x", d[0], d[1], d[2], d[3]); } puts(""); }''')
sub('if (++v1n > 6 && v1n % 4000) return;','if (++v1n > 6 && v1n % 4000 && v1n != 2000) return;')
open(p,'w').write(s)
