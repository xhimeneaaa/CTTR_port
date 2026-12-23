p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:60], s.count(o)); s = s.replace(o, n)
sub('typedef struct { u32 tbp, tbw, tps, tw, th, ph, gen; GLuint tex; u64 uso; } Tx;',
    'typedef struct { u32 tbp, tbw, tps, tw, th, ph, gen; GLuint tex; u64 uso, hs; } Tx;\n'
    'static u64 tx_huella(u32 a, u32 e) {                 /* huella del contenido en la memoria; 0 = no se puede (algo esta en la grafica) */\n'
    '    const u64 *p; u64 h0 = 0x9E3779B97F4A7C15ull, h1 = 0xC2B2AE3D27D4EB4Full, h2 = 0x165667B19E3779F9ull, h3 = 0x27D4EB2F165667C5ull; u32 b, i, n;\n'
    '    if (e > 0x4000) e = 0x4000; for (b = a; b < e; b++) if (own[b]) return 0;\n'
    '    p = (const u64 *)(gm + (size_t)a * 256); n = (e - a) * 32;\n'
    '    for (i = 0; i < n; i += 4) { h0 = (h0 ^ p[i]) * 0x100000001B3ull; h1 = (h1 ^ p[i + 1]) * 0x100000001B3ull; h2 = (h2 ^ p[i + 2]) * 0x100000001B3ull; h3 = (h3 ^ p[i + 3]) * 0x100000001B3ull; }\n'
    '    h0 ^= h1 * 31 ^ h2 * 961 ^ h3 * 29791 ^ (u64)n; return h0 | 1; }')
sub('if (t->gen >= gn) { t->uso = ++tx_reloj; *ancho = g->tw; *alto = g->th; return t->tex; } lib = i; gpu_txn[1]++; break; } }',
    'if (t->gen >= gn) { t->uso = ++tx_reloj; *ancho = g->tw; *alto = g->th; return t->tex; }\n'
    '        if (t->hs && t->hs == tx_huella(g->ts, g->te ? g->te : g->ts + 1)) { t->gen = gen_n; t->uso = ++tx_reloj; gpu_txn[2]++; *ancho = g->tw; *alto = g->th; return t->tex; }\n'
    '        lib = i; gpu_txn[1]++; break; } }')
sub('t->ph = ph; t->gen = gen_n; t->uso = ++tx_reloj;', 't->ph = ph; t->gen = gen_n; t->uso = ++tx_reloj; t->hs = tx_huella(g->ts, g->te ? g->te : g->ts + 1);')
sub('tex nuevas=%u viejas=%u%c", ', 'tex nuevas=%u viejas=%u iguales=%u%c", ')
sub('gpu_txn[0], gpu_txn[1], 10);', 'gpu_txn[0], gpu_txn[1], gpu_txn[2], 10);')
open(p, 'w').write(s)
