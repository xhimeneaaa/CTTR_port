# Adapta p_hilo.py para que la capa de cola llame a los nombres reales de cada plataforma (glad_ en la Switch)
p = 'p_hilo.py'; t = open(p).read()
BS = chr(92)
def sub(o, n, c=1):
    global t
    assert t.count(o) == c, (o[:60], t.count(o))
    t = t.replace(o, n)
sub("    real = ('%s_' % n) if ld else '(%s)' % n\n    cast", "    real = 'RL_%s' % n\n    cast")
old = "    A.append('#ifdef %s" + BS + "n#undef %s" + BS + "n#endif" + BS + "n#define %s(...) R_%s(__VA_ARGS__)" + BS + "n' % (n, n, n, n))"
new = ("    A.append('#ifdef __SWITCH__" + BS + "n#define RL_%s glad_%s" + BS + "n#else" + BS + "n#define RL_%s %s" + BS + "n#endif" + BS + "n' % (n, n, n, ('%s_' % n) if ld else '(%s)' % n))\n" + old)
sub(old, new)
sub("    real = ('%s_' % n) if ld else '(%s)' % n\n    args = []", "    real = 'RL_%s' % n\n    args = []")
SP = ("#ifdef __SWITCH__\n#define RL_glDrawArrays glad_glDrawArrays\n#define RL_glReadPixels glad_glReadPixels\n#define RL_glGenTextures glad_glGenTextures\n"
      "#define RL_glDeleteTextures glad_glDeleteTextures\n#define RL_glGenFramebuffers glad_glGenFramebuffers\n#define RL_glDeleteFramebuffers glad_glDeleteFramebuffers\n"
      "#else\n#define RL_glDrawArrays (glDrawArrays)\n#define RL_glReadPixels (glReadPixels)\n#define RL_glGenTextures (glGenTextures)\n#define RL_glDeleteTextures (glDeleteTextures)\n"
      "#define RL_glGenFramebuffers glGenFramebuffers_\n#define RL_glDeleteFramebuffers glDeleteFramebuffers_\n#endif\n")
sub("B = r'''\n/* ordenes especiales", "B = r'''\n" + SP + "/* ordenes especiales")
R = [("(glDrawArrays)(GL_TRIANGLES, vb_pon(v, n), n); break; }", "RL_glDrawArrays(GL_TRIANGLES, vb_pon(v, n), n); break; }"),
     ("case 2: (glReadPixels)(", "case 2: RL_glReadPixels("),
     ("case 3: (glGenTextures)(1024, gk_tn);", "case 3: RL_glGenTextures(1024, gk_tn);"),
     ("case 4: glGenFramebuffers_(256, gk_fn);", "case 4: RL_glGenFramebuffers(256, gk_fn);"),
     ("case 5: (glDeleteTextures)(1,", "case 5: RL_glDeleteTextures(1,"),
     ("case 6: glDeleteFramebuffers_(1,", "case 6: RL_glDeleteFramebuffers(1,"),
     ("if (!gk_on || soy_gl) { (glReadPixels)(x, y, w, hh, f, t, d); return; }", "if (!gk_on || soy_gl) { RL_glReadPixels(x, y, w, hh, f, t, d); return; }"),
     ("if (!gk_on || soy_gl) { (glGenTextures)(n, t); return; }", "if (!gk_on || soy_gl) { RL_glGenTextures(n, t); return; }"),
     ("if (!gk_on || soy_gl) { glGenFramebuffers_(n, t); return; }", "if (!gk_on || soy_gl) { RL_glGenFramebuffers(n, t); return; }"),
     ("if (!gk_on || soy_gl) { (glDeleteTextures)(n, t); return; }", "if (!gk_on || soy_gl) { RL_glDeleteTextures(n, t); return; }"),
     ("if (!gk_on || soy_gl) { glDeleteFramebuffers_(n, t); return; }", "if (!gk_on || soy_gl) { RL_glDeleteFramebuffers(n, t); return; }"),
     ("#define glReadPixels(...) R_glReadPixels(__VA_ARGS__)", "#undef glReadPixels\n#define glReadPixels(...) R_glReadPixels(__VA_ARGS__)"),
     ("#define glGenTextures(...) R_glGenTextures(__VA_ARGS__)", "#undef glGenTextures\n#define glGenTextures(...) R_glGenTextures(__VA_ARGS__)"),
     ("#define glDeleteTextures(...) R_glDeleteTextures(__VA_ARGS__)", "#undef glDeleteTextures\n#define glDeleteTextures(...) R_glDeleteTextures(__VA_ARGS__)"),
     ("#define GKSZ (128u << 20)", "#ifdef __SWITCH__\n#define GKSZ (48u << 20)\n#else\n#define GKSZ (128u << 20)\n#endif")]
for a, b in R: sub(a, b)
open(p, 'w').write(t); print('ok')
