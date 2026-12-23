p='gpu.h'; s=open(p).read()
SAMP = r'''
/* muestreador (solo para medir, GPUPROF=1): donde esta el hilo que dibuja cada milisegundo */
#define NSMP 200000
static HANDLE smp_h; static u64 *smp_rip; static volatile int smp_n, smp_fin;
static DWORD WINAPI smp_hilo(LPVOID x) { CONTEXT c; (void)x; timeBeginPeriod(1);
    while (!smp_fin && smp_n < NSMP) { Sleep(1); if (SuspendThread(smp_h) == (DWORD)-1) break; c.ContextFlags = CONTEXT_CONTROL; if (GetThreadContext(smp_h, &c)) smp_rip[smp_n++] = c.Rip; ResumeThread(smp_h); }
    return 0; }
static void smp_ini(void) { if (!getenv("GPUPROF")) return; smp_rip = malloc(NSMP * 8); DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &smp_h, 0, 0, DUPLICATE_SAME_ACCESS); CreateThread(0, 0, smp_hilo, 0, 0, 0); }
static int smp_cmp(const void *a, const void *b) { u64 x = *(const u64 *)a, y = *(const u64 *)b; return x < y ? -1 : x > y; }
static void smp_resumen(void) {
    char nm[64][260]; int cn[64], nm_n = 0, i, k; HMODULE base = GetModuleHandleA(0); static u64 ex[NSMP]; int ne = 0;
    if (!smp_rip) return; smp_fin = 1;
    for (i = 0; i < smp_n; i++) { HMODULE m = 0; char f[260] = "?"; const char *b;
        GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, (LPCSTR)smp_rip[i], &m); if (m) GetModuleFileNameA(m, f, 260);
        if (m == base) ex[ne++] = smp_rip[i] - (u64)base;
        b = strrchr(f, 92); b = b ? b + 1 : f; for (k = 0; k < nm_n; k++) if (!strcmp(nm[k], b)) break; if (k == nm_n && nm_n < 64) { strcpy(nm[nm_n], b); cn[nm_n++] = 0; } if (k < 64) cn[k]++; }
    printf("PROF muestras=%d%c", smp_n, 10); for (k = 0; k < nm_n; k++) if (cn[k] * 200 >= smp_n) printf("PROF %5.1f%% %s%c", 100.0 * cn[k] / smp_n, nm[k], 10);
    qsort(ex, ne, 8, smp_cmp); for (i = 0; i < ne; i++) printf("PROFX %llx%c", ex[i], 10);
}
'''
s = s.replace('/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */', SAMP + '/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */', 1)
o = '    gpu_on = 1;\n'; assert s.count(o) == 1; s = s.replace(o, '    gpu_on = 1; smp_ini();\n')
o = 'static void gpu_resumen(void) { '; assert s.count(o) == 1; s = s.replace(o, 'static void gpu_resumen(void) { smp_resumen(); ')
open(p,'w').write(s)
