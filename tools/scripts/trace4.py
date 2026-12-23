s = open('trz/disp.bak').read(); a = 'int dispatch(Ctx*c,u32 a){'; assert s.count(a) == 1
open('full/dispt.c', 'w').write(s.replace(a, 'u32 repx,vt104,vt128,vt120,reps,rep128;\nint dispatch(Ctx*c,u32 a){\nu32 ra=(u32)c->r[31][0];if(ra==0x208cf8u){repx=(u32)c->r[16][0];vt104=a;}else if(ra==0x208dd0u)vt128=a;else if(ra==0x2086ccu)vt120=a;\n'))
s = open('full/boot.c').read(); a = '    printf("SPR bytes'; assert s.count(a) == 1
open('full/boott.c', 'w').write(s.replace(a, r'''    { extern u32 repx, vt104, vt128, vt120; Ctx *q = vctx; u32 j, p = L32(q, repx + 8), o;
      printf("  REP %x f104=%x f128=%x f120=%x:", repx, vt104, vt128, vt120); for (j = 0; j < 400; j += 4) printf(" %x", L32(q, repx + j));
      printf("\n  JUG %x:", p); for (j = 0; j < 400; j += 4) printf(" %x", L32(q, p + j)); puts("");
      for (o = 0; o < 400; o += 4) { u32 v = L32(q, p + o), w; if (v > 0x600000 && v < 0x1fe0000 && (w = L32(q, v)) >= 0x4f0000 && w < 0x600000) { printf("  SUB +%x=%x:", o, v); for (j = 0; j < 160; j += 4) printf(" %x", L32(q, v + j)); puts(""); } } }
''' + a))
s = open('full/boott.c').read(); a = '    { extern u32 repx'
s = s.replace(a, r'''    { Ctx *q = th[1].c; u32 sp = (u32)q->r[29][0], k; printf("  SPF %x cur=%d", sp, cur); for (k = 0; k < 32; k++) printf(" r%u=%llx", k, q->r[k][0]); puts("");
      for (k = sp - 0x280; k < sp + 0x80; k += 16) printf("  ST %x: %08x %08x %08x %08x\n", k, L32(q, k), L32(q, k + 4), L32(q, k + 8), L32(q, k + 12)); }
''' + a, 1)
open('full/boott.c', 'w').write(s)
s = open('full/dispt.c').read(); s = s.replace('u32 repx,', 'u32 cargp,repx,').replace('if(ra==0x208cf8u)', 'if(a==0x1f38f8u)cargp=(u32)c->r[4][0];if(ra==0x208cf8u)'); open('full/dispt.c', 'w').write(s)
t = open('trace2.py').read(); i = t.index("{ extern u32 cargp"); j = t.index("'''", i); b = t[i:j].replace('L32(q, cargp + 4140));', 'L32(q, cargp + 4140));')
s = open('full/boott.c').read(); a = '    { extern u32 repx'; assert s.count(a) == 1
open('full/boott.c', 'w').write(s.replace(a, '    ' + b + a))

s=open('full/boott.c').read()
s=s.replace('x && i < 8; x','x && i < 900; x').replace('''printf("\n  [%x estado=''','''printf("\n  [%x estado=''')
open('full/boott.c','w').write(s)
s=open('full/dispt.c').read()
i=s.index('int dispatch(Ctx*c,u32 a){'); 
s=s[:i]+'''u32 nrep;static int(*dtab[0x110000])(Ctx*);static int dini;
int dispatch(Ctx*c,u32 a){u32 k=(a-0x100000u)>>2;if(!dini){int j;dini=1;for(j=0;j<(int)(sizeof tab/sizeof*tab);j++)dtab[(tab[j].a-0x100000u)>>2]=tab[j].f;}
if(a==0x1f38f8u)cargp=(u32)c->r[4][0];if((u32)c->r[31][0]==0x208cf8u){repx=(u32)c->r[16][0];nrep++;}
if(k<0x110000u&&dtab[k]&&!(a&3))return dtab[k](c);c->pc=a;return 3;}
'''
open('full/dispt.c','w').write(s)
