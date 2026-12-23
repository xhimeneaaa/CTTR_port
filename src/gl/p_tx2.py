p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
sub('typedef struct { u32 tbp, tbw, tps, tw, th, ph, gen; GLuint tex; u64 uso, hs; } Tx;', 'typedef struct { u32 tbp, tbw, tps, tw, th, ph, gen; GLuint tex; u64 uso, hs; int aw, ah; } Tx;')
# reutilizar el espacio de la textura si el tamano es el mismo
sub('glBindTexture(GL_TEXTURE_2D, t->tex); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, 0);',
    'glBindTexture(GL_TEXTURE_2D, t->tex); if (t->aw != g->tw || t->ah != g->th) { glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, 0); t->aw = g->tw; t->ah = g->th; }')
sub('glBindTexture(GL_TEXTURE_2D, t->tex); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, gpu_tmp);',
    'glBindTexture(GL_TEXTURE_2D, t->tex); if (t->aw != g->tw || t->ah != g->th) { glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g->tw, g->th, 0, GL_RGBA, GL_UNSIGNED_BYTE, gpu_tmp); t->aw = g->tw; t->ah = g->th; } else glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, g->tw, g->th, GL_RGBA, GL_UNSIGNED_BYTE, gpu_tmp);')
sub('glDeleteTextures(1, &txs[lib].tex); txs[lib].tex = 0;', 'glDeleteTextures(1, &txs[lib].tex); txs[lib].tex = 0; txs[lib].aw = txs[lib].ah = 0;')
# huella de paleta en 4 carriles; y nada que mirar si no hay entradas en la grafica
sub('    { u64 h = 0xcbf29ce484222325ull; for (k = 0; k < n; k++) h = (h ^ g->pal[k]) * 0x100000001b3ull; g->palh = h | 1; }',
    '    { u64 h0 = 0xcbf29ce484222325ull, h1 = 0x84222325cbf29ce4ull, h2 = 0x9E3779B97F4A7C15ull, h3 = 0xC2B2AE3D27D4EB4Full; for (k = 0; k < n; k += 4) { h0 = (h0 ^ g->pal[k]) * 0x100000001b3ull; h1 = (h1 ^ g->pal[k + 1]) * 0x100000001b3ull; h2 = (h2 ^ g->pal[k + 2]) * 0x100000001b3ull; h3 = (h3 ^ g->pal[k + 3]) * 0x100000001b3ull; }\n      g->palh = (h0 ^ (h1 * 31) ^ (h2 * 961) ^ (h3 * 29791)) | 1; }\n    if (!clg_n) return;')
sub('static u8 clg[512], csuc[512]; static u32 clgen = 1;', 'static u8 clg[512], csuc[512]; static u32 clgen = 1; static int clg_n;   /* clg_n: cuantas entradas estan solo en la grafica */')
sub('for (k = 0; k < ne; k++) { clg[e[k]] = 1; csuc[e[k]] = 0; } clgen++;', 'for (k = 0; k < ne; k++) { if (!clg[e[k]]) clg_n++; clg[e[k]] = 1; csuc[e[k]] = 0; } clgen++;')
sub('    for (k = 0; k < ne; k++) { clg[e[k]] = 0; csuc[e[k]] = 1; }', '    for (k = 0; k < ne; k++) { if (clg[e[k]]) clg_n--; clg[e[k]] = 0; csuc[e[k]] = 1; }')
open(p, 'w').write(s); print('ok')
