/* Dibujo con la grafica (OpenGL 3.3 core) para la Switch. Se activa con GPU=1.
   El dibujo por procesador sigue siendo el exacto; este es para velocidad.
   Zonas de imagen de la PS2 -> texturas RGBA16F (color/255, alfa/128) para que la mezcla del GS cuadre.
   Lo que el juego vuelve a leer de la memoria (paletas, copias, texturas de 8/4 bits) se baja de la grafica solo entonces. */
#ifdef __SWITCH__
#include <glad/glad.h>
#else
#include <GL/gl.h>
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
G_(void, glGenBuffers, (GLsizei, GLuint *)) G_(void, glBindBuffer, (GLenum, GLuint)) G_(void, glBufferData, (GLenum, GLsizeiptr, const void *, GLenum))
G_(void, glGenVertexArrays, (GLsizei, GLuint *)) G_(void, glBindVertexArray, (GLuint)) G_(void, glVertexAttribPointer, (GLuint, GLint, GLenum, GLboolean, GLsizei, const void *))
G_(void, glEnableVertexAttribArray, (GLuint)) G_(GLuint, glCreateShader, (GLenum)) G_(void, glShaderSource, (GLuint, GLsizei, const GLchar *const *, const GLint *))
G_(void, glCompileShader, (GLuint)) G_(void, glGetShaderiv, (GLuint, GLenum, GLint *)) G_(void, glGetShaderInfoLog, (GLuint, GLsizei, GLsizei *, GLchar *))
G_(GLuint, glCreateProgram, (void)) G_(void, glAttachShader, (GLuint, GLuint)) G_(void, glLinkProgram, (GLuint)) G_(void, glGetProgramiv, (GLuint, GLenum, GLint *))
G_(void, glGetProgramInfoLog, (GLuint, GLsizei, GLsizei *, GLchar *)) G_(void, glUseProgram, (GLuint)) G_(GLint, glGetUniformLocation, (GLuint, const GLchar *))
G_(void, glUniform1i, (GLint, GLint)) G_(void, glUniform4f, (GLint, GLfloat, GLfloat, GLfloat, GLfloat)) G_(void, glUniform4i, (GLint, GLint, GLint, GLint, GLint))
G_(void, glGenFramebuffers, (GLsizei, GLuint *)) G_(void, glBindFramebuffer, (GLenum, GLuint)) G_(void, glFramebufferTexture2D, (GLenum, GLenum, GLenum, GLuint, GLint))
G_(GLenum, glCheckFramebufferStatus, (GLenum)) G_(void, glActiveTexture, (GLenum)) G_(void, glBlendFuncSeparate, (GLenum, GLenum, GLenum, GLenum)) G_(void, glBlendEquation, (GLenum))
G_(void, glBlitFramebuffer, (GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLbitfield, GLenum))
#undef G_
#define glGenBuffers glGenBuffers_
#define glBindBuffer glBindBuffer_
#define glBufferData glBufferData_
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
#endif

int gpu_on = -1;
static u32 gpu_stat[8]; static u64 gpu_tc[8]; static u32 gpu_por[8]; static int gpu_motivo;                          /* lotes, vertices, zonas, texturas, bajadas, subidas, cambios */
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
    L_(glGenBuffers) L_(glBindBuffer) L_(glBufferData) L_(glGenVertexArrays) L_(glBindVertexArray) L_(glVertexAttribPointer) L_(glEnableVertexAttribArray)
    L_(glCreateShader) L_(glShaderSource) L_(glCompileShader) L_(glGetShaderiv) L_(glGetShaderInfoLog) L_(glCreateProgram) L_(glAttachShader) L_(glLinkProgram)
    L_(glGetProgramiv) L_(glGetProgramInfoLog) L_(glUseProgram) L_(glGetUniformLocation) L_(glUniform1i) L_(glUniform4f) L_(glUniform4i) L_(glGenFramebuffers)
    L_(glBindFramebuffer) L_(glFramebufferTexture2D) L_(glCheckFramebufferStatus) L_(glActiveTexture) L_(glBlendFuncSeparate) L_(glBlendEquation) L_(glBlitFramebuffer)
#undef L_
    printf("GPU: %s | %s\n", glGetString(GL_RENDERER), glGetString(GL_VERSION)); return 1;
}
#else
int gpu_ctx(void);                               /* en la Switch lo crea main_nx.c (EGL) */
#endif

/* ---------- shaders ---------- */
