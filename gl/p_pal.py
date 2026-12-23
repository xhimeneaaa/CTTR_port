p = 'gpu.h'; s = open(p).read()
NL = chr(92) + 'n'
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
def L(t): return '"' + t + NL + '"\n'
# ---- shader de descodificacion: paleta desde la copia en la grafica y modo indice ----
td0 = s.index('static const char *gpu_td =')
sub('"uniform ivec4 uD; uniform ivec4 uS; uniform usampler2D t8, t4; uniform sampler2D pal; uniform ivec4 uX;' + NL + '"',
    '"uniform ivec4 uD; uniform ivec4 uS; uniform usampler2D t8, t4; uniform sampler2D pal; uniform ivec4 uX; uniform usampler2D cbuf, idxt; uniform ivec4 uQ;' + NL + '"')
palc = (L('vec4 palc(uint i) { if (uQ.x == 0) return texelFetch(pal, ivec2(int(i), 0), 0);') +
        L('  uint o = uint(uQ.y) * 16u + i, v;') +
        L('  if (uQ.z < 2) { v = texelFetch(cbuf, ivec2(int(o & 255u), 0), 0).r | (texelFetch(cbuf, ivec2(int((o & 255u) + 256u), 0), 0).r << 16); if (uQ.z == 1) v = (v & 0xffffffu) | (uint(uX.x) << 24); }') +
        L('  else { uint s = texelFetch(cbuf, ivec2(int(o & 511u), 0), 0).r; uint a = (s & 0x8000u) != 0u ? uint(uX.y) : (uX.z != 0 && (s & 0x7fffu) == 0u ? 0u : uint(uX.x)); v = ((s & 31u) << 3) | (((s >> 5) & 31u) << 11) | (((s >> 10) & 31u) << 19) | (a << 24); }') +
        L('  return vec4(float(v & 255u), float((v >> 8) & 255u), float((v >> 16) & 255u), float(v >> 24)) / 255.0; }'))
i = s.index('"void main() {' + NL + '"', td0)
s = s[:i] + palc + s[i:]
i = s.index('"  int x = int(gl_FragCoord.x), y = int(gl_FragCoord.y); uint w, b, v;' + NL + '"', td0)
j = s.index('\n', i) + 1
s = s[:j] + L('  if (uQ.w == 1) { o = palc(texelFetch(idxt, ivec2(x, y), 0).r); return; }') + s[j:]
# las busquedas de paleta del shader de descodificacion
e = s.index('static const char *gpu_vs2', td0)
seg = s[td0:e]; n0 = seg.count('o = texelFetch(pal, ivec2(int(i), 0), 0);'); assert n0 == 3, n0
seg = seg.replace('o = texelFetch(pal, ivec2(int(i), 0), 0);', 'o = palc(i);'); s = s[:td0] + seg + s[e:]
# ---- estado ----
sub('static GLint uRt, uA, uB, uT, uF, uBl,', 'static GLint tdQ, clC, clS, clRt; static GLuint gpu_clp, gpu_cbuf, gpu_clfb, gpu_idx; static GLint uRt, uA, uB, uT, uF, uBl,')
sub('#define GL_R8UI 0x8232', '#define GL_R8UI 0x8232\n#define GL_R16UI 0x8234')
# ---- init ----
sub('      glUniform1i(glGetUniformLocation(gpu_tdp, "t8"), 8); glUniform1i(glGetUniformLocation(gpu_tdp, "t4"), 9); glUniform1i(glGetUniformLocation(gpu_tdp, "pal"), 10);',
'''      glUniform1i(glGetUniformLocation(gpu_tdp, "t8"), 8); glUniform1i(glGetUniformLocation(gpu_tdp, "t4"), 9); glUniform1i(glGetUniformLocation(gpu_tdp, "pal"), 10);
      /* copia de la memoria de paleta en la grafica, y el paso que la rellena desde lo pintado */
      glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
      gpu_cbuf = tab_tex(512, 1, GL_R16UI, GL_RED_INTEGER, GL_UNSIGNED_SHORT, clut); gpu_idx = tab_tex(1024, 1024, GL_R8UI, GL_RED_INTEGER, GL_UNSIGNED_BYTE, 0);
      glActiveTexture(GL_TEXTURE0 + 11); glBindTexture(GL_TEXTURE_2D, gpu_cbuf); glActiveTexture(GL_TEXTURE0 + 12); glBindTexture(GL_TEXTURE_2D, gpu_idx);
      glUniform1i(glGetUniformLocation(gpu_tdp, "cbuf"), 11); glUniform1i(glGetUniformLocation(gpu_tdp, "idxt"), 12); tdQ = glGetUniformLocation(gpu_tdp, "uQ");
      { const char *a0 = strstr(gpu_td, "uint a32("), *a1 = strstr(gpu_td, "vec4 palc("); static char fs[16384]; size_t m = (size_t)(a1 - a0);
        strcpy(fs, "#version 330 core\\nuniform sampler2D src; uniform usampler2D t32, t16, t16s, i32, i16, i16s, need;\\nuniform ivec4 uS; uniform ivec4 uC;\\nout uvec4 oc;\\n"); strncat(fs, a0, m);
        strcat(fs, "void main() { int e = int(gl_FragCoord.x), i; bool lo = e < 256;\\n"
                   "  if (uC.y < 2) i = ((e & 255) - uC.z * 16) & 255; else i = (e - uC.z * 16) & 511;\\n"
                   "  if (i >= uC.w) discard;\\n"
                   "  int x, y; if (uC.w == 256) { int j = (i & 0xe7) | ((i & 8) << 1) | ((i & 16) >> 1); x = j & 15; y = j >> 4; } else { x = i & 7; y = i >> 3; }\\n"
                   "  uint v; if (uC.y < 2) { uint w = palabra(a32(uC.x, 1, x, y)); v = lo ? (w & 0xffffu) : (w >> 16); }\\n"
                   "  else { uint h = a16(uC.y, uC.x, 1, x, y); uint w = palabra(h >> 1u); v = (w >> (16u * (h & 1u))) & 0xffffu; }\\n"
                   "  oc = uvec4(v, 0u, 0u, 0u); }\\n");
        gpu_clp = gpu_pg(gpu_vs2, fs); glUseProgram(gpu_clp); clC = glGetUniformLocation(gpu_clp, "uC"); clS = glGetUniformLocation(gpu_clp, "uS"); clRt = glGetUniformLocation(gpu_clp, "uRt");
        glUniform1i(glGetUniformLocation(gpu_clp, "src"), 0); for (k = 0; k < 7; k++) glUniform1i(glGetUniformLocation(gpu_clp, nm[k]), 1 + k);
        glGenFramebuffers(1, &gpu_clfb); glBindFramebuffer(GL_FRAMEBUFFER, gpu_clfb); glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, gpu_cbuf, 0);
        if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) { printf("GPU: paleta en grafica no disponible%c", 10); gpu_clp = 0; }
        glBindFramebuffer(GL_FRAMEBUFFER, 0); glUseProgram(gpu_tdp); }''')
