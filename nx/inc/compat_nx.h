/* Capa minima para compilar el port en la Switch (libnx) sin tocar el codigo del PC.
   Imita lo justo de Windows/MSVC que usa el emulador. */
#ifndef COMPAT_NX_H
#define COMPAT_NX_H
#include <switch.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <malloc.h>
#include <pthread.h>
#include <sys/stat.h>
#include <unistd.h>

/* ---- palabras clave de MSVC ---- */
#define __forceinline inline __attribute__((always_inline))
#define __declspec(x) __dsp_##x
#define __dsp_thread __thread
#define __dsp_noinline __attribute__((noinline))
#define __dsp_dllexport
#define __dsp_align(n) __attribute__((aligned(n)))
#define _ReturnAddress() __builtin_return_address(0)
#define _WriteBarrier() __asm__ volatile("" ::: "memory")
#define _ReadWriteBarrier() __asm__ volatile("" ::: "memory")
#define WINAPI
#define CALLBACK
#define NOMINMAX

/* ---- tipos ---- */
typedef uint32_t DWORD; typedef int32_t LONG; typedef int64_t LONG64; typedef uint32_t UINT; typedef int BOOL; typedef uint16_t WORD; typedef uint8_t BYTE;
typedef void *HANDLE, *LPVOID, *HMODULE, *HWND; typedef uintptr_t ULONG_PTR, SIZE_T, DWORD_PTR; typedef char CHAR;
typedef union { struct { uint32_t LowPart; int32_t HighPart; }; int64_t QuadPart; } LARGE_INTEGER;
typedef struct { DWORD dwNumberOfProcessors; } SYSTEM_INFO;
typedef DWORD (*LPTHREAD_START_ROUTINE)(LPVOID);
#define INVALID_HANDLE_VALUE ((HANDLE)(intptr_t)-1)
#define TRUE 1
#define FALSE 0
#define INFINITE 0xffffffffu
#define ABOVE_NORMAL_PRIORITY_CLASS 0
#define THREAD_PRIORITY_ABOVE_NORMAL 0
#define THREAD_PRIORITY_HIGHEST 0
#define THREAD_PRIORITY_TIME_CRITICAL 0
#define DUPLICATE_SAME_ACCESS 0
#define CONTEXT_CONTROL 0
typedef struct { uint64_t Rip; DWORD ContextFlags; } CONTEXT;

/* ---- reloj ---- */
static inline uint64_t nx_ns(void) { return armTicksToNs(armGetSystemTick()); }
static inline uint64_t GetTickCount64(void) { return nx_ns() / 1000000ull; }
static inline DWORD GetTickCount(void) { return (DWORD)GetTickCount64(); }
static inline DWORD timeGetTime(void) { return (DWORD)GetTickCount64(); }
static inline UINT timeBeginPeriod(UINT p) { (void)p; return 0; }
static inline BOOL QueryPerformanceCounter(LARGE_INTEGER *q) { q->QuadPart = (int64_t)armGetSystemTick(); return 1; }
static inline BOOL QueryPerformanceFrequency(LARGE_INTEGER *q) { q->QuadPart = (int64_t)armGetSystemTickFreq(); return 1; }
/* el codigo usa __rdtsc como reloj de ~3 GHz (plazos y estadisticas) */
static inline uint64_t __rdtsc(void) { return nx_ns() * 3ull; }
static inline void __cpuid(int r[4], int f) { r[0] = r[1] = r[2] = r[3] = 0; if (f == 7 && getenv("CONAVX")) r[1] = 1 << 5; }   /* AVX2 imitado con NEON: resulto mas lento, apagado salvo CONAVX */

