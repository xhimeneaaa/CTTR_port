/* Muestreo del hilo principal (variable PERFIL=archivo). */
static HANDLE pmain; static u32 pn; static u32 *prva;
static DWORD WINAPI prof_thr(LPVOID a) {
    char *b = (char *)GetModuleHandleA(0); CONTEXT *x = _aligned_malloc(sizeof *x, 16); (void)a;
    while (pn < 400000) { Sleep(1); SuspendThread(pmain); x->ContextFlags = CONTEXT_CONTROL; if (GetThreadContext(pmain, x)) { size_t d = (char *)x->Rip - b; prva[pn++] = d < 0x10000000 ? (u32)d : 0xffffffff; } ResumeThread(pmain); }
    return 0;
}
static void prof_start(void) { if (!getenv("PERFIL")) return; prva = calloc(400000, 4); DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &pmain, 0, 0, DUPLICATE_SAME_ACCESS); CreateThread(0, 0, prof_thr, 0, 0, 0); }
static void prof_end(void) { FILE *f; if (!pn) return; f = fopen(getenv("PERFIL"), "wb"); fwrite(prva, 4, pn, f); fclose(f); }
