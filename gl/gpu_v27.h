/* Dibujo con la grafica (OpenGL 3.3 core) para la Switch. Se activa con GPU=1.
   El dibujo por procesador sigue siendo el exacto; este es para velocidad.
   Zonas de imagen de la PS2 -> texturas RGBA16F (color/255, alfa/128) para que la mezcla del GS cuadre.
   Lo que el juego vuelve a leer de la memoria (paletas, copias, texturas de 8/4 bits) se baja de la grafica solo entonces. */
#ifdef __SWITCH__
#include <glad/glad.h>
#include <EGL/egl.h>
#define GPA(n) ((void *)eglGetProcAddress(n))
#else
#include <GL/gl.h>
#define GPA(n) ((void *)wglGetProcAddress(n))
typedef char GLchar; typedef ptrdiff_t GLsizeiptr; typedef ptrdiff_t GLintptr;
#define GL_ARRAY_BUFFER 0x8892
#define GL_STREAM_DRAW 0x88E0
#define GL_FRAGMENT_SHADER 0x8B30
#define GL_VERTEX_SHADER 0x8B31
#define GL_COMPILE_STATUS 0x8B81
#define GL_LINK_STATUS 0x8B82
#define GL_FRAMEBUFFER 0x8D40
#define GL_COLOR_ATTACHMENT0 0x8CE0
#define GL_DEPTH_ATTACHMENT 0x8D00
#define GL_FRAMEBUFFER_COMPLETE 0x8CD5
#define GL_RGBA16F 0x881A
#define GL_HALF_FLOAT 0x140B
#define GL_DEPTH_COMPONENT32F 0x8CAC
#define GL_TEXTURE0 0x84C0
#define GL_CLAMP_TO_EDGE 0x812F
#define GL_FUNC_ADD 0x8006
#define GL_SRC1_COLOR 0x88F9
#define GL_SRC1_ALPHA 0x8589
#define GL_ONE_MINUS_SRC1_COLOR 0x88FA
#define GL_READ_FRAMEBUFFER 0x8CA8
#define GL_DRAW_FRAMEBUFFER 0x8CA9
#define GL_RGBA8 0x8058
#define G_(r, n, a) typedef r (APIENTRY *PF_##n) a; static PF_##n n##_;
G_(void, glBufferSubData, (GLenum, ptrdiff_t, ptrdiff_t, const void *)) G_(void *, glMapBufferRange, (GLenum, ptrdiff_t, ptrdiff_t, GLbitfield)) G_(GLboolean, glUnmapBuffer, (GLenum)) G_(void, glGenBuffers, (GLsizei, GLuint *)) G_(void, glBindBuffer, (GLenum, GLuint)) G_(void, glBufferData, (GLenum, GLsizeiptr, const void *, GLenum))
G_(void, glGenVertexArrays, (GLsizei, GLuint *)) G_(void, glBindVertexArray, (GLuint)) G_(void, glVertexAttribPointer, (GLuint, GLint, GLenum, GLboolean, GLsizei, const void *))
G_(void, glEnableVertexAttribArray, (GLuint)) G_(GLuint, glCreateShader, (GLenum)) G_(void, glShaderSource, (GLuint, GLsizei, const GLchar *const *, const GLint *))
G_(void, glCompileShader, (GLuint)) G_(void, glGetShaderiv, (GLuint, GLenum, GLint *)) G_(void, glGetShaderInfoLog, (GLuint, GLsizei, GLsizei *, GLchar *))
G_(GLuint, glCreateProgram, (void)) G_(void, glAttachShader, (GLuint, GLuint)) G_(void, glLinkProgram, (GLuint)) G_(void, glGetProgramiv, (GLuint, GLenum, GLint *))
G_(void, glGetProgramInfoLog, (GLuint, GLsizei, GLsizei *, GLchar *)) G_(void, glUseProgram, (GLuint)) G_(GLint, glGetUniformLocation, (GLuint, const GLchar *))
G_(void, glUniform1i, (GLint, GLint)) G_(void, glUniform4f, (GLint, GLfloat, GLfloat, GLfloat, GLfloat)) G_(void, glUniform4i, (GLint, GLint, GLint, GLint, GLint))
G_(void, glGenFramebuffers, (GLsizei, GLuint *)) G_(void, glBindFramebuffer, (GLenum, GLuint)) G_(void, glFramebufferTexture2D, (GLenum, GLenum, GLenum, GLuint, GLint))
G_(GLenum, glCheckFramebufferStatus, (GLenum)) G_(void, glActiveTexture, (GLenum)) G_(void, glBlendFuncSeparate, (GLenum, GLenum, GLenum, GLenum)) G_(void, glBlendEquation, (GLenum))
G_(void, glDeleteFramebuffers, (GLsizei, const GLuint *)) G_(void, glBlitFramebuffer, (GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLbitfield, GLenum))
#undef G_
#define glGenBuffers glGenBuffers_
#define glBindBuffer glBindBuffer_
#define glBufferData glBufferData_
#define glBufferSubData glBufferSubData_
#define glMapBufferRange glMapBufferRange_
#define glUnmapBuffer glUnmapBuffer_
#define glGenVertexArrays glGenVertexArrays_
#define glBindVertexArray glBindVertexArray_
#define glVertexAttribPointer glVertexAttribPointer_
#define glEnableVertexAttribArray glEnableVertexAttribArray_
#define glCreateShader glCreateShader_
#define glShaderSource glShaderSource_
#define glCompileShader glCompileShader_
#define glGetShaderiv glGetShaderiv_
#define glGetShaderInfoLog glGetShaderInfoLog_
#define glCreateProgram glCreateProgram_
#define glAttachShader glAttachShader_
#define glLinkProgram glLinkProgram_
#define glGetProgramiv glGetProgramiv_
#define glGetProgramInfoLog glGetProgramInfoLog_
#define glUseProgram glUseProgram_
#define glGetUniformLocation glGetUniformLocation_
#define glUniform1i glUniform1i_
#define glUniform4f glUniform4f_
#define glUniform4i glUniform4i_
#define glGenFramebuffers glGenFramebuffers_
#define glBindFramebuffer glBindFramebuffer_
#define glFramebufferTexture2D glFramebufferTexture2D_
#define glCheckFramebufferStatus glCheckFramebufferStatus_
#define glActiveTexture glActiveTexture_
#define glBlendFuncSeparate glBlendFuncSeparate_
#define glBlendEquation glBlendEquation_
#define glBlitFramebuffer glBlitFramebuffer_
#define glDeleteFramebuffers glDeleteFramebuffers_
#endif

int gpu_on = -1;
static u32 gpu_bm[8], gpu_txn[4]; static u32 gpu_stat[8]; static u64 gpu_tc[8]; static u32 gpu_por[8]; static int gpu_motivo;                          /* lotes, vertices, zonas, texturas, bajadas, subidas, cambios */
/* ---------- contexto ---------- */
#ifndef __SWITCH__
__declspec(dllexport) DWORD NvOptimusEnablement = 0;
static LONG WINAPI gpu_exc(EXCEPTION_POINTERS *e) { static int n; if (e->ExceptionRecord->ExceptionCode >= 0xc0000000u && n++ < 3) { printf("EXCEPCION %lx en +%llx%c", e->ExceptionRecord->ExceptionCode, (unsigned long long)((char *)e->ExceptionRecord->ExceptionAddress - (char *)GetModuleHandleA(0)), 10); fflush(stdout); } return EXCEPTION_CONTINUE_SEARCH; }
static int gpu_ctx(void) {
    AddVectoredExceptionHandler(1, gpu_exc);
    typedef HGLRC (WINAPI *CCA)(HDC, HGLRC, const int *);
    WNDCLASSA k = {0}; HWND w; HDC d; PIXELFORMATDESCRIPTOR p = {sizeof p, 1, PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER, PFD_TYPE_RGBA, 32};
    HGLRC r; CCA cca; int at[] = {0x2091, 3, 0x2092, 3, 0x9126, 0x1, 0};
    k.lpfnWndProc = DefWindowProcA; k.hInstance = GetModuleHandleA(0); k.lpszClassName = "cttrgl"; RegisterClassA(&k);
    w = CreateWindowA("cttrgl", "cttrgl", WS_OVERLAPPEDWINDOW, 0, 0, 64, 64, 0, 0, k.hInstance, 0); d = GetDC(w);
    SetPixelFormat(d, ChoosePixelFormat(d, &p), &p); r = wglCreateContext(d); wglMakeCurrent(d, r);
    cca = (CCA)wglGetProcAddress("wglCreateContextAttribsARB"); if (!cca || !(r = cca(d, 0, at))) return 0; wglMakeCurrent(d, r);
#define L_(n) if (!(n##_ = (PF_##n)wglGetProcAddress(#n))) { printf("GPU falta %s\n", #n); return 0; }
    L_(glGenBuffers) L_(glBindBuffer) L_(glBufferData) L_(glBufferSubData) L_(glMapBufferRange) L_(glUnmapBuffer) L_(glGenVertexArrays) L_(glBindVertexArray) L_(glVertexAttribPointer) L_(glEnableVertexAttribArray)
    L_(glCreateShader) L_(glShaderSource) L_(glCompileShader) L_(glGetShaderiv) L_(glGetShaderInfoLog) L_(glCreateProgram) L_(glAttachShader) L_(glLinkProgram)
    L_(glGetProgramiv) L_(glGetProgramInfoLog) L_(glUseProgram) L_(glGetUniformLocation) L_(glUniform1i) L_(glUniform4f) L_(glUniform4i) L_(glGenFramebuffers)
    L_(glBindFramebuffer) L_(glFramebufferTexture2D) L_(glCheckFramebufferStatus) L_(glActiveTexture) L_(glBlendFuncSeparate) L_(glBlendEquation) L_(glBlitFramebuffer) L_(glDeleteFramebuffers)
#undef L_
    printf("GPU: %s | %s\n", glGetString(GL_RENDERER), glGetString(GL_VERSION)); return 1;
}
#else
int gpu_ctx(void);                               /* en la Switch lo crea main_nx.c (EGL) */
void gpu_swap(void);
extern int nx_win_w, nx_win_h;
#endif


/* ---------- hilo propio para la grafica ----------
   El hilo del GS apunta cada orden en una cola (con copia de los datos que lee); el hilo de la grafica las ejecuta en orden.
   Solo esperan: leer pixeles y pedir nombres nuevos (de reserva). Sin GPUHILO (o SINHILO=1) todo va directo como antes. */