/* ---- hilos ---- */
typedef struct { LPTHREAD_START_ROUTINE f; LPVOID a; Thread t; } nx_thr_arg;
static void nx_thr_tramp(void *p) { nx_thr_arg *t = (nx_thr_arg *)p; t->f(t->a); }
/* hilos de libnx repartidos entre los nucleos 1 y 2 (el 0 es del hilo principal del juego) */
static inline HANDLE CreateThread(void *sa, SIZE_T st, LPTHREAD_START_ROUTINE f, LPVOID a, DWORD fl, DWORD *id) {
    static int nx_core = 0; nx_thr_arg *t = calloc(1, sizeof *t); (void)sa; (void)fl; (void)id; t->f = f; t->a = a;
    if (R_FAILED(threadCreate(&t->t, nx_thr_tramp, t, 0, st > (1u << 20) ? st : (4u << 20), 0x2C, 1 + (nx_core++ & 1)))) { free(t); return 0; }
    threadStart(&t->t); return (HANDLE)t;
}
static inline BOOL CloseHandle(HANDLE h) { (void)h; return 1; }
static inline void Sleep(DWORD ms) { svcSleepThread((int64_t)ms * 1000000ll); }
static inline BOOL SwitchToThread(void) { svcSleepThread(0); return 1; }
static inline HANDLE GetCurrentThread(void) { return 0; }
static inline HANDLE GetCurrentProcess(void) { return 0; }
static inline DWORD GetCurrentThreadId(void) { return (DWORD)(uintptr_t)pthread_self(); }
static inline BOOL SetPriorityClass(HANDLE h, DWORD c) { (void)h; (void)c; return 1; }
static inline BOOL SetThreadPriority(HANDLE h, int p) { (void)h; (void)p; return 1; }
static inline BOOL DuplicateHandle(HANDLE a, HANDLE b, HANDLE c, HANDLE *d, DWORD e, BOOL f, DWORD g) { (void)a; (void)b; (void)c; (void)e; (void)f; (void)g; if (d) *d = 0; return 0; }
static inline DWORD SuspendThread(HANDLE h) { (void)h; return 0; }
static inline DWORD ResumeThread(HANDLE h) { (void)h; return 0; }
static inline BOOL GetThreadContext(HANDLE h, CONTEXT *c) { (void)h; (void)c; return 0; }
static inline void GetSystemInfo(SYSTEM_INFO *s) { s->dwNumberOfProcessors = 6; }   /* el codigo resta 4: 2 hilos de dibujo */
static inline HMODULE GetModuleHandleA(const char *n) { (void)n; return 0; }
static inline void ExitProcess(UINT c) { exit((int)c); }

/* ---- atomicos ---- */
#define InterlockedIncrement(p) __atomic_add_fetch((p), 1, __ATOMIC_SEQ_CST)
#define InterlockedDecrement(p) __atomic_sub_fetch((p), 1, __ATOMIC_SEQ_CST)
#define InterlockedIncrement64(p) __atomic_add_fetch((p), 1, __ATOMIC_SEQ_CST)
#define InterlockedExchange(p, v) __atomic_exchange_n((p), (v), __ATOMIC_SEQ_CST)
#define InterlockedExchange64(p, v) __atomic_exchange_n((p), (v), __ATOMIC_SEQ_CST)
#define InterlockedOr(p, v) __atomic_fetch_or((p), (v), __ATOMIC_SEQ_CST)
#define InterlockedAdd(p, v) __atomic_add_fetch((p), (v), __ATOMIC_SEQ_CST)
#define InterlockedCompareExchange(p, n, o) __sync_val_compare_and_swap((p), (o), (n))
/* espera por direccion: Mutex + CondVar por cubeta en vez de polling cada 20 us */
typedef struct { Mutex m; CondVar c; } nx_wait_bkt;
extern nx_wait_bkt nx_wb[32];
static inline BOOL WaitOnAddress(volatile void *a, void *cmp, SIZE_T n, DWORD ms) {
    nx_wait_bkt *b = &nx_wb[((uintptr_t)a >> 3) & 31];
    u64 lim = ms == INFINITE ? UINT64_MAX : (u64)ms * 1000000ull;
    mutexLock(&b->m);
    if (!memcmp((const void *)a, cmp, n)) condvarWaitTimeout(&b->c, &b->m, lim);
    mutexUnlock(&b->m);
    return memcmp((const void *)a, cmp, n) != 0;
}
static inline void WakeByAddressAll(void *a) {
    nx_wait_bkt *b = &nx_wb[((uintptr_t)a >> 3) & 31];
    mutexLock(&b->m);
    condvarWakeAll(&b->c);
    mutexUnlock(&b->m);
}
static inline void WakeByAddressSingle(void *a) {
    nx_wait_bkt *b = &nx_wb[((uintptr_t)a >> 3) & 31];
    mutexLock(&b->m);
    condvarWakeOne(&b->c);
    mutexUnlock(&b->m);
}

