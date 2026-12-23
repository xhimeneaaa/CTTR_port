s=open('threads.h').read()
i=s.index('    if (getenv("CARGA"))')
s=s[:i]+'''    if (getenv("CARGA")) { static u64 z; extern u32 repx, nrep; u64 q = GetTickCount64(); if (q - z >= 500 && repx) { u32 p = L32(c, repx + 8) & 0x1ffffff, o, k, sb; z = q; sb = L32(c, p + 16) & 0x1ffffff; printf("REPR t=%u iter=%u r:", (u32)q % 100000, nrep); for (k = 72; k < 92; k += 4) printf(" %x", L32(c, repx + k)); printf(" j:"); for (o = 24; o < 48; o += 4) printf(" %x", L32(c, p + o)); printf(" s:"); for (o = 100; o < 160; o += 4) printf(" %x", L32(c, sb + o)); puts(""); } }
'''+s[i:]
open('threads.h','w').write(s)