#ifdef _MSC_VER
#define GK_TLS __declspec(thread)
#define GK_LD(x) (_ReadWriteBarrier(), *(volatile u64 *)&(x))
#define GK_ST(x, v) do { _ReadWriteBarrier(); *(volatile u64 *)&(x) = (v); _ReadWriteBarrier(); } while (0)
#else
#define GK_TLS __thread
#define GK_LD(x) __atomic_load_n(&(x), __ATOMIC_ACQUIRE)
#define GK_ST(x, v) __atomic_store_n(&(x), (v), __ATOMIC_RELEASE)
#endif
#ifdef __SWITCH__
#define GKSZ (48u << 20)
#else
#define GKSZ (128u << 20)
#endif
static GK_TLS int soy_gl; static int gk_on; static u8 *gk_buf; static u64 gk_wr, gk_rd; static u64 gk_pub;
static volatile LONG gk_wait;
typedef struct { u32 op, len; long long a[10]; } GkH;
static void gk_espera(void) { static int k; if (++k & 63) _mm_pause(); else Sleep(0); }
static void gk_pub_now(void) {
#ifdef __SWITCH__
    __atomic_store_n(&gk_pub, gk_wr, __ATOMIC_SEQ_CST);
    if (__atomic_load_n(&gk_wait, __ATOMIC_SEQ_CST)) WakeByAddressAll((void *)&gk_pub);
#else
    GK_ST(gk_pub, gk_wr);
#endif
}
static u8 *gk_pide(int op, u32 datos, u32 *len) {      /* reserva sitio para una orden; devuelve la cabecera */
    u32 n = (u32)((sizeof(GkH) + datos + 15) & ~15u); u64 w = gk_wr; u32 o = (u32)(w & (GKSZ - 1));
    if (o + n > GKSZ) { while (w + (GKSZ - o) - GK_LD(gk_rd) > GKSZ) gk_espera(); ((GkH *)(gk_buf + o))->op = 0; ((GkH *)(gk_buf + o))->len = GKSZ - o; w += GKSZ - o; gk_wr = w; gk_pub_now(); o = 0; }
    while (w + n - GK_LD(gk_rd) > GKSZ) gk_espera();
    ((GkH *)(gk_buf + o))->op = (u32)op; ((GkH *)(gk_buf + o))->len = n; *len = n; return gk_buf + o;
}
static void gk_manda_b(u32 n, int imm) { gk_wr += n; if (imm || gk_wr - gk_pub >= 8192) gk_pub_now(); }
static void gk_manda(u32 n) { gk_manda_b(n, 0); }
static u32 gk_bpp(long long f, long long t) { u32 c = f == 0x1908 ? 4 : f == 0x1907 ? 3 : 1, z = (t == 0x1401 || t == 0x1400) ? 1 : (t == 0x1403 || t == 0x1402 || t == 0x140B) ? 2 : 4; return c * z; }
#ifdef __SWITCH__
#define RL_glBindTexture glad_glBindTexture
#else
#define RL_glBindTexture (glBindTexture)
#endif
#ifdef __SWITCH__
#define RL_glUseProgram glad_glUseProgram
#else
#define RL_glUseProgram glUseProgram_
#endif
#ifdef __SWITCH__
#define RL_glDisable glad_glDisable
#else
#define RL_glDisable (glDisable)
#endif
#ifdef __SWITCH__
#define RL_glEnable glad_glEnable
#else
#define RL_glEnable (glEnable)
#endif
#ifdef __SWITCH__
#define RL_glActiveTexture glad_glActiveTexture
#else
#define RL_glActiveTexture glActiveTexture_
#endif
#ifdef __SWITCH__
#define RL_glUniform1i glad_glUniform1i
#else
#define RL_glUniform1i glUniform1i_
#endif
#ifdef __SWITCH__
#define RL_glUniform4i glad_glUniform4i
#else
#define RL_glUniform4i glUniform4i_
#endif
#ifdef __SWITCH__
#define RL_glUniform4f glad_glUniform4f
#else
#define RL_glUniform4f glUniform4f_
#endif
#ifdef __SWITCH__
#define RL_glBindFramebuffer glad_glBindFramebuffer
#else
#define RL_glBindFramebuffer glBindFramebuffer_
#endif
#ifdef __SWITCH__
#define RL_glTexParameteri glad_glTexParameteri
#else
#define RL_glTexParameteri (glTexParameteri)
#endif
#ifdef __SWITCH__
#define RL_glFramebufferTexture2D glad_glFramebufferTexture2D
#else
#define RL_glFramebufferTexture2D glFramebufferTexture2D_
#endif
#ifdef __SWITCH__
#define RL_glViewport glad_glViewport
#else
#define RL_glViewport (glViewport)
#endif
#ifdef __SWITCH__
#define RL_glScissor glad_glScissor
#else
#define RL_glScissor (glScissor)
#endif
#ifdef __SWITCH__
#define RL_glColorMask glad_glColorMask
#else
#define RL_glColorMask (glColorMask)
#endif
#ifdef __SWITCH__
#define RL_glDepthFunc glad_glDepthFunc
#else
#define RL_glDepthFunc (glDepthFunc)
#endif
#ifdef __SWITCH__
#define RL_glDepthMask glad_glDepthMask
#else
#define RL_glDepthMask (glDepthMask)
#endif
#ifdef __SWITCH__
#define RL_glBlendFuncSeparate glad_glBlendFuncSeparate
#else
#define RL_glBlendFuncSeparate glBlendFuncSeparate_
#endif
#ifdef __SWITCH__
#define RL_glBlendEquation glad_glBlendEquation
#else
#define RL_glBlendEquation glBlendEquation_
#endif
#ifdef __SWITCH__
#define RL_glBlitFramebuffer glad_glBlitFramebuffer
#else
#define RL_glBlitFramebuffer glBlitFramebuffer_
#endif
#ifdef __SWITCH__
#define RL_glFlush glad_glFlush
#else
#define RL_glFlush (glFlush)
#endif
#ifdef __SWITCH__
#define RL_glTexSubImage2D glad_glTexSubImage2D
#else
#define RL_glTexSubImage2D (glTexSubImage2D)
#endif
#ifdef __SWITCH__
#define RL_glTexImage2D glad_glTexImage2D
#else
#define RL_glTexImage2D (glTexImage2D)
#endif
static void R_glBindTexture(long long a0, long long a1) {
    if (!gk_on || soy_gl) { RL_glBindTexture(a0, a1); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(10, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      gk_manda(len); }
}
#ifdef glBindTexture
#undef glBindTexture
#endif
#define glBindTexture(...) R_glBindTexture(__VA_ARGS__)
static void R_glUseProgram(long long a0) {
    if (!gk_on || soy_gl) { RL_glUseProgram(a0); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(11, 0, &len);
      h->a[0] = a0;
      gk_manda(len); }
}
#ifdef glUseProgram
#undef glUseProgram
#endif
#define glUseProgram(...) R_glUseProgram(__VA_ARGS__)
static void R_glDisable(long long a0) {
    if (!gk_on || soy_gl) { RL_glDisable(a0); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(12, 0, &len);
      h->a[0] = a0;
      gk_manda(len); }
}
#ifdef glDisable
#undef glDisable
#endif
#define glDisable(...) R_glDisable(__VA_ARGS__)
static void R_glEnable(long long a0) {
    if (!gk_on || soy_gl) { RL_glEnable(a0); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(13, 0, &len);
      h->a[0] = a0;
      gk_manda(len); }
}
#ifdef glEnable
#undef glEnable
#endif
#define glEnable(...) R_glEnable(__VA_ARGS__)
static void R_glActiveTexture(long long a0) {
    if (!gk_on || soy_gl) { RL_glActiveTexture(a0); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(14, 0, &len);
      h->a[0] = a0;
      gk_manda(len); }
}
#ifdef glActiveTexture
#undef glActiveTexture
#endif
#define glActiveTexture(...) R_glActiveTexture(__VA_ARGS__)
static void R_glUniform1i(long long a0, long long a1) {
    if (!gk_on || soy_gl) { RL_glUniform1i(a0, a1); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(15, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      gk_manda(len); }
}
#ifdef glUniform1i
#undef glUniform1i
#endif
#define glUniform1i(...) R_glUniform1i(__VA_ARGS__)
static void R_glUniform4i(long long a0, long long a1, long long a2, long long a3, long long a4) {
    if (!gk_on || soy_gl) { RL_glUniform4i(a0, a1, a2, a3, a4); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(16, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      h->a[2] = a2;
      h->a[3] = a3;
      h->a[4] = a4;
      gk_manda(len); }
}
#ifdef glUniform4i
#undef glUniform4i
#endif
#define glUniform4i(...) R_glUniform4i(__VA_ARGS__)
static void R_glUniform4f(long long a0, double a1, double a2, double a3, double a4) {
    if (!gk_on || soy_gl) { RL_glUniform4f(a0, (GLfloat)a1, (GLfloat)a2, (GLfloat)a3, (GLfloat)a4); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(17, 0, &len);
      h->a[0] = a0;
      { double t_ = a1; memcpy(&h->a[1], &t_, 8); }
      { double t_ = a2; memcpy(&h->a[2], &t_, 8); }
      { double t_ = a3; memcpy(&h->a[3], &t_, 8); }
      { double t_ = a4; memcpy(&h->a[4], &t_, 8); }
      gk_manda(len); }
}
#ifdef glUniform4f
#undef glUniform4f
#endif
#define glUniform4f(...) R_glUniform4f(__VA_ARGS__)
static void R_glBindFramebuffer(long long a0, long long a1) {
    if (!gk_on || soy_gl) { RL_glBindFramebuffer(a0, a1); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(18, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      gk_manda(len); }
}
#ifdef glBindFramebuffer
#undef glBindFramebuffer
#endif
#define glBindFramebuffer(...) R_glBindFramebuffer(__VA_ARGS__)
static void R_glTexParameteri(long long a0, long long a1, long long a2) {
    if (!gk_on || soy_gl) { RL_glTexParameteri(a0, a1, a2); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(19, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      h->a[2] = a2;
      gk_manda(len); }
}
#ifdef glTexParameteri
#undef glTexParameteri
#endif
#define glTexParameteri(...) R_glTexParameteri(__VA_ARGS__)
static void R_glFramebufferTexture2D(long long a0, long long a1, long long a2, long long a3, long long a4) {
    if (!gk_on || soy_gl) { RL_glFramebufferTexture2D(a0, a1, a2, a3, a4); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(20, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      h->a[2] = a2;
      h->a[3] = a3;
      h->a[4] = a4;
      gk_manda(len); }
}
#ifdef glFramebufferTexture2D
#undef glFramebufferTexture2D
#endif
#define glFramebufferTexture2D(...) R_glFramebufferTexture2D(__VA_ARGS__)
static void R_glViewport(long long a0, long long a1, long long a2, long long a3) {
    if (!gk_on || soy_gl) { RL_glViewport(a0, a1, a2, a3); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(21, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      h->a[2] = a2;
      h->a[3] = a3;
      gk_manda(len); }
}
#ifdef glViewport
#undef glViewport
#endif
#define glViewport(...) R_glViewport(__VA_ARGS__)
static void R_glScissor(long long a0, long long a1, long long a2, long long a3) {
    if (!gk_on || soy_gl) { RL_glScissor(a0, a1, a2, a3); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(22, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      h->a[2] = a2;
      h->a[3] = a3;
      gk_manda(len); }
}
#ifdef glScissor
#undef glScissor
#endif
#define glScissor(...) R_glScissor(__VA_ARGS__)
static void R_glColorMask(long long a0, long long a1, long long a2, long long a3) {
    if (!gk_on || soy_gl) { RL_glColorMask(a0, a1, a2, a3); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(23, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      h->a[2] = a2;
      h->a[3] = a3;
      gk_manda(len); }
}
#ifdef glColorMask
#undef glColorMask
#endif
#define glColorMask(...) R_glColorMask(__VA_ARGS__)
static void R_glDepthFunc(long long a0) {
    if (!gk_on || soy_gl) { RL_glDepthFunc(a0); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(24, 0, &len);
      h->a[0] = a0;
      gk_manda(len); }
}
#ifdef glDepthFunc
#undef glDepthFunc
#endif
#define glDepthFunc(...) R_glDepthFunc(__VA_ARGS__)
static void R_glDepthMask(long long a0) {
    if (!gk_on || soy_gl) { RL_glDepthMask(a0); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(25, 0, &len);
      h->a[0] = a0;
      gk_manda(len); }
}
#ifdef glDepthMask
#undef glDepthMask
#endif
#define glDepthMask(...) R_glDepthMask(__VA_ARGS__)
static void R_glBlendFuncSeparate(long long a0, long long a1, long long a2, long long a3) {
    if (!gk_on || soy_gl) { RL_glBlendFuncSeparate(a0, a1, a2, a3); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(26, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      h->a[2] = a2;
      h->a[3] = a3;
      gk_manda(len); }
}
#ifdef glBlendFuncSeparate
#undef glBlendFuncSeparate
#endif
#define glBlendFuncSeparate(...) R_glBlendFuncSeparate(__VA_ARGS__)
static void R_glBlendEquation(long long a0) {
    if (!gk_on || soy_gl) { RL_glBlendEquation(a0); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(27, 0, &len);
      h->a[0] = a0;
      gk_manda(len); }
}
#ifdef glBlendEquation
#undef glBlendEquation
#endif
#define glBlendEquation(...) R_glBlendEquation(__VA_ARGS__)
static void R_glBlitFramebuffer(long long a0, long long a1, long long a2, long long a3, long long a4, long long a5, long long a6, long long a7, long long a8, long long a9) {
    if (!gk_on || soy_gl) { RL_glBlitFramebuffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(28, 0, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      h->a[2] = a2;
      h->a[3] = a3;
      h->a[4] = a4;
      h->a[5] = a5;
      h->a[6] = a6;
      h->a[7] = a7;
      h->a[8] = a8;
      h->a[9] = a9;
      gk_manda(len); }
}
#ifdef glBlitFramebuffer
#undef glBlitFramebuffer
#endif
#define glBlitFramebuffer(...) R_glBlitFramebuffer(__VA_ARGS__)
static void R_glFlush(void) {
    if (!gk_on || soy_gl) { RL_glFlush(); return; }
    { u32 len; GkH *h = (GkH *)gk_pide(29, 0, &len);
      gk_manda_b(len, 1); }
}
#ifdef glFlush
#undef glFlush
#endif
#define glFlush(...) R_glFlush(__VA_ARGS__)
static void R_glTexSubImage2D(long long a0, long long a1, long long a2, long long a3, long long a4, long long a5, long long a6, long long a7, const void *dp) {
    if (!gk_on || soy_gl) { RL_glTexSubImage2D(a0, a1, a2, a3, a4, a5, a6, a7, dp); return; }
    { u32 sz = dp ? (u32)(a4 * a5) * gk_bpp(a6, a7) : 0, len; GkH *h = (GkH *)gk_pide(30, sz, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      h->a[2] = a2;
      h->a[3] = a3;
      h->a[4] = a4;
      h->a[5] = a5;
      h->a[6] = a6;
      h->a[7] = a7;
      h->a[9] = dp != 0; if (dp && sz) memcpy(h + 1, dp, sz);
      gk_manda(len); }
}
#ifdef glTexSubImage2D
#undef glTexSubImage2D
#endif
#define glTexSubImage2D(...) R_glTexSubImage2D(__VA_ARGS__)
static void R_glTexImage2D(long long a0, long long a1, long long a2, long long a3, long long a4, long long a5, long long a6, long long a7, const void *dp) {
    if (!gk_on || soy_gl) { RL_glTexImage2D(a0, a1, a2, a3, a4, a5, a6, a7, dp); return; }
    { u32 sz = dp ? (u32)(a3 * a4) * gk_bpp(a6, a7) : 0, len; GkH *h = (GkH *)gk_pide(31, sz, &len);
      h->a[0] = a0;
      h->a[1] = a1;
      h->a[2] = a2;
      h->a[3] = a3;
      h->a[4] = a4;
      h->a[5] = a5;
      h->a[6] = a6;
      h->a[7] = a7;
      h->a[9] = dp != 0; if (dp && sz) memcpy(h + 1, dp, sz);
      gk_manda(len); }
}
#ifdef glTexImage2D
#undef glTexImage2D
#endif
#define glTexImage2D(...) R_glTexImage2D(__VA_ARGS__)
static double gk_f(long long v) { double d; memcpy(&d, &v, 8); return d; }
/* ---------- shaders ---------- */
#ifndef GL_R32UI
#define GL_R32UI 0x8236
#define GL_R8UI 0x8232
#define GL_R16UI 0x8234
#define GL_RED_INTEGER 0x8D94
#endif
typedef struct { float x, y, z, f; float s, t, q; u8 r, g, b, a; } GV;     /* 32 bytes: niebla en P.w, color en 4 bytes */
/* ---------- shaders ---------- */
static const char *gpu_vs =
"#version 330 core\n"
"layout(location=0) in vec4 P; layout(location=1) in vec4 C; layout(location=2) in vec4 T;\n"
"uniform vec4 uRt;\n"
"out vec4 vC; flat out vec4 fC; out vec3 vT; out float vF;\n"
"void main() { gl_Position = vec4((P.x + 0.5) * 2.0 / uRt.x - 1.0, (P.y + 0.5) * 2.0 / uRt.y - 1.0, P.z * 2.0 - 1.0, 1.0);\n"
"  vC = C; fC = C; vT = T.xyz; vF = P.w; }\n";
static const char *gpu_fs =
"#version 330 core\n"
"in vec4 vC; flat in vec4 fC; in vec3 vT; in float vF;\n"
"uniform sampler2D tx; uniform ivec4 uA; uniform ivec4 uB; uniform vec4 uT; uniform vec4 uF; uniform vec4 uBl;\n"
"layout(location=0, index=0) out vec4 o0; layout(location=0, index=1) out vec4 o1;\n"
"void main() {\n"
"  vec4 c = (uA.w != 0 ? vC : fC);\n"
"  if (uA.x != 0) {\n"
"    vec2 uv = uF.w != 0.0 ? vT.xy : vT.xy / vT.z * uT.xy;\n"
"    vec4 t = texture(tx, uv / uT.zw);\n"
"    t = uB.w != 0 ? vec4(t.rgb * 255.0, t.a * 128.0) : t * 255.0;\n"
"    t = floor(t + 0.5);\n"
"    if (uA.y == 0) { c.rgb = min(floor(t.rgb * c.rgb / 128.0), 255.0); if (uA.z != 0) c.a = min(floor(t.a * c.a / 128.0), 255.0); }\n"
"    else if (uA.y == 1) { c.rgb = t.rgb; if (uA.z != 0) c.a = t.a; }\n"
"    else { c.rgb = min(floor(t.rgb * c.rgb / 128.0) + c.a, 255.0); if (uA.z != 0) c.a = min(uA.y == 2 ? t.a + c.a : t.a, 255.0); }\n"
"  }\n"
"  if (uB.x != 0) { float F = floor(vF); c.rgb = floor(F * c.rgb / 256.0) + floor((255.0 - F) * uF.rgb / 256.0); }\n"
"  if ((uB.z & 1) != 0) { int m = (uB.z >> 1) & 7; float r = float((uB.z >> 4) & 255); bool ok = m == 1 || (m == 2 && c.a < r) || (m == 3 && c.a <= r) || (m == 4 && c.a == r) || (m == 5 && c.a >= r) || (m == 6 && c.a > r) || (m == 7 && c.a != r);\n"
"    if (!ok) discard; }\n"
"  float a = c.a; if (uB.y != 0) a = float(int(a) | 128);\n"
"  if (uBl.x < 0.0) { o0 = vec4(c.rgb / 255.0, a / 128.0); o1 = vec4(0.0); return; }\n"
"  float f = uBl.z == 0.0 ? c.a / 128.0 : uBl.w / 128.0;\n"
"  int A = int(uBl.x) & 3, B = (int(uBl.x) >> 2) & 3, D = int(uBl.y);\n"
"  vec3 cs = c.rgb / 255.0; vec3 s = vec3(0.0); float k = 0.0;\n"
"  if (A == 0) s += cs * f; else if (A == 1) k += f;\n"
"  if (B == 0) s -= cs * f; else if (B == 1) k -= f;\n"
"  if (D == 0) s += cs; else if (D == 1) k += 1.0;\n"
"  o0 = vec4(s, a / 128.0); o1 = vec4(k, k, k, 0.0);\n"
"}\n";
/* conversion en la grafica: cada pixel del destino lee de la otra zona los bits de memoria que le tocan, como en la consola */
static const char *gpu_cv =
"#version 330 core\n"
"uniform sampler2D src; uniform usampler2D t32, t16, t16s, i32, i16, i16s, need;\n"
"uniform ivec4 uD; uniform ivec4 uS;\n"         /* bp, bw, formato (0 = 32 bits, 2 = 16, 10 = 16S), ancho */
"out vec4 o;\n"
"uint a32(int bp, int bw, int x, int y) { return (uint(bp) * 64u + uint((y >> 5) * bw + (x >> 6)) * 2048u + texelFetch(t32, ivec2(x & 63, y & 31), 0).r) & 0xfffffu; }\n"
"uint a16(int ps, int bp, int bw, int x, int y) { uint t = ps == 2 ? texelFetch(t16, ivec2(x & 63, y & 63), 0).r : texelFetch(t16s, ivec2(x & 63, y & 63), 0).r; return (uint(bp) * 128u + uint((y >> 6) * bw + (x >> 6)) * 4096u + t) & 0x1fffffu; }\n"
"uvec4 px8(ivec2 p) { vec4 c = texelFetch(src, p, 0); return uvec4(clamp(floor(vec4(c.rgb * 255.0, c.a * 128.0) + 0.5), 0.0, 255.0)); }\n"
"uint h16(ivec2 p) { uvec4 c = px8(p); return (c.r >> 3) | ((c.g >> 3) << 5) | ((c.b >> 3) << 10) | (c.a >= 128u ? 0x8000u : 0u); }\n"
"uint palabra(uint w) {\n"                         /* la palabra de 32 bits w, sacada de la zona fuente */
"  if (uS.z < 2) { uint off = (w - uint(uS.x) * 64u) & 0xfffffu, pg = off >> 11; uint xy = texelFetch(i32, ivec2(int(off & 2047u), 0), 0).r;\n"
"    ivec2 p = ivec2(int(pg % uint(uS.y)) * 64 + int(xy & 255u), int(pg / uint(uS.y)) * 32 + int(xy >> 8)); uvec4 c = px8(p); return c.r | (c.g << 8) | (c.b << 16) | (c.a << 24); }\n"
"  uint h = w * 2u, r = 0u;\n"
"  for (int k = 0; k < 2; k++) { uint off = (h + uint(k) - uint(uS.x) * 128u) & 0x1fffffu, pg = off >> 12; uint xy = uS.z == 2 ? texelFetch(i16, ivec2(int(off & 4095u), 0), 0).r : texelFetch(i16s, ivec2(int(off & 4095u), 0), 0).r;\n"
"    ivec2 p = ivec2(int(pg % uint(uS.y)) * 64 + int(xy & 255u), int(pg / uint(uS.y)) * 64 + int(xy >> 8)); r |= h16(p) << (16 * k); }\n"
"  return r; }\n"
"void main() {\n"
"  int x = int(gl_FragCoord.x), y = int(gl_FragCoord.y); uint v, b;\n"
"  if (uD.z < 2) { uint w = a32(uD.x, uD.y, x, y); b = w >> 6; if (texelFetch(need, ivec2(int(b & 127u), int(b >> 7)), 0).r == 0u) discard; v = palabra(w); }\n"
"  else { uint h = a16(uD.z, uD.x, uD.y, x, y); b = h >> 7; if (texelFetch(need, ivec2(int(b & 127u), int(b >> 7)), 0).r == 0u) discard; uint w = palabra(h >> 1); uint s = (w >> (16u * (h & 1u))) & 0xffffu;\n"
"    v = ((s & 31u) << 3) | (((s >> 5) & 31u) << 11) | (((s >> 10) & 31u) << 19) | ((s & 0x8000u) != 0u ? 0x80000000u : 0u); }\n"
"  o = vec4(float(v & 255u) / 255.0, float((v >> 8) & 255u) / 255.0, float((v >> 16) & 255u) / 255.0, float(v >> 24) / 128.0);\n"
"}\n";
static const char *gpu_td =
"#version 330 core\n"
"uniform sampler2D src; uniform usampler2D t32, t16, t16s, i32, i16, i16s, need;\n"
"uniform ivec4 uD; uniform ivec4 uS; uniform usampler2D t8, t4; uniform sampler2D pal; uniform ivec4 uX; uniform usampler2D cbuf, idxt; uniform ivec4 uQ;\n"         /* bp, bw, formato (0 = 32 bits, 2 = 16, 10 = 16S), ancho */
"out vec4 o;\n"
"uint a32(int bp, int bw, int x, int y) { return (uint(bp) * 64u + uint((y >> 5) * bw + (x >> 6)) * 2048u + texelFetch(t32, ivec2(x & 63, y & 31), 0).r) & 0xfffffu; }\n"
"uint a16(int ps, int bp, int bw, int x, int y) { uint t = ps == 2 ? texelFetch(t16, ivec2(x & 63, y & 63), 0).r : texelFetch(t16s, ivec2(x & 63, y & 63), 0).r; return (uint(bp) * 128u + uint((y >> 6) * bw + (x >> 6)) * 4096u + t) & 0x1fffffu; }\n"
"uvec4 px8(ivec2 p) { vec4 c = texelFetch(src, p, 0); return uvec4(clamp(floor(vec4(c.rgb * 255.0, c.a * 128.0) + 0.5), 0.0, 255.0)); }\n"
"uint h16(ivec2 p) { uvec4 c = px8(p); return (c.r >> 3) | ((c.g >> 3) << 5) | ((c.b >> 3) << 10) | (c.a >= 128u ? 0x8000u : 0u); }\n"
"uint palabra(uint w) {\n"                         /* la palabra de 32 bits w, sacada de la zona fuente */
"  if (uS.z < 2) { uint off = (w - uint(uS.x) * 64u) & 0xfffffu, pg = off >> 11; uint xy = texelFetch(i32, ivec2(int(off & 2047u), 0), 0).r;\n"
"    ivec2 p = ivec2(int(pg % uint(uS.y)) * 64 + int(xy & 255u), int(pg / uint(uS.y)) * 32 + int(xy >> 8)); uvec4 c = px8(p); return c.r | (c.g << 8) | (c.b << 16) | (c.a << 24); }\n"
"  uint h = w * 2u, r = 0u;\n"
"  for (int k = 0; k < 2; k++) { uint off = (h + uint(k) - uint(uS.x) * 128u) & 0x1fffffu, pg = off >> 12; uint xy = uS.z == 2 ? texelFetch(i16, ivec2(int(off & 4095u), 0), 0).r : texelFetch(i16s, ivec2(int(off & 4095u), 0), 0).r;\n"
"    ivec2 p = ivec2(int(pg % uint(uS.y)) * 64 + int(xy & 255u), int(pg / uint(uS.y)) * 64 + int(xy >> 8)); r |= h16(p) << (16 * k); }\n"
"  return r; }\n"
"vec4 palc(uint i) { if (uQ.x == 0) return texelFetch(pal, ivec2(int(i), 0), 0);\n"
"  uint o = uint(uQ.y) * 16u + i, v;\n"
"  if (uQ.z < 2) { v = texelFetch(cbuf, ivec2(int(o & 255u), 0), 0).r | (texelFetch(cbuf, ivec2(int((o & 255u) + 256u), 0), 0).r << 16); if (uQ.z == 1) v = (v & 0xffffffu) | (uint(uX.x) << 24); }\n"
"  else { uint s = texelFetch(cbuf, ivec2(int(o & 511u), 0), 0).r; uint a = (s & 0x8000u) != 0u ? uint(uX.y) : (uX.z != 0 && (s & 0x7fffu) == 0u ? 0u : uint(uX.x)); v = ((s & 31u) << 3) | (((s >> 5) & 31u) << 11) | (((s >> 10) & 31u) << 19) | (a << 24); }\n"
"  return vec4(float(v & 255u), float((v >> 8) & 255u), float((v >> 16) & 255u), float(v >> 24)) / 255.0; }\n"
"void main() {\n"
"  int x = int(gl_FragCoord.x), y = int(gl_FragCoord.y); uint w, b, v;\n"
"  if (uQ.w == 1) { o = palc(texelFetch(idxt, ivec2(x, y), 0).r); return; }\n"
"  if (uD.z == 0x13) { uint a = (uint(uD.x) * 256u + uint((y >> 6) * (uD.y >> 1) + (x >> 7)) * 8192u + texelFetch(t8, ivec2(x & 127, y & 63), 0).r) & 0x3fffffu; w = a >> 2; b = w >> 6;\n"
"    if (texelFetch(need, ivec2(int(b & 127u), int(b >> 7)), 0).r == 0u) discard; uint i = (palabra(w) >> (8u * (a & 3u))) & 255u; o = palc(i); return; }\n"
"  if (uD.z == 0x14) { uint a = (uint(uD.x) * 512u + uint((y >> 7) * (uD.y >> 1) + (x >> 7)) * 16384u + texelFetch(t4, ivec2(x & 127, y & 127), 0).r) & 0x7fffffu; w = a >> 3; b = w >> 6;\n"
"    if (texelFetch(need, ivec2(int(b & 127u), int(b >> 7)), 0).r == 0u) discard; uint i = (palabra(w) >> (4u * (a & 7u))) & 15u; o = palc(i); return; }\n"
"  if (uD.z == 0x1b || uD.z == 0x24 || uD.z == 0x2c) { w = a32(uD.x, uD.y, x, y); b = w >> 6; if (texelFetch(need, ivec2(int(b & 127u), int(b >> 7)), 0).r == 0u) discard; v = palabra(w); uint i = uD.z == 0x1b ? v >> 24 : uD.z == 0x24 ? (v >> 24) & 15u : v >> 28; o = palc(i); return; }\n"
"  if (uD.z == 2 || uD.z == 10) { uint h = a16(uD.z, uD.x, uD.y, x, y); b = h >> 7; if (texelFetch(need, ivec2(int(b & 127u), int(b >> 7)), 0).r == 0u) discard; uint s = (palabra(h >> 1u) >> (16u * (h & 1u))) & 0xffffu; uint a = (s & 0x8000u) != 0u ? uint(uX.y) : (uX.z != 0 && (s & 0x7fffu) == 0u ? 0u : uint(uX.x));\n"
"    v = ((s & 31u) << 3) | (((s >> 5) & 31u) << 11) | (((s >> 10) & 31u) << 19) | (a << 24); o = vec4(float(v & 255u), float((v >> 8) & 255u), float((v >> 16) & 255u), float(v >> 24)) / 255.0; return; }\n"
"  w = a32(uD.x, uD.y, x, y); b = w >> 6; if (texelFetch(need, ivec2(int(b & 127u), int(b >> 7)), 0).r == 0u) discard; v = palabra(w);\n"
"  if (uD.z == 1) v = (v & 0xffffffu) | (uint(uX.z != 0 && (v & 0xffffffu) == 0u ? 0 : uX.x) << 24);\n"
"  o = vec4(float(v & 255u), float((v >> 8) & 255u), float((v >> 16) & 255u), float(v >> 24)) / 255.0;\n"
"}\n";
static const char *gpu_vs2 = "#version 330 core\nlayout(location=0) in vec4 P; uniform vec4 uRt; void main() { gl_Position = vec4(P.x * 2.0 / uRt.x - 1.0, P.y * 2.0 / uRt.y - 1.0, 0.0, 1.0); }\n";
static GLuint gpu_prog, gpu_cvp, gpu_tdp, gpu_paltex, gpu_tdfb, gpu_vao, gpu_vbo, gpu_fbo, gpu_fbr, gpu_tab[7];
#ifdef __SWITCH__
static GLuint gpu_prp, gpu_linsam; static GLint prUv;
static const char *gpu_pr_vs = "#version 330 core\nuniform vec4 uUv;\nout vec2 vUv;\nvoid main() {\n  vec2 p = vec2((gl_VertexID == 1 || gl_VertexID == 2 || gl_VertexID == 4) ? 1.0 : 0.0, (gl_VertexID == 2 || gl_VertexID == 4 || gl_VertexID == 5) ? 1.0 : 0.0);\n  gl_Position = vec4(p.x * 2.0 - 1.0, 1.0 - p.y * 2.0, 0.0, 1.0);\n  vUv = uUv.xy + p * uUv.zw;\n}\n";
static const char *gpu_pr_fs = "#version 330 core\nin vec2 vUv; uniform sampler2D tx; out vec4 o;\nvoid main() { o = vec4(texture(tx, vUv).rgb, 1.0); }\n";
#endif
static GLint mgD, mgRt, mgM; static GLuint gmr[4]; static int gmr_k; static GLuint gpu_mgp, gpu_gmt, gpu_mkt, gpu_tmpt, gpu_tmpf; static GLint tdQ, clC, clS, clRt; static GLuint gpu_clp, gpu_cbuf, gpu_clfb, gpu_idx; static GLint uRt, uA, uB, uT, uF, uBl, cvD, cvS, cvRt, tdD, tdS, tdX, tdRt; static GLuint gpu_t8, gpu_t4;
static GLuint gpu_sh(GLenum t, const char *s) { GLuint h = glCreateShader(t); GLint ok; char l[2048]; glShaderSource(h, 1, &s, 0); glCompileShader(h); glGetShaderiv(h, GL_COMPILE_STATUS, &ok); if (!ok) { glGetShaderInfoLog(h, sizeof l, 0, l); printf("GPU shader: %s\n", l); } return h; }
static GLuint gpu_pg(const char *v, const char *f) { GLuint p = glCreateProgram(); GLint ok; char l[2048]; glAttachShader(p, gpu_sh(GL_VERTEX_SHADER, v)); glAttachShader(p, gpu_sh(GL_FRAGMENT_SHADER, f)); glLinkProgram(p); glGetProgramiv(p, GL_LINK_STATUS, &ok); if (!ok) { glGetProgramInfoLog(p, sizeof l, 0, l); printf("GPU enlace: %s\n", l); } return p; }


/* ---------- un solo bufer grande para los vertices, y ajustes que solo se mandan si cambian ---------- */
#define VBCAP (24u << 20)
#define VBSEG (VBCAP / 4)
/* bufer de vertices abierto siempre (si la grafica lo permite): se escribe directo, en 4 tramos con una marca de "ya leido" cada uno */
typedef void (APIENTRY *PF_bst)(GLenum, ptrdiff_t, const void *, GLbitfield); typedef void *(APIENTRY *PF_fen)(GLenum, GLbitfield); typedef GLenum (APIENTRY *PF_cws)(void *, GLbitfield, unsigned long long); typedef void (APIENTRY *PF_dls)(void *);
static PF_fen p_fence; static PF_cws p_cwait; static PF_dls p_dsync; static u8 *vb_map; static void *vb_fen[4]; static int vb_pers = -1;
static u32 vb_off = VBCAP; static int vb_seg;
static void vb_ini(void) {
    PF_bst bst = (PF_bst)GPA("glBufferStorage"); p_fence = (PF_fen)GPA("glFenceSync"); p_cwait = (PF_cws)GPA("glClientWaitSync"); p_dsync = (PF_dls)GPA("glDeleteSync");
    vb_pers = 0; if (!bst || !p_fence || !p_cwait || !p_dsync || getenv("SINPERS")) return;
    { GLuint b; glGenBuffers(1, &b); glBindBuffer(GL_ARRAY_BUFFER, b); bst(GL_ARRAY_BUFFER, VBCAP, 0, 0x0002 | 0x0040 | 0x0080);
      vb_map = glMapBufferRange(GL_ARRAY_BUFFER, 0, VBCAP, 0x0002 | 0x0040 | 0x0080); if (!vb_map) { glBindBuffer(GL_ARRAY_BUFFER, gpu_vbo); return; }
      gpu_vbo = b; glVertexAttribPointer(0, 4, GL_FLOAT, 0, sizeof(GV), (void *)0); glVertexAttribPointer(1, 4, GL_UNSIGNED_BYTE, 0, sizeof(GV), (void *)28); glVertexAttribPointer(2, 3, GL_FLOAT, 0, sizeof(GV), (void *)16); }
    vb_pers = 1; vb_off = 0;
}
static GLint vb_pon(const void *v, int n) {
    u32 sz = (u32)n * (u32)sizeof(GV); GLint f;
    if (vb_pers < 0) vb_ini();
    if (vb_pers) {
        u32 ns;
        if (vb_off >= VBCAP) vb_off = 0;                  /* lleno justo hasta el final: vuelve al principio */
        if (vb_off % VBSEG + sz > VBSEG) { vb_off += VBSEG - vb_off % VBSEG; if (vb_off >= VBCAP) vb_off = 0; }   /* un lote nunca cruza de tramo */
        ns = vb_off / VBSEG;
        if ((int)ns != vb_seg) { if (vb_fen[vb_seg]) p_dsync(vb_fen[vb_seg]); vb_fen[vb_seg] = p_fence(0x9117, 0); vb_seg = (int)ns;   /* lo ya pedido del tramo que se deja */
            if (vb_fen[ns]) { p_cwait(vb_fen[ns], 1, 2000000000ull); p_dsync(vb_fen[ns]); vb_fen[ns] = 0; } }                 /* el tramo nuevo ya lo leyo la grafica */
        memcpy(vb_map + vb_off, v, sz); f = (GLint)(vb_off / sizeof(GV)); vb_off += (sz + 63) & ~63u; return f;
    }
    if (vb_off + sz > VBCAP) { glBufferData(GL_ARRAY_BUFFER, VBCAP, 0, GL_STREAM_DRAW); vb_off = 0; }
    { void *m = glMapBufferRange(GL_ARRAY_BUFFER, (ptrdiff_t)vb_off, (ptrdiff_t)sz, 0x0002 | 0x0004 | 0x0020); if (m) { memcpy(m, v, sz); glUnmapBuffer(GL_ARRAY_BUFFER); } else glBufferSubData(GL_ARRAY_BUFFER, (ptrdiff_t)vb_off, (ptrdiff_t)sz, v); }
    f = (GLint)(vb_off / sizeof(GV)); vb_off += (sz + 63) & ~63u; return f;
}

#ifdef __SWITCH__
#define RL_glDrawArrays glad_glDrawArrays
#define RL_glReadPixels glad_glReadPixels
#define RL_glGenTextures glad_glGenTextures
#define RL_glDeleteTextures glad_glDeleteTextures
#define RL_glGenFramebuffers glad_glGenFramebuffers
#define RL_glDeleteFramebuffers glad_glDeleteFramebuffers
#else
#define RL_glDrawArrays (glDrawArrays)
#define RL_glReadPixels (glReadPixels)
#define RL_glGenTextures (glGenTextures)
#define RL_glDeleteTextures (glDeleteTextures)
#define RL_glGenFramebuffers glGenFramebuffers_
#define RL_glDeleteFramebuffers glDeleteFramebuffers_
#endif
/* ordenes especiales: dibujar (con sus vertices), leer pixeles y nombres nuevos (esperan) */
static GLuint gk_tn[1024], gk_fn[256]; static int gk_ntn, gk_nfn;
#ifdef __SWITCH__
static void gk_present_exec(GLuint tex, int rw, int rh, int ox, int oy, int w, int h) {
    RL_glBindFramebuffer(GL_FRAMEBUFFER, 0);
    RL_glDisable(GL_SCISSOR_TEST); RL_glDisable(GL_DEPTH_TEST); RL_glDisable(GL_BLEND);
    RL_glColorMask(1, 1, 1, 1); RL_glViewport(0, 0, nx_win_w, nx_win_h);
    RL_glUseProgram(gpu_prp);
    RL_glActiveTexture(GL_TEXTURE0); RL_glBindTexture(GL_TEXTURE_2D, tex);
    glad_glBindSampler(0, gpu_linsam);
    RL_glUniform4f(prUv, (GLfloat)ox / (GLfloat)rw, (GLfloat)oy / (GLfloat)rh, (GLfloat)w / (GLfloat)rw, (GLfloat)h / (GLfloat)rh);
    RL_glDrawArrays(GL_TRIANGLES, 0, 6);
    glad_glBindSampler(0, 0);
    gpu_swap();
}
#endif
static void gk_ejecuta(GkH *h) {
    long long *a = h->a; const void *dp = (const void *)(h + 1); (void)dp;
    switch (h->op) {
    case 10: RL_glBindTexture((int)a[0], (int)a[1]); break;
    case 11: RL_glUseProgram((int)a[0]); break;
    case 12: RL_glDisable((int)a[0]); break;
    case 13: RL_glEnable((int)a[0]); break;
    case 14: RL_glActiveTexture((int)a[0]); break;
    case 15: RL_glUniform1i((int)a[0], (int)a[1]); break;
    case 16: RL_glUniform4i((int)a[0], (int)a[1], (int)a[2], (int)a[3], (int)a[4]); break;
    case 17: RL_glUniform4f((int)a[0], (GLfloat)gk_f(a[1]), (GLfloat)gk_f(a[2]), (GLfloat)gk_f(a[3]), (GLfloat)gk_f(a[4])); break;
    case 18: RL_glBindFramebuffer((int)a[0], (int)a[1]); break;
    case 19: RL_glTexParameteri((int)a[0], (int)a[1], (int)a[2]); break;
    case 20: RL_glFramebufferTexture2D((int)a[0], (int)a[1], (int)a[2], (int)a[3], (int)a[4]); break;
    case 21: RL_glViewport((int)a[0], (int)a[1], (int)a[2], (int)a[3]); break;
    case 22: RL_glScissor((int)a[0], (int)a[1], (int)a[2], (int)a[3]); break;
    case 23: RL_glColorMask((int)a[0], (int)a[1], (int)a[2], (int)a[3]); break;
    case 24: RL_glDepthFunc((int)a[0]); break;
    case 25: RL_glDepthMask((int)a[0]); break;
    case 26: RL_glBlendFuncSeparate((int)a[0], (int)a[1], (int)a[2], (int)a[3]); break;
    case 27: RL_glBlendEquation((int)a[0]); break;
    case 28: RL_glBlitFramebuffer((int)a[0], (int)a[1], (int)a[2], (int)a[3], (int)a[4], (int)a[5], (int)a[6], (int)a[7], (int)a[8], (int)a[9]); break;
    case 29: RL_glFlush(); break;
    case 30: RL_glTexSubImage2D((int)a[0], (int)a[1], (int)a[2], (int)a[3], (int)a[4], (int)a[5], (int)a[6], (int)a[7], a[9] ? dp : 0); break;
    case 31: RL_glTexImage2D((int)a[0], (int)a[1], (int)a[2], (int)a[3], (int)a[4], (int)a[5], (int)a[6], (int)a[7], a[9] ? dp : 0); break;
    }
}

static void gk_corre(GkH *h) {
    long long *a = h->a;
    if (h->op >= 10 && h->op < 100) { gk_ejecuta(h); return; }
    switch (h->op) {
    case 1: { const GV *v = (const GV *)(h + 1); int n = (int)a[0]; RL_glDrawArrays(GL_TRIANGLES, vb_pon(v, n), n); break; }
    case 2: RL_glReadPixels((int)a[0], (int)a[1], (int)a[2], (int)a[3], (GLenum)a[4], (GLenum)a[5], (void *)(intptr_t)a[6]); GK_ST(*(u64 *)(intptr_t)a[7], 1); break;
    case 3: RL_glGenTextures(1024, gk_tn); GK_ST(*(u64 *)(intptr_t)a[7], 1); break;
    case 4: RL_glGenFramebuffers(256, gk_fn); GK_ST(*(u64 *)(intptr_t)a[7], 1); break;
    case 5: RL_glDeleteTextures(1, (const GLuint *)&a[0]); break;
    case 6: RL_glDeleteFramebuffers(1, (const GLuint *)&a[0]); break;
#ifdef __SWITCH__
    case 7: gk_present_exec((GLuint)a[0], (int)a[1], (int)a[2], (int)a[3], (int)a[4], (int)a[5], (int)a[6]); break;
#endif
    }
}
static void gk_espera_op(int op, long long *args, int na) {   /* manda y espera a que el hilo de la grafica la haga */
    volatile u64 hecho = 0; u32 len; GkH *h = (GkH *)gk_pide(op, 0, &len); int k;
    for (k = 0; k < na; k++) h->a[k] = args[k]; h->a[7] = (long long)(intptr_t)&hecho; gk_manda_b(len, 1);
    while (!GK_LD(hecho)) gk_espera();
}
static void DIBUJA(const GV *v, int n) {
    if (!gk_on || soy_gl) { glDrawArrays(GL_TRIANGLES, vb_pon(v, n), n); return; }
    { u32 sz = (u32)n * (u32)sizeof(GV), len; GkH *h = (GkH *)gk_pide(1, sz, &len); h->a[0] = n; memcpy(h + 1, v, sz); gk_manda_b(len, 1); }
}
static void R_glReadPixels(int x, int y, int w, int hh, GLenum f, GLenum t, void *d) {
    if (!gk_on || soy_gl) { RL_glReadPixels(x, y, w, hh, f, t, d); return; }
    { long long a[7] = {x, y, w, hh, f, t, (long long)(intptr_t)d}; gk_espera_op(2, a, 7); }
}
static void R_glGenTextures(int n, GLuint *t) { int i;
    if (!gk_on || soy_gl) { RL_glGenTextures(n, t); return; }
    for (i = 0; i < n; i++) { if (!gk_ntn) { gk_espera_op(3, 0, 0); gk_ntn = 1024; } t[i] = gk_tn[--gk_ntn]; } }
static void R_glGenFramebuffers(int n, GLuint *t) { int i;
    if (!gk_on || soy_gl) { RL_glGenFramebuffers(n, t); return; }
    for (i = 0; i < n; i++) { if (!gk_nfn) { gk_espera_op(4, 0, 0); gk_nfn = 256; } t[i] = gk_fn[--gk_nfn]; } }
static void R_glDeleteTextures(int n, const GLuint *t) { int i;
    if (!gk_on || soy_gl) { RL_glDeleteTextures(n, t); return; }
    for (i = 0; i < n; i++) { u32 len; GkH *h = (GkH *)gk_pide(5, 0, &len); h->a[0] = 0; memcpy(&h->a[0], &t[i], 4); gk_manda(len); } }
static void R_glDeleteFramebuffers(int n, const GLuint *t) { int i;
    if (!gk_on || soy_gl) { RL_glDeleteFramebuffers(n, t); return; }
    for (i = 0; i < n; i++) { u32 len; GkH *h = (GkH *)gk_pide(6, 0, &len); h->a[0] = 0; memcpy(&h->a[0], &t[i], 4); gk_manda(len); } }
#undef glReadPixels
#define glReadPixels(...) R_glReadPixels(__VA_ARGS__)
#undef glGenTextures
#define glGenTextures(...) R_glGenTextures(__VA_ARGS__)
#undef glGenFramebuffers
#define glGenFramebuffers(...) R_glGenFramebuffers(__VA_ARGS__)
#undef glDeleteTextures
#define glDeleteTextures(...) R_glDeleteTextures(__VA_ARGS__)
#undef glDeleteFramebuffers
#define glDeleteFramebuffers(...) R_glDeleteFramebuffers(__VA_ARGS__)
static void gpu_ini_real(void);
static volatile u64 gk_listo;
static DWORD WINAPI gk_hilo(LPVOID x) {
    u64 rd = 0; (void)x; soy_gl = 1; gpu_ini_real(); GK_ST(gk_listo, 1);
    for (;;) { u64 w; int k = 0; GkH *h;
        while ((w = GK_LD(gk_pub)) == rd) {
            if (++k < 1000) _mm_pause();
            else {
#ifdef __SWITCH__
                InterlockedIncrement(&gk_wait);
                if ((w = GK_LD(gk_pub)) == rd) { u64 v = rd; WaitOnAddress(&gk_pub, &v, 8, 2); }
                InterlockedDecrement(&gk_wait);
                k = 0;
#else
                Sleep(0);
#endif
            }
        }
        while (rd < w) { h = (GkH *)(gk_buf + (rd & (GKSZ - 1))); if (h->op) gk_corre(h); rd += h->len; GK_ST(gk_rd, rd); } }
    return 0;
}
static int gs_sucio = 1;                /* otro paso toco programa, destino, recorte, profundidad o mezcla */
static GLuint gs_fbo; static int gs_vw, gs_vh, gs_sc[4], gs_dt, gs_df, gs_dm, gs_cm, gs_bl; static GLenum gs_bf[2];
static int gu_A[4], gu_B[4]; static float gu_T[4], gu_F[4], gu_Bl[4], gu_Rt[4]; static int gu_ok;
static u8 tpar[65536];
static void U4i(GLint l, int *c, int a, int b, int d, int e) { if (gu_ok && c[0] == a && c[1] == b && c[2] == d && c[3] == e) return; c[0] = a; c[1] = b; c[2] = d; c[3] = e; glUniform4i(l, a, b, d, e); }
static void U4f(GLint l, float *c, float a, float b, float d, float e) { if (gu_ok && c[0] == a && c[1] == b && c[2] == d && c[3] == e) return; c[0] = a; c[1] = b; c[2] = d; c[3] = e; glUniform4f(l, a, b, d, e); }
static void tex_par(GLuint t, int lin, int ws, int wt) {
    int k = 1 | lin << 1 | (ws == 0) << 2 | (wt == 0) << 3;
    if (t < 65536 && tpar[t] == k) return; if (t < 65536) tpar[t] = (u8)k;
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, lin ? GL_LINEAR : GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, lin ? GL_LINEAR : GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, ws == 0 ? GL_REPEAT : GL_CLAMP_TO_EDGE); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, wt == 0 ? GL_REPEAT : GL_CLAMP_TO_EDGE);
}
static void gen_tex(GLuint *t) { glGenTextures(1, t); if (*t < 65536) tpar[*t] = 0; }
/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */
#define GW 2048
/* own[b]: 0 = la memoria de la PS2; i+1 = la zona i de la grafica. Cada zona sabe ademas si su copia de un bloque esta al dia (ok). */
typedef struct { u32 bp, bw, cls, ps; int w, h, nb, bx, by_; GLuint tex, dep, fbo; int dep_on, nnok; u8 *ok; u16 *px, *py; int zbp, zps; u64 uso; int vivo; u16 *bk; int cw; int cx0, cy0, cx1, cy1; u32 cep; } Rt;
static u32 gpu_ep = 1;
static GLuint gpu_stg; static Rt rts[48]; static int nrt; static u8 own[0x4000]; static u32 pgen[512], gen_n = 1; static u32 *gpu_tmp; static u16 *gpu_tmph; static u8 *gpu_need;
#define TXG(p) ((p) == 0x13 || (p) == 0x14 || (p) == 0 || (p) == 1 || (p) == 2 || (p) == 0xa || (p) == 0x1b || (p) == 0x24 || (p) == 0x2c)
#define OKSET(r, k, v) do { if ((r)->ok[k] != (v)) { (r)->ok[k] = (u8)(v); (r)->nnok += (v) ? -1 : 1; } } while (0)
static int psm_cls(u32 p) { return (p & 15) == 2 || (p & 15) == 10 ? 1 : 0; }
static u32 rt_end(const Rt *r) { return r->bp + (u32)r->nb; }
static int rt_id(const Rt *r) { return (int)(r - rts) + 1; }
static u32 rt_blk(const Rt *r, int x, int y) {
    if (!r->cls) return (A32(r->bp, r->bw, x, y, 0) >> 6) & 0x3fff;
    return ((r->ps & 15) == 2 ? A16(t16, r->bp, r->bw, x, y, 0) : A16(t16s, r->bp, r->bw, x, y, 0)) >> 7 & 0x3fff;
}
static float h2f(u16 h) { u32 s = (u32)(h & 0x8000) << 16, e = h >> 10 & 31, m = h & 1023, b; float f; if (!e) b = s; else b = s | (e + 112) << 23 | m << 13; memcpy(&f, &b, 4); return f; }
static u16 f2h(float f) { u32 b, s, e, m; memcpy(&b, &f, 4); s = b >> 16 & 0x8000; e = b >> 23 & 255; m = b & 0x7fffff; return (u16)(e < 113 ? s : s | (e - 112) << 10 | m >> 13); }
static u16 lut_c[256], lut_a[256];
static void px_a_h(const Rt *r, int x, int y, u16 *o) {
    u32 v;
    if (!lut_a[255]) { int i; for (i = 0; i < 256; i++) { lut_c[i] = f2h(i / 255.0f); lut_a[i] = f2h(i / 128.0f); } }
    if (!r->cls) { v = M32[A32(r->bp, r->bw, x, y, 0)]; if ((r->ps & 15) == 1) v |= 0x80000000u; }
    else { u32 s = M16[(r->ps & 15) == 2 ? A16(t16, r->bp, r->bw, x, y, 0) : A16(t16s, r->bp, r->bw, x, y, 0)]; v = (s & 31) << 3 | (s >> 5 & 31) << 11 | (s >> 10 & 31) << 19 | (s & 0x8000 ? 0x80000000u : 0); }
    o[0] = lut_c[v & 255]; o[1] = lut_c[v >> 8 & 255]; o[2] = lut_c[v >> 16 & 255]; o[3] = lut_a[v >> 24];
}
static u8 *hl_c, *hl_a;          /* de media precision a 8 bits, ya redondeado (mismo calculo que antes) */
static void h_a_px(const Rt *r, int x, int y, const u16 *o) {
    u32 v;
    if (!hl_c) { int i; hl_c = malloc(65536); hl_a = malloc(65536); for (i = 0; i < 65536; i++) { float f = h2f((u16)i) * 255.0f + 0.5f, g = h2f((u16)i) * 128.0f + 0.5f; hl_c[i] = (u8)(f < 0 ? 0 : f > 255 ? 255 : (int)f); hl_a[i] = (u8)(g < 0 ? 0 : g > 255 ? 255 : (int)g); } }
    v = hl_c[o[0]] | hl_c[o[1]] << 8 | hl_c[o[2]] << 16 | (u32)hl_a[o[3]] << 24;
    if (r->cls) wrpx(r->ps, r->bp, r->bw, x, y, (v >> 3 & 31) | (v >> 6 & 0x3e0) | (v >> 9 & 0x7c00) | (v >> 16 & 0x8000));
    else if ((r->ps & 15) == 1) wrpx(r->ps, r->bp, r->bw, x, y, v & 0xffffff); else wrpx(r->ps, r->bp, r->bw, x, y, v);
}

/* bloques enteros de una vez: la posicion de cada pixel dentro del bloque es siempre la misma */
static u8 blk32[64], blk16[128], blk16s[128]; static int blk_ok;
static void blk_ini(void) {
    int x, y; u16 t[4]; px_a_h(&rts[0], 0, 0, t); (void)t;    /* tablas de px_a_h */
    for (y = 0; y < 8; y++) for (x = 0; x < 8; x++) blk32[y * 8 + x] = (u8)(A32(0, 1, x, y, 0) & 63);
    for (y = 0; y < 8; y++) for (x = 0; x < 16; x++) { blk16[y * 16 + x] = (u8)(A16(t16, 0, 1, x, y, 0) & 127); blk16s[y * 16 + x] = (u8)(A16(t16s, 0, 1, x, y, 0) & 127); }
    blk_ok = 1;
}
static void blk_a_h(const Rt *r, u32 b, u16 *o, int st) {       /* bloque b de la memoria -> media precision, o = primer pixel, st = ancho de fila */
    int x, y;
    if (!blk_ok) blk_ini();
    if (!r->cls) { const u32 *m = M32 + (size_t)b * 64; u32 a1 = (r->ps & 15) == 1 ? 0x80000000u : 0;
        for (y = 0; y < 8; y++) for (x = 0; x < 8; x++) { u32 v = m[blk32[y * 8 + x]] | a1; u16 *q = o + (y * st + x) * 4; q[0] = lut_c[v & 255]; q[1] = lut_c[v >> 8 & 255]; q[2] = lut_c[v >> 16 & 255]; q[3] = lut_a[v >> 24]; } }
    else { const u16 *m = M16 + (size_t)b * 128; const u8 *tb = (r->ps & 15) == 2 ? blk16 : blk16s;
        for (y = 0; y < 8; y++) for (x = 0; x < 16; x++) { u32 s = m[tb[y * 16 + x]]; u16 *q = o + (y * st + x) * 4; q[0] = lut_c[(s & 31) << 3]; q[1] = lut_c[(s >> 5 & 31) << 3]; q[2] = lut_c[(s >> 10 & 31) << 3]; q[3] = lut_a[s & 0x8000 ? 128 : 0]; } }
}
static void h_a_blk(const Rt *r, u32 b, const u16 *o, int st) {  /* al reves: de la grafica a la memoria */
    int x, y;
    if (!blk_ok) blk_ini();
    if (!hl_c) { u16 t[4] = {0, 0, 0, 0}; h_a_px(r, 0, 0, t); }
    if (!r->cls) { u32 *m = M32 + (size_t)b * 64; int a1 = (r->ps & 15) == 1;
        for (y = 0; y < 8; y++) for (x = 0; x < 8; x++) { const u16 *q = o + (y * st + x) * 4; u32 v = hl_c[q[0]] | hl_c[q[1]] << 8 | hl_c[q[2]] << 16 | (u32)hl_a[q[3]] << 24; u32 *p = &m[blk32[y * 8 + x]]; *p = a1 ? (*p & 0xff000000u) | (v & 0xffffff) : v; } }
    else { u16 *m = M16 + (size_t)b * 128; const u8 *tb = (r->ps & 15) == 2 ? blk16 : blk16s;
        for (y = 0; y < 8; y++) for (x = 0; x < 16; x++) { const u16 *q = o + (y * st + x) * 4; u32 v = hl_c[q[0]] | hl_c[q[1]] << 8 | hl_c[q[2]] << 16 | (u32)hl_a[q[3]] << 24;
            m[tb[y * 16 + x]] = (u16)((v >> 3 & 31) | (v >> 6 & 0x3e0) | (v >> 9 & 0x7c00) | (v >> 16 & 0x8000)); } }
}

/* ---------- escrituras parciales del procesador sobre bloques de la grafica, sin esperarla ----------
   El dato nuevo queda en la memoria y se apunta que trozos (de 4 bits) se escribieron; la mezcla con lo de la
   grafica solo se hace cuando alguien necesita el bloque entero. */
#define NPD 256
static u16 pnd[0x4000]; static u64 pmask[NPD][8]; static int npd, solo_pnd;
static u32 nib_de(int f, u32 bp, u32 bw, u32 x, u32 y, int *c) {
    switch (f) {
    case 0: *c = 8; return A32(bp, bw, x, y, 0) * 8; case 1: *c = 6; return A32(bp, bw, x, y, 0) * 8;
    case 2: *c = 4; return A16(t16, bp, bw, x, y, 0) * 4; case 0xa: *c = 4; return A16(t16s, bp, bw, x, y, 0) * 4;
    case 0x13: *c = 2; return A8(bp, bw, x, y) * 2; case 0x14: *c = 1; return A4(bp, bw, x, y);
    case 0x1b: *c = 2; return A32(bp, bw, x, y, 0) * 8 + 6; case 0x24: *c = 1; return A32(bp, bw, x, y, 0) * 8 + 6; case 0x2c: *c = 1; return A32(bp, bw, x, y, 0) * 8 + 7;
    }
    *c = -1; return 0;
}
static u8 pusado[NPD];
static int pend_pon(u32 b) { int i; if (pnd[b]) return 1; gpu_ep++; for (i = 0; i < NPD && pusado[i]; i++); if (i >= NPD) return 0;
    pusado[i] = 1; memset(pmask[i], 0, sizeof pmask[i]); pnd[b] = (u16)(i + 1); npd++; return 1; }
static void pend_quita(u32 b) { if (!pnd[b]) return; gpu_ep++; pusado[pnd[b] - 1] = 0; pnd[b] = 0; npd--; }
static int pend_tiene(u32 N) { u32 b = N >> 9 & 0x3fff; return pnd[b] && (pmask[pnd[b] - 1][(N & 511) >> 6] >> (N & 63) & 1); }
static void pend_marca(int f, u32 bp, u32 bw, u32 x0, u32 y0, u32 w, u32 h) {   /* lo que escribe esta subida */
    u32 x, y; int c, k;
    for (y = y0; y < y0 + h; y++) for (x = x0; x < x0 + w; x++) { u32 N = nib_de(f, bp, bw, x & 2047, y & 2047, &c);
        for (k = 0; k < c; k++) { u32 M = N + (u32)k, b = M >> 9 & 0x3fff; if (pnd[b]) pmask[pnd[b] - 1][(M & 511) >> 6] |= 1ull << (M & 63); } }
}
static int foot_ok(int f, u32 bp, u32 bw, u32 w, u32 h) {   /* 1 = todo lo que se lee esta en la memoria (no hace falta la grafica) */
    u32 x, y; int c, k; if (!bw) bw = 1;
    for (y = 0; y < h; y++) for (x = 0; x < w; x++) { u32 N = nib_de(f, bp, bw, x, y, &c); if (c < 0) return 0;
        for (k = 0; k < c; k++) { u32 M = N + (u32)k, b = M >> 9 & 0x3fff; if (own[b] && !pend_tiene(M)) return 0; } }
    return 1;
}
static void gpu_marca(u32 a, u32 ae);
static void gpu_flush(void);
/* bajar a la memoria los bloques [a, ae) cuyo dato mas nuevo esta en la grafica */
static void mem_baja(u32 a, u32 ae) {
    int i; u32 b; u64 t0_ = __rdtsc(); int hay = 0;
    if (ae > 0x4000) ae = 0x4000;
    for (b = a; b < ae; b++) if (own[b] && (!solo_pnd || pnd[b])) { hay = 1; break; }
    if (!hay) return;
    gpu_ep++; gpu_flush(); if (!gpu_tmph) gpu_tmph = malloc(GW * 1024 * 8);
    for (i = 0; i < nrt; i++) {
        Rt *r = &rts[i]; int id = rt_id(r), ymin = 1 << 30, ymax = -1, xmin = 1 << 30, xmax = -1, x, y, ww; u32 k, lo = a > r->bp ? a : r->bp, hi = ae < rt_end(r) ? ae : rt_end(r);
        for (b = lo; b < hi; b++) if (own[b] == id && (!solo_pnd || pnd[b])) { k = b - r->bp; if (r->py[k] < ymin) ymin = r->py[k]; if (r->py[k] + r->by_ > ymax) ymax = r->py[k] + r->by_; if (r->px[k] < xmin) xmin = r->px[k]; if (r->px[k] + r->bx > xmax) xmax = r->px[k] + r->bx; }
        if (ymax < 0) continue; ww = xmax - xmin;
        glBindFramebuffer(GL_READ_FRAMEBUFFER, gpu_fbr); glFramebufferTexture2D(GL_READ_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, r->tex, 0);
        glReadPixels(xmin, ymin, ww, ymax - ymin, GL_RGBA, GL_HALF_FLOAT, gpu_tmph);
        for (b = lo; b < hi; b++) if (own[b] == id && (!solo_pnd || pnd[b])) {
            u8 viejo[256]; int pe = pnd[b] != 0;
            k = b - r->bp; if (pe) memcpy(viejo, gm + (size_t)b * 256, 256);
            h_a_blk(r, b, gpu_tmph + ((r->py[k] - ymin) * ww + r->px[k] - xmin) * 4, ww); (void)x; (void)y;
            if (pe) { const u64 *m = pmask[pnd[b] - 1]; int q; u8 *g8 = gm + (size_t)b * 256;      /* lo escrito por el procesador manda */
                for (q = 0; q < 512; q++) if (m[q >> 6] >> (q & 63) & 1) { u8 sh = (u8)((q & 1) * 4); g8[q >> 1] = (u8)((g8[q >> 1] & ~(15 << sh)) | (viejo[q >> 1] & (15 << sh))); }
                pend_quita(b); OKSET(r, k, 0); }
            own[b] = 0; gpu_marca(b, b + 1);
        }
        gpu_stat[4]++; gpu_por[gpu_motivo & 7]++; gpu_bm[gpu_motivo & 7] += (u32)(hi - lo);
    }
    gpu_tc[2] += __rdtsc() - t0_;
}
/* el procesador escribe [a, ae): lo de la grafica deja de valer */
static void mem_escribe(u32 a, u32 ae, int parcial) {
    int i; u32 b; if (ae > 0x4000) ae = 0x4000; gpu_ep++;
    if (parcial) mem_baja(a, ae); else gpu_flush();
    for (b = a; b < ae; b++) { own[b] = 0; if (pnd[b]) pend_quita(b); }
    for (i = 0; i < nrt; i++) { Rt *r = &rts[i]; u32 lo = a > r->bp ? a : r->bp, hi = ae < rt_end(r) ? ae : rt_end(r); for (b = lo; b < hi; b++) OKSET(r, b - r->bp, 0); }
}
/* poner al dia en la zona r los bloques de la lista: desde la memoria (procesador) o desde otra zona (en la grafica) */
static void cvt_desde(Rt *r, Rt *s, int x0, int y0, int x1, int y1);

static void mem_a_rt(Rt *r, int x0, int y0, int x1, int y1, u32 bmin, u32 bmax) {
    u32 r0 = (bmin * 64) >> 10, r1 = (bmax * 64 + 63) >> 10; GV v[6]; int i;
    float q[12] = {(float)x0, (float)y0, (float)x1, (float)y0, (float)x0, (float)y1, (float)x0, (float)y1, (float)x1, (float)y0, (float)x1, (float)y1};
    gmr_k = (gmr_k + 1) & 3; glActiveTexture(GL_TEXTURE0 + 13); glBindTexture(GL_TEXTURE_2D, gmr[gmr_k]);
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, (int)r0, 1024, (int)(r1 - r0 + 1), GL_RED_INTEGER, GL_UNSIGNED_INT, gm + (size_t)r0 * 4096); glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, gpu_tab[6]); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 128, 128, GL_RED_INTEGER, GL_UNSIGNED_BYTE, gpu_need);
    glUseProgram(gpu_mgp); glBindFramebuffer(GL_FRAMEBUFFER, r->fbo); glViewport(0, 0, r->w, r->h); glDisable(GL_SCISSOR_TEST); glDisable(GL_DEPTH_TEST); glDisable(GL_BLEND); glColorMask(1, 1, 1, 1);
    glUniform4i(mgD, (int)r->bp, (int)r->bw, r->cls ? (int)r->ps : ((r->ps & 15) == 1 ? 1 : 0), r->w); glUniform4f(mgRt, (float)r->w, (float)r->h, 0, 0); glUniform1i(mgM, 1);
    glBindTexture(GL_TEXTURE_2D, gpu_tmpt);
    for (i = 0; i < 6; i++) { memset(&v[i], 0, sizeof v[i]); v[i].x = q[i * 2]; v[i].y = q[i * 2 + 1]; }
    gs_sucio = 1; DIBUJA(v, 6); glUseProgram(gpu_prog);
}
static void rt_al_dia(Rt *r, const u32 *lis, int n) {
    int i, j, sube = 0; u64 t0_ = __rdtsc(); gpu_ep++;
    for (i = 0; i < n; i++) { u32 b = lis[i], k = b - r->bp; if (r->ok[k]) continue; if (!own[b]) sube++; }
    if (sube) {                                              /* de la memoria */
        int x, y; if (!gpu_tmph) gpu_tmph = malloc(GW * 1024 * 8); glBindTexture(GL_TEXTURE_2D, r->tex);
        if (sube > 6) {                                     /* muchos: se suben a una textura de paso y la grafica los copia a su sitio */
            u64 t1_ = __rdtsc(); int ymin = 1 << 30, ymax = -1, xmin = 1 << 30, xmax = -1; Rt st_ = *r; gpu_stat[2] += 1000;
            if (!gpu_stg) { glGenTextures(1, &gpu_stg); glBindTexture(GL_TEXTURE_2D, gpu_stg); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA16F, GW, 512, 0, GL_RGBA, GL_HALF_FLOAT, 0); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST); }
            u32 bmin = 0x4000, bmax = 0; static int sc = -1; int crudo; if (sc < 0) sc = getenv("SINCRUDO") != 0; crudo = gpu_mgp && !sc;
            memset(gpu_need, 0, 0x4000);
            for (i = 0; i < n; i++) {
                u32 b = lis[i], k = b - r->bp; int x0 = r->px[k], y0 = r->py[k];
                if (r->ok[k] || own[b] || gpu_need[b]) continue; gpu_need[b] = 1; if (b < bmin) bmin = b; if (b > bmax) bmax = b;
                if (!crudo) blk_a_h(r, b, gpu_tmph + ((size_t)y0 * r->w + x0) * 4, r->w);
                if (y0 < ymin) ymin = y0; if (y0 + r->by_ > ymax) ymax = y0 + r->by_; if (x0 < xmin) xmin = x0; if (x0 + r->bx > xmax) xmax = x0 + r->bx;
            }
            if (crudo) mem_a_rt(r, xmin, ymin, xmax, ymax, bmin, bmax);
            else { glBindTexture(GL_TEXTURE_2D, gpu_stg); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, ymin, r->w, ymax - ymin, GL_RGBA, GL_HALF_FLOAT, gpu_tmph + (size_t)ymin * r->w * 4);
              st_.tex = gpu_stg; cvt_desde(r, &st_, xmin, ymin, xmax, ymax); }
            for (i = 0; i < n; i++) { u32 b = lis[i]; if (gpu_need[b]) OKSET(r, b - r->bp, 1); }
            gpu_tc[5] += __rdtsc() - t1_;
        } else if (0) {
            for (y = 0; y < r->h; y++) for (x = 0; x < r->w; x++) { u32 k = rt_blk(r, x, y) - r->bp; if (k < (u32)r->nb && !r->ok[k] && !own[r->bp + k]) px_a_h(r, x, y, gpu_tmph + (y * r->w + x) * 4); }
            /* lo que no se toco hay que conservarlo: se baja primero lo que esta al dia en la grafica de esta zona */
            { u16 *v = malloc((size_t)r->w * r->h * 8); glBindFramebuffer(GL_READ_FRAMEBUFFER, gpu_fbr); glFramebufferTexture2D(GL_READ_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, r->tex, 0); glReadPixels(0, 0, r->w, r->h, GL_RGBA, GL_HALF_FLOAT, v);
              for (y = 0; y < r->h; y++) for (x = 0; x < r->w; x++) { u32 k = rt_blk(r, x, y) - r->bp; if (k >= (u32)r->nb || r->ok[k] || own[r->bp + k]) memcpy(gpu_tmph + (y * r->w + x) * 4, v + (y * r->w + x) * 4, 8); } free(v); }
            glBindTexture(GL_TEXTURE_2D, r->tex); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, r->w, r->h, GL_RGBA, GL_HALF_FLOAT, gpu_tmph);
            for (i = 0; i < r->nb; i++) if (!r->ok[i] && !own[r->bp + i]) OKSET(r, i, 1);
        } else for (i = 0; i < n; i++) {
            u32 b = lis[i], k = b - r->bp; int x0 = r->px[k], y0 = r->py[k], c = 0; u16 t[16 * 8 * 4];
            if (r->ok[k] || own[b]) continue;
            blk_a_h(r, b, t, r->bx); (void)c;
            glTexSubImage2D(GL_TEXTURE_2D, 0, x0, y0, r->bx, r->by_, GL_RGBA, GL_HALF_FLOAT, t); OKSET(r, k, 1);
        }
        gpu_stat[5]++;
    }
    for (j = 1; j <= nrt; j++) {                              /* de otras zonas, en la grafica */
        int hay = 0; Rt *s = &rts[j - 1]; if (s == r) continue;
        for (i = 0; i < n; i++) { u32 b = lis[i]; if (!r->ok[b - r->bp] && own[b] == j) { hay = 1; break; } }
        if (!hay) continue;
        { int x0 = 1 << 30, y0 = 1 << 30, x1 = -1, y1 = -1; memset(gpu_need, 0, 0x4000);
        for (i = 0; i < r->nb; i++) { u32 b = r->bp + (u32)i, k = (u32)i; if (!r->ok[k] && own[b] == j && !pnd[b]) { gpu_need[b] = 1; OKSET(r, k, 1); if (r->px[k] < x0) x0 = r->px[k]; if (r->py[k] < y0) y0 = r->py[k]; if (r->px[k] + r->bx > x1) x1 = r->px[k] + r->bx; if (r->py[k] + r->by_ > y1) y1 = r->py[k] + r->by_; } }   /* todo lo de esa zona de una vez */
        { u64 t1_ = __rdtsc(); cvt_desde(r, s, x0, y0, x1, y1); gpu_tc[6] += __rdtsc() - t1_; } } gpu_stat[7]++;
    }
    for (i = 0; i < n; i++) { u32 b = lis[i]; if (own[b] == rt_id(r)) OKSET(r, b - r->bp, 1); }
    gpu_tc[3] += __rdtsc() - t0_;
}
static u32 *gpu_lis;
static int rt_lista_en(Rt *r, int x0, int y0, int x1, int y1, u32 *lis) {   /* bloques de la zona que cubre el rectangulo (tabla hecha al crear la zona) */
    int cx, cy, n = 0, c0, c1; if (x0 < 0) x0 = 0; if (y0 < 0) y0 = 0; if (x1 >= r->w) x1 = r->w - 1; if (y1 >= r->h) y1 = r->h - 1;
    if (x0 > x1 || y0 > y1) return 0;
    c0 = x0 / r->bx; c1 = x1 / r->bx;
    for (cy = y0 >> 3; cy <= y1 >> 3; cy++) { const u16 *t = r->bk + cy * r->cw; for (cx = c0; cx <= c1; cx++) if (t[cx] != 0xffff) lis[n++] = r->bp + t[cx]; }
    return n;
}
static int rt_lista_rect(Rt *r, int x0, int y0, int x1, int y1) { return rt_lista_en(r, x0, y0, x1, y1, gpu_lis);
}
static void rt_libera(Rt *r) {
    u32 b; int id = rt_id(r);
    for (b = r->bp; b < rt_end(r); b++) if (own[b] == id) { mem_baja(b, b + 1); }
    glDeleteTextures(1, &r->tex); if (r->dep) glDeleteTextures(1, &r->dep); if (r->fbo) { GLuint f = r->fbo; gs_sucio = 1; glBindFramebuffer(GL_FRAMEBUFFER, 0); glDeleteFramebuffers(1, &f); } free(r->ok); free(r->px); free(r->py); free(r->bk); r->vivo = 0;
}
static Rt *rt_busca(u32 bp, u32 bw, u32 ps) {
    int i, cx, cy; Rt *r = 0; u32 cls = (u32)psm_cls(ps); static u64 reloj;
    if (!bw) bw = 1;
    { static Rt *ult; if (ult && ult->vivo && ult->bp == bp && ult->bw == bw && ult->cls == cls && (cls ? ult->ps == ps : 1)) { ult->uso = ++reloj; return ult; }
      for (i = 0; i < nrt; i++) if (rts[i].vivo && rts[i].bp == bp && rts[i].bw == bw && rts[i].cls == cls && (cls ? rts[i].ps == ps : 1)) { ult = &rts[i]; break; } }
    for (i = 0; i < nrt; i++) if (rts[i].vivo && rts[i].bp == bp && rts[i].bw == bw && rts[i].cls == cls && (cls ? rts[i].ps == ps : 1)) { rts[i].uso = ++reloj; return &rts[i]; }
    gpu_flush();
    for (i = 0; i < nrt; i++) if (!rts[i].vivo) { r = &rts[i]; break; }
    if (!r) { if (nrt < 48) r = &rts[nrt++]; else { u64 m = ~0ull; for (i = 0; i < nrt; i++) if (rts[i].uso < m) { m = rts[i].uso; r = &rts[i]; } rt_libera(r); } }
    gpu_ep++; memset(r, 0, sizeof *r); r->vivo = 1; r->uso = ++reloj; r->bp = bp; r->bw = bw; r->cls = cls; r->ps = ps; r->w = (int)bw * 64; if (r->w > GW) r->w = GW; r->h = 512;
    r->bx = cls ? 16 : 8; r->by_ = 8; r->nb = (int)(bw * 32 * (u32)(r->h / (cls ? 64 : 32))); if (r->bp + (u32)r->nb > 0x4000) r->nb = (int)(0x4000 - r->bp);
    r->ok = calloc(r->nb, 1); r->nnok = r->nb; r->px = calloc(r->nb, 2); r->py = calloc(r->nb, 2); r->cw = r->w / r->bx; r->bk = malloc((size_t)r->cw * (r->h / 8) * 2);
    for (cy = 0; cy < r->h / 8; cy++) for (cx = 0; cx < r->w / r->bx; cx++) { u32 k = rt_blk(r, cx * r->bx, cy * 8) - bp; r->bk[cy * r->cw + cx] = (u16)(k < (u32)r->nb ? k : 0xffff); if (k < (u32)r->nb) { r->px[k] = (u16)(cx * r->bx); r->py[k] = (u16)(cy * 8); } }
    gen_tex(&r->tex); glBindTexture(GL_TEXTURE_2D, r->tex); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA16F, r->w, r->h, 0, GL_RGBA, GL_HALF_FLOAT, 0);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    gs_sucio = 1; glGenFramebuffers(1, &r->fbo); glBindFramebuffer(GL_FRAMEBUFFER, r->fbo); glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, r->tex, 0); r->dep_on = 0;
    gpu_stat[2]++; return r;
}
/* la zona r va a ser pintada o leida en el rectangulo: ponerlo al dia */

/* bloques pendientes de la zona r: mezclarlos en la grafica (lo escrito por el procesador manda) sin esperar a la grafica */
static int pend_gpu(Rt *r) {
    u32 b, lo = r->bp, hi = rt_end(r); int j, hecho = 0;
    { static int on = -1; if (on < 0) on = getenv("CONMEZCLA") != 0; if (!gpu_mgp || !on) return 0; }
    gpu_flush();
    for (j = 1; j <= nrt; j++) {
        Rt *o = &rts[j - 1]; int x0 = 1 << 30, y0 = 1 << 30, x1 = -1, y1 = -1, hay = 0; GV v[6]; int i;
        if (!o->vivo) continue;
        for (b = lo; b < hi; b++) if (pnd[b] && own[b] == j) { hay = 1; break; }
        if (!hay) continue;
        memset(gpu_need, 0, 0x4000); glActiveTexture(GL_TEXTURE0);
        for (b = lo; b < hi; b++) if (pnd[b] && own[b] == j) { u32 k = b - o->bp; gpu_need[b] = 1;
            glBindTexture(GL_TEXTURE_2D, gpu_gmt); glTexSubImage2D(GL_TEXTURE_2D, 0, (int)((b * 64) & 1023), (int)((b * 64) >> 10), 64, 1, GL_RED_INTEGER, GL_UNSIGNED_INT, gm + (size_t)b * 256);
            glBindTexture(GL_TEXTURE_2D, gpu_mkt); glTexSubImage2D(GL_TEXTURE_2D, 0, (int)((b * 16) & 1023), (int)((b * 16) >> 10), 16, 1, GL_RED_INTEGER, GL_UNSIGNED_INT, pmask[pnd[b] - 1]);
            if (o->px[k] < x0) x0 = o->px[k]; if (o->py[k] < y0) y0 = o->py[k]; if (o->px[k] + o->bx > x1) x1 = o->px[k] + o->bx; if (o->py[k] + o->by_ > y1) y1 = o->py[k] + o->by_; }
        glBindTexture(GL_TEXTURE_2D, gpu_tab[6]); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 128, 128, GL_RED_INTEGER, GL_UNSIGNED_BYTE, gpu_need);
        glBindFramebuffer(GL_READ_FRAMEBUFFER, o->fbo); glBindFramebuffer(GL_DRAW_FRAMEBUFFER, gpu_tmpf); glDisable(GL_SCISSOR_TEST);
        glBlitFramebuffer(x0, y0, x1, y1, x0, y0, x1, y1, GL_COLOR_BUFFER_BIT, GL_NEAREST);
        glUseProgram(gpu_mgp); glBindFramebuffer(GL_FRAMEBUFFER, o->fbo); glViewport(0, 0, o->w, o->h); glDisable(GL_DEPTH_TEST); glDisable(GL_BLEND); glColorMask(1, 1, 1, 1);
        glUniform4i(mgD, (int)o->bp, (int)o->bw, o->cls ? (int)o->ps : ((o->ps & 15) == 1 ? 1 : 0), o->w); glUniform1i(mgM, 0); glUniform4f(mgRt, (float)o->w, (float)o->h, 0, 0);
        glBindTexture(GL_TEXTURE_2D, gpu_tmpt);
        { float q[12] = {(float)x0, (float)y0, (float)x1, (float)y0, (float)x0, (float)y1, (float)x0, (float)y1, (float)x1, (float)y0, (float)x1, (float)y1};
          for (i = 0; i < 6; i++) { memset(&v[i], 0, sizeof v[i]); v[i].x = q[i * 2]; v[i].y = q[i * 2 + 1]; } }
        gs_sucio = 1; DIBUJA(v, 6); glUseProgram(gpu_prog);
        for (b = lo; b < hi; b++) if (pnd[b] && own[b] == j) pend_quita(b);
        hecho = 1; gpu_stat[2] += 1;
    }
    (void)hecho; return 1;
}
static void rt_prepara_l(Rt *r, const u32 *lis, int n) { int i;
    if (npd) for (i = 0; i < n; i++) if (pnd[lis[i]]) { if (pend_gpu(r)) break; solo_pnd = 1; gpu_motivo = 5; mem_baja(r->bp, rt_end(r)); gpu_motivo = 0; solo_pnd = 0; break; }
    if (!r->nnok) return; for (i = 0; i < n; i++) if (!r->ok[lis[i] - r->bp]) { rt_al_dia(r, lis, n); return; } }