/* ---- cerrojos ---- */
typedef struct { pthread_mutex_t m; int ok; } SRWLOCK;
#define SRWLOCK_INIT { PTHREAD_MUTEX_INITIALIZER, 1 }
static inline void AcquireSRWLockExclusive(SRWLOCK *l) { pthread_mutex_lock(&l->m); }
static inline void ReleaseSRWLockExclusive(SRWLOCK *l) { pthread_mutex_unlock(&l->m); }
static inline void AcquireSRWLockShared(SRWLOCK *l) { pthread_mutex_lock(&l->m); }
static inline void ReleaseSRWLockShared(SRWLOCK *l) { pthread_mutex_unlock(&l->m); }
typedef struct { pthread_mutex_t m; } CRITICAL_SECTION;
static inline void InitializeCriticalSection(CRITICAL_SECTION *c) { pthread_mutexattr_t a; pthread_mutexattr_init(&a); pthread_mutexattr_settype(&a, PTHREAD_MUTEX_RECURSIVE); pthread_mutex_init(&c->m, &a); }
static inline void EnterCriticalSection(CRITICAL_SECTION *c) { pthread_mutex_lock(&c->m); }
static inline void LeaveCriticalSection(CRITICAL_SECTION *c) { pthread_mutex_unlock(&c->m); }
/* eventos: solo se usan para dormir con plazo */
static inline HANDLE CreateEventA(void *a, BOOL m, BOOL s, const char *n) { (void)a; (void)m; (void)s; (void)n; return (HANDLE)(uintptr_t)1; }
static inline BOOL SetEvent(HANDLE h) { (void)h; return 1; }
static inline DWORD WaitForSingleObject(HANDLE h, DWORD ms) { (void)h; Sleep(ms == INFINITE ? 20 : ms); return 0x102; }

