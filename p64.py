import re
s=open('cdvd.h').read()
i=s.index('            if (getenv("CARGA")) { static u64 z;'); j=s.index("            if (cd_reads < 3000) printf(\"CD lee t=",i); s=s[:i]+s[j:]
open('cdvd.h','w').write(s)
b=open('boot.c').read()
i=b.index("    if (!inint && !busy && (cop0[12] & 0x10000)) { int e = timer_irqs(c);"); j=b.index("    { int rc; if (thr_sys(")
b=b[:i]+'''    /* relojes, alarmas y refresco: como mucho cada ~20 microsegundos, no en cada llamada */
    if (!inint && !busy && (cop0[12] & 0x10000)) {
        static u64 nx; u64 t = __rdtsc();
        if (t >= nx || vif_pend || tpend) {
            int e = timer_irqs(c); nx = t + 50000; if (e || (e = alarm_run(c)) || (e = sched(c))) return e;
            if (tick_due()) { e = tick(c); if (!e) e = sched(c); if (e) return e; }
        }
    }
'''+b[j:]
b=b.replace("    if (n != 119) { int e = flush(c); if (e) return e; }","    if (n == 47 && qh == qt && !inint) { W(2, (u64)cur); if (++n47 & 15) return 0; }\n    if (n != 119 && qh != qt) { int e = flush(c); if (e) return e; }")
b=b.replace("int sysop(Ctx *c, u32 w, u32 pc) {","static u32 n47;\nint sysop(Ctx *c, u32 w, u32 pc) {",1)
open('boot.c','w').write(b)
t=open('threads.h').read()
t=t.replace("if (rs) *rc = sched(c);","if (rs && !((n == 66 || n == 67) && !sigw)) *rc = sched(c);")
t=t.replace("case 66: case 67: signal_sema(a0 & 255); rs = 1; break;","case 66: case 67: sigw = 0; signal_sema(a0 & 255); rs = 1; break;")
open('threads.h','w').write(t)
t=open('threads.h').read()
t=t.replace("static void wakeup(int i) {","static int sigw;\nstatic void wakeup(int i) { sigw = 1;",1); open('threads.h','w').write(t)