static void rt_prepara(Rt *r, int x0, int y0, int x1, int y1) { static u32 *l; int n; if (!l) l = malloc(0x4000 * 4); n = rt_lista_en(r, x0, y0, x1, y1, l); rt_prepara_l(r, l, n); }
/* la zona r pinto el rectangulo: esos bloques pasan a ser suyos y las demas copias dejan de valer */
static void rt_pinta_l(Rt *r, const u32 *lis, int n) {
    int i, j, id = rt_id(r);
    gen_n++; for (i = 0; i < n; i++) { u32 b = lis[i]; pgen[b >> 5] = gen_n; OKSET(r, b - r->bp, 1); if (own[b] != id) { own[b] = (u8)id; for (j = 0; j < nrt; j++) if (&rts[j] != r && rts[j].vivo && b >= rts[j].bp && b < rt_end(&rts[j])) OKSET(&rts[j], b - rts[j].bp, 0); } }
}
static void cvt_desde(Rt *r, Rt *s, int x0, int y0, int x1, int y1) {   /* solo el rectangulo [x0,x1) x [y0,y1) */
    float q[12] = {(float)x0, (float)y0, (float)x1, (float)y0, (float)x0, (float)y1, (float)x0, (float)y1, (float)x1, (float)y0, (float)x1, (float)y1}; GV *v = (GV *)gpu_tmp; int i;
    glBindTexture(GL_TEXTURE_2D, gpu_tab[6]); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 128, 128, GL_RED_INTEGER, GL_UNSIGNED_BYTE, gpu_need);
    glUseProgram(gpu_cvp); glBindFramebuffer(GL_FRAMEBUFFER, gpu_fbo); glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, r->tex, 0); glFramebufferTexture2D(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_TEXTURE_2D, 0, 0);
    glViewport(0, 0, r->w, r->h); glDisable(GL_SCISSOR_TEST); glDisable(GL_DEPTH_TEST); glDisable(GL_BLEND); glColorMask(1, 1, 1, 1);
    glUniform4i(cvD, (int)r->bp, (int)r->bw, r->cls ? (int)r->ps : 0, r->w); glUniform4i(cvS, (int)s->bp, (int)s->bw, s->cls ? (int)s->ps : 0, s->w); glUniform4f(cvRt, (float)r->w, (float)r->h, 0, 0);
    glActiveTexture(GL_TEXTURE0); glBindTexture(GL_TEXTURE_2D, s->tex);
    for (i = 0; i < 6; i++) { memset(&v[i], 0, sizeof v[i]); v[i].x = q[i * 2]; v[i].y = q[i * 2 + 1]; }
    gs_sucio = 1; DIBUJA(v, 6);
    glUseProgram(gpu_prog);
}

