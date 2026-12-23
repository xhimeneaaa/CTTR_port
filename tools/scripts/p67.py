b=open('boot.c').read()
a="if (d == 9) cop0[9] += 1000;"; assert a in b
b=b.replace(a,"if (d == 9) cop0[9] = eecount();")
b=b.replace("static u32 n47;","""/* contador del procesador: 294,912 MHz sobre el reloj real */
static u32 eecount(void) { static s64 f; LARGE_INTEGER q; if (!f) { QueryPerformanceFrequency(&q); f = q.QuadPart; } QueryPerformanceCounter(&q); return (u32)(u64)((double)q.QuadPart * (294912000.0 / (double)f)); }
static u32 n47;""",1)
open('boot.c','w').write(b)
