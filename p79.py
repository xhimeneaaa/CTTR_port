def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
NL=chr(92)+'n'
sub('gsq.h',("while ((u64)(gqp + z + need - gqr) > GQLIM) { gq_pub(); _mm_pause(); }","if ((u64)(gqp + z + need - gqr) > GQLIM) { u64 t = __rdtsc(); while ((u64)(gqp + z + need - gqr) > GQLIM) { gq_pub(); _mm_pause(); } tc_gqw += __rdtsc() - t; }"),
 ("static u8 *gq;","u64 tc_gqw; static u8 *gq;"))
sub('threads.h',("vu0 %.0f%% ventana %.0f%%"+NL,"vu0 %.0f%% ventana %.0f%% espera GS %.0f%% pasos %.1fM"+NL),("tc_frm / d); o = z;","tc_frm / d, tc_gqw / d, v1_steps / 1e6 / (q - n0) * 1000); o = z; tc_gqw = 0; v1_steps = 0;"),("extern u64 tc_ras,","extern u32 v1_steps; extern u64 tc_gqw, tc_ras,"))
sub('video.c',("static Ctx V; static u32 v1_runs, v1_steps,","u32 v1_steps; static Ctx V; static u32 v1_runs,"))
