b=open('boot.c').read()
b=b.replace("    if (GetTickCount64() - lasttick >= 20) { lasttick = GetTickCount64(); return tick(c); }","    if (tick_due()) return tick(c);")
a="GetTickCount64() - lasttick >= 20) { lasttick = GetTickCount64();  int e = tick(c);"; assert a in b
b=b.replace(a,"tick_due()) { int e = tick(c);")
b=b.replace("static u64 lasttick; \n","""/* refresco PAL de 50 Hz con reloj preciso; si hay atraso grande no se acumula */
static int tick_due(void) { static u64 nx; u64 n = usec(); if (n < nx) return 0; nx = n - nx > 40000 ? n + 20000 : nx + 20000; return 1; }
""",1)
open('boot.c','w').write(b)
c=open('cdvd.h').read(); c=c.replace('printf("CD busca %','printf("CD busca (t=%u ms) %',1).replace('ret, lbn, z);\n        if (ret && dst)','ret, lbn, z);\n        if (ret && dst)')
c=c.replace('-> %u lbn=%u bytes=%u\n", d + o, ret','-> %u lbn=%u bytes=%u\n", (u32)(GetTickCount64() % 1000000), d + o, ret',1); open('cdvd.h','w').write(c)
