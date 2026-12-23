/* Comprueba que hay OpenGL 4.x usable en el PC (gráfica Intel), sin ventana visible. */
#include <windows.h>
#include <stdio.h>
#include <GL/gl.h>
__declspec(dllexport) DWORD NvOptimusEnablement = 0;            /* no usar la NVIDIA (dañada) */
__declspec(dllexport) int AmdPowerXpressRequestHighPerformance = 0;
typedef HGLRC (WINAPI *CCA)(HDC, HGLRC, const int *);
int main(void) {
    WNDCLASSA k = {0}; HWND w; HDC d; PIXELFORMATDESCRIPTOR p = {sizeof p, 1, PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER, PFD_TYPE_RGBA, 32};
    HGLRC r, r2; CCA cca; int at[] = {0x2091, 4, 0x2092, 3, 0x9126, 0x1, 0};   /* version 4.3 core */
    k.lpfnWndProc = DefWindowProcA; k.hInstance = GetModuleHandleA(0); k.lpszClassName = "glp"; RegisterClassA(&k);
    w = CreateWindowA("glp", "glp", WS_OVERLAPPEDWINDOW, 0, 0, 64, 64, 0, 0, k.hInstance, 0); d = GetDC(w);
    SetPixelFormat(d, ChoosePixelFormat(d, &p), &p); r = wglCreateContext(d); wglMakeCurrent(d, r);
    printf("basico: %s | %s | %s\n", glGetString(GL_VENDOR), glGetString(GL_RENDERER), glGetString(GL_VERSION));
    cca = (CCA)wglGetProcAddress("wglCreateContextAttribsARB");
    if (cca && (r2 = cca(d, 0, at))) { wglMakeCurrent(d, r2); printf("4.3 core: %s | %s\n", glGetString(GL_RENDERER), glGetString(GL_VERSION)); }
    else printf("sin contexto 4.3 core\n");
    return 0;
}
