#ifndef NX_INTRIN_H
#define NX_INTRIN_H
#include "compat_nx.h"
#define SIMDE_ENABLE_NATIVE_ALIASES
#include "simde/x86/avx2.h"
#undef _mm_getcsr
#undef _mm_setcsr
#undef _mm_pause
#define _mm_getcsr() nx_getcsr()
#define _mm_setcsr(m) nx_setcsr(m)
#define _mm_pause() __asm__ volatile("yield")
#undef _mm256_zeroupper
#define _mm256_zeroupper() ((void)0)
#endif
