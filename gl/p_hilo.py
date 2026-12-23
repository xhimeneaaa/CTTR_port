# Separa las llamadas a la grafica en su propio hilo: las ordenes se apuntan en una cola (con copia de sus datos)
p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
# nombre, cargador(1)/opengl32(0), tipos de argumentos ('i' entero, 'f' float), datos ('tex' = puntero de imagen al final)
F = [
 ('glBindTexture', 0, 'ii', ''), ('glUseProgram', 1, 'i', ''), ('glDisable', 0, 'i', ''), ('glEnable', 0, 'i', ''),
 ('glActiveTexture', 1, 'i', ''), ('glUniform1i', 1, 'ii', ''), ('glUniform4i', 1, 'iiiii', ''), ('glUniform4f', 1, 'iffff', ''),
 ('glBindFramebuffer', 1, 'ii', ''), ('glTexParameteri', 0, 'iii', ''), ('glFramebufferTexture2D', 1, 'iiiii', ''),
 ('glViewport', 0, 'iiii', ''), ('glScissor', 0, 'iiii', ''), ('glColorMask', 0, 'iiii', ''), ('glDepthFunc', 0, 'i', ''), ('glDepthMask', 0, 'i', ''),
 ('glBlendFuncSeparate', 1, 'iiii', ''), ('glBlendEquation', 1, 'i', ''), ('glBlitFramebuffer', 1, 'iiiiiiiiii', ''), ('glFlush', 0, '', ''),
 ('glTexSubImage2D', 0, 'iiiiiiii', 'tex'), ('glTexImage2D', 0, 'iiiiiiii', 'tex'),
]
CT = {'i': 'long long', 'f': 'double'}
A = []
A.append(r'''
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
typedef struct { u32 op, len; long long a[10]; } GkH;
static void gk_espera(void) { static int k; if (++k & 63) _mm_pause(); else Sleep(0); }
static u8 *gk_pide(int op, u32 datos, u32 *len) {      /* reserva sitio para una orden; devuelve la cabecera */
    u32 n = (u32)((sizeof(GkH) + datos + 15) & ~15u); u64 w = gk_wr; u32 o = (u32)(w & (GKSZ - 1));
    if (o + n > GKSZ) { while (w + (GKSZ - o) - GK_LD(gk_rd) > GKSZ) gk_espera(); ((GkH *)(gk_buf + o))->op = 0; ((GkH *)(gk_buf + o))->len = GKSZ - o; w += GKSZ - o; gk_wr = w; GK_ST(gk_pub, w); o = 0; }
    while (w + n - GK_LD(gk_rd) > GKSZ) gk_espera();
    ((GkH *)(gk_buf + o))->op = (u32)op; ((GkH *)(gk_buf + o))->len = n; *len = n; return gk_buf + o;
}
static void gk_manda(u32 n) { gk_wr += n; GK_ST(gk_pub, gk_wr); }
static u32 gk_bpp(long long f, long long t) { u32 c = f == 0x1908 ? 4 : f == 0x1907 ? 3 : 1, z = (t == 0x1401 || t == 0x1400) ? 1 : (t == 0x1403 || t == 0x1402 || t == 0x140B) ? 2 : 4; return c * z; }
''')
for i, (n, ld, ar, d) in enumerate(F):
    op = i + 10
    params = ', '.join('%s a%d' % (CT[c], k) for k, c in enumerate(ar)) + (', const void *dp' if d else '')
    if not params: params = 'void'
    real = 'RL_%s' % n
    cast = ', '.join(('(GLfloat)a%d' if c == 'f' else 'a%d') % k for k, c in enumerate(ar))
    call = '%s(%s%s)' % (real, cast, (', dp' if d else ''))
    body = '    if (!gk_on || soy_gl) { %s; return; }\n' % call
    if d:
        body += '    { u32 sz = dp ? (u32)(a3 * a4) * gk_bpp(a6, a7) : 0, len; GkH *h = (GkH *)gk_pide(%d, sz, &len);\n' % op if n == 'glTexImage2D' else '    { u32 sz = dp ? (u32)(a4 * a5) * gk_bpp(a6, a7) : 0, len; GkH *h = (GkH *)gk_pide(%d, sz, &len);\n' % op
    else:
        body += '    { u32 len; GkH *h = (GkH *)gk_pide(%d, 0, &len);\n' % op
    for k, c in enumerate(ar):
        body += ('      { double t_ = a%d; memcpy(&h->a[%d], &t_, 8); }\n' % (k, k)) if c == 'f' else '      h->a[%d] = a%d;\n' % (k, k)
    if d: body += '      h->a[9] = dp != 0; if (dp && sz) memcpy(h + 1, dp, sz);\n'
    body += '      gk_manda(len); }\n'
    A.append('static void R_%s(%s) {\n%s}\n' % (n, params, body))
    A.append('#ifdef __SWITCH__\n#define RL_%s glad_%s\n#else\n#define RL_%s %s\n#endif\n' % (n, n, n, ('%s_' % n) if ld else '(%s)' % n))
    A.append('#ifdef %s\n#undef %s\n#endif\n#define %s(...) R_%s(__VA_ARGS__)\n' % (n, n, n, n))
