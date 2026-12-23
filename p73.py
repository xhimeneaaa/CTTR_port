for p in ('video.c','vu1.h'):
    s=open(p).read()
    a="h[4][3]"; assert s.count(a)==1; s=s.replace(a,"h[4][4]")
    a="vrm = h[n & 3][0]; vrs = h[n & 3][1]; vrc = h[n & 3][2];"; assert s.count(a)==1
    s=s.replace(a,"""{ u32 *e = h[n & 3]; int j; for (j = 1; j < 4; j++) if (h[(n - j) & 3][3] + 4 <= cyc) { e = h[(n - j) & 3]; break; } vrm = e[0]; vrs = e[1]; vrc = e[2]; }""")
    a="h[k][2] = vfc; }"; assert s.count(a)==1; s=s.replace(a,"h[k][2] = vfc; h[k][3] = 0; }")
    a="h[n & 3][2] = vfc;"; assert s.count(a)==1,(p,s.count(a)); s=s.replace(a,"h[n & 3][2] = vfc; h[n & 3][3] = cyc;")
    open(p,'w').write(s)
