p='gpu.h'; L=open(p).read().split('\n')
cat={456:1,476:2,504:3,551:2,667:0}
for ln,c in cat.items():
    l=L[ln-1]
    if ln==667: L[ln-1]=l.replace('glDrawArrays(GL_TRIANGLES, vb_pon(gvb, nv), nv);','{ GLint f_ = vb_pon(gvb, nv); TQ0(%d); glDrawArrays(GL_TRIANGLES, f_, nv); TQ1(); }'%c)
    else:
        vv='v' if 'vb_pon(v, 6)' in l else 'vv'
        L[ln-1]=l.replace('glDrawArrays(GL_TRIANGLES, vb_pon(%s, 6), 6);'%vv, '{ GLint f_ = vb_pon(%s, 6); TQ0(%d); glDrawArrays(GL_TRIANGLES, f_, 6); TQ1(); }'%(vv,c))
    assert 'TQ0' in L[ln-1], ln
s='\n'.join(L)
TQ=r'''
/* relojes de la grafica (solo para medir) */
typedef void (APIENTRY *PF_gq)(GLsizei, GLuint *); typedef void (APIENTRY *PF_bq)(GLenum, GLuint); typedef void (APIENTRY *PF_eq)(GLenum); typedef void (APIENTRY *PF_rq)(GLuint, GLenum, unsigned long long *);
static PF_gq q_gen; static PF_bq q_beg; static PF_eq q_end; static PF_rq q_res; static GLuint *tq_id; static u8 *tq_c; static int tq_n, tq_on = -1;
#define TQN 400000
static void TQ0(int c) { if (tq_on < 0) { tq_on = getenv("GPUT") != 0; if (tq_on) { q_gen = (PF_gq)wglGetProcAddress("glGenQueries"); q_beg = (PF_bq)wglGetProcAddress("glBeginQuery"); q_end = (PF_eq)wglGetProcAddress("glEndQuery"); q_res = (PF_rq)wglGetProcAddress("glGetQueryObjectui64v"); tq_id = malloc(TQN * 4); tq_c = malloc(TQN); q_gen(TQN, tq_id); } }
    if (!tq_on || tq_n >= TQN) return; tq_c[tq_n] = (u8)c; q_beg(0x88BF, tq_id[tq_n]); }
static void TQ1(void) { if (!tq_on || tq_n >= TQN) return; q_end(0x88BF); tq_n++; }
static void tq_resumen(void) { double t[4] = {0}; int i; if (!tq_on) return; for (i = 0; i < tq_n; i++) { unsigned long long r = 0; q_res(tq_id[i], 0x8866, &r); t[tq_c[i]] += r / 1e6; } printf("GPUT ms: dibujo=%.0f convertir=%.0f texturas=%.0f paleta=%.0f (n=%d)%c", t[0], t[1], t[2], t[3], tq_n, 10); }
'''
s=s.replace('/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */', TQ+'/* ---------- memoria: quien tiene lo mas nuevo de cada bloque ---------- */',1)
s=s.replace('static void gpu_resumen(void) { ', 'static void gpu_resumen(void) { tq_resumen(); ',1)
open(p,'w').write(s)
