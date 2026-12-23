p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
# mezcla en la grafica: solo si se pide
sub('    if (!gpu_mgp || getenv("SINMEZCLA")) return 0;', '    { static int on = -1; if (on < 0) on = getenv("CONMEZCLA") != 0; if (!gpu_mgp || !on) return 0; }')
# modo "desde la memoria" en el programa de mezcla
sub(r'uniform ivec4 uD;\nout vec4 o;\n"', r'uniform ivec4 uD; uniform int uM;\nout vec4 o;\n"')
sub(r'"    uint mm = exp4(mkb(w * 8u) & 0xffu, 8);', r'"    uint mm = uM == 1 ? 0xffffffffu : exp4(mkb(w * 8u) & 0xffu, 8);')
sub(r'"  uint mm = exp4(mkb(h * 4u) & 0xfu, 4);', r'"  uint mm = uM == 1 ? 0xffffu : exp4(mkb(h * 4u) & 0xfu, 4);')
sub('mgD = glGetUniformLocation(gpu_mgp, "uD"); mgRt = glGetUniformLocation(gpu_mgp, "uRt");', 'mgD = glGetUniformLocation(gpu_mgp, "uD"); mgRt = glGetUniformLocation(gpu_mgp, "uRt"); mgM = glGetUniformLocation(gpu_mgp, "uM");')
sub('static GLint mgD, mgRt;', 'static GLint mgD, mgRt, mgM; static GLuint gmr[4]; static int gmr_k;')
sub('glUniform4i(mgD, (int)o->bp, (int)o->bw, o->cls ? (int)o->ps : ((o->ps & 15) == 1 ? 1 : 0), o->w);', 'glUniform4i(mgD, (int)o->bp, (int)o->bw, o->cls ? (int)o->ps : ((o->ps & 15) == 1 ? 1 : 0), o->w); glUniform1i(mgM, 0);')
sub('        gpu_gmt = tab_tex(1024, 1024, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, 0);', '        gpu_gmt = tab_tex(1024, 1024, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, 0); gmr[0] = gpu_gmt; for (k = 1; k < 4; k++) gmr[k] = tab_tex(1024, 1024, GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, 0);')
# subida desde la memoria: la memoria tal cual, la grafica la pone en el formato de la zona
MEM = r'''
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
    gs_sucio = 1; glDrawArrays(GL_TRIANGLES, vb_pon(v, 6), 6); glUseProgram(gpu_prog);
}
'''
sub('static void rt_al_dia(Rt *r, const u32 *lis, int n) {', MEM + 'static void rt_al_dia(Rt *r, const u32 *lis, int n) {')
sub('''            memset(gpu_need, 0, 0x4000);
            for (i = 0; i < n; i++) {
                u32 b = lis[i], k = b - r->bp; int x0 = r->px[k], y0 = r->py[k];
                if (r->ok[k] || own[b] || gpu_need[b]) continue; gpu_need[b] = 1;
                blk_a_h(r, b, gpu_tmph + ((size_t)y0 * r->w + x0) * 4, r->w);''', '''            u32 bmin = 0x4000, bmax = 0; int crudo = gpu_mgp && !getenv("SINCRUDO");
            memset(gpu_need, 0, 0x4000);
            for (i = 0; i < n; i++) {
                u32 b = lis[i], k = b - r->bp; int x0 = r->px[k], y0 = r->py[k];
                if (r->ok[k] || own[b] || gpu_need[b]) continue; gpu_need[b] = 1; if (b < bmin) bmin = b; if (b > bmax) bmax = b;
                if (!crudo) blk_a_h(r, b, gpu_tmph + ((size_t)y0 * r->w + x0) * 4, r->w);''')
sub('''            glBindTexture(GL_TEXTURE_2D, gpu_stg); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, ymin, r->w, ymax - ymin, GL_RGBA, GL_HALF_FLOAT, gpu_tmph + (size_t)ymin * r->w * 4);
            st_.tex = gpu_stg; cvt_desde(r, &st_, xmin, ymin, xmax, ymax);''', '''            if (crudo) mem_a_rt(r, xmin, ymin, xmax, ymax, bmin, bmax);
            else { glBindTexture(GL_TEXTURE_2D, gpu_stg); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, ymin, r->w, ymax - ymin, GL_RGBA, GL_HALF_FLOAT, gpu_tmph + (size_t)ymin * r->w * 4);
              st_.tex = gpu_stg; cvt_desde(r, &st_, xmin, ymin, xmax, ymax); }''')
open(p, 'w').write(s); print('ok')
