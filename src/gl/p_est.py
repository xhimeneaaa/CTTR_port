p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
# cargador
sub('G_(void, glGenBuffers, (GLsizei, GLuint *))', 'G_(void, glBufferSubData, (GLenum, ptrdiff_t, ptrdiff_t, const void *)) G_(void, glGenBuffers, (GLsizei, GLuint *))')
sub('#define glBufferData glBufferData_', '#define glBufferData glBufferData_\n#define glBufferSubData glBufferSubData_')
sub('L_(glGenBuffers) L_(glBindBuffer) L_(glBufferData)', 'L_(glGenBuffers) L_(glBindBuffer) L_(glBufferData) L_(glBufferSubData)')
# anillo de vertices + estado recordado
EST = r'''
/* ---------- un solo bufer grande para los vertices, y ajustes que solo se mandan si cambian ---------- */
#define VBCAP (8u << 20)
static u32 vb_off = VBCAP;
static GLint vb_pon(const void *v, int n) {
    u32 sz = (u32)n * (u32)sizeof(GV); GLint f;
    if (vb_off + sz > VBCAP) { glBufferData(GL_ARRAY_BUFFER, VBCAP, 0, GL_STREAM_DRAW); vb_off = 0; }
    glBufferSubData(GL_ARRAY_BUFFER, (ptrdiff_t)vb_off, (ptrdiff_t)sz, v); f = (GLint)(vb_off / sizeof(GV)); vb_off += (sz + 63) & ~63u; return f;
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
'''
sub('/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */', EST + '/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */')
# los otros pasos dibujan por el anillo y marcan sucio
s = s.replace('glBufferData(GL_ARRAY_BUFFER, 6 * sizeof(GV), v, GL_STREAM_DRAW); glDrawArrays(GL_TRIANGLES, 0, 6);', 'gs_sucio = 1; glDrawArrays(GL_TRIANGLES, vb_pon(v, 6), 6);')
s = s.replace('glBufferData(GL_ARRAY_BUFFER, 6 * sizeof(GV), vv, GL_STREAM_DRAW); glDrawArrays(GL_TRIANGLES, 0, 6);', 'gs_sucio = 1; glDrawArrays(GL_TRIANGLES, vb_pon(vv, 6), 6);')
assert 'glBufferData(GL_ARRAY_BUFFER, 6' not in s
# zonas nuevas enlazan su destino: cuenta como sucio
sub('glGenFramebuffers(1, &r->fbo); glBindFramebuffer(GL_FRAMEBUFFER, r->fbo);', 'gs_sucio = 1; glGenFramebuffers(1, &r->fbo); glBindFramebuffer(GL_FRAMEBUFFER, r->fbo);')
sub('if (r->fbo) { GLuint f = r->fbo; glBindFramebuffer(GL_FRAMEBUFFER, 0);', 'if (r->fbo) { GLuint f = r->fbo; gs_sucio = 1; glBindFramebuffer(GL_FRAMEBUFFER, 0);')
# texturas nuevas: parametros por defecto
sub('glGenTextures(1, &r->tex); glBindTexture(GL_TEXTURE_2D, r->tex);', 'gen_tex(&r->tex); glBindTexture(GL_TEXTURE_2D, r->tex);')
s = s.replace('if (!t->tex) glGenTextures(1, &t->tex);', 'if (!t->tex) gen_tex(&t->tex);')
# flush
F0 = s.index('static void gpu_flush_(void) {'); F1 = s.index('static int st_igual(', F0)
f = s[F0:F1]
def fs(o, n):
    global f; assert f.count(o) == 1, o[:60]; f = f.replace(o, n)
