p = 'gpu.h'; s = open(p).read()
NL = chr(92) + 'n'
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:60], s.count(o)); s = s.replace(o, n)
NEED = 'if (texelFetch(need, ivec2(int(b & 127u), int(b >> 7)), 0).r == 0u) discard; '
add = ('"  if (uD.z == 0x1b || uD.z == 0x24 || uD.z == 0x2c) { w = a32(uD.x, uD.y, x, y); b = w >> 6; ' + NEED +
       'v = palabra(w); uint i = uD.z == 0x1b ? v >> 24 : uD.z == 0x24 ? (v >> 24) & 15u : v >> 28; o = texelFetch(pal, ivec2(int(i), 0), 0); return; }' + NL + '"\n'
       '"  if (uD.z == 2 || uD.z == 10) { uint h = a16(uD.z, uD.x, uD.y, x, y); b = h >> 7; ' + NEED +
       'uint s = (palabra(h >> 1u) >> (16u * (h & 1u))) & 0xffffu; uint a = (s & 0x8000u) != 0u ? uint(uX.y) : (uX.z != 0 && (s & 0x7fffu) == 0u ? 0u : uint(uX.x));' + NL + '"\n'
       '"    v = ((s & 31u) << 3) | (((s >> 5) & 31u) << 11) | (((s >> 10) & 31u) << 19) | (a << 24); o = vec4(float(v & 255u), float((v >> 8) & 255u), float((v >> 16) & 255u), float(v >> 24)) / 255.0; return; }' + NL + '"\n')
anchor = '"  w = a32(uD.x, uD.y, x, y); b = w >> 6; ' + NEED + 'v = palabra(w);' + NL + '"\n'
assert s.count(anchor) == 1
i = s.index(anchor, s.index('static const char *gpu_td'))
s = s[:i] + add + s[i:]
sub('static int tx_gpu(const St *g, GLuint tex) {', '#define TXG(p) ((p) == 0x13 || (p) == 0x14 || (p) == 0 || (p) == 1 || (p) == 2 || (p) == 0xa || (p) == 0x1b || (p) == 0x24 || (p) == 0x2c)\nstatic int tx_gpu(const St *g, GLuint tex) {')
sub('    if (g->tpsm != 0x13 && g->tpsm != 0x14 && g->tpsm != 0 && g->tpsm != 1) return 0;', '    if (!TXG(g->tpsm)) return 0;')
sub('if (g->tpsm == 0x13 || g->tpsm == 0x14) { glBindTexture(GL_TEXTURE_2D, gpu_paltex); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, g->tpsm == 0x13 ? 256 : 16,',
    'if (g->tpsm == 0x13 || g->tpsm == 0x14 || g->tpsm == 0x1b || g->tpsm == 0x24 || g->tpsm == 0x2c) { glBindTexture(GL_TEXTURE_2D, gpu_paltex); glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, g->tpsm == 0x13 || g->tpsm == 0x1b ? 256 : 16,')
sub('gpuok = g->tpsm == 0x13 || g->tpsm == 0x14 || g->tpsm == 0 || g->tpsm == 1;', 'gpuok = TXG(g->tpsm);')
sub('if (g->tpsm != 0x13 && g->tpsm != 0x14 && g->tpsm != 0 && g->tpsm != 1) { gpu_motivo = 2;', 'if (!TXG(g->tpsm)) { gpu_motivo = 2;')
sub('static void gpu_flush_(void);', '#define TXG(p) ((p) == 0x13 || (p) == 0x14 || (p) == 0 || (p) == 1 || (p) == 2 || (p) == 0xa || (p) == 0x1b || (p) == 0x24 || (p) == 0x2c)\nstatic void gpu_flush_(void);')
s = s.replace('#define TXG(p) ((p) == 0x13 || (p) == 0x14 || (p) == 0 || (p) == 1 || (p) == 2 || (p) == 0xa || (p) == 0x1b || (p) == 0x24 || (p) == 0x2c)\nstatic int tx_gpu', 'static int tx_gpu')
s = s.replace('static int tx_gpu(const St *g, GLuint tex);', '#define TXG(p) ((p) == 0x13 || (p) == 0x14 || (p) == 0 || (p) == 1 || (p) == 2 || (p) == 0xa || (p) == 0x1b || (p) == 0x24 || (p) == 0x2c)\nstatic int tx_gpu(const St *g, GLuint tex);', 1)
s = s.replace('#define TXG(p) ((p) == 0x13 || (p) == 0x14 || (p) == 0 || (p) == 1 || (p) == 2 || (p) == 0xa || (p) == 0x1b || (p) == 0x24 || (p) == 0x2c)\nstatic void gpu_flush_(void);', 'static void gpu_flush_(void);')
open(p, 'w').write(s)
print(s.count('#define TXG'), s.index('#define TXG') < s.index('static int tx_gpu(const St *g, GLuint tex) {'))
