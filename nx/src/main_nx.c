/* Arranque en la Switch: todo vive en sdmc:/cttr (ELF, ISO, tarjeta, guion y registro).
   Prueba de velocidad: sin dibujo ni sonido; el mando lo da el guion grabado (gui.bin). */
#include <switch.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <EGL/egl.h>
#include <EGL/eglext.h>
#include <glad/glad.h>
#include "compat_nx.h"
nx_wait_bkt nx_wb[32];
static EGLDisplay nx_ed; static EGLSurface nx_es; int nx_win_w = 1280, nx_win_h = 720;
void gpu_swap(void) { if (nx_ed && nx_es) eglSwapBuffers(nx_ed, nx_es); }
/* contexto de la grafica (lo pide gpu.h desde su propio hilo): en pantalla directa (nwindow) salvo SINPANTALLA */
int gpu_ctx(void) {
    static const EGLint fa[] = {EGL_RENDERABLE_TYPE, EGL_OPENGL_BIT, EGL_RED_SIZE, 8, EGL_GREEN_SIZE, 8, EGL_BLUE_SIZE, 8, EGL_ALPHA_SIZE, 8, EGL_NONE};
    static const EGLint ca[] = {EGL_CONTEXT_OPENGL_PROFILE_MASK_KHR, EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT_KHR, EGL_CONTEXT_MAJOR_VERSION_KHR, 4, EGL_CONTEXT_MINOR_VERSION_KHR, 3, EGL_NONE};
    static const EGLint pa[] = {EGL_WIDTH, 16, EGL_HEIGHT, 16, EGL_NONE};
    EGLDisplay d; EGLConfig c; EGLContext x; EGLSurface sf = EGL_NO_SURFACE; EGLint n = 0;
    if (!getenv("MESA_DEBUG")) setenv("MESA_NO_ERROR", "1", 1);
    d = eglGetDisplay(EGL_DEFAULT_DISPLAY); if (!d) { printf("GPU: sin pantalla EGL%c", 10); return 0; }
    if (!eglInitialize(d, 0, 0)) { printf("GPU: eglInitialize fallo %x%c", eglGetError(), 10); return 0; }
    if (!eglBindAPI(EGL_OPENGL_API)) { printf("GPU: sin OpenGL %x%c", eglGetError(), 10); return 0; }
    if (!eglChooseConfig(d, fa, &c, 1, &n) || !n) { printf("GPU: sin configuracion %x%c", eglGetError(), 10); return 0; }
    x = eglCreateContext(d, c, EGL_NO_CONTEXT, ca); if (!x) { printf("GPU: sin contexto %x%c", eglGetError(), 10); return 0; }
    if (!getenv("SINPANTALLA")) { NWindow *nw = nwindowGetDefault(); if (nw) sf = eglCreateWindowSurface(d, c, nw, 0); }
    if (sf) {
        if (!eglMakeCurrent(d, sf, sf, x)) { printf("GPU: no se activa la ventana %x%c", eglGetError(), 10); return 0; }
        eglQuerySurface(d, sf, EGL_WIDTH, &nx_win_w); eglQuerySurface(d, sf, EGL_HEIGHT, &nx_win_h);
        eglSwapInterval(d, getenv("VSYNC") ? 1 : 0);
        nx_ed = d; nx_es = sf;
    } else if (!eglMakeCurrent(d, EGL_NO_SURFACE, EGL_NO_SURFACE, x)) {
        sf = eglCreatePbufferSurface(d, c, pa);
        if (!sf || !eglMakeCurrent(d, sf, sf, x)) { printf("GPU: no se activa el contexto %x%c", eglGetError(), 10); return 0; }
    }
    if (!gladLoadGLLoader((GLADloadproc)eglGetProcAddress)) { printf("GPU: glad fallo%c", 10); return 0; }
    printf("GPU: %s | %s (%dx%d)%c", (const char *)glGetString(GL_RENDERER), (const char *)glGetString(GL_VERSION), nx_win_w, nx_win_h, 10); fflush(stdout);
    return 1;
}
int ps2_main(int ac, char **av);
static Thread vuelca_t; static u64 t_ini;
static void al_salir(void) { printf("TIEMPO TOTAL %llu ms%c", (unsigned long long)((armTicksToNs(armGetSystemTick()) - t_ini) / 1000000ull), 10); fflush(stdout); }
static void vuelca(void *a) { (void)a; for (;;) { svcSleepThread(2000000000ll); fflush(stdout); } }   /* el registro llega a la tarjeta cada 2 s */
extern int gs_skip;
static char *dato(const char *k, char *buf, int n) {        /* lee "clave=valor" de sdmc:/cttr/opciones.txt */
    FILE *f = fopen("opciones.txt", "r"); char l[512]; int kl = (int)strlen(k); if (!f) return 0;
    while (fgets(l, sizeof l, f)) if (!strncmp(l, k, kl) && l[kl] == '=') { char *v = l + kl + 1; v[strcspn(v, "\r\n")] = 0; strncpy(buf, v, n - 1); buf[n - 1] = 0; fclose(f); return buf; }
    fclose(f); return 0;
}
int main(int argc, char **argv) {
    static char iso[512] = "sdmc:/cttr/cttr.iso", seg[32] = "0", ent[256]; int prueba;
    char *av[6]; FILE *l; (void)argc; (void)argv;
    chdir("sdmc:/cttr"); t_ini = armTicksToNs(armGetSystemTick()); atexit(al_salir);
    { char md[32] = "jugar", nm[96]; dato("modo", md, sizeof md); snprintf(nm, sizeof nm, "sdmc:/cttr/registro_%s.txt", md); l = freopen(nm, "w", stdout); }   /* un registro por modo */ (void)l; { static char b[1 << 18]; setvbuf(stdout, b, _IOFBF, sizeof b); }
    if (R_SUCCEEDED(threadCreate(&vuelca_t, vuelca, 0, 0, 0x10000, 0x2C, 2))) threadStart(&vuelca_t);
    dato("iso", iso, sizeof iso); dato("segundos", seg, sizeof seg);
    /* modo=jugar (por defecto): pantalla y mandos. modo=prueba: sin dibujo, el guion gui.bin conduce y se mide la velocidad */
    { static char modo[32] = "jugar"; dato("modo", modo, sizeof modo); prueba = !strcmp(modo, "prueba"); }
    if (prueba && !strcmp(seg, "0")) strcpy(seg, "300");
    setenv("SONIDO", "0", 1); setenv("CHOP", "1", 1); setenv("SINVIBRA", "1", 1);
    if (prueba && !access("gui.bin", 0)) setenv("REPITE", "gui.bin", 1);
    if (prueba) setenv("SINPANTALLA", "1", 1);
    { static char modo2[32] = ""; dato("modo", modo2, sizeof modo2);    /* modo=repite: la carrera grabada en el PC, para comparar el dibujo bit a bit */
      if (!strcmp(modo2, "repite")) { FILE *o = fopen("opciones.txt", "w"); if (o) { fputs("modo=jugar\n", o); fclose(o); }   /* la proxima vez se juega */
        setenv("GSREPITE", "gsrec.bin", 1); setenv("GSR_CADA", "100", 1); setenv("SINPANTALLA", "1", 1); } }
    if (!access("nuevos.bin", 0)) setenv("VUBLK", "nuevos.bin", 1);
    { FILE *f = fopen("opciones.txt", "r"); char x[512]; if (f) { while (fgets(x, sizeof x, f)) if (!strncmp(x, "env=", 4)) { char *v; x[strcspn(x, "\r\n")] = 0; v = strchr(x + 4, '='); if (v) { *v = 0; setenv(x + 4, v + 1, 1); } } fclose(f); } }
    { const char *g = getenv("GPU"); if (!g) setenv("GPU", "1", 1); else if (!strcmp(g, "0")) unsetenv("GPU"); }   /* grafica por defecto; env=GPU=0 la apaga */
    gs_skip = prueba && !getenv("DIBUJA");
    printf("CTTR Switch: iso=%s segundos=%s dibuja=%d grafica=%d\n", iso, seg, !gs_skip, getenv("GPU") != 0);
    snprintf(ent, sizeof ent, "%s", "SLES_534.39");
    av[0] = "cttr"; av[1] = ent; av[2] = "4294967295"; av[3] = iso; av[4] = seg; av[5] = 0;
    { int r = ps2_main(5, av); printf("FIN main=%d\n", r); }
    fflush(stdout);
    return 0;
}