/* textura cuyos bloques tiene alguna zona de la grafica: esos texeles se descodifican en la grafica (indices y paleta incluidos) */
static int tx_gpu(const St *g, GLuint tex) {
    int j, usado = 0; u32 a = g->ts, e = g->te ? g->te : g->ts + 1, b; if (e > 0x4000) e = 0x4000;
    if (!TXG(g->tpsm)) return 0;
    for (j = 1; j <= nrt; j++) {
        Rt *s = &rts[j - 1]; int hay = 0; if (!s->vivo) continue;
        for (b = a; b < e; b++) if (own[b] == j && !pnd[b]) { hay = 1; break; }
        if (!hay) continue;
        memset(gpu_need, 0, 0x4000); for (b = a; b < e; b++) if (own[b] == j && !pnd[b]) gpu_need[b] = 1;
        glBindTexture(GL_TEXTURE_2D, gpu_tab[6]); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 128, 128, GL_RED_INTEGER, GL_UNSIGNED_BYTE, gpu_need);
        if (g->tpsm == 0x13 || g->tpsm == 0x14 || g->tpsm == 0x1b || g->tpsm == 0x24 || g->tpsm == 0x2c) { glBindTexture(GL_TEXTURE_2D, gpu_paltex); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, g->tpsm == 0x13 || g->tpsm == 0x1b ? 256 : 16, 1, GL_RGBA, GL_UNSIGNED_BYTE, g->pal); }
        glUseProgram(gpu_tdp); glBindFramebuffer(GL_FRAMEBUFFER, gpu_tdfb); glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, tex, 0);
        glViewport(0, 0, g->tw, g->th); glDisable(GL_SCISSOR_TEST); glDisable(GL_DEPTH_TEST); glDisable(GL_BLEND); glColorMask(1, 1, 1, 1);
        glUniform4i(tdD, (int)g->tbp, (int)(g->tbw ? g->tbw : 1), g->tpsm, g->tw); glUniform4i(tdS, (int)s->bp, (int)s->bw, s->cls ? (int)s->ps : 0, s->w); glUniform4i(tdX, (int)g->ta0, (int)g->ta1, g->aem, 0); glUniform4i(tdQ, g->palgpu ? 1 : 0, g->csa, g->cpsm, 0); glUniform4f(tdRt, (float)g->tw, (float)g->th, 0, 0);
        glActiveTexture(GL_TEXTURE0); glBindTexture(GL_TEXTURE_2D, s->tex);
        { float q[12] = {0, 0, (float)g->tw, 0, 0, (float)g->th, 0, (float)g->th, (float)g->tw, 0, (float)g->tw, (float)g->th}; GV v[6]; int i; for (i = 0; i < 6; i++) { memset(&v[i], 0, sizeof v[i]); v[i].x = q[i * 2]; v[i].y = q[i * 2 + 1]; }
          gs_sucio = 1; DIBUJA(v, 6); }
        glUseProgram(gpu_prog); usado = 1; gpu_stat[7]++;
    }
    return usado;
}

