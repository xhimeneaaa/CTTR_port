p='gpu.h'; s=open(p).read()
def sub(o,n,c=1):
    global s; assert s.count(o)==c,(o[:60],s.count(o)); s=s.replace(o,n)
old_start = s.index('#define VBCAP (8u << 20)'); old_end = s.index('static int gs_sucio = 1;')
NEW = r'''#define VBCAP (24u << 20)
#define VBSEG (VBCAP / 4)
/* bufer de vertices abierto siempre (si la grafica lo permite): se escribe directo, en 4 tramos con una marca de "ya leido" cada uno */
typedef void (APIENTRY *PF_bst)(GLenum, ptrdiff_t, const void *, GLbitfield); typedef void *(APIENTRY *PF_fen)(GLenum, GLbitfield); typedef GLenum (APIENTRY *PF_cws)(void *, GLbitfield, unsigned long long); typedef void (APIENTRY *PF_dls)(void *);
static PF_fen p_fence; static PF_cws p_cwait; static PF_dls p_dsync; static u8 *vb_map; static void *vb_fen[4]; static int vb_pers = -1;
static u32 vb_off = VBCAP;
static void vb_ini(void) {
    PF_bst bst = (PF_bst)wglGetProcAddress("glBufferStorage"); p_fence = (PF_fen)wglGetProcAddress("glFenceSync"); p_cwait = (PF_cws)wglGetProcAddress("glClientWaitSync"); p_dsync = (PF_dls)wglGetProcAddress("glDeleteSync");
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
        u32 s0 = vb_off / VBSEG, s1;
        if (vb_off + sz > VBCAP) { vb_fen[s0] = p_fence(0x9117, 0); vb_off = 0; s0 = (u32)-1; }
        s1 = (vb_off + sz - 1) / VBSEG;
        if (s1 != s0 || vb_off % VBSEG == 0) { u32 k; for (k = (s0 == (u32)-1 ? 0 : s0 + 1); k <= s1; k++) { if (s0 != (u32)-1 && k == s0 + 1 && s0 < 4) { if (vb_fen[s0]) p_dsync(vb_fen[s0]); vb_fen[s0] = p_fence(0x9117, 0); }
              if (vb_fen[k]) { p_cwait(vb_fen[k], 1, 1000000000ull); p_dsync(vb_fen[k]); vb_fen[k] = 0; } } }
        memcpy(vb_map + vb_off, v, sz); f = (GLint)(vb_off / sizeof(GV)); vb_off += (sz + 63) & ~63u; return f;
    }
    if (vb_off + sz > VBCAP) { glBufferData(GL_ARRAY_BUFFER, VBCAP, 0, GL_STREAM_DRAW); vb_off = 0; }
    { void *m = glMapBufferRange(GL_ARRAY_BUFFER, (ptrdiff_t)vb_off, (ptrdiff_t)sz, 0x0002 | 0x0004 | 0x0020); if (m) { memcpy(m, v, sz); glUnmapBuffer(GL_ARRAY_BUFFER); } else glBufferSubData(GL_ARRAY_BUFFER, (ptrdiff_t)vb_off, (ptrdiff_t)sz, v); }
    f = (GLint)(vb_off / sizeof(GV)); vb_off += (sz + 63) & ~63u; return f;
}
'''
s = s[:old_start] + NEW + s[old_end:]
open(p,'w').write(s); print('ok')
