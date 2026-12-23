p='gpu.h'; s=open(p).read()
SAMP = r'''
/* muestreador (solo para medir, GPUPROF=1): donde esta el hilo que dibuja y, si esta fuera, que funcion nuestra llamo */
#define NSMP 200000
static HANDLE smp_h; static u64 *smp_rip, *smp_cal; static volatile int smp_n, smp_fin; static u64 smp_b0, smp_b1;
static DWORD WINAPI smp_hilo(LPVOID x) { CONTEXT c; (void)x; timeBeginPeriod(1);
    while (!smp_fin && smp_n < NSMP) { Sleep(1); if (SuspendThread(smp_h) == (DWORD)-1) break; c.ContextFlags = CONTEXT_FULL;
        if (GetThreadContext(smp_h, &c)) { u64 top = c.Rip, cal = 0; int k;
            for (k = 0; k < 40; k++) { DWORD64 ib = 0; PRUNTIME_FUNCTION fe; void *hd; DWORD64 est;
                if (c.Rip >= smp_b0 && c.Rip < smp_b1) { cal = c.Rip; break; }
                fe = RtlLookupFunctionEntry(c.Rip, &ib, 0);
                if (!fe) { c.Rip = *(DWORD64 *)c.Rsp; c.Rsp += 8; } else RtlVirtualUnwind(0, ib, c.Rip, fe, &c, &hd, &est, 0);
                if (!c.Rip) break; }
            smp_rip[smp_n] = top; smp_cal[smp_n] = cal; smp_n++; }
        ResumeThread(smp_h); }
    return 0; }
static void smp_ini(void) { MODULEINFO mi; if (!getenv("GPUPROF")) return; smp_rip = malloc(NSMP * 8); smp_cal = malloc(NSMP * 8);
    smp_b0 = (u64)GetModuleHandleA(0); { IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)(smp_b0 + ((IMAGE_DOS_HEADER *)smp_b0)->e_lfanew); smp_b1 = smp_b0 + nt->OptionalHeader.SizeOfImage; } (void)mi;
    DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &smp_h, 0, 0, DUPLICATE_SAME_ACCESS); CreateThread(0, 0, smp_hilo, 0, 0, 0); }
static void smp_resumen(void) {
    char nm[64][260]; int cn[64], nm_n = 0, i, k;
    if (!smp_rip) return; smp_fin = 1;
    for (i = 0; i < smp_n; i++) { HMODULE m = 0; char f[260] = "?"; const char *b; int fuera = !(smp_rip[i] >= smp_b0 && smp_rip[i] < smp_b1);
        GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, (LPCSTR)smp_rip[i], &m); if (m) GetModuleFileNameA(m, f, 260);
        b = strrchr(f, 92); b = b ? b + 1 : f; for (k = 0; k < nm_n; k++) if (!strcmp(nm[k], b)) break; if (k == nm_n && nm_n < 64) { strcpy(nm[nm_n], b); cn[nm_n++] = 0; } if (k < 64) cn[k]++;
        if (!fuera) printf("PROFX %llx%c", smp_rip[i] - smp_b0, 10); else if (smp_cal[i]) printf("PROFY %llx%c", smp_cal[i] - smp_b0, 10); }
    printf("PROF muestras=%d%c", smp_n, 10); for (k = 0; k < nm_n; k++) if (cn[k] * 200 >= smp_n) printf("PROF %5.1f%% %s%c", 100.0 * cn[k] / smp_n, nm[k], 10);
}
'''
s = s.replace('/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */', SAMP + '/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */', 1)
o = '    gpu_on = 1;\n'; assert s.count(o) == 1; s = s.replace(o, '    gpu_on = 1; smp_ini();\n')
o = 'static void gpu_resumen(void) { '; assert s.count(o) == 1; s = s.replace(o, 'static void gpu_resumen(void) { smp_resumen(); ')
if '#include <psapi.h>' not in s: s = '#include <psapi.h>\n' + s
open(p,'w').write(s)