/* ---------- paleta: copia en la grafica ----------
   clg[e] = la entrada e de la memoria de paleta solo es buena en la grafica; csuc[e] = la del procesador aun no se subio */
static u8 clg[512], csuc[512]; static u32 clgen = 1; static int clg_n;   /* clg_n: cuantas entradas estan solo en la grafica */
static int clut_ents(int cpsm, int csa, int n, u16 *e) { int k = 0, i; for (i = 0; i < n; i++) { u32 o = (u32)(csa * 16 + i); if (cpsm < 2) { e[k++] = (u16)(o & 255); e[k++] = (u16)((o & 255) + 256); } else e[k++] = (u16)(o & 511); } return k; }
static void clut_sube_sucias(void) {
    int i = 0;
    while (i < 512) { int j; if (!csuc[i]) { i++; continue; } for (j = i; j < 512 && csuc[j]; j++) csuc[j] = 0;
        glBindTexture(GL_TEXTURE_2D, gpu_cbuf); glTexSubImage2D(GL_TEXTURE_2D, 0, i, 0, j - i, 1, GL_RED_INTEGER, GL_UNSIGNED_SHORT, clut + i); i = j; }
}
static int foot_duenos(int f, u32 bp, u32 bw, u32 w, u32 h, int *dj) {   /* 0 = todo en la memoria, 1 = todo de una sola zona (dj), 2 = mezcla */
    u32 x, y; int c, k, j = 0, mem = 0;
    for (y = 0; y < h; y++) for (x = 0; x < w; x++) { u32 N = nib_de(f, bp, bw, x, y, &c); if (c < 0) return 2;
        for (k = 0; k < c; k++) { u32 b = (N + (u32)k) >> 9 & 0x3fff; if (!own[b]) mem = 1; else { if (pnd[b]) return 2; if (!j) j = own[b]; else if (j != own[b]) return 2; } } }
    if (!j) return 0; if (mem) return 2; *dj = j; return 1;
}
static void clut_gpu(u32 cbp, int cpsm, int csa, int n, Rt *s) {
    GV v[6]; float q[12] = {0, 0, 512, 0, 0, 1, 0, 1, 512, 0, 512, 1}; int i;
    gpu_flush(); clut_sube_sucias();
    glUseProgram(gpu_clp); glBindFramebuffer(GL_FRAMEBUFFER, gpu_clfb); glViewport(0, 0, 512, 1); glDisable(GL_SCISSOR_TEST); glDisable(GL_DEPTH_TEST); glDisable(GL_BLEND); glColorMask(1, 1, 1, 1);
    glUniform4i(clC, (int)cbp, cpsm, csa, n); glUniform4i(clS, (int)s->bp, (int)s->bw, s->cls ? (int)s->ps : 0, s->w); glUniform4f(clRt, 512, 1, 0, 0);
    glActiveTexture(GL_TEXTURE0); glBindTexture(GL_TEXTURE_2D, s->tex);
    for (i = 0; i < 6; i++) { memset(&v[i], 0, sizeof v[i]); v[i].x = q[i * 2]; v[i].y = q[i * 2 + 1]; }
    gs_sucio = 1; DIBUJA(v, 6);
    glUseProgram(gpu_prog);
}
static void pal_mira(St *g) {                     /* la paleta de este estado usa entradas que solo estan en la grafica? */
    u64 t; int n, k, ne; u16 e[512];
    g->palgpu = 0; g->csa = 0; g->cpsm = 0; g->palh = 0; if (!g->tme) return;
    t = gr[6 + g->ctx]; g->csa = (int)(t >> 56 & 31); g->cpsm = (int)(t >> 51 & 15);
    n = g->tpsm == 0x13 || g->tpsm == 0x1b ? 256 : g->tpsm == 0x14 || g->tpsm == 0x24 || g->tpsm == 0x2c ? 16 : 0; if (!n) return;
    { u64 h0 = 0xcbf29ce484222325ull, h1 = 0x84222325cbf29ce4ull, h2 = 0x9E3779B97F4A7C15ull, h3 = 0xC2B2AE3D27D4EB4Full; for (k = 0; k < n; k += 4) { h0 = (h0 ^ g->pal[k]) * 0x100000001b3ull; h1 = (h1 ^ g->pal[k + 1]) * 0x100000001b3ull; h2 = (h2 ^ g->pal[k + 2]) * 0x100000001b3ull; h3 = (h3 ^ g->pal[k + 3]) * 0x100000001b3ull; }
      g->palh = (h0 ^ (h1 * 31) ^ (h2 * 961) ^ (h3 * 29791)) | 1; }
    if (!clg_n) return;
    ne = clut_ents(g->cpsm, g->csa, n, e); for (k = 0; k < ne; k++) if (clg[e[k]]) { g->palgpu = clgen; return; }
}
/* ---------- texturas desde la memoria ---------- */
typedef struct { u32 tbp, tbw, tps, tw, th, ph, gen; GLuint tex; u64 uso, hs; int aw, ah; } Tx;
static u64 tx_huella(u32 a, u32 e) {                 /* huella del contenido en la memoria; 0 = no se puede (algo esta en la grafica) */
    const u64 *p; u64 h0 = 0x9E3779B97F4A7C15ull, h1 = 0xC2B2AE3D27D4EB4Full, h2 = 0x165667B19E3779F9ull, h3 = 0x27D4EB2F165667C5ull; u32 b, i, n;
    if (e > 0x4000) e = 0x4000; for (b = a; b < e; b++) if (own[b]) return 0;
    p = (const u64 *)(gm + (size_t)a * 256); n = (e - a) * 32;
    for (i = 0; i < n; i += 4) { h0 = (h0 ^ p[i]) * 0x100000001B3ull; h1 = (h1 ^ p[i + 1]) * 0x100000001B3ull; h2 = (h2 ^ p[i + 2]) * 0x100000001B3ull; h3 = (h3 ^ p[i + 3]) * 0x100000001B3ull; }
    h0 ^= h1 * 31 ^ h2 * 961 ^ h3 * 29791 ^ (u64)n; return h0 | 1; }
