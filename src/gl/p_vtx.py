p = 'gpu.h'; s = open(p).read()
NL = chr(92) + 'n'
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
sub('typedef struct { float x, y, z, w; float r, g, b, a; float s, t, q, f; } GV;',
    'typedef struct { float x, y, z, f; float s, t, q; u8 r, g, b, a; } GV;     /* 32 bytes: niebla en P.w, color en 4 bytes */')
sub('"  vC = C; fC = C; vT = T.xyz; vF = T.w; }' + NL + '";', '"  vC = C; fC = C; vT = T.xyz; vF = P.w; }' + NL + '";')
sub('glVertexAttribPointer(0, 4, GL_FLOAT, 0, sizeof(GV), (void *)0); glVertexAttribPointer(1, 4, GL_FLOAT, 0, sizeof(GV), (void *)16); glVertexAttribPointer(2, 4, GL_FLOAT, 0, sizeof(GV), (void *)32);',
    'glVertexAttribPointer(0, 4, GL_FLOAT, 0, sizeof(GV), (void *)0); glVertexAttribPointer(1, 4, GL_UNSIGNED_BYTE, 0, sizeof(GV), (void *)28); glVertexAttribPointer(2, 3, GL_FLOAT, 0, sizeof(GV), (void *)16);')
sub('if (o->z > 1) o->z = 1; o->w = 1;', 'if (o->z > 1) o->z = 1;')
sub('if (spr_x < 0) c = v; o->r = c->c[0]; o->g = c->c[1]; o->b = c->c[2]; o->a = c->c[3];',
    'if (spr_x < 0) c = v; o->r = (u8)c->c[0]; o->g = (u8)c->c[1]; o->b = (u8)c->c[2]; o->a = (u8)c->c[3];')
open(p, 'w').write(s); print('ok')
