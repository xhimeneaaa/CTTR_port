def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
sub('threads.h',
 ('''    for (i = 0; i < 32; i++) if (alarms[i].used) {
        if (alarms[i].left > 312) { alarms[i].left -= 312; continue; }
        alarms[i].used = 0;
''','''    return alarm_run(c);
}
static int alarm_run(Ctx *c) {
    int i, e; u64 now = usec();
    for (i = 0; i < 32; i++) if (alarms[i].used && now >= alarms[i].at) {
        alarms[i].used = 0;
'''),
 ('static int tick(Ctx *c) {','''static u64 usec(void) { static LARGE_INTEGER f; LARGE_INTEGER q; if (!f.QuadPart) QueryPerformanceFrequency(&f); QueryPerformanceCounter(&q); return (u64)(q.QuadPart / (double)f.QuadPart * 1e6); }
static int alarm_run(Ctx *c);
static int tick(Ctx *c) {'''),
 ('struct { int used; u32 left, cb, arg; }','struct { int used; u32 cb, arg; u64 at; }'),
 ('alarms[i].left = a0 & 0xffff;','alarms[i].at = usec() + (a0 & 0xffff) * 64;'),
 ('        if ((e = flush(c)) || (e = tick(c)))','        if ((e = flush(c)) || (e = idle_step(c)))'),
 ('static int sched(Ctx *c);','static int idle_step(Ctx *c); static int sched(Ctx *c);'),
 ('if (++idle > 2000)','if (++idle > 200000)'))
sub('boot.c',
 ('if (!inint && !busy) { int e = timer_irqs(c); if (e) return e; }','if (!inint && !busy) { int e = timer_irqs(c); if (e || (e = alarm_run(c)) || (e = sched(c))) return e; }'),
 ('/* espera de DMA:','''/* nadie listo: deja pasar el tiempo real hasta que algo despierte */
static u64 lasttick;
static int idle_step(Ctx *c) {
    int e = timer_irqs(c); if (e || (e = alarm_run(c))) return e;
    if (GetTickCount64() - lasttick >= 20) { lasttick = GetTickCount64(); return tick(c); }
    SwitchToThread(); return 0;
}
/* espera de DMA:'''),
 ('static u64 lasttick;\nint sysop','int sysop'))
