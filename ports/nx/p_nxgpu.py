# Switch: contexto de la grafica con EGL en main_nx.c y bibliotecas en build_nx.sh
NL = chr(92) + 'n'
p = 'src/main_nx.c'; s = open(p).read()
def sub(o, n):
    global s
    assert s.count(o) == 1, o[:60]
    s = s.replace(o, n)
CTX = '''#include <string.h>
#include <EGL/egl.h>
#include <EGL/eglext.h>
#include <glad/glad.h>
/* contexto de la grafica (lo pide gpu.h desde su propio hilo): sin ventana; la imagen se sigue mostrando por el framebuffer */
int gpu_ctx(void) {
    static const EGLint fa[] = {EGL_RENDERABLE_TYPE, EGL_OPENGL_BIT, EGL_RED_SIZE, 8, EGL_GREEN_SIZE, 8, EGL_BLUE_SIZE, 8, EGL_ALPHA_SIZE, 8, EGL_NONE};
    static const EGLint ca[] = {EGL_CONTEXT_OPENGL_PROFILE_MASK_KHR, EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT_KHR, EGL_CONTEXT_MAJOR_VERSION_KHR, 4, EGL_CONTEXT_MINOR_VERSION_KHR, 3, EGL_NONE};
    static const EGLint pa[] = {EGL_WIDTH, 16, EGL_HEIGHT, 16, EGL_NONE};
    EGLDisplay d; EGLConfig c; EGLContext x; EGLint n = 0;
    d = eglGetDisplay(EGL_DEFAULT_DISPLAY); if (!d) { printf("GPU: sin pantalla EGL%c", 10); return 0; }
    if (!eglInitialize(d, 0, 0)) { printf("GPU: eglInitialize fallo %x%c", eglGetError(), 10); return 0; }
    if (!eglBindAPI(EGL_OPENGL_API)) { printf("GPU: sin OpenGL %x%c", eglGetError(), 10); return 0; }
    if (!eglChooseConfig(d, fa, &c, 1, &n) || !n) { printf("GPU: sin configuracion %x%c", eglGetError(), 10); return 0; }
    x = eglCreateContext(d, c, EGL_NO_CONTEXT, ca); if (!x) { printf("GPU: sin contexto %x%c", eglGetError(), 10); return 0; }
    if (!eglMakeCurrent(d, EGL_NO_SURFACE, EGL_NO_SURFACE, x)) {
        EGLSurface sf = eglCreatePbufferSurface(d, c, pa);
        if (!sf || !eglMakeCurrent(d, sf, sf, x)) { printf("GPU: no se activa el contexto %x%c", eglGetError(), 10); return 0; } }
    if (!gladLoadGLLoader((GLADloadproc)eglGetProcAddress)) { printf("GPU: glad fallo%c", 10); return 0; }
    printf("GPU: %s | %s%c", (const char *)glGetString(GL_RENDERER), (const char *)glGetString(GL_VERSION), 10); fflush(stdout);
    return 1;
}
'''
sub('#include <string.h>\n', CTX)
sub('    gs_skip = prueba && !getenv("DIBUJA");', '    { const char *g = getenv("GPU"); if (!g) setenv("GPU", "1", 1); else if (!strcmp(g, "0")) unsetenv("GPU"); }   /* grafica por defecto; env=GPU=0 la apaga */\n    gs_skip = prueba && !getenv("DIBUJA");')
sub('dibuja=%d' + NL + '", iso, seg, !gs_skip);', 'dibuja=%d grafica=%d' + NL + '", iso, seg, !gs_skip, getenv("GPU") != 0);')
open(p, 'w').write(s)
b = open('build_nx.sh').read()
b = b.replace('-I$DKP/libnx/include"', '-I$DKP/libnx/include -I$DKP/portlibs/switch/include -DEGL_NO_X11"')
b = b.replace('-L$DKP/libnx/lib -lnx -lm', '-L$DKP/portlibs/switch/lib -L$DKP/libnx/lib -lglad -lEGL -lglapi -ldrm_nouveau -lnx -lm')
b = b.replace('$G $CF -c video.c', 'rm -f $N/cttr.nro $N/cttr.elf; $G $CF -c video.c')
assert '-lglad' in b and 'portlibs/switch/include' in b and 'rm -f $N/cttr.nro' in b
open('build_nx.sh', 'w').write(b)
print('ok')
