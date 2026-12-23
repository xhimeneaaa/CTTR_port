def sub(p,a,b):
    s=open(p).read(); assert s.count(a)==1,(p,a); open(p,'w').write(s.replace(a,b))
sub('iopsrv.h','static int iop_rpc(','#include "pad.h"\nstatic int iop_rpc(')
sub('iopsrv.h','    if (sid == 0x80000003u) {','    if (sid == 0x80000100u) return pad_rpc(c, w, rb, rn);\n    if (sid == 0x80000003u) {')
sub('threads.h','    vsync_flags();\n    if','    vsync_flags(); pad_tick(c);\n    if')
sub('boot.c','    vctx = &c; thr_init','    pad_auto = getenv("MANDO_AUTO") != 0;\n    vctx = &c; thr_init')
sub('boot.c','''printf("cambios de hilo=''','''printf("mando:"); { int k; for (k = 0; k < 32; k++) if (pad_calls[k]) printf(" %d:%u", k, pad_calls[k]); printf(" refrescos=%u modo=%x\n", pad_frame[0], pad_mode); } printf("cambios de hilo=''')
