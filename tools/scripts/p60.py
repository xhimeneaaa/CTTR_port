s=open('threads.h').read()
a='printf("IMAGENES %.1f'
i=s.index("    { static u32 lf, nf;")
s=s[:i]+'''    if (getenv("CARGA")) { static u64 z; static u32 lr, lt, lq; static u64 k0, k1; extern u32 video_fin, cargaidle; static u32 li, lv; u64 q = GetTickCount64(); if (!k1) k1 = q; if (q - z >= 1000) { u64 cy = 0; QueryThreadCycleTime(GetCurrentThread(), &cy); printf("CARGA t=%u lect=%u cds=%u ticks=%u ocio=%u img=%u Mcic=%u@n", (u32)(q - k1) / 1000, rad_read - lr, cd_sect - lq, ticks - lt, cargaidle - li, video_fin - lv, (u32)((cy - k0) >> 20)); lr = rad_read; lq = cd_sect; lt = ticks; li = cargaidle; lv = video_fin; k0 = cy; z = q; } }
'''.replace('@',chr(92))+s[i:]
open('threads.h','w').write(s)
b=open('boot.c').read()
b=b.replace("static u64 lasttick;\nstatic int idle_step(Ctx *c) {\n","static u64 lasttick; \nstatic int idle_step(Ctx *c) {\n    { static u64 p; u64 n = usec(); if (n - p < 2000) { cargus += n - p; cargaidle = (u32)(cargus / 1000); } p = n; }\n").replace("/* Temporizadores: siguen","u32 cargaidle; static u64 cargus;\n/* Temporizadores: siguen",1)
b=b.replace('#include "threads.h"','extern u32 cargaidle;\n#include "threads.h"',1)
open('boot.c','w').write(b)