fs('    ZF = ZV(g);\n', '    ZF = ZV(g);\n    if (gs_sucio) { glUseProgram(gpu_prog); glEnable(GL_SCISSOR_TEST); gs_fbo = 0; gs_vw = -1; gs_sc[0] = -1; gs_dt = gs_df = gs_dm = gs_cm = gs_bl = -1; gs_bf[0] = 0; gs_sucio = 0; }\n')
fs('''        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, g->linear ? GL_LINEAR : GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, g->linear ? GL_LINEAR : GL_NEAREST);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, g->wms == 0 ? GL_REPEAT : GL_CLAMP_TO_EDGE); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, g->wmt == 0 ? GL_REPEAT : GL_CLAMP_TO_EDGE);
        glUniform4i(uB, g->fge, g->fba, (g->test & 1) ? (int)(g->test & 0xffe) | 1 : 0, s != 0);
        glUniform4f(uT, (float)g->tw, (float)g->th, (float)tw, (float)th);
    } else { glUniform4i(uB, g->fge, g->fba, (g->test & 1) ? (int)(g->test & 0xffe) | 1 : 0, 0); glUniform4f(uT, 1, 1, 1, 1); }
    glBindFramebuffer(GL_FRAMEBUFFER, r->fbo);''',
'''        { GLint cur; glGetIntegerv(GL_TEXTURE_BINDING_2D, &cur); tex_par((GLuint)cur, g->linear, g->wms, g->wmt); }
        U4i(uB, gu_B, g->fge, g->fba, (g->test & 1) ? (int)(g->test & 0xffe) | 1 : 0, s != 0);
        U4f(uT, gu_T, (float)g->tw, (float)g->th, (float)tw, (float)th);
    } else { U4i(uB, gu_B, g->fge, g->fba, (g->test & 1) ? (int)(g->test & 0xffe) | 1 : 0, 0); U4f(uT, gu_T, 1, 1, 1, 1); }
    if (gs_sucio) { glUseProgram(gpu_prog); glEnable(GL_SCISSOR_TEST); gs_fbo = 0; gs_vw = -1; gs_sc[0] = -1; gs_dt = gs_df = gs_dm = gs_cm = gs_bl = -1; gs_bf[0] = 0; gs_sucio = 0; }
    if (gs_fbo != r->fbo) { glBindFramebuffer(GL_FRAMEBUFFER, r->fbo); gs_fbo = r->fbo; }''')
fs('''    glViewport(0, 0, r->w, r->h); glEnable(GL_SCISSOR_TEST); glScissor(g->sx0, g->sy0, g->sx1 - g->sx0 + 1, g->sy1 - g->sy0 + 1);
    if (ZF) { int m = g->test >> 17 & 3; glEnable(GL_DEPTH_TEST); glDepthFunc(m == 0 ? GL_NEVER : m == 1 ? GL_ALWAYS : m == 2 ? GL_GEQUAL : GL_GREATER); glDepthMask(!g->zmsk); }
    else glDisable(GL_DEPTH_TEST);
    glColorMask((g->fmsk & 0xff) != 0xff, (g->fmsk & 0xff00) != 0xff00, (g->fmsk & 0xff0000) != 0xff0000, (g->fmsk >> 24) != 0xff && (g->fpsm & 15) != 1);
    glUniform4f(uRt, (float)r->w, (float)r->h, 0, 0);
    glUniform4i(uA, g->tme, g->tfx, g->tcc, g->iip);
    glUniform4f(uF, (float)(g->fogc & 255), (float)(g->fogc >> 8 & 255), (float)(g->fogc >> 16 & 255), (float)g->fst);
    if (g->abe) {
        u32 al = (u32)g->alpha; int A = al & 3, B = al >> 2 & 3, C = al >> 4 & 3, D = al >> 6 & 3;
        glEnable(GL_BLEND); glBlendEquation(GL_FUNC_ADD);
        if (C == 1) { glBlendFuncSeparate(A == 0 ? GL_DST_ALPHA : GL_ZERO, B == 1 && A == 0 ? GL_ONE_MINUS_DST_ALPHA : D == 1 ? GL_ONE : GL_ZERO, GL_ONE, GL_ZERO); glUniform4f(uBl, -1, 0, 0, 0); }
        else { glBlendFuncSeparate(GL_ONE, GL_SRC1_COLOR, GL_ONE, GL_ZERO); glUniform4f(uBl, (float)(A | B << 2), (float)D, (float)C, (float)(g->alpha >> 32 & 255)); }
    } else { glDisable(GL_BLEND); glUniform4f(uBl, -1, 0, 0, 0); }
    glBufferData(GL_ARRAY_BUFFER, nv * sizeof(GV), gvb, GL_STREAM_DRAW); glDrawArrays(GL_TRIANGLES, 0, nv);''',
'''    if (gs_vw != r->w || gs_vh != r->h) { glViewport(0, 0, r->w, r->h); gs_vw = r->w; gs_vh = r->h; }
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
    glDrawArrays(GL_TRIANGLES, vb_pon(gvb, nv), nv);''')
s = s[:F0] + f + s[F1:]
open(p, 'w').write(s); print('ok')