#define NTX 1024
static Tx txs[NTX]; static int ntx; static u64 tx_reloj;
static u32 tx_gen(u32 a, u32 ae) { u32 g = 0, p; for (p = a >> 5; p <= (ae - 1) >> 5 && p < 512; p++) if (pgen[p] > g) g = pgen[p]; return g; }
static void gpu_marca(u32 a, u32 ae) { u32 p; gen_n++; gpu_ep++; for (p = a >> 5; p <= (ae - 1) >> 5 && p < 512; p++) pgen[p] = gen_n; }
static u32 pal_hash(const St *g) {
    u32 h = (u32)g->palh ^ (u32)(g->palh >> 32);
    return h ^ g->ta0 << 3 ^ g->ta1 << 11 ^ (u32)g->aem << 19 ^ g->palgpu * 0x9E3779B1u ^ (g->palgpu ? (u32)(g->csa << 5 | g->cpsm) * 7919u : 0);
}
static int tx_gpu(const St *g, GLuint tex);
static GLuint tx_de(const St *g, int *ancho, int *alto) {
    if (npd) { u32 b, e = g->te ? g->te : g->ts + 1; int hay = 0; if (e > 0x4000) e = 0x4000; for (b = g->ts; b < e; b++) if (pnd[b]) { hay = 1; break; }
        if (hay && !foot_ok(g->tpsm, g->tbp, g->tbw, g->tw, g->th)) { solo_pnd = 1; gpu_motivo = 6; mem_baja(g->ts, e); gpu_motivo = 0; solo_pnd = 0; } }
    u32 ph = pal_hash(g), gn = tx_gen(g->ts, g->te ? g->te : g->ts + 1), u, v; int i, lib = -1; Tx *t;
    gpu_ep++;
    for (i = 0; i < ntx; i++) { t = &txs[i]; if (t->tbp == g->tbp && t->tbw == g->tbw && t->tps == (u32)g->tpsm && t->tw == (u32)g->tw && t->th == (u32)g->th && t->ph == ph) { if (t->gen >= gn) { t->uso = ++tx_reloj; *ancho = g->tw; *alto = g->th; return t->tex; }
        if (t->hs && t->hs == tx_huella(g->ts, g->te ? g->te : g->ts + 1)) { t->gen = gen_n; t->uso = ++tx_reloj; gpu_txn[2]++; *ancho = g->tw; *alto = g->th; return t->tex; }
        lib = i; gpu_txn[1]++; break; } }
    if (lib < 0) gpu_txn[0]++;
    if (lib < 0) { if (ntx < NTX) lib = ntx++; else { u64 m = ~0ull; for (i = 0; i < ntx; i++) if (txs[i].uso < m) { m = txs[i].uso; lib = i; } glDeleteTextures(1, &txs[lib].tex); txs[lib].tex = 0; txs[lib].aw = txs[lib].ah = 0; } }
    t = &txs[lib]; t->tbp = g->tbp; t->tbw = g->tbw; t->tps = g->tpsm; t->tw = g->tw; t->th = g->th; t->ph = ph; t->gen = gen_n; t->uso = ++tx_reloj; t->hs = tx_huella(g->ts, g->te ? g->te : g->ts + 1);
    { u64 t0_ = __rdtsc();
    { u32 b, e = g->te ? g->te : g->ts + 1, de_mem = 0, gpuok = TXG(g->tpsm); if (e > 0x4000) e = 0x4000;
      for (b = g->ts; b < e; b++) if (!own[b] || pnd[b]) { de_mem = 1; break; }
      if (g->palgpu) {                                   /* indices de la memoria; colores con la paleta de la grafica */
          u8 *ix = (u8 *)gpu_tmp; float q[12] = {0, 0, (float)g->tw, 0, 0, (float)g->th, 0, (float)g->th, (float)g->tw, 0, (float)g->tw, (float)g->th}; GV vv[6]; int k;
          for (v = 0; v < (u32)g->th; v++) for (u = 0; u < (u32)g->tw; u++) ix[v * g->tw + u] = (u8)rdpx(g->tpsm, g->tbp, g->tbw ? g->tbw : 1, u, v);
          gpu_flush(); clut_sube_sucias();
          glBindTexture(GL_TEXTURE_2D, gpu_idx); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, g->tw, g->th, GL_RED_INTEGER, GL_UNSIGNED_BYTE, ix);
          if (!t->tex) gen_tex(&t->tex);
          glBindTexture(GL_TEXTURE_2D, t->tex); if (t->aw != g->tw || t->ah != g->th) { glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, 0); t->aw = g->tw; t->ah = g->th; }
          glUseProgram(gpu_tdp); glBindFramebuffer(GL_FRAMEBUFFER, gpu_tdfb); glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, t->tex, 0);
          glViewport(0, 0, g->tw, g->th); glDisable(GL_SCISSOR_TEST); glDisable(GL_DEPTH_TEST); glDisable(GL_BLEND); glColorMask(1, 1, 1, 1);
          glUniform4i(tdX, (int)g->ta0, (int)g->ta1, g->aem, 0); glUniform4i(tdQ, 1, g->csa, g->cpsm, 1); glUniform4f(tdRt, (float)g->tw, (float)g->th, 0, 0);
          for (k = 0; k < 6; k++) { memset(&vv[k], 0, sizeof vv[k]); vv[k].x = q[k * 2]; vv[k].y = q[k * 2 + 1]; }
          gs_sucio = 1; DIBUJA(vv, 6); glUseProgram(gpu_prog);
          gpu_stat[3]++; gpu_tc[1] += __rdtsc() - t0_; goto hecho_pal; }
      if (de_mem || !gpuok) for (v = 0; v < (u32)g->th; v++) for (u = 0; u < (u32)g->tw; u++) gpu_tmp[v * g->tw + u] = fetch(g, u, v); }   /* todo en la grafica: el procesador no descodifica nada */
    if (!t->tex) gen_tex(&t->tex);
    glBindTexture(GL_TEXTURE_2D, t->tex); if (t->aw != g->tw || t->ah != g->th) { glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, gpu_tmp); t->aw = g->tw; t->ah = g->th; } else glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, g->tw, g->th, GL_RGBA, GL_UNSIGNED_BYTE, gpu_tmp); gpu_stat[3]++; gpu_tc[1] += __rdtsc() - t0_; }
  hecho_pal:
    tx_gpu(g, t->tex);                 /* trozos de la grafica: se reusa mientras no se pinte encima (pgen) */
    *ancho = g->tw; *alto = g->th; return t->tex;
}

