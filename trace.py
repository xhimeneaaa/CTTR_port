s = open('trz/disp.bak').read(); a = 'int dispatch(Ctx*c,u32 a){'; assert s.count(a) == 1
open('full/disp.c', 'w').write(s.replace(a, '#ifdef BOOT\nint tron;u32 ldr;int printf(const char*,...);\n#endif\nint dispatch(Ctx*c,u32 a){\n#ifdef BOOT\nif(a==0x1f38f8u)ldr=(u32)c->r[4][0];if(tron)printf("T %x r=%x\\n",a,(u32)c->r[31][0]);\n#endif\n'))
s = open('trz/boot.bak').read(); a = '    if (++v1n > 6'; assert s.count(a) == 1
open('full/boott.c', 'w').write(s.replace(a, '    { extern int tron;u32 ldr; tron = v1n + 1 == 1000; }\n' + a).replace('    printf("SPR bytes', '    {extern u32 ldr;u32 k,x,i=0;Ctx*q=vctx;if(ldr){printf("CARGADOR %x cab=%x",ldr,L32(q,ldr+16));for(x=L32(q,ldr+16);x&&i<6;x=L32(q,x+12),i++){printf(" [%x est=%u h=%x nom:",x,L32(q,x+8),L32(q,x+128));for(k=0;k<132;k++){u8 b=L8(q,x+k);if(b>31&&b<127)printf("%c",b);else if(k&&L8(q,x+k-1)>31)printf(".");}printf("]");}puts("");}}
    printf("SPR bytes'))