# ---- funciones de paleta (antes de las texturas) ----
PAL = r'''
/* ---------- paleta: copia en la grafica ----------
   clg[e] = la entrada e de la memoria de paleta solo es buena en la grafica; csuc[e] = la del procesador aun no se subio */
static u8 clg[512], csuc[512]; static u32 clgen = 1;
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
    glBufferData(GL_ARRAY_BUFFER, 6 * sizeof(GV), v, GL_STREAM_DRAW); glDrawArrays(GL_TRIANGLES, 0, 6);
    glUseProgram(gpu_prog);
}
static void pal_mira(St *g) {                     /* la paleta de este estado usa entradas que solo estan en la grafica? */
    u64 t; int n, k, ne; u16 e[512];
    g->palgpu = 0; g->csa = 0; g->cpsm = 0; if (!g->tme) return;
    t = gr[6 + g->ctx]; g->csa = (int)(t >> 56 & 31); g->cpsm = (int)(t >> 51 & 15);
    n = g->tpsm == 0x13 || g->tpsm == 0x1b ? 256 : g->tpsm == 0x14 || g->tpsm == 0x24 || g->tpsm == 0x2c ? 16 : 0; if (!n) return;
    ne = clut_ents(g->cpsm, g->csa, n, e); for (k = 0; k < ne; k++) if (clg[e[k]]) { g->palgpu = clgen; return; }
}
'''
sub('/* ---------- texturas desde la memoria ---------- */', PAL + '/* ---------- texturas desde la memoria ---------- */')
# tx_gpu: modo de paleta
sub('glUniform4i(tdX, (int)g->ta0, (int)g->ta1, g->aem, 0);', 'glUniform4i(tdX, (int)g->ta0, (int)g->ta1, g->aem, 0); glUniform4i(tdQ, g->palgpu ? 1 : 0, g->csa, g->cpsm, 0);')
# tx_de: descodificar con la paleta de la grafica
sub('''      if (de_mem || !gpuok) for (v = 0; v < (u32)g->th; v++) for (u = 0; u < (u32)g->tw; u++) gpu_tmp[v * g->tw + u] = fetch(g, u, v); }''',
'''      if (g->palgpu) {                                   /* indices de la memoria; colores con la paleta de la grafica */
          u8 *ix = (u8 *)gpu_tmp; float q[12] = {0, 0, (float)g->tw, 0, 0, (float)g->th, 0, (float)g->th, (float)g->tw, 0, (float)g->tw, (float)g->th}; GV vv[6]; int k;
          for (v = 0; v < (u32)g->th; v++) for (u = 0; u < (u32)g->tw; u++) ix[v * g->tw + u] = (u8)rdpx(g->tpsm, g->tbp, g->tbw ? g->tbw : 1, u, v);
          gpu_flush(); clut_sube_sucias();
          glBindTexture(GL_TEXTURE_2D, gpu_idx); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, g->tw, g->th, GL_RED_INTEGER, GL_UNSIGNED_BYTE, ix);
          if (!t->tex) glGenTextures(1, &t->tex);
          glBindTexture(GL_TEXTURE_2D, t->tex); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, 0);
          glUseProgram(gpu_tdp); glBindFramebuffer(GL_FRAMEBUFFER, gpu_tdfb); glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, t->tex, 0);
          glViewport(0, 0, g->tw, g->th); glDisable(GL_SCISSOR_TEST); glDisable(GL_DEPTH_TEST); glDisable(GL_BLEND); glColorMask(1, 1, 1, 1);
          glUniform4i(tdX, (int)g->ta0, (int)g->ta1, g->aem, 0); glUniform4i(tdQ, 1, g->csa, g->cpsm, 1); glUniform4f(tdRt, (float)g->tw, (float)g->th, 0, 0);
          for (k = 0; k < 6; k++) { memset(&vv[k], 0, sizeof vv[k]); vv[k].x = q[k * 2]; vv[k].y = q[k * 2 + 1]; }
          glBufferData(GL_ARRAY_BUFFER, 6 * sizeof(GV), vv, GL_STREAM_DRAW); glDrawArrays(GL_TRIANGLES, 0, 6); glUseProgram(gpu_prog);
          gpu_stat[3]++; gpu_tc[1] += __rdtsc() - t0_; goto hecho_pal; }
      if (de_mem || !gpuok) for (v = 0; v < (u32)g->th; v++) for (u = 0; u < (u32)g->tw; u++) gpu_tmp[v * g->tw + u] = fetch(g, u, v); }''')