/* ---------- lotes ---------- */
#define GVN 65536
static GV gvb[GVN]; static int gvn; static const St *g_st; static Rt *g_rt;
static void gpu_resumen(void) { printf("GPU motivos 0..6: %u %u %u %u %u %u %u | bloques %u %u %u %u %u | tex nuevas=%u viejas=%u iguales=%u%c", gpu_por[0], gpu_por[1], gpu_por[2], gpu_por[3], gpu_por[4], gpu_por[5], gpu_por[6], gpu_bm[0], gpu_bm[1], gpu_bm[2], gpu_bm[3], gpu_bm[4], gpu_txn[0], gpu_txn[1], gpu_txn[2], 10); printf("GPU lotes=%u vertices=%u zonas=%u texturas=%u bajadas=%u subidas=%u conversiones=%u | por: subida=%u textura=%u otras=%u | ms: texturas=%llu bajar=%llu al_dia=%llu flush=%llu completa=%llu cvt=%llu prim=%llu%c", gpu_stat[0], gpu_stat[1], gpu_stat[2], gpu_stat[3], gpu_stat[4], gpu_stat[5], gpu_stat[7], gpu_por[1], gpu_por[2], gpu_por[0], gpu_tc[1] / 3000000ull, gpu_tc[2] / 3000000ull, gpu_tc[3] / 3000000ull, gpu_tc[4] / 3000000ull, gpu_tc[5] / 3000000ull, gpu_tc[6] / 3000000ull, gpu_tc[7] / 3000000ull, 10); fflush(stdout); }
static GLuint tab_tex(int w, int h, GLenum fi, GLenum f, GLenum ty, const void *d) { GLuint t; glGenTextures(1, &t); glBindTexture(GL_TEXTURE_2D, t); glTexImage2D(GL_TEXTURE_2D, 0, fi, w, h, 0, f, ty, d); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST); return t; }
static void gpu_ini(void) {
    static int hecho; if (hecho) return; hecho = 1;
    if (!getenv("SINHILO")) { gk_buf = malloc(GKSZ); CreateThread(0, 0, gk_hilo, 0, 0, 0); while (!GK_LD(gk_listo)) Sleep(1); if (gpu_on > 0) gk_on = 1; printf("GPU: hilo propio %s%c", gk_on ? "si" : "no", 10); return; }
    gpu_ini_real();
}
static void gpu_ini_real(void) {
    if (!gpu_ctx()) { gpu_on = 0; r_start_workers(); printf("GPU: sin contexto, sigue por procesador\n"); return; }
    gpu_on = 1;
    gpu_tmp = malloc(1024 * 1024 * 4); gpu_lis = malloc(0x4000 * 4); gpu_need = calloc(0x4000, 1);
    gpu_prog = gpu_pg(gpu_vs, gpu_fs); gpu_cvp = gpu_pg(gpu_vs2, gpu_cv);
    glUseProgram(gpu_cvp); cvD = glGetUniformLocation(gpu_cvp, "uD"); cvS = glGetUniformLocation(gpu_cvp, "uS"); cvRt = glGetUniformLocation(gpu_cvp, "uRt");
    { static u32 a[64 * 64], i32[2048], i16[4096], i16s[4096]; int x, y, k; const char *nm[7] = {"t32", "t16", "t16s", "i32", "i16", "i16s", "need"};
      for (y = 0; y < 32; y++) for (x = 0; x < 64; x++) { a[y * 64 + x] = t32[y][x]; i32[t32[y][x] & 2047] = (u32)x | (u32)y << 8; }
      gpu_tab[0] = tab_tex(64, 32, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, a);
      for (y = 0; y < 64; y++) for (x = 0; x < 64; x++) { a[y * 64 + x] = t16[y][x]; i16[t16[y][x] & 4095] = (u32)x | (u32)y << 8; }
      gpu_tab[1] = tab_tex(64, 64, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, a);
      for (y = 0; y < 64; y++) for (x = 0; x < 64; x++) { a[y * 64 + x] = t16s[y][x]; i16s[t16s[y][x] & 4095] = (u32)x | (u32)y << 8; }
      gpu_tab[2] = tab_tex(64, 64, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, a);
      gpu_tab[3] = tab_tex(2048, 1, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, i32); gpu_tab[4] = tab_tex(4096, 1, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, i16); gpu_tab[5] = tab_tex(4096, 1, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, i16s);
      gpu_tab[6] = tab_tex(128, 128, GL_R8UI, GL_RED_INTEGER, GL_UNSIGNED_BYTE, gpu_need);
      glUniform1i(glGetUniformLocation(gpu_cvp, "src"), 0);
      for (k = 0; k < 7; k++) { glActiveTexture(GL_TEXTURE0 + 1 + k); glBindTexture(GL_TEXTURE_2D, gpu_tab[k]); glUniform1i(glGetUniformLocation(gpu_cvp, nm[k]), 1 + k); }
      glActiveTexture(GL_TEXTURE0);
      { static u32 b8[64 * 128], b4[128 * 128]; for (y = 0; y < 64; y++) for (x = 0; x < 128; x++) b8[y * 128 + x] = t8[y][x]; for (y = 0; y < 128; y++) for (x = 0; x < 128; x++) b4[y * 128 + x] = t4[y][x];
        gpu_t8 = tab_tex(128, 64, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, b8); gpu_t4 = tab_tex(128, 128, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, b4); }
      gpu_paltex = tab_tex(256, 1, GL_RGBA8, GL_RGBA, GL_UNSIGNED_BYTE, 0);
      gpu_tdp = gpu_pg(gpu_vs2, gpu_td); glUseProgram(gpu_tdp); tdD = glGetUniformLocation(gpu_tdp, "uD"); tdS = glGetUniformLocation(gpu_tdp, "uS"); tdX = glGetUniformLocation(gpu_tdp, "uX"); tdRt = glGetUniformLocation(gpu_tdp, "uRt");
      glUniform1i(glGetUniformLocation(gpu_tdp, "src"), 0);
      for (k = 0; k < 7; k++) glUniform1i(glGetUniformLocation(gpu_tdp, nm[k]), 1 + k);
      glActiveTexture(GL_TEXTURE0 + 8); glBindTexture(GL_TEXTURE_2D, gpu_t8); glActiveTexture(GL_TEXTURE0 + 9); glBindTexture(GL_TEXTURE_2D, gpu_t4); glActiveTexture(GL_TEXTURE0 + 10); glBindTexture(GL_TEXTURE_2D, gpu_paltex);
      glUniform1i(glGetUniformLocation(gpu_tdp, "t8"), 8); glUniform1i(glGetUniformLocation(gpu_tdp, "t4"), 9); glUniform1i(glGetUniformLocation(gpu_tdp, "pal"), 10);
      /* copia de la memoria de paleta en la grafica, y el paso que la rellena desde lo pintado */
      glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
      gpu_cbuf = tab_tex(512, 1, GL_R16UI, GL_RED_INTEGER, GL_UNSIGNED_SHORT, clut); gpu_idx = tab_tex(1024, 1024, GL_R8UI, GL_RED_INTEGER, GL_UNSIGNED_BYTE, 0);
      glActiveTexture(GL_TEXTURE0 + 11); glBindTexture(GL_TEXTURE_2D, gpu_cbuf); glActiveTexture(GL_TEXTURE0 + 12); glBindTexture(GL_TEXTURE_2D, gpu_idx);
      glUniform1i(glGetUniformLocation(gpu_tdp, "cbuf"), 11); glUniform1i(glGetUniformLocation(gpu_tdp, "idxt"), 12); tdQ = glGetUniformLocation(gpu_tdp, "uQ");
      { const char *a0 = strstr(gpu_td, "uint a32("), *a1 = strstr(gpu_td, "vec4 palc("); static char fs[16384]; size_t m = (size_t)(a1 - a0);
        strcpy(fs, "#version 330 core\nuniform sampler2D src; uniform usampler2D t32, t16, t16s, i32, i16, i16s, need;\nuniform ivec4 uS; uniform ivec4 uC;\nout uvec4 oc;\n"); strncat(fs, a0, m);
        strcat(fs, "void main() { int e = int(gl_FragCoord.x), i; bool lo = e < 256;\n"
                   "  if (uC.y < 2) i = ((e & 255) - uC.z * 16) & 255; else i = (e - uC.z * 16) & 511;\n"
                   "  if (i >= uC.w) discard;\n"
                   "  int x, y; if (uC.w == 256) { int j = (i & 0xe7) | ((i & 8) << 1) | ((i & 16) >> 1); x = j & 15; y = j >> 4; } else { x = i & 7; y = i >> 3; }\n"
                   "  uint v; if (uC.y < 2) { uint w = palabra(a32(uC.x, 1, x, y)); v = lo ? (w & 0xffffu) : (w >> 16); }\n"
                   "  else { uint h = a16(uC.y, uC.x, 1, x, y); uint w = palabra(h >> 1u); v = (w >> (16u * (h & 1u))) & 0xffffu; }\n"
                   "  oc = uvec4(v, 0u, 0u, 0u); }\n");
        gpu_clp = gpu_pg(gpu_vs2, fs); glUseProgram(gpu_clp); clC = glGetUniformLocation(gpu_clp, "uC"); clS = glGetUniformLocation(gpu_clp, "uS"); clRt = glGetUniformLocation(gpu_clp, "uRt");
        glUniform1i(glGetUniformLocation(gpu_clp, "src"), 0); for (k = 0; k < 7; k++) glUniform1i(glGetUniformLocation(gpu_clp, nm[k]), 1 + k);
        glGenFramebuffers(1, &gpu_clfb); glBindFramebuffer(GL_FRAMEBUFFER, gpu_clfb); glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, gpu_cbuf, 0);
        if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) { printf("GPU: paleta en grafica no disponible%c", 10); gpu_clp = 0; }
        glBindFramebuffer(GL_FRAMEBUFFER, 0); glUseProgram(gpu_tdp); }
      /* mezcla en la grafica de lo escrito a medias por el procesador (bloques pendientes) */
      { const char *a0 = strstr(gpu_td, "uint a32("), *a1 = strstr(gpu_td, "uint palabra("); static char fs[16384]; size_t m = (size_t)(a1 - a0);
        strcpy(fs, "#version 330 core\nuniform sampler2D src; uniform usampler2D t32, t16, t16s, i32, i16, i16s, need, gmt, mkt;\nuniform ivec4 uD; uniform int uM;\nout vec4 o;\n"); strncat(fs, a0, m);
        strcat(fs, "uint gmw(uint w) { return texelFetch(gmt, ivec2(int(w & 1023u), int(w >> 10)), 0).r; }\n"
                   "uint mkb(uint nb) { uint i = (nb >> 9) * 16u + ((nb & 511u) >> 5); return texelFetch(mkt, ivec2(int(i & 1023u), int(i >> 10)), 0).r >> (nb & 31u); }\n"
                   "uint exp4(uint bits, int n) { uint r = 0u; for (int i = 0; i < n; i++) if (((bits >> uint(i)) & 1u) != 0u) r |= 0xfu << uint(4 * i); return r; }\n"
                   "bool nd(uint b) { return texelFetch(need, ivec2(int(b & 127u), int(b >> 7)), 0).r != 0u; }\n"
                   "void main() { int x = int(gl_FragCoord.x), y = int(gl_FragCoord.y); ivec2 p = ivec2(x, y);\n"
                   "  if (uD.z < 2) { uint w = a32(uD.x, uD.y, x, y); if (!nd(w >> 6)) discard; uvec4 c = px8(p); uint od = c.r | (c.g << 8) | (c.b << 16) | (c.a << 24);\n"
                   "    uint mm = uM == 1 ? 0xffffffffu : exp4(mkb(w * 8u) & 0xffu, 8); uint v = (od & ~mm) | (gmw(w) & mm); if (uD.z == 1) v |= 0x80000000u;\n"
                   "    o = vec4(float(v & 255u) / 255.0, float((v >> 8) & 255u) / 255.0, float((v >> 16) & 255u) / 255.0, float(v >> 24) / 128.0); return; }\n"
                   "  uint h = a16(uD.z, uD.x, uD.y, x, y); if (!nd(h >> 7)) discard; uvec4 c = px8(p); uint od = (c.r >> 3) | ((c.g >> 3) << 5) | ((c.b >> 3) << 10) | (c.a >= 128u ? 0x8000u : 0u);\n"
                   "  uint mm = uM == 1 ? 0xffffu : exp4(mkb(h * 4u) & 0xfu, 4); uint sv = (od & ~mm) | (((gmw(h >> 1u) >> (16u * (h & 1u))) & 0xffffu) & mm);\n"
                   "  o = vec4(float((sv & 31u) << 3) / 255.0, float(((sv >> 5) & 31u) << 3) / 255.0, float(((sv >> 10) & 31u) << 3) / 255.0, (sv & 0x8000u) != 0u ? 1.0 : 0.0); }\n");
        gpu_mgp = gpu_pg(gpu_vs2, fs); glUseProgram(gpu_mgp); mgD = glGetUniformLocation(gpu_mgp, "uD"); mgRt = glGetUniformLocation(gpu_mgp, "uRt"); mgM = glGetUniformLocation(gpu_mgp, "uM");
        glUniform1i(glGetUniformLocation(gpu_mgp, "src"), 0); for (k = 0; k < 7; k++) glUniform1i(glGetUniformLocation(gpu_mgp, nm[k]), 1 + k);
        gpu_gmt = tab_tex(1024, 1024, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, 0); gmr[0] = gpu_gmt; for (k = 1; k < 4; k++) gmr[k] = tab_tex(1024, 1024, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, 0); gpu_mkt = tab_tex(1024, 256, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, 0);
        glActiveTexture(GL_TEXTURE0 + 13); glBindTexture(GL_TEXTURE_2D, gpu_gmt); glActiveTexture(GL_TEXTURE0 + 14); glBindTexture(GL_TEXTURE_2D, gpu_mkt); glActiveTexture(GL_TEXTURE0);
        glUniform1i(glGetUniformLocation(gpu_mgp, "gmt"), 13); glUniform1i(glGetUniformLocation(gpu_mgp, "mkt"), 14);
        gpu_tmpt = tab_tex(GW, 512, GL_RGBA16F, GL_RGBA, GL_HALF_FLOAT, 0); glGenFramebuffers(1, &gpu_tmpf); glBindFramebuffer(GL_FRAMEBUFFER, gpu_tmpf); glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, gpu_tmpt, 0);
        glBindFramebuffer(GL_FRAMEBUFFER, 0); glUseProgram(gpu_tdp); }
      glActiveTexture(GL_TEXTURE0); glGenFramebuffers(1, &gpu_tdfb); }
    glUseProgram(gpu_prog); uRt = glGetUniformLocation(gpu_prog, "uRt"); uA = glGetUniformLocation(gpu_prog, "uA"); uB = glGetUniformLocation(gpu_prog, "uB"); uT = glGetUniformLocation(gpu_prog, "uT"); uF = glGetUniformLocation(gpu_prog, "uF"); uBl = glGetUniformLocation(gpu_prog, "uBl");
    glUniform1i(glGetUniformLocation(gpu_prog, "tx"), 0);
    glGenVertexArrays(1, &gpu_vao); glBindVertexArray(gpu_vao); glGenBuffers(1, &gpu_vbo); glBindBuffer(GL_ARRAY_BUFFER, gpu_vbo);
    glVertexAttribPointer(0, 4, GL_FLOAT, 0, sizeof(GV), (void *)0); glVertexAttribPointer(1, 4, GL_UNSIGNED_BYTE, 0, sizeof(GV), (void *)28); glVertexAttribPointer(2, 3, GL_FLOAT, 0, sizeof(GV), (void *)16);
    glEnableVertexAttribArray(0); glEnableVertexAttribArray(1); glEnableVertexAttribArray(2);
    glGenFramebuffers(1, &gpu_fbo); glGenFramebuffers(1, &gpu_fbr);