/* ---- memoria y archivos ---- */
static inline void *_aligned_malloc(size_t n, size_t a) { return memalign(a, n); }
static inline void _aligned_free(void *p) { free(p); }
static inline BOOL CreateDirectoryA(const char *p, void *s) { char o[512]; int i; (void)s; for (i = 0; p[i] && i < 511; i++) o[i] = p[i] == 92 ? '/' : p[i]; o[i] = 0; return mkdir(o, 0777) == 0; }
static inline FILE *_popen(const char *c, const char *m) { (void)c; (void)m; return 0; }
static inline int _pclose(FILE *f) { (void)f; return 0; }
#define GENERIC_READ 0
#define GENERIC_WRITE 0
#define FILE_SHARE_READ 0
#define FILE_SHARE_WRITE 0
#define OPEN_EXISTING 0
static inline HANDLE CreateFileA(const char *p, DWORD a, DWORD b, void *c, DWORD d, DWORD e, HANDLE f) { (void)p; (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; return INVALID_HANDLE_VALUE; }
static inline BOOL WriteFile(HANDLE h, const void *b, DWORD n, DWORD *w, void *o) { (void)h; (void)b; (void)n; (void)o; if (w) *w = 0; return 0; }

/* ---- fibras (hilos del juego): cambio de contexto propio en ARM64 ---- */
typedef struct nx_fib { uint64_t regs[22]; void (*f)(void *); void *arg; void *stk; } nx_fib;
void nx_fib_swap(uint64_t *save, const uint64_t *load);
void nx_fib_entry(void);
static __thread nx_fib *nx_fib_cur;
static inline LPVOID ConvertThreadToFiber(LPVOID p) { nx_fib *f = calloc(1, sizeof *f); (void)p; nx_fib_cur = f; return f; }
static inline LPVOID GetCurrentFiber(void) { return nx_fib_cur; }
static inline LPVOID CreateFiberEx(SIZE_T commit, SIZE_T reserve, DWORD fl, void (*fn)(void *), LPVOID arg) {
    nx_fib *f = calloc(1, sizeof *f); size_t n = reserve > (16u << 20) ? (16u << 20) : reserve < (1u << 20) ? (1u << 20) : reserve; (void)commit; (void)fl;
    f->stk = memalign(16, n); f->f = fn; f->arg = arg;
    f->regs[11] = (uint64_t)(uintptr_t)nx_fib_entry;                       /* x30: arranque */
    f->regs[12] = ((uint64_t)(uintptr_t)f->stk + n) & ~15ull;              /* sp */
    f->regs[0] = (uint64_t)(uintptr_t)f;                                   /* x19: la propia fibra */
    return f;
}
static inline void SwitchToFiber(LPVOID to) { nx_fib *a = nx_fib_cur, *b = (nx_fib *)to; nx_fib_cur = b; nx_fib_swap(a->regs, b->regs); }
static inline void DeleteFiber(LPVOID f) { (void)f; }

/* ---- control de redondeo: MXCSR de x86 -> FPCR de ARM ---- */
static inline uint32_t nx_getcsr(void) {
    uint64_t r; __asm__ volatile("mrs %0, fpcr" : "=r"(r)); uint32_t m = 0x1f80, rm = (uint32_t)(r >> 22) & 3;
    m |= (rm == 3 ? 3u : rm == 1 ? 2u : rm == 2 ? 1u : 0u) << 13; if (r >> 24 & 1) m |= 0x8040; return m;
}
static inline void nx_setcsr(uint32_t m) {
    uint64_t r, o; uint32_t rc = m >> 13 & 3; __asm__ volatile("mrs %0, fpcr" : "=r"(o));
    r = o & ~((3ull << 22) | (1ull << 24)); r |= (uint64_t)(rc == 3 ? 3 : rc == 2 ? 1 : rc == 1 ? 2 : 0) << 22; if (m & 0x8040) r |= 1ull << 24;
    if (r != o) __asm__ volatile("msr fpcr, %0" : : "r"(r));
}

/* ---- archivos: rutas con \ de Windows -> /, busqueda de archivos ---- */
#include <dirent.h>
#include <strings.h>
#include <ctype.h>
static inline const char *nx_ruta(const char *p, char *o) { int i; for (i = 0; p[i] && i < 511; i++) o[i] = p[i] == 92 ? '/' : p[i]; o[i] = 0; return o; }
/* ISO partida en trozos (para tarjetas FAT32): nombre.0, nombre.1, ... de 1 GiB cada uno salvo el ultimo */
typedef struct { FILE *f[16]; int n; int64_t pos, tam; } nx_partes;
#ifdef __LARGE64_FILES
typedef _fpos64_t nx_pos;
#else
typedef fpos_t nx_pos;
#endif
static int nx_partes_lee(void *ck, char *b, _READ_WRITE_BUFSIZE_TYPE nn) {
    nx_partes *q = (nx_partes *)ck; int hecho = 0, n = (int)nn;
    while (n > 0 && q->pos < q->tam) { int k = (int)(q->pos >> 30); int64_t off = q->pos & ((1ll << 30) - 1); int m = n; size_t r;
        if (k >= q->n) break; if ((int64_t)m > (1ll << 30) - off) m = (int)((1ll << 30) - off);
        if (fseeko(q->f[k], off, SEEK_SET)) break; r = fread(b, 1, (size_t)m, q->f[k]); if (!r) break; b += r; n -= (int)r; hecho += (int)r; q->pos += (int64_t)r; }
    return hecho;
}
static nx_pos nx_partes_mueve(void *ck, nx_pos o, int w) { nx_partes *q = (nx_partes *)ck; int64_t p = w == SEEK_SET ? (int64_t)o : w == SEEK_CUR ? q->pos + (int64_t)o : q->tam + (int64_t)o; if (p < 0) return -1; q->pos = p; return (nx_pos)p; }
static int nx_partes_cierra(void *ck) { nx_partes *q = (nx_partes *)ck; int i; for (i = 0; i < q->n; i++) fclose(q->f[i]); free(q); return 0; }
static inline FILE *nx_fopen(const char *p, const char *m) {
    char o[512], t[600]; FILE *f = fopen(nx_ruta(p, o), m); nx_partes *q; int i;
    if (f || m[0] != 'r') return f;
    snprintf(t, sizeof t, "%s.0", o); if (access(t, 0)) return 0;
    q = calloc(1, sizeof *q);
    for (i = 0; i < 16; i++) { snprintf(t, sizeof t, "%s.%d", o, i); q->f[i] = fopen(t, "rb"); if (!q->f[i]) break; fseeko(q->f[i], 0, SEEK_END); q->tam += ftello(q->f[i]); }
    q->n = i; return funopen(q, nx_partes_lee, 0, nx_partes_mueve, nx_partes_cierra);
}
#define fopen nx_fopen
#define _fseeki64 fseeko
#define _ftelli64 ftello
#define _strnicmp strncasecmp
#define _stricmp strcasecmp
#define FILE_ATTRIBUTE_DIRECTORY 0x10
typedef struct { DWORD dwFileAttributes, nFileSizeHigh, nFileSizeLow; char cFileName[260]; } WIN32_FIND_DATAA;
typedef struct { DIR *d; char dir[512], pat[260]; int punto; } nx_find;
static inline int nx_wild(const char *p, const char *s) {      /* * y ?, sin distinguir mayusculas, como Windows */
    if (!*p) return !*s; if (*p == '*') { for (;; s++) { if (nx_wild(p + 1, s)) return 1; if (!*s) return 0; } }
    if (!*s) return 0; if (*p != '?' && tolower((unsigned char)*p) != tolower((unsigned char)*s)) return 0; return nx_wild(p + 1, s + 1);
}
static inline int nx_find_next(nx_find *f, WIN32_FIND_DATAA *fd) {
    for (;;) {
        const char *nm; char full[800]; struct stat st;
        if (f->punto < 2) { nm = f->punto ? ".." : "."; f->punto++; if (!strcmp(f->dir, "tarjeta")) continue; }   /* Windows da . y .. salvo en la raiz */
        else { struct dirent *e = readdir(f->d); if (!e) return 0; nm = e->d_name; if (!strcmp(nm, ".") || !strcmp(nm, "..")) continue; }
        if (!nx_wild(f->pat, nm)) continue;
        snprintf(full, sizeof full, "%s/%s", f->dir, nm); memset(fd, 0, sizeof *fd);
        if (!stat(full, &st)) { fd->dwFileAttributes = S_ISDIR(st.st_mode) ? FILE_ATTRIBUTE_DIRECTORY : 0x20; fd->nFileSizeLow = (DWORD)st.st_size; }
        else fd->dwFileAttributes = FILE_ATTRIBUTE_DIRECTORY;
        strncpy(fd->cFileName, nm, 259); return 1;
    }
}
static inline HANDLE FindFirstFileA(const char *p, WIN32_FIND_DATAA *fd) {
    char o[512]; nx_find *f = calloc(1, sizeof *f); char *s; nx_ruta(p, o); s = strrchr(o, '/');
    if (s) { *s = 0; strncpy(f->dir, o, 511); strncpy(f->pat, s + 1, 259); } else { strcpy(f->dir, "."); strncpy(f->pat, o, 259); }
    if (!strpbrk(f->pat, "*?")) f->punto = 2;                     /* nombre exacto: sin . ni .. */
    f->d = opendir(f->dir); if (!f->d) { free(f); return INVALID_HANDLE_VALUE; }
    if (!nx_find_next(f, fd)) { closedir(f->d); free(f); return INVALID_HANDLE_VALUE; }
    return f;
}
static inline BOOL FindNextFileA(HANDLE h, WIN32_FIND_DATAA *fd) { return nx_find_next((nx_find *)h, fd); }
static inline BOOL FindClose(HANDLE h) { nx_find *f = (nx_find *)h; if (f && h != INVALID_HANDLE_VALUE) { closedir(f->d); free(f); } return 1; }
static inline BOOL MoveFileA(const char *a, const char *b) { char x[512], y[512]; return rename(nx_ruta(a, x), nx_ruta(b, y)) == 0; }
static inline BOOL DeleteFileA(const char *a) { char x[512]; return remove(nx_ruta(a, x)) == 0; }
static inline BOOL RemoveDirectoryA(const char *a) { char x[512]; return rmdir(nx_ruta(a, x)) == 0; }
#define INVALID_FILE_ATTRIBUTES ((DWORD)-1)
static inline DWORD GetFileAttributesA(const char *a) { char x[512]; struct stat st; if (stat(nx_ruta(a, x), &st)) return INVALID_FILE_ATTRIBUTES; return S_ISDIR(st.st_mode) ? FILE_ATTRIBUTE_DIRECTORY : 0x20; }
static inline BOOL QueryThreadCycleTime(HANDLE h, uint64_t *c) { (void)h; *c = __rdtsc(); return 1; }
#endif
