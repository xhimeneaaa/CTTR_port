p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
RING = r'''
/* texturas que el procesador reescribe a menudo: varias copias en turno, para no pisar una que la grafica aun no uso */
#define NRING 8
static GLuint need_r[NRING], stg_r[NRING], idx_r[NRING]; static int need_k, stg_k, idx_k;
static void need_sube(void) {
    need_k = (need_k + 1) % NRING; glActiveTexture(GL_TEXTURE0 + 7); glBindTexture(GL_TEXTURE_2D, need_r[need_k]);
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 128, 128, GL_RED_INTEGER, GL_UNSIGNED_BYTE, gpu_need); glActiveTexture(GL_TEXTURE0);
}
static GLuint stg_sig(void) { stg_k = (stg_k + 1) % NRING; return stg_r[stg_k]; }
static GLuint idx_sig(void) { idx_k = (idx_k + 1) % NRING; glActiveTexture(GL_TEXTURE0 + 12); glBindTexture(GL_TEXTURE_2D, idx_r[idx_k]); glActiveTexture(GL_TEXTURE0); return idx_r[idx_k]; }
'''
sub('/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */', RING + '/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */')
s = s.replace('glBindTexture(GL_TEXTURE_2D, gpu_tab[6]); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 128, 128, GL_RED_INTEGER, GL_UNSIGNED_BYTE, gpu_need);', 'need_sube();')
assert 'gpu_tab[6]); glTexSubImage2D' not in s
# staging
sub('            if (!gpu_stg) { glGenTextures(1, &gpu_stg); glBindTexture(GL_TEXTURE_2D, gpu_stg);', '            gpu_stg = stg_sig(); if (0) { glGenTextures(1, &gpu_stg); glBindTexture(GL_TEXTURE_2D, gpu_stg);')
# siempre por la textura de paso (nunca escribir directo en una zona que la grafica puede estar usando)
sub('        if (sube > 6) {', '        if (sube > 0) {')
# indices
sub('glBindTexture(GL_TEXTURE_2D, gpu_idx); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, g->tw, g->th, GL_RED_INTEGER, GL_UNSIGNED_BYTE,', 'glBindTexture(GL_TEXTURE_2D, idx_sig()); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, g->tw, g->th, GL_RED_INTEGER, GL_UNSIGNED_BYTE,')
# creacion
sub('      gpu_tab[6] = tab_tex(128, 128, GL_R8UI, GL_RED_INTEGER, GL_UNSIGNED_BYTE, gpu_need);',
    '      gpu_tab[6] = tab_tex(128, 128, GL_R8UI, GL_RED_INTEGER, GL_UNSIGNED_BYTE, gpu_need);\n      for (k = 0; k < NRING; k++) { need_r[k] = k ? tab_tex(128, 128, GL_R8UI, GL_RED_INTEGER, GL_UNSIGNED_BYTE, gpu_need) : gpu_tab[6]; stg_r[k] = tab_tex(GW, 512, GL_RGBA16F, GL_RGBA, GL_HALF_FLOAT, 0); idx_r[k] = tab_tex(1024, 1024, GL_R8UI, GL_RED_INTEGER, GL_UNSIGNED_BYTE, 0); }')
# texturas descodificadas: espacio nuevo cada vez (el controlador lo cambia sin esperar)
s = s.replace('if (t->aw != g->tw || t->ah != g->th) { glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, gpu_tmp); t->aw = g->tw; t->ah = g->th; } else glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, g->tw, g->th, GL_RGBA, GL_UNSIGNED_BYTE, gpu_tmp);',
              'glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, gpu_tmp); t->aw = g->tw; t->ah = g->th;')
s = s.replace('if (t->aw != g->tw || t->ah != g->th) { glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, 0); t->aw = g->tw; t->ah = g->th; }',
              'glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, 0); t->aw = g->tw; t->ah = g->th;')
open(p, 'w').write(s); print('ok')