#ifdef __SWITCH__
    gpu_prp = gpu_pg(gpu_pr_vs, gpu_pr_fs); glUseProgram(gpu_prp);
    prUv = glGetUniformLocation(gpu_prp, "uUv"); glUniform1i(glGetUniformLocation(gpu_prp, "tx"), 0);
    glGenSamplers(1, &gpu_linsam);
    glSamplerParameteri(gpu_linsam, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glSamplerParameteri(gpu_linsam, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glSamplerParameteri(gpu_linsam, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glSamplerParameteri(gpu_linsam, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glUseProgram(gpu_prog);
#endif
}
static GLuint dep_de(Rt *r, u32 zbp, u32 zps) {
    if (r->dep && r->zbp == (int)zbp) return r->dep;
    if (!r->dep) { glGenTextures(1, &r->dep); glBindTexture(GL_TEXTURE_2D, r->dep); glTexImage2D(GL_TEXTURE_2D, 0, GL_DEPTH_COMPONENT32F, r->w, r->h, 0, GL_DEPTH_COMPONENT, GL_FLOAT, 0); }
    r->zbp = (int)zbp; r->zps = (int)zps;
    { int x, y; float *z = (float *)(gpu_tmph ? gpu_tmph : (gpu_tmph = malloc(GW * 1024 * 8))); double esc = zps == 0x31 ? 16777216.0 : (zps & 15) >= 2 ? 65536.0 : 4294967296.0;
      for (y = 0; y < r->h; y++) for (x = 0; x < r->w; x++) z[y * r->w + x] = (float)(rdpx(zps, zbp, r->bw, x, y) / esc);
      glBindTexture(GL_TEXTURE_2D, r->dep); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, r->w, r->h, GL_DEPTH_COMPONENT, GL_FLOAT, z); }
    return r->dep;
}
static void gpu_flush_(void);
static void gpu_flush(void) { u64 t0_ = __rdtsc(); gpu_flush_(); gpu_tc[4] += __rdtsc() - t0_; }
static void gpu_flush_(void) {
    const St *g = g_st; Rt *r = g_rt; int tw = 1, th = 1, ZF, nv = gvn;
    gvn = 0; if (!nv || !g || !r) return;
    ZF = ZV(g);
    if (gs_sucio) { glUseProgram(gpu_prog); glEnable(GL_SCISSOR_TEST); gs_fbo = 0; gs_vw = -1; gs_sc[0] = -1; gs_dt = gs_df = gs_dm = gs_cm = gs_bl = -1; gs_bf[0] = 0; gs_sucio = 0; }
    glActiveTexture(GL_TEXTURE0);
    if (g->tme) {
        Rt *s = 0; int i; u32 te = g->te ? g->te : g->ts + 1; GLuint bt;
        for (i = 0; i < nrt; i++) if (rts[i].vivo && rts[i].bp == g->tbp && rts[i].bw == g->tbw && (rts[i].cls ? rts[i].ps == (u32)g->tpsm : (g->tpsm == 0 || g->tpsm == 1)) && &rts[i] != r) { s = &rts[i]; break; }
        if (s) { gpu_ep++; rt_prepara(s, 0, 0, g->tw - 1, g->th - 1); bt = s->tex; glBindTexture(GL_TEXTURE_2D, bt); tw = s->w; th = s->h; }
        else { if (!TXG(g->tpsm)) { gpu_motivo = 2; mem_baja(g->ts, te); gpu_motivo = 0; } bt = tx_de(g, &tw, &th); glActiveTexture(GL_TEXTURE0); glBindTexture(GL_TEXTURE_2D, bt); }
        tex_par(bt, g->linear, g->wms, g->wmt);
        U4i(uB, gu_B, g->fge, g->fba, (g->test & 1) ? (int)(g->test & 0xffe) | 1 : 0, s != 0);
        U4f(uT, gu_T, (float)g->tw, (float)g->th, (float)tw, (float)th);
    } else { U4i(uB, gu_B, g->fge, g->fba, (g->test & 1) ? (int)(g->test & 0xffe) | 1 : 0, 0); U4f(uT, gu_T, 1, 1, 1, 1); }
    if (gs_sucio) { glUseProgram(gpu_prog); glEnable(GL_SCISSOR_TEST); gs_fbo = 0; gs_vw = -1; gs_sc[0] = -1; gs_dt = gs_df = gs_dm = gs_cm = gs_bl = -1; gs_bf[0] = 0; gs_sucio = 0; }
    if (gs_fbo != r->fbo) { glBindFramebuffer(GL_FRAMEBUFFER, r->fbo); gs_fbo = r->fbo; }
    if (ZF) { GLuint dp = dep_de(r, g->zbp, g->zpsm); if (r->dep_on != (int)dp) { glFramebufferTexture2D(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_TEXTURE_2D, dp, 0); r->dep_on = (int)dp; } }
    if (gs_vw != r->w || gs_vh != r->h) { glViewport(0, 0, r->w, r->h); gs_vw = r->w; gs_vh = r->h; }
    if (gs_sc[0] != g->sx0 || gs_sc[1] != g->sy0 || gs_sc[2] != g->sx1 || gs_sc[3] != g->sy1) { glScissor(g->sx0, g->sy0, g->sx1 - g->sx0 + 1, g->sy1 - g->sy0 + 1); gs_sc[0] = g->sx0; gs_sc[1] = g->sy0; gs_sc[2] = g->sx1; gs_sc[3] = g->sy1; }
    if (ZF) { int m = g->test >> 17 & 3; GLenum df = m == 0 ? GL_NEVER : m == 1 ? GL_ALWAYS : m == 2 ? GL_GEQUAL : GL_GREATER;
        if (gs_dt != 1) { glEnable(GL_DEPTH_TEST); gs_dt = 1; } if (gs_df != (int)df) { glDepthFunc(df); gs_df = (int)df; } if (gs_dm != !g->zmsk) { glDepthMask(!g->zmsk); gs_dm = !g->zmsk; } }
    else if (gs_dt != 0) { glDisable(GL_DEPTH_TEST); gs_dt = 0; }
    { int cm = ((g->fmsk & 0xff) != 0xff) | ((g->fmsk & 0xff00) != 0xff00) << 1 | ((g->fmsk & 0xff0000) != 0xff0000) << 2 | ((g->fmsk >> 24) != 0xff && (g->fpsm & 15) != 1) << 3;
      if (gs_cm != cm) { glColorMask(cm & 1, cm >> 1 & 1, cm >> 2 & 1, cm >> 3 & 1); gs_cm = cm; } }
    U4f(uRt, gu_Rt, (float)r->w, (float)r->h, 0, 0);
    U4i(uA, gu_A, g->tme, g->tfx, g->tcc, g->iip);
    U4f(uF, gu_F, (float)(g->fogc & 255), (float)(g->fogc >> 8 & 255), (float)(g->fogc >> 16 & 255), (float)g->fst);
    if (g->abe) {
        u32 al = (u32)g->alpha; int A = al & 3, B = al >> 2 & 3, C = al >> 4 & 3, D = al >> 6 & 3; GLenum s0, s1;
        if (gs_bl != 1) { glEnable(GL_BLEND); glBlendEquation(GL_FUNC_ADD); gs_bl = 1; }
        if (C == 1) { s0 = A == 0 ? GL_DST_ALPHA : GL_ZERO; s1 = B == 1 && A == 0 ? GL_ONE_MINUS_DST_ALPHA : D == 1 ? GL_ONE : GL_ZERO; U4f(uBl, gu_Bl, -1, 0, 0, 0); }
        else { s0 = GL_ONE; s1 = GL_SRC1_COLOR; U4f(uBl, gu_Bl, (float)(A | B << 2), (float)D, (float)C, (float)(g->alpha >> 32 & 255)); }
        if (gs_bf[0] != s0 || gs_bf[1] != s1) { glBlendFuncSeparate(s0, s1, GL_ONE, GL_ZERO); gs_bf[0] = s0; gs_bf[1] = s1; }
    } else { if (gs_bl != 0) { glDisable(GL_BLEND); gs_bl = 0; } U4f(uBl, gu_Bl, -1, 0, 0, 0); }
    gu_ok = 1;
    DIBUJA(gvb, nv);
    gpu_stat[0]++; gpu_stat[1] += nv;
#ifdef __SWITCH__
    { static int fn = -1, c; if (fn < 0) { const char *e = getenv("FLUSHN"); fn = e ? atoi(e) : 0; } if (fn > 0 && ++c >= fn) { c = 0; glFlush(); } }
#else
    { static int fn = -1, c; if (fn < 0) { const char *e = getenv("FLUSHN"); fn = e ? atoi(e) : 16; } if (fn > 0 && ++c >= fn) { c = 0; glFlush(); } }   /* que la grafica empiece ya */
#endif
}
static int st_igual(const St *a, const St *b) {    /* lo que cambia como se pinta (el tipo de primitiva no) */
    if (!b) return 0;
    if (a->palgpu != b->palgpu || (a->palgpu && (a->csa != b->csa || a->cpsm != b->cpsm))) return 0;
    if (a->fbp != b->fbp || a->fbw != b->fbw || a->fpsm != b->fpsm || a->fmsk != b->fmsk || a->zbp != b->zbp || a->zpsm != b->zpsm || a->zmsk != b->zmsk) return 0;
    if (a->sx0 != b->sx0 || a->sx1 != b->sx1 || a->sy0 != b->sy0 || a->sy1 != b->sy1 || a->test != b->test || a->alpha != b->alpha || a->fogc != b->fogc) return 0;
    if (a->fba != b->fba || a->pabe != b->pabe || a->clamp != b->clamp || a->abe != b->abe || a->fge != b->fge || a->tme != b->tme || a->iip != b->iip || a->fst != b->fst) return 0;
    if (a->tme && (a->tbp != b->tbp || a->tbw != b->tbw || a->tpsm != b->tpsm || a->tw != b->tw || a->th != b->th || a->tfx != b->tfx || a->tcc != b->tcc || a->wms != b->wms || a->wmt != b->wmt || a->linear != b->linear
        || a->minu != b->minu || a->maxu != b->maxu || a->minv != b->minv || a->maxv != b->maxv || a->ta0 != b->ta0 || a->ta1 != b->ta1 || a->aem != b->aem)) return 0;
    if (a->tme && (a->tpsm == 0x13 || a->tpsm == 0x14 || a->tpsm == 0x1b || a->tpsm == 0x24 || a->tpsm == 0x2c) && a->palh != b->palh) return 0;
    return 1;
}
static void gv_pon(const Vtx *v, int spr_x, int spr_y, const Vtx *a, const Vtx *b, int zf) {
    GV *o = &gvb[gvn++]; float z; const Vtx *c = b;
    o->x = spr_x < 0 ? v->x : (spr_x ? b->x : a->x); o->y = spr_y < 0 ? v->y : (spr_y ? b->y : a->y);
    z = (float)(spr_x < 0 ? v->z : b->z) * (zf == 2 ? (1.0f / 16777216.0f) : (1.0f / 4294967296.0f));
    o->z = z > 1.0f ? 1.0f : z;
    if (spr_x < 0) c = v; o->r = (u8)c->c[0]; o->g = (u8)c->c[1]; o->b = (u8)c->c[2]; o->a = (u8)c->c[3];
    if (spr_x < 0) { if (g_st->fst) { o->s = v->u; o->t = v->v; o->q = 1; } else { o->s = v->s; o->t = v->t; o->q = v->q; } o->f = v->fog; }
    else { const Vtx *x = spr_x ? b : a, *y = spr_y ? b : a; if (g_st->fst) { o->s = x->u; o->t = y->v; o->q = 1; } else { o->s = x->s; o->t = y->t; o->q = b->q; } o->f = b->fog; }
}
static void gpu_prim_(int type, int n);
static void gpu_prim(int type, int n) { gpu_prim_(type, n); }
static void gpu_prim_(int type, int n) {
    Rt *r; int zf, x0, x1, y0, y1, pn; const u32 *plis;
    if (gpu_on < 0) gpu_ini(); if (!gpu_on) return;
    if (gdirty) { cst = gs_setup(); gdirty = 0; pal_mira((St *)cst); }
    if (type < 3) return;
    r = (cst == g_st && g_rt) ? g_rt : rt_busca(cst->fbp, cst->fbw, cst->fpsm);
    if (r != g_rt || gvn + 6 > GVN || (cst != g_st && !st_igual(cst, g_st))) { gpu_flush(); g_st = cst; g_rt = r; gpu_stat[6]++; }
    zf = ZV(cst);
    { float M = vq[0].y, mn = vq[0].y, Mx = vq[0].x, mx = vq[0].x; int i; for (i = 1; i < (type == 6 ? 2 : 3); i++) { if (vq[i].y > M) M = vq[i].y; if (vq[i].y < mn) mn = vq[i].y; if (vq[i].x > Mx) Mx = vq[i].x; if (vq[i].x < mx) mx = vq[i].x; }
      y1 = (int)M + 1; if (y1 > cst->sy1) y1 = cst->sy1; y0 = (int)mn; if (y0 < cst->sy0) y0 = cst->sy0; x1 = (int)Mx + 1; if (x1 > cst->sx1) x1 = cst->sx1; x0 = (int)mx; if (x0 < cst->sx0) x0 = cst->sx0; }
    if (x0 > x1 || y0 > y1) return;
    if (!npd && r->cep == gpu_ep && x0 >= r->cx0 && x1 <= r->cx1 && y0 >= r->cy0 && y1 <= r->cy1) {
        if (type == 6) { gv_pon(0, 0, 0, &vq[0], &vq[1], zf); gv_pon(0, 1, 0, &vq[0], &vq[1], zf); gv_pon(0, 0, 1, &vq[0], &vq[1], zf); gv_pon(0, 1, 0, &vq[0], &vq[1], zf); gv_pon(0, 1, 1, &vq[0], &vq[1], zf); gv_pon(0, 0, 1, &vq[0], &vq[1], zf); }
        else { gv_pon(&vq[0], -1, -1, 0, 0, zf); gv_pon(&vq[1], -1, -1, 0, 0, zf); gv_pon(&vq[2], -1, -1, 0, 0, zf); }
        return;
    }
    if (npd && type == 6 && !cst->abe && !(cst->test & 1) && !(cst->test >> 14 & 1) && (!zf || (cst->test >> 17 & 3) == 1) && !cst->fmsk) {
        int X0 = (int)ceilf(vq[0].x < vq[1].x ? vq[0].x : vq[1].x), X1 = (int)ceilf(vq[0].x < vq[1].x ? vq[1].x : vq[0].x) - 1, Y0 = (int)ceilf(vq[0].y < vq[1].y ? vq[0].y : vq[1].y), Y1 = (int)ceilf(vq[0].y < vq[1].y ? vq[1].y : vq[0].y) - 1, n, i;
        if (X0 < cst->sx0) X0 = cst->sx0; if (X1 > cst->sx1) X1 = cst->sx1; if (Y0 < cst->sy0) Y0 = cst->sy0; if (Y1 > cst->sy1) Y1 = cst->sy1;
        n = rt_lista_rect(r, X0, Y0, X1, Y1);
        for (i = 0; i < n; i++) { u32 b = gpu_lis[i], k = b - r->bp; if (pnd[b] && own[b] && r->px[k] >= X0 && r->px[k] + r->bx - 1 <= X1 && r->py[k] >= Y0 && r->py[k] + r->by_ - 1 <= Y1) { pend_quita(b); gpu_stat[2] += 1000000; } }
    }
    { static u32 *pl; if (!pl) pl = malloc(0x4000 * 4); pn = rt_lista_en(r, x0, y0, x1, y1, pl); plis = pl; }
    rt_prepara_l(r, plis, pn);                      /* al dia antes de pintar encima */
    if (type == 6) { gv_pon(0, 0, 0, &vq[0], &vq[1], zf); gv_pon(0, 1, 0, &vq[0], &vq[1], zf); gv_pon(0, 0, 1, &vq[0], &vq[1], zf); gv_pon(0, 1, 0, &vq[0], &vq[1], zf); gv_pon(0, 1, 1, &vq[0], &vq[1], zf); gv_pon(0, 0, 1, &vq[0], &vq[1], zf); }
    else { gv_pon(&vq[0], -1, -1, 0, 0, zf); gv_pon(&vq[1], -1, -1, 0, 0, zf); gv_pon(&vq[2], -1, -1, 0, 0, zf); }
    rt_pinta_l(r, plis, pn);
    { u32 ep = gpu_ep; if (r->cep != ep || (x1 - x0 + 1) * (y1 - y0 + 1) > (r->cx1 - r->cx0 + 1) * (r->cy1 - r->cy0 + 1)) { r->cx0 = x0; r->cy0 = y0; r->cx1 = x1; r->cy1 = y1; r->cep = ep; } }
}
/* enganches con el resto del GS */
static void gpu_present(void) {
#ifdef __SWITCH__
    u64 *g = (u64 *)(hwmem + 0x800000); int c2 = (g[0] & 2) != 0;
    u64 fb = g[c2 ? 0x90 / 8 : 0x70 / 8], di = g[c2 ? 0xa0 / 8 : 0x80 / 8];
    u32 bp = (u32)(fb & 0x1ff) * 32, bw = (u32)(fb >> 9 & 63), f = (u32)(fb >> 15 & 31);
    int ox = (int)(fb >> 32 & 0x7ff), oy = (int)(fb >> 43 & 0x7ff);
    int w = (int)((di >> 32 & 0xfff) + 1) / (int)((di >> 23 & 15) + 1), h = (int)((di >> 44 & 0x7ff) + 1);
    Rt *r;
    if (gpu_on <= 0) return;
    if (w > 1024) w = 1024; if (h > 576) h = 576; if (w < 16) w = 16; if (h < 16) h = 16;
    if (!bw) bw = 1;
    gpu_flush();
    r = rt_busca(bp, bw, f);
    rt_prepara(r, ox, oy, ox + w - 1, oy + h - 1);
    gs_sucio = 1;
    if (!gk_on || soy_gl) { gk_present_exec(r->tex, r->w, r->h, ox, oy, w, h); return; }
    { u32 len; GkH *h_ = (GkH *)gk_pide(7, 0, &len);
      h_->a[0] = (long long)r->tex; h_->a[1] = r->w; h_->a[2] = r->h;
      h_->a[3] = ox; h_->a[4] = oy; h_->a[5] = w; h_->a[6] = h;
      gk_manda_b(len, 1); }
#endif
}
static void gpu_baja_zona(u32 a, u32 ae) { gpu_motivo = 3; mem_baja(a, ae); gpu_motivo = 0; }
static void gpu_baja_vista(u32 a, u32 ae) { if (gpu_on <= 0) return; gpu_flush(); gpu_motivo = 4; mem_baja(a, ae > 0x4000 ? 0x4000 : ae); gpu_motivo = 0; }   /* la imagen que se ve */
static void gpu_baja_clut(u32 cbp, int cpsm, int csm2, int f, int csa) {
    int n = f == 0x13 || f == 0x1b ? 256 : 16, w = n == 256 ? 16 : 8, h = n == 256 ? 16 : 2, k, ne, j = 0; u16 e[512];
    if (g_st && g_st->palgpu) gpu_flush();                /* el lote pendiente aun lee la paleta de antes */
    ne = clut_ents(cpsm, csa, n, e);
    if (!csm2 && (cpsm == 0 || cpsm == 1 || cpsm == 2 || cpsm == 0xa)) {
        int d = -1; { u32 b; int any = 0, all = 1, j0 = cbp < 0x4000 ? own[cbp] : 0; for (b = cbp; b < cbp + 4 && b < 0x4000; b++) { if (own[b]) any = 1; if (!own[b] || own[b] != j0 || pnd[b]) all = 0; }
            if (!any) d = 0; else if (all) { d = 1; j = j0; } }
        if (d < 0) d = foot_duenos(cpsm, cbp, 1, (u32)w, (u32)h, &j);
        if (d == 1 && gpu_clp) { clut_gpu(cbp, cpsm, csa, n, &rts[j - 1]); for (k = 0; k < ne; k++) { if (!clg[e[k]]) clg_n++; clg[e[k]] = 1; csuc[e[k]] = 0; } clgen++; gpu_stat[2] += 1; return; }
        if (d == 0 || (npd && foot_ok(cpsm, cbp, 1, (u32)w, (u32)h))) goto cpu;
    }
    gpu_baja_zona(cbp, cbp + 4);
  cpu:
    for (k = 0; k < ne; k++) { if (clg[e[k]]) clg_n--; clg[e[k]] = 0; csuc[e[k]] = 1; }
}
static void gpu_escribe_zona_(u32 a, u32 ae) { gpu_motivo = 1; mem_escribe(a, ae, 1); gpu_motivo = 0; }
static int gpu_sube_rect(u32 a, u32 ae, u32 n) {
    u64 q = gr[0x50], p = gr[0x51], rr = gr[0x52]; u32 bp = q >> 32 & 0x3fff, bw = q >> 48 & 63, f = q >> 56 & 63, x0 = p >> 32 & 0x7ff, y0 = p >> 48 & 0x7ff, W = rr & 0xfff, H = rr >> 32 & 0xfff;
    int cw, ch, bpp, cx, cy, pon = 0; if (!bw) bw = 1;
    switch (f) { case 0: case 1: cw = 8; ch = 8; bpp = f ? 24 : 32; break; case 2: case 0xa: cw = 16; ch = 8; bpp = 16; break; case 0x13: cw = 16; ch = 16; bpp = 8; break; case 0x14: cw = 32; ch = 16; bpp = 4; break; default: return 0; }
    if (tx || ty || (u64)n * 8 < (u64)W * H * (u32)bpp || !W || !H) return 0;
    gpu_flush();
    for (cy = (int)y0 / ch; cy <= (int)(y0 + H - 1) / ch; cy++) for (cx = (int)x0 / cw; cx <= (int)(x0 + W - 1) / cw; cx++) {
        u32 X = (u32)(cx * cw), Y = (u32)(cy * ch), b; int lleno = X >= x0 && Y >= y0 && X + cw <= x0 + W && Y + ch <= y0 + H;
        b = f < 2 ? (A32(bp, bw, X, Y, 0) >> 6) : f == 2 ? (A16(t16, bp, bw, X, Y, 0) >> 7) : f == 0xa ? (A16(t16s, bp, bw, X, Y, 0) >> 7) : f == 0x13 ? (A8(bp, bw, X, Y) >> 8) : (A4(bp, bw, X, Y) >> 9); b &= 0x3fff;
        if (!lleno && own[b] && pend_pon(b)) { int j; for (j = 0; j < nrt; j++) if (j + 1 != own[b] && rts[j].vivo && b >= rts[j].bp && b < rt_end(&rts[j])) OKSET(&rts[j], b - rts[j].bp, 0); pon++; continue; }
        gpu_motivo = 1; mem_escribe(b, b + 1, !lleno); gpu_motivo = 0;
    }
    if (pon) pend_marca((int)f, bp, bw, x0, y0, W, H);
    (void)a; (void)ae; return 1;
}
static void gpu_escribe_zona(u32 a, u32 ae) { if (!gpu_sube_rect(a, ae, gpu_up_n)) gpu_escribe_zona_(a, ae); }
static void gpu_baja_todo(void) { if (gpu_on <= 0) return; gpu_flush(); gpu_motivo = 4; mem_baja(0, 0x4000); gpu_motivo = 0; }
static void gpu_recarga_todo(void) { if (gpu_on <= 0) return; mem_escribe(0, 0x4000, 0); gpu_marca(0, 0x4000); }
