p = 'boot.c'; s = open(p).read()
def sub(a, b):
    global s
    assert s.count(a) == 1, (a, s.count(a)); s = s.replace(a, b)
sub('#include "rt.h"\n', '#define NOMINMAX\n#define WIN32_LEAN_AND_MEAN\n#include <windows.h>\n#include "rt.h"\n')
sub("/* espera de DMA:", '#include "threads.h"\n/* espera de DMA:')
sub("    if (n == 18) {", """    if (!inint && !busy && total % 3000 == 2999) { int e = tick(c); if (!e) e = sched(c); if (e) return e; }
    { int rc; if (thr_sys(c, n, a0, a1, a2, &rc)) return rc; }
    if (n == 18) {""")
sub("W(2, 1); return flush(c);", "W(2, 1); { int e = flush(c); return e ? e : sched(c); }")
sub("vctx = &c; ", "vctx = &c; thr_init(&c); ")
sub('    printf("SPR bytes', '    { int k; for (k = 1; k < 64; k++) if (th[k].used) printf("hilo %d estado=%d prio=%d espera=%d/%d func=%x\\n", k, th[k].st, th[k].prio, th[k].wtype, th[k].wid, th[k].func); }\n    printf("cambios de hilo=%d refrescos=%u\\n", switches, ticks);\n    printf("SPR bytes')
open(p, 'w').write(s)
