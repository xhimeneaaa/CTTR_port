s = open('trz/disp.bak').read(); a = 'int dispatch(Ctx*c,u32 a){'; assert s.count(a) == 1
open('full/disp.c', 'w').write(s.replace(a, r'''#ifdef BOOT
u32 cargp;
#endif
int dispatch(Ctx*c,u32 a){
#ifdef BOOT
if(a==0x1f38f8u)cargp=(u32)c->r[4][0];
#endif
'''))
s = open('full/boot.c').read(); a = '    printf("SPR bytes'; assert s.count(a) == 1
open('full/boott.c', 'w').write(s.replace(a, r'''    { extern u32 cargp; u32 k, x, i = 0; Ctx *q = vctx;
      printf("CARGADOR %x lista=%x activo=%x", cargp, L32(q, cargp + 16), L32(q, cargp + 4140));
      { u32 sy = L32(q, 0x520000 - 20292); printf("\nSISTEMAS %x:", sy); for (k = 24; k < 280; k += 4) printf(" %x", L32(q, sy + k)); printf("\n"); for (k = 0; k < 12; k++) printf("gp %x ", L32(q, 0x520000 - 15840 + k * 4)); }
      for (x = cargp ? L32(q, cargp + 16) : 0; x && i < 8; x = L32(q, x + 12), i++) {
        printf("\n  [%x estado=%u h=%x : ", x, L32(q, x + 8), L32(q, x + 128));
        for (k = 0; k < 136; k++) { u8 b = L8(q, x + k); if (b > 31 && b < 127) printf("%c", b); else printf("."); } printf("]"); }
      puts(""); }
''' + a))
