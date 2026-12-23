s=open('threads.h').read()
i=s.index('    if (getenv("CARGA"))')
s=s[:i]+'''    if (getenv("PILA")) { static u64 z; static int nn; u64 q = GetTickCount64(); if (q - z >= 700 && nn++ < 60) { u32 sp = (u32)c->r[29][0] & 0x1ffffff, k, n = 0; z = q; printf("PILA th=%d pc=%x ra=%x:", cur, c->cur, (u32)c->r[31][0]); for (k = 0; k < 0x2000 && n < 26; k += 4) { u32 v = L32(c, sp + k), w; if (v > 0x100008 && v < 0x500000 && !(v & 3)) { w = L32(c, v - 8); if (w >> 26 == 3 || ((w >> 26) == 0 && (w & 63) == 9)) { printf(" %x", v); n++; } } } puts(""); } }
'''+s[i:]
open('threads.h','w').write(s)