sub('    tx_gpu(g, t->tex);', '  hecho_pal:\n    tx_gpu(g, t->tex);')
# clave de cache y lotes
sub('return h ^ g->ta0 << 3 ^ g->ta1 << 11 ^ (u32)g->aem << 19; }', 'return h ^ g->ta0 << 3 ^ g->ta1 << 11 ^ (u32)g->aem << 19 ^ g->palgpu * 0x9E3779B1u ^ (g->palgpu ? (u32)(g->csa << 5 | g->cpsm) * 7919u : 0); }')
sub('    if (!b) return 0;\n', '    if (!b) return 0;\n    if (a->palgpu != b->palgpu || (a->palgpu && (a->csa != b->csa || a->cpsm != b->cpsm))) return 0;\n')
sub('    if (gdirty) { cst = gs_setup(); gdirty = 0; }', '    if (gdirty) { cst = gs_setup(); gdirty = 0; pal_mira((St *)cst); }')
# gancho de carga de paleta
sub('''static void gpu_baja_clut(u32 cbp, int cpsm, int csm2, int f) {
    int n = f == 0x13 || f == 0x1b ? 256 : 16;
    if (npd && !csm2 && (cpsm == 0 || cpsm == 1 || cpsm == 2 || cpsm == 0xa) && foot_ok(cpsm, cbp, 1, n == 256 ? 16 : 8, n == 256 ? 16 : 2)) { gpu_stat[2] += 1; return; }
    gpu_baja_zona(cbp, cbp + 4);
}''', '''static void gpu_baja_clut(u32 cbp, int cpsm, int csm2, int f, int csa) {
    int n = f == 0x13 || f == 0x1b ? 256 : 16, w = n == 256 ? 16 : 8, h = n == 256 ? 16 : 2, k, ne, j = 0; u16 e[512];
    if (g_st && g_st->palgpu) gpu_flush();                /* el lote pendiente aun lee la paleta de antes */
    ne = clut_ents(cpsm, csa, n, e);
    if (!csm2 && (cpsm == 0 || cpsm == 1 || cpsm == 2 || cpsm == 0xa)) {
        int d = foot_duenos(cpsm, cbp, 1, (u32)w, (u32)h, &j);
        if (d == 1 && gpu_clp) { clut_gpu(cbp, cpsm, csa, n, &rts[j - 1]); for (k = 0; k < ne; k++) { clg[e[k]] = 1; csuc[e[k]] = 0; } clgen++; gpu_stat[2] += 1; return; }
        if (d == 0 || (npd && foot_ok(cpsm, cbp, 1, (u32)w, (u32)h))) goto cpu;
    }
    gpu_baja_zona(cbp, cbp + 4);
  cpu:
    for (k = 0; k < ne; k++) { clg[e[k]] = 0; csuc[e[k]] = 1; }
}''')
open(p, 'w').write(s)
h = open('gpu_hooks.py').read()
h = h.replace('gpu_baja_clut(cbp, cpsm, csm2, f);', 'gpu_baja_clut(cbp, cpsm, csm2, f, csa);').replace('static void gpu_baja_clut(u32 cbp, int cpsm, int csm2, int f);', 'static void gpu_baja_clut(u32 cbp, int cpsm, int csm2, int f, int csa);')
if 'palgpu' not in h:
    h = h.replace("r = r.rstrip() + '\\n#include \"gpu.h\"\\n'", "r = sub(r, 'int vn, v8;\\n} St;', 'int vn, v8; u32 palgpu; int csa, cpsm;\\n} St;')\nr = r.rstrip() + '\\n#include \"gpu.h\"\\n'")
assert 'palgpu' in h and h.count('int csa);') == 1, (h.count('int csa);'))
open('gpu_hooks.py', 'w').write(h)
print('ok')
