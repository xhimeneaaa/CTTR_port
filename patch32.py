def sub(p,a,b):
    s=open(p).read(); assert s.count(a)==1,(p,a); open(p,'w').write(s.replace(a,b))
sub('boot.c','    int k, i, e;\n    for (k = 0; k < 4; k++) timer_step(k);','    int k, i, e; static u64 t0; if (!t0) t0 = GetTickCount64();\n    if (maxsec && GetTickCount64() - t0 > maxsec * 1000ull) return 1;\n    for (k = 0; k < 4; k++) timer_step(k);')
sub('boot.c','static int timer_irqs(Ctx *c) {','static u32 maxsec;\nstatic int timer_irqs(Ctx *c) {')
sub('boot.c','    vctx = &c; thr_init','    if (ac > 4) maxsec = (u32)atoi(av[4]);\n    vctx = &c; thr_init')
