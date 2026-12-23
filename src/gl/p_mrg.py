p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
sub('static GLint tdQ, clC, clS, clRt;', 'static GLint mgD, mgRt; static GLuint gpu_mgp, gpu_gmt, gpu_mkt, gpu_tmpt, gpu_tmpf; static GLint tdQ, clC, clS, clRt;')
# init: programa de mezcla
sub('        glBindFramebuffer(GL_FRAMEBUFFER, 0); glUseProgram(gpu_tdp); }', r'''        glBindFramebuffer(GL_FRAMEBUFFER, 0); glUseProgram(gpu_tdp); }
      /* mezcla en la grafica de lo escrito a medias por el procesador (bloques pendientes) */
      { const char *a0 = strstr(gpu_td, "uint a32("), *a1 = strstr(gpu_td, "uint palabra("); static char fs[16384]; size_t m = (size_t)(a1 - a0);
        strcpy(fs, "#version 330 core\nuniform sampler2D src; uniform usampler2D t32, t16, t16s, i32, i16, i16s, need, gmt, mkt;\nuniform ivec4 uD;\nout vec4 o;\n"); strncat(fs, a0, m);
        strcat(fs, "uint gmw(uint w) { return texelFetch(gmt, ivec2(int(w & 1023u), int(w >> 10)), 0).r; }\n"
                   "uint mkb(uint nb) { uint i = (nb >> 9) * 16u + ((nb & 511u) >> 5); return texelFetch(mkt, ivec2(int(i & 1023u), int(i >> 10)), 0).r >> (nb & 31u); }\n"
                   "uint exp4(uint bits, int n) { uint r = 0u; for (int i = 0; i < n; i++) if (((bits >> uint(i)) & 1u) != 0u) r |= 0xfu << uint(4 * i); return r; }\n"
                   "bool nd(uint b) { return texelFetch(need, ivec2(int(b & 127u), int(b >> 7)), 0).r != 0u; }\n"
                   "void main() { int x = int(gl_FragCoord.x), y = int(gl_FragCoord.y); ivec2 p = ivec2(x, y);\n"
                   "  if (uD.z < 2) { uint w = a32(uD.x, uD.y, x, y); if (!nd(w >> 6)) discard; uvec4 c = px8(p); uint od = c.r | (c.g << 8) | (c.b << 16) | (c.a << 24);\n"
                   "    uint mm = exp4(mkb(w * 8u) & 0xffu, 8); uint v = (od & ~mm) | (gmw(w) & mm); if (uD.z == 1) v |= 0x80000000u;\n"
                   "    o = vec4(float(v & 255u) / 255.0, float((v >> 8) & 255u) / 255.0, float((v >> 16) & 255u) / 255.0, float(v >> 24) / 128.0); return; }\n"
                   "  uint h = a16(uD.z, uD.x, uD.y, x, y); if (!nd(h >> 7)) discard; uvec4 c = px8(p); uint od = (c.r >> 3) | ((c.g >> 3) << 5) | ((c.b >> 3) << 10) | (c.a >= 128u ? 0x8000u : 0u);\n"
                   "  uint mm = exp4(mkb(h * 4u) & 0xfu, 4); uint sv = (od & ~mm) | (((gmw(h >> 1u) >> (16u * (h & 1u))) & 0xffffu) & mm);\n"
                   "  o = vec4(float((sv & 31u) << 3) / 255.0, float(((sv >> 5) & 31u) << 3) / 255.0, float(((sv >> 10) & 31u) << 3) / 255.0, (sv & 0x8000u) != 0u ? 1.0 : 0.0); }\n");
        gpu_mgp = gpu_pg(gpu_vs2, fs); glUseProgram(gpu_mgp); mgD = glGetUniformLocation(gpu_mgp, "uD"); mgRt = glGetUniformLocation(gpu_mgp, "uRt");
        glUniform1i(glGetUniformLocation(gpu_mgp, "src"), 0); for (k = 0; k < 7; k++) glUniform1i(glGetUniformLocation(gpu_mgp, nm[k]), 1 + k);
        gpu_gmt = tab_tex(1024, 1024, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, 0); gpu_mkt = tab_tex(1024, 256, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, 0);
        glActiveTexture(GL_TEXTURE0 + 13); glBindTexture(GL_TEXTURE_2D, gpu_gmt); glActiveTexture(GL_TEXTURE0 + 14); glBindTexture(GL_TEXTURE_2D, gpu_mkt); glActiveTexture(GL_TEXTURE0);
        glUniform1i(glGetUniformLocation(gpu_mgp, "gmt"), 13); glUniform1i(glGetUniformLocation(gpu_mgp, "mkt"), 14);
        gpu_tmpt = tab_tex(GW, 512, GL_RGBA16F, GL_RGBA, GL_HALF_FLOAT, 0); glGenFramebuffers(1, &gpu_tmpf); glBindFramebuffer(GL_FRAMEBUFFER, gpu_tmpf); glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, gpu_tmpt, 0);
        glBindFramebuffer(GL_FRAMEBUFFER, 0); glUseProgram(gpu_tdp); }''')
# la mezcla
MRG = r'''
/* bloques pendientes de la zona r: mezclarlos en la grafica (lo escrito por el procesador manda) sin esperar a la grafica */
static int pend_gpu(Rt *r) {
    u32 b, lo = r->bp, hi = rt_end(r); int j, hecho = 0;
    if (!gpu_mgp || getenv("SINMEZCLA")) return 0;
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
        glUniform4i(mgD, (int)o->bp, (int)o->bw, o->cls ? (int)o->ps : ((o->ps & 15) == 1 ? 1 : 0), o->w); glUniform4f(mgRt, (float)o->w, (float)o->h, 0, 0);
        glBindTexture(GL_TEXTURE_2D, gpu_tmpt);
        { float q[12] = {(float)x0, (float)y0, (float)x1, (float)y0, (float)x0, (float)y1, (float)x0, (float)y1, (float)x1, (float)y0, (float)x1, (float)y1};
          for (i = 0; i < 6; i++) { memset(&v[i], 0, sizeof v[i]); v[i].x = q[i * 2]; v[i].y = q[i * 2 + 1]; } }
        gs_sucio = 1; glDrawArrays(GL_TRIANGLES, vb_pon(v, 6), 6); glUseProgram(gpu_prog);
        for (b = lo; b < hi; b++) if (pnd[b] && own[b] == j) pend_quita(b);
        hecho = 1; gpu_stat[2] += 1;
    }
    (void)hecho; return 1;
}
'''
sub('static void rt_prepara_l(Rt *r, const u32 *lis, int n) { int i;', MRG + 'static void rt_prepara_l(Rt *r, const u32 *lis, int n) { int i;')
sub('    if (npd) for (i = 0; i < n; i++) if (pnd[lis[i]]) { solo_pnd = 1; gpu_motivo = 5;', '    if (npd) for (i = 0; i < n; i++) if (pnd[lis[i]]) { if (pend_gpu(r)) break; solo_pnd = 1; gpu_motivo = 5;')
if '#define GL_COLOR_BUFFER_BIT' not in s and 'GL_COLOR_BUFFER_BIT' not in open('C:/Program Files (x86)/Windows Kits/10/Include/10.0.26100.0/um/gl/GL.h' if False else __file__).read(): pass
open(p, 'w').write(s); print('ok')
