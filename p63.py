s=open('cdvd.h').read()
a="if (cd_reads < 3000) printf(\"CD lee t="; assert a in s
s=s.replace(a,'if (getenv("CARGA")) { static u64 z; u64 n = usec(); printf("CDT %.1f ms dt=%.1f\n", n / 1000.0, (n - z) / 1000.0); z = n; }\n            '+a,1)
s=s.replace("static FILE *iso;","static u64 usec(void); static FILE *iso;",1)
open('cdvd.h','w').write(s)