# ejecutor
ex = ['static void gk_ejecuta(GkH *h) {\n    long long *a = h->a; const void *dp = (const void *)(h + 1); (void)dp;\n    switch (h->op) {\n']
for i, (n, ld, ar, d) in enumerate(F):
    real = 'RL_%s' % n
    args = []
    for k, c in enumerate(ar):
        args.append('(GLfloat)gk_f(a[%d])' % k if c == 'f' else '(int)a[%d]' % k)
    if d: args.append('a[9] ? dp : 0')
    ex.append('    case %d: %s(%s); break;\n' % (i + 10, real, ', '.join(args)))
ex.append('    }\n}\n')
A.append('static double gk_f(long long v) { double d; memcpy(&d, &v, 8); return d; }\n')
LAYER_A = ''.join(A)
assert s.count('/* ---------- shaders ---------- */') == 2; s = s.replace('/* ---------- shaders ---------- */', LAYER_A + '/* ---------- shaders ---------- */', 1)
# parte B: ordenes con espera, dibujo, hilo
B = r'''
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
''' + ''.join(ex) + r'''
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
    }
}
static void gk_espera_op(int op, long long *args, int na) {   /* manda y espera a que el hilo de la grafica la haga */
    volatile u64 hecho = 0; u32 len; GkH *h = (GkH *)gk_pide(op, 0, &len); int k;
    for (k = 0; k < na; k++) h->a[k] = args[k]; h->a[7] = (long long)(intptr_t)&hecho; gk_manda(len);
    while (!GK_LD(hecho)) gk_espera();
}
static void DIBUJA(const GV *v, int n) {
    if (!gk_on || soy_gl) { glDrawArrays(GL_TRIANGLES, vb_pon(v, n), n); return; }
    { u32 sz = (u32)n * (u32)sizeof(GV), len; GkH *h = (GkH *)gk_pide(1, sz, &len); h->a[0] = n; memcpy(h + 1, v, sz); gk_manda(len); }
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
        while ((w = GK_LD(gk_pub)) == rd) { if (++k < 4000) _mm_pause(); else Sleep(0); }
        while (rd < w) { h = (GkH *)(gk_buf + (rd & (GKSZ - 1))); if (h->op) gk_corre(h); rd += h->len; GK_ST(gk_rd, rd); } }
    return 0;
}
'''
# despues de vb_pon
i = s.index('static int gs_sucio = 1;')
s = s[:i] + B + s[i:]
# dibujos -> DIBUJA
s = s.replace('glDrawArrays(GL_TRIANGLES, vb_pon(v, 6), 6);', 'DIBUJA(v, 6);').replace('glDrawArrays(GL_TRIANGLES, vb_pon(vv, 6), 6);', 'DIBUJA(vv, 6);').replace('glDrawArrays(GL_TRIANGLES, vb_pon(gvb, nv), nv);', 'DIBUJA(gvb, nv);')
assert s.count('glDrawArrays(GL_TRIANGLES, vb_pon(') == 2, s.count('glDrawArrays(GL_TRIANGLES, vb_pon(')   # el de DIBUJA/gk_corre usan (glDrawArrays) o este directo
# inicio: en el hilo de la grafica
sub('static void gpu_ini(void) {\n    static int hecho; if (hecho) return; hecho = 1;', '''static void gpu_ini(void) {
    static int hecho; if (hecho) return; hecho = 1;
    if (!getenv("SINHILO")) { gk_buf = malloc(GKSZ); CreateThread(0, 0, gk_hilo, 0, 0, 0); while (!GK_LD(gk_listo)) Sleep(1); if (gpu_on > 0) gk_on = 1; printf("GPU: hilo propio %s%c", gk_on ? "si" : "no", 10); return; }
    gpu_ini_real();
}
static void gpu_ini_real(void) {''')
open(p, 'w').write(s); print('ok')
