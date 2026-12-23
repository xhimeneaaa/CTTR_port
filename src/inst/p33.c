#include "rt.h"
EXPORT int fn_003D0F50(Ctx*c){c->cur=0x3d0f50u;fcnt[(0x3d0f50u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(3)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(3)));}
return fn_003D0F58(c);
}
EXPORT int fn_003D0F58(Ctx*c){c->cur=0x3d0f58u;fcnt[(0x3d0f58u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(32)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(32)));}
return fn_003D0F60(c);
}
EXPORT int fn_003D0F60(Ctx*c){c->cur=0x3d0f60u;fcnt[(0x3d0f60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,X32((u32)R(4)+(u32)(32)));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d0f78u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C14A0(c);if(e||(u32)R(31)!=0x3d0f78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(16)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d0f80u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C1480(c);if(e||(u32)R(31)!=0x3d0f80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(2048))); if(b){goto L12;}goto L10;}
L9:{W(2,X32((u32)R(0)+(u32)(2048)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d0f90u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C14E0(c);if(e||(u32)R(31)!=0x3d0f90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(16)+R(0));}
L12:{LQ(c,(u32)R(29)+(u32)(16),16);}
L13:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D0FA0(c);
RES:switch((u32)R(31)){case 0x3d0f78u:goto L6;case 0x3d0f80u:goto L8;case 0x3d0f88u:goto L10;case 0x3d0f90u:goto L12;case 0x3d0fa0u:return fn_003D0FA0(c);}return 9;}
EXPORT int fn_003D0FA0(Ctx*c){c->cur=0x3d0fa0u;fcnt[(0x3d0fa0u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(28))));}
L1:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(0x590000u)); goto L7;}goto L3;}
L2:{W(2,X32(0x590000u));}
L3:{W(2,X32((u32)R(5)<<4));}
L4:{W(2,X32((u32)R(2)+(u32)(164)));}
L5:{W(2,X32((u32)R(3)+(u32)R(2)));return 0;}
L6:{W(2,X32((u32)R(3)+(u32)R(2)));}
L7:{W(2,X32((u32)R(2)+(u32)(5448)));return 0;}
L8:{W(2,X32((u32)R(2)+(u32)(5448)));}
L9:{;}
return fn_003D0FC8(c);
}
EXPORT int fn_003D0FC8(Ctx*c){c->cur=0x3d0fc8u;fcnt[(0x3d0fc8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d0fd8u);W(4,X32((u32)R(4)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003CEA18(c);if(e||(u32)R(31)!=0x3d0fd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32((u32)R(4)+(u32)(12)));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D0FE8(c);
RES:switch((u32)R(31)){case 0x3d0fd8u:goto L4;case 0x3d0fe4u:goto L7;}return 9;}
EXPORT int fn_003D0FE8(Ctx*c){c->cur=0x3d0fe8u;fcnt[(0x3d0fe8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(36))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(36))));}
return fn_003D0FF0(c);
}
EXPORT int fn_003D0FF0(Ctx*c){c->cur=0x3d0ff0u;fcnt[(0x3d0ff0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(17,R(6)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{W(3,X32(L32(c,(u32)R(16)+(u32)(36))));}
L8:{W(2,R(3)<R(7));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(18,R(5)+R(0)); if(b){goto L13;}goto L11;}
L10:{W(18,R(5)+R(0));}
L11:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(52),R(3)); if(b){goto L14;}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(52),R(3));}
L13:{S32(c,(u32)R(16)+(u32)(52),R(7));}
L14:{W(2,X32(L32(c,(u32)R(16)+(u32)(52))));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(64),16); goto L42;}goto L17;}
L16:{LQ(c,(u32)R(29)+(u32)(64),16);}
L17:{W(4,R(29)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d1040u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6418(c);if(e||(u32)R(31)!=0x3d1040u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(0)+R(0));}
L20:{W(8,X32(L32(c,(u32)R(16)+(u32)(24))));}
L21:{W(7,R(17)+R(0));}
L22:{W(6,X32(L32(c,(u32)R(16)+(u32)(52))));}
L23:{W(5,R(18)+R(0));}
L24:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L25:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L26:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L27:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3d1064u);W(4,X32((u32)R(8)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d1064u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,X32((u32)R(8)+(u32)R(4)));}
L29:{W(6,X32(L32(c,(u32)R(16)+(u32)(24))));}
L30:{W(5,R(29)+R(0));}
L31:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L32:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(160)));}
L33:{W(3,X32(L32(c,(u32)R(2)+(u32)(164))));}
L34:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3d1080u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d1080u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32((u32)R(6)+(u32)R(4)));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3d1088u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6470(c);if(e||(u32)R(31)!=0x3d1088u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(4,R(29)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3d1090u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6450(c);if(e||(u32)R(31)!=0x3d1090u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,R(29)+R(0));}
L40:{W(2,X32(L32(c,(u32)R(16)+(u32)(52))));}
L41:{LQ(c,(u32)R(29)+(u32)(64),16);}
L42:{LQ(c,(u32)R(29)+(u32)(48),17);}
L43:{LQ(c,(u32)R(29)+(u32)(32),18);}
L44:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L45:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L46:{W(29,X32((u32)R(29)+(u32)(80)));}
L47:{;}
return fn_003D10B0(c);
RES:switch((u32)R(31)){case 0x3d101cu:goto L11;case 0x3d1024u:goto L13;case 0x3d1034u:goto L17;case 0x3d1040u:goto L20;case 0x3d1064u:goto L29;case 0x3d1080u:goto L36;case 0x3d1088u:goto L38;case 0x3d1090u:goto L40;case 0x3d10acu:goto L47;}return 9;}
EXPORT int fn_003D10B0(Ctx*c){c->cur=0x3d10b0u;fcnt[(0x3d10b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(3,X32(L32(c,(u32)R(16)+(u32)(36))));}
L5:{W(2,R(3)<R(7));}
L6:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(6)+R(0)); if(b){goto L10;}goto L8;}
L7:{W(4,R(6)+R(0));}
L8:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(52),R(3)); if(b){goto L11;}goto L10;}
L9:{S32(c,(u32)R(16)+(u32)(52),R(3));}
L10:{S32(c,(u32)R(16)+(u32)(52),R(7));}
L11:{W(6,X32(L32(c,(u32)R(16)+(u32)(52))));}
L12:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(7,R(4)+R(0)); if(b){goto L22;}goto L14;}
L13:{W(7,R(4)+R(0));}
L14:{W(8,X32(L32(c,(u32)R(16)+(u32)(24))));}
L15:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L16:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L17:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L18:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3d1100u);W(4,X32((u32)R(8)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d1100u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32((u32)R(8)+(u32)R(4)));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(5))); if(b){goto L23;}goto L22;}
L21:{W(2,X32((u32)R(0)+(u32)(5)));}
L22:{W(2,X32((u32)R(0)+(u32)(6)));}
L23:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L24:{LQ(c,(u32)R(29)+(u32)(16),16);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D1120(c);
RES:switch((u32)R(31)){case 0x3d10d0u:goto L8;case 0x3d10d8u:goto L10;case 0x3d10e8u:goto L14;case 0x3d1100u:goto L20;case 0x3d1108u:goto L22;case 0x3d1120u:return fn_003D1120(c);}return 9;}
EXPORT int fn_003D1120(Ctx*c){c->cur=0x3d1120u;fcnt[(0x3d1120u-0x100000u)>>2]++;
L0:{W(6,R(4)+R(0));}
L1:{W(2,X32((u32)R(0)+(u32)(5)));}
L2:{W(3,X32(L32(c,(u32)R(6)+(u32)(60))));}
L3:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;W(4,X32((u32)R(0)+(u32)(4))); if(b){goto L10;}goto L5;}
L4:{W(4,X32((u32)R(0)+(u32)(4)));}
L5:{W(3,X32(L32(c,(u32)R(6)+(u32)(52))));}
L6:{W(2,X32((u32)R(0)+(u32)(1)));}
L7:{S32(c,(u32)R(5)+(u32)(0),R(3));}
L8:{S32(c,(u32)R(6)+(u32)(60),R(4));return 0;}
L9:{S32(c,(u32)R(6)+(u32)(60),R(4));}
L10:{W(2,R(0)+R(0));return 0;}
L11:{W(2,R(0)+R(0));}
return fn_003D1150(c);
}
EXPORT int fn_003D1150(Ctx*c){c->cur=0x3d1150u;fcnt[(0x3d1150u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d1164u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D0AD8(c);if(e||(u32)R(31)!=0x3d1164u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D1170(c);
RES:switch((u32)R(31)){case 0x3d1164u:goto L5;case 0x3d1170u:return fn_003D1170(c);}return 9;}
EXPORT int fn_003D1170(Ctx*c){c->cur=0x3d1170u;fcnt[(0x3d1170u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d1184u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D0AD8(c);if(e||(u32)R(31)!=0x3d1184u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D1190(c);
RES:switch((u32)R(31)){case 0x3d1184u:goto L5;case 0x3d1190u:return fn_003D1190(c);}return 9;}
EXPORT int fn_003D1190(Ctx*c){c->cur=0x3d1190u;fcnt[(0x3d1190u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),18);}
L2:{SQ(c,(u32)R(29)+(u32)(48),19);}
L3:{W(18,R(4)+R(0));}
L4:{W(19,R(5)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(96),16);}
L6:{SQ(c,(u32)R(29)+(u32)(80),17);}
L7:{W(4,R(19)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d11bcu);W(5,X32((u32)R(29)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d11bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(29)+(u32)(16)));}
L11:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(16)))); if(b){goto L15;}goto L13;}
L12:{W(2,X32(L32(c,(u32)R(29)+(u32)(16))));}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L65;}goto L15;}
L14:{W(2,R(0)+R(0));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(17,R(0)+R(0)); if(b){goto L64;}goto L17;}
L16:{W(17,R(0)+R(0));}
L17:{;}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d11e0u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9670(c);if(e||(u32)R(31)!=0x3d11e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(29)+R(0));}
L20:{W(4,R(19)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d11ecu);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9680(c);if(e||(u32)R(31)!=0x3d11ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(29)+R(0));}
L23:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L52;}goto L25;}
L24:{W(2,R(0)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3d11fcu);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF5C8(c);if(e||(u32)R(31)!=0x3d11fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(29)+R(0));}
L27:{W(5,R(2)+R(0));}
L28:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L52;}goto L30;}
L29:{W(2,R(0)+R(0));}
L30:{W(3,X32(L32(c,(u32)R(5)+(u32)(60))));}
L31:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L32:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L33:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3d121cu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d121cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32((u32)R(5)+(u32)R(4)));}
L35:{W(16,R(2)+R(0));}
L36:{W(5,R(19)+R(0));}
L37:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L38:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L39:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L40:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3d1238u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d1238u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,X32((u32)R(16)+(u32)R(4)));}
L42:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,R(16)+R(0)); goto L52;}goto L44;}
L43:{W(2,R(16)+R(0));}
L44:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(3))); if(b){goto L51;}goto L46;}
L45:{W(5,X32((u32)R(0)+(u32)(3)));}
L46:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L47:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L48:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L49:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3d125cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d125cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,X32((u32)R(16)+(u32)R(4)));}
L51:{W(2,R(0)+R(0));}
L52:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(2)+R(0)); if(b){goto L13;}goto L54;}
L53:{W(5,R(2)+R(0));}
L54:{if(++c->n>c->lim)return 1;W(31,0x3d1270u);W(4,X32((u32)R(18)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003D2008(c);if(e||(u32)R(31)!=0x3d1270u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(4,X32((u32)R(18)+(u32)(12)));}
L56:{W(2,X32(L32(c,(u32)R(18)+(u32)(8))));}
L57:{W(2,X32((u32)R(2)+(u32)(1)));}
L58:{S32(c,(u32)R(18)+(u32)(8),R(2));}
L59:{W(2,X32(L32(c,(u32)R(29)+(u32)(16))));}
L60:{W(17,X32((u32)R(17)+(u32)(1)));}
L61:{W(2,R(17)<R(2));}
L62:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L18;}goto L64;}
L63:{;}
L64:{W(2,X32((u32)R(0)+(u32)(1)));}
L65:{LQ(c,(u32)R(29)+(u32)(96),16);}
L66:{LQ(c,(u32)R(29)+(u32)(80),17);}
L67:{LQ(c,(u32)R(29)+(u32)(64),18);}
L68:{LQ(c,(u32)R(29)+(u32)(48),19);}
L69:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L70:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L71:{W(29,X32((u32)R(29)+(u32)(112)));}
return fn_003D12B0(c);
RES:switch((u32)R(31)){case 0x3d11bcu:goto L11;case 0x3d11c4u:goto L13;case 0x3d11ccu:goto L15;case 0x3d11d4u:goto L17;case 0x3d11e0u:goto L20;case 0x3d11ecu:goto L23;case 0x3d11f4u:goto L25;case 0x3d11fcu:goto L27;case 0x3d1208u:goto L30;case 0x3d121cu:goto L35;case 0x3d1238u:goto L42;case 0x3d1240u:goto L44;case 0x3d1248u:goto L46;case 0x3d125cu:goto L51;case 0x3d1268u:goto L54;case 0x3d1270u:goto L56;case 0x3d1290u:goto L64;case 0x3d12b0u:return fn_003D12B0(c);}return 9;}
EXPORT int fn_003D12B0(Ctx*c){c->cur=0x3d12b0u;fcnt[(0x3d12b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(64),18);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(80),17);}
L5:{W(18,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(48),19);}
L7:{W(5,X32(0x590000u));}
L8:{SQ(c,(u32)R(29)+(u32)(32),20);}
L9:{W(5,X32((u32)R(5)+(u32)(5920)));}
L10:{SQ(c,(u32)R(29)+(u32)(16),21);}
L11:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d12e8u);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d12e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(16)+(u32)(12))); if(b){goto L58;}goto L16;}
L15:{W(4,X32((u32)R(16)+(u32)(12)));}
L16:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L17:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L18:{W(2,X32((u32)R(2)+(u32)(1)));}
L19:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3d1308u);W(19,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0027DD80(c);if(e||(u32)R(31)!=0x3d1308u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(19,R(4)+R(0));}
L22:{W(17,R(2)+R(0));}
L23:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(21,X32(0x590000u)); if(b){goto L65;}goto L25;}
L24:{W(21,X32(0x590000u));}
L25:{W(20,X32(0x590000u));}
L26:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L27:{;}
L28:{W(16,X32(L32(c,(u32)R(18)+(u32)(0))));}
L29:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L30:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L31:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3d1334u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d1334u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32((u32)R(17)+(u32)R(4)));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3d133cu);W(4,X32((u32)R(2)+(u32)(40))); {u32 s=(u32)R(29);int e=fn_00273170(c);if(e||(u32)R(31)!=0x3d133cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32((u32)R(2)+(u32)(40)));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3d1344u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003CEA18(c);if(e||(u32)R(31)!=0x3d1344u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(4,R(2)+R(0));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,R(2)+R(0));}
L39:{if(++c->n>c->lim)return 1;W(31,0x3d1354u);W(5,X32((u32)R(21)+(u32)(5912))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d1354u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(5,X32((u32)R(21)+(u32)(5912)));}
L41:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(18)+R(0)); if(b){goto L50;}goto L43;}
L42:{W(5,R(18)+R(0));}
L43:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L44:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L45:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L46:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3d1370u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d1370u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(4,X32((u32)R(17)+(u32)R(4)));}
L48:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L51;}goto L50;}
L49:{;}
L50:{W(2,R(0)+R(0));}
L51:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L74;}goto L53;}
L52:{W(2,R(0)+R(0));}
L53:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L54:{if(++c->n>c->lim)return 1;W(31,0x3d1390u);W(5,X32((u32)R(20)+(u32)(5936))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d1390u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(5,X32((u32)R(20)+(u32)(5936)));}
L56:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L60;}goto L58;}
L57:{W(5,R(17)+R(0));}
L58:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L74;}goto L60;}
L59:{W(2,R(0)+R(0));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3d13a8u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_0027DD88(c);if(e||(u32)R(31)!=0x3d13a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{W(4,R(19)+R(0));}
L62:{W(17,R(2)+R(0));}
L63:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(17)+(u32)(4)))); goto L28;}goto L65;}
L64:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L65:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L66:{W(5,X32(0x590000u));}
L67:{W(5,X32((u32)R(5)+(u32)(5944)));}
L68:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L69:{W(2,X32((u32)R(2)+(u32)(-1)));}
L70:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L71:{if(++c->n>c->lim)return 1;W(31,0x3d13d4u);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d13d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L73;}
L72:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L73:{W(2,R(0)<R(2));}
L74:{LQ(c,(u32)R(29)+(u32)(96),16);}
L75:{LQ(c,(u32)R(29)+(u32)(80),17);}
L76:{LQ(c,(u32)R(29)+(u32)(64),18);}
L77:{LQ(c,(u32)R(29)+(u32)(48),19);}
L78:{LQ(c,(u32)R(29)+(u32)(32),20);}
L79:{LQ(c,(u32)R(29)+(u32)(16),21);}
L80:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L81:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L82:{W(29,X32((u32)R(29)+(u32)(112)));}
L83:{;}
L84:{W(29,X32((u32)R(29)+(u32)(16)));}
L85:{;}
L86:{W(29,X32((u32)R(29)+(u32)(112)));}
L87:{;}
L88:{W(29,X32((u32)R(29)+(u32)(16)));}
L89:{;}
L90:{W(29,X32((u32)R(29)+(u32)(16)));}
L91:{;}
L92:{W(29,X32((u32)R(29)+(u32)(112)));}
L93:{;}
return fn_003D1428(c);
RES:switch((u32)R(31)){case 0x3d12e8u:goto L14;case 0x3d12f0u:goto L16;case 0x3d1308u:goto L22;case 0x3d1314u:goto L25;case 0x3d1334u:goto L33;case 0x3d133cu:goto L35;case 0x3d1344u:goto L37;case 0x3d1354u:goto L41;case 0x3d135cu:goto L43;case 0x3d1370u:goto L48;case 0x3d1378u:goto L50;case 0x3d1384u:goto L53;case 0x3d1390u:goto L56;case 0x3d1398u:goto L58;case 0x3d13a0u:goto L60;case 0x3d13a8u:goto L62;case 0x3d13b4u:goto L65;case 0x3d13d4u:goto L73;case 0x3d13fcu:goto L83;}return 9;}
EXPORT int fn_003D1428(Ctx*c){c->cur=0x3d1428u;fcnt[(0x3d1428u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),19);}
L2:{SQ(c,(u32)R(29)+(u32)(64),20);}
L3:{SQ(c,(u32)R(29)+(u32)(48),21);}
L4:{W(20,X32((u32)R(5)+(u32)(64)));}
L5:{SQ(c,(u32)R(29)+(u32)(32),22);}
L6:{W(21,R(4)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(128),16);}
L8:{SQ(c,(u32)R(29)+(u32)(112),17);}
L9:{W(19,X32((u32)R(21)+(u32)(4)));}
L10:{SQ(c,(u32)R(29)+(u32)(16),23);}
L11:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L12:{SQ(c,(u32)R(29)+(u32)(96),18);}
L13:{W(18,X32(L32(c,(u32)R(21)+(u32)(0))));}
L14:{int b=R(18)==R(19);if(++c->n>c->lim)return 1;W(22,R(6)+R(0)); if(b){goto L36;}goto L16;}
L15:{W(22,R(6)+R(0));}
L16:{W(23,R(19)+R(0));}
L17:{W(4,R(22)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d1478u);W(17,X32((u32)R(18)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003CEA18(c);if(e||(u32)R(31)!=0x3d1478u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(17,X32((u32)R(18)+(u32)(16)));}
L20:{W(19,R(18)+R(0));}
L21:{W(16,R(2)+R(0));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d1488u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003CEA18(c);if(e||(u32)R(31)!=0x3d1488u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(17)+R(0));}
L24:{W(4,R(16)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3d1494u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_004F4594(c);if(e||(u32)R(31)!=0x3d1494u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(5,R(2)+R(0));}
L27:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;; if(b){goto L31;}goto L29;}
L28:{;}
L29:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(18,X32(L32(c,(u32)R(18)+(u32)(0)))); if(b){goto L34;}goto L31;}
L30:{W(18,X32(L32(c,(u32)R(18)+(u32)(0))));}
L31:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L188;}goto L33;}
L32:{W(2,R(0)+R(0));}
L33:{W(18,X32(L32(c,(u32)R(18)+(u32)(4))));}
L34:{int b=R(18)!=R(23);if(++c->n>c->lim)return 1;W(4,R(22)+R(0)); if(b){goto L18;}goto L36;}
L35:{W(4,R(22)+R(0));}
L36:{W(23,X32((u32)R(21)+(u32)(4)));}
L37:{int b=R(19)!=R(23);if(++c->n>c->lim)return 1;S32(c,(u32)R(20)+(u32)(8),R(19)); if(b){goto L41;}goto L39;}
L38:{S32(c,(u32)R(20)+(u32)(8),R(19));}
L39:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(21)+(u32)(0),R(20)); if(b){goto L53;}goto L41;}
L40:{S32(c,(u32)R(21)+(u32)(0),R(20));}
L41:{W(4,R(22)+R(0));}
L42:{if(++c->n>c->lim)return 1;W(31,0x3d14d8u);W(16,X32((u32)R(19)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003CEA18(c);if(e||(u32)R(31)!=0x3d14d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(16,X32((u32)R(19)+(u32)(16)));}
L44:{W(17,R(2)+R(0));}
L45:{if(++c->n>c->lim)return 1;W(31,0x3d14e4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CEA18(c);if(e||(u32)R(31)!=0x3d14e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,R(16)+R(0));}
L47:{W(4,R(17)+R(0));}
L48:{if(++c->n>c->lim)return 1;W(31,0x3d14f0u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_004F4594(c);if(e||(u32)R(31)!=0x3d14f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(5,R(2)+R(0));}
L50:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(19)+(u32)(4),R(20)); goto L53;}goto L52;}
L51:{S32(c,(u32)R(19)+(u32)(4),R(20));}
L52:{S32(c,(u32)R(19)+(u32)(0),R(20));}
L53:{W(3,X32((u32)R(0)+(u32)(1)));}
L54:{S32(c,(u32)R(20)+(u32)(0),R(23));}
L55:{S32(c,(u32)R(20)+(u32)(4),R(23));}
L56:{W(18,R(20)+R(0));}
L57:{S32(c,(u32)R(20)+(u32)(12),R(3));}
L58:{W(2,X32(L32(c,(u32)R(21)+(u32)(0))));}
L59:{int b=R(18)==R(2);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(21)+(u32)(0)))); goto L186;}goto L61;}
L60:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L61:{W(4,X32(L32(c,(u32)R(18)+(u32)(8))));}
L62:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L63:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(21)+(u32)(0)))); goto L186;}goto L65;}
L64:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L65:{W(7,X32((u32)R(0)+(u32)(1)));}
L66:{W(6,R(23)+R(0));}
L67:{W(16,X32(L32(c,(u32)R(4)+(u32)(8))));}
L68:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L69:{int b=R(4)!=R(3);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(12)))); goto L123;}goto L71;}
L70:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L71:{W(19,X32(L32(c,(u32)R(16)+(u32)(4))));}
L72:{W(2,X32(L32(c,(u32)R(19)+(u32)(12))));}
L73:{int b=R(2)!=R(7);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(4)+(u32)(4)))); goto L78;}goto L75;}
L74:{W(5,X32(L32(c,(u32)R(4)+(u32)(4))));}
L75:{S32(c,(u32)R(4)+(u32)(12),R(0));}
L76:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(19)+(u32)(12),R(0)); if(b){goto L127;}goto L78;}
L77:{S32(c,(u32)R(19)+(u32)(12),R(0));}
L78:{int b=R(18)!=R(5);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(8)))); goto L99;}goto L80;}
L79:{W(2,X32(L32(c,(u32)R(18)+(u32)(8))));}
L80:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L81:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L82:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L83:{int b=R(2)==R(6);if(++c->n>c->lim)return 1;W(18,R(4)+R(0)); if(b){goto L86;}goto L85;}
L84:{W(18,R(4)+R(0));}
L85:{S32(c,(u32)R(2)+(u32)(8),R(4));}
L86:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L87:{S32(c,(u32)R(5)+(u32)(8),R(2));}
L88:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L89:{int b=R(3)!=R(23);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L93;}goto L91;}
L90:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L91:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(21)+(u32)(0),R(5)); if(b){goto L96;}goto L93;}
L92:{S32(c,(u32)R(21)+(u32)(0),R(5));}
L93:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(5)); goto L96;}goto L95;}
L94:{S32(c,(u32)R(3)+(u32)(4),R(5));}
L95:{S32(c,(u32)R(3)+(u32)(0),R(5));}
L96:{S32(c,(u32)R(5)+(u32)(0),R(4));}
L97:{S32(c,(u32)R(4)+(u32)(8),R(5));}
L98:{W(2,X32(L32(c,(u32)R(18)+(u32)(8))));}
L99:{S32(c,(u32)R(2)+(u32)(12),R(0));}
L100:{W(3,X32(L32(c,(u32)R(18)+(u32)(8))));}
L101:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L102:{S32(c,(u32)R(2)+(u32)(12),R(7));}
L103:{W(3,X32(L32(c,(u32)R(18)+(u32)(8))));}
L104:{W(5,X32(L32(c,(u32)R(3)+(u32)(8))));}
L105:{W(4,X32(L32(c,(u32)R(5)+(u32)(0))));}
L106:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L107:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L108:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L109:{int b=R(2)!=R(6);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(8),R(5)); goto L111;}goto L111;}
L110:{S32(c,(u32)R(2)+(u32)(8),R(5));}
L111:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L112:{S32(c,(u32)R(4)+(u32)(8),R(2));}
L113:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L114:{int b=R(3)!=R(23);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L118;}goto L116;}
L115:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L116:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(21)+(u32)(0),R(4)); if(b){goto L121;}goto L118;}
L117:{S32(c,(u32)R(21)+(u32)(0),R(4));}
L118:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(4)); goto L121;}goto L120;}
L119:{S32(c,(u32)R(3)+(u32)(4),R(4));}
L120:{S32(c,(u32)R(3)+(u32)(0),R(4));}
L121:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(4),R(5)); if(b){goto L177;}goto L123;}
L122:{S32(c,(u32)R(4)+(u32)(4),R(5));}
L123:{int b=R(2)!=R(7);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(4)+(u32)(0)))); goto L133;}goto L125;}
L124:{W(5,X32(L32(c,(u32)R(4)+(u32)(0))));}
L125:{S32(c,(u32)R(4)+(u32)(12),R(0));}
L126:{S32(c,(u32)R(3)+(u32)(12),R(0));}
L127:{W(2,X32(L32(c,(u32)R(18)+(u32)(8))));}
L128:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L129:{S32(c,(u32)R(3)+(u32)(12),R(7));}
L130:{W(2,X32(L32(c,(u32)R(18)+(u32)(8))));}
L131:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(18,X32(L32(c,(u32)R(2)+(u32)(8)))); if(b){goto L178;}goto L133;}
L132:{W(18,X32(L32(c,(u32)R(2)+(u32)(8))));}
L133:{int b=R(18)!=R(5);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(8)))); goto L154;}goto L135;}
L134:{W(2,X32(L32(c,(u32)R(18)+(u32)(8))));}
L135:{W(2,X32(L32(c,(u32)R(5)+(u32)(4))));}
L136:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L137:{W(2,X32(L32(c,(u32)R(5)+(u32)(4))));}
L138:{int b=R(2)==R(6);if(++c->n>c->lim)return 1;W(18,R(4)+R(0)); if(b){goto L141;}goto L140;}
L139:{W(18,R(4)+R(0));}
L140:{S32(c,(u32)R(2)+(u32)(8),R(4));}
L141:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L142:{S32(c,(u32)R(5)+(u32)(8),R(2));}
L143:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L144:{int b=R(3)!=R(23);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L148;}goto L146;}
L145:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L146:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(21)+(u32)(0),R(5)); if(b){goto L151;}goto L148;}
L147:{S32(c,(u32)R(21)+(u32)(0),R(5));}
L148:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(5)); goto L151;}goto L150;}
L149:{S32(c,(u32)R(3)+(u32)(4),R(5));}
L150:{S32(c,(u32)R(3)+(u32)(0),R(5));}
L151:{S32(c,(u32)R(5)+(u32)(4),R(4));}
L152:{S32(c,(u32)R(4)+(u32)(8),R(5));}
L153:{W(2,X32(L32(c,(u32)R(18)+(u32)(8))));}
L154:{S32(c,(u32)R(2)+(u32)(12),R(0));}
L155:{W(3,X32(L32(c,(u32)R(18)+(u32)(8))));}
L156:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L157:{S32(c,(u32)R(2)+(u32)(12),R(7));}
L158:{W(3,X32(L32(c,(u32)R(18)+(u32)(8))));}
L159:{W(5,X32(L32(c,(u32)R(3)+(u32)(8))));}
L160:{W(4,X32(L32(c,(u32)R(5)+(u32)(4))));}
L161:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L162:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L163:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L164:{int b=R(2)!=R(6);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(8),R(5)); goto L166;}goto L166;}
L165:{S32(c,(u32)R(2)+(u32)(8),R(5));}
L166:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L167:{S32(c,(u32)R(4)+(u32)(8),R(2));}
L168:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L169:{int b=R(3)!=R(23);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L173;}goto L171;}
L170:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L171:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(21)+(u32)(0),R(4)); if(b){goto L176;}goto L173;}
L172:{S32(c,(u32)R(21)+(u32)(0),R(4));}
L173:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(4)); goto L176;}goto L175;}
L174:{S32(c,(u32)R(3)+(u32)(4),R(4));}
L175:{S32(c,(u32)R(3)+(u32)(0),R(4));}
L176:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L177:{S32(c,(u32)R(5)+(u32)(8),R(4));}
L178:{W(2,X32(L32(c,(u32)R(21)+(u32)(0))));}
L179:{int b=R(18)==R(2);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(21)+(u32)(0)))); goto L186;}goto L181;}
L180:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L181:{W(4,X32(L32(c,(u32)R(18)+(u32)(8))));}
L182:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L183:{int b=R(2)==R(7);if(++c->n>c->lim)return 1;if(b){W(16,X32(L32(c,(u32)R(4)+(u32)(8)))); goto L68;}goto L185;}
L184:{W(16,X32(L32(c,(u32)R(4)+(u32)(8))));}
L185:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L186:{W(2,X32((u32)R(0)+(u32)(1)));}
L187:{S32(c,(u32)R(3)+(u32)(12),R(0));}
L188:{LQ(c,(u32)R(29)+(u32)(128),16);}
L189:{LQ(c,(u32)R(29)+(u32)(112),17);}
L190:{LQ(c,(u32)R(29)+(u32)(96),18);}
L191:{LQ(c,(u32)R(29)+(u32)(80),19);}
L192:{LQ(c,(u32)R(29)+(u32)(64),20);}
L193:{LQ(c,(u32)R(29)+(u32)(48),21);}
L194:{LQ(c,(u32)R(29)+(u32)(32),22);}
L195:{LQ(c,(u32)R(29)+(u32)(16),23);}
L196:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L197:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L198:{W(29,X32((u32)R(29)+(u32)(144)));}
L199:{;}
return fn_003D1748(c);
RES:switch((u32)R(31)){case 0x3d1468u:goto L16;case 0x3d1478u:goto L20;case 0x3d1488u:goto L24;case 0x3d1494u:goto L27;case 0x3d149cu:goto L29;case 0x3d14a4u:goto L31;case 0x3d14acu:goto L33;case 0x3d14b8u:goto L36;case 0x3d14c4u:goto L39;case 0x3d14ccu:goto L41;case 0x3d14d8u:goto L44;case 0x3d14e4u:goto L47;case 0x3d14f0u:goto L50;case 0x3d14f8u:goto L52;case 0x3d151cu:goto L61;case 0x3d152cu:goto L65;case 0x3d1544u:goto L71;case 0x3d1554u:goto L75;case 0x3d1560u:goto L78;case 0x3d1568u:goto L80;case 0x3d157cu:goto L85;case 0x3d1594u:goto L91;case 0x3d159cu:goto L93;case 0x3d15a4u:goto L95;case 0x3d15e4u:goto L111;case 0x3d15f8u:goto L116;case 0x3d1600u:goto L118;case 0x3d1608u:goto L120;case 0x3d1614u:goto L123;case 0x3d161cu:goto L125;case 0x3d163cu:goto L133;case 0x3d1644u:goto L135;case 0x3d1658u:goto L140;case 0x3d1670u:goto L146;case 0x3d1678u:goto L148;case 0x3d1680u:goto L150;case 0x3d16c0u:goto L166;case 0x3d16d4u:goto L171;case 0x3d16dcu:goto L173;case 0x3d16e4u:goto L175;case 0x3d16fcu:goto L181;case 0x3d170cu:goto L185;case 0x3d1744u:goto L199;}return 9;}
EXPORT int fn_003D1748(Ctx*c){c->cur=0x3d1748u;fcnt[(0x3d1748u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{int b=R(5)==R(2);if(++c->n>c->lim)return 1;; if(b){goto L200;}goto L3;}
L2:{;}
L3:{W(2,X32(L32(c,(u32)R(5)+(u32)(12))));}
L4:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(9,X32((u32)R(0)+(u32)(1))); if(b){goto L200;}goto L6;}
L5:{W(9,X32((u32)R(0)+(u32)(1)));}
L6:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L7:{;}
L8:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L9:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;W(6,R(2)+R(0)); if(b){goto L102;}goto L11;}
L10:{W(6,R(2)+R(0));}
L11:{W(6,X32(L32(c,(u32)R(3)+(u32)(4))));}
L12:{W(2,X32(L32(c,(u32)R(6)+(u32)(12))));}
L13:{int b=R(2)!=R(9);if(++c->n>c->lim)return 1;if(b){W(7,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L41;}goto L15;}
L14:{W(7,X32(L32(c,(u32)R(6)+(u32)(0))));}
L15:{S32(c,(u32)R(6)+(u32)(12),R(0));}
L16:{W(8,X32((u32)R(4)+(u32)(4)));}
L17:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L18:{S32(c,(u32)R(2)+(u32)(12),R(9));}
L19:{W(7,X32(L32(c,(u32)R(5)+(u32)(8))));}
L20:{W(6,X32(L32(c,(u32)R(7)+(u32)(4))));}
L21:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L22:{S32(c,(u32)R(7)+(u32)(4),R(2));}
L23:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L24:{int b=R(2)!=R(8);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(8),R(7)); goto L26;}goto L26;}
L25:{S32(c,(u32)R(2)+(u32)(8),R(7));}
L26:{W(2,X32(L32(c,(u32)R(7)+(u32)(8))));}
L27:{S32(c,(u32)R(6)+(u32)(8),R(2));}
L28:{W(3,X32(L32(c,(u32)R(7)+(u32)(8))));}
L29:{int b=R(3)!=R(8);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L33;}goto L31;}
L30:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L31:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(6)); if(b){goto L36;}goto L33;}
L32:{S32(c,(u32)R(4)+(u32)(0),R(6));}
L33:{int b=R(7)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(6)); goto L36;}goto L35;}
L34:{S32(c,(u32)R(3)+(u32)(4),R(6));}
L35:{S32(c,(u32)R(3)+(u32)(0),R(6));}
L36:{S32(c,(u32)R(6)+(u32)(0),R(7));}
L37:{S32(c,(u32)R(7)+(u32)(8),R(6));}
L38:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L39:{W(6,X32(L32(c,(u32)R(2)+(u32)(4))));}
L40:{W(7,X32(L32(c,(u32)R(6)+(u32)(0))));}
L41:{W(2,X32(L32(c,(u32)R(7)+(u32)(12))));}
L42:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(6)+(u32)(4)))); if(b){goto L49;}goto L44;}
L43:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L44:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L45:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(5)+(u32)(8)))); goto L76;}goto L47;}
L46:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(12),R(9)); if(b){goto L138;}goto L49;}
L48:{S32(c,(u32)R(6)+(u32)(12),R(9));}
L49:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L50:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(5)+(u32)(8)))); goto L76;}goto L52;}
L51:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L52:{S32(c,(u32)R(7)+(u32)(12),R(0));}
L53:{W(8,X32((u32)R(4)+(u32)(4)));}
L54:{S32(c,(u32)R(6)+(u32)(12),R(9));}
L55:{W(7,X32(L32(c,(u32)R(6)+(u32)(0))));}
L56:{W(2,X32(L32(c,(u32)R(7)+(u32)(4))));}
L57:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L58:{W(2,X32(L32(c,(u32)R(7)+(u32)(4))));}
L59:{int b=R(2)!=R(8);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(8),R(6)); goto L61;}goto L61;}
L60:{S32(c,(u32)R(2)+(u32)(8),R(6));}
L61:{W(2,X32(L32(c,(u32)R(6)+(u32)(8))));}
L62:{S32(c,(u32)R(7)+(u32)(8),R(2));}
L63:{W(3,X32(L32(c,(u32)R(6)+(u32)(8))));}
L64:{int b=R(3)!=R(8);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L68;}goto L66;}
L65:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L66:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(7)); if(b){goto L71;}goto L68;}
L67:{S32(c,(u32)R(4)+(u32)(0),R(7));}
L68:{int b=R(6)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(7)); goto L71;}goto L70;}
L69:{S32(c,(u32)R(3)+(u32)(4),R(7));}
L70:{S32(c,(u32)R(3)+(u32)(0),R(7));}
L71:{S32(c,(u32)R(7)+(u32)(4),R(6));}
L72:{S32(c,(u32)R(6)+(u32)(8),R(7));}
L73:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L74:{W(6,X32(L32(c,(u32)R(2)+(u32)(4))));}
L75:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L76:{W(7,X32((u32)R(4)+(u32)(4)));}
L77:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L78:{S32(c,(u32)R(6)+(u32)(12),R(2));}
L79:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L80:{S32(c,(u32)R(3)+(u32)(12),R(0));}
L81:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L82:{S32(c,(u32)R(2)+(u32)(12),R(0));}
L83:{W(5,X32(L32(c,(u32)R(5)+(u32)(8))));}
L84:{W(6,X32(L32(c,(u32)R(5)+(u32)(4))));}
L85:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L86:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L87:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L88:{int b=R(2)!=R(7);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(8),R(5)); goto L90;}goto L90;}
L89:{S32(c,(u32)R(2)+(u32)(8),R(5));}
L90:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L91:{S32(c,(u32)R(6)+(u32)(8),R(2));}
L92:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L93:{int b=R(3)!=R(7);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L97;}goto L95;}
L94:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L95:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(6)); if(b){goto L100;}goto L97;}
L96:{S32(c,(u32)R(4)+(u32)(0),R(6));}
L97:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(6)); goto L100;}goto L99;}
L98:{S32(c,(u32)R(3)+(u32)(4),R(6));}
L99:{S32(c,(u32)R(3)+(u32)(0),R(6));}
L100:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(0),R(5)); if(b){goto L192;}goto L102;}
L101:{S32(c,(u32)R(6)+(u32)(0),R(5));}
L102:{W(2,X32(L32(c,(u32)R(6)+(u32)(12))));}
L103:{int b=R(2)!=R(9);if(++c->n>c->lim)return 1;if(b){W(7,X32(L32(c,(u32)R(6)+(u32)(4)))); goto L131;}goto L105;}
L104:{W(7,X32(L32(c,(u32)R(6)+(u32)(4))));}
L105:{S32(c,(u32)R(6)+(u32)(12),R(0));}
L106:{W(8,X32((u32)R(4)+(u32)(4)));}
L107:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L108:{S32(c,(u32)R(2)+(u32)(12),R(9));}
L109:{W(7,X32(L32(c,(u32)R(5)+(u32)(8))));}
L110:{W(6,X32(L32(c,(u32)R(7)+(u32)(0))));}
L111:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L112:{S32(c,(u32)R(7)+(u32)(0),R(2));}
L113:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L114:{int b=R(2)!=R(8);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(8),R(7)); goto L116;}goto L116;}
L115:{S32(c,(u32)R(2)+(u32)(8),R(7));}
L116:{W(2,X32(L32(c,(u32)R(7)+(u32)(8))));}
L117:{S32(c,(u32)R(6)+(u32)(8),R(2));}
L118:{W(3,X32(L32(c,(u32)R(7)+(u32)(8))));}
L119:{int b=R(3)!=R(8);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L123;}goto L121;}
L120:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L121:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(6)); if(b){goto L126;}goto L123;}
L122:{S32(c,(u32)R(4)+(u32)(0),R(6));}
L123:{int b=R(7)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(6)); goto L126;}goto L125;}
L124:{S32(c,(u32)R(3)+(u32)(4),R(6));}
L125:{S32(c,(u32)R(3)+(u32)(0),R(6));}
L126:{S32(c,(u32)R(6)+(u32)(4),R(7));}
L127:{S32(c,(u32)R(7)+(u32)(8),R(6));}
L128:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L129:{W(6,X32(L32(c,(u32)R(2)+(u32)(0))));}
L130:{W(7,X32(L32(c,(u32)R(6)+(u32)(4))));}
L131:{W(2,X32(L32(c,(u32)R(7)+(u32)(12))));}
L132:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(6)+(u32)(0)))); if(b){goto L140;}goto L134;}
L133:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L134:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L135:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(5)+(u32)(8)))); goto L167;}goto L137;}
L136:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L137:{S32(c,(u32)R(6)+(u32)(12),R(9));}
L138:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(5)+(u32)(8)))); if(b){goto L194;}goto L140;}
L139:{W(5,X32(L32(c,(u32)R(5)+(u32)(8))));}
L140:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L141:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(5)+(u32)(8)))); goto L167;}goto L143;}
L142:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L143:{S32(c,(u32)R(7)+(u32)(12),R(0));}
L144:{W(8,X32((u32)R(4)+(u32)(4)));}
L145:{S32(c,(u32)R(6)+(u32)(12),R(9));}
L146:{W(7,X32(L32(c,(u32)R(6)+(u32)(4))));}
L147:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L148:{S32(c,(u32)R(6)+(u32)(4),R(2));}
L149:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L150:{int b=R(2)!=R(8);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(8),R(6)); goto L152;}goto L152;}
L151:{S32(c,(u32)R(2)+(u32)(8),R(6));}
L152:{W(2,X32(L32(c,(u32)R(6)+(u32)(8))));}
L153:{S32(c,(u32)R(7)+(u32)(8),R(2));}
L154:{W(3,X32(L32(c,(u32)R(6)+(u32)(8))));}
L155:{int b=R(3)!=R(8);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L159;}goto L157;}
L156:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L157:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(7)); if(b){goto L162;}goto L159;}
L158:{S32(c,(u32)R(4)+(u32)(0),R(7));}
L159:{int b=R(6)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(7)); goto L162;}goto L161;}
L160:{S32(c,(u32)R(3)+(u32)(4),R(7));}
L161:{S32(c,(u32)R(3)+(u32)(0),R(7));}
L162:{S32(c,(u32)R(7)+(u32)(0),R(6));}
L163:{S32(c,(u32)R(6)+(u32)(8),R(7));}
L164:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L165:{W(6,X32(L32(c,(u32)R(2)+(u32)(0))));}
L166:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L167:{W(7,X32((u32)R(4)+(u32)(4)));}
L168:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L169:{S32(c,(u32)R(6)+(u32)(12),R(2));}
L170:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L171:{S32(c,(u32)R(3)+(u32)(12),R(0));}
L172:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L173:{S32(c,(u32)R(2)+(u32)(12),R(0));}
L174:{W(5,X32(L32(c,(u32)R(5)+(u32)(8))));}
L175:{W(6,X32(L32(c,(u32)R(5)+(u32)(0))));}
L176:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L177:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L178:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L179:{int b=R(2)!=R(7);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(8),R(5)); goto L181;}goto L181;}
L180:{S32(c,(u32)R(2)+(u32)(8),R(5));}
L181:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L182:{S32(c,(u32)R(6)+(u32)(8),R(2));}
L183:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L184:{int b=R(3)!=R(7);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L188;}goto L186;}
L185:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L186:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(6)); if(b){goto L191;}goto L188;}
L187:{S32(c,(u32)R(4)+(u32)(0),R(6));}
L188:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(6)); goto L191;}goto L190;}
L189:{S32(c,(u32)R(3)+(u32)(4),R(6));}
L190:{S32(c,(u32)R(3)+(u32)(0),R(6));}
L191:{S32(c,(u32)R(6)+(u32)(4),R(5));}
L192:{S32(c,(u32)R(5)+(u32)(8),R(6));}
L193:{W(5,X32(L32(c,(u32)R(4)+(u32)(0))));}
L194:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L195:{int b=R(5)==R(2);if(++c->n>c->lim)return 1;; if(b){goto L200;}goto L197;}
L196:{;}
L197:{W(2,X32(L32(c,(u32)R(5)+(u32)(12))));}
L198:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(5)+(u32)(8)))); goto L8;}goto L200;}
L199:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L200:{S32(c,(u32)R(5)+(u32)(12),R(0));return 0;}
L201:{S32(c,(u32)R(5)+(u32)(12),R(0));}
return fn_003D1A70(c);
}
EXPORT int fn_003D1A70(Ctx*c){c->cur=0x3d1a70u;fcnt[(0x3d1a70u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(8,X32((u32)R(5)+(u32)(64)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32(L32(c,(u32)R(5)+(u32)(64))));}
L4:{W(5,X32((u32)R(4)+(u32)(4)));}
L5:{int b=R(2)==R(5);if(++c->n>c->lim)return 1;W(9,R(5)+R(0)); if(b){goto L11;}goto L7;}
L6:{W(9,R(5)+R(0));}
L7:{W(2,X32(L32(c,(u32)R(8)+(u32)(4))));}
L8:{int b=R(2)!=R(5);if(++c->n>c->lim)return 1;W(3,R(2)+R(0)); if(b){goto L13;}goto L10;}
L9:{W(3,R(2)+R(0));}
L10:{W(9,R(5)+R(0));}
L11:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(6,R(8)+R(0)); if(b){goto L26;}goto L13;}
L12:{W(6,R(8)+R(0));}
L13:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L14:{int b=R(2)==R(9);if(++c->n>c->lim)return 1;W(6,R(3)+R(0)); if(b){goto L26;}goto L16;}
L15:{W(6,R(3)+R(0));}
L16:{W(3,X32(L32(c,(u32)R(3)+(u32)(0))));}
L17:{;}
L18:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L19:{;}
L20:{;}
L21:{;}
L22:{;}
L23:{int b=R(2)!=R(5);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L18;}goto L25;}
L24:{W(3,X32(L32(c,(u32)R(3)+(u32)(0))));}
L25:{W(6,R(3)+R(0));}
L26:{W(5,X32(L32(c,(u32)R(6)+(u32)(0))));}
L27:{int b=R(5)==R(9);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(6)+(u32)(4)))); goto L29;}goto L29;}
L28:{W(5,X32(L32(c,(u32)R(6)+(u32)(4))));}
L29:{W(2,X32(L32(c,(u32)R(6)+(u32)(8))));}
L30:{S32(c,(u32)R(5)+(u32)(8),R(2));}
L31:{W(3,X32(L32(c,(u32)R(6)+(u32)(8))));}
L32:{int b=R(3)!=R(9);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L36;}goto L34;}
L33:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L34:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(5)); if(b){goto L39;}goto L36;}
L35:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L36:{int b=R(6)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(5)); goto L39;}goto L38;}
L37:{S32(c,(u32)R(3)+(u32)(4),R(5));}
L38:{S32(c,(u32)R(3)+(u32)(0),R(5));}
L39:{W(2,X32(L32(c,(u32)R(6)+(u32)(12))));}
L40:{int b=R(6)==R(8);if(++c->n>c->lim)return 1;W(10,R(2)<(u64)(s64)(1)); if(b){goto L64;}goto L42;}
L41:{W(10,R(2)<(u64)(s64)(1));}
L42:{W(7,X32(L32(c,(u32)R(8)+(u32)(8))));}
L43:{S32(c,(u32)R(6)+(u32)(8),R(7));}
L44:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L45:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L46:{W(3,X32(L32(c,(u32)R(8)+(u32)(4))));}
L47:{S32(c,(u32)R(6)+(u32)(4),R(3));}
L48:{W(2,X32(L32(c,(u32)R(8)+(u32)(12))));}
L49:{int b=R(7)==R(9);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(12),R(2)); if(b){goto L56;}goto L51;}
L50:{S32(c,(u32)R(6)+(u32)(12),R(2));}
L51:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L52:{int b=R(2)!=R(8);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(7)+(u32)(4),R(6)); goto L57;}goto L54;}
L53:{S32(c,(u32)R(7)+(u32)(4),R(6));}
L54:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(7)+(u32)(0),R(6)); if(b){goto L57;}goto L56;}
L55:{S32(c,(u32)R(7)+(u32)(0),R(6));}
L56:{S32(c,(u32)R(4)+(u32)(0),R(6));}
L57:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L58:{int b=R(2)!=R(9);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(8),R(6)); goto L60;}goto L60;}
L59:{S32(c,(u32)R(2)+(u32)(8),R(6));}
L60:{W(3,X32(L32(c,(u32)R(6)+(u32)(4))));}
L61:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L62:{int b=R(2)!=R(9);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(8),R(6)); goto L64;}goto L64;}
L63:{S32(c,(u32)R(3)+(u32)(8),R(6));}
L64:{int b=R(10)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L69;}goto L66;}
L65:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L66:{if(++c->n>c->lim)return 1;W(31,0x3d1b80u);; {u32 s=(u32)R(29);int e=fn_003D1748(c);if(e||(u32)R(31)!=0x3d1b80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L68;}
L67:{;}
L68:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L69:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L70:{W(29,X32((u32)R(29)+(u32)(16)));}
L71:{;}
return fn_003D1B90(c);
RES:switch((u32)R(31)){case 0x3d1a8cu:goto L7;case 0x3d1a98u:goto L10;case 0x3d1aa4u:goto L13;case 0x3d1ab0u:goto L16;case 0x3d1ad4u:goto L25;case 0x3d1ae4u:goto L29;case 0x3d1af8u:goto L34;case 0x3d1b00u:goto L36;case 0x3d1b08u:goto L38;case 0x3d1b18u:goto L42;case 0x3d1b3cu:goto L51;case 0x3d1b48u:goto L54;case 0x3d1b50u:goto L56;case 0x3d1b60u:goto L60;case 0x3d1b70u:goto L64;case 0x3d1b78u:goto L66;case 0x3d1b80u:goto L68;case 0x3d1b8cu:goto L71;}return 9;}
EXPORT int fn_003D1B90(Ctx*c){c->cur=0x3d1b90u;fcnt[(0x3d1b90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8648))));}
L4:{W(16,X32((u32)R(3)+(u32)(8648)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d1bb4u);; {u32 s=(u32)R(29);int e=fn_003CF480(c);if(e||(u32)R(31)!=0x3d1bb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(6200)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20080)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d1bccu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d1bccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D1BE0(c);
RES:switch((u32)R(31)){case 0x3d1bacu:goto L7;case 0x3d1bb4u:goto L9;case 0x3d1bccu:goto L15;case 0x3d1be0u:return fn_003D1BE0(c);}return 9;}
EXPORT int fn_003D1BE0(Ctx*c){c->cur=0x3d1be0u;fcnt[(0x3d1be0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19704))));}
L4:{W(16,X32((u32)R(3)+(u32)(-19704)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(5,X32(0x590000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d1c0cu);W(5,X32((u32)R(5)+(u32)(6224))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3d1c0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(6224)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D1C20(c);
RES:switch((u32)R(31)){case 0x3d1bfcu:goto L7;case 0x3d1c0cu:goto L11;case 0x3d1c20u:return fn_003D1C20(c);}return 9;}
EXPORT int fn_003D1C20(Ctx*c){c->cur=0x3d1c20u;fcnt[(0x3d1c20u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S32(c,(u32)R(4)+(u32)(4),R(3));}
L3:{;}
return fn_003D1C30(c);
}
EXPORT int fn_003D1C30(Ctx*c){c->cur=0x3d1c30u;fcnt[(0x3d1c30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,X32((u32)R(2)+(u32)(8664)));}
L5:{W(3,X32(L32(c,(u32)R(2)+(u32)(8664))));}
L6:{W(18,R(2)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(48),16);}
L8:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L23;}goto L10;}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(3,X32(0x5c0000u));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19704))));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(3)+(u32)(-19704))); if(b){goto L18;}goto L14;}
L13:{W(16,X32((u32)R(3)+(u32)(-19704)));}
L14:{W(5,X32(0x590000u));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3d1c78u);W(5,X32((u32)R(5)+(u32)(6224))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3d1c78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(5)+(u32)(6224)));}
L18:{W(5,X32(0x590000u));}
L19:{W(4,R(17)+R(0));}
L20:{W(5,X32((u32)R(5)+(u32)(6248)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d1c8cu);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d1c8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(6,R(16)+R(0));}
L23:{W(2,X32((u32)R(18)+(u32)(8664)));}
L24:{LQ(c,(u32)R(29)+(u32)(48),16);}
L25:{LQ(c,(u32)R(29)+(u32)(32),17);}
L26:{LQ(c,(u32)R(29)+(u32)(16),18);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(64)));}
L30:{W(29,X32((u32)R(29)+(u32)(16)));}
L31:{;}
L32:{W(29,X32((u32)R(29)+(u32)(16)));}
L33:{;}
L34:{W(29,X32((u32)R(29)+(u32)(32)));}
L35:{;}
L36:{W(29,X32((u32)R(29)+(u32)(32)));}
L37:{;}
L38:{W(29,X32((u32)R(29)+(u32)(32)));}
L39:{;}
L40:{W(29,X32((u32)R(29)+(u32)(32)));}
L41:{;}
L42:{W(29,X32((u32)R(29)+(u32)(32)));}
L43:{;}
L44:{W(29,X32((u32)R(29)+(u32)(16)));}
L45:{;}
L46:{W(29,X32((u32)R(29)+(u32)(16)));}
L47:{;}
L48:{W(29,X32((u32)R(29)+(u32)(48)));}
L49:{;}
return fn_003D1CF8(c);
RES:switch((u32)R(31)){case 0x3d1c58u:goto L10;case 0x3d1c68u:goto L14;case 0x3d1c78u:goto L18;case 0x3d1c8cu:goto L23;case 0x3d1ca8u:goto L30;}return 9;}
EXPORT int fn_003D1CF8(Ctx*c){c->cur=0x3d1cf8u;fcnt[(0x3d1cf8u-0x100000u)>>2]++;
L0:{W(3,X32(0x590000u));}
L1:{W(2,R(4)+R(0));}
L2:{W(3,X32((u32)R(3)+(u32)(6088)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(3));return 0;}
L4:{S32(c,(u32)R(4)+(u32)(4),R(3));}
L5:{;}
return fn_003D1D10(c);
}
EXPORT int fn_003D1D10(Ctx*c){c->cur=0x3d1d10u;fcnt[(0x3d1d10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x590000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32((u32)R(2)+(u32)(6088)));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(4),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d1d34u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3d1d34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D1D40(c);
RES:switch((u32)R(31)){case 0x3d1d2cu:goto L7;case 0x3d1d34u:goto L9;case 0x3d1d40u:return fn_003D1D40(c);}return 9;}
EXPORT int fn_003D1D40(Ctx*c){c->cur=0x3d1d40u;fcnt[(0x3d1d40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d1d54u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003EC928(c);if(e||(u32)R(31)!=0x3d1d54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)+R(0));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D1D60(c);
RES:switch((u32)R(31)){case 0x3d1d54u:goto L5;case 0x3d1d60u:return fn_003D1D60(c);}return 9;}
EXPORT int fn_003D1D60(Ctx*c){c->cur=0x3d1d60u;fcnt[(0x3d1d60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(4,R(29)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d1d78u);W(16,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003ED290(c);if(e||(u32)R(31)!=0x3d1d78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(16,R(5)+R(0));}
L6:{W(5,R(29)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d1d84u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003ED310(c);if(e||(u32)R(31)!=0x3d1d84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(16)+R(0));}
L9:{W(16,R(2)+R(0));}
L10:{W(4,R(29)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d1d94u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003ED2A0(c);if(e||(u32)R(31)!=0x3d1d94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(0)+(u32)(2)));}
L13:{W(2,R(16)+R(0));}
L14:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L15:{LQ(c,(u32)R(29)+(u32)(48),16);}
L16:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D1DA8(c);
RES:switch((u32)R(31)){case 0x3d1d78u:goto L6;case 0x3d1d84u:goto L9;case 0x3d1d94u:goto L13;case 0x3d1da8u:return fn_003D1DA8(c);}return 9;}
EXPORT int fn_003D1DA8(Ctx*c){c->cur=0x3d1da8u;fcnt[(0x3d1da8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),19);}
L2:{SQ(c,(u32)R(29)+(u32)(80),18);}
L3:{W(19,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),20);}
L5:{W(18,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(112),16);}
L7:{W(20,R(4)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(96),17);}
L9:{W(5,X32(0x590000u));}
L10:{SQ(c,(u32)R(29)+(u32)(32),21);}
L11:{W(4,R(29)+R(0));}
L12:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L13:{W(16,R(7)+R(0));}
L14:{W(17,R(8)+R(0));}
L15:{W(5,X32((u32)R(5)+(u32)(5896)));}
L16:{W(6,R(0)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3d1df4u);W(21,X32(0x520000u)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d1df4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(21,X32(0x520000u));}
L19:{W(7,R(16)+R(0));}
L20:{W(5,R(29)+R(0));}
L21:{W(8,R(17)+R(0));}
L22:{W(6,R(18)+R(0));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3d1e0cu);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d1e0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,R(20)+R(0));}
L25:{W(3,X32(0x590000u));}
L26:{W(5,R(19)+R(0));}
L27:{W(3,X32((u32)R(3)+(u32)(6152)));}
L28:{W(4,X32((u32)R(20)+(u32)(80)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d1e24u);S32(c,(u32)R(20)+(u32)(60),R(3)); {u32 s=(u32)R(29);int e=fn_003CE7A8(c);if(e||(u32)R(31)!=0x3d1e24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{S32(c,(u32)R(20)+(u32)(60),R(3));}
L31:{W(3,X32(0x520000u));}
L32:{W(2,X32(L32(c,(u32)R(3)+(u32)(-2964))));}
L33:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,R(3)+R(0)); if(b){goto L40;}goto L35;}
L34:{W(16,R(3)+R(0));}
L35:{W(4,X32(L32(c,(u32)R(21)+(u32)(-2968))));}
L36:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(5,R(20)+R(0)); if(b){goto L42;}goto L38;}
L37:{W(5,R(20)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3d1e48u);; {u32 s=(u32)R(29);int e=fn_003D20E0(c);if(e||(u32)R(31)!=0x3d1e48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{;}
L40:{W(4,X32(L32(c,(u32)R(21)+(u32)(-2968))));}
L41:{W(5,R(20)+R(0));}
L42:{if(++c->n>c->lim)return 1;W(31,0x3d1e58u);W(6,X32((u32)R(20)+(u32)(80))); {u32 s=(u32)R(29);int e=fn_003D1428(c);if(e||(u32)R(31)!=0x3d1e58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(6,X32((u32)R(20)+(u32)(80)));}
L44:{W(3,X32(L32(c,(u32)R(16)+(u32)(-2964))));}
L45:{W(2,R(20)+R(0));}
L46:{LQ(c,(u32)R(29)+(u32)(96),17);}
L47:{W(3,X32((u32)R(3)+(u32)(1)));}
L48:{LQ(c,(u32)R(29)+(u32)(80),18);}
L49:{S32(c,(u32)R(16)+(u32)(-2964),R(3));}
L50:{LQ(c,(u32)R(29)+(u32)(112),16);}
L51:{LQ(c,(u32)R(29)+(u32)(64),19);}
L52:{LQ(c,(u32)R(29)+(u32)(48),20);}
L53:{LQ(c,(u32)R(29)+(u32)(32),21);}
L54:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L55:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L56:{W(29,X32((u32)R(29)+(u32)(128)));}
L57:{;}
return fn_003D1E90(c);
RES:switch((u32)R(31)){case 0x3d1df4u:goto L19;case 0x3d1e0cu:goto L25;case 0x3d1e24u:goto L31;case 0x3d1e34u:goto L35;case 0x3d1e40u:goto L38;case 0x3d1e48u:goto L40;case 0x3d1e58u:goto L44;case 0x3d1e8cu:goto L57;}return 9;}
EXPORT int fn_003D1E90(Ctx*c){c->cur=0x3d1e90u;fcnt[(0x3d1e90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(3,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32(0x590000u));}
L4:{W(16,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(16),17);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{W(4,X32(L32(c,(u32)R(3)+(u32)(-2968))));}
L9:{W(2,X32((u32)R(2)+(u32)(6152)));}
L10:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d1ec4u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1A70(c);if(e||(u32)R(31)!=0x3d1ec4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,R(16)+R(0));}
L13:{W(3,X32(0x520000u));}
L14:{W(4,X32((u32)R(16)+(u32)(80)));}
L15:{W(2,X32(L32(c,(u32)R(3)+(u32)(-2964))));}
L16:{W(5,X32((u32)R(0)+(u32)(2)));}
L17:{W(2,X32((u32)R(2)+(u32)(-1)));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d1ee0u);S32(c,(u32)R(3)+(u32)(-2964),R(2)); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d1ee0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{S32(c,(u32)R(3)+(u32)(-2964),R(2));}
L20:{W(4,R(16)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d1eecu);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d1eecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(17)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(32),16);}
L24:{LQ(c,(u32)R(29)+(u32)(16),17);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(48)));}
L28:{W(29,X32((u32)R(29)+(u32)(16)));}
L29:{;}
return fn_003D1F08(c);
RES:switch((u32)R(31)){case 0x3d1ec4u:goto L13;case 0x3d1ee0u:goto L20;case 0x3d1eecu:goto L23;case 0x3d1f00u:goto L28;}return 9;}
EXPORT int fn_003D1F08(Ctx*c){c->cur=0x3d1f08u;fcnt[(0x3d1f08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(2,X32((u32)R(2)+(u32)(6024)));}
L4:{SQ(c,(u32)R(29)+(u32)(32),16);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(16,R(5)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d1f34u);W(4,X32((u32)R(17)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003D2110(c);if(e||(u32)R(31)!=0x3d1f34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(17)+(u32)(12)));}
L11:{W(2,X32(0x590000u));}
L12:{W(16,R(16)&1ull);}
L13:{W(2,X32((u32)R(2)+(u32)(6088)));}
L14:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(4),R(2)); if(b){goto L18;}goto L16;}
L15:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3d1f50u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3d1f50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(17)+R(0));}
L18:{LQ(c,(u32)R(29)+(u32)(32),16);}
L19:{LQ(c,(u32)R(29)+(u32)(16),17);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(48)));}
L23:{;}
return fn_003D1F68(c);
RES:switch((u32)R(31)){case 0x3d1f34u:goto L11;case 0x3d1f48u:goto L16;case 0x3d1f50u:goto L18;case 0x3d1f64u:goto L23;}return 9;}
EXPORT int fn_003D1F68(Ctx*c){c->cur=0x3d1f68u;fcnt[(0x3d1f68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),18);}
L2:{W(18,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(48),16);}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(4,X32((u32)R(18)+(u32)(12)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d1f8cu);W(17,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0027DD80(c);if(e||(u32)R(31)!=0x3d1f8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(17,R(0)+R(0));}
L9:{W(16,R(2)+R(0));}
L10:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(17)+(u32)(1))); if(b){goto L27;}goto L12;}
L11:{W(2,X32((u32)R(17)+(u32)(1)));}
L12:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L13:{;}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(48)));}
L15:{W(2,X32(L32(c,(u32)R(3)+(u32)(52))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3d1fb0u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d1fb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(16)+(u32)R(4)));}
L18:{W(3,R(17)<R(2));}
L19:{W(5,R(16)+R(0));}
L20:{W(4,X32((u32)R(18)+(u32)(12)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d1fc4u);if(R(3)!=0){W(17,R(2));} {u32 s=(u32)R(29);int e=fn_0027DD88(c);if(e||(u32)R(31)!=0x3d1fc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{if(R(3)!=0){W(17,R(2));}}
L23:{W(16,R(2)+R(0));}
L24:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(16)+(u32)(4)))); goto L14;}goto L26;}
L25:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L26:{W(2,X32((u32)R(17)+(u32)(1)));}
L27:{LQ(c,(u32)R(29)+(u32)(48),16);}
L28:{LQ(c,(u32)R(29)+(u32)(32),17);}
L29:{LQ(c,(u32)R(29)+(u32)(16),18);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(64)));}
L33:{;}
return fn_003D1FF0(c);
RES:switch((u32)R(31)){case 0x3d1f8cu:goto L9;case 0x3d1f98u:goto L12;case 0x3d1fb0u:goto L18;case 0x3d1fc4u:goto L23;case 0x3d1fd0u:goto L26;case 0x3d1fecu:goto L33;}return 9;}
EXPORT int fn_003D1FF0(Ctx*c){c->cur=0x3d1ff0u;fcnt[(0x3d1ff0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L1:{int b=R(2)!=R(5);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(4)+(u32)(4),R(5)); goto L3;}goto L3;}
L2:{S32(c,(u32)R(4)+(u32)(4),R(5));}
L3:{;return 0;}
L4:{;}
L5:{;}
return fn_003D2008(c);
}
EXPORT int fn_003D2008(Ctx*c){c->cur=0x3d2008u;fcnt[(0x3d2008u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(5)+(u32)(0),R(0));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(0),R(5)); goto L5;}goto L4;}
L3:{S32(c,(u32)R(2)+(u32)(0),R(5));}
L4:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L5:{S32(c,(u32)R(4)+(u32)(4),R(5));return 0;}
L6:{S32(c,(u32)R(4)+(u32)(4),R(5));}
L7:{;}
L8:{;}
L9:{;}
L10:{S64(c,(u32)R(4)+(u32)(0),R(0));}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
return fn_003D2040(c);
}
EXPORT int fn_003D2040(Ctx*c){c->cur=0x3d2040u;fcnt[(0x3d2040u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(0));return 0;}
L2:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L3:{;}
return fn_003D2050(c);
}
EXPORT int fn_003D2050(Ctx*c){c->cur=0x3d2050u;fcnt[(0x3d2050u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{int b=R(2)==R(5);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L11;}goto L3;}
L2:{W(3,R(0)+R(0));}
L3:{W(3,R(2)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L5:{;}
L6:{;}
L7:{;}
L8:{;}
L9:{int b=R(2)!=R(5);if(++c->n>c->lim)return 1;if(b){W(3,R(2)+R(0)); goto L4;}goto L11;}
L10:{W(3,R(2)+R(0));}
L11:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(5)+(u32)(0)))); if(b){goto L15;}goto L13;}
L12:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L16;}goto L15;}
L14:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L15:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L16:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(4)+(u32)(4),R(3)); goto L19;}goto L19;}
L18:{S32(c,(u32)R(4)+(u32)(4),R(3));}
L19:{;return 0;}
L20:{;}
L21:{;}
return fn_003D20A8(c);
}
EXPORT int fn_003D20A8(Ctx*c){c->cur=0x3d20a8u;fcnt[(0x3d20a8u-0x100000u)>>2]++;
L0:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(4)+(u32)(0)))); if(b){goto L9;}goto L2;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L2:{W(5,X32((u32)R(5)+(u32)(-1)));}
L3:{;}
L4:{;}
L5:{;}
L6:{;}
L7:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(2)+(u32)(0)))); if(b){goto L2;}goto L9;}
L8:{W(2,X32(L32(c,(u32)R(2)+(u32)(0))));}
L9:{;return 0;}
L10:{;}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_003D20E0(c);
}
EXPORT int fn_003D20E0(Ctx*c){c->cur=0x3d20e0u;fcnt[(0x3d20e0u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(4)));}
L1:{S32(c,(u32)R(4)+(u32)(16),R(0));}
L2:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L4:{S32(c,(u32)R(4)+(u32)(8),R(2));}
L5:{S32(c,(u32)R(4)+(u32)(12),R(2));return 0;}
L6:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L7:{;}
L8:{W(2,X32((u32)R(4)+(u32)(-64)));}
L9:{;}
L10:{;}
L11:{;}
return fn_003D2110(c);
}
EXPORT int fn_003D2110(Ctx*c){c->cur=0x3d2110u;fcnt[(0x3d2110u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,R(4)+R(0)); if(b){goto L32;}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{;}
L6:{int b=R(3)==R(6);if(++c->n>c->lim)return 1;W(4,R(0)+R(0)); if(b){goto L17;}goto L8;}
L7:{W(4,R(0)+R(0));}
L8:{W(4,R(2)+R(0));}
L9:{;}
L10:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L11:{;}
L12:{;}
L13:{;}
L14:{;}
L15:{int b=R(2)!=R(6);if(++c->n>c->lim)return 1;if(b){W(4,R(2)+R(0)); goto L10;}goto L17;}
L16:{W(4,R(2)+R(0));}
L17:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(6)+(u32)(0)))); if(b){goto L21;}goto L19;}
L18:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L19:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(2)); if(b){goto L22;}goto L21;}
L20:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L21:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L22:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L23:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(4),R(4)); goto L25;}goto L25;}
L24:{S32(c,(u32)R(16)+(u32)(4),R(4));}
L25:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(3))); if(b){goto L32;}goto L27;}
L26:{W(5,X32((u32)R(0)+(u32)(3)));}
L27:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L28:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L29:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L30:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3d2190u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d2190u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,X32((u32)R(6)+(u32)R(4)));}
L32:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L33:{W(3,R(2)+R(0));}
L34:{W(6,R(3)+R(0));}
L35:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,R(3)+R(0)); goto L6;}goto L37;}
L36:{W(2,R(3)+R(0));}
L37:{LQ(c,(u32)R(29)+(u32)(16),16);}
L38:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L39:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L40:{W(29,X32((u32)R(29)+(u32)(32)));}
L41:{;}
L42:{W(29,X32((u32)R(29)+(u32)(16)));}
L43:{;}
L44:{W(29,X32((u32)R(29)+(u32)(112)));}
L45:{;}
L46:{W(29,X32((u32)R(29)+(u32)(16)));}
L47:{;}
L48:{W(29,X32((u32)R(29)+(u32)(16)));}
L49:{;}
L50:{W(29,X32((u32)R(29)+(u32)(112)));}
L51:{;}
return fn_003D21E0(c);
RES:switch((u32)R(31)){case 0x3d2124u:goto L5;case 0x3d2130u:goto L8;case 0x3d2154u:goto L17;case 0x3d215cu:goto L19;case 0x3d2164u:goto L21;case 0x3d2174u:goto L25;case 0x3d217cu:goto L27;case 0x3d2190u:goto L32;case 0x3d21a4u:goto L37;case 0x3d21b4u:goto L41;}return 9;}
EXPORT int fn_003D21E0(Ctx*c){c->cur=0x3d21e0u;fcnt[(0x3d21e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(16728)));}
L9:{W(4,X32((u32)R(4)+(u32)(6680)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d2210u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d2210u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(6704)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d2224u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d2224u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(16)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d2240u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d2240u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(16792)));}
L28:{W(5,X32((u32)R(5)+(u32)(6400)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d225cu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d225cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(6408)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d2270u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d2270u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(268)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d2288u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d2288u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d2294u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d2294u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(6632)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d22b4u);W(4,X32((u32)R(4)+(u32)(16792))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d22b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(16792)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d22c4u);W(4,X32((u32)R(4)+(u32)(16728))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d22c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(16728)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003D22D8(c);
RES:switch((u32)R(31)){case 0x3d21f4u:goto L5;case 0x3d21fcu:goto L7;case 0x3d2210u:goto L12;case 0x3d2224u:goto L17;case 0x3d2240u:goto L24;case 0x3d225cu:goto L31;case 0x3d2270u:goto L36;case 0x3d2288u:goto L42;case 0x3d2294u:goto L45;case 0x3d22a4u:goto L49;case 0x3d22b4u:goto L53;case 0x3d22c4u:goto L57;case 0x3d22d4u:goto L61;}return 9;}
EXPORT int fn_003D22D8(Ctx*c){c->cur=0x3d22d8u;fcnt[(0x3d22d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d22e8u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d22e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D22F8(c);
RES:switch((u32)R(31)){case 0x3d22e8u:goto L4;case 0x3d22f4u:goto L7;}return 9;}
EXPORT int fn_003D22F8(Ctx*c){c->cur=0x3d22f8u;fcnt[(0x3d22f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8680))));}
L4:{W(16,X32((u32)R(3)+(u32)(8680)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d231cu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d231cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(6728)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d2334u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d2334u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D2348(c);
RES:switch((u32)R(31)){case 0x3d2314u:goto L7;case 0x3d231cu:goto L9;case 0x3d2334u:goto L15;case 0x3d2348u:return fn_003D2348(c);}return 9;}
EXPORT int fn_003D2348(Ctx*c){c->cur=0x3d2348u;fcnt[(0x3d2348u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d2368u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3d2368u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d237cu);; {u32 s=(u32)R(29);int e=fn_003D2530(c);if(e||(u32)R(31)!=0x3d237cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d2388u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d2388u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003D23A0(c);
RES:switch((u32)R(31)){case 0x3d2368u:goto L8;case 0x3d2374u:goto L11;case 0x3d237cu:goto L13;case 0x3d2388u:goto L16;case 0x3d239cu:goto L21;}return 9;}
EXPORT int fn_003D23A0(Ctx*c){c->cur=0x3d23a0u;fcnt[(0x3d23a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8696))));}
L4:{W(16,X32((u32)R(3)+(u32)(8696)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d23c4u);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3d23c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(6768)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d23dcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d23dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003D2400(c);
RES:switch((u32)R(31)){case 0x3d23bcu:goto L7;case 0x3d23c4u:goto L9;case 0x3d23dcu:goto L15;case 0x3d23f0u:goto L20;}return 9;}
EXPORT int fn_003D2400(Ctx*c){c->cur=0x3d2400u;fcnt[(0x3d2400u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d242cu);; {u32 s=(u32)R(29);int e=fn_003D24B0(c);if(e||(u32)R(31)!=0x3d242cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d2438u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d2438u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D2448(c);
RES:switch((u32)R(31)){case 0x3d2424u:goto L9;case 0x3d242cu:goto L11;case 0x3d2438u:goto L14;case 0x3d2448u:return fn_003D2448(c);}return 9;}
EXPORT int fn_003D2448(Ctx*c){c->cur=0x3d2448u;fcnt[(0x3d2448u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8712))));}
L4:{W(16,X32((u32)R(3)+(u32)(8712)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d246cu);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3d246cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(6800)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d2484u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d2484u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
L24:{;}
L25:{;}
return fn_003D24B0(c);
RES:switch((u32)R(31)){case 0x3d2464u:goto L7;case 0x3d246cu:goto L9;case 0x3d2484u:goto L15;case 0x3d2498u:goto L20;}return 9;}
EXPORT int fn_003D24B0(Ctx*c){c->cur=0x3d24b0u;fcnt[(0x3d24b0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(16728)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(16728)));}
L3:{;}
return fn_003D24C0(c);
}
EXPORT int fn_003D24C0(Ctx*c){c->cur=0x3d24c0u;fcnt[(0x3d24c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d24d0u);; {u32 s=(u32)R(29);int e=fn_003D2530(c);if(e||(u32)R(31)!=0x3d24d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d24d8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d24d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d24e0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D2540(c);if(e||(u32)R(31)!=0x3d24e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D24F0(c);
RES:switch((u32)R(31)){case 0x3d24d0u:goto L4;case 0x3d24d8u:goto L6;case 0x3d24e0u:goto L8;case 0x3d24ecu:goto L11;}return 9;}
EXPORT int fn_003D24F0(Ctx*c){c->cur=0x3d24f0u;fcnt[(0x3d24f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d2500u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d2500u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D2510(c);
RES:switch((u32)R(31)){case 0x3d2500u:goto L4;case 0x3d250cu:goto L7;}return 9;}
EXPORT int fn_003D2510(Ctx*c){c->cur=0x3d2510u;fcnt[(0x3d2510u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d2520u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d2520u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D2530(c);
RES:switch((u32)R(31)){case 0x3d2520u:goto L4;case 0x3d252cu:goto L7;}return 9;}
EXPORT int fn_003D2530(Ctx*c){c->cur=0x3d2530u;fcnt[(0x3d2530u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(16792)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(16792)));}
L3:{;}
return fn_003D2540(c);
}
EXPORT int fn_003D2540(Ctx*c){c->cur=0x3d2540u;fcnt[(0x3d2540u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d2554u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d2554u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(5,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)+(u32)(6568)));}
L8:{W(5,X32((u32)R(5)+(u32)(6432)));}
L9:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d2570u);W(4,X32((u32)R(16)+(u32)(264))); {u32 s=(u32)R(29);int e=fn_0027DDE0(c);if(e||(u32)R(31)!=0x3d2570u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(16)+(u32)(264)));}
L12:{W(6,X32((u32)R(16)+(u32)(8)));}
L13:{W(3,R(0)+R(0));}
L14:{W(2,X32((u32)R(3)<<4));}
L15:{;}
L16:{W(5,X32((u32)R(3)+(u32)(1)));}
L17:{W(3,X32((u32)R(2)+(u32)R(6)));}
L18:{W(4,R(0)+R(0));}
L19:{;}
L20:{S32(c,(u32)R(3)+(u32)(0),R(0));}
L21:{W(4,X32((u32)R(4)+(u32)(1)));}
L22:{W(2,R(4)<(u64)(s64)(4));}
L23:{;}
L24:{;}
L25:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(4))); if(b){goto L20;}goto L27;}
L26:{W(3,X32((u32)R(3)+(u32)(4)));}
L27:{W(3,R(5)+R(0));}
L28:{W(2,R(3)<(u64)(s64)(16));}
L29:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)<<4)); if(b){goto L16;}goto L31;}
L30:{W(2,X32((u32)R(3)<<4));}
L31:{W(2,R(16)+R(0));}
L32:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L33:{LQ(c,(u32)R(29)+(u32)(16),16);}
L34:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L35:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D25D0(c);
RES:switch((u32)R(31)){case 0x3d2554u:goto L5;case 0x3d2570u:goto L12;case 0x3d25acu:goto L27;case 0x3d25bcu:goto L31;case 0x3d25d0u:return fn_003D25D0(c);}return 9;}
EXPORT int fn_003D25D0(Ctx*c){c->cur=0x3d25d0u;fcnt[(0x3d25d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d25f4u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d25f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d2608u);W(5,X32((u32)R(5)+(u32)(6440))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d2608u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(6440)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(6448)));}
L18:{W(4,R(16)+R(0));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L20:{W(6,X32((u32)R(17)+(u32)(264)));}
L21:{W(3,X32((u32)R(3)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d2630u);S32(c,(u32)R(2)+(u32)(36),R(3)); {u32 s=(u32)R(29);int e=fn_003C7060(c);if(e||(u32)R(31)!=0x3d2630u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(2)+(u32)(36),R(3));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(6,X32((u32)R(17)+(u32)(8)));}
L27:{W(5,X32((u32)R(5)+(u32)(6464)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d2648u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D2948(c);if(e||(u32)R(31)!=0x3d2648u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,R(16)+R(0));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L32;}
L31:{W(5,X32(0x590000u));}
L32:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L33:{W(5,X32((u32)R(5)+(u32)(6480)));}
L34:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L35:{W(2,X32((u32)R(2)+(u32)(-1)));}
L36:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L37:{if(++c->n>c->lim)return 1;W(31,0x3d266cu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d266cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L39:{W(3,X32((u32)R(0)+(u32)(1)));}
L40:{if(R(2)!=0){W(18,R(3));}}
L41:{W(2,R(18)+R(0));}
L42:{LQ(c,(u32)R(29)+(u32)(48),16);}
L43:{LQ(c,(u32)R(29)+(u32)(32),17);}
L44:{LQ(c,(u32)R(29)+(u32)(16),18);}
L45:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L46:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L47:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D2690(c);
RES:switch((u32)R(31)){case 0x3d25f4u:goto L9;case 0x3d25fcu:goto L11;case 0x3d2608u:goto L14;case 0x3d2610u:goto L16;case 0x3d2630u:goto L24;case 0x3d2638u:goto L26;case 0x3d2648u:goto L30;case 0x3d2650u:goto L32;case 0x3d266cu:goto L39;case 0x3d2690u:return fn_003D2690(c);}return 9;}
EXPORT int fn_003D2690(Ctx*c){c->cur=0x3d2690u;fcnt[(0x3d2690u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d26b4u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d26b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L18;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d26c4u);W(5,X32((u32)R(17)+(u32)(264))); {u32 s=(u32)R(29);int e=fn_003C7140(c);if(e||(u32)R(31)!=0x3d26c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(17)+(u32)(264)));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L18;}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d26d4u);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003C5120(c);if(e||(u32)R(31)!=0x3d26d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(17)+(u32)(8)));}
L17:{W(18,R(0)<R(2));}
L18:{W(2,R(18)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003D26F8(c);
RES:switch((u32)R(31)){case 0x3d26b4u:goto L9;case 0x3d26bcu:goto L11;case 0x3d26c4u:goto L13;case 0x3d26ccu:goto L15;case 0x3d26d4u:goto L17;case 0x3d26f4u:goto L25;}return 9;}
EXPORT int fn_003D26F8(Ctx*c){c->cur=0x3d26f8u;fcnt[(0x3d26f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d2714u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D24B0(c);if(e||(u32)R(31)!=0x3d2714u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d271cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d271cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d2728u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D2758(c);if(e||(u32)R(31)!=0x3d2728u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d2734u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3d2734u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D2748(c);
RES:switch((u32)R(31)){case 0x3d2714u:goto L7;case 0x3d271cu:goto L9;case 0x3d2728u:goto L12;case 0x3d2734u:goto L15;case 0x3d2748u:return fn_003D2748(c);}return 9;}
EXPORT int fn_003D2748(Ctx*c){c->cur=0x3d2748u;fcnt[(0x3d2748u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(16792)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(16792)));}
L3:{;}
return fn_003D2758(c);
}
EXPORT int fn_003D2758(Ctx*c){c->cur=0x3d2758u;fcnt[(0x3d2758u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(6504)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{W(2,R(4)+R(0));return 0;}
L6:{W(2,R(4)+R(0));}
L7:{;}
return fn_003D2778(c);
}
EXPORT int fn_003D2778(Ctx*c){c->cur=0x3d2778u;fcnt[(0x3d2778u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(7,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32(L32(c,(u32)R(7)+(u32)(4))));}
L4:{W(2,R(3)<(u64)(s64)(6));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L23;}goto L7;}
L6:{W(2,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)<<2));}
L8:{W(2,X32((u32)R(2)+(u32)(6832)));}
L9:{W(3,X32((u32)R(3)+(u32)R(2)));}
L10:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3d27acu:goto L13;case 0x3d27c4u:goto L19;case 0x3d27d4u:goto L23;}return dispatch(c,t);}
L12:{;}
L13:{W(6,R(5)+R(0));}
L14:{W(4,R(7)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d27bcu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d27bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(0)+(u32)(2)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L24;}goto L19;}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(6,R(5)+R(0));}
L20:{W(4,R(7)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d27d4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d27d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D27E0(c);
RES:switch((u32)R(31)){case 0x3d2794u:goto L7;case 0x3d27acu:goto L13;case 0x3d27bcu:goto L17;case 0x3d27c4u:goto L19;case 0x3d27d4u:goto L23;case 0x3d27e0u:return fn_003D27E0(c);}return 9;}
EXPORT int fn_003D27E0(Ctx*c){c->cur=0x3d27e0u;fcnt[(0x3d27e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d27f4u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d27f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(1)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D2800(c);
RES:switch((u32)R(31)){case 0x3d27f4u:goto L5;case 0x3d2800u:return fn_003D2800(c);}return 9;}
EXPORT int fn_003D2800(Ctx*c){c->cur=0x3d2800u;fcnt[(0x3d2800u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(18,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),17);}
L7:{W(17,X32(L32(c,(u32)R(18)+(u32)(60))));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3d2828u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D2930(c);if(e||(u32)R(31)!=0x3d2828u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(5,X32((u32)R(2)+(u32)(264)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d2834u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3788(c);if(e||(u32)R(31)!=0x3d2834u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,R(17)+R(0));}
L13:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d2840u);W(17,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D2930(c);if(e||(u32)R(31)!=0x3d2840u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(17,R(2)+R(0));}
L16:{W(2,X32((u32)R(2)+(u32)(8)));}
L17:{W(4,R(16)+R(0));}
L18:{S32(c,(u32)R(17)+(u32)(68),R(2));}
L19:{W(6,R(18)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3d2858u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d2858u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(5,R(0)+R(0));}
L22:{LQ(c,(u32)R(29)+(u32)(48),16);}
L23:{LQ(c,(u32)R(29)+(u32)(32),17);}
L24:{LQ(c,(u32)R(29)+(u32)(16),18);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D2870(c);
RES:switch((u32)R(31)){case 0x3d2828u:goto L10;case 0x3d2834u:goto L13;case 0x3d2840u:goto L16;case 0x3d2858u:goto L22;case 0x3d2870u:return fn_003D2870(c);}return 9;}
EXPORT int fn_003D2870(Ctx*c){c->cur=0x3d2870u;fcnt[(0x3d2870u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d2884u);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d2884u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(4)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D2890(c);
RES:switch((u32)R(31)){case 0x3d2884u:goto L5;case 0x3d2890u:return fn_003D2890(c);}return 9;}
EXPORT int fn_003D2890(Ctx*c){c->cur=0x3d2890u;fcnt[(0x3d2890u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d28a4u);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d28a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(5)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{;}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(32)));}
L11:{;}
return fn_003D28C0(c);
RES:switch((u32)R(31)){case 0x3d28a4u:goto L5;case 0x3d28b0u:goto L8;}return 9;}
EXPORT int fn_003D28C0(Ctx*c){c->cur=0x3d28c0u;fcnt[(0x3d28c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19696))));}
L4:{W(16,X32((u32)R(3)+(u32)(-19696)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(5,X32(0x590000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d28ecu);W(5,X32((u32)R(5)+(u32)(6920))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3d28ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(6920)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D2900(c);
RES:switch((u32)R(31)){case 0x3d28dcu:goto L7;case 0x3d28ecu:goto L11;case 0x3d2900u:return fn_003D2900(c);}return 9;}
EXPORT int fn_003D2900(Ctx*c){c->cur=0x3d2900u;fcnt[(0x3d2900u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x590000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(12),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d2924u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3d2924u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D2930(c);
RES:switch((u32)R(31)){case 0x3d291cu:goto L7;case 0x3d2924u:goto L9;case 0x3d2930u:return fn_003D2930(c);}return 9;}
EXPORT int fn_003D2930(Ctx*c){c->cur=0x3d2930u;fcnt[(0x3d2930u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{W(29,X32((u32)R(29)+(u32)(32)));}
L3:{;}
L4:{W(29,X32((u32)R(29)+(u32)(16)));}
L5:{;}
return fn_003D2948(c);
}
EXPORT int fn_003D2948(Ctx*c){c->cur=0x3d2948u;fcnt[(0x3d2948u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(5,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(6)+R(0));}
L8:{W(5,X32((u32)R(5)+(u32)(6488)));}
L9:{W(6,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d2978u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d2978u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L23;}goto L14;}
L13:{W(5,R(17)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d2988u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C43F0(c);if(e||(u32)R(31)!=0x3d2988u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(16)+R(0));}
L16:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L23;}goto L18;}
L17:{W(5,X32(0x590000u));}
L18:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d299cu);W(5,X32((u32)R(5)+(u32)(6496))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d299cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(5)+(u32)(6496)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L25;}goto L23;}
L22:{LQ(c,(u32)R(29)+(u32)(32),16);}
L23:{W(2,R(0)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
return fn_003D29C0(c);
RES:switch((u32)R(31)){case 0x3d2978u:goto L12;case 0x3d2980u:goto L14;case 0x3d2988u:goto L16;case 0x3d2990u:goto L18;case 0x3d299cu:goto L21;case 0x3d29a4u:goto L23;case 0x3d29bcu:goto L29;}return 9;}
EXPORT int fn_003D29C0(Ctx*c){c->cur=0x3d29c0u;fcnt[(0x3d29c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d29d4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D21E0(c);if(e||(u32)R(31)!=0x3d29d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D29E0(c);
RES:switch((u32)R(31)){case 0x3d29d4u:goto L5;case 0x3d29e0u:return fn_003D29E0(c);}return 9;}
EXPORT int fn_003D29E0(Ctx*c){c->cur=0x3d29e0u;fcnt[(0x3d29e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d29f4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D21E0(c);if(e||(u32)R(31)!=0x3d29f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D2A00(c);
RES:switch((u32)R(31)){case 0x3d29f4u:goto L5;case 0x3d2a00u:return fn_003D2A00(c);}return 9;}
EXPORT int fn_003D2A00(Ctx*c){c->cur=0x3d2a00u;fcnt[(0x3d2a00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d2a14u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d2a14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(2,X32(0x590000u));}
L6:{W(4,X32((u32)R(0)+(u32)(-1)));}
L7:{W(2,X32((u32)R(2)+(u32)(7320)));}
L8:{W(3,X32((u32)R(0)+(u32)(15)));}
L9:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L10:{W(3,X32((u32)R(3)+(u32)(-1)));}
L11:{;}
L12:{;}
L13:{;}
L14:{;}
L15:{;}
L16:{;}
L17:{int b=R(3)!=R(4);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(-1))); if(b){goto L12;}goto L19;}
L18:{W(3,X32((u32)R(3)+(u32)(-1)));}
L19:{W(5,X32(0x590000u));}
L20:{W(4,X32((u32)R(16)+(u32)(76)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d2a5cu);W(5,X32((u32)R(5)+(u32)(7104))); {u32 s=(u32)R(29);int e=fn_0027DDE0(c);if(e||(u32)R(31)!=0x3d2a5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,X32((u32)R(5)+(u32)(7104)));}
L23:{W(2,X32((u32)R(0)+(u32)(100)));}
L24:{c->f[0]=(u32)R(0);}
L25:{S32(c,(u32)R(16)+(u32)(72),R(2));}
L26:{W(8,X32((u32)R(16)+(u32)(8)));}
L27:{W(3,R(0)+R(0));}
L28:{W(2,X32((u32)R(3)<<2));}
L29:{;}
L30:{W(7,X32((u32)R(3)+(u32)(1)));}
L31:{W(6,X32((u32)R(8)+(u32)R(2)));}
L32:{W(5,R(0)+R(0));}
L33:{;}
L34:{W(4,X32((u32)R(6)+(u32)R(5)));}
L35:{c->f[1]=cvtw(c->f[0]);}
L36:{W(3,X32(c->f[1]));}
L37:{W(5,X32((u32)R(5)+(u32)(1)));}
L38:{W(2,R(5)<(u64)(s64)(4));}
L39:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(4)+(u32)(0),R(3)); if(b){goto L34;}goto L41;}
L40:{S8(c,(u32)R(4)+(u32)(0),R(3));}
L41:{W(3,R(7)+R(0));}
L42:{W(2,R(3)<(u64)(s64)(16));}
L43:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)<<2)); if(b){goto L30;}goto L45;}
L44:{W(2,X32((u32)R(3)<<2));}
L45:{W(2,R(16)+R(0));}
L46:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L47:{LQ(c,(u32)R(29)+(u32)(16),16);}
L48:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L49:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D2AC8(c);
RES:switch((u32)R(31)){case 0x3d2a14u:goto L5;case 0x3d2a4cu:goto L19;case 0x3d2a5cu:goto L23;case 0x3d2aa4u:goto L41;case 0x3d2ab4u:goto L45;case 0x3d2ac8u:return fn_003D2AC8(c);}return 9;}
EXPORT int fn_003D2AC8(Ctx*c){c->cur=0x3d2ac8u;fcnt[(0x3d2ac8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),17);}
L2:{SQ(c,(u32)R(29)+(u32)(80),18);}
L3:{W(17,X32(0x5e0000u));}
L4:{SQ(c,(u32)R(29)+(u32)(48),20);}
L5:{W(18,R(17)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),22);}
L7:{W(20,R(4)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(112),16);}
L9:{W(22,R(5)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(64),19);}
L11:{SQ(c,(u32)R(29)+(u32)(32),21);}
L12:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L13:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d2b08u);W(16,X32(L32(c,(u32)R(22)+(u32)(60)))); {u32 s=(u32)R(29);int e=fn_003D3770(c);if(e||(u32)R(31)!=0x3d2b08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(16,X32(L32(c,(u32)R(22)+(u32)(60))));}
L16:{W(4,R(16)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3d2b14u);W(5,X32((u32)R(2)+(u32)(76))); {u32 s=(u32)R(29);int e=fn_003E3788(c);if(e||(u32)R(31)!=0x3d2b14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,X32((u32)R(2)+(u32)(76)));}
L19:{W(16,R(2)+R(0));}
L20:{W(5,X32((u32)R(17)+(u32)(16952)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d2b24u);W(4,X32((u32)R(16)+(u32)(80))); {u32 s=(u32)R(29);int e=fn_003D3788(c);if(e||(u32)R(31)!=0x3d2b24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(16)+(u32)(80)));}
L23:{W(17,R(2)+R(0));}
L24:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;if(b){W(19,X32(L32(c,(u32)R(16)+(u32)(64)))); goto L37;}goto L26;}
L25:{W(19,X32(L32(c,(u32)R(16)+(u32)(64))));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3d2b38u);W(4,X32(L32(c,(u32)R(20)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D3770(c);if(e||(u32)R(31)!=0x3d2b38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L28:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d2b44u);W(16,X32(L32(c,(u32)R(2)+(u32)(72)))); {u32 s=(u32)R(29);int e=fn_003D3770(c);if(e||(u32)R(31)!=0x3d2b44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(16,X32(L32(c,(u32)R(2)+(u32)(72))));}
L31:{W(4,R(17)+R(0));}
L32:{W(5,R(16)+R(0));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3d2b54u);W(6,X32((u32)R(2)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D3758(c);if(e||(u32)R(31)!=0x3d2b54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(6,X32((u32)R(2)+(u32)(8)));}
L35:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(20)+R(0)); if(b){goto L98;}goto L37;}
L36:{W(4,R(20)+R(0));}
L37:{int b=R(19)!=R(0);if(++c->n>c->lim)return 1;W(21,X32((u32)R(16)+(u32)(100))); if(b){goto L77;}goto L39;}
L38:{W(21,X32((u32)R(16)+(u32)(100)));}
L39:{if(++c->n>c->lim)return 1;W(31,0x3d2b6cu);; {u32 s=(u32)R(29);int e=fn_003DFB10(c);if(e||(u32)R(31)!=0x3d2b6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{;}
L41:{if(++c->n>c->lim)return 1;W(31,0x3d2b74u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d2b74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,R(2)+R(0));}
L43:{W(8,R(2)+R(0));}
L44:{W(3,X32((u32)R(0)+(u32)(-1)));}
L45:{W(2,X32((u32)R(0)+(u32)(15)));}
L46:{W(2,X32((u32)R(2)+(u32)(-1)));}
L47:{;}
L48:{;}
L49:{;}
L50:{;}
L51:{;}
L52:{;}
L53:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(-1))); if(b){goto L48;}goto L55;}
L54:{W(2,X32((u32)R(2)+(u32)(-1)));}
L55:{W(1,X32(0x3f800000u));}
L56:{c->f[0]=(u32)R(1);}
L57:{W(3,R(0)+R(0));}
L58:{W(2,X32((u32)R(3)<<4));}
L59:{;}
L60:{W(5,X32((u32)R(3)+(u32)(1)));}
L61:{W(3,X32((u32)R(8)+(u32)R(2)));}
L62:{W(4,R(0)+R(0));}
L63:{;}
L64:{S32(c,(u32)R(3)+(u32)(0),c->f[0]);}
L65:{W(4,X32((u32)R(4)+(u32)(1)));}
L66:{W(2,R(4)<(u64)(s64)(4));}
L67:{;}
L68:{;}
L69:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(4))); if(b){goto L64;}goto L71;}
L70:{W(3,X32((u32)R(3)+(u32)(4)));}
L71:{W(3,R(5)+R(0));}
L72:{W(2,R(3)<(u64)(s64)(16));}
L73:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)<<4)); if(b){goto L60;}goto L75;}
L74:{W(2,X32((u32)R(3)<<4));}
L75:{S32(c,(u32)R(16)+(u32)(64),R(8));}
L76:{W(19,R(8)+R(0));}
L77:{if(++c->n>c->lim)return 1;W(31,0x3d2c04u);W(18,X32((u32)R(18)+(u32)(16952))); {u32 s=(u32)R(29);int e=fn_003D33B8(c);if(e||(u32)R(31)!=0x3d2c04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L79;}
L78:{W(18,X32((u32)R(18)+(u32)(16952)));}
L79:{if(++c->n>c->lim)return 1;W(31,0x3d2c0cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d2c0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L81;}
L80:{W(4,R(2)+R(0));}
L81:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L82:{if(++c->n>c->lim)return 1;W(31,0x3d2c18u);W(17,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D3770(c);if(e||(u32)R(31)!=0x3d2c18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L84;}
L83:{W(17,R(2)+R(0));}
L84:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L85:{if(++c->n>c->lim)return 1;W(31,0x3d2c24u);W(16,X32(L32(c,(u32)R(2)+(u32)(72)))); {u32 s=(u32)R(29);int e=fn_003D3770(c);if(e||(u32)R(31)!=0x3d2c24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L87;}
L86:{W(16,X32(L32(c,(u32)R(2)+(u32)(72))));}
L87:{W(4,R(17)+R(0));}
L88:{W(5,R(18)+R(0));}
L89:{W(6,R(16)+R(0));}
L90:{W(7,X32((u32)R(2)+(u32)(8)));}
L91:{if(++c->n>c->lim)return 1;W(31,0x3d2c3cu);W(8,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003D36E0(c);if(e||(u32)R(31)!=0x3d2c3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L93;}
L92:{W(8,R(19)+R(0));}
L93:{W(5,R(2)+R(0));}
L94:{W(4,R(21)+R(0));}
L95:{if(++c->n>c->lim)return 1;W(31,0x3d2c4cu);W(6,X32((u32)R(5)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_00283D98(c);if(e||(u32)R(31)!=0x3d2c4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L97;}
L96:{W(6,X32((u32)R(5)+(u32)(16)));}
L97:{W(4,R(20)+R(0));}
L98:{W(6,R(22)+R(0));}
L99:{if(++c->n>c->lim)return 1;W(31,0x3d2c5cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d2c5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L101;}
L100:{W(5,R(0)+R(0));}
L101:{LQ(c,(u32)R(29)+(u32)(112),16);}
L102:{LQ(c,(u32)R(29)+(u32)(96),17);}
L103:{LQ(c,(u32)R(29)+(u32)(80),18);}
L104:{LQ(c,(u32)R(29)+(u32)(64),19);}
L105:{LQ(c,(u32)R(29)+(u32)(48),20);}
L106:{LQ(c,(u32)R(29)+(u32)(32),21);}
L107:{LQ(c,(u32)R(29)+(u32)(16),22);}
L108:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L109:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L110:{W(29,X32((u32)R(29)+(u32)(128)));}
L111:{;}
return fn_003D2C88(c);
RES:switch((u32)R(31)){case 0x3d2b08u:goto L16;case 0x3d2b14u:goto L19;case 0x3d2b24u:goto L23;case 0x3d2b30u:goto L26;case 0x3d2b38u:goto L28;case 0x3d2b44u:goto L31;case 0x3d2b54u:goto L35;case 0x3d2b5cu:goto L37;case 0x3d2b64u:goto L39;case 0x3d2b6cu:goto L41;case 0x3d2b74u:goto L43;case 0x3d2ba4u:goto L55;case 0x3d2be4u:goto L71;case 0x3d2bf4u:goto L75;case 0x3d2c04u:goto L79;case 0x3d2c0cu:goto L81;case 0x3d2c18u:goto L84;case 0x3d2c24u:goto L87;case 0x3d2c3cu:goto L93;case 0x3d2c4cu:goto L97;case 0x3d2c5cu:goto L101;case 0x3d2c84u:goto L111;}return 9;}
EXPORT int fn_003D2C88(Ctx*c){c->cur=0x3d2c88u;fcnt[(0x3d2c88u-0x100000u)>>2]++;
L0:{W(10,R(4)+R(0));}
L1:{W(2,X32(L32(c,(u32)R(10)+(u32)(24))));}
L2:{W(1,X32(0x3f800000u));}
L3:{c->f[1]=(u32)R(1);}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L11;}goto L6;}
L5:{;}
L6:{c->f[1]=(u32)R(6);}
L7:{c->f[1]=ui((float)(s32)c->f[1]);}
L8:{c->f[0]=(u32)R(2);}
L9:{c->f[0]=ui((float)(s32)c->f[0]);}
L10:{c->f[1]=fdiv(c->f[1],c->f[0]);}
L11:{W(1,X32(0x3b800000u));}
L12:{W(1,R(1)|32897ull);}
L13:{c->f[3]=(u32)R(1);}
L14:{W(9,R(0)+R(0));}
L15:{W(3,R(0)+R(0));}
L16:{W(12,X32((u32)R(3)<<2));}
L17:{;}
L18:{W(6,R(0)+R(0));}
L19:{W(13,X32((u32)R(3)+(u32)(1)));}
L20:{W(7,X32((u32)R(3)<<4));}
L21:{;}
L22:{W(2,X32(L32(c,(u32)R(10)+(u32)(28))));}
L23:{W(5,X32((u32)R(6)<<2));}
L24:{W(3,X32(L32(c,(u32)R(10)+(u32)(32))));}
L25:{W(11,R(5)+R(0));}
L26:{W(2,X32((u32)R(2)+(u32)R(12)));}
L27:{W(2,X32((u32)R(2)+(u32)R(6)));}
L28:{W(8,R(3)+R(0));}
L29:{W(4,L8(c,(u32)R(2)+(u32)(0)));}
L30:{W(3,X32((u32)R(3)+(u32)R(7)));}
L31:{c->f[0]=(u32)R(4);}
L32:{c->f[0]=ui((float)(s32)c->f[0]);}
L33:{W(3,X32((u32)R(3)+(u32)R(5)));}
L34:{c->f[0]=fmul(c->f[0],c->f[3]);}
L35:{c->f[2]=L32(c,(u32)R(3)+(u32)(0));}
L36:{c->cc=fl(c->f[2])<fl(c->f[0]);}
L37:{;}
L38:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){c->f[2]=fsub(c->f[2],c->f[1]); goto L44;}goto L40;}
L39:{c->f[2]=fsub(c->f[2],c->f[1]);}
L40:{c->f[2]=fadd(c->f[2],c->f[1]);}
L41:{c->cc=fl(c->f[0])<=fl(c->f[2]);}
L42:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L46;}goto L44;}
L43:{;}
L44:{c->cc=fl(c->f[2])<=fl(c->f[0]);}
L45:{;}
L46:{int b=!c->cc;if(++c->n>c->lim)return 1;W(2,X32((u32)R(8)+(u32)R(7))); if(b){goto L50;}goto L48;}
L47:{W(2,X32((u32)R(8)+(u32)R(7)));}
L48:{c->f[2]=c->f[0];}
L49:{W(9,X32((u32)R(9)+(u32)(1)));}
L50:{W(6,X32((u32)R(6)+(u32)(1)));}
L51:{W(2,X32((u32)R(2)+(u32)R(11)));}
L52:{W(3,R(6)<(u64)(s64)(4));}
L53:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(0),c->f[2]); if(b){goto L22;}goto L55;}
L54:{S32(c,(u32)R(2)+(u32)(0),c->f[2]);}
L55:{W(3,R(13)+R(0));}
L56:{W(2,R(3)<(u64)(s64)(16));}
L57:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(12,X32((u32)R(3)<<2)); if(b){goto L18;}goto L59;}
L58:{W(12,X32((u32)R(3)<<2));}
L59:{W(2,R(9)^64ull);}
L60:{W(2,R(2)<(u64)(s64)(1));return 0;}
L61:{W(2,R(2)<(u64)(s64)(1));}
L62:{W(29,X32((u32)R(29)+(u32)(16)));}
L63:{;}
L64:{W(29,X32((u32)R(29)+(u32)(112)));}
L65:{;}
L66:{W(29,X32((u32)R(29)+(u32)(16)));}
L67:{;}
L68:{W(29,X32((u32)R(29)+(u32)(16)));}
L69:{;}
L70:{W(29,X32((u32)R(29)+(u32)(112)));}
L71:{;}
return fn_003D2DA8(c);
}
EXPORT int fn_003D2DA8(Ctx*c){c->cur=0x3d2da8u;fcnt[(0x3d2da8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(64),18);}
L5:{W(5,X32(0x590000u));}
L6:{SQ(c,(u32)R(29)+(u32)(48),19);}
L7:{W(18,R(4)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(32),20);}
L9:{W(5,X32((u32)R(5)+(u32)(7208)));}
L10:{SQ(c,(u32)R(29)+(u32)(16),21);}
L11:{W(17,R(0)+R(0));}
L12:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d2de4u);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d2de4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L22;}goto L17;}
L16:{;}
L17:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L18:{W(17,X32((u32)R(0)+(u32)(1)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L20:{W(2,X32((u32)R(2)+(u32)(1)));}
L21:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L22:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(21,X32(0x590000u)); if(b){goto L51;}goto L24;}
L23:{W(21,X32(0x590000u));}
L24:{W(19,X32((u32)R(16)+(u32)(4)));}
L25:{W(20,X32((u32)R(0)+(u32)(1)));}
L26:{W(2,R(16)<R(19));}
L27:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L41;}goto L29;}
L28:{;}
L29:{W(5,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0)));}
L30:{W(17,R(0)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3d2e2cu);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003CD0B0(c);if(e||(u32)R(31)!=0x3d2e2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,R(18)+R(0));}
L33:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L39;}goto L35;}
L34:{;}
L35:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3d2e40u);W(5,X32((u32)R(21)+(u32)(7200))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d2e40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(5,X32((u32)R(21)+(u32)(7200)));}
L38:{if(R(2)!=0){W(17,R(20));}}
L39:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L26;}goto L41;}
L40:{W(16,X32((u32)R(16)+(u32)(1)));}
L41:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L51;}goto L43;}
L42:{W(5,X32(0x590000u));}
L43:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L44:{W(5,X32((u32)R(5)+(u32)(7216)));}
L45:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L46:{W(2,X32((u32)R(2)+(u32)(-1)));}
L47:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L48:{if(++c->n>c->lim)return 1;W(31,0x3d2e70u);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d2e70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L50:{W(17,R(0)<R(2));}
L51:{W(2,R(17)+R(0));}
L52:{LQ(c,(u32)R(29)+(u32)(96),16);}
L53:{LQ(c,(u32)R(29)+(u32)(80),17);}
L54:{LQ(c,(u32)R(29)+(u32)(64),18);}
L55:{LQ(c,(u32)R(29)+(u32)(48),19);}
L56:{LQ(c,(u32)R(29)+(u32)(32),20);}
L57:{LQ(c,(u32)R(29)+(u32)(16),21);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L59:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(112)));}
L61:{;}
return fn_003D2EA0(c);
RES:switch((u32)R(31)){case 0x3d2de4u:goto L15;case 0x3d2decu:goto L17;case 0x3d2e08u:goto L24;case 0x3d2e1cu:goto L29;case 0x3d2e2cu:goto L33;case 0x3d2e34u:goto L35;case 0x3d2e40u:goto L38;case 0x3d2e4cu:goto L41;case 0x3d2e54u:goto L43;case 0x3d2e70u:goto L50;case 0x3d2e9cu:goto L61;}return 9;}
EXPORT int fn_003D2EA0(Ctx*c){c->cur=0x3d2ea0u;fcnt[(0x3d2ea0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(64),18);}
L5:{W(5,X32(0x590000u));}
L6:{SQ(c,(u32)R(29)+(u32)(48),19);}
L7:{W(18,R(4)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(32),20);}
L9:{W(5,X32((u32)R(5)+(u32)(7208)));}
L10:{SQ(c,(u32)R(29)+(u32)(16),21);}
L11:{W(17,R(0)+R(0));}
L12:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d2edcu);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d2edcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L22;}goto L17;}
L16:{;}
L17:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L18:{W(17,X32((u32)R(0)+(u32)(1)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L20:{W(2,X32((u32)R(2)+(u32)(1)));}
L21:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L22:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(19,R(0)+R(0)); if(b){goto L53;}goto L24;}
L23:{W(19,R(0)+R(0));}
L24:{W(21,X32(0x590000u));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(20,X32((u32)R(0)+(u32)(1))); if(b){goto L29;}goto L27;}
L26:{W(20,X32((u32)R(0)+(u32)(1)));}
L27:{;}
L28:{W(19,X32((u32)R(19)+(u32)(1)));}
L29:{W(2,R(19)<(u64)(s64)(16));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L43;}goto L32;}
L31:{W(4,R(18)+R(0));}
L32:{W(17,R(0)+R(0));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3d2f2cu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D2DA8(c);if(e||(u32)R(31)!=0x3d2f2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(5,R(16)+R(0));}
L35:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L41;}goto L37;}
L36:{;}
L37:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3d2f40u);W(5,X32((u32)R(21)+(u32)(7200))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d2f40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(5,X32((u32)R(21)+(u32)(7200)));}
L40:{if(R(2)!=0){W(17,R(20));}}
L41:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(4))); if(b){goto L28;}goto L43;}
L42:{W(16,X32((u32)R(16)+(u32)(4)));}
L43:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L45;}
L44:{W(5,X32(0x590000u));}
L45:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L46:{W(5,X32((u32)R(5)+(u32)(7216)));}
L47:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L48:{W(2,X32((u32)R(2)+(u32)(-1)));}
L49:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L50:{if(++c->n>c->lim)return 1;W(31,0x3d2f70u);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d2f70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L52:{W(17,R(0)<R(2));}
L53:{W(2,R(17)+R(0));}
L54:{LQ(c,(u32)R(29)+(u32)(96),16);}
L55:{LQ(c,(u32)R(29)+(u32)(80),17);}
L56:{LQ(c,(u32)R(29)+(u32)(64),18);}
L57:{LQ(c,(u32)R(29)+(u32)(48),19);}
L58:{LQ(c,(u32)R(29)+(u32)(32),20);}
L59:{LQ(c,(u32)R(29)+(u32)(16),21);}
L60:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L61:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L62:{W(29,X32((u32)R(29)+(u32)(112)));}
L63:{;}
return fn_003D2FA0(c);
RES:switch((u32)R(31)){case 0x3d2edcu:goto L15;case 0x3d2ee4u:goto L17;case 0x3d2f00u:goto L24;case 0x3d2f0cu:goto L27;case 0x3d2f20u:goto L32;case 0x3d2f2cu:goto L35;case 0x3d2f34u:goto L37;case 0x3d2f40u:goto L40;case 0x3d2f4cu:goto L43;case 0x3d2f54u:goto L45;case 0x3d2f70u:goto L52;case 0x3d2f9cu:goto L63;}return 9;}
EXPORT int fn_003D2FA0(Ctx*c){c->cur=0x3d2fa0u;fcnt[(0x3d2fa0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(144),16);}
L3:{SQ(c,(u32)R(29)+(u32)(128),17);}
L4:{SQ(c,(u32)R(29)+(u32)(112),18);}
L5:{SQ(c,(u32)R(29)+(u32)(96),19);}
L6:{SQ(c,(u32)R(29)+(u32)(80),20);}
L7:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){return fn_003D310C(c);}goto L9;}
L8:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L9:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(18,X32(0x590000u)); if(b){return fn_003D30DC(c);}goto L11;}
L10:{W(18,X32(0x590000u));}
L11:{W(16,X32(0x5e0000u));}
L12:{W(18,X32((u32)R(18)+(u32)(7432)));}
L13:{W(16,X32((u32)R(16)+(u32)(16888)));}
L14:{W(4,R(18)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d2fe4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d2fe4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(19,X32(0x5e0000u));}
L18:{W(4,X32(0x590000u));}
L19:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L20:{W(4,X32((u32)R(4)+(u32)(7456)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d2ffcu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d2ffcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{W(20,X32((u32)R(29)+(u32)(16)));}
return fn_003D3000(c);
RES:switch((u32)R(31)){case 0x3d2fc4u:goto L9;case 0x3d2fccu:goto L11;case 0x3d2fe4u:goto L17;case 0x3d2ffcu:goto L23;}return 9;}
EXPORT int fn_003D3000(Ctx*c){c->cur=0x3d3000u;fcnt[(0x3d3000u-0x100000u)>>2]++;
L0:{W(5,R(29)+R(0));}
L1:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L2:{W(7,X32((u32)R(0)+(u32)(16)));}
L3:{W(8,X32((u32)R(0)+(u32)(8)));}
L4:{W(4,R(16)+R(0));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d301cu);W(6,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d301cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(6,R(20)+R(0));}
L7:{W(4,X32(0x590000u));}
L8:{W(5,R(0)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d302cu);W(4,X32((u32)R(4)+(u32)(7488))); {u32 s=(u32)R(29);int e=fn_003A34E8(c);if(e||(u32)R(31)!=0x3d302cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(4)+(u32)(7488)));}
L11:{W(17,X32(0x5e0000u));}
L12:{W(5,X32(0x590000u));}
L13:{W(4,X32((u32)R(29)+(u32)(32)));}
L14:{W(17,X32((u32)R(17)+(u32)(16960)));}
L15:{W(5,X32((u32)R(5)+(u32)(7056)));}
L16:{W(6,R(0)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3d304cu);S32(c,(u32)R(19)+(u32)(16952),R(2)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d304cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{S32(c,(u32)R(19)+(u32)(16952),R(2));}
L19:{W(5,X32(0x590000u));}
L20:{W(4,X32((u32)R(29)+(u32)(48)));}
L21:{W(5,X32((u32)R(5)+(u32)(7072)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d3060u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d3060u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(6,R(0)+R(0));}
L24:{W(5,X32((u32)R(29)+(u32)(32)));}
L25:{W(6,X32((u32)R(29)+(u32)(48)));}
L26:{W(7,X32((u32)R(0)+(u32)(80)));}
L27:{W(8,X32((u32)R(0)+(u32)(8)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d3078u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d3078u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,R(17)+R(0));}
L30:{W(4,X32((u32)R(29)+(u32)(32)));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3d3084u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d3084u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(5,X32((u32)R(0)+(u32)(2)));}
L33:{W(2,X32(0x590000u));}
L34:{W(16,X32(0x5e0000u));}
L35:{W(2,X32((u32)R(2)+(u32)(7384)));}
L36:{W(4,R(18)+R(0));}
L37:{W(16,X32((u32)R(16)+(u32)(17048)));}
L38:{W(5,R(0)+R(0));}
L39:{if(++c->n>c->lim)return 1;W(31,0x3d30a4u);S32(c,(u32)R(17)+(u32)(60),R(2)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d30a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{S32(c,(u32)R(17)+(u32)(60),R(2));}
L41:{W(4,X32(0x590000u));}
L42:{W(5,R(0)+R(0));}
L43:{W(4,X32((u32)R(4)+(u32)(7512)));}
L44:{if(++c->n>c->lim)return 1;W(31,0x3d30b8u);S64(c,(u32)R(29)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d30b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L46:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L47:{W(4,R(16)+R(0));}
L48:{W(6,R(20)+R(0));}
L49:{W(5,R(29)+R(0));}
L50:{W(7,X32((u32)R(0)+(u32)(36)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d30d4u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d30d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(8,X32((u32)R(0)+(u32)(8)));}
L53:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(144),16); if(b){return fn_003D3110(c);}return fn_003D30DC(c);}
L54:{LQ(c,(u32)R(29)+(u32)(144),16);}
return fn_003D30DC(c);
RES:switch((u32)R(31)){case 0x3d301cu:goto L7;case 0x3d302cu:goto L11;case 0x3d304cu:goto L19;case 0x3d3060u:goto L24;case 0x3d3078u:goto L30;case 0x3d3084u:goto L33;case 0x3d30a4u:goto L41;case 0x3d30b8u:goto L46;case 0x3d30d4u:goto L53;case 0x3d30dcu:return fn_003D30DC(c);}return 9;}
EXPORT int fn_003D30DC(Ctx*c){c->cur=0x3d30dcu;fcnt[(0x3d30dcu-0x100000u)>>2]++;
L0:{W(4,X32(0x5e0000u));}
L1:{W(5,X32((u32)R(0)+(u32)(2)));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d30ecu);W(4,X32((u32)R(4)+(u32)(17048))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d30ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32((u32)R(4)+(u32)(17048)));}
L4:{W(4,X32(0x5e0000u));}
L5:{W(5,X32((u32)R(0)+(u32)(2)));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d30fcu);W(4,X32((u32)R(4)+(u32)(16960))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d30fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(4)+(u32)(16960)));}
L8:{W(4,X32(0x5e0000u));}
L9:{W(5,X32((u32)R(0)+(u32)(2)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d310cu);W(4,X32((u32)R(4)+(u32)(16888))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d310cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_003D310C(c);}
L11:{W(4,X32((u32)R(4)+(u32)(16888)));}
return fn_003D310C(c);
RES:switch((u32)R(31)){case 0x3d30ecu:goto L4;case 0x3d30fcu:goto L8;case 0x3d310cu:return fn_003D310C(c);}return 9;}
EXPORT int fn_003D310C(Ctx*c){c->cur=0x3d310cu;fcnt[(0x3d310cu-0x100000u)>>2]++;
L0:{LQ(c,(u32)R(29)+(u32)(144),16);}
return fn_003D3110(c);
}
EXPORT int fn_003D3110(Ctx*c){c->cur=0x3d3110u;fcnt[(0x3d3110u-0x100000u)>>2]++;
L0:{LQ(c,(u32)R(29)+(u32)(128),17);}
L1:{LQ(c,(u32)R(29)+(u32)(112),18);}
L2:{LQ(c,(u32)R(29)+(u32)(96),19);}
L3:{LQ(c,(u32)R(29)+(u32)(80),20);}
L4:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L5:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(160)));}
L7:{;}
return fn_003D3130(c);
}
EXPORT int fn_003D3130(Ctx*c){c->cur=0x3d3130u;fcnt[(0x3d3130u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d3140u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d3140u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D3150(c);
RES:switch((u32)R(31)){case 0x3d3140u:goto L4;case 0x3d314cu:goto L7;}return 9;}
EXPORT int fn_003D3150(Ctx*c){c->cur=0x3d3150u;fcnt[(0x3d3150u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8728))));}
L4:{W(16,X32((u32)R(3)+(u32)(8728)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d3174u);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d3174u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(7544)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d318cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d318cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D31A0(c);
RES:switch((u32)R(31)){case 0x3d316cu:goto L7;case 0x3d3174u:goto L9;case 0x3d318cu:goto L15;case 0x3d31a0u:return fn_003D31A0(c);}return 9;}
EXPORT int fn_003D31A0(Ctx*c){c->cur=0x3d31a0u;fcnt[(0x3d31a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d31c0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3d31c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d31d4u);; {u32 s=(u32)R(29);int e=fn_003D3438(c);if(e||(u32)R(31)!=0x3d31d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d31e0u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d31e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003D31F8(c);
RES:switch((u32)R(31)){case 0x3d31c0u:goto L8;case 0x3d31ccu:goto L11;case 0x3d31d4u:goto L13;case 0x3d31e0u:goto L16;case 0x3d31f4u:goto L21;}return 9;}
EXPORT int fn_003D31F8(Ctx*c){c->cur=0x3d31f8u;fcnt[(0x3d31f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8744))));}
L4:{W(16,X32((u32)R(3)+(u32)(8744)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d321cu);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3d321cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(7592)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d3234u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d3234u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D3250(c);
RES:switch((u32)R(31)){case 0x3d3214u:goto L7;case 0x3d321cu:goto L9;case 0x3d3234u:goto L15;case 0x3d3248u:goto L20;}return 9;}
EXPORT int fn_003D3250(Ctx*c){c->cur=0x3d3250u;fcnt[(0x3d3250u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d327cu);; {u32 s=(u32)R(29);int e=fn_003D3308(c);if(e||(u32)R(31)!=0x3d327cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d3288u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d3288u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D3298(c);
RES:switch((u32)R(31)){case 0x3d3274u:goto L9;case 0x3d327cu:goto L11;case 0x3d3288u:goto L14;case 0x3d3298u:return fn_003D3298(c);}return 9;}
EXPORT int fn_003D3298(Ctx*c){c->cur=0x3d3298u;fcnt[(0x3d3298u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8760))));}
L4:{W(16,X32((u32)R(3)+(u32)(8760)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d32bcu);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3d32bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(7632)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d32d4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d32d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
L24:{W(29,X32((u32)R(29)+(u32)(16)));}
L25:{;}
L26:{S8(c,(u32)R(4)+(u32)(0),R(2));}
L27:{;}
return fn_003D3308(c);
RES:switch((u32)R(31)){case 0x3d32b4u:goto L7;case 0x3d32bcu:goto L9;case 0x3d32d4u:goto L15;case 0x3d32e8u:goto L20;}return 9;}
EXPORT int fn_003D3308(Ctx*c){c->cur=0x3d3308u;fcnt[(0x3d3308u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(16888)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(16888)));}
L3:{;}
return fn_003D3318(c);
}
EXPORT int fn_003D3318(Ctx*c){c->cur=0x3d3318u;fcnt[(0x3d3318u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(7752)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(20),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d3344u);; {u32 s=(u32)R(29);int e=fn_003D33B8(c);if(e||(u32)R(31)!=0x3d3344u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d3350u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d3350u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D3360(c);
RES:switch((u32)R(31)){case 0x3d333cu:goto L9;case 0x3d3344u:goto L11;case 0x3d3350u:goto L14;case 0x3d3360u:return fn_003D3360(c);}return 9;}
EXPORT int fn_003D3360(Ctx*c){c->cur=0x3d3360u;fcnt[(0x3d3360u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8776))));}
L4:{W(16,X32((u32)R(3)+(u32)(8776)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d3384u);; {u32 s=(u32)R(29);int e=fn_003D3808(c);if(e||(u32)R(31)!=0x3d3384u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(7672)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19688)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d339cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d339cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D33B8(c);
RES:switch((u32)R(31)){case 0x3d337cu:goto L7;case 0x3d3384u:goto L9;case 0x3d339cu:goto L15;case 0x3d33b0u:goto L20;}return 9;}
EXPORT int fn_003D33B8(Ctx*c){c->cur=0x3d33b8u;fcnt[(0x3d33b8u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17048)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17048)));}
L3:{;}
return fn_003D33C8(c);
}
EXPORT int fn_003D33C8(Ctx*c){c->cur=0x3d33c8u;fcnt[(0x3d33c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d33d8u);; {u32 s=(u32)R(29);int e=fn_003D3438(c);if(e||(u32)R(31)!=0x3d33d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d33e0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d33e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d33e8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D2A00(c);if(e||(u32)R(31)!=0x3d33e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D33F8(c);
RES:switch((u32)R(31)){case 0x3d33d8u:goto L4;case 0x3d33e0u:goto L6;case 0x3d33e8u:goto L8;case 0x3d33f4u:goto L11;}return 9;}
EXPORT int fn_003D33F8(Ctx*c){c->cur=0x3d33f8u;fcnt[(0x3d33f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d3408u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d3408u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D3418(c);
RES:switch((u32)R(31)){case 0x3d3408u:goto L4;case 0x3d3414u:goto L7;}return 9;}
EXPORT int fn_003D3418(Ctx*c){c->cur=0x3d3418u;fcnt[(0x3d3418u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d3428u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d3428u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D3438(c);
RES:switch((u32)R(31)){case 0x3d3428u:goto L4;case 0x3d3434u:goto L7;}return 9;}
EXPORT int fn_003D3438(Ctx*c){c->cur=0x3d3438u;fcnt[(0x3d3438u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(16960)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(16960)));}
L3:{;}
return fn_003D3448(c);
}
EXPORT int fn_003D3448(Ctx*c){c->cur=0x3d3448u;fcnt[(0x3d3448u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d346cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d346cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L47;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d3480u);W(5,X32((u32)R(5)+(u32)(7120))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d3480u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(7120)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L47;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(7128)));}
L18:{W(4,R(16)+R(0));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L20:{W(6,X32((u32)R(17)+(u32)(72)));}
L21:{W(3,X32((u32)R(3)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d34a8u);S32(c,(u32)R(2)+(u32)(36),R(3)); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d34a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(2)+(u32)(36),R(3));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L47;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(4,R(16)+R(0));}
L27:{W(5,X32((u32)R(5)+(u32)(7144)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d34c0u);W(6,X32((u32)R(17)+(u32)(76))); {u32 s=(u32)R(29);int e=fn_003C7060(c);if(e||(u32)R(31)!=0x3d34c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(6,X32((u32)R(17)+(u32)(76)));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L47;}goto L32;}
L31:{W(5,X32(0x590000u));}
L32:{W(6,X32((u32)R(17)+(u32)(8)));}
L33:{W(5,X32((u32)R(5)+(u32)(7160)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d34d8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D3880(c);if(e||(u32)R(31)!=0x3d34d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,R(16)+R(0));}
L36:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L47;}goto L38;}
L37:{W(5,X32(0x590000u));}
L38:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L39:{W(5,X32((u32)R(5)+(u32)(7184)));}
L40:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L41:{W(2,X32((u32)R(2)+(u32)(-1)));}
L42:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d34fcu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d34fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L45:{W(3,X32((u32)R(0)+(u32)(1)));}
L46:{if(R(2)!=0){W(18,R(3));}}
L47:{W(2,R(18)+R(0));}
L48:{LQ(c,(u32)R(29)+(u32)(48),16);}
L49:{LQ(c,(u32)R(29)+(u32)(32),17);}
L50:{LQ(c,(u32)R(29)+(u32)(16),18);}
L51:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L52:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L53:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D3520(c);
RES:switch((u32)R(31)){case 0x3d346cu:goto L9;case 0x3d3474u:goto L11;case 0x3d3480u:goto L14;case 0x3d3488u:goto L16;case 0x3d34a8u:goto L24;case 0x3d34b0u:goto L26;case 0x3d34c0u:goto L30;case 0x3d34c8u:goto L32;case 0x3d34d8u:goto L36;case 0x3d34e0u:goto L38;case 0x3d34fcu:goto L45;case 0x3d3520u:return fn_003D3520(c);}return 9;}
EXPORT int fn_003D3520(Ctx*c){c->cur=0x3d3520u;fcnt[(0x3d3520u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d3544u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d3544u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L22;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d3554u);W(5,X32((u32)R(17)+(u32)(72))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d3554u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(17)+(u32)(72)));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L22;}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d3564u);W(5,X32((u32)R(17)+(u32)(76))); {u32 s=(u32)R(29);int e=fn_003C7140(c);if(e||(u32)R(31)!=0x3d3564u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(17)+(u32)(76)));}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L22;}goto L19;}
L18:{W(4,R(16)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d3574u);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D38F8(c);if(e||(u32)R(31)!=0x3d3574u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(17)+(u32)(8)));}
L21:{W(18,R(0)<R(2));}
L22:{W(2,R(18)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(48),16);}
L24:{LQ(c,(u32)R(29)+(u32)(32),17);}
L25:{LQ(c,(u32)R(29)+(u32)(16),18);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(64)));}
L29:{;}
return fn_003D3598(c);
RES:switch((u32)R(31)){case 0x3d3544u:goto L9;case 0x3d354cu:goto L11;case 0x3d3554u:goto L13;case 0x3d355cu:goto L15;case 0x3d3564u:goto L17;case 0x3d356cu:goto L19;case 0x3d3574u:goto L21;case 0x3d3594u:goto L29;}return 9;}
EXPORT int fn_003D3598(Ctx*c){c->cur=0x3d3598u;fcnt[(0x3d3598u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d35b4u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D3308(c);if(e||(u32)R(31)!=0x3d35b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d35bcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d35bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d35c8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D35F8(c);if(e||(u32)R(31)!=0x3d35c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d35d4u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3d35d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D35E8(c);
RES:switch((u32)R(31)){case 0x3d35b4u:goto L7;case 0x3d35bcu:goto L9;case 0x3d35c8u:goto L12;case 0x3d35d4u:goto L15;case 0x3d35e8u:return fn_003D35E8(c);}return 9;}
EXPORT int fn_003D35E8(Ctx*c){c->cur=0x3d35e8u;fcnt[(0x3d35e8u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(16960)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(16960)));}
L3:{;}
return fn_003D35F8(c);
}
EXPORT int fn_003D35F8(Ctx*c){c->cur=0x3d35f8u;fcnt[(0x3d35f8u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(7256)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{W(2,R(4)+R(0));return 0;}
L6:{W(2,R(4)+R(0));}
L7:{;}
return fn_003D3618(c);
}
EXPORT int fn_003D3618(Ctx*c){c->cur=0x3d3618u;fcnt[(0x3d3618u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(7,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32(L32(c,(u32)R(7)+(u32)(4))));}
L4:{W(2,R(3)<(u64)(s64)(6));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L23;}goto L7;}
L6:{W(2,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)<<2));}
L8:{W(2,X32((u32)R(2)+(u32)(7728)));}
L9:{W(3,X32((u32)R(3)+(u32)R(2)));}
L10:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3d364cu:goto L13;case 0x3d3664u:goto L19;case 0x3d3674u:goto L23;}return dispatch(c,t);}
L12:{;}
L13:{W(6,R(5)+R(0));}
L14:{W(4,R(7)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d365cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d365cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(0)+(u32)(2)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L24;}goto L19;}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(6,R(5)+R(0));}
L20:{W(4,R(7)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d3674u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d3674u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D3680(c);
RES:switch((u32)R(31)){case 0x3d3634u:goto L7;case 0x3d364cu:goto L13;case 0x3d365cu:goto L17;case 0x3d3664u:goto L19;case 0x3d3674u:goto L23;case 0x3d3680u:return fn_003D3680(c);}return 9;}
EXPORT int fn_003D3680(Ctx*c){c->cur=0x3d3680u;fcnt[(0x3d3680u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d3694u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d3694u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(1)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D36A0(c);
RES:switch((u32)R(31)){case 0x3d3694u:goto L5;case 0x3d36a0u:return fn_003D36A0(c);}return 9;}
EXPORT int fn_003D36A0(Ctx*c){c->cur=0x3d36a0u;fcnt[(0x3d36a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d36b4u);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d36b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(4)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D36C0(c);
RES:switch((u32)R(31)){case 0x3d36b4u:goto L5;case 0x3d36c0u:return fn_003D36C0(c);}return 9;}
EXPORT int fn_003D36C0(Ctx*c){c->cur=0x3d36c0u;fcnt[(0x3d36c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d36d4u);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d36d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(5)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D36E0(c);
RES:switch((u32)R(31)){case 0x3d36d4u:goto L5;case 0x3d36e0u:return fn_003D36E0(c);}return 9;}
EXPORT int fn_003D36E0(Ctx*c){c->cur=0x3d36e0u;fcnt[(0x3d36e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{W(2,X32((u32)R(2)+(u32)(7752)));}
L4:{W(16,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(48),17);}
L6:{SQ(c,(u32)R(29)+(u32)(32),18);}
L7:{W(17,R(6)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(16),19);}
L9:{W(18,R(7)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{W(19,R(8)+R(0));}
L12:{W(4,X32((u32)R(16)+(u32)(16)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d371cu);S32(c,(u32)R(16)+(u32)(20),R(2)); {u32 s=(u32)R(29);int e=fn_0027DDD0(c);if(e||(u32)R(31)!=0x3d371cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L15:{W(3,X32(0x590000u));}
L16:{S32(c,(u32)R(16)+(u32)(24),R(17));}
L17:{W(3,X32((u32)R(3)+(u32)(7224)));}
L18:{S32(c,(u32)R(16)+(u32)(28),R(18));}
L19:{S32(c,(u32)R(16)+(u32)(32),R(19));}
L20:{W(2,R(16)+R(0));}
L21:{S32(c,(u32)R(16)+(u32)(20),R(3));}
L22:{LQ(c,(u32)R(29)+(u32)(64),16);}
L23:{LQ(c,(u32)R(29)+(u32)(48),17);}
L24:{LQ(c,(u32)R(29)+(u32)(32),18);}
L25:{LQ(c,(u32)R(29)+(u32)(16),19);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(80)));}
L29:{;}
return fn_003D3758(c);
RES:switch((u32)R(31)){case 0x3d371cu:goto L15;case 0x3d3754u:goto L29;}return 9;}
EXPORT int fn_003D3758(Ctx*c){c->cur=0x3d3758u;fcnt[(0x3d3758u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(28),R(6));}
L1:{S32(c,(u32)R(4)+(u32)(24),R(5));return 0;}
L2:{S32(c,(u32)R(4)+(u32)(24),R(5));}
L3:{;}
L4:{;}
L5:{;}
return fn_003D3770(c);
}
EXPORT int fn_003D3770(Ctx*c){c->cur=0x3d3770u;fcnt[(0x3d3770u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{W(29,X32((u32)R(29)+(u32)(32)));}
L3:{;}
L4:{W(29,X32((u32)R(29)+(u32)(32)));}
L5:{;}
return fn_003D3788(c);
}
EXPORT int fn_003D3788(Ctx*c){c->cur=0x3d3788u;fcnt[(0x3d3788u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32((u32)R(4)+(u32)(24)));}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{W(16,X32(L32(c,(u32)R(4)+(u32)(20))));}
L7:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;W(18,R(5)+R(0)); if(b){goto L25;}goto L9;}
L8:{W(18,R(5)+R(0));}
L9:{W(17,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d37b8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00284BD0(c);if(e||(u32)R(31)!=0x3d37b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(16)+R(0));}
L12:{W(5,R(2)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d37c4u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_001010A0(c);if(e||(u32)R(31)!=0x3d37c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(18)+R(0));}
L15:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;; if(b){goto L19;}goto L17;}
L16:{;}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32(L32(c,(u32)R(16)+(u32)(0)))); if(b){goto L23;}goto L19;}
L18:{W(16,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{int b=(s64)R(2)>0;if(++c->n>c->lim)return 1;if(b){W(16,X32(L32(c,(u32)R(16)+(u32)(4)))); goto L23;}goto L21;}
L20:{W(16,X32(L32(c,(u32)R(16)+(u32)(4))));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L26;}goto L23;}
L22:{W(2,R(16)+R(0));}
L23:{int b=R(16)!=R(17);if(++c->n>c->lim)return 1;; if(b){goto L10;}goto L25;}
L24:{;}
L25:{W(2,R(0)+R(0));}
L26:{LQ(c,(u32)R(29)+(u32)(48),16);}
L27:{LQ(c,(u32)R(29)+(u32)(32),17);}
L28:{LQ(c,(u32)R(29)+(u32)(16),18);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D3808(c);
RES:switch((u32)R(31)){case 0x3d37acu:goto L9;case 0x3d37b8u:goto L12;case 0x3d37c4u:goto L15;case 0x3d37ccu:goto L17;case 0x3d37d4u:goto L19;case 0x3d37dcu:goto L21;case 0x3d37e4u:goto L23;case 0x3d37ecu:goto L25;case 0x3d3808u:return fn_003D3808(c);}return 9;}
EXPORT int fn_003D3808(Ctx*c){c->cur=0x3d3808u;fcnt[(0x3d3808u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19688))));}
L4:{W(16,X32((u32)R(3)+(u32)(-19688)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(5,X32(0x590000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d3834u);W(5,X32((u32)R(5)+(u32)(7872))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3d3834u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(7872)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D3848(c);
RES:switch((u32)R(31)){case 0x3d3824u:goto L7;case 0x3d3834u:goto L11;case 0x3d3848u:return fn_003D3848(c);}return 9;}
EXPORT int fn_003D3848(Ctx*c){c->cur=0x3d3848u;fcnt[(0x3d3848u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x590000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32((u32)R(2)+(u32)(7752)));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(20),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(20),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d386cu);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3d386cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
return fn_003D3880(c);
RES:switch((u32)R(31)){case 0x3d3864u:goto L7;case 0x3d386cu:goto L9;case 0x3d3878u:goto L12;}return 9;}
EXPORT int fn_003D3880(Ctx*c){c->cur=0x3d3880u;fcnt[(0x3d3880u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(5,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(6)+R(0));}
L8:{W(5,X32((u32)R(5)+(u32)(7192)));}
L9:{W(6,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d38b0u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d38b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L23;}goto L14;}
L13:{W(5,R(17)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d38c0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D2EA0(c);if(e||(u32)R(31)!=0x3d38c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(16)+R(0));}
L16:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L23;}goto L18;}
L17:{W(5,X32(0x590000u));}
L18:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d38d4u);W(5,X32((u32)R(5)+(u32)(7200))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d38d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(5)+(u32)(7200)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L25;}goto L23;}
L22:{LQ(c,(u32)R(29)+(u32)(32),16);}
L23:{W(2,R(0)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
return fn_003D38F8(c);
RES:switch((u32)R(31)){case 0x3d38b0u:goto L12;case 0x3d38b8u:goto L14;case 0x3d38c0u:goto L16;case 0x3d38c8u:goto L18;case 0x3d38d4u:goto L21;case 0x3d38dcu:goto L23;case 0x3d38f4u:goto L29;}return 9;}
EXPORT int fn_003D38F8(Ctx*c){c->cur=0x3d38f8u;fcnt[(0x3d38f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(17,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),19);}
L5:{W(18,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(64),16);}
L7:{W(19,R(0)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{;}
L10:{W(16,R(0)+R(0));}
L11:{W(4,R(18)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d3930u);W(5,X32((u32)R(17)+(u32)R(16))); {u32 s=(u32)R(29);int e=fn_003CD0E0(c);if(e||(u32)R(31)!=0x3d3930u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(17)+(u32)R(16)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L24;}goto L16;}
L15:{W(16,X32((u32)R(16)+(u32)(1)));}
L16:{W(2,R(16)<(u64)(s64)(4));}
L17:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L12;}goto L19;}
L18:{W(4,R(18)+R(0));}
L19:{W(2,X32((u32)R(0)+(u32)(1)));}
L20:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(19,X32((u32)R(19)+(u32)(1))); if(b){goto L26;}goto L22;}
L21:{W(19,X32((u32)R(19)+(u32)(1)));}
L22:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L30;}goto L24;}
L23:{W(2,R(0)+R(0));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L20;}goto L26;}
L25:{W(2,R(0)+R(0));}
L26:{W(2,R(19)<(u64)(s64)(16));}
L27:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)+(u32)(4))); if(b){goto L10;}goto L29;}
L28:{W(17,X32((u32)R(17)+(u32)(4)));}
L29:{W(2,X32((u32)R(0)+(u32)(1)));}
L30:{LQ(c,(u32)R(29)+(u32)(64),16);}
L31:{LQ(c,(u32)R(29)+(u32)(48),17);}
L32:{LQ(c,(u32)R(29)+(u32)(32),18);}
L33:{LQ(c,(u32)R(29)+(u32)(16),19);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L35:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(80)));}
L37:{;}
return fn_003D3990(c);
RES:switch((u32)R(31)){case 0x3d3930u:goto L14;case 0x3d3938u:goto L16;case 0x3d3944u:goto L19;case 0x3d3950u:goto L22;case 0x3d3958u:goto L24;case 0x3d3960u:goto L26;case 0x3d396cu:goto L29;case 0x3d398cu:goto L37;}return 9;}
EXPORT int fn_003D3990(Ctx*c){c->cur=0x3d3990u;fcnt[(0x3d3990u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d39a4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D2FA0(c);if(e||(u32)R(31)!=0x3d39a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D39B0(c);
RES:switch((u32)R(31)){case 0x3d39a4u:goto L5;case 0x3d39b0u:return fn_003D39B0(c);}return 9;}
EXPORT int fn_003D39B0(Ctx*c){c->cur=0x3d39b0u;fcnt[(0x3d39b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d39c4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D2FA0(c);if(e||(u32)R(31)!=0x3d39c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D39D0(c);
RES:switch((u32)R(31)){case 0x3d39c4u:goto L5;case 0x3d39d0u:return fn_003D39D0(c);}return 9;}
EXPORT int fn_003D39D0(Ctx*c){c->cur=0x3d39d0u;fcnt[(0x3d39d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),17);}
L2:{SQ(c,(u32)R(29)+(u32)(80),18);}
L3:{W(17,X32(0x5e0000u));}
L4:{SQ(c,(u32)R(29)+(u32)(48),20);}
L5:{W(18,R(17)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),22);}
L7:{W(20,R(4)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(112),16);}
L9:{W(22,R(5)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(64),19);}
L11:{SQ(c,(u32)R(29)+(u32)(32),21);}
L12:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L13:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d3a10u);W(16,X32(L32(c,(u32)R(22)+(u32)(60)))); {u32 s=(u32)R(29);int e=fn_003D4570(c);if(e||(u32)R(31)!=0x3d3a10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(16,X32(L32(c,(u32)R(22)+(u32)(60))));}
L16:{W(4,R(16)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3d3a1cu);W(5,X32((u32)R(2)+(u32)(28))); {u32 s=(u32)R(29);int e=fn_003E3788(c);if(e||(u32)R(31)!=0x3d3a1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,X32((u32)R(2)+(u32)(28)));}
L19:{W(16,R(2)+R(0));}
L20:{W(5,X32((u32)R(17)+(u32)(17184)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d3a2cu);W(4,X32((u32)R(16)+(u32)(80))); {u32 s=(u32)R(29);int e=fn_003D4580(c);if(e||(u32)R(31)!=0x3d3a2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(16)+(u32)(80)));}
L23:{W(17,R(2)+R(0));}
L24:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;if(b){W(19,X32(L32(c,(u32)R(16)+(u32)(60)))); goto L37;}goto L26;}
L25:{W(19,X32(L32(c,(u32)R(16)+(u32)(60))));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3d3a40u);W(4,X32(L32(c,(u32)R(20)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D4570(c);if(e||(u32)R(31)!=0x3d3a40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L28:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d3a4cu);W(16,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003D4570(c);if(e||(u32)R(31)!=0x3d3a4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(16,X32(L32(c,(u32)R(2)+(u32)(24))));}
L31:{W(4,R(17)+R(0));}
L32:{W(5,R(16)+R(0));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3d3a5cu);W(6,X32((u32)R(2)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D4558(c);if(e||(u32)R(31)!=0x3d3a5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(6,X32((u32)R(2)+(u32)(8)));}
L35:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(20)+R(0)); if(b){goto L78;}goto L37;}
L36:{W(4,R(20)+R(0));}
L37:{int b=R(19)!=R(0);if(++c->n>c->lim)return 1;W(21,X32((u32)R(16)+(u32)(100))); if(b){goto L57;}goto L39;}
L38:{W(21,X32((u32)R(16)+(u32)(100)));}
L39:{if(++c->n>c->lim)return 1;W(31,0x3d3a74u);; {u32 s=(u32)R(29);int e=fn_003DFB00(c);if(e||(u32)R(31)!=0x3d3a74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{;}
L41:{if(++c->n>c->lim)return 1;W(31,0x3d3a7cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d3a7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,R(2)+R(0));}
L43:{W(8,R(2)+R(0));}
L44:{W(1,X32(0x3f800000u));}
L45:{c->f[0]=(u32)R(1);}
L46:{W(4,R(0)+R(0));}
L47:{W(3,R(8)+R(0));}
L48:{S32(c,(u32)R(3)+(u32)(0),c->f[0]);}
L49:{W(4,X32((u32)R(4)+(u32)(1)));}
L50:{W(2,R(4)<(u64)(s64)(16));}
L51:{;}
L52:{;}
L53:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(4))); if(b){goto L48;}goto L55;}
L54:{W(3,X32((u32)R(3)+(u32)(4)));}
L55:{S32(c,(u32)R(16)+(u32)(60),R(8));}
L56:{W(19,R(8)+R(0));}
L57:{if(++c->n>c->lim)return 1;W(31,0x3d3abcu);W(18,X32((u32)R(18)+(u32)(17184))); {u32 s=(u32)R(29);int e=fn_003D4140(c);if(e||(u32)R(31)!=0x3d3abcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L59;}
L58:{W(18,X32((u32)R(18)+(u32)(17184)));}
L59:{if(++c->n>c->lim)return 1;W(31,0x3d3ac4u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d3ac4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L61;}
L60:{W(4,R(2)+R(0));}
L61:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L62:{if(++c->n>c->lim)return 1;W(31,0x3d3ad0u);W(17,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D4570(c);if(e||(u32)R(31)!=0x3d3ad0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(17,R(2)+R(0));}
L64:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L65:{if(++c->n>c->lim)return 1;W(31,0x3d3adcu);W(16,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003D4570(c);if(e||(u32)R(31)!=0x3d3adcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L67;}
L66:{W(16,X32(L32(c,(u32)R(2)+(u32)(24))));}
L67:{W(4,R(17)+R(0));}
L68:{W(5,R(18)+R(0));}
L69:{W(6,R(16)+R(0));}
L70:{W(7,X32((u32)R(2)+(u32)(8)));}
L71:{if(++c->n>c->lim)return 1;W(31,0x3d3af4u);W(8,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003D44E0(c);if(e||(u32)R(31)!=0x3d3af4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L73;}
L72:{W(8,R(19)+R(0));}
L73:{W(5,R(2)+R(0));}
L74:{W(4,R(21)+R(0));}
L75:{if(++c->n>c->lim)return 1;W(31,0x3d3b04u);W(6,X32((u32)R(5)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_00283D98(c);if(e||(u32)R(31)!=0x3d3b04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L77;}
L76:{W(6,X32((u32)R(5)+(u32)(16)));}
L77:{W(4,R(20)+R(0));}
L78:{W(6,R(22)+R(0));}
L79:{if(++c->n>c->lim)return 1;W(31,0x3d3b14u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d3b14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L81;}
L80:{W(5,R(0)+R(0));}
L81:{LQ(c,(u32)R(29)+(u32)(112),16);}
L82:{LQ(c,(u32)R(29)+(u32)(96),17);}
L83:{LQ(c,(u32)R(29)+(u32)(80),18);}
L84:{LQ(c,(u32)R(29)+(u32)(64),19);}
L85:{LQ(c,(u32)R(29)+(u32)(48),20);}
L86:{LQ(c,(u32)R(29)+(u32)(32),21);}
L87:{LQ(c,(u32)R(29)+(u32)(16),22);}
L88:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L89:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L90:{W(29,X32((u32)R(29)+(u32)(128)));}
L91:{;}
return fn_003D3B40(c);
RES:switch((u32)R(31)){case 0x3d3a10u:goto L16;case 0x3d3a1cu:goto L19;case 0x3d3a2cu:goto L23;case 0x3d3a38u:goto L26;case 0x3d3a40u:goto L28;case 0x3d3a4cu:goto L31;case 0x3d3a5cu:goto L35;case 0x3d3a64u:goto L37;case 0x3d3a6cu:goto L39;case 0x3d3a74u:goto L41;case 0x3d3a7cu:goto L43;case 0x3d3aacu:goto L55;case 0x3d3abcu:goto L59;case 0x3d3ac4u:goto L61;case 0x3d3ad0u:goto L64;case 0x3d3adcu:goto L67;case 0x3d3af4u:goto L73;case 0x3d3b04u:goto L77;case 0x3d3b14u:goto L81;case 0x3d3b3cu:goto L91;}return 9;}
EXPORT int fn_003D3B40(Ctx*c){c->cur=0x3d3b40u;fcnt[(0x3d3b40u-0x100000u)>>2]++;
L0:{W(9,R(4)+R(0));}
L1:{W(2,X32(L32(c,(u32)R(9)+(u32)(24))));}
L2:{W(1,X32(0x3f800000u));}
L3:{c->f[1]=(u32)R(1);}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L11;}goto L6;}
L5:{;}
L6:{c->f[1]=(u32)R(6);}
L7:{c->f[1]=ui((float)(s32)c->f[1]);}
L8:{c->f[0]=(u32)R(2);}
L9:{c->f[0]=ui((float)(s32)c->f[0]);}
L10:{c->f[1]=fdiv(c->f[1],c->f[0]);}
L11:{W(1,X32(0x3b800000u));}
L12:{W(1,R(1)|32897ull);}
L13:{c->f[3]=(u32)R(1);}
L14:{W(7,R(0)+R(0));}
L15:{W(6,R(0)+R(0));}
L16:{W(2,X32(L32(c,(u32)R(9)+(u32)(28))));}
L17:{W(5,X32((u32)R(6)<<2));}
L18:{W(4,X32(L32(c,(u32)R(9)+(u32)(32))));}
L19:{W(8,R(5)+R(0));}
L20:{W(2,X32((u32)R(2)+(u32)R(6)));}
L21:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L22:{W(2,R(4)+R(0));}
L23:{c->f[0]=(u32)R(3);}
L24:{c->f[0]=ui((float)(s32)c->f[0]);}
L25:{W(4,X32((u32)R(4)+(u32)R(5)));}
L26:{c->f[0]=fmul(c->f[0],c->f[3]);}
L27:{c->f[2]=L32(c,(u32)R(4)+(u32)(0));}
L28:{c->cc=fl(c->f[2])<fl(c->f[0]);}
L29:{;}
L30:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){c->f[2]=fsub(c->f[2],c->f[1]); goto L36;}goto L32;}
L31:{c->f[2]=fsub(c->f[2],c->f[1]);}
L32:{c->f[2]=fadd(c->f[2],c->f[1]);}
L33:{c->cc=fl(c->f[0])<=fl(c->f[2]);}
L34:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L38;}goto L36;}
L35:{;}
L36:{c->cc=fl(c->f[2])<=fl(c->f[0]);}
L37:{;}
L38:{int b=!c->cc;if(++c->n>c->lim)return 1;W(3,X32((u32)R(2)+(u32)R(8))); if(b){goto L42;}goto L40;}
L39:{W(3,X32((u32)R(2)+(u32)R(8)));}
L40:{c->f[2]=c->f[0];}
L41:{W(7,X32((u32)R(7)+(u32)(1)));}
L42:{W(6,X32((u32)R(6)+(u32)(1)));}
L43:{W(2,R(6)<(u64)(s64)(16));}
L44:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(3)+(u32)(0),c->f[2]); if(b){goto L16;}goto L46;}
L45:{S32(c,(u32)R(3)+(u32)(0),c->f[2]);}
L46:{W(2,R(7)^16ull);}
L47:{W(2,R(2)<(u64)(s64)(1));return 0;}
L48:{W(2,R(2)<(u64)(s64)(1));}
L49:{;}
L50:{W(29,X32((u32)R(29)+(u32)(16)));}
L51:{;}
L52:{W(29,X32((u32)R(29)+(u32)(112)));}
L53:{;}
L54:{W(29,X32((u32)R(29)+(u32)(16)));}
L55:{;}
L56:{W(29,X32((u32)R(29)+(u32)(16)));}
L57:{;}
L58:{W(29,X32((u32)R(29)+(u32)(112)));}
L59:{;}
return fn_003D3C30(c);
}
EXPORT int fn_003D3C30(Ctx*c){c->cur=0x3d3c30u;fcnt[(0x3d3c30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),17);}
L2:{SQ(c,(u32)R(29)+(u32)(64),18);}
L3:{W(17,R(0)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),19);}
L5:{W(18,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(96),16);}
L7:{W(19,R(5)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(32),20);}
L9:{W(5,X32(0x590000u));}
L10:{SQ(c,(u32)R(29)+(u32)(16),21);}
L11:{W(5,X32((u32)R(5)+(u32)(8144)));}
L12:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d3c6cu);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d3c6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L22;}goto L17;}
L16:{;}
L17:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L18:{W(17,X32((u32)R(0)+(u32)(1)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L20:{W(2,X32((u32)R(2)+(u32)(1)));}
L21:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L22:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L51;}goto L24;}
L23:{W(16,R(0)+R(0));}
L24:{W(21,X32(0x590000u));}
L25:{W(20,X32((u32)R(0)+(u32)(1)));}
L26:{W(2,R(16)<(u64)(s64)(16));}
L27:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(19)+(u32)R(16))); if(b){goto L41;}goto L29;}
L28:{W(2,X32((u32)R(19)+(u32)R(16)));}
L29:{W(17,R(0)+R(0));}
L30:{W(5,L8(c,(u32)R(2)+(u32)(0)));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3d3cb4u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003CD108(c);if(e||(u32)R(31)!=0x3d3cb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,R(18)+R(0));}
L33:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L39;}goto L35;}
L34:{;}
L35:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3d3cc8u);W(5,X32((u32)R(21)+(u32)(8136))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d3cc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(5,X32((u32)R(21)+(u32)(8136)));}
L38:{if(R(2)!=0){W(17,R(20));}}
L39:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L26;}goto L41;}
L40:{W(16,X32((u32)R(16)+(u32)(1)));}
L41:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L51;}goto L43;}
L42:{W(5,X32(0x590000u));}
L43:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L44:{W(5,X32((u32)R(5)+(u32)(8152)));}
L45:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L46:{W(2,X32((u32)R(2)+(u32)(-1)));}
L47:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L48:{if(++c->n>c->lim)return 1;W(31,0x3d3cf8u);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d3cf8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L50:{W(17,R(0)<R(2));}
L51:{W(2,R(17)+R(0));}
L52:{LQ(c,(u32)R(29)+(u32)(96),16);}
L53:{LQ(c,(u32)R(29)+(u32)(80),17);}
L54:{LQ(c,(u32)R(29)+(u32)(64),18);}
L55:{LQ(c,(u32)R(29)+(u32)(48),19);}
L56:{LQ(c,(u32)R(29)+(u32)(32),20);}
L57:{LQ(c,(u32)R(29)+(u32)(16),21);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L59:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(112)));}
L61:{;}
return fn_003D3D28(c);
RES:switch((u32)R(31)){case 0x3d3c6cu:goto L15;case 0x3d3c74u:goto L17;case 0x3d3c90u:goto L24;case 0x3d3ca4u:goto L29;case 0x3d3cb4u:goto L33;case 0x3d3cbcu:goto L35;case 0x3d3cc8u:goto L38;case 0x3d3cd4u:goto L41;case 0x3d3cdcu:goto L43;case 0x3d3cf8u:goto L50;case 0x3d3d24u:goto L61;}return 9;}
EXPORT int fn_003D3D28(Ctx*c){c->cur=0x3d3d28u;fcnt[(0x3d3d28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(144),16);}
L3:{SQ(c,(u32)R(29)+(u32)(128),17);}
L4:{SQ(c,(u32)R(29)+(u32)(112),18);}
L5:{SQ(c,(u32)R(29)+(u32)(96),19);}
L6:{SQ(c,(u32)R(29)+(u32)(80),20);}
L7:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L91;}goto L9;}
L8:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L9:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(18,X32(0x590000u)); if(b){goto L79;}goto L11;}
L10:{W(18,X32(0x590000u));}
L11:{W(16,X32(0x5e0000u));}
L12:{W(18,X32((u32)R(18)+(u32)(8368)));}
L13:{W(16,X32((u32)R(16)+(u32)(17120)));}
L14:{W(4,R(18)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d3d6cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d3d6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(19,X32(0x5e0000u));}
L18:{W(4,X32(0x590000u));}
L19:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L20:{W(4,X32((u32)R(4)+(u32)(8392)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d3d84u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d3d84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{W(20,X32((u32)R(29)+(u32)(16)));}
L24:{W(5,R(29)+R(0));}
L25:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L26:{W(7,X32((u32)R(0)+(u32)(16)));}
L27:{W(8,X32((u32)R(0)+(u32)(8)));}
L28:{W(4,R(16)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d3da4u);W(6,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d3da4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(20)+R(0));}
L31:{W(4,X32(0x590000u));}
L32:{W(5,R(0)+R(0));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3d3db4u);W(4,X32((u32)R(4)+(u32)(8416))); {u32 s=(u32)R(29);int e=fn_003A34E8(c);if(e||(u32)R(31)!=0x3d3db4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32((u32)R(4)+(u32)(8416)));}
L35:{W(17,X32(0x5e0000u));}
L36:{W(5,X32(0x590000u));}
L37:{W(4,X32((u32)R(29)+(u32)(32)));}
L38:{W(17,X32((u32)R(17)+(u32)(17192)));}
L39:{W(5,X32((u32)R(5)+(u32)(8016)));}
L40:{W(6,R(0)+R(0));}
L41:{if(++c->n>c->lim)return 1;W(31,0x3d3dd4u);S32(c,(u32)R(19)+(u32)(17184),R(2)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d3dd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{S32(c,(u32)R(19)+(u32)(17184),R(2));}
L43:{W(5,X32(0x590000u));}
L44:{W(4,X32((u32)R(29)+(u32)(48)));}
L45:{W(5,X32((u32)R(5)+(u32)(8024)));}
L46:{if(++c->n>c->lim)return 1;W(31,0x3d3de8u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d3de8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(6,R(0)+R(0));}
L48:{W(5,X32((u32)R(29)+(u32)(32)));}
L49:{W(6,X32((u32)R(29)+(u32)(48)));}
L50:{W(7,X32((u32)R(0)+(u32)(32)));}
L51:{W(8,X32((u32)R(0)+(u32)(8)));}
L52:{if(++c->n>c->lim)return 1;W(31,0x3d3e00u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d3e00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(4,R(17)+R(0));}
L54:{W(4,X32((u32)R(29)+(u32)(32)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d3e0cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d3e0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(5,X32((u32)R(0)+(u32)(2)));}
L57:{W(2,X32(0x590000u));}
L58:{W(16,X32(0x5e0000u));}
L59:{W(2,X32((u32)R(2)+(u32)(8320)));}
L60:{W(4,R(18)+R(0));}
L61:{W(16,X32((u32)R(16)+(u32)(17280)));}
L62:{W(5,R(0)+R(0));}
L63:{if(++c->n>c->lim)return 1;W(31,0x3d3e2cu);S32(c,(u32)R(17)+(u32)(60),R(2)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d3e2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L65;}
L64:{S32(c,(u32)R(17)+(u32)(60),R(2));}
L65:{W(4,X32(0x590000u));}
L66:{W(5,R(0)+R(0));}
L67:{W(4,X32((u32)R(4)+(u32)(8440)));}
L68:{if(++c->n>c->lim)return 1;W(31,0x3d3e40u);S64(c,(u32)R(29)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d3e40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L70:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L71:{W(4,R(16)+R(0));}
L72:{W(6,R(20)+R(0));}
L73:{W(5,R(29)+R(0));}
L74:{W(7,X32((u32)R(0)+(u32)(36)));}
L75:{if(++c->n>c->lim)return 1;W(31,0x3d3e5cu);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d3e5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L77;}
L76:{W(8,X32((u32)R(0)+(u32)(8)));}
L77:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(144),16); if(b){goto L92;}goto L79;}
L78:{LQ(c,(u32)R(29)+(u32)(144),16);}
L79:{W(4,X32(0x5e0000u));}
L80:{W(5,X32((u32)R(0)+(u32)(2)));}
L81:{if(++c->n>c->lim)return 1;W(31,0x3d3e74u);W(4,X32((u32)R(4)+(u32)(17280))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d3e74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L83;}
L82:{W(4,X32((u32)R(4)+(u32)(17280)));}
L83:{W(4,X32(0x5e0000u));}
L84:{W(5,X32((u32)R(0)+(u32)(2)));}
L85:{if(++c->n>c->lim)return 1;W(31,0x3d3e84u);W(4,X32((u32)R(4)+(u32)(17192))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d3e84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L87;}
L86:{W(4,X32((u32)R(4)+(u32)(17192)));}
L87:{W(4,X32(0x5e0000u));}
L88:{W(5,X32((u32)R(0)+(u32)(2)));}
L89:{if(++c->n>c->lim)return 1;W(31,0x3d3e94u);W(4,X32((u32)R(4)+(u32)(17120))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d3e94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L91;}
L90:{W(4,X32((u32)R(4)+(u32)(17120)));}
L91:{LQ(c,(u32)R(29)+(u32)(144),16);}
L92:{LQ(c,(u32)R(29)+(u32)(128),17);}
L93:{LQ(c,(u32)R(29)+(u32)(112),18);}
L94:{LQ(c,(u32)R(29)+(u32)(96),19);}
L95:{LQ(c,(u32)R(29)+(u32)(80),20);}
L96:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L97:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L98:{W(29,X32((u32)R(29)+(u32)(160)));}
L99:{;}
return fn_003D3EB8(c);
RES:switch((u32)R(31)){case 0x3d3d4cu:goto L9;case 0x3d3d54u:goto L11;case 0x3d3d6cu:goto L17;case 0x3d3d84u:goto L23;case 0x3d3da4u:goto L31;case 0x3d3db4u:goto L35;case 0x3d3dd4u:goto L43;case 0x3d3de8u:goto L48;case 0x3d3e00u:goto L54;case 0x3d3e0cu:goto L57;case 0x3d3e2cu:goto L65;case 0x3d3e40u:goto L70;case 0x3d3e5cu:goto L77;case 0x3d3e64u:goto L79;case 0x3d3e74u:goto L83;case 0x3d3e84u:goto L87;case 0x3d3e94u:goto L91;case 0x3d3eb4u:goto L99;}return 9;}
EXPORT int fn_003D3EB8(Ctx*c){c->cur=0x3d3eb8u;fcnt[(0x3d3eb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d3ec8u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d3ec8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D3ED8(c);
RES:switch((u32)R(31)){case 0x3d3ec8u:goto L4;case 0x3d3ed4u:goto L7;}return 9;}
EXPORT int fn_003D3ED8(Ctx*c){c->cur=0x3d3ed8u;fcnt[(0x3d3ed8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8792))));}
L4:{W(16,X32((u32)R(3)+(u32)(8792)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d3efcu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d3efcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(8472)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d3f14u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d3f14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D3F28(c);
RES:switch((u32)R(31)){case 0x3d3ef4u:goto L7;case 0x3d3efcu:goto L9;case 0x3d3f14u:goto L15;case 0x3d3f28u:return fn_003D3F28(c);}return 9;}
EXPORT int fn_003D3F28(Ctx*c){c->cur=0x3d3f28u;fcnt[(0x3d3f28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d3f48u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3d3f48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d3f5cu);; {u32 s=(u32)R(29);int e=fn_003D41C0(c);if(e||(u32)R(31)!=0x3d3f5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d3f68u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d3f68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003D3F80(c);
RES:switch((u32)R(31)){case 0x3d3f48u:goto L8;case 0x3d3f54u:goto L11;case 0x3d3f5cu:goto L13;case 0x3d3f68u:goto L16;case 0x3d3f7cu:goto L21;}return 9;}
EXPORT int fn_003D3F80(Ctx*c){c->cur=0x3d3f80u;fcnt[(0x3d3f80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8808))));}
L4:{W(16,X32((u32)R(3)+(u32)(8808)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d3fa4u);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3d3fa4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(8512)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d3fbcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d3fbcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D3FD8(c);
RES:switch((u32)R(31)){case 0x3d3f9cu:goto L7;case 0x3d3fa4u:goto L9;case 0x3d3fbcu:goto L15;case 0x3d3fd0u:goto L20;}return 9;}
EXPORT int fn_003D3FD8(Ctx*c){c->cur=0x3d3fd8u;fcnt[(0x3d3fd8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d4004u);; {u32 s=(u32)R(29);int e=fn_003D4090(c);if(e||(u32)R(31)!=0x3d4004u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d4010u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d4010u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D4020(c);
RES:switch((u32)R(31)){case 0x3d3ffcu:goto L9;case 0x3d4004u:goto L11;case 0x3d4010u:goto L14;case 0x3d4020u:return fn_003D4020(c);}return 9;}
EXPORT int fn_003D4020(Ctx*c){c->cur=0x3d4020u;fcnt[(0x3d4020u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8824))));}
L4:{W(16,X32((u32)R(3)+(u32)(8824)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d4044u);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3d4044u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(8552)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d405cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d405cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
L24:{c->f[0]=fmul(c->f[0],c->f[1]);}
L25:{;}
L26:{W(29,X32((u32)R(29)+(u32)(16)));}
L27:{;}
return fn_003D4090(c);
RES:switch((u32)R(31)){case 0x3d403cu:goto L7;case 0x3d4044u:goto L9;case 0x3d405cu:goto L15;case 0x3d4070u:goto L20;}return 9;}
EXPORT int fn_003D4090(Ctx*c){c->cur=0x3d4090u;fcnt[(0x3d4090u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17120)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17120)));}
L3:{;}
return fn_003D40A0(c);
}
EXPORT int fn_003D40A0(Ctx*c){c->cur=0x3d40a0u;fcnt[(0x3d40a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(7752)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(20),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d40ccu);; {u32 s=(u32)R(29);int e=fn_003D4140(c);if(e||(u32)R(31)!=0x3d40ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d40d8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d40d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D40E8(c);
RES:switch((u32)R(31)){case 0x3d40c4u:goto L9;case 0x3d40ccu:goto L11;case 0x3d40d8u:goto L14;case 0x3d40e8u:return fn_003D40E8(c);}return 9;}
EXPORT int fn_003D40E8(Ctx*c){c->cur=0x3d40e8u;fcnt[(0x3d40e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8840))));}
L4:{W(16,X32((u32)R(3)+(u32)(8840)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d410cu);; {u32 s=(u32)R(29);int e=fn_003D3808(c);if(e||(u32)R(31)!=0x3d410cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(8592)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19688)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d4124u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d4124u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D4140(c);
RES:switch((u32)R(31)){case 0x3d4104u:goto L7;case 0x3d410cu:goto L9;case 0x3d4124u:goto L15;case 0x3d4138u:goto L20;}return 9;}
EXPORT int fn_003D4140(Ctx*c){c->cur=0x3d4140u;fcnt[(0x3d4140u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17280)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17280)));}
L3:{;}
return fn_003D4150(c);
}
EXPORT int fn_003D4150(Ctx*c){c->cur=0x3d4150u;fcnt[(0x3d4150u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d4160u);; {u32 s=(u32)R(29);int e=fn_003D41C0(c);if(e||(u32)R(31)!=0x3d4160u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d4168u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d4168u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d4170u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D41D0(c);if(e||(u32)R(31)!=0x3d4170u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D4180(c);
RES:switch((u32)R(31)){case 0x3d4160u:goto L4;case 0x3d4168u:goto L6;case 0x3d4170u:goto L8;case 0x3d417cu:goto L11;}return 9;}
EXPORT int fn_003D4180(Ctx*c){c->cur=0x3d4180u;fcnt[(0x3d4180u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d4190u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d4190u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D41A0(c);
RES:switch((u32)R(31)){case 0x3d4190u:goto L4;case 0x3d419cu:goto L7;}return 9;}
EXPORT int fn_003D41A0(Ctx*c){c->cur=0x3d41a0u;fcnt[(0x3d41a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d41b0u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d41b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D41C0(c);
RES:switch((u32)R(31)){case 0x3d41b0u:goto L4;case 0x3d41bcu:goto L7;}return 9;}
EXPORT int fn_003D41C0(Ctx*c){c->cur=0x3d41c0u;fcnt[(0x3d41c0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17192)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17192)));}
L3:{;}
return fn_003D41D0(c);
}
EXPORT int fn_003D41D0(Ctx*c){c->cur=0x3d41d0u;fcnt[(0x3d41d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d41e4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d41e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(2,X32((u32)R(0)+(u32)(1000)));}
L7:{W(3,X32((u32)R(3)+(u32)(8256)));}
L8:{W(5,X32(0x590000u));}
L9:{W(5,X32((u32)R(5)+(u32)(8048)));}
L10:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L11:{S32(c,(u32)R(16)+(u32)(24),R(2));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d4208u);W(4,X32((u32)R(16)+(u32)(28))); {u32 s=(u32)R(29);int e=fn_0027DDE0(c);if(e||(u32)R(31)!=0x3d4208u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)(28)));}
L14:{c->f[0]=(u32)R(0);}
L15:{W(6,X32((u32)R(16)+(u32)(8)));}
L16:{W(5,R(0)+R(0));}
L17:{;}
L18:{W(4,X32((u32)R(6)+(u32)R(5)));}
L19:{c->f[1]=cvtw(c->f[0]);}
L20:{W(3,X32(c->f[1]));}
L21:{W(5,X32((u32)R(5)+(u32)(1)));}
L22:{W(2,R(5)<(u64)(s64)(16));}
L23:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(4)+(u32)(0),R(3)); if(b){goto L18;}goto L25;}
L24:{S8(c,(u32)R(4)+(u32)(0),R(3));}
L25:{W(2,R(16)+R(0));}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{LQ(c,(u32)R(29)+(u32)(16),16);}
L28:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D4248(c);
RES:switch((u32)R(31)){case 0x3d41e4u:goto L5;case 0x3d4208u:goto L14;case 0x3d4234u:goto L25;case 0x3d4248u:return fn_003D4248(c);}return 9;}
EXPORT int fn_003D4248(Ctx*c){c->cur=0x3d4248u;fcnt[(0x3d4248u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d426cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d426cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L47;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d4280u);W(5,X32((u32)R(5)+(u32)(8064))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d4280u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(8064)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L47;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(8072)));}
L18:{W(4,R(16)+R(0));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L20:{W(6,X32((u32)R(17)+(u32)(24)));}
L21:{W(3,X32((u32)R(3)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d42a8u);S32(c,(u32)R(2)+(u32)(36),R(3)); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d42a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(2)+(u32)(36),R(3));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L47;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(4,R(16)+R(0));}
L27:{W(5,X32((u32)R(5)+(u32)(8088)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d42c0u);W(6,X32((u32)R(17)+(u32)(28))); {u32 s=(u32)R(29);int e=fn_003C7060(c);if(e||(u32)R(31)!=0x3d42c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(6,X32((u32)R(17)+(u32)(28)));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L47;}goto L32;}
L31:{W(5,X32(0x590000u));}
L32:{W(6,X32((u32)R(17)+(u32)(8)));}
L33:{W(5,X32((u32)R(5)+(u32)(8104)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d42d8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D4610(c);if(e||(u32)R(31)!=0x3d42d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,R(16)+R(0));}
L36:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L47;}goto L38;}
L37:{W(5,X32(0x590000u));}
L38:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L39:{W(5,X32((u32)R(5)+(u32)(8120)));}
L40:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L41:{W(2,X32((u32)R(2)+(u32)(-1)));}
L42:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d42fcu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d42fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L45:{W(3,X32((u32)R(0)+(u32)(1)));}
L46:{if(R(2)!=0){W(18,R(3));}}
L47:{W(2,R(18)+R(0));}
L48:{LQ(c,(u32)R(29)+(u32)(48),16);}
L49:{LQ(c,(u32)R(29)+(u32)(32),17);}
L50:{LQ(c,(u32)R(29)+(u32)(16),18);}
L51:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L52:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L53:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D4320(c);
RES:switch((u32)R(31)){case 0x3d426cu:goto L9;case 0x3d4274u:goto L11;case 0x3d4280u:goto L14;case 0x3d4288u:goto L16;case 0x3d42a8u:goto L24;case 0x3d42b0u:goto L26;case 0x3d42c0u:goto L30;case 0x3d42c8u:goto L32;case 0x3d42d8u:goto L36;case 0x3d42e0u:goto L38;case 0x3d42fcu:goto L45;case 0x3d4320u:return fn_003D4320(c);}return 9;}
EXPORT int fn_003D4320(Ctx*c){c->cur=0x3d4320u;fcnt[(0x3d4320u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d4344u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d4344u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L22;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d4354u);W(5,X32((u32)R(17)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d4354u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(17)+(u32)(24)));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L22;}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d4364u);W(5,X32((u32)R(17)+(u32)(28))); {u32 s=(u32)R(29);int e=fn_003C7140(c);if(e||(u32)R(31)!=0x3d4364u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(17)+(u32)(28)));}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L22;}goto L19;}
L18:{W(4,R(16)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d4374u);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D4688(c);if(e||(u32)R(31)!=0x3d4374u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(17)+(u32)(8)));}
L21:{W(18,R(0)<R(2));}
L22:{W(2,R(18)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(48),16);}
L24:{LQ(c,(u32)R(29)+(u32)(32),17);}
L25:{LQ(c,(u32)R(29)+(u32)(16),18);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(64)));}
L29:{;}
return fn_003D4398(c);
RES:switch((u32)R(31)){case 0x3d4344u:goto L9;case 0x3d434cu:goto L11;case 0x3d4354u:goto L13;case 0x3d435cu:goto L15;case 0x3d4364u:goto L17;case 0x3d436cu:goto L19;case 0x3d4374u:goto L21;case 0x3d4394u:goto L29;}return 9;}
EXPORT int fn_003D4398(Ctx*c){c->cur=0x3d4398u;fcnt[(0x3d4398u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d43b4u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D4090(c);if(e||(u32)R(31)!=0x3d43b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d43bcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d43bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d43c8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D43F8(c);if(e||(u32)R(31)!=0x3d43c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d43d4u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3d43d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D43E8(c);
RES:switch((u32)R(31)){case 0x3d43b4u:goto L7;case 0x3d43bcu:goto L9;case 0x3d43c8u:goto L12;case 0x3d43d4u:goto L15;case 0x3d43e8u:return fn_003D43E8(c);}return 9;}
EXPORT int fn_003D43E8(Ctx*c){c->cur=0x3d43e8u;fcnt[(0x3d43e8u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17192)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17192)));}
L3:{;}
return fn_003D43F8(c);
}
EXPORT int fn_003D43F8(Ctx*c){c->cur=0x3d43f8u;fcnt[(0x3d43f8u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(8192)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{W(2,R(4)+R(0));return 0;}
L6:{W(2,R(4)+R(0));}
L7:{;}
return fn_003D4418(c);
}
EXPORT int fn_003D4418(Ctx*c){c->cur=0x3d4418u;fcnt[(0x3d4418u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(7,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32(L32(c,(u32)R(7)+(u32)(4))));}
L4:{W(2,R(3)<(u64)(s64)(6));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L23;}goto L7;}
L6:{W(2,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)<<2));}
L8:{W(2,X32((u32)R(2)+(u32)(8640)));}
L9:{W(3,X32((u32)R(3)+(u32)R(2)));}
L10:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3d444cu:goto L13;case 0x3d4464u:goto L19;case 0x3d4474u:goto L23;}return dispatch(c,t);}
L12:{;}
L13:{W(6,R(5)+R(0));}
L14:{W(4,R(7)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d445cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d445cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(0)+(u32)(2)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L24;}goto L19;}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(6,R(5)+R(0));}
L20:{W(4,R(7)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d4474u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d4474u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D4480(c);
RES:switch((u32)R(31)){case 0x3d4434u:goto L7;case 0x3d444cu:goto L13;case 0x3d445cu:goto L17;case 0x3d4464u:goto L19;case 0x3d4474u:goto L23;case 0x3d4480u:return fn_003D4480(c);}return 9;}
EXPORT int fn_003D4480(Ctx*c){c->cur=0x3d4480u;fcnt[(0x3d4480u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d4494u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d4494u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(1)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D44A0(c);
RES:switch((u32)R(31)){case 0x3d4494u:goto L5;case 0x3d44a0u:return fn_003D44A0(c);}return 9;}
EXPORT int fn_003D44A0(Ctx*c){c->cur=0x3d44a0u;fcnt[(0x3d44a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d44b4u);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d44b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(4)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D44C0(c);
RES:switch((u32)R(31)){case 0x3d44b4u:goto L5;case 0x3d44c0u:return fn_003D44C0(c);}return 9;}
EXPORT int fn_003D44C0(Ctx*c){c->cur=0x3d44c0u;fcnt[(0x3d44c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d44d4u);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d44d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(5)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D44E0(c);
RES:switch((u32)R(31)){case 0x3d44d4u:goto L5;case 0x3d44e0u:return fn_003D44E0(c);}return 9;}
EXPORT int fn_003D44E0(Ctx*c){c->cur=0x3d44e0u;fcnt[(0x3d44e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{W(2,X32((u32)R(2)+(u32)(7752)));}
L4:{W(16,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(48),17);}
L6:{SQ(c,(u32)R(29)+(u32)(32),18);}
L7:{W(17,R(6)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(16),19);}
L9:{W(18,R(7)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{W(19,R(8)+R(0));}
L12:{W(4,X32((u32)R(16)+(u32)(16)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d451cu);S32(c,(u32)R(16)+(u32)(20),R(2)); {u32 s=(u32)R(29);int e=fn_0027DDD0(c);if(e||(u32)R(31)!=0x3d451cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L15:{W(3,X32(0x590000u));}
L16:{S32(c,(u32)R(16)+(u32)(24),R(17));}
L17:{W(3,X32((u32)R(3)+(u32)(8160)));}
L18:{S32(c,(u32)R(16)+(u32)(28),R(18));}
L19:{S32(c,(u32)R(16)+(u32)(32),R(19));}
L20:{W(2,R(16)+R(0));}
L21:{S32(c,(u32)R(16)+(u32)(20),R(3));}
L22:{LQ(c,(u32)R(29)+(u32)(64),16);}
L23:{LQ(c,(u32)R(29)+(u32)(48),17);}
L24:{LQ(c,(u32)R(29)+(u32)(32),18);}
L25:{LQ(c,(u32)R(29)+(u32)(16),19);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(80)));}
L29:{;}
return fn_003D4558(c);
RES:switch((u32)R(31)){case 0x3d451cu:goto L15;case 0x3d4554u:goto L29;}return 9;}
EXPORT int fn_003D4558(Ctx*c){c->cur=0x3d4558u;fcnt[(0x3d4558u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(28),R(6));}
L1:{S32(c,(u32)R(4)+(u32)(24),R(5));return 0;}
L2:{S32(c,(u32)R(4)+(u32)(24),R(5));}
L3:{;}
L4:{;}
L5:{;}
return fn_003D4570(c);
}
EXPORT int fn_003D4570(Ctx*c){c->cur=0x3d4570u;fcnt[(0x3d4570u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{W(29,X32((u32)R(29)+(u32)(32)));}
L3:{;}
return fn_003D4580(c);
}
EXPORT int fn_003D4580(Ctx*c){c->cur=0x3d4580u;fcnt[(0x3d4580u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32((u32)R(4)+(u32)(24)));}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{W(16,X32(L32(c,(u32)R(4)+(u32)(20))));}
L7:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;W(18,R(5)+R(0)); if(b){goto L25;}goto L9;}
L8:{W(18,R(5)+R(0));}
L9:{W(17,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d45b0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00284BD0(c);if(e||(u32)R(31)!=0x3d45b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(16)+R(0));}
L12:{W(5,R(2)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d45bcu);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_001010A0(c);if(e||(u32)R(31)!=0x3d45bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(18)+R(0));}
L15:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;; if(b){goto L19;}goto L17;}
L16:{;}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32(L32(c,(u32)R(16)+(u32)(0)))); if(b){goto L23;}goto L19;}
L18:{W(16,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{int b=(s64)R(2)>0;if(++c->n>c->lim)return 1;if(b){W(16,X32(L32(c,(u32)R(16)+(u32)(4)))); goto L23;}goto L21;}
L20:{W(16,X32(L32(c,(u32)R(16)+(u32)(4))));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L26;}goto L23;}
L22:{W(2,R(16)+R(0));}
L23:{int b=R(16)!=R(17);if(++c->n>c->lim)return 1;; if(b){goto L10;}goto L25;}
L24:{;}
L25:{W(2,R(0)+R(0));}
L26:{LQ(c,(u32)R(29)+(u32)(48),16);}
L27:{LQ(c,(u32)R(29)+(u32)(32),17);}
L28:{LQ(c,(u32)R(29)+(u32)(16),18);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(64)));}
L32:{W(29,X32((u32)R(29)+(u32)(32)));}
L33:{;}
L34:{W(29,X32((u32)R(29)+(u32)(16)));}
L35:{;}
return fn_003D4610(c);
RES:switch((u32)R(31)){case 0x3d45a4u:goto L9;case 0x3d45b0u:goto L12;case 0x3d45bcu:goto L15;case 0x3d45c4u:goto L17;case 0x3d45ccu:goto L19;case 0x3d45d4u:goto L21;case 0x3d45dcu:goto L23;case 0x3d45e4u:goto L25;case 0x3d4600u:goto L32;}return 9;}
EXPORT int fn_003D4610(Ctx*c){c->cur=0x3d4610u;fcnt[(0x3d4610u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(5,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(6)+R(0));}
L8:{W(5,X32((u32)R(5)+(u32)(8128)));}
L9:{W(6,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d4640u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d4640u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L23;}goto L14;}
L13:{W(5,R(17)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d4650u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D3C30(c);if(e||(u32)R(31)!=0x3d4650u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(16)+R(0));}
L16:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L23;}goto L18;}
L17:{W(5,X32(0x590000u));}
L18:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d4664u);W(5,X32((u32)R(5)+(u32)(8136))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d4664u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(5)+(u32)(8136)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L25;}goto L23;}
L22:{LQ(c,(u32)R(29)+(u32)(32),16);}
L23:{W(2,R(0)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
return fn_003D4688(c);
RES:switch((u32)R(31)){case 0x3d4640u:goto L12;case 0x3d4648u:goto L14;case 0x3d4650u:goto L16;case 0x3d4658u:goto L18;case 0x3d4664u:goto L21;case 0x3d466cu:goto L23;case 0x3d4684u:goto L29;}return 9;}
EXPORT int fn_003D4688(Ctx*c){c->cur=0x3d4688u;fcnt[(0x3d4688u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(0)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(18,R(4)+R(0));}
L8:{W(4,R(18)+R(0));}
L9:{;}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d46b8u);W(5,X32((u32)R(17)+(u32)R(16))); {u32 s=(u32)R(29);int e=fn_003CD130(c);if(e||(u32)R(31)!=0x3d46b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,X32((u32)R(17)+(u32)R(16)));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L16;}goto L14;}
L13:{W(16,X32((u32)R(16)+(u32)(1)));}
L14:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L20;}goto L16;}
L15:{W(2,R(0)+R(0));}
L16:{W(2,R(16)<(u64)(s64)(16));}
L17:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L10;}goto L19;}
L18:{W(4,R(18)+R(0));}
L19:{W(2,X32((u32)R(0)+(u32)(1)));}
L20:{LQ(c,(u32)R(29)+(u32)(48),16);}
L21:{LQ(c,(u32)R(29)+(u32)(32),17);}
L22:{LQ(c,(u32)R(29)+(u32)(16),18);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D46F0(c);
RES:switch((u32)R(31)){case 0x3d46b8u:goto L12;case 0x3d46c0u:goto L14;case 0x3d46c8u:goto L16;case 0x3d46d4u:goto L19;case 0x3d46f0u:return fn_003D46F0(c);}return 9;}
EXPORT int fn_003D46F0(Ctx*c){c->cur=0x3d46f0u;fcnt[(0x3d46f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d4704u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D3D28(c);if(e||(u32)R(31)!=0x3d4704u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D4710(c);
RES:switch((u32)R(31)){case 0x3d4704u:goto L5;case 0x3d4710u:return fn_003D4710(c);}return 9;}
EXPORT int fn_003D4710(Ctx*c){c->cur=0x3d4710u;fcnt[(0x3d4710u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d4724u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D3D28(c);if(e||(u32)R(31)!=0x3d4724u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D4730(c);
RES:switch((u32)R(31)){case 0x3d4724u:goto L5;case 0x3d4730u:return fn_003D4730(c);}return 9;}
EXPORT int fn_003D4730(Ctx*c){c->cur=0x3d4730u;fcnt[(0x3d4730u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-368)));}
L1:{SQ(c,(u32)R(29)+(u32)(320),18);}
L2:{SQ(c,(u32)R(29)+(u32)(288),20);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(352),16);}
L5:{W(20,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(336),17);}
L7:{SQ(c,(u32)R(29)+(u32)(304),19);}
L8:{S64(c,(u32)R(29)+(u32)(256),R(31));}
L9:{SQ(c,(u32)R(29)+(u32)(272),21);}
L10:{W(21,X32(L32(c,(u32)R(18)+(u32)(4))));}
L11:{;}
L12:{W(3,X32(L32(c,(u32)R(18)+(u32)(4))));}
L13:{W(2,R(3)<(u64)(s64)(6));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L141;}goto L16;}
L15:{W(2,X32(0x590000u));}
L16:{W(3,X32((u32)R(3)<<2));}
L17:{W(2,X32((u32)R(2)+(u32)(9008)));}
L18:{W(3,X32((u32)R(3)+(u32)R(2)));}
L19:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L20:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3d4788u:goto L22;case 0x3d4840u:goto L68;case 0x3d489cu:goto L91;case 0x3d48d0u:goto L104;case 0x3d4964u:goto L141;}return dispatch(c,t);}
L21:{;}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d4790u);W(4,X32((u32)R(20)+(u32)(64))); {u32 s=(u32)R(29);int e=fn_003D5400(c);if(e||(u32)R(31)!=0x3d4790u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32((u32)R(20)+(u32)(64)));}
L24:{int b=R(2)!=R(18);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(4)))); goto L142;}goto L26;}
L25:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3d47a0u);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D53F0(c);if(e||(u32)R(31)!=0x3d47a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L28:{W(4,X32((u32)R(2)+(u32)(16)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d47acu);W(16,X32(L32(c,(u32)R(20)+(u32)(60)))); {u32 s=(u32)R(29);int e=fn_00282120(c);if(e||(u32)R(31)!=0x3d47acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(16,X32(L32(c,(u32)R(20)+(u32)(60))));}
L31:{W(4,X32(L32(c,(u32)R(16)+(u32)(136))));}
L32:{if(++c->n>c->lim)return 1;W(31,0x3d47b8u);W(5,L64(c,(u32)R(2)+(u32)(0))); {u32 s=(u32)R(29);int e=fn_003D5428(c);if(e||(u32)R(31)!=0x3d47b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(5,L64(c,(u32)R(2)+(u32)(0)));}
L34:{W(3,R(2)+R(0));}
L35:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(20),R(3)); if(b){goto L98;}goto L37;}
L36:{S32(c,(u32)R(18)+(u32)(20),R(3));}
L37:{W(2,L16(c,(u32)R(3)+(u32)(34)));}
L38:{W(2,X32((u32)R(2)+(u32)(1)));}
L39:{S16(c,(u32)R(3)+(u32)(34),R(2));}
L40:{W(3,X32(L32(c,(u32)R(20)+(u32)(4))));}
L41:{W(19,X32(L32(c,(u32)R(3)+(u32)(68))));}
L42:{int b=R(19)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(18)+(u32)(20)))); if(b){goto L58;}goto L44;}
L43:{W(2,X32(L32(c,(u32)R(18)+(u32)(20))));}
L44:{W(3,X32(L32(c,(u32)R(20)+(u32)(60))));}
L45:{W(19,R(29)+R(0));}
L46:{W(16,X32(L32(c,(u32)R(3)+(u32)(264))));}
L47:{W(4,X32(L32(c,(u32)R(2)+(u32)(40))));}
L48:{W(17,X32((u32)R(16)>>1));}
L49:{W(16,R(16)&1ull);}
L50:{if(++c->n>c->lim)return 1;W(31,0x3d4800u);W(17,R(17)&1ull); {u32 s=(u32)R(29);int e=fn_003C11E8(c);if(e||(u32)R(31)!=0x3d4800u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(17,R(17)&1ull);}
L52:{W(4,R(2)+R(0));}
L53:{W(6,R(16)+R(0));}
L54:{W(7,R(17)+R(0));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d4814u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003C4088(c);if(e||(u32)R(31)!=0x3d4814u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(5,R(29)+R(0));}
L57:{W(2,X32(L32(c,(u32)R(18)+(u32)(20))));}
L58:{W(4,R(19)+R(0));}
L59:{W(5,X32((u32)R(0)+(u32)(1)));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3d4828u);W(6,X32(L32(c,(u32)R(2)+(u32)(40)))); {u32 s=(u32)R(29);int e=fn_003E8668(c);if(e||(u32)R(31)!=0x3d4828u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{W(6,X32(L32(c,(u32)R(2)+(u32)(40))));}
L62:{W(5,X32(L32(c,(u32)R(18)+(u32)(16))));}
L63:{W(4,R(2)+R(0));}
L64:{if(++c->n>c->lim)return 1;W(31,0x3d4838u);S32(c,(u32)R(18)+(u32)(24),R(2)); {u32 s=(u32)R(29);int e=fn_003EA1A8(c);if(e||(u32)R(31)!=0x3d4838u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{S32(c,(u32)R(18)+(u32)(24),R(2));}
L66:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L99;}goto L68;}
L67:{W(4,R(18)+R(0));}
L68:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L69:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(18)+R(0)); goto L75;}goto L71;}
L70:{W(4,R(18)+R(0));}
L71:{if(++c->n>c->lim)return 1;W(31,0x3d4854u);; {u32 s=(u32)R(29);int e=fn_003EA1A0(c);if(e||(u32)R(31)!=0x3d4854u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L73;}
L72:{;}
L73:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L77;}goto L75;}
L74:{W(4,R(18)+R(0));}
L75:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(5))); if(b){goto L100;}goto L77;}
L76:{W(5,X32((u32)R(0)+(u32)(5)));}
L77:{if(++c->n>c->lim)return 1;W(31,0x3d486cu);W(5,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003D4998(c);if(e||(u32)R(31)!=0x3d486cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L79;}
L78:{W(5,R(20)+R(0));}
L79:{W(4,R(18)+R(0));}
L80:{if(++c->n>c->lim)return 1;W(31,0x3d4878u);W(5,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003D5270(c);if(e||(u32)R(31)!=0x3d4878u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(5,R(20)+R(0));}
L82:{W(4,R(18)+R(0));}
L83:{W(5,R(20)+R(0));}
L84:{if(++c->n>c->lim)return 1;W(31,0x3d4888u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D52B8(c);if(e||(u32)R(31)!=0x3d4888u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L86;}
L85:{W(6,R(0)+R(0));}
L86:{W(4,R(18)+R(0));}
L87:{if(++c->n>c->lim)return 1;W(31,0x3d4894u);W(5,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003D5358(c);if(e||(u32)R(31)!=0x3d4894u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L89;}
L88:{W(5,R(20)+R(0));}
L89:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(18)+(u32)(4)))); if(b){goto L142;}goto L91;}
L90:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L91:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L92:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(18)+R(0)); goto L99;}goto L94;}
L93:{W(4,R(18)+R(0));}
L94:{if(++c->n>c->lim)return 1;W(31,0x3d48b0u);; {u32 s=(u32)R(29);int e=fn_003EA1A0(c);if(e||(u32)R(31)!=0x3d48b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L96;}
L95:{;}
L96:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(4)))); goto L142;}goto L98;}
L97:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L98:{W(4,R(18)+R(0));}
L99:{W(5,X32((u32)R(0)+(u32)(2)));}
L100:{if(++c->n>c->lim)return 1;W(31,0x3d48c8u);W(6,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d48c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L102;}
L101:{W(6,R(20)+R(0));}
L102:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(18)+(u32)(4)))); if(b){goto L142;}goto L104;}
L103:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L104:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L105:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(18)+R(0)); goto L138;}goto L107;}
L106:{W(4,R(18)+R(0));}
L107:{if(++c->n>c->lim)return 1;W(31,0x3d48e4u);; {u32 s=(u32)R(29);int e=fn_003EA1A0(c);if(e||(u32)R(31)!=0x3d48e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L109;}
L108:{;}
L109:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L118;}goto L111;}
L110:{;}
L111:{W(2,X32(L32(c,(u32)R(18)+(u32)(28))));}
L112:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L118;}goto L114;}
L113:{;}
L114:{if(++c->n>c->lim)return 1;W(31,0x3d4900u);W(4,X32(L32(c,(u32)R(18)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003EA080(c);if(e||(u32)R(31)!=0x3d4900u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L116;}
L115:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L116:{W(2,X32((u32)R(0)+(u32)(1)));}
L117:{S32(c,(u32)R(18)+(u32)(28),R(2));}
L118:{if(++c->n>c->lim)return 1;W(31,0x3d4910u);W(4,X32(L32(c,(u32)R(18)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003EA1A0(c);if(e||(u32)R(31)!=0x3d4910u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L120;}
L119:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L120:{W(3,X32((u32)R(0)+(u32)(3)));}
L121:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(4)))); goto L142;}goto L123;}
L122:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L123:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L124:{if(++c->n>c->lim)return 1;W(31,0x3d4928u);S32(c,(u32)R(18)+(u32)(28),R(0)); {u32 s=(u32)R(29);int e=fn_003EA090(c);if(e||(u32)R(31)!=0x3d4928u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L126;}
L125:{S32(c,(u32)R(18)+(u32)(28),R(0));}
L126:{W(3,X32(L32(c,(u32)R(18)+(u32)(20))));}
L127:{W(4,R(18)+R(0));}
L128:{S32(c,(u32)R(18)+(u32)(24),R(0));}
L129:{W(5,R(0)+R(0));}
L130:{W(6,R(20)+R(0));}
L131:{W(2,L16(c,(u32)R(3)+(u32)(34)));}
L132:{W(2,X32((u32)R(2)+(u32)(-1)));}
L133:{S16(c,(u32)R(3)+(u32)(34),R(2));}
L134:{if(++c->n>c->lim)return 1;W(31,0x3d4950u);S32(c,(u32)R(18)+(u32)(20),R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d4950u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L136;}
L135:{S32(c,(u32)R(18)+(u32)(20),R(0));}
L136:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(18)+(u32)(4)))); if(b){goto L142;}goto L138;}
L137:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L138:{W(5,R(0)+R(0));}
L139:{if(++c->n>c->lim)return 1;W(31,0x3d4964u);W(6,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d4964u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L141;}
L140:{W(6,R(20)+R(0));}
L141:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L142:{int b=R(21)!=R(2);if(++c->n>c->lim)return 1;W(21,R(2)+R(0)); if(b){goto L12;}goto L144;}
L143:{W(21,R(2)+R(0));}
L144:{LQ(c,(u32)R(29)+(u32)(352),16);}
L145:{LQ(c,(u32)R(29)+(u32)(336),17);}
L146:{LQ(c,(u32)R(29)+(u32)(320),18);}
L147:{LQ(c,(u32)R(29)+(u32)(304),19);}
L148:{LQ(c,(u32)R(29)+(u32)(288),20);}
L149:{LQ(c,(u32)R(29)+(u32)(272),21);}
L150:{W(31,L64(c,(u32)R(29)+(u32)(256)));}
L151:{W(29,X32((u32)R(29)+(u32)(368)));return 0;}
L152:{W(29,X32((u32)R(29)+(u32)(368)));}
L153:{;}
return fn_003D4998(c);
RES:switch((u32)R(31)){case 0x3d4770u:goto L16;case 0x3d4788u:goto L22;case 0x3d4790u:goto L24;case 0x3d4798u:goto L26;case 0x3d47a0u:goto L28;case 0x3d47acu:goto L31;case 0x3d47b8u:goto L34;case 0x3d47c4u:goto L37;case 0x3d47e0u:goto L44;case 0x3d4800u:goto L52;case 0x3d4814u:goto L57;case 0x3d4828u:goto L62;case 0x3d4838u:goto L66;case 0x3d4840u:goto L68;case 0x3d484cu:goto L71;case 0x3d4854u:goto L73;case 0x3d485cu:goto L75;case 0x3d4864u:goto L77;case 0x3d486cu:goto L79;case 0x3d4878u:goto L82;case 0x3d4888u:goto L86;case 0x3d4894u:goto L89;case 0x3d489cu:goto L91;case 0x3d48a8u:goto L94;case 0x3d48b0u:goto L96;case 0x3d48b8u:goto L98;case 0x3d48c8u:goto L102;case 0x3d48d0u:goto L104;case 0x3d48dcu:goto L107;case 0x3d48e4u:goto L109;case 0x3d48ecu:goto L111;case 0x3d48f8u:goto L114;case 0x3d4900u:goto L116;case 0x3d4910u:goto L120;case 0x3d491cu:goto L123;case 0x3d4928u:goto L126;case 0x3d4950u:goto L136;case 0x3d4958u:goto L138;case 0x3d4964u:goto L141;case 0x3d4970u:goto L144;case 0x3d4994u:goto L153;}return 9;}
EXPORT int fn_003D4998(Ctx*c){c->cur=0x3d4998u;fcnt[(0x3d4998u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-512)));}
L1:{SQ(c,(u32)R(29)+(u32)(496),16);}
L2:{SQ(c,(u32)R(29)+(u32)(480),17);}
L3:{SQ(c,(u32)R(29)+(u32)(464),18);}
L4:{W(17,R(5)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(448),R(31));}
L6:{W(18,R(4)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d49bcu);W(4,X32(L32(c,(u32)R(18)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003EA280(c);if(e||(u32)R(31)!=0x3d49bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d49c4u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C11E8(c);if(e||(u32)R(31)!=0x3d49c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(2)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d49ccu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C14B0(c);if(e||(u32)R(31)!=0x3d49ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,R(2)+R(0));}
L13:{W(16,R(2)+R(0));}
L14:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L15:{W(2,X32(L32(c,(u32)R(2)+(u32)(60))));}
L16:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(4)))); goto L37;}goto L18;}
L17:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L18:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(4,R(0)+R(0)); if(b){goto L32;}goto L20;}
L19:{W(4,R(0)+R(0));}
L20:{W(5,R(2)+R(0));}
L21:{W(3,R(29)+R(0));}
L22:{S32(c,(u32)R(3)+(u32)(4),R(4));}
L23:{c->f[0]=L32(c,(u32)R(3)+(u32)(0));}
L24:{W(4,X32((u32)R(4)+(u32)(1)));}
L25:{c->f[1]=L32(c,(u32)R(5)+(u32)(0));}
L26:{W(2,R(4)<R(16));}
L27:{W(5,X32((u32)R(5)+(u32)(4)));}
L28:{c->f[0]=fmul(c->f[0],c->f[1]);}
L29:{S32(c,(u32)R(3)+(u32)(0),c->f[0]);}
L30:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(8))); if(b){goto L22;}goto L32;}
L31:{W(3,X32((u32)R(3)+(u32)(8)));}
L32:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L33:{W(5,R(29)+R(0));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d4a28u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003EA330(c);if(e||(u32)R(31)!=0x3d4a28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(16)+R(0));}
L36:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L37:{W(10,X32(L32(c,(u32)R(2)+(u32)(64))));}
L38:{int b=R(10)==R(0);if(++c->n>c->lim)return 1;W(6,R(0)+R(0)); if(b){goto L70;}goto L40;}
L39:{W(6,R(0)+R(0));}
L40:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(29)+(u32)(128))); if(b){goto L67;}goto L42;}
L41:{W(5,X32((u32)R(29)+(u32)(128)));}
L42:{W(13,X32((u32)R(0)+(u32)(20)));}
L43:{W(14,X32((u32)R(29)+(u32)(144)));}
L44:{W(12,R(5)+R(0));}
L45:{W(11,X32((u32)R(0)+(u32)(20)));}
L46:{muls(c,(u32)R(6),(u32)R(13));W(2,c->lo);}
L47:{;}
L48:{W(8,R(0)+R(0));}
L49:{W(9,X32((u32)R(6)+(u32)(1)));}
L50:{W(3,X32((u32)R(2)+(u32)R(14)));}
L51:{muls(c,(u32)R(6),(u32)R(11));W(2,c->lo);}
L52:{S32(c,(u32)R(3)+(u32)(0),R(6));}
L53:{W(7,X32((u32)R(2)+(u32)R(12)));}
L54:{W(2,X32((u32)R(6)<<4));}
L55:{W(4,X32((u32)R(10)+(u32)R(2)));}
L56:{c->f[0]=L32(c,(u32)R(4)+(u32)(0));}
L57:{W(8,X32((u32)R(8)+(u32)(1)));}
L58:{W(4,X32((u32)R(4)+(u32)(4)));}
L59:{W(2,R(8)<(u64)(s64)(4));}
L60:{S32(c,(u32)R(7)+(u32)(0),c->f[0]);}
L61:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(4))); if(b){goto L56;}goto L63;}
L62:{W(7,X32((u32)R(7)+(u32)(4)));}
L63:{W(6,R(9)+R(0));}
L64:{W(2,R(6)<R(16));}
L65:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;muls(c,(u32)R(6),(u32)R(13));W(2,c->lo); if(b){goto L48;}goto L67;}
L66:{muls(c,(u32)R(6),(u32)R(13));W(2,c->lo);}
L67:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L68:{if(++c->n>c->lim)return 1;W(31,0x3d4ab0u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003EA2B8(c);if(e||(u32)R(31)!=0x3d4ab0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{W(6,R(16)+R(0));}
L70:{W(2,X32(L32(c,(u32)R(17)+(u32)(60))));}
L71:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L72:{c->f[0]=L32(c,(u32)R(17)+(u32)(0));}
L73:{c->f[12]=L32(c,(u32)R(2)+(u32)(16));}
L74:{W(2,X32(L32(c,(u32)R(3)+(u32)(24))));}
L75:{c->f[12]=fmul(c->f[12],c->f[0]);}
L76:{c->f[1]=L32(c,(u32)R(3)+(u32)(20));}
L77:{c->f[0]=L32(c,(u32)R(2)+(u32)(0));}
L78:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L79:{c->f[12]=fmul(c->f[12],c->f[0]);}
L80:{if(++c->n>c->lim)return 1;W(31,0x3d4ae0u);c->f[12]=fmul(c->f[12],c->f[1]); {u32 s=(u32)R(29);int e=fn_003EA2B0(c);if(e||(u32)R(31)!=0x3d4ae0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{c->f[12]=fmul(c->f[12],c->f[1]);}
L82:{LQ(c,(u32)R(29)+(u32)(496),16);}
L83:{LQ(c,(u32)R(29)+(u32)(480),17);}
L84:{LQ(c,(u32)R(29)+(u32)(464),18);}
L85:{W(31,L64(c,(u32)R(29)+(u32)(448)));}
L86:{W(29,X32((u32)R(29)+(u32)(512)));return 0;}
L87:{W(29,X32((u32)R(29)+(u32)(512)));}
L88:{W(29,X32((u32)R(29)+(u32)(16)));}
L89:{;}
L90:{W(29,X32((u32)R(29)+(u32)(112)));}
L91:{;}
L92:{W(29,X32((u32)R(29)+(u32)(16)));}
L93:{;}
L94:{W(29,X32((u32)R(29)+(u32)(16)));}
L95:{;}
L96:{W(29,X32((u32)R(29)+(u32)(112)));}
L97:{;}
return fn_003D4B20(c);
RES:switch((u32)R(31)){case 0x3d49bcu:goto L9;case 0x3d49c4u:goto L11;case 0x3d49ccu:goto L13;case 0x3d49e0u:goto L18;case 0x3d49e8u:goto L20;case 0x3d4a18u:goto L32;case 0x3d4a28u:goto L36;case 0x3d4a38u:goto L40;case 0x3d4a40u:goto L42;case 0x3d4a94u:goto L63;case 0x3d4aa4u:goto L67;case 0x3d4ab0u:goto L70;case 0x3d4ae0u:goto L82;case 0x3d4af8u:goto L88;}return 9;}
EXPORT int fn_003D4B20(Ctx*c){c->cur=0x3d4b20u;fcnt[(0x3d4b20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(17352)));}
L9:{W(4,X32((u32)R(4)+(u32)(9224)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d4b50u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d4b50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(9248)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d4b64u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d4b64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(32)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d4b80u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d4b80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(17416)));}
L28:{W(5,X32((u32)R(5)+(u32)(8928)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d4b9cu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d4b9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(8936)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d4bb0u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d4bb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(32)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d4bc8u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d4bc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d4bd4u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d4bd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(9176)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d4bf4u);W(4,X32((u32)R(4)+(u32)(17416))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d4bf4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(17416)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d4c04u);W(4,X32((u32)R(4)+(u32)(17352))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d4c04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(17352)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003D4C18(c);
RES:switch((u32)R(31)){case 0x3d4b34u:goto L5;case 0x3d4b3cu:goto L7;case 0x3d4b50u:goto L12;case 0x3d4b64u:goto L17;case 0x3d4b80u:goto L24;case 0x3d4b9cu:goto L31;case 0x3d4bb0u:goto L36;case 0x3d4bc8u:goto L42;case 0x3d4bd4u:goto L45;case 0x3d4be4u:goto L49;case 0x3d4bf4u:goto L53;case 0x3d4c04u:goto L57;case 0x3d4c14u:goto L61;}return 9;}
EXPORT int fn_003D4C18(Ctx*c){c->cur=0x3d4c18u;fcnt[(0x3d4c18u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d4c28u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d4c28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D4C38(c);
RES:switch((u32)R(31)){case 0x3d4c28u:goto L4;case 0x3d4c34u:goto L7;}return 9;}
EXPORT int fn_003D4C38(Ctx*c){c->cur=0x3d4c38u;fcnt[(0x3d4c38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8856))));}
L4:{W(16,X32((u32)R(3)+(u32)(8856)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d4c5cu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d4c5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(9264)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d4c74u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d4c74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D4C88(c);
RES:switch((u32)R(31)){case 0x3d4c54u:goto L7;case 0x3d4c5cu:goto L9;case 0x3d4c74u:goto L15;case 0x3d4c88u:return fn_003D4C88(c);}return 9;}
EXPORT int fn_003D4C88(Ctx*c){c->cur=0x3d4c88u;fcnt[(0x3d4c88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d4ca8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3d4ca8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d4cbcu);; {u32 s=(u32)R(29);int e=fn_003D4E20(c);if(e||(u32)R(31)!=0x3d4cbcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d4cc8u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d4cc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003D4CE0(c);
RES:switch((u32)R(31)){case 0x3d4ca8u:goto L8;case 0x3d4cb4u:goto L11;case 0x3d4cbcu:goto L13;case 0x3d4cc8u:goto L16;case 0x3d4cdcu:goto L21;}return 9;}
EXPORT int fn_003D4CE0(Ctx*c){c->cur=0x3d4ce0u;fcnt[(0x3d4ce0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8872))));}
L4:{W(16,X32((u32)R(3)+(u32)(8872)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d4d04u);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3d4d04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(9296)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d4d1cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d4d1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(48)));}
L23:{;}
return fn_003D4D40(c);
RES:switch((u32)R(31)){case 0x3d4cfcu:goto L7;case 0x3d4d04u:goto L9;case 0x3d4d1cu:goto L15;case 0x3d4d30u:goto L20;}return 9;}
EXPORT int fn_003D4D40(Ctx*c){c->cur=0x3d4d40u;fcnt[(0x3d4d40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8888))));}
L4:{W(16,X32((u32)R(3)+(u32)(8888)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d4d64u);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3d4d64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(9320)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d4d7cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d4d7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003D4DA0(c);
RES:switch((u32)R(31)){case 0x3d4d5cu:goto L7;case 0x3d4d64u:goto L9;case 0x3d4d7cu:goto L15;case 0x3d4d90u:goto L20;}return 9;}
EXPORT int fn_003D4DA0(Ctx*c){c->cur=0x3d4da0u;fcnt[(0x3d4da0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17352)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17352)));}
L3:{;}
return fn_003D4DB0(c);
}
EXPORT int fn_003D4DB0(Ctx*c){c->cur=0x3d4db0u;fcnt[(0x3d4db0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d4dc0u);; {u32 s=(u32)R(29);int e=fn_003D4E20(c);if(e||(u32)R(31)!=0x3d4dc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d4dc8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d4dc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d4dd0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D4E30(c);if(e||(u32)R(31)!=0x3d4dd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D4DE0(c);
RES:switch((u32)R(31)){case 0x3d4dc0u:goto L4;case 0x3d4dc8u:goto L6;case 0x3d4dd0u:goto L8;case 0x3d4ddcu:goto L11;}return 9;}
EXPORT int fn_003D4DE0(Ctx*c){c->cur=0x3d4de0u;fcnt[(0x3d4de0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d4df0u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d4df0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D4E00(c);
RES:switch((u32)R(31)){case 0x3d4df0u:goto L4;case 0x3d4dfcu:goto L7;}return 9;}
EXPORT int fn_003D4E00(Ctx*c){c->cur=0x3d4e00u;fcnt[(0x3d4e00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d4e10u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d4e10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D4E20(c);
RES:switch((u32)R(31)){case 0x3d4e10u:goto L4;case 0x3d4e1cu:goto L7;}return 9;}
EXPORT int fn_003D4E20(Ctx*c){c->cur=0x3d4e20u;fcnt[(0x3d4e20u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17416)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17416)));}
L3:{;}
return fn_003D4E30(c);
}
EXPORT int fn_003D4E30(Ctx*c){c->cur=0x3d4e30u;fcnt[(0x3d4e30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d4e48u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d4e48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(16,R(4)+R(0));}
L6:{W(17,X32((u32)R(16)+(u32)(16)));}
L7:{W(3,X32(0x590000u));}
L8:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L9:{W(3,X32((u32)R(3)+(u32)(9112)));}
L10:{W(5,X32(0x590000u));}
L11:{W(4,R(29)+R(0));}
L12:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L13:{W(6,R(0)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d4e70u);W(5,X32((u32)R(5)+(u32)(8896))); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d4e70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,X32((u32)R(5)+(u32)(8896)));}
L16:{W(5,R(29)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3d4e7cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003D5468(c);if(e||(u32)R(31)!=0x3d4e7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,R(17)+R(0));}
L19:{W(4,R(29)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3d4e88u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d4e88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(5,X32((u32)R(0)+(u32)(2)));}
L22:{W(2,L64(c,(u32)R(17)+(u32)(8)));}
L23:{W(3,X32((u32)R(0)+(u32)(-2)));}
L24:{W(6,X32((u32)R(0)+(u32)(-1)));}
L25:{W(6,R(6)<<32);}
L26:{W(6,R(6)|1ull);}
L27:{W(4,X32((u32)R(16)+(u32)(28)));}
L28:{W(2,R(2)&R(3));}
L29:{W(5,R(0)+R(0));}
L30:{W(2,R(2)&R(6));}
L31:{W(6,X32((u32)R(0)+(u32)(4)));}
L32:{if(++c->n>c->lim)return 1;W(31,0x3d4eb8u);S64(c,(u32)R(17)+(u32)(8),R(2)); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x3d4eb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{S64(c,(u32)R(17)+(u32)(8),R(2));}
L34:{W(2,R(16)+R(0));}
L35:{LQ(c,(u32)R(29)+(u32)(32),17);}
L36:{LQ(c,(u32)R(29)+(u32)(48),16);}
L37:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L38:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L39:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D4ED0(c);
RES:switch((u32)R(31)){case 0x3d4e48u:goto L6;case 0x3d4e70u:goto L16;case 0x3d4e7cu:goto L19;case 0x3d4e88u:goto L22;case 0x3d4eb8u:goto L34;case 0x3d4ed0u:return fn_003D4ED0(c);}return 9;}
EXPORT int fn_003D4ED0(Ctx*c){c->cur=0x3d4ed0u;fcnt[(0x3d4ed0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d4ef4u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d4ef4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d4f08u);W(5,X32((u32)R(5)+(u32)(8952))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d4f08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(8952)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(8960)));}
L18:{W(4,R(16)+R(0));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L20:{W(6,X32((u32)R(17)+(u32)(8)));}
L21:{W(3,X32((u32)R(3)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d4f30u);S32(c,(u32)R(2)+(u32)(36),R(3)); {u32 s=(u32)R(29);int e=fn_003C51F8(c);if(e||(u32)R(31)!=0x3d4f30u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(2)+(u32)(36),R(3));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(6,X32((u32)R(17)+(u32)(16)));}
L27:{W(5,X32((u32)R(5)+(u32)(8976)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d4f48u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D54B8(c);if(e||(u32)R(31)!=0x3d4f48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,R(16)+R(0));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L32;}
L31:{W(5,X32(0x590000u));}
L32:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L33:{W(5,X32((u32)R(5)+(u32)(8992)));}
L34:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L35:{W(2,X32((u32)R(2)+(u32)(-1)));}
L36:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L37:{if(++c->n>c->lim)return 1;W(31,0x3d4f6cu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d4f6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L39:{W(3,X32((u32)R(0)+(u32)(1)));}
L40:{if(R(2)!=0){W(18,R(3));}}
L41:{W(2,R(18)+R(0));}
L42:{LQ(c,(u32)R(29)+(u32)(48),16);}
L43:{LQ(c,(u32)R(29)+(u32)(32),17);}
L44:{LQ(c,(u32)R(29)+(u32)(16),18);}
L45:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L46:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L47:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D4F90(c);
RES:switch((u32)R(31)){case 0x3d4ef4u:goto L9;case 0x3d4efcu:goto L11;case 0x3d4f08u:goto L14;case 0x3d4f10u:goto L16;case 0x3d4f30u:goto L24;case 0x3d4f38u:goto L26;case 0x3d4f48u:goto L30;case 0x3d4f50u:goto L32;case 0x3d4f6cu:goto L39;case 0x3d4f90u:return fn_003D4F90(c);}return 9;}
EXPORT int fn_003D4F90(Ctx*c){c->cur=0x3d4f90u;fcnt[(0x3d4f90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d4fb4u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d4fb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L18;}goto L11;}
L10:{W(4,R(17)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d4fc4u);W(5,X32((u32)R(16)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CD058(c);if(e||(u32)R(31)!=0x3d4fc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(16)+(u32)(8)));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(16)+(u32)(16))); if(b){goto L18;}goto L15;}
L14:{W(4,X32((u32)R(16)+(u32)(16)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d4fd4u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C4A10(c);if(e||(u32)R(31)!=0x3d4fd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(17)+R(0));}
L17:{W(18,R(0)<R(2));}
L18:{W(2,R(18)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003D4FF8(c);
RES:switch((u32)R(31)){case 0x3d4fb4u:goto L9;case 0x3d4fbcu:goto L11;case 0x3d4fc4u:goto L13;case 0x3d4fccu:goto L15;case 0x3d4fd4u:goto L17;case 0x3d4ff4u:goto L25;}return 9;}
EXPORT int fn_003D4FF8(Ctx*c){c->cur=0x3d4ff8u;fcnt[(0x3d4ff8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
return fn_003D5000(c);
}
EXPORT int fn_003D5000(Ctx*c){c->cur=0x3d5000u;fcnt[(0x3d5000u-0x100000u)>>2]++;
L0:{SQ(c,(u32)R(29)+(u32)(16),17);}
L1:{W(16,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d5014u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D4DA0(c);if(e||(u32)R(31)!=0x3d5014u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(17,R(5)+R(0));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d501cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d501cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,R(2)+R(0));}
L7:{W(5,R(16)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3d5028u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D5058(c);if(e||(u32)R(31)!=0x3d5028u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,R(2)+R(0));}
L10:{W(4,R(17)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d5034u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3d5034u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,R(2)+R(0));}
L13:{LQ(c,(u32)R(29)+(u32)(32),16);}
L14:{LQ(c,(u32)R(29)+(u32)(16),17);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D5048(c);
RES:switch((u32)R(31)){case 0x3d5014u:goto L5;case 0x3d501cu:goto L7;case 0x3d5028u:goto L10;case 0x3d5034u:goto L13;case 0x3d5048u:return fn_003D5048(c);}return 9;}
EXPORT int fn_003D5048(Ctx*c){c->cur=0x3d5048u;fcnt[(0x3d5048u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17416)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17416)));}
L3:{;}
return fn_003D5058(c);
}
EXPORT int fn_003D5058(Ctx*c){c->cur=0x3d5058u;fcnt[(0x3d5058u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(9048)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{W(2,R(4)+R(0));}
L6:{S32(c,(u32)R(4)+(u32)(16),R(0));}
L7:{S32(c,(u32)R(4)+(u32)(20),R(0));}
L8:{S32(c,(u32)R(4)+(u32)(24),R(0));}
L9:{S32(c,(u32)R(4)+(u32)(28),R(0));return 0;}
L10:{S32(c,(u32)R(4)+(u32)(28),R(0));}
L11:{;}
return fn_003D5088(c);
}
EXPORT int fn_003D5088(Ctx*c){c->cur=0x3d5088u;fcnt[(0x3d5088u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d50b4u);; {u32 s=(u32)R(29);int e=fn_003D4DA0(c);if(e||(u32)R(31)!=0x3d50b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d50c0u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d50c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D50D0(c);
RES:switch((u32)R(31)){case 0x3d50acu:goto L9;case 0x3d50b4u:goto L11;case 0x3d50c0u:goto L14;case 0x3d50d0u:return fn_003D50D0(c);}return 9;}
EXPORT int fn_003D50D0(Ctx*c){c->cur=0x3d50d0u;fcnt[(0x3d50d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));}
L3:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L11;}goto L5;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(4)+(u32)(16),R(0)); goto L7;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(16),R(0));}
L7:{W(6,R(5)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3d50f8u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d50f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(5,X32((u32)R(0)+(u32)(1)));}
L10:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L11:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
return fn_003D5108(c);
RES:switch((u32)R(31)){case 0x3d50e4u:goto L5;case 0x3d50ecu:goto L7;case 0x3d50f8u:goto L10;case 0x3d5104u:goto L13;}return 9;}
EXPORT int fn_003D5108(Ctx*c){c->cur=0x3d5108u;fcnt[(0x3d5108u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L6:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L33;}goto L8;}
L7:{W(17,R(5)+R(0));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(16)+R(0)); goto L34;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d513cu);; {u32 s=(u32)R(29);int e=fn_003D4998(c);if(e||(u32)R(31)!=0x3d513cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d5148u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003D5270(c);if(e||(u32)R(31)!=0x3d5148u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{W(6,R(0)+R(0));}
L17:{W(5,R(17)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d5158u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D52B8(c);if(e||(u32)R(31)!=0x3d5158u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(16)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3d5160u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D53F0(c);if(e||(u32)R(31)!=0x3d5160u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L22:{W(5,X32(L32(c,(u32)R(2)+(u32)(8))));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3d516cu);W(4,X32(L32(c,(u32)R(16)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003EA298(c);if(e||(u32)R(31)!=0x3d516cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3d5174u);W(4,X32(L32(c,(u32)R(16)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003E8850(c);if(e||(u32)R(31)!=0x3d5174u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L27:{W(4,R(16)+R(0));}
L28:{W(6,R(17)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d5184u);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d5184u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(5,X32((u32)R(0)+(u32)(3)));}
L31:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L38;}goto L33;}
L32:{LQ(c,(u32)R(29)+(u32)(32),16);}
L33:{W(4,R(16)+R(0));}
L34:{W(6,R(17)+R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3d519cu);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d519cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(5,X32((u32)R(0)+(u32)(5)));}
L37:{LQ(c,(u32)R(29)+(u32)(32),16);}
L38:{LQ(c,(u32)R(29)+(u32)(16),17);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L40:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D51B0(c);
RES:switch((u32)R(31)){case 0x3d5128u:goto L8;case 0x3d5134u:goto L11;case 0x3d513cu:goto L13;case 0x3d5148u:goto L16;case 0x3d5158u:goto L20;case 0x3d5160u:goto L22;case 0x3d516cu:goto L25;case 0x3d5174u:goto L27;case 0x3d5184u:goto L31;case 0x3d518cu:goto L33;case 0x3d519cu:goto L37;case 0x3d51b0u:return fn_003D51B0(c);}return 9;}
EXPORT int fn_003D51B0(Ctx*c){c->cur=0x3d51b0u;fcnt[(0x3d51b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L15;}goto L8;}
L7:{W(17,R(5)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3d51d8u);; {u32 s=(u32)R(29);int e=fn_003EA1A0(c);if(e||(u32)R(31)!=0x3d51d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{W(3,X32((u32)R(0)+(u32)(1)));}
L11:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L16;}goto L13;}
L12:{W(4,R(16)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d51ecu);W(4,X32(L32(c,(u32)R(16)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003EA170(c);if(e||(u32)R(31)!=0x3d51ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L15:{W(4,R(16)+R(0));}
L16:{W(6,R(17)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3d51fcu);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d51fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,X32((u32)R(0)+(u32)(4)));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D5210(c);
RES:switch((u32)R(31)){case 0x3d51d0u:goto L8;case 0x3d51d8u:goto L10;case 0x3d51e4u:goto L13;case 0x3d51ecu:goto L15;case 0x3d51fcu:goto L19;case 0x3d5210u:return fn_003D5210(c);}return 9;}
EXPORT int fn_003D5210(Ctx*c){c->cur=0x3d5210u;fcnt[(0x3d5210u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L15;}goto L8;}
L7:{W(17,R(5)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3d5238u);; {u32 s=(u32)R(29);int e=fn_003EA1A0(c);if(e||(u32)R(31)!=0x3d5238u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{W(3,X32((u32)R(0)+(u32)(1)));}
L11:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L16;}goto L13;}
L12:{W(4,R(16)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d524cu);W(4,X32(L32(c,(u32)R(16)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003EA170(c);if(e||(u32)R(31)!=0x3d524cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L15:{W(4,R(16)+R(0));}
L16:{W(6,R(17)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3d525cu);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d525cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,X32((u32)R(0)+(u32)(5)));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D5270(c);
RES:switch((u32)R(31)){case 0x3d5230u:goto L8;case 0x3d5238u:goto L10;case 0x3d5244u:goto L13;case 0x3d524cu:goto L15;case 0x3d525cu:goto L19;case 0x3d5270u:return fn_003D5270(c);}return 9;}
EXPORT int fn_003D5270(Ctx*c){c->cur=0x3d5270u;fcnt[(0x3d5270u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(2,X32(L32(c,(u32)R(5)+(u32)(4))));}
L3:{W(3,X32(L32(c,(u32)R(5)+(u32)(60))));}
L4:{W(5,X32(L32(c,(u32)R(2)+(u32)(28))));}
L5:{c->f[12]=L32(c,(u32)R(3)+(u32)(20));}
L6:{c->f[0]=L32(c,(u32)R(5)+(u32)(0));}
L7:{c->f[2]=L32(c,(u32)R(2)+(u32)(32));}
L8:{c->f[12]=fmul(c->f[12],c->f[0]);}
L9:{c->f[1]=L32(c,(u32)R(2)+(u32)(36));}
L10:{W(4,X32(L32(c,(u32)R(4)+(u32)(24))));}
L11:{c->f[12]=fmul(c->f[12],c->f[2]);}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d52a8u);c->f[12]=fmul(c->f[12],c->f[1]); {u32 s=(u32)R(29);int e=fn_003EA2A0(c);if(e||(u32)R(31)!=0x3d52a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{c->f[12]=fmul(c->f[12],c->f[1]);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(16)));}
L17:{;}
return fn_003D52B8(c);
RES:switch((u32)R(31)){case 0x3d52a8u:goto L14;case 0x3d52b4u:goto L17;}return 9;}
EXPORT int fn_003D52B8(Ctx*c){c->cur=0x3d52b8u;fcnt[(0x3d52b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,R(5)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(18,R(6)+R(0));}
L7:{W(5,R(18)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3d52e0u);W(4,X32(L32(c,(u32)R(4)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003EA288(c);if(e||(u32)R(31)!=0x3d52e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32(L32(c,(u32)R(4)+(u32)(24))));}
L10:{W(16,R(2)+R(0));}
L11:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(12))); if(b){goto L33;}goto L13;}
L12:{W(5,X32((u32)R(0)+(u32)(12)));}
L13:{W(2,X32(L32(c,(u32)R(17)+(u32)(60))));}
L14:{muls(c,(u32)R(18),(u32)R(5));W(5,c->lo);}
L15:{W(4,R(16)+R(0));}
L16:{W(5,X32((u32)R(5)+(u32)(144)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3d5304u);W(5,X32((u32)R(2)+(u32)R(5))); {u32 s=(u32)R(29);int e=fn_003E62C0(c);if(e||(u32)R(31)!=0x3d5304u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,X32((u32)R(2)+(u32)R(5)));}
L19:{W(5,X32(L32(c,(u32)R(17)+(u32)(60))));}
L20:{W(4,R(16)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d5314u);W(5,X32((u32)R(5)+(u32)(240))); {u32 s=(u32)R(29);int e=fn_003E62E0(c);if(e||(u32)R(31)!=0x3d5314u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,X32((u32)R(5)+(u32)(240)));}
L23:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L24:{W(4,R(16)+R(0));}
L25:{W(2,X32(L32(c,(u32)R(3)+(u32)(56))));}
L26:{c->f[12]=L32(c,(u32)R(2)+(u32)(0));}
L27:{if(++c->n>c->lim)return 1;W(31,0x3d532cu);c->f[13]=L32(c,(u32)R(2)+(u32)(4)); {u32 s=(u32)R(29);int e=fn_003E6310(c);if(e||(u32)R(31)!=0x3d532cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{c->f[13]=L32(c,(u32)R(2)+(u32)(4));}
L29:{W(2,X32(L32(c,(u32)R(17)+(u32)(60))));}
L30:{W(4,R(16)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3d533cu);c->f[12]=L32(c,(u32)R(2)+(u32)(252)); {u32 s=(u32)R(29);int e=fn_003E6320(c);if(e||(u32)R(31)!=0x3d533cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{c->f[12]=L32(c,(u32)R(2)+(u32)(252));}
L33:{LQ(c,(u32)R(29)+(u32)(48),16);}
L34:{LQ(c,(u32)R(29)+(u32)(32),17);}
L35:{LQ(c,(u32)R(29)+(u32)(16),18);}
L36:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L37:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L38:{W(29,X32((u32)R(29)+(u32)(64)));}
L39:{;}
return fn_003D5358(c);
RES:switch((u32)R(31)){case 0x3d52e0u:goto L10;case 0x3d52ecu:goto L13;case 0x3d5304u:goto L19;case 0x3d5314u:goto L23;case 0x3d532cu:goto L29;case 0x3d533cu:goto L33;case 0x3d5354u:goto L39;}return 9;}
EXPORT int fn_003D5358(Ctx*c){c->cur=0x3d5358u;fcnt[(0x3d5358u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d537cu);W(4,X32(L32(c,(u32)R(2)+(u32)(40)))); {u32 s=(u32)R(29);int e=fn_003C11E8(c);if(e||(u32)R(31)!=0x3d537cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32(L32(c,(u32)R(2)+(u32)(40))));}
L9:{W(5,R(29)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d5388u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C4738(c);if(e||(u32)R(31)!=0x3d5388u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d5390u);W(4,X32(L32(c,(u32)R(16)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003E8CF0(c);if(e||(u32)R(31)!=0x3d5390u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L14:{W(4,R(29)+R(0));}
L15:{W(5,R(2)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3d53a0u);S32(c,(u32)R(16)+(u32)(16),R(2)); {u32 s=(u32)R(29);int e=fn_003C15F8(c);if(e||(u32)R(31)!=0x3d53a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{S32(c,(u32)R(16)+(u32)(16),R(2));}
L18:{W(16,X32(L32(c,(u32)R(17)+(u32)(4))));}
L19:{W(5,R(2)+R(0));}
L20:{W(6,X32(L32(c,(u32)R(29)+(u32)(0))));}
L21:{W(3,X32(0x10000u));}
L22:{W(4,X32(L32(c,(u32)R(16)+(u32)(40))));}
L23:{W(3,R(3)|65535ull);}
L24:{W(2,X32(L32(c,(u32)R(16)+(u32)(52))));}
L25:{W(6,X32((u32)R(6)>>9));}
L26:{c->f[12]=L32(c,(u32)R(4)+(u32)(0));}
L27:{W(6,R(6)&R(3));}
L28:{W(4,X32(L32(c,(u32)R(16)+(u32)(48))));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d53d4u);c->f[13]=L32(c,(u32)R(2)+(u32)(0)); {u32 s=(u32)R(29);int e=fn_003EA740(c);if(e||(u32)R(31)!=0x3d53d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{c->f[13]=L32(c,(u32)R(2)+(u32)(0));}
L31:{S32(c,(u32)R(16)+(u32)(44),c->f[0]);}
L32:{LQ(c,(u32)R(29)+(u32)(48),16);}
L33:{LQ(c,(u32)R(29)+(u32)(32),17);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L35:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(64)));}
L37:{;}
return fn_003D53F0(c);
RES:switch((u32)R(31)){case 0x3d537cu:goto L9;case 0x3d5388u:goto L12;case 0x3d5390u:goto L14;case 0x3d53a0u:goto L18;case 0x3d53d4u:goto L31;case 0x3d53ecu:goto L37;}return 9;}
EXPORT int fn_003D53F0(Ctx*c){c->cur=0x3d53f0u;fcnt[(0x3d53f0u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{;}
L3:{;}
return fn_003D5400(c);
}
EXPORT int fn_003D5400(Ctx*c){c->cur=0x3d5400u;fcnt[(0x3d5400u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L5;}goto L3;}
L2:{;}
L3:{W(2,R(0)+R(0));return 0;}
L4:{W(2,R(0)+R(0));}
L5:{W(2,X32((u32)R(2)+(u32)(-8)));return 0;}
L6:{W(2,X32((u32)R(2)+(u32)(-8)));}
L7:{;}
L8:{W(29,X32((u32)R(29)+(u32)(32)));}
L9:{;}
return fn_003D5428(c);
}
EXPORT int fn_003D5428(Ctx*c){c->cur=0x3d5428u;fcnt[(0x3d5428u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x570000u));}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{W(2,X32((u32)R(2)+(u32)(-9768)));}
L4:{W(6,R(5)+R(0));}
L5:{W(7,X32(L32(c,(u32)R(4)+(u32)(0))));}
L6:{W(5,R(29)+R(0));}
L7:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L8:{W(3,(u64)(s64)(s16)L16(c,(u32)R(7)+(u32)(32)));}
L9:{W(2,X32(L32(c,(u32)R(7)+(u32)(36))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3d5458u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d5458u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(4)+(u32)R(3)));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L13:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(32)));}
L15:{;}
return fn_003D5468(c);
RES:switch((u32)R(31)){case 0x3d5458u:goto L12;case 0x3d5464u:goto L15;}return 9;}
EXPORT int fn_003D5468(Ctx*c){c->cur=0x3d5468u;fcnt[(0x3d5468u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-288)));}
L1:{SQ(c,(u32)R(29)+(u32)(272),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(256),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d5480u);W(4,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003CEA18(c);if(e||(u32)R(31)!=0x3d5480u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(5)+R(0));}
L6:{W(4,R(29)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d548cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_004F46E0(c);if(e||(u32)R(31)!=0x3d548cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,R(2)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d5494u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_004F97A0(c);if(e||(u32)R(31)!=0x3d5494u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(29)+R(0));}
L11:{W(4,R(29)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d54a0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d54a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(0)+R(0));}
L14:{S64(c,(u32)R(16)+(u32)(0),R(2));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(256)));}
L17:{LQ(c,(u32)R(29)+(u32)(272),16);}
L18:{W(29,X32((u32)R(29)+(u32)(288)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(288)));}
return fn_003D54B8(c);
RES:switch((u32)R(31)){case 0x3d5480u:goto L6;case 0x3d548cu:goto L9;case 0x3d5494u:goto L11;case 0x3d54a0u:goto L14;case 0x3d54b8u:return fn_003D54B8(c);}return 9;}
EXPORT int fn_003D54B8(Ctx*c){c->cur=0x3d54b8u;fcnt[(0x3d54b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(5,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(6)+R(0));}
L8:{W(5,X32((u32)R(5)+(u32)(9032)));}
L9:{W(6,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d54e8u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d54e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L23;}goto L14;}
L13:{W(4,R(17)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d54f8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C3E10(c);if(e||(u32)R(31)!=0x3d54f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(16)+R(0));}
L16:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L23;}goto L18;}
L17:{W(5,X32(0x590000u));}
L18:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d550cu);W(5,X32((u32)R(5)+(u32)(9040))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d550cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(5)+(u32)(9040)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L25;}goto L23;}
L22:{LQ(c,(u32)R(29)+(u32)(32),16);}
L23:{W(2,R(0)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
L30:{W(29,X32((u32)R(29)+(u32)(16)));}
L31:{;}
return fn_003D5538(c);
RES:switch((u32)R(31)){case 0x3d54e8u:goto L12;case 0x3d54f0u:goto L14;case 0x3d54f8u:goto L16;case 0x3d5500u:goto L18;case 0x3d550cu:goto L21;case 0x3d5514u:goto L23;case 0x3d552cu:goto L29;}return 9;}
EXPORT int fn_003D5538(Ctx*c){c->cur=0x3d5538u;fcnt[(0x3d5538u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d554cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D4B20(c);if(e||(u32)R(31)!=0x3d554cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D5558(c);
RES:switch((u32)R(31)){case 0x3d554cu:goto L5;case 0x3d5558u:return fn_003D5558(c);}return 9;}
EXPORT int fn_003D5558(Ctx*c){c->cur=0x3d5558u;fcnt[(0x3d5558u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d556cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D4B20(c);if(e||(u32)R(31)!=0x3d556cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(112)));}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
L14:{W(29,X32((u32)R(29)+(u32)(16)));}
L15:{;}
L16:{W(29,X32((u32)R(29)+(u32)(112)));}
L17:{;}
return fn_003D55A0(c);
RES:switch((u32)R(31)){case 0x3d556cu:goto L5;case 0x3d5578u:goto L8;}return 9;}
EXPORT int fn_003D55A0(Ctx*c){c->cur=0x3d55a0u;fcnt[(0x3d55a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(17512)));}
L9:{W(4,X32((u32)R(4)+(u32)(9936)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d55d0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d55d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(9960)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d55e4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d55e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(16)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d5600u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d5600u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(17576)));}
L28:{W(5,X32((u32)R(5)+(u32)(9704)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d561cu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d561cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(9712)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d5630u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d5630u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(28)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d5648u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d5648u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d5654u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d5654u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(9888)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d5674u);W(4,X32((u32)R(4)+(u32)(17576))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d5674u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(17576)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d5684u);W(4,X32((u32)R(4)+(u32)(17512))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d5684u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(17512)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003D5698(c);
RES:switch((u32)R(31)){case 0x3d55b4u:goto L5;case 0x3d55bcu:goto L7;case 0x3d55d0u:goto L12;case 0x3d55e4u:goto L17;case 0x3d5600u:goto L24;case 0x3d561cu:goto L31;case 0x3d5630u:goto L36;case 0x3d5648u:goto L42;case 0x3d5654u:goto L45;case 0x3d5664u:goto L49;case 0x3d5674u:goto L53;case 0x3d5684u:goto L57;case 0x3d5694u:goto L61;}return 9;}
EXPORT int fn_003D5698(Ctx*c){c->cur=0x3d5698u;fcnt[(0x3d5698u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d56a8u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d56a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D56B8(c);
RES:switch((u32)R(31)){case 0x3d56a8u:goto L4;case 0x3d56b4u:goto L7;}return 9;}
EXPORT int fn_003D56B8(Ctx*c){c->cur=0x3d56b8u;fcnt[(0x3d56b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8904))));}
L4:{W(16,X32((u32)R(3)+(u32)(8904)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d56dcu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d56dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(9984)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d56f4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d56f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D5708(c);
RES:switch((u32)R(31)){case 0x3d56d4u:goto L7;case 0x3d56dcu:goto L9;case 0x3d56f4u:goto L15;case 0x3d5708u:return fn_003D5708(c);}return 9;}
EXPORT int fn_003D5708(Ctx*c){c->cur=0x3d5708u;fcnt[(0x3d5708u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,X32((u32)R(17)+(u32)(20)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d572cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d572cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,X32((u32)R(0)+(u32)(2)));}
L9:{W(4,R(17)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d5738u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1F08(c);if(e||(u32)R(31)!=0x3d5738u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(16,R(16)&1ull);}
L13:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L21;}goto L15;}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d574cu);; {u32 s=(u32)R(29);int e=fn_003D5948(c);if(e||(u32)R(31)!=0x3d574cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{;}
L17:{W(4,R(2)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d5758u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d5758u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(17)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003D5770(c);
RES:switch((u32)R(31)){case 0x3d572cu:goto L9;case 0x3d5738u:goto L12;case 0x3d5744u:goto L15;case 0x3d574cu:goto L17;case 0x3d5758u:goto L20;case 0x3d576cu:goto L25;}return 9;}
EXPORT int fn_003D5770(Ctx*c){c->cur=0x3d5770u;fcnt[(0x3d5770u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8920))));}
L4:{W(16,X32((u32)R(3)+(u32)(8920)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d5794u);; {u32 s=(u32)R(29);int e=fn_003D1C30(c);if(e||(u32)R(31)!=0x3d5794u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(10016)));}
L12:{W(6,X32((u32)R(6)+(u32)(8664)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d57acu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d57acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D57C8(c);
RES:switch((u32)R(31)){case 0x3d578cu:goto L7;case 0x3d5794u:goto L9;case 0x3d57acu:goto L15;case 0x3d57c0u:goto L20;}return 9;}
EXPORT int fn_003D57C8(Ctx*c){c->cur=0x3d57c8u;fcnt[(0x3d57c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(10080)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d57f4u);; {u32 s=(u32)R(29);int e=fn_003D5868(c);if(e||(u32)R(31)!=0x3d57f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d5800u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d5800u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D5810(c);
RES:switch((u32)R(31)){case 0x3d57ecu:goto L9;case 0x3d57f4u:goto L11;case 0x3d5800u:goto L14;case 0x3d5810u:return fn_003D5810(c);}return 9;}
EXPORT int fn_003D5810(Ctx*c){c->cur=0x3d5810u;fcnt[(0x3d5810u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8936))));}
L4:{W(16,X32((u32)R(3)+(u32)(8936)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d5834u);; {u32 s=(u32)R(29);int e=fn_003D5C00(c);if(e||(u32)R(31)!=0x3d5834u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(10048)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19680)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d584cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d584cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D5868(c);
RES:switch((u32)R(31)){case 0x3d582cu:goto L7;case 0x3d5834u:goto L9;case 0x3d584cu:goto L15;case 0x3d5860u:goto L20;}return 9;}
EXPORT int fn_003D5868(Ctx*c){c->cur=0x3d5868u;fcnt[(0x3d5868u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17512)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17512)));}
L3:{;}
return fn_003D5878(c);
}
EXPORT int fn_003D5878(Ctx*c){c->cur=0x3d5878u;fcnt[(0x3d5878u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d5888u);; {u32 s=(u32)R(29);int e=fn_003D5948(c);if(e||(u32)R(31)!=0x3d5888u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d5890u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d5890u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d5898u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D58A8(c);if(e||(u32)R(31)!=0x3d5898u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D58A8(c);
RES:switch((u32)R(31)){case 0x3d5888u:goto L4;case 0x3d5890u:goto L6;case 0x3d5898u:goto L8;case 0x3d58a4u:goto L11;}return 9;}
EXPORT int fn_003D58A8(Ctx*c){c->cur=0x3d58a8u;fcnt[(0x3d58a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d58bcu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d58bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(6024)));}
L8:{W(4,X32((u32)R(16)+(u32)(12)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d58d4u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003D2040(c);if(e||(u32)R(31)!=0x3d58d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L11:{W(2,X32(0x590000u));}
L12:{W(5,X32(0x590000u));}
L13:{W(2,X32((u32)R(2)+(u32)(9824)));}
L14:{W(4,X32((u32)R(16)+(u32)(20)));}
L15:{W(5,X32((u32)R(5)+(u32)(9736)));}
L16:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3d58f4u);W(6,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d58f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(6,X32((u32)R(0)+(u32)(2)));}
L19:{W(2,R(16)+R(0));}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{LQ(c,(u32)R(29)+(u32)(16),16);}
L22:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D5908(c);
RES:switch((u32)R(31)){case 0x3d58bcu:goto L5;case 0x3d58d4u:goto L11;case 0x3d58f4u:goto L19;case 0x3d5908u:return fn_003D5908(c);}return 9;}
EXPORT int fn_003D5908(Ctx*c){c->cur=0x3d5908u;fcnt[(0x3d5908u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d5918u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d5918u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D5928(c);
RES:switch((u32)R(31)){case 0x3d5918u:goto L4;case 0x3d5924u:goto L7;}return 9;}
EXPORT int fn_003D5928(Ctx*c){c->cur=0x3d5928u;fcnt[(0x3d5928u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d5938u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d5938u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D5948(c);
RES:switch((u32)R(31)){case 0x3d5938u:goto L4;case 0x3d5944u:goto L7;}return 9;}
EXPORT int fn_003D5948(Ctx*c){c->cur=0x3d5948u;fcnt[(0x3d5948u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17576)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17576)));}
L3:{;}
return fn_003D5958(c);
}
EXPORT int fn_003D5958(Ctx*c){c->cur=0x3d5958u;fcnt[(0x3d5958u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d597cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d597cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L39;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d5990u);W(5,X32((u32)R(5)+(u32)(9744))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d5990u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(9744)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L39;}goto L16;}
L15:{W(5,R(16)+R(0));}
L16:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(4,R(17)+R(0));}
L18:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L19:{W(2,X32((u32)R(2)+(u32)(1)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3d59b0u);S32(c,(u32)R(3)+(u32)(36),R(2)); {u32 s=(u32)R(29);int e=fn_003D12B0(c);if(e||(u32)R(31)!=0x3d59b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L22:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L39;}goto L24;}
L23:{W(5,X32(0x590000u));}
L24:{W(6,X32((u32)R(17)+(u32)(20)));}
L25:{W(5,X32((u32)R(5)+(u32)(9752)));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3d59c8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D5C80(c);if(e||(u32)R(31)!=0x3d59c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,R(16)+R(0));}
L28:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L39;}goto L30;}
L29:{W(5,X32(0x590000u));}
L30:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L31:{W(5,X32((u32)R(5)+(u32)(9768)));}
L32:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L33:{W(2,X32((u32)R(2)+(u32)(-1)));}
L34:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3d59ecu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d59ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L37:{W(3,X32((u32)R(0)+(u32)(1)));}
L38:{if(R(2)!=0){W(18,R(3));}}
L39:{W(2,R(18)+R(0));}
L40:{LQ(c,(u32)R(29)+(u32)(48),16);}
L41:{LQ(c,(u32)R(29)+(u32)(32),17);}
L42:{LQ(c,(u32)R(29)+(u32)(16),18);}
L43:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L44:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L45:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D5A10(c);
RES:switch((u32)R(31)){case 0x3d597cu:goto L9;case 0x3d5984u:goto L11;case 0x3d5990u:goto L14;case 0x3d5998u:goto L16;case 0x3d59b0u:goto L22;case 0x3d59b8u:goto L24;case 0x3d59c8u:goto L28;case 0x3d59d0u:goto L30;case 0x3d59ecu:goto L37;case 0x3d5a10u:return fn_003D5A10(c);}return 9;}
EXPORT int fn_003D5A10(Ctx*c){c->cur=0x3d5a10u;fcnt[(0x3d5a10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d5a34u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d5a34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L18;}goto L11;}
L10:{W(4,R(17)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d5a44u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1190(c);if(e||(u32)R(31)!=0x3d5a44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,R(16)+R(0));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L18;}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d5a54u);W(5,X32((u32)R(17)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003C9278(c);if(e||(u32)R(31)!=0x3d5a54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(17)+(u32)(20)));}
L17:{W(18,R(0)<R(2));}
L18:{W(2,R(18)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003D5A78(c);
RES:switch((u32)R(31)){case 0x3d5a34u:goto L9;case 0x3d5a3cu:goto L11;case 0x3d5a44u:goto L13;case 0x3d5a4cu:goto L15;case 0x3d5a54u:goto L17;case 0x3d5a74u:goto L25;}return 9;}
EXPORT int fn_003D5A78(Ctx*c){c->cur=0x3d5a78u;fcnt[(0x3d5a78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d5a94u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D5868(c);if(e||(u32)R(31)!=0x3d5a94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d5a9cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d5a9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d5aa8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D5AD8(c);if(e||(u32)R(31)!=0x3d5aa8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d5ab4u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5468(c);if(e||(u32)R(31)!=0x3d5ab4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D5AC8(c);
RES:switch((u32)R(31)){case 0x3d5a94u:goto L7;case 0x3d5a9cu:goto L9;case 0x3d5aa8u:goto L12;case 0x3d5ab4u:goto L15;case 0x3d5ac8u:return fn_003D5AC8(c);}return 9;}
EXPORT int fn_003D5AC8(Ctx*c){c->cur=0x3d5ac8u;fcnt[(0x3d5ac8u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17576)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17576)));}
L3:{;}
return fn_003D5AD8(c);
}
EXPORT int fn_003D5AD8(Ctx*c){c->cur=0x3d5ad8u;fcnt[(0x3d5ad8u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{W(3,X32(0xffff0000u));}
L2:{W(2,X32((u32)R(2)+(u32)(9792)));}
L3:{W(3,R(3)|65535ull);}
L4:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L5:{S32(c,(u32)R(4)+(u32)(8),R(5));}
L6:{W(2,R(4)+R(0));}
L7:{S32(c,(u32)R(4)+(u32)(12),R(3));return 0;}
L8:{S32(c,(u32)R(4)+(u32)(12),R(3));}
L9:{;}
return fn_003D5B00(c);
}
EXPORT int fn_003D5B00(Ctx*c){c->cur=0x3d5b00u;fcnt[(0x3d5b00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{W(17,R(5)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d5b20u);W(4,X32((u32)R(17)+(u32)(64))); {u32 s=(u32)R(29);int e=fn_003D5400(c);if(e||(u32)R(31)!=0x3d5b20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(17)+(u32)(64)));}
L8:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(48),16); goto L55;}goto L10;}
L9:{LQ(c,(u32)R(29)+(u32)(48),16);}
L10:{W(2,X32(0xffff0000u));}
L11:{W(3,X32(L32(c,(u32)R(16)+(u32)(12))));}
L12:{W(2,R(2)|65535ull);}
L13:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(6,X32(L32(c,(u32)R(16)+(u32)(12)))); goto L37;}goto L15;}
L14:{W(6,X32(L32(c,(u32)R(16)+(u32)(12))));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d5b44u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE658(c);if(e||(u32)R(31)!=0x3d5b44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(29)+R(0));}
L17:{W(4,X32(L32(c,(u32)R(17)+(u32)(60))));}
L18:{W(5,R(29)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(16)+(u32)(8))));}
L20:{W(4,X32((u32)R(4)+(u32)(92)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d5b5cu);W(6,X32((u32)R(6)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003EC3B8(c);if(e||(u32)R(31)!=0x3d5b5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(6,X32((u32)R(6)+(u32)(20)));}
L23:{W(5,X32(0x590000u));}
L24:{W(4,R(29)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3d5b6cu);W(5,X32((u32)R(5)+(u32)(9736))); {u32 s=(u32)R(29);int e=fn_003CE968(c);if(e||(u32)R(31)!=0x3d5b6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(5,X32((u32)R(5)+(u32)(9736)));}
L27:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(12),R(0)); goto L33;}goto L29;}
L28:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L29:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L30:{if(++c->n>c->lim)return 1;W(31,0x3d5b80u);W(4,X32((u32)R(4)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_0027DD80(c);if(e||(u32)R(31)!=0x3d5b80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,X32((u32)R(4)+(u32)(12)));}
L32:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L33:{W(4,R(29)+R(0));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d5b90u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d5b90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(5,X32((u32)R(0)+(u32)(2)));}
L36:{W(6,X32(L32(c,(u32)R(16)+(u32)(12))));}
L37:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(4)))); goto L44;}goto L39;}
L38:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L39:{W(4,R(17)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d5ba8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5488(c);if(e||(u32)R(31)!=0x3d5ba8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(5,R(16)+R(0));}
L42:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L55;}goto L44;}
L43:{LQ(c,(u32)R(29)+(u32)(48),16);}
L44:{W(5,R(17)+R(0));}
L45:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L46:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L47:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3d5bc4u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d5bc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(4,X32((u32)R(6)+(u32)R(4)));}
L49:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L50:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d5bd4u);W(4,X32((u32)R(4)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_0027DD88(c);if(e||(u32)R(31)!=0x3d5bd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(12)));}
L53:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L54:{LQ(c,(u32)R(29)+(u32)(48),16);}
L55:{LQ(c,(u32)R(29)+(u32)(32),17);}
L56:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L57:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L58:{W(29,X32((u32)R(29)+(u32)(64)));}
L59:{;}
L60:{;}
L61:{;}
L62:{W(29,X32((u32)R(29)+(u32)(32)));}
L63:{;}
return fn_003D5C00(c);
RES:switch((u32)R(31)){case 0x3d5b20u:goto L8;case 0x3d5b28u:goto L10;case 0x3d5b3cu:goto L15;case 0x3d5b44u:goto L17;case 0x3d5b5cu:goto L23;case 0x3d5b6cu:goto L27;case 0x3d5b74u:goto L29;case 0x3d5b80u:goto L32;case 0x3d5b90u:goto L36;case 0x3d5b9cu:goto L39;case 0x3d5ba8u:goto L42;case 0x3d5bb0u:goto L44;case 0x3d5bc4u:goto L49;case 0x3d5bd4u:goto L53;case 0x3d5becu:goto L59;}return 9;}
EXPORT int fn_003D5C00(Ctx*c){c->cur=0x3d5c00u;fcnt[(0x3d5c00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19680))));}
L4:{W(16,X32((u32)R(3)+(u32)(-19680)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(5,X32(0x590000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d5c2cu);W(5,X32((u32)R(5)+(u32)(10112))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3d5c2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(10112)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D5C40(c);
RES:switch((u32)R(31)){case 0x3d5c1cu:goto L7;case 0x3d5c2cu:goto L11;case 0x3d5c40u:return fn_003D5C40(c);}return 9;}
EXPORT int fn_003D5C40(Ctx*c){c->cur=0x3d5c40u;fcnt[(0x3d5c40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x590000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32((u32)R(2)+(u32)(10080)));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(4),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d5c64u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3d5c64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
L12:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L13:{;}
L14:{W(2,X32((u32)R(2)+(u32)(-8)));}
L15:{;}
return fn_003D5C80(c);
RES:switch((u32)R(31)){case 0x3d5c5cu:goto L7;case 0x3d5c64u:goto L9;case 0x3d5c70u:goto L12;}return 9;}
EXPORT int fn_003D5C80(Ctx*c){c->cur=0x3d5c80u;fcnt[(0x3d5c80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(5,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(6)+R(0));}
L8:{W(5,X32((u32)R(5)+(u32)(9776)));}
L9:{W(6,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d5cb0u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d5cb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L23;}goto L14;}
L13:{W(5,R(17)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d5cc0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9230(c);if(e||(u32)R(31)!=0x3d5cc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(16)+R(0));}
L16:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L23;}goto L18;}
L17:{W(5,X32(0x590000u));}
L18:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d5cd4u);W(5,X32((u32)R(5)+(u32)(9784))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d5cd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(5)+(u32)(9784)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L25;}goto L23;}
L22:{LQ(c,(u32)R(29)+(u32)(32),16);}
L23:{W(2,R(0)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
return fn_003D5CF8(c);
RES:switch((u32)R(31)){case 0x3d5cb0u:goto L12;case 0x3d5cb8u:goto L14;case 0x3d5cc0u:goto L16;case 0x3d5cc8u:goto L18;case 0x3d5cd4u:goto L21;case 0x3d5cdcu:goto L23;case 0x3d5cf4u:goto L29;}return 9;}
EXPORT int fn_003D5CF8(Ctx*c){c->cur=0x3d5cf8u;fcnt[(0x3d5cf8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d5d0cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D55A0(c);if(e||(u32)R(31)!=0x3d5d0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D5D18(c);
RES:switch((u32)R(31)){case 0x3d5d0cu:goto L5;case 0x3d5d18u:return fn_003D5D18(c);}return 9;}
EXPORT int fn_003D5D18(Ctx*c){c->cur=0x3d5d18u;fcnt[(0x3d5d18u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d5d2cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D55A0(c);if(e||(u32)R(31)!=0x3d5d2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D5D38(c);
RES:switch((u32)R(31)){case 0x3d5d2cu:goto L5;case 0x3d5d38u:return fn_003D5D38(c);}return 9;}
EXPORT int fn_003D5D38(Ctx*c){c->cur=0x3d5d38u;fcnt[(0x3d5d38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d5d5cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d5d5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d5d70u);W(5,X32((u32)R(5)+(u32)(10320))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d5d70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(10320)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(10328)));}
L18:{W(4,R(16)+R(0));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L20:{W(6,X32((u32)R(17)+(u32)(8)));}
L21:{W(3,X32((u32)R(3)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d5d98u);S32(c,(u32)R(2)+(u32)(36),R(3)); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d5d98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(2)+(u32)(36),R(3));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(4,R(16)+R(0));}
L27:{W(5,X32((u32)R(5)+(u32)(10344)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d5db0u);W(6,X32((u32)R(17)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d5db0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(6,X32((u32)R(17)+(u32)(12)));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L32;}
L31:{W(5,X32(0x590000u));}
L32:{W(4,R(16)+R(0));}
L33:{W(5,X32((u32)R(5)+(u32)(10360)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d5dc8u);W(6,X32((u32)R(17)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d5dc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,X32((u32)R(17)+(u32)(16)));}
L36:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L38;}
L37:{W(5,X32(0x590000u));}
L38:{W(4,R(16)+R(0));}
L39:{W(5,X32((u32)R(5)+(u32)(10376)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d5de0u);W(6,X32((u32)R(17)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d5de0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(6,X32((u32)R(17)+(u32)(20)));}
L42:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L44;}
L43:{W(5,X32(0x590000u));}
L44:{W(4,R(16)+R(0));}
L45:{W(5,X32((u32)R(5)+(u32)(10392)));}
L46:{if(++c->n>c->lim)return 1;W(31,0x3d5df8u);W(6,X32((u32)R(17)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003C51F8(c);if(e||(u32)R(31)!=0x3d5df8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(6,X32((u32)R(17)+(u32)(24)));}
L48:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L50;}
L49:{W(5,X32(0x590000u));}
L50:{W(4,R(16)+R(0));}
L51:{W(5,X32((u32)R(5)+(u32)(10408)));}
L52:{if(++c->n>c->lim)return 1;W(31,0x3d5e10u);W(6,X32((u32)R(17)+(u32)(28))); {u32 s=(u32)R(29);int e=fn_003C51F8(c);if(e||(u32)R(31)!=0x3d5e10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(6,X32((u32)R(17)+(u32)(28)));}
L54:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L56;}
L55:{W(5,X32(0x590000u));}
L56:{W(4,R(16)+R(0));}
L57:{W(5,X32((u32)R(5)+(u32)(10424)));}
L58:{if(++c->n>c->lim)return 1;W(31,0x3d5e28u);W(6,X32((u32)R(17)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_003D5C80(c);if(e||(u32)R(31)!=0x3d5e28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L60;}
L59:{W(6,X32((u32)R(17)+(u32)(32)));}
L60:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L62;}
L61:{W(5,X32(0x590000u));}
L62:{W(4,R(16)+R(0));}
L63:{W(5,X32((u32)R(5)+(u32)(10440)));}
L64:{if(++c->n>c->lim)return 1;W(31,0x3d5e40u);W(6,X32((u32)R(17)+(u32)(40))); {u32 s=(u32)R(29);int e=fn_003C7060(c);if(e||(u32)R(31)!=0x3d5e40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{W(6,X32((u32)R(17)+(u32)(40)));}
L66:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L68;}
L67:{W(5,X32(0x590000u));}
L68:{W(6,X32((u32)R(17)+(u32)(44)));}
L69:{W(5,X32((u32)R(5)+(u32)(10464)));}
L70:{if(++c->n>c->lim)return 1;W(31,0x3d5e58u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D6A98(c);if(e||(u32)R(31)!=0x3d5e58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L72;}
L71:{W(4,R(16)+R(0));}
L72:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L83;}goto L74;}
L73:{W(5,X32(0x590000u));}
L74:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L75:{W(5,X32((u32)R(5)+(u32)(10480)));}
L76:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L77:{W(2,X32((u32)R(2)+(u32)(-1)));}
L78:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L79:{if(++c->n>c->lim)return 1;W(31,0x3d5e7cu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d5e7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L81;}
L80:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L81:{W(3,X32((u32)R(0)+(u32)(1)));}
L82:{if(R(2)!=0){W(18,R(3));}}
L83:{W(2,R(18)+R(0));}
L84:{LQ(c,(u32)R(29)+(u32)(48),16);}
L85:{LQ(c,(u32)R(29)+(u32)(32),17);}
L86:{LQ(c,(u32)R(29)+(u32)(16),18);}
L87:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L88:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L89:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D5EA0(c);
RES:switch((u32)R(31)){case 0x3d5d5cu:goto L9;case 0x3d5d64u:goto L11;case 0x3d5d70u:goto L14;case 0x3d5d78u:goto L16;case 0x3d5d98u:goto L24;case 0x3d5da0u:goto L26;case 0x3d5db0u:goto L30;case 0x3d5db8u:goto L32;case 0x3d5dc8u:goto L36;case 0x3d5dd0u:goto L38;case 0x3d5de0u:goto L42;case 0x3d5de8u:goto L44;case 0x3d5df8u:goto L48;case 0x3d5e00u:goto L50;case 0x3d5e10u:goto L54;case 0x3d5e18u:goto L56;case 0x3d5e28u:goto L60;case 0x3d5e30u:goto L62;case 0x3d5e40u:goto L66;case 0x3d5e48u:goto L68;case 0x3d5e58u:goto L72;case 0x3d5e60u:goto L74;case 0x3d5e7cu:goto L81;case 0x3d5ea0u:return fn_003D5EA0(c);}return 9;}
EXPORT int fn_003D5EA0(Ctx*c){c->cur=0x3d5ea0u;fcnt[(0x3d5ea0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(17,R(4)+R(0));}
L5:{S32(c,(u32)R(29)+(u32)(48),c->f[20]);}
L6:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L7:{W(2,R(3)<(u64)(s64)(6));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,R(5)+R(0)); if(b){goto L78;}goto L10;}
L9:{W(16,R(5)+R(0));}
L10:{W(2,X32(0x590000u));}
L11:{W(3,X32((u32)R(3)<<2));}
L12:{W(2,X32((u32)R(2)+(u32)(10496)));}
L13:{W(3,X32((u32)R(3)+(u32)R(2)));}
L14:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3d5ee4u:goto L17;case 0x3d5f18u:goto L30;case 0x3d5f90u:goto L60;case 0x3d5fa8u:goto L66;case 0x3d5fd8u:goto L78;}return dispatch(c,t);}
L16:{;}
L17:{W(4,X32(L32(c,(u32)R(16)+(u32)(60))));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d5ef0u);W(5,X32(L32(c,(u32)R(17)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003E3688(c);if(e||(u32)R(31)!=0x3d5ef0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,X32(L32(c,(u32)R(17)+(u32)(16))));}
L20:{W(3,R(2)+R(0));}
L21:{W(2,R(3)<(u64)(s64)(6));}
L22:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L78;}goto L24;}
L23:{W(2,X32(0x590000u));}
L24:{W(3,X32((u32)R(3)<<2));}
L25:{W(2,X32((u32)R(2)+(u32)(10528)));}
L26:{W(3,X32((u32)R(3)+(u32)R(2)));}
L27:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L28:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3d5ee4u:goto L17;case 0x3d5f18u:goto L30;case 0x3d5f90u:goto L60;case 0x3d5fa8u:goto L66;case 0x3d5fd8u:goto L78;}return dispatch(c,t);}
L29:{;}
L30:{W(2,X32(L32(c,(u32)R(17)+(u32)(20))));}
L31:{W(1,X32(0xc61c0000u));}
L32:{W(1,R(1)|16384ull);}
L33:{c->f[20]=(u32)R(1);}
L34:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L48;}goto L36;}
L35:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3d5f38u);W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d5f38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L38:{W(3,X32(L32(c,(u32)R(2)+(u32)(24))));}
L39:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L48;}goto L41;}
L40:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L41:{if(++c->n>c->lim)return 1;W(31,0x3d5f4cu);W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d5f4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d5f54u);W(4,X32((u32)R(2)+(u32)(44))); {u32 s=(u32)R(29);int e=fn_003D6A50(c);if(e||(u32)R(31)!=0x3d5f54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,X32((u32)R(2)+(u32)(44)));}
L45:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){c->f[20]=L32(c,(u32)R(2)+(u32)(0)); goto L47;}goto L47;}
L46:{c->f[20]=L32(c,(u32)R(2)+(u32)(0));}
L47:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L48:{if(++c->n>c->lim)return 1;W(31,0x3d5f68u);W(16,X32(L32(c,(u32)R(16)+(u32)(60)))); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d5f68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(16,X32(L32(c,(u32)R(16)+(u32)(60))));}
L50:{W(7,X32(L32(c,(u32)R(2)+(u32)(24))));}
L51:{W(4,R(16)+R(0));}
L52:{W(5,X32(L32(c,(u32)R(17)+(u32)(16))));}
L53:{c->f[12]=c->f[20];}
L54:{W(7,R(7)^1ull);}
L55:{W(6,R(0)+R(0));}
L56:{if(++c->n>c->lim)return 1;W(31,0x3d5f88u);W(8,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003E3958(c);if(e||(u32)R(31)!=0x3d5f88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(8,X32((u32)R(0)+(u32)(1)));}
L58:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L79;}goto L60;}
L59:{LQ(c,(u32)R(29)+(u32)(32),16);}
L60:{W(4,R(17)+R(0));}
L61:{W(6,R(16)+R(0));}
L62:{if(++c->n>c->lim)return 1;W(31,0x3d5fa0u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d5fa0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(5,X32((u32)R(0)+(u32)(2)));}
L64:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L79;}goto L66;}
L65:{LQ(c,(u32)R(29)+(u32)(32),16);}
L66:{W(4,X32(L32(c,(u32)R(16)+(u32)(60))));}
L67:{if(++c->n>c->lim)return 1;W(31,0x3d5fb4u);W(5,X32(L32(c,(u32)R(17)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003E3688(c);if(e||(u32)R(31)!=0x3d5fb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L69;}
L68:{W(5,X32(L32(c,(u32)R(17)+(u32)(16))));}
L69:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L79;}goto L71;}
L70:{LQ(c,(u32)R(29)+(u32)(32),16);}
L71:{W(6,R(16)+R(0));}
L72:{W(4,R(17)+R(0));}
L73:{if(++c->n>c->lim)return 1;W(31,0x3d5fccu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d5fccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L75;}
L74:{W(5,R(0)+R(0));}
L75:{if(++c->n>c->lim)return 1;W(31,0x3d5fd4u);W(4,X32(L32(c,(u32)R(17)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003E38A0(c);if(e||(u32)R(31)!=0x3d5fd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L77;}
L76:{W(4,X32(L32(c,(u32)R(17)+(u32)(16))));}
L77:{S32(c,(u32)R(17)+(u32)(16),R(0));}
L78:{LQ(c,(u32)R(29)+(u32)(32),16);}
L79:{LQ(c,(u32)R(29)+(u32)(16),17);}
L80:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L81:{c->f[20]=L32(c,(u32)R(29)+(u32)(48));}
L82:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L83:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D5FF0(c);
RES:switch((u32)R(31)){case 0x3d5ec8u:goto L10;case 0x3d5ee4u:goto L17;case 0x3d5ef0u:goto L20;case 0x3d5f00u:goto L24;case 0x3d5f18u:goto L30;case 0x3d5f30u:goto L36;case 0x3d5f38u:goto L38;case 0x3d5f44u:goto L41;case 0x3d5f4cu:goto L43;case 0x3d5f54u:goto L45;case 0x3d5f5cu:goto L47;case 0x3d5f68u:goto L50;case 0x3d5f88u:goto L58;case 0x3d5f90u:goto L60;case 0x3d5fa0u:goto L64;case 0x3d5fa8u:goto L66;case 0x3d5fb4u:goto L69;case 0x3d5fbcu:goto L71;case 0x3d5fccu:goto L75;case 0x3d5fd4u:goto L77;case 0x3d5ff0u:return fn_003D5FF0(c);}return 9;}
EXPORT int fn_003D5FF0(Ctx*c){c->cur=0x3d5ff0u;fcnt[(0x3d5ff0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),16);}
L2:{SQ(c,(u32)R(29)+(u32)(96),17);}
L3:{SQ(c,(u32)R(29)+(u32)(80),18);}
return fn_003D6000(c);
}
EXPORT int fn_003D6000(Ctx*c){c->cur=0x3d6000u;fcnt[(0x3d6000u-0x100000u)>>2]++;
L0:{SQ(c,(u32)R(29)+(u32)(64),19);}
L1:{W(18,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L3:{W(19,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),20);}
L5:{W(4,R(29)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d6020u);W(20,X32(L32(c,(u32)R(19)+(u32)(60)))); {u32 s=(u32)R(29);int e=fn_003CE658(c);if(e||(u32)R(31)!=0x3d6020u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(20,X32(L32(c,(u32)R(19)+(u32)(60))));}
L8:{W(16,X32(L32(c,(u32)R(19)+(u32)(60))));}
L9:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d6030u);W(16,X32((u32)R(16)+(u32)(92))); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d6030u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(16,X32((u32)R(16)+(u32)(92)));}
L12:{W(4,X32((u32)R(29)+(u32)(16)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d603cu);W(5,X32((u32)R(2)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_003CE7A8(c);if(e||(u32)R(31)!=0x3d603cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,X32((u32)R(2)+(u32)(32)));}
L15:{W(17,X32((u32)R(29)+(u32)(16)));}
L16:{W(5,R(29)+R(0));}
L17:{W(6,R(17)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d6050u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003EC3B8(c);if(e||(u32)R(31)!=0x3d6050u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(16)+R(0));}
L20:{W(4,R(17)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d605cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d605cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,X32((u32)R(0)+(u32)(2)));}
L23:{W(5,R(29)+R(0));}
L24:{W(16,X32(L32(c,(u32)R(19)+(u32)(60))));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3d606cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00285910(c);if(e||(u32)R(31)!=0x3d606cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(17)+R(0));}
L27:{W(4,R(16)+R(0));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d6078u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3530(c);if(e||(u32)R(31)!=0x3d6078u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(5,R(17)+R(0));}
L30:{W(16,R(2)+R(0));}
L31:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L38;}goto L33;}
L32:{W(4,R(18)+R(0));}
L33:{W(6,R(19)+R(0));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d6090u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d6090u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(5,X32((u32)R(0)+(u32)(2)));}
L36:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(29)+R(0)); if(b){goto L77;}goto L38;}
L37:{W(4,R(29)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3d60a0u);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d60a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L40:{W(5,X32((u32)R(2)+(u32)(40)));}
L41:{if(++c->n>c->lim)return 1;W(31,0x3d60acu);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3768(c);if(e||(u32)R(31)!=0x3d60acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,R(20)+R(0));}
L43:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(20),R(2)); if(b){goto L55;}goto L45;}
L44:{S32(c,(u32)R(18)+(u32)(20),R(2));}
L45:{W(6,R(2)+R(0));}
L46:{W(4,R(18)+R(0));}
L47:{if(++c->n>c->lim)return 1;W(31,0x3d60c4u);W(5,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003D69B8(c);if(e||(u32)R(31)!=0x3d60c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(5,R(20)+R(0));}
L49:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(20)))); goto L53;}goto L51;}
L50:{W(2,X32(L32(c,(u32)R(18)+(u32)(20))));}
L51:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(20),R(0)); if(b){goto L55;}goto L53;}
L52:{S32(c,(u32)R(18)+(u32)(20),R(0));}
L53:{c->f[0]=L32(c,(u32)R(2)+(u32)(44));}
L54:{S32(c,(u32)R(18)+(u32)(24),c->f[0]);}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d60e4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3590(c);if(e||(u32)R(31)!=0x3d60e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,R(16)+R(0));}
L57:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(16),R(2)); if(b){goto L64;}goto L59;}
L58:{S32(c,(u32)R(18)+(u32)(16),R(2));}
L59:{W(4,R(20)+R(0));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3d60f8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003E1A50(c);if(e||(u32)R(31)!=0x3d60f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{W(5,R(16)+R(0));}
L62:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(16),R(2)); if(b){goto L72;}goto L64;}
L63:{S32(c,(u32)R(18)+(u32)(16),R(2));}
L64:{W(4,R(18)+R(0));}
L65:{W(6,R(19)+R(0));}
L66:{if(++c->n>c->lim)return 1;W(31,0x3d6110u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d6110u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L68;}
L67:{W(5,X32((u32)R(0)+(u32)(1)));}
L68:{if(++c->n>c->lim)return 1;W(31,0x3d6118u);W(4,X32(L32(c,(u32)R(18)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003E3890(c);if(e||(u32)R(31)!=0x3d6118u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{W(4,X32(L32(c,(u32)R(18)+(u32)(16))));}
L70:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(29)+R(0)); if(b){goto L77;}goto L72;}
L71:{W(4,R(29)+R(0));}
L72:{W(4,R(18)+R(0));}
L73:{W(6,R(19)+R(0));}
L74:{if(++c->n>c->lim)return 1;W(31,0x3d6130u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d6130u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L76;}
L75:{W(5,X32((u32)R(0)+(u32)(2)));}
L76:{W(4,R(29)+R(0));}
L77:{if(++c->n>c->lim)return 1;W(31,0x3d613cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d613cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L79;}
L78:{W(5,X32((u32)R(0)+(u32)(2)));}
L79:{LQ(c,(u32)R(29)+(u32)(112),16);}
L80:{LQ(c,(u32)R(29)+(u32)(96),17);}
L81:{LQ(c,(u32)R(29)+(u32)(80),18);}
L82:{LQ(c,(u32)R(29)+(u32)(64),19);}
L83:{LQ(c,(u32)R(29)+(u32)(48),20);}
L84:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L85:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L86:{W(29,X32((u32)R(29)+(u32)(128)));}
L87:{;}
return fn_003D6160(c);
RES:switch((u32)R(31)){case 0x3d6020u:goto L8;case 0x3d6030u:goto L12;case 0x3d603cu:goto L15;case 0x3d6050u:goto L20;case 0x3d605cu:goto L23;case 0x3d606cu:goto L27;case 0x3d6078u:goto L30;case 0x3d6084u:goto L33;case 0x3d6090u:goto L36;case 0x3d6098u:goto L38;case 0x3d60a0u:goto L40;case 0x3d60acu:goto L43;case 0x3d60b4u:goto L45;case 0x3d60c4u:goto L49;case 0x3d60ccu:goto L51;case 0x3d60d4u:goto L53;case 0x3d60e4u:goto L57;case 0x3d60ecu:goto L59;case 0x3d60f8u:goto L62;case 0x3d6100u:goto L64;case 0x3d6110u:goto L68;case 0x3d6118u:goto L70;case 0x3d6120u:goto L72;case 0x3d6130u:goto L76;case 0x3d613cu:goto L79;case 0x3d615cu:goto L87;}return 9;}
EXPORT int fn_003D6160(Ctx*c){c->cur=0x3d6160u;fcnt[(0x3d6160u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{SQ(c,(u32)R(29)+(u32)(128),17);}
L2:{SQ(c,(u32)R(29)+(u32)(80),20);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(144),16);}
L5:{SQ(c,(u32)R(29)+(u32)(112),18);}
L6:{SQ(c,(u32)R(29)+(u32)(96),19);}
L7:{SQ(c,(u32)R(29)+(u32)(64),21);}
L8:{SQ(c,(u32)R(29)+(u32)(48),22);}
L9:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L10:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L11:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(20,R(5)+R(0)); if(b){goto L133;}goto L13;}
L12:{W(20,R(5)+R(0));}
L13:{W(6,X32(L32(c,(u32)R(17)+(u32)(20))));}
L14:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){W(18,X32(L32(c,(u32)R(20)+(u32)(60)))); goto L57;}goto L16;}
L15:{W(18,X32(L32(c,(u32)R(20)+(u32)(60))));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3d61a8u);W(5,X32(L32(c,(u32)R(20)+(u32)(60)))); {u32 s=(u32)R(29);int e=fn_003D69B8(c);if(e||(u32)R(31)!=0x3d61a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32(L32(c,(u32)R(20)+(u32)(60))));}
L18:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(18,X32(L32(c,(u32)R(20)+(u32)(60)))); goto L57;}goto L20;}
L19:{W(18,X32(L32(c,(u32)R(20)+(u32)(60))));}
L20:{W(2,X32(L32(c,(u32)R(17)+(u32)(20))));}
L21:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L22:{c->f[0]=L32(c,(u32)R(2)+(u32)(44));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3d61c4u);S32(c,(u32)R(29)+(u32)(20),c->f[0]); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d61c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{S32(c,(u32)R(29)+(u32)(20),c->f[0]);}
L25:{if(++c->n>c->lim)return 1;W(31,0x3d61ccu);W(4,X32((u32)R(2)+(u32)(44))); {u32 s=(u32)R(29);int e=fn_003D6A50(c);if(e||(u32)R(31)!=0x3d61ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32((u32)R(2)+(u32)(44)));}
L27:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d61d8u);W(16,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d61d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(16,R(2)+R(0));}
L30:{W(3,X32(L32(c,(u32)R(2)+(u32)(24))));}
L31:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L45;}goto L33;}
L32:{;}
L33:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(29)+(u32)(16))); if(b){goto L45;}goto L35;}
L34:{W(4,X32((u32)R(29)+(u32)(16)));}
L35:{c->f[0]=L32(c,(u32)R(16)+(u32)(0));}
L36:{W(5,X32((u32)R(17)+(u32)(24)));}
L37:{W(6,X32((u32)R(29)+(u32)(20)));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3d6200u);S32(c,(u32)R(29)+(u32)(16),c->f[0]); {u32 s=(u32)R(29);int e=fn_003D6B10(c);if(e||(u32)R(31)!=0x3d6200u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{S32(c,(u32)R(29)+(u32)(16),c->f[0]);}
L40:{W(2,R(2)^1ull);}
L41:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;c->f[0]=L32(c,(u32)R(29)+(u32)(20)); if(b){goto L56;}goto L43;}
L42:{c->f[0]=L32(c,(u32)R(29)+(u32)(20));}
L43:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(24),c->f[0]); if(b){goto L148;}goto L45;}
L44:{S32(c,(u32)R(17)+(u32)(24),c->f[0]);}
L45:{if(++c->n>c->lim)return 1;W(31,0x3d621cu);W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d621cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L47:{c->f[12]=L32(c,(u32)R(17)+(u32)(24));}
L48:{W(4,X32((u32)R(2)+(u32)(44)));}
L49:{if(++c->n>c->lim)return 1;W(31,0x3d622cu);c->f[13]=L32(c,(u32)R(29)+(u32)(20)); {u32 s=(u32)R(29);int e=fn_003EA6C0(c);if(e||(u32)R(31)!=0x3d622cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{c->f[13]=L32(c,(u32)R(29)+(u32)(20));}
L51:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(18,X32(L32(c,(u32)R(20)+(u32)(60)))); goto L57;}goto L53;}
L52:{W(18,X32(L32(c,(u32)R(20)+(u32)(60))));}
L53:{c->f[0]=L32(c,(u32)R(29)+(u32)(20));}
L54:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(24),c->f[0]); if(b){goto L148;}goto L56;}
L55:{S32(c,(u32)R(17)+(u32)(24),c->f[0]);}
L56:{W(18,X32(L32(c,(u32)R(20)+(u32)(60))));}
L57:{if(++c->n>c->lim)return 1;W(31,0x3d624cu);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3550(c);if(e||(u32)R(31)!=0x3d624cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L59;}
L58:{W(4,R(18)+R(0));}
L59:{W(19,R(2)+R(0));}
L60:{int b=R(19)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L125;}goto L62;}
L61:{;}
L62:{if(++c->n>c->lim)return 1;W(31,0x3d6260u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3590(c);if(e||(u32)R(31)!=0x3d6260u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(4,R(19)+R(0));}
L64:{W(16,R(2)+R(0));}
L65:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,R(19)+R(0)); if(b){goto L120;}goto L67;}
L66:{W(5,R(19)+R(0));}
L67:{W(22,X32((u32)R(0)+(u32)(2)));}
L68:{W(21,X32((u32)R(0)+(u32)(1)));}
L69:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L70:{int b=R(2)!=R(16);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(8)))); goto L90;}goto L72;}
L71:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L72:{if(++c->n>c->lim)return 1;W(31,0x3d6288u);W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d6288u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L74;}
L73:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L74:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L75:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L76:{if(++c->n>c->lim)return 1;W(31,0x3d6298u);S32(c,(u32)R(29)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d6298u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L78;}
L77:{S32(c,(u32)R(29)+(u32)(0),R(3));}
L78:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L79:{W(4,R(18)+R(0));}
L80:{W(5,R(16)+R(0));}
L81:{if(++c->n>c->lim)return 1;W(31,0x3d62acu);S32(c,(u32)R(29)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003E3688(c);if(e||(u32)R(31)!=0x3d62acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L83;}
L82:{S32(c,(u32)R(29)+(u32)(4),R(3));}
L83:{int b=R(2)!=R(22);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L114;}goto L85;}
L84:{W(5,R(16)+R(0));}
L85:{W(4,R(18)+R(0));}
L86:{if(++c->n>c->lim)return 1;W(31,0x3d62c0u);W(6,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3A40(c);if(e||(u32)R(31)!=0x3d62c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L88;}
L87:{W(6,R(29)+R(0));}
L88:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L114;}goto L90;}
L89:{W(5,R(16)+R(0));}
L90:{int b=R(2)==R(20);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L113;}goto L92;}
L91:{W(4,R(18)+R(0));}
L92:{if(++c->n>c->lim)return 1;W(31,0x3d62d8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3688(c);if(e||(u32)R(31)!=0x3d62d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L94;}
L93:{W(5,R(16)+R(0));}
L94:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L98;}goto L96;}
L95:{W(3,R(0)+R(0));}
L96:{W(2,R(2)^5ull);}
L97:{if(R(2)!=0){W(3,R(21));}}
L98:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L114;}goto L100;}
L99:{W(5,R(16)+R(0));}
L100:{if(++c->n>c->lim)return 1;W(31,0x3d62f8u);W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d62f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L102;}
L101:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L102:{W(3,X32(L32(c,(u32)R(2)+(u32)(16))));}
L103:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L104:{if(++c->n>c->lim)return 1;W(31,0x3d6308u);S32(c,(u32)R(29)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d6308u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L106;}
L105:{S32(c,(u32)R(29)+(u32)(0),R(3));}
L106:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L107:{W(4,R(18)+R(0));}
L108:{W(5,R(16)+R(0));}
L109:{W(6,R(29)+R(0));}
L110:{S32(c,(u32)R(29)+(u32)(4),R(3));}
L111:{if(++c->n>c->lim)return 1;W(31,0x3d6324u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3AE8(c);if(e||(u32)R(31)!=0x3d6324u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L113;}
L112:{W(7,R(0)+R(0));}
L113:{W(5,R(16)+R(0));}
L114:{if(++c->n>c->lim)return 1;W(31,0x3d6330u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003E35B0(c);if(e||(u32)R(31)!=0x3d6330u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L116;}
L115:{W(4,R(19)+R(0));}
L116:{W(16,R(2)+R(0));}
L117:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(16)))); goto L70;}goto L119;}
L118:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L119:{W(5,R(19)+R(0));}
L120:{if(++c->n>c->lim)return 1;W(31,0x3d6348u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3570(c);if(e||(u32)R(31)!=0x3d6348u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L122;}
L121:{W(4,R(18)+R(0));}
L122:{W(19,R(2)+R(0));}
L123:{int b=R(19)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L62;}goto L125;}
L124:{;}
L125:{if(++c->n>c->lim)return 1;W(31,0x3d635cu);W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d635cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L127;}
L126:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L127:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L128:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L133;}goto L130;}
L129:{;}
L130:{if(++c->n>c->lim)return 1;W(31,0x3d6370u);W(4,X32(L32(c,(u32)R(17)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003E38A0(c);if(e||(u32)R(31)!=0x3d6370u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L132;}
L131:{W(4,X32(L32(c,(u32)R(17)+(u32)(16))));}
L132:{S32(c,(u32)R(17)+(u32)(16),R(0));}
L133:{if(++c->n>c->lim)return 1;W(31,0x3d637cu);W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D6A70(c);if(e||(u32)R(31)!=0x3d637cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L135;}
L134:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L135:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L136:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L145;}goto L138;}
L137:{W(4,R(17)+R(0));}
L138:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L139:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(6,R(20)+R(0)); if(b){goto L145;}goto L141;}
L140:{W(6,R(20)+R(0));}
L141:{if(++c->n>c->lim)return 1;W(31,0x3d639cu);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d639cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L143;}
L142:{W(5,X32((u32)R(0)+(u32)(3)));}
L143:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(144),16); if(b){goto L149;}goto L145;}
L144:{LQ(c,(u32)R(29)+(u32)(144),16);}
L145:{W(6,R(20)+R(0));}
L146:{if(++c->n>c->lim)return 1;W(31,0x3d63b0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d63b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L148;}
L147:{W(5,R(0)+R(0));}
L148:{LQ(c,(u32)R(29)+(u32)(144),16);}
L149:{LQ(c,(u32)R(29)+(u32)(128),17);}
L150:{LQ(c,(u32)R(29)+(u32)(112),18);}
L151:{LQ(c,(u32)R(29)+(u32)(96),19);}
L152:{LQ(c,(u32)R(29)+(u32)(80),20);}
L153:{LQ(c,(u32)R(29)+(u32)(64),21);}
L154:{LQ(c,(u32)R(29)+(u32)(48),22);}
L155:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L156:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L157:{W(29,X32((u32)R(29)+(u32)(160)));}
L158:{W(29,X32((u32)R(29)+(u32)(16)));}
L159:{;}
L160:{W(29,X32((u32)R(29)+(u32)(112)));}
L161:{;}
L162:{W(29,X32((u32)R(29)+(u32)(16)));}
L163:{;}
L164:{W(29,X32((u32)R(29)+(u32)(16)));}
L165:{;}
L166:{W(29,X32((u32)R(29)+(u32)(112)));}
L167:{;}
return fn_003D6400(c);
RES:switch((u32)R(31)){case 0x3d6194u:goto L13;case 0x3d61a0u:goto L16;case 0x3d61a8u:goto L18;case 0x3d61b0u:goto L20;case 0x3d61c4u:goto L25;case 0x3d61ccu:goto L27;case 0x3d61d8u:goto L30;case 0x3d61e4u:goto L33;case 0x3d61ecu:goto L35;case 0x3d6200u:goto L40;case 0x3d620cu:goto L43;case 0x3d6214u:goto L45;case 0x3d621cu:goto L47;case 0x3d622cu:goto L51;case 0x3d6234u:goto L53;case 0x3d6240u:goto L56;case 0x3d624cu:goto L59;case 0x3d6258u:goto L62;case 0x3d6260u:goto L64;case 0x3d626cu:goto L67;case 0x3d6280u:goto L72;case 0x3d6288u:goto L74;case 0x3d6298u:goto L78;case 0x3d62acu:goto L83;case 0x3d62b4u:goto L85;case 0x3d62c0u:goto L88;case 0x3d62c8u:goto L90;case 0x3d62d0u:goto L92;case 0x3d62d8u:goto L94;case 0x3d62e0u:goto L96;case 0x3d62f0u:goto L100;case 0x3d62f8u:goto L102;case 0x3d6308u:goto L106;case 0x3d6324u:goto L113;case 0x3d6330u:goto L116;case 0x3d633cu:goto L119;case 0x3d6348u:goto L122;case 0x3d6354u:goto L125;case 0x3d635cu:goto L127;case 0x3d6368u:goto L130;case 0x3d6370u:goto L132;case 0x3d637cu:goto L135;case 0x3d6388u:goto L138;case 0x3d6394u:goto L141;case 0x3d639cu:goto L143;case 0x3d63a4u:goto L145;case 0x3d63b0u:goto L148;case 0x3d63d8u:goto L158;}return 9;}
EXPORT int fn_003D6400(Ctx*c){c->cur=0x3d6400u;fcnt[(0x3d6400u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(17672)));}
L9:{W(4,X32((u32)R(4)+(u32)(10744)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d6430u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d6430u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(10768)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d6444u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d6444u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(28)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d6460u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d6460u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(17736)));}
L28:{W(5,X32((u32)R(5)+(u32)(10256)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d647cu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d647cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(10264)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d6490u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d6490u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(52)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d64a8u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d64a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d64b4u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d64b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(10696)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d64d4u);W(4,X32((u32)R(4)+(u32)(17736))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d64d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(17736)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d64e4u);W(4,X32((u32)R(4)+(u32)(17672))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d64e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(17672)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003D64F8(c);
RES:switch((u32)R(31)){case 0x3d6414u:goto L5;case 0x3d641cu:goto L7;case 0x3d6430u:goto L12;case 0x3d6444u:goto L17;case 0x3d6460u:goto L24;case 0x3d647cu:goto L31;case 0x3d6490u:goto L36;case 0x3d64a8u:goto L42;case 0x3d64b4u:goto L45;case 0x3d64c4u:goto L49;case 0x3d64d4u:goto L53;case 0x3d64e4u:goto L57;case 0x3d64f4u:goto L61;}return 9;}
EXPORT int fn_003D64F8(Ctx*c){c->cur=0x3d64f8u;fcnt[(0x3d64f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d6508u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d6508u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D6518(c);
RES:switch((u32)R(31)){case 0x3d6508u:goto L4;case 0x3d6514u:goto L7;}return 9;}
EXPORT int fn_003D6518(Ctx*c){c->cur=0x3d6518u;fcnt[(0x3d6518u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8952))));}
L4:{W(16,X32((u32)R(3)+(u32)(8952)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d653cu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d653cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(10792)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d6554u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d6554u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D6568(c);
RES:switch((u32)R(31)){case 0x3d6534u:goto L7;case 0x3d653cu:goto L9;case 0x3d6554u:goto L15;case 0x3d6568u:return fn_003D6568(c);}return 9;}
EXPORT int fn_003D6568(Ctx*c){c->cur=0x3d6568u;fcnt[(0x3d6568u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,X32((u32)R(17)+(u32)(44)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d658cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003EA5A8(c);if(e||(u32)R(31)!=0x3d658cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,X32((u32)R(0)+(u32)(2)));}
L9:{W(4,X32((u32)R(17)+(u32)(32)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d6598u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d6598u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,X32((u32)R(0)+(u32)(2)));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d65a4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3d65a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(0)+R(0));}
L15:{W(16,R(16)&1ull);}
L16:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L24;}goto L18;}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d65b8u);; {u32 s=(u32)R(29);int e=fn_003D6728(c);if(e||(u32)R(31)!=0x3d65b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{;}
L20:{W(4,R(2)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d65c4u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d65c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(17)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(32),16);}
L24:{LQ(c,(u32)R(29)+(u32)(16),17);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D65D8(c);
RES:switch((u32)R(31)){case 0x3d658cu:goto L9;case 0x3d6598u:goto L12;case 0x3d65a4u:goto L15;case 0x3d65b0u:goto L18;case 0x3d65b8u:goto L20;case 0x3d65c4u:goto L23;case 0x3d65d8u:return fn_003D65D8(c);}return 9;}
EXPORT int fn_003D65D8(Ctx*c){c->cur=0x3d65d8u;fcnt[(0x3d65d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8968))));}
L4:{W(16,X32((u32)R(3)+(u32)(8968)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d65fcu);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3d65fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(10824)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d6614u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d6614u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
L24:{W(29,X32((u32)R(29)+(u32)(16)));}
L25:{;}
L26:{W(29,X32((u32)R(29)+(u32)(16)));}
L27:{;}
return fn_003D6648(c);
RES:switch((u32)R(31)){case 0x3d65f4u:goto L7;case 0x3d65fcu:goto L9;case 0x3d6614u:goto L15;case 0x3d6628u:goto L20;}return 9;}
EXPORT int fn_003D6648(Ctx*c){c->cur=0x3d6648u;fcnt[(0x3d6648u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8984))));}
L4:{W(16,X32((u32)R(3)+(u32)(8984)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d666cu);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3d666cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(10856)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d6684u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d6684u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003D66A8(c);
RES:switch((u32)R(31)){case 0x3d6664u:goto L7;case 0x3d666cu:goto L9;case 0x3d6684u:goto L15;case 0x3d6698u:goto L20;}return 9;}
EXPORT int fn_003D66A8(Ctx*c){c->cur=0x3d66a8u;fcnt[(0x3d66a8u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17672)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17672)));}
L3:{;}
return fn_003D66B8(c);
}
EXPORT int fn_003D66B8(Ctx*c){c->cur=0x3d66b8u;fcnt[(0x3d66b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d66c8u);; {u32 s=(u32)R(29);int e=fn_003D6728(c);if(e||(u32)R(31)!=0x3d66c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d66d0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d66d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d66d8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D6738(c);if(e||(u32)R(31)!=0x3d66d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D66E8(c);
RES:switch((u32)R(31)){case 0x3d66c8u:goto L4;case 0x3d66d0u:goto L6;case 0x3d66d8u:goto L8;case 0x3d66e4u:goto L11;}return 9;}
EXPORT int fn_003D66E8(Ctx*c){c->cur=0x3d66e8u;fcnt[(0x3d66e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d66f8u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d66f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D6708(c);
RES:switch((u32)R(31)){case 0x3d66f8u:goto L4;case 0x3d6704u:goto L7;}return 9;}
EXPORT int fn_003D6708(Ctx*c){c->cur=0x3d6708u;fcnt[(0x3d6708u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d6718u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d6718u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D6728(c);
RES:switch((u32)R(31)){case 0x3d6718u:goto L4;case 0x3d6724u:goto L7;}return 9;}
EXPORT int fn_003D6728(Ctx*c){c->cur=0x3d6728u;fcnt[(0x3d6728u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17736)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17736)));}
L3:{;}
return fn_003D6738(c);
}
EXPORT int fn_003D6738(Ctx*c){c->cur=0x3d6738u;fcnt[(0x3d6738u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d674cu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d674cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(2,X32(0x590000u));}
L6:{W(3,X32((u32)R(0)+(u32)(1000)));}
L7:{W(2,X32((u32)R(2)+(u32)(10632)));}
L8:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L9:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L10:{W(5,X32(0x590000u));}
L11:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L12:{W(6,X32((u32)R(0)+(u32)(2)));}
L13:{S32(c,(u32)R(16)+(u32)(28),R(0));}
L14:{W(5,X32((u32)R(5)+(u32)(10288)));}
L15:{S32(c,(u32)R(16)+(u32)(20),R(3));}
L16:{W(4,X32((u32)R(16)+(u32)(32)));}
L17:{S32(c,(u32)R(16)+(u32)(12),R(3));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d6788u);S32(c,(u32)R(16)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d6788u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L20:{W(5,X32(0x590000u));}
L21:{W(4,X32((u32)R(16)+(u32)(40)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d6798u);W(5,X32((u32)R(5)+(u32)(10304))); {u32 s=(u32)R(29);int e=fn_0027DDE0(c);if(e||(u32)R(31)!=0x3d6798u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(5,X32((u32)R(5)+(u32)(10304)));}
L24:{if(++c->n>c->lim)return 1;W(31,0x3d67a0u);W(4,X32((u32)R(16)+(u32)(44))); {u32 s=(u32)R(29);int e=fn_003D6B98(c);if(e||(u32)R(31)!=0x3d67a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,X32((u32)R(16)+(u32)(44)));}
L26:{W(2,R(16)+R(0));}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{LQ(c,(u32)R(29)+(u32)(16),16);}
L29:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L30:{W(29,X32((u32)R(29)+(u32)(32)));}
L31:{;}
return fn_003D67B8(c);
RES:switch((u32)R(31)){case 0x3d674cu:goto L5;case 0x3d6788u:goto L20;case 0x3d6798u:goto L24;case 0x3d67a0u:goto L26;case 0x3d67b4u:goto L31;}return 9;}
EXPORT int fn_003D67B8(Ctx*c){c->cur=0x3d67b8u;fcnt[(0x3d67b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d67dcu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d67dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L46;}goto L11;}
L10:{W(4,R(17)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d67ecu);W(5,X32((u32)R(16)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d67ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(16)+(u32)(8)));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L46;}goto L15;}
L14:{W(4,R(17)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d67fcu);W(5,X32((u32)R(16)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d67fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(16)+(u32)(12)));}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L46;}goto L19;}
L18:{W(4,R(17)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d680cu);W(5,X32((u32)R(16)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d680cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(16)+(u32)(16)));}
L21:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L46;}goto L23;}
L22:{W(4,R(17)+R(0));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3d681cu);W(5,X32((u32)R(16)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d681cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(5,X32((u32)R(16)+(u32)(20)));}
L25:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L46;}goto L27;}
L26:{W(4,R(17)+R(0));}
L27:{if(++c->n>c->lim)return 1;W(31,0x3d682cu);W(5,X32((u32)R(16)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003CD058(c);if(e||(u32)R(31)!=0x3d682cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(5,X32((u32)R(16)+(u32)(24)));}
L29:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L46;}goto L31;}
L30:{W(4,R(17)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3d683cu);W(5,X32((u32)R(16)+(u32)(28))); {u32 s=(u32)R(29);int e=fn_003CD058(c);if(e||(u32)R(31)!=0x3d683cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(5,X32((u32)R(16)+(u32)(28)));}
L33:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L46;}goto L35;}
L34:{W(4,R(17)+R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3d684cu);W(5,X32((u32)R(16)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_003C9278(c);if(e||(u32)R(31)!=0x3d684cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(5,X32((u32)R(16)+(u32)(32)));}
L37:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L46;}goto L39;}
L38:{W(4,R(17)+R(0));}
L39:{if(++c->n>c->lim)return 1;W(31,0x3d685cu);W(5,X32((u32)R(16)+(u32)(40))); {u32 s=(u32)R(29);int e=fn_003C7140(c);if(e||(u32)R(31)!=0x3d685cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(5,X32((u32)R(16)+(u32)(40)));}
L41:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(16)+(u32)(44))); if(b){goto L46;}goto L43;}
L42:{W(4,X32((u32)R(16)+(u32)(44)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d686cu);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003EA618(c);if(e||(u32)R(31)!=0x3d686cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,R(17)+R(0));}
L45:{W(18,R(0)<R(2));}
L46:{W(2,R(18)+R(0));}
L47:{LQ(c,(u32)R(29)+(u32)(48),16);}
L48:{LQ(c,(u32)R(29)+(u32)(32),17);}
L49:{LQ(c,(u32)R(29)+(u32)(16),18);}
L50:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L51:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L52:{W(29,X32((u32)R(29)+(u32)(64)));}
L53:{;}
return fn_003D6890(c);
RES:switch((u32)R(31)){case 0x3d67dcu:goto L9;case 0x3d67e4u:goto L11;case 0x3d67ecu:goto L13;case 0x3d67f4u:goto L15;case 0x3d67fcu:goto L17;case 0x3d6804u:goto L19;case 0x3d680cu:goto L21;case 0x3d6814u:goto L23;case 0x3d681cu:goto L25;case 0x3d6824u:goto L27;case 0x3d682cu:goto L29;case 0x3d6834u:goto L31;case 0x3d683cu:goto L33;case 0x3d6844u:goto L35;case 0x3d684cu:goto L37;case 0x3d6854u:goto L39;case 0x3d685cu:goto L41;case 0x3d6864u:goto L43;case 0x3d686cu:goto L45;case 0x3d688cu:goto L53;}return 9;}
EXPORT int fn_003D6890(Ctx*c){c->cur=0x3d6890u;fcnt[(0x3d6890u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d68acu);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D66A8(c);if(e||(u32)R(31)!=0x3d68acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d68b4u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d68b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d68c0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D68F0(c);if(e||(u32)R(31)!=0x3d68c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d68ccu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3d68ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D68E0(c);
RES:switch((u32)R(31)){case 0x3d68acu:goto L7;case 0x3d68b4u:goto L9;case 0x3d68c0u:goto L12;case 0x3d68ccu:goto L15;case 0x3d68e0u:return fn_003D68E0(c);}return 9;}
EXPORT int fn_003D68E0(Ctx*c){c->cur=0x3d68e0u;fcnt[(0x3d68e0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17736)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17736)));}
L3:{;}
return fn_003D68F0(c);
}
EXPORT int fn_003D68F0(Ctx*c){c->cur=0x3d68f0u;fcnt[(0x3d68f0u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(10568)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{W(2,R(4)+R(0));}
L6:{S32(c,(u32)R(4)+(u32)(16),R(0));}
L7:{S32(c,(u32)R(4)+(u32)(20),R(0));}
L8:{S32(c,(u32)R(4)+(u32)(24),R(0));return 0;}
L9:{S32(c,(u32)R(4)+(u32)(24),R(0));}
return fn_003D6918(c);
}
EXPORT int fn_003D6918(Ctx*c){c->cur=0x3d6918u;fcnt[(0x3d6918u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d6944u);; {u32 s=(u32)R(29);int e=fn_003D66A8(c);if(e||(u32)R(31)!=0x3d6944u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d6950u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d6950u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D6960(c);
RES:switch((u32)R(31)){case 0x3d693cu:goto L9;case 0x3d6944u:goto L11;case 0x3d6950u:goto L14;case 0x3d6960u:return fn_003D6960(c);}return 9;}
EXPORT int fn_003D6960(Ctx*c){c->cur=0x3d6960u;fcnt[(0x3d6960u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_003D6968(c);
}
EXPORT int fn_003D6968(Ctx*c){c->cur=0x3d6968u;fcnt[(0x3d6968u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(4,X32(L32(c,(u32)R(16)+(u32)(16))));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L11;}goto L8;}
L7:{W(17,R(5)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3d6990u);; {u32 s=(u32)R(29);int e=fn_003E38A0(c);if(e||(u32)R(31)!=0x3d6990u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L11:{W(4,R(16)+R(0));}
L12:{W(6,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d69a4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d69a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(0)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D69B8(c);
RES:switch((u32)R(31)){case 0x3d6988u:goto L8;case 0x3d6990u:goto L10;case 0x3d69a4u:goto L15;case 0x3d69b8u:return fn_003D69B8(c);}return 9;}
EXPORT int fn_003D69B8(Ctx*c){c->cur=0x3d69b8u;fcnt[(0x3d69b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),19);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(19,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(64),16);}
L5:{W(18,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(48),17);}
L7:{W(4,X32((u32)R(6)+(u32)(72)));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d69e4u);W(17,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D6BA8(c);if(e||(u32)R(31)!=0x3d69e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(17,R(0)+R(0));}
L11:{W(16,R(2)+R(0));}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L29;}goto L14;}
L13:{W(2,R(17)+R(0));}
L14:{W(5,R(16)+R(0));}
L15:{;}
L16:{if(++c->n>c->lim)return 1;W(31,0x3d6a00u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3688(c);if(e||(u32)R(31)!=0x3d6a00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(18)+R(0));}
L18:{W(2,X32((u32)R(2)+(u32)(-3)));}
L19:{W(4,X32(L32(c,(u32)R(19)+(u32)(20))));}
L20:{W(2,R(2)<(u64)(s64)(2));}
L21:{W(5,R(16)+R(0));}
L22:{W(17,R(17)|R(2));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3d6a1cu);W(4,X32((u32)R(4)+(u32)(72))); {u32 s=(u32)R(29);int e=fn_003D6BC8(c);if(e||(u32)R(31)!=0x3d6a1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(4)+(u32)(72)));}
L25:{W(16,R(2)+R(0));}
L26:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L16;}goto L28;}
L27:{W(5,R(16)+R(0));}
L28:{W(2,R(17)+R(0));}
L29:{LQ(c,(u32)R(29)+(u32)(64),16);}
L30:{LQ(c,(u32)R(29)+(u32)(48),17);}
L31:{LQ(c,(u32)R(29)+(u32)(32),18);}
L32:{LQ(c,(u32)R(29)+(u32)(16),19);}
L33:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L34:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L35:{W(29,X32((u32)R(29)+(u32)(80)));}
L36:{;}
L37:{;}
return fn_003D6A50(c);
RES:switch((u32)R(31)){case 0x3d69e4u:goto L11;case 0x3d69f0u:goto L14;case 0x3d6a00u:goto L18;case 0x3d6a1cu:goto L25;case 0x3d6a28u:goto L28;case 0x3d6a48u:goto L36;}return 9;}
EXPORT int fn_003D6A50(Ctx*c){c->cur=0x3d6a50u;fcnt[(0x3d6a50u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L5;}goto L3;}
L2:{;}
L3:{W(2,R(0)+R(0));return 0;}
L4:{W(2,R(0)+R(0));}
L5:{W(2,X32((u32)R(2)+(u32)(-4)));return 0;}
L6:{W(2,X32((u32)R(2)+(u32)(-4)));}
L7:{;}
return fn_003D6A70(c);
}
EXPORT int fn_003D6A70(Ctx*c){c->cur=0x3d6a70u;fcnt[(0x3d6a70u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{W(29,X32((u32)R(29)+(u32)(32)));}
L3:{;}
L4:{W(29,X32((u32)R(29)+(u32)(32)));}
L5:{;}
L6:{W(29,X32((u32)R(29)+(u32)(48)));}
L7:{;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_003D6A98(c);
}
EXPORT int fn_003D6A98(Ctx*c){c->cur=0x3d6a98u;fcnt[(0x3d6a98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(5,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(6)+R(0));}
L8:{W(5,X32((u32)R(5)+(u32)(10552)));}
L9:{W(6,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d6ac8u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d6ac8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L23;}goto L14;}
L13:{W(4,R(17)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d6ad8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003EA3B0(c);if(e||(u32)R(31)!=0x3d6ad8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(16)+R(0));}
L16:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L23;}goto L18;}
L17:{W(5,X32(0x590000u));}
L18:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d6aecu);W(5,X32((u32)R(5)+(u32)(10560))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d6aecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(5)+(u32)(10560)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L25;}goto L23;}
L22:{LQ(c,(u32)R(29)+(u32)(32),16);}
L23:{W(2,R(0)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
return fn_003D6B10(c);
RES:switch((u32)R(31)){case 0x3d6ac8u:goto L12;case 0x3d6ad0u:goto L14;case 0x3d6ad8u:goto L16;case 0x3d6ae0u:goto L18;case 0x3d6aecu:goto L21;case 0x3d6af4u:goto L23;case 0x3d6b0cu:goto L29;}return 9;}
EXPORT int fn_003D6B10(Ctx*c){c->cur=0x3d6b10u;fcnt[(0x3d6b10u-0x100000u)>>2]++;
L0:{c->f[1]=L32(c,(u32)R(5)+(u32)(0));}
L1:{c->f[2]=L32(c,(u32)R(6)+(u32)(0));}
L2:{c->cc=fl(c->f[1])<fl(c->f[2]);}
L3:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L15;}goto L5;}
L4:{;}
L5:{c->f[0]=L32(c,(u32)R(4)+(u32)(0));}
L6:{c->cc=fl(c->f[1])<fl(c->f[0]);}
L7:{;}
L8:{int b=!c->cc;if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L32;}goto L10;}
L9:{W(2,R(0)+R(0));}
L10:{c->cc=fl(c->f[0])<=fl(c->f[2]);}
L11:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L32;}goto L13;}
L12:{;}
L13:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L14:{W(2,X32((u32)R(0)+(u32)(1)));}
L15:{c->cc=fl(c->f[2])<fl(c->f[1]);}
L16:{;}
L17:{int b=!c->cc;if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L32;}goto L19;}
L18:{W(2,R(0)+R(0));}
L19:{c->f[0]=L32(c,(u32)R(4)+(u32)(0));}
L20:{c->cc=fl(c->f[1])<fl(c->f[0]);}
L21:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L29;}goto L23;}
L22:{;}
L23:{c->cc=fl(c->f[2])<=fl(c->f[0]);}
L24:{;}
L25:{int b=c->cc;if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L32;}goto L27;}
L26:{W(2,X32((u32)R(0)+(u32)(1)));}
L27:{W(2,R(0)+R(0));return 0;}
L28:{W(2,R(0)+R(0));}
L29:{c->cc=fl(c->f[0])<=fl(c->f[2]);}
L30:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L25;}goto L32;}
L31:{;}
L32:{;return 0;}
L33:{;}
return fn_003D6B98(c);
}
EXPORT int fn_003D6B98(Ctx*c){c->cur=0x3d6b98u;fcnt[(0x3d6b98u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(0));return 0;}
L2:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L3:{;}
return fn_003D6BA8(c);
}
EXPORT int fn_003D6BA8(Ctx*c){c->cur=0x3d6ba8u;fcnt[(0x3d6ba8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L5;}goto L3;}
L2:{;}
L3:{W(2,R(0)+R(0));return 0;}
L4:{W(2,R(0)+R(0));}
L5:{W(2,X32((u32)R(2)+(u32)(-56)));return 0;}
L6:{W(2,X32((u32)R(2)+(u32)(-56)));}
L7:{;}
return fn_003D6BC8(c);
}
EXPORT int fn_003D6BC8(Ctx*c){c->cur=0x3d6bc8u;fcnt[(0x3d6bc8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(5)+(u32)(56))));}
L1:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L5;}goto L3;}
L2:{;}
L3:{W(2,R(0)+R(0));return 0;}
L4:{W(2,R(0)+R(0));}
L5:{W(2,X32((u32)R(2)+(u32)(-56)));return 0;}
L6:{W(2,X32((u32)R(2)+(u32)(-56)));}
L7:{;}
L8:{W(29,X32((u32)R(29)+(u32)(32)));}
L9:{;}
return fn_003D6BF0(c);
}
EXPORT int fn_003D6BF0(Ctx*c){c->cur=0x3d6bf0u;fcnt[(0x3d6bf0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d6c04u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D6400(c);if(e||(u32)R(31)!=0x3d6c04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D6C10(c);
RES:switch((u32)R(31)){case 0x3d6c04u:goto L5;case 0x3d6c10u:return fn_003D6C10(c);}return 9;}
EXPORT int fn_003D6C10(Ctx*c){c->cur=0x3d6c10u;fcnt[(0x3d6c10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d6c24u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D6400(c);if(e||(u32)R(31)!=0x3d6c24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(112)));}
L13:{;}
L14:{W(29,X32((u32)R(29)+(u32)(16)));}
L15:{;}
L16:{W(29,X32((u32)R(29)+(u32)(112)));}
L17:{;}
return fn_003D6C58(c);
RES:switch((u32)R(31)){case 0x3d6c24u:goto L5;case 0x3d6c30u:goto L8;}return 9;}
EXPORT int fn_003D6C58(Ctx*c){c->cur=0x3d6c58u;fcnt[(0x3d6c58u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(17832)));}
L9:{W(4,X32((u32)R(4)+(u32)(11360)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d6c88u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d6c88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(11384)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d6c9cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d6c9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(16)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d6cb8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d6cb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(17896)));}
L28:{W(5,X32((u32)R(5)+(u32)(11088)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d6cd4u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d6cd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(11096)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d6ce8u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d6ce8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(16)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d6d00u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d6d00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d6d0cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d6d0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(11312)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d6d2cu);W(4,X32((u32)R(4)+(u32)(17896))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d6d2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(17896)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d6d3cu);W(4,X32((u32)R(4)+(u32)(17832))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d6d3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(17832)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003D6D50(c);
RES:switch((u32)R(31)){case 0x3d6c6cu:goto L5;case 0x3d6c74u:goto L7;case 0x3d6c88u:goto L12;case 0x3d6c9cu:goto L17;case 0x3d6cb8u:goto L24;case 0x3d6cd4u:goto L31;case 0x3d6ce8u:goto L36;case 0x3d6d00u:goto L42;case 0x3d6d0cu:goto L45;case 0x3d6d1cu:goto L49;case 0x3d6d2cu:goto L53;case 0x3d6d3cu:goto L57;case 0x3d6d4cu:goto L61;}return 9;}
EXPORT int fn_003D6D50(Ctx*c){c->cur=0x3d6d50u;fcnt[(0x3d6d50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d6d60u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d6d60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D6D70(c);
RES:switch((u32)R(31)){case 0x3d6d60u:goto L4;case 0x3d6d6cu:goto L7;}return 9;}
EXPORT int fn_003D6D70(Ctx*c){c->cur=0x3d6d70u;fcnt[(0x3d6d70u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9000))));}
L4:{W(16,X32((u32)R(3)+(u32)(9000)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d6d94u);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d6d94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(11408)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d6dacu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d6dacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D6DC0(c);
RES:switch((u32)R(31)){case 0x3d6d8cu:goto L7;case 0x3d6d94u:goto L9;case 0x3d6dacu:goto L15;case 0x3d6dc0u:return fn_003D6DC0(c);}return 9;}
EXPORT int fn_003D6DC0(Ctx*c){c->cur=0x3d6dc0u;fcnt[(0x3d6dc0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,X32((u32)R(17)+(u32)(8)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d6de4u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d6de4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,X32((u32)R(0)+(u32)(2)));}
L9:{W(4,R(17)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d6df0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3d6df0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(16,R(16)&1ull);}
L13:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L21;}goto L15;}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d6e04u);; {u32 s=(u32)R(29);int e=fn_003D6FB0(c);if(e||(u32)R(31)!=0x3d6e04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{;}
L17:{W(4,R(2)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d6e10u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d6e10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(17)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003D6E28(c);
RES:switch((u32)R(31)){case 0x3d6de4u:goto L9;case 0x3d6df0u:goto L12;case 0x3d6dfcu:goto L15;case 0x3d6e04u:goto L17;case 0x3d6e10u:goto L20;case 0x3d6e24u:goto L25;}return 9;}
EXPORT int fn_003D6E28(Ctx*c){c->cur=0x3d6e28u;fcnt[(0x3d6e28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9016))));}
L4:{W(16,X32((u32)R(3)+(u32)(9016)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d6e4cu);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3d6e4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(11448)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d6e64u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d6e64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003D6E88(c);
RES:switch((u32)R(31)){case 0x3d6e44u:goto L7;case 0x3d6e4cu:goto L9;case 0x3d6e64u:goto L15;case 0x3d6e78u:goto L20;}return 9;}
EXPORT int fn_003D6E88(Ctx*c){c->cur=0x3d6e88u;fcnt[(0x3d6e88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d6eb4u);; {u32 s=(u32)R(29);int e=fn_003D6F30(c);if(e||(u32)R(31)!=0x3d6eb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d6ec0u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d6ec0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D6ED0(c);
RES:switch((u32)R(31)){case 0x3d6eacu:goto L9;case 0x3d6eb4u:goto L11;case 0x3d6ec0u:goto L14;case 0x3d6ed0u:return fn_003D6ED0(c);}return 9;}
EXPORT int fn_003D6ED0(Ctx*c){c->cur=0x3d6ed0u;fcnt[(0x3d6ed0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9032))));}
L4:{W(16,X32((u32)R(3)+(u32)(9032)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d6ef4u);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3d6ef4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(11480)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d6f0cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d6f0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003D6F30(c);
RES:switch((u32)R(31)){case 0x3d6eecu:goto L7;case 0x3d6ef4u:goto L9;case 0x3d6f0cu:goto L15;case 0x3d6f20u:goto L20;}return 9;}
EXPORT int fn_003D6F30(Ctx*c){c->cur=0x3d6f30u;fcnt[(0x3d6f30u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17832)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17832)));}
L3:{;}
return fn_003D6F40(c);
}
EXPORT int fn_003D6F40(Ctx*c){c->cur=0x3d6f40u;fcnt[(0x3d6f40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d6f50u);; {u32 s=(u32)R(29);int e=fn_003D6FB0(c);if(e||(u32)R(31)!=0x3d6f50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d6f58u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d6f58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d6f60u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D6FC0(c);if(e||(u32)R(31)!=0x3d6f60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D6F70(c);
RES:switch((u32)R(31)){case 0x3d6f50u:goto L4;case 0x3d6f58u:goto L6;case 0x3d6f60u:goto L8;case 0x3d6f6cu:goto L11;}return 9;}
EXPORT int fn_003D6F70(Ctx*c){c->cur=0x3d6f70u;fcnt[(0x3d6f70u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d6f80u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d6f80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D6F90(c);
RES:switch((u32)R(31)){case 0x3d6f80u:goto L4;case 0x3d6f8cu:goto L7;}return 9;}
EXPORT int fn_003D6F90(Ctx*c){c->cur=0x3d6f90u;fcnt[(0x3d6f90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d6fa0u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d6fa0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D6FB0(c);
RES:switch((u32)R(31)){case 0x3d6fa0u:goto L4;case 0x3d6facu:goto L7;}return 9;}
EXPORT int fn_003D6FB0(Ctx*c){c->cur=0x3d6fb0u;fcnt[(0x3d6fb0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17896)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17896)));}
L3:{;}
return fn_003D6FC0(c);
}
EXPORT int fn_003D6FC0(Ctx*c){c->cur=0x3d6fc0u;fcnt[(0x3d6fc0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d6fd4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d6fd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(5,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)+(u32)(11248)));}
L8:{W(4,X32((u32)R(16)+(u32)(8)));}
L9:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L10:{W(5,X32((u32)R(5)+(u32)(11120)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d6ff4u);W(6,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d6ff4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(6,X32((u32)R(0)+(u32)(2)));}
L13:{W(2,R(16)+R(0));}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{LQ(c,(u32)R(29)+(u32)(16),16);}
return fn_003D7000(c);
RES:switch((u32)R(31)){case 0x3d6fd4u:goto L5;case 0x3d6ff4u:goto L13;}return 9;}
EXPORT int fn_003D7000(Ctx*c){c->cur=0x3d7000u;fcnt[(0x3d7000u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L1:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D7008(c);
}
EXPORT int fn_003D7008(Ctx*c){c->cur=0x3d7008u;fcnt[(0x3d7008u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
return fn_003D7020(c);
}
EXPORT int fn_003D7020(Ctx*c){c->cur=0x3d7020u;fcnt[(0x3d7020u-0x100000u)>>2]++;
L0:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L1:{if(++c->n>c->lim)return 1;W(31,0x3d702cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d702cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L3;}
L2:{W(18,R(0)+R(0));}
L3:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L29;}goto L5;}
L4:{W(5,X32(0x590000u));}
L5:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d7040u);W(5,X32((u32)R(5)+(u32)(11136))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d7040u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,X32((u32)R(5)+(u32)(11136)));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L29;}goto L10;}
L9:{W(5,X32(0x590000u));}
L10:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L11:{W(5,X32((u32)R(5)+(u32)(11144)));}
L12:{W(6,X32((u32)R(17)+(u32)(8)));}
L13:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L14:{W(4,R(16)+R(0));}
L15:{W(2,X32((u32)R(2)+(u32)(1)));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3d7068u);S32(c,(u32)R(3)+(u32)(36),R(2)); {u32 s=(u32)R(29);int e=fn_003D5C80(c);if(e||(u32)R(31)!=0x3d7068u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L18:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L29;}goto L20;}
L19:{W(5,X32(0x590000u));}
L20:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L21:{W(5,X32((u32)R(5)+(u32)(11160)));}
L22:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L23:{W(2,X32((u32)R(2)+(u32)(-1)));}
L24:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3d708cu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d708cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L27:{W(3,X32((u32)R(0)+(u32)(1)));}
L28:{if(R(2)!=0){W(18,R(3));}}
L29:{W(2,R(18)+R(0));}
L30:{LQ(c,(u32)R(29)+(u32)(48),16);}
L31:{LQ(c,(u32)R(29)+(u32)(32),17);}
L32:{LQ(c,(u32)R(29)+(u32)(16),18);}
L33:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L34:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L35:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D70B0(c);
RES:switch((u32)R(31)){case 0x3d702cu:goto L3;case 0x3d7034u:goto L5;case 0x3d7040u:goto L8;case 0x3d7048u:goto L10;case 0x3d7068u:goto L18;case 0x3d7070u:goto L20;case 0x3d708cu:goto L27;case 0x3d70b0u:return fn_003D70B0(c);}return 9;}
EXPORT int fn_003D70B0(Ctx*c){c->cur=0x3d70b0u;fcnt[(0x3d70b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d70d4u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d70d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L14;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d70e4u);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003C9278(c);if(e||(u32)R(31)!=0x3d70e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(17)+(u32)(8)));}
L13:{W(18,R(0)<R(2));}
L14:{W(2,R(18)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(48),16);}
L16:{LQ(c,(u32)R(29)+(u32)(32),17);}
L17:{LQ(c,(u32)R(29)+(u32)(16),18);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(64)));}
L21:{;}
return fn_003D7108(c);
RES:switch((u32)R(31)){case 0x3d70d4u:goto L9;case 0x3d70dcu:goto L11;case 0x3d70e4u:goto L13;case 0x3d7104u:goto L21;}return 9;}
EXPORT int fn_003D7108(Ctx*c){c->cur=0x3d7108u;fcnt[(0x3d7108u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d7124u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D6F30(c);if(e||(u32)R(31)!=0x3d7124u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d712cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d712cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d7138u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D7168(c);if(e||(u32)R(31)!=0x3d7138u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d7144u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3d7144u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D7158(c);
RES:switch((u32)R(31)){case 0x3d7124u:goto L7;case 0x3d712cu:goto L9;case 0x3d7138u:goto L12;case 0x3d7144u:goto L15;case 0x3d7158u:return fn_003D7158(c);}return 9;}
EXPORT int fn_003D7158(Ctx*c){c->cur=0x3d7158u;fcnt[(0x3d7158u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17896)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17896)));}
L3:{;}
return fn_003D7168(c);
}
EXPORT int fn_003D7168(Ctx*c){c->cur=0x3d7168u;fcnt[(0x3d7168u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(11184)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{W(2,R(4)+R(0));return 0;}
L6:{W(2,R(4)+R(0));}
L7:{;}
return fn_003D7188(c);
}
EXPORT int fn_003D7188(Ctx*c){c->cur=0x3d7188u;fcnt[(0x3d7188u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(7,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32(L32(c,(u32)R(7)+(u32)(4))));}
L4:{W(2,R(3)<(u64)(s64)(6));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L23;}goto L7;}
L6:{W(2,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)<<2));}
L8:{W(2,X32((u32)R(2)+(u32)(11520)));}
L9:{W(3,X32((u32)R(3)+(u32)R(2)));}
L10:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3d71bcu:goto L13;case 0x3d71d4u:goto L19;case 0x3d71e4u:goto L23;}return dispatch(c,t);}
L12:{;}
L13:{W(6,R(5)+R(0));}
L14:{W(4,R(7)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d71ccu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d71ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(0)+(u32)(2)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L24;}goto L19;}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(6,R(5)+R(0));}
L20:{W(4,R(7)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d71e4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d71e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D71F0(c);
RES:switch((u32)R(31)){case 0x3d71a4u:goto L7;case 0x3d71bcu:goto L13;case 0x3d71ccu:goto L17;case 0x3d71d4u:goto L19;case 0x3d71e4u:goto L23;case 0x3d71f0u:return fn_003D71F0(c);}return 9;}
EXPORT int fn_003D71F0(Ctx*c){c->cur=0x3d71f0u;fcnt[(0x3d71f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d7204u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d7204u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(1)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D7210(c);
RES:switch((u32)R(31)){case 0x3d7204u:goto L5;case 0x3d7210u:return fn_003D7210(c);}return 9;}
EXPORT int fn_003D7210(Ctx*c){c->cur=0x3d7210u;fcnt[(0x3d7210u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),17);}
L5:{W(18,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d7234u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE658(c);if(e||(u32)R(31)!=0x3d7234u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(29)+R(0));}
L9:{W(17,X32(L32(c,(u32)R(18)+(u32)(60))));}
L10:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d7244u);W(17,X32((u32)R(17)+(u32)(92))); {u32 s=(u32)R(29);int e=fn_003D72D8(c);if(e||(u32)R(31)!=0x3d7244u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(17,X32((u32)R(17)+(u32)(92)));}
L13:{W(6,X32((u32)R(2)+(u32)(8)));}
L14:{W(5,R(29)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d7254u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003EC3B8(c);if(e||(u32)R(31)!=0x3d7254u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(17)+R(0));}
L17:{W(4,R(16)+R(0));}
L18:{W(6,R(18)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d7264u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d7264u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,R(0)+R(0));}
L21:{W(4,R(29)+R(0));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d7270u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d7270u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(5,X32((u32)R(0)+(u32)(2)));}
L24:{LQ(c,(u32)R(29)+(u32)(64),16);}
L25:{LQ(c,(u32)R(29)+(u32)(48),17);}
L26:{LQ(c,(u32)R(29)+(u32)(32),18);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L28:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003D7288(c);
RES:switch((u32)R(31)){case 0x3d7234u:goto L9;case 0x3d7244u:goto L13;case 0x3d7254u:goto L17;case 0x3d7264u:goto L21;case 0x3d7270u:goto L24;case 0x3d7288u:return fn_003D7288(c);}return 9;}
EXPORT int fn_003D7288(Ctx*c){c->cur=0x3d7288u;fcnt[(0x3d7288u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d729cu);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d729cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(4)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D72A8(c);
RES:switch((u32)R(31)){case 0x3d729cu:goto L5;case 0x3d72a8u:return fn_003D72A8(c);}return 9;}
EXPORT int fn_003D72A8(Ctx*c){c->cur=0x3d72a8u;fcnt[(0x3d72a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d72bcu);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d72bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(5)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{;}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(32)));}
L11:{;}
return fn_003D72D8(c);
RES:switch((u32)R(31)){case 0x3d72bcu:goto L5;case 0x3d72c8u:goto L8;}return 9;}
EXPORT int fn_003D72D8(Ctx*c){c->cur=0x3d72d8u;fcnt[(0x3d72d8u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{W(29,X32((u32)R(29)+(u32)(48)));}
L3:{;}
return fn_003D72E8(c);
}
EXPORT int fn_003D72E8(Ctx*c){c->cur=0x3d72e8u;fcnt[(0x3d72e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d72fcu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D6C58(c);if(e||(u32)R(31)!=0x3d72fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D7308(c);
RES:switch((u32)R(31)){case 0x3d72fcu:goto L5;case 0x3d7308u:return fn_003D7308(c);}return 9;}
EXPORT int fn_003D7308(Ctx*c){c->cur=0x3d7308u;fcnt[(0x3d7308u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d731cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D6C58(c);if(e||(u32)R(31)!=0x3d731cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D7328(c);
RES:switch((u32)R(31)){case 0x3d731cu:goto L5;case 0x3d7328u:return fn_003D7328(c);}return 9;}
EXPORT int fn_003D7328(Ctx*c){c->cur=0x3d7328u;fcnt[(0x3d7328u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),19);}
L2:{SQ(c,(u32)R(29)+(u32)(16),20);}
L3:{W(19,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(80),16);}
L5:{SQ(c,(u32)R(29)+(u32)(64),17);}
L6:{SQ(c,(u32)R(29)+(u32)(48),18);}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(2,X32(L32(c,(u32)R(19)+(u32)(8))));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L10:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(20,R(5)+R(0)); if(b){goto L70;}goto L12;}
L11:{W(20,R(5)+R(0));}
L12:{c->f[2]=L32(c,(u32)R(2)+(u32)(20));}
L13:{c->f[0]=(u32)R(3);}
L14:{c->f[0]=ui((float)(s32)c->f[0]);}
L15:{c->f[0]=fmul(c->f[0],c->f[2]);}
L16:{c->f[1]=cvtw(c->f[0]);}
L17:{W(3,X32(c->f[1]));}
L18:{W(2,X32(0x520000u));}
L19:{W(6,X32((u32)R(0)+(u32)(1)));}
L20:{W(7,X32(L32(c,(u32)R(2)+(u32)(-4216))));}
L21:{if(R(3)!=0){W(6,R(3));}}
L22:{W(9,R(0)|36969ull);}
L23:{W(8,X32((u32)R(0)+(u32)(18000)));}
L24:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L25:{W(4,X32(L32(c,(u32)R(7)+(u32)(4))));}
L26:{W(5,R(2)&65535ull);}
L27:{W(3,R(4)&65535ull);}
L28:{muls(c,(u32)R(5),(u32)R(9));W(5,c->lo);}
L29:{muls(c,(u32)R(3),(u32)R(8));W(3,c->lo);}
L30:{W(2,X32((u32)R(2)>>16));}
L31:{W(4,X32((u32)R(4)>>16));}
L32:{W(5,X32((u32)R(5)+(u32)R(2)));}
L33:{W(3,X32((u32)R(3)+(u32)R(4)));}
L34:{W(2,X32((u32)R(5)<<16));}
L35:{W(4,R(3)&65535ull);}
L36:{S32(c,(u32)R(7)+(u32)(4),R(3));}
L37:{W(2,X32((u32)R(2)+(u32)R(4)));}
L38:{S32(c,(u32)R(7)+(u32)(0),R(5));}
L39:{divu(c,(u32)R(2),(u32)R(6));}
L40:{W(4,X32(L32(c,(u32)R(19)+(u32)(8))));}
L41:{W(5,c->hi);}
L42:{if(++c->n>c->lim)return 1;W(31,0x3d73d8u);W(4,X32((u32)R(4)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003D20A8(c);if(e||(u32)R(31)!=0x3d73d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(4,X32((u32)R(4)+(u32)(12)));}
L44:{W(17,X32(L32(c,(u32)R(19)+(u32)(8))));}
L45:{W(18,R(2)+R(0));}
L46:{W(5,R(18)+R(0));}
L47:{if(++c->n>c->lim)return 1;W(31,0x3d73ecu);W(4,X32((u32)R(17)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003D2050(c);if(e||(u32)R(31)!=0x3d73ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(4,X32((u32)R(17)+(u32)(12)));}
L49:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L50:{W(5,R(18)+R(0));}
L51:{W(2,X32((u32)R(2)+(u32)(-1)));}
L52:{S32(c,(u32)R(17)+(u32)(8),R(2));}
L53:{W(16,X32(L32(c,(u32)R(19)+(u32)(8))));}
L54:{if(++c->n>c->lim)return 1;W(31,0x3d7408u);W(4,X32((u32)R(16)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003D2008(c);if(e||(u32)R(31)!=0x3d7408u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(4,X32((u32)R(16)+(u32)(12)));}
L56:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L57:{W(4,R(20)+R(0));}
L58:{W(5,R(19)+R(0));}
L59:{W(2,X32((u32)R(2)+(u32)(1)));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3d7420u);S32(c,(u32)R(16)+(u32)(8),R(2)); {u32 s=(u32)R(29);int e=fn_003E5488(c);if(e||(u32)R(31)!=0x3d7420u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L62:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L63:{W(5,R(20)+R(0));}
L64:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L65:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L66:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3d7438u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d7438u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L68;}
L67:{W(4,X32((u32)R(18)+(u32)R(4)));}
L68:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(80),16); if(b){goto L74;}goto L70;}
L69:{LQ(c,(u32)R(29)+(u32)(80),16);}
L70:{W(4,R(20)+R(0));}
L71:{if(++c->n>c->lim)return 1;W(31,0x3d744cu);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5488(c);if(e||(u32)R(31)!=0x3d744cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L73;}
L72:{W(5,R(19)+R(0));}
L73:{LQ(c,(u32)R(29)+(u32)(80),16);}
L74:{LQ(c,(u32)R(29)+(u32)(64),17);}
L75:{LQ(c,(u32)R(29)+(u32)(48),18);}
L76:{LQ(c,(u32)R(29)+(u32)(32),19);}
L77:{LQ(c,(u32)R(29)+(u32)(16),20);}
L78:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L79:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L80:{W(29,X32((u32)R(29)+(u32)(96)));}
L81:{;}
L82:{W(29,X32((u32)R(29)+(u32)(16)));}
L83:{;}
L84:{W(29,X32((u32)R(29)+(u32)(112)));}
L85:{;}
L86:{W(29,X32((u32)R(29)+(u32)(16)));}
L87:{;}
L88:{W(29,X32((u32)R(29)+(u32)(16)));}
L89:{;}
L90:{W(29,X32((u32)R(29)+(u32)(112)));}
L91:{;}
return fn_003D7498(c);
RES:switch((u32)R(31)){case 0x3d7358u:goto L12;case 0x3d73d8u:goto L44;case 0x3d73ecu:goto L49;case 0x3d7408u:goto L56;case 0x3d7420u:goto L62;case 0x3d7438u:goto L68;case 0x3d7440u:goto L70;case 0x3d744cu:goto L73;case 0x3d746cu:goto L81;}return 9;}
EXPORT int fn_003D7498(Ctx*c){c->cur=0x3d7498u;fcnt[(0x3d7498u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(17992)));}
L9:{W(4,X32((u32)R(4)+(u32)(11952)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d74c8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d74c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(11976)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d74dcu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d74dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(12)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d74f8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d74f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(18056)));}
L28:{W(5,X32((u32)R(5)+(u32)(11744)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d7514u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d7514u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(11752)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d7528u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d7528u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(24)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d7540u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d7540u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d754cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d754cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(11904)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d756cu);W(4,X32((u32)R(4)+(u32)(18056))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d756cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(18056)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d757cu);W(4,X32((u32)R(4)+(u32)(17992))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d757cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(17992)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003D7590(c);
RES:switch((u32)R(31)){case 0x3d74acu:goto L5;case 0x3d74b4u:goto L7;case 0x3d74c8u:goto L12;case 0x3d74dcu:goto L17;case 0x3d74f8u:goto L24;case 0x3d7514u:goto L31;case 0x3d7528u:goto L36;case 0x3d7540u:goto L42;case 0x3d754cu:goto L45;case 0x3d755cu:goto L49;case 0x3d756cu:goto L53;case 0x3d757cu:goto L57;case 0x3d758cu:goto L61;}return 9;}
EXPORT int fn_003D7590(Ctx*c){c->cur=0x3d7590u;fcnt[(0x3d7590u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d75a0u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d75a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D75B0(c);
RES:switch((u32)R(31)){case 0x3d75a0u:goto L4;case 0x3d75acu:goto L7;}return 9;}
EXPORT int fn_003D75B0(Ctx*c){c->cur=0x3d75b0u;fcnt[(0x3d75b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9048))));}
L4:{W(16,X32((u32)R(3)+(u32)(9048)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d75d4u);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d75d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(12000)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d75ecu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d75ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D7600(c);
RES:switch((u32)R(31)){case 0x3d75ccu:goto L7;case 0x3d75d4u:goto L9;case 0x3d75ecu:goto L15;case 0x3d7600u:return fn_003D7600(c);}return 9;}
EXPORT int fn_003D7600(Ctx*c){c->cur=0x3d7600u;fcnt[(0x3d7600u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d7620u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1F08(c);if(e||(u32)R(31)!=0x3d7620u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d7634u);; {u32 s=(u32)R(29);int e=fn_003D7828(c);if(e||(u32)R(31)!=0x3d7634u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d7640u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d7640u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003D7658(c);
RES:switch((u32)R(31)){case 0x3d7620u:goto L8;case 0x3d762cu:goto L11;case 0x3d7634u:goto L13;case 0x3d7640u:goto L16;case 0x3d7654u:goto L21;}return 9;}
EXPORT int fn_003D7658(Ctx*c){c->cur=0x3d7658u;fcnt[(0x3d7658u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9064))));}
L4:{W(16,X32((u32)R(3)+(u32)(9064)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d767cu);; {u32 s=(u32)R(29);int e=fn_003D1C30(c);if(e||(u32)R(31)!=0x3d767cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(12032)));}
L12:{W(6,X32((u32)R(6)+(u32)(8664)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d7694u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d7694u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D76B0(c);
RES:switch((u32)R(31)){case 0x3d7674u:goto L7;case 0x3d767cu:goto L9;case 0x3d7694u:goto L15;case 0x3d76a8u:goto L20;}return 9;}
EXPORT int fn_003D76B0(Ctx*c){c->cur=0x3d76b0u;fcnt[(0x3d76b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(10080)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d76dcu);; {u32 s=(u32)R(29);int e=fn_003D7750(c);if(e||(u32)R(31)!=0x3d76dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d76e8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d76e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D76F8(c);
RES:switch((u32)R(31)){case 0x3d76d4u:goto L9;case 0x3d76dcu:goto L11;case 0x3d76e8u:goto L14;case 0x3d76f8u:return fn_003D76F8(c);}return 9;}
EXPORT int fn_003D76F8(Ctx*c){c->cur=0x3d76f8u;fcnt[(0x3d76f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9080))));}
L4:{W(16,X32((u32)R(3)+(u32)(9080)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d771cu);; {u32 s=(u32)R(29);int e=fn_003D5C00(c);if(e||(u32)R(31)!=0x3d771cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(12064)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19680)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d7734u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d7734u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D7750(c);
RES:switch((u32)R(31)){case 0x3d7714u:goto L7;case 0x3d771cu:goto L9;case 0x3d7734u:goto L15;case 0x3d7748u:goto L20;}return 9;}
EXPORT int fn_003D7750(Ctx*c){c->cur=0x3d7750u;fcnt[(0x3d7750u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(17992)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(17992)));}
L3:{;}
return fn_003D7760(c);
}
EXPORT int fn_003D7760(Ctx*c){c->cur=0x3d7760u;fcnt[(0x3d7760u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d7770u);; {u32 s=(u32)R(29);int e=fn_003D7828(c);if(e||(u32)R(31)!=0x3d7770u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d7778u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d7778u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d7780u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D77D0(c);if(e||(u32)R(31)!=0x3d7780u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D7790(c);
RES:switch((u32)R(31)){case 0x3d7770u:goto L4;case 0x3d7778u:goto L6;case 0x3d7780u:goto L8;case 0x3d778cu:goto L11;}return 9;}
EXPORT int fn_003D7790(Ctx*c){c->cur=0x3d7790u;fcnt[(0x3d7790u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d77a0u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d77a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D77B0(c);
RES:switch((u32)R(31)){case 0x3d77a0u:goto L4;case 0x3d77acu:goto L7;}return 9;}
EXPORT int fn_003D77B0(Ctx*c){c->cur=0x3d77b0u;fcnt[(0x3d77b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d77c0u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d77c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D77D0(c);
RES:switch((u32)R(31)){case 0x3d77c0u:goto L4;case 0x3d77ccu:goto L7;}return 9;}
EXPORT int fn_003D77D0(Ctx*c){c->cur=0x3d77d0u;fcnt[(0x3d77d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d77e4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d77e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(6024)));}
L8:{W(4,X32((u32)R(16)+(u32)(12)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d77fcu);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003D2040(c);if(e||(u32)R(31)!=0x3d77fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L11:{W(1,X32(0x3f000000u));}
L12:{c->f[0]=(u32)R(1);}
L13:{W(3,X32(0x590000u));}
L14:{W(3,X32((u32)R(3)+(u32)(11840)));}
L15:{W(2,R(16)+R(0));}
L16:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L17:{S32(c,(u32)R(16)+(u32)(20),c->f[0]);}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D7828(c);
RES:switch((u32)R(31)){case 0x3d77e4u:goto L5;case 0x3d77fcu:goto L11;case 0x3d7828u:return fn_003D7828(c);}return 9;}
EXPORT int fn_003D7828(Ctx*c){c->cur=0x3d7828u;fcnt[(0x3d7828u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18056)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18056)));}
L3:{;}
return fn_003D7838(c);
}
EXPORT int fn_003D7838(Ctx*c){c->cur=0x3d7838u;fcnt[(0x3d7838u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d785cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d785cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L40;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d7870u);W(5,X32((u32)R(5)+(u32)(11768))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d7870u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(11768)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L40;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(11776)));}
L18:{W(4,R(16)+R(0));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L20:{W(6,X32((u32)R(17)+(u32)(20)));}
L21:{W(3,X32((u32)R(3)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d7898u);S32(c,(u32)R(2)+(u32)(36),R(3)); {u32 s=(u32)R(29);int e=fn_003C53A0(c);if(e||(u32)R(31)!=0x3d7898u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(2)+(u32)(36),R(3));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(18)+R(0)); if(b){goto L41;}goto L26;}
L25:{W(2,R(18)+R(0));}
L26:{W(4,R(17)+R(0));}
L27:{if(++c->n>c->lim)return 1;W(31,0x3d78acu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D12B0(c);if(e||(u32)R(31)!=0x3d78acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(5,R(16)+R(0));}
L29:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L40;}goto L31;}
L30:{W(5,X32(0x590000u));}
L31:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L32:{W(5,X32((u32)R(5)+(u32)(11784)));}
L33:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L34:{W(2,X32((u32)R(2)+(u32)(-1)));}
L35:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3d78d0u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d78d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L38:{W(3,X32((u32)R(0)+(u32)(1)));}
L39:{if(R(2)!=0){W(18,R(3));}}
L40:{W(2,R(18)+R(0));}
L41:{LQ(c,(u32)R(29)+(u32)(48),16);}
L42:{LQ(c,(u32)R(29)+(u32)(32),17);}
L43:{LQ(c,(u32)R(29)+(u32)(16),18);}
L44:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L45:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L46:{W(29,X32((u32)R(29)+(u32)(64)));}
L47:{;}
return fn_003D78F8(c);
RES:switch((u32)R(31)){case 0x3d785cu:goto L9;case 0x3d7864u:goto L11;case 0x3d7870u:goto L14;case 0x3d7878u:goto L16;case 0x3d7898u:goto L24;case 0x3d78a0u:goto L26;case 0x3d78acu:goto L29;case 0x3d78b4u:goto L31;case 0x3d78d0u:goto L38;case 0x3d78f4u:goto L47;}return 9;}
EXPORT int fn_003D78F8(Ctx*c){c->cur=0x3d78f8u;fcnt[(0x3d78f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d791cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d791cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L18;}goto L11;}
L10:{W(4,R(17)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d792cu);W(5,X32((u32)R(16)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003CD240(c);if(e||(u32)R(31)!=0x3d792cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(16)+(u32)(20)));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L18;}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d793cu);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1190(c);if(e||(u32)R(31)!=0x3d793cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(17)+R(0));}
L17:{W(18,R(0)<R(2));}
L18:{W(2,R(18)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003D7960(c);
RES:switch((u32)R(31)){case 0x3d791cu:goto L9;case 0x3d7924u:goto L11;case 0x3d792cu:goto L13;case 0x3d7934u:goto L15;case 0x3d793cu:goto L17;case 0x3d795cu:goto L25;}return 9;}
EXPORT int fn_003D7960(Ctx*c){c->cur=0x3d7960u;fcnt[(0x3d7960u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d797cu);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D7750(c);if(e||(u32)R(31)!=0x3d797cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d7984u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d7984u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d7990u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D79C0(c);if(e||(u32)R(31)!=0x3d7990u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d799cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5468(c);if(e||(u32)R(31)!=0x3d799cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D79B0(c);
RES:switch((u32)R(31)){case 0x3d797cu:goto L7;case 0x3d7984u:goto L9;case 0x3d7990u:goto L12;case 0x3d799cu:goto L15;case 0x3d79b0u:return fn_003D79B0(c);}return 9;}
EXPORT int fn_003D79B0(Ctx*c){c->cur=0x3d79b0u;fcnt[(0x3d79b0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18056)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18056)));}
L3:{;}
return fn_003D79C0(c);
}
EXPORT int fn_003D79C0(Ctx*c){c->cur=0x3d79c0u;fcnt[(0x3d79c0u-0x100000u)>>2]++;
L0:{W(3,X32(0x590000u));}
L1:{W(2,R(4)+R(0));}
L2:{W(3,X32((u32)R(3)+(u32)(11808)));}
L3:{S32(c,(u32)R(2)+(u32)(8),R(5));}
L4:{S32(c,(u32)R(2)+(u32)(4),R(3));return 0;}
L5:{S32(c,(u32)R(2)+(u32)(4),R(3));}
L6:{S32(c,(u32)R(4)+(u32)(4),R(5));}
L7:{;}
L8:{;}
L9:{;}
L10:{;}
L11:{;}
L12:{;}
L13:{;}
L14:{W(29,X32((u32)R(29)+(u32)(32)));}
L15:{;}
L16:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L17:{;}
return fn_003D7A08(c);
}
EXPORT int fn_003D7A08(Ctx*c){c->cur=0x3d7a08u;fcnt[(0x3d7a08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d7a1cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D7498(c);if(e||(u32)R(31)!=0x3d7a1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D7A28(c);
RES:switch((u32)R(31)){case 0x3d7a1cu:goto L5;case 0x3d7a28u:return fn_003D7A28(c);}return 9;}
EXPORT int fn_003D7A28(Ctx*c){c->cur=0x3d7a28u;fcnt[(0x3d7a28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d7a3cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D7498(c);if(e||(u32)R(31)!=0x3d7a3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(112)));}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
L14:{W(29,X32((u32)R(29)+(u32)(16)));}
L15:{;}
L16:{W(29,X32((u32)R(29)+(u32)(112)));}
L17:{;}
return fn_003D7A70(c);
RES:switch((u32)R(31)){case 0x3d7a3cu:goto L5;case 0x3d7a48u:goto L8;}return 9;}
EXPORT int fn_003D7A70(Ctx*c){c->cur=0x3d7a70u;fcnt[(0x3d7a70u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(18152)));}
L9:{W(4,X32((u32)R(4)+(u32)(12504)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d7aa0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d7aa0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(12528)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d7ab4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d7ab4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(24)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d7ad0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d7ad0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(18216)));}
L28:{W(5,X32((u32)R(5)+(u32)(12264)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d7aecu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d7aecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(12272)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d7b00u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d7b00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(28)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d7b18u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d7b18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d7b24u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d7b24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(12456)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d7b44u);W(4,X32((u32)R(4)+(u32)(18216))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d7b44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(18216)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d7b54u);W(4,X32((u32)R(4)+(u32)(18152))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d7b54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(18152)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003D7B68(c);
RES:switch((u32)R(31)){case 0x3d7a84u:goto L5;case 0x3d7a8cu:goto L7;case 0x3d7aa0u:goto L12;case 0x3d7ab4u:goto L17;case 0x3d7ad0u:goto L24;case 0x3d7aecu:goto L31;case 0x3d7b00u:goto L36;case 0x3d7b18u:goto L42;case 0x3d7b24u:goto L45;case 0x3d7b34u:goto L49;case 0x3d7b44u:goto L53;case 0x3d7b54u:goto L57;case 0x3d7b64u:goto L61;}return 9;}
EXPORT int fn_003D7B68(Ctx*c){c->cur=0x3d7b68u;fcnt[(0x3d7b68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d7b78u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d7b78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D7B88(c);
RES:switch((u32)R(31)){case 0x3d7b78u:goto L4;case 0x3d7b84u:goto L7;}return 9;}
EXPORT int fn_003D7B88(Ctx*c){c->cur=0x3d7b88u;fcnt[(0x3d7b88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9096))));}
L4:{W(16,X32((u32)R(3)+(u32)(9096)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d7bacu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d7bacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(12552)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d7bc4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d7bc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D7BD8(c);
RES:switch((u32)R(31)){case 0x3d7ba4u:goto L7;case 0x3d7bacu:goto L9;case 0x3d7bc4u:goto L15;case 0x3d7bd8u:return fn_003D7BD8(c);}return 9;}
EXPORT int fn_003D7BD8(Ctx*c){c->cur=0x3d7bd8u;fcnt[(0x3d7bd8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d7bf8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1F08(c);if(e||(u32)R(31)!=0x3d7bf8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d7c0cu);; {u32 s=(u32)R(29);int e=fn_003D7E00(c);if(e||(u32)R(31)!=0x3d7c0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d7c18u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d7c18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003D7C30(c);
RES:switch((u32)R(31)){case 0x3d7bf8u:goto L8;case 0x3d7c04u:goto L11;case 0x3d7c0cu:goto L13;case 0x3d7c18u:goto L16;case 0x3d7c2cu:goto L21;}return 9;}
EXPORT int fn_003D7C30(Ctx*c){c->cur=0x3d7c30u;fcnt[(0x3d7c30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9112))));}
L4:{W(16,X32((u32)R(3)+(u32)(9112)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d7c54u);; {u32 s=(u32)R(29);int e=fn_003D1C30(c);if(e||(u32)R(31)!=0x3d7c54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(12592)));}
L12:{W(6,X32((u32)R(6)+(u32)(8664)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d7c6cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d7c6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D7C88(c);
RES:switch((u32)R(31)){case 0x3d7c4cu:goto L7;case 0x3d7c54u:goto L9;case 0x3d7c6cu:goto L15;case 0x3d7c80u:goto L20;}return 9;}
EXPORT int fn_003D7C88(Ctx*c){c->cur=0x3d7c88u;fcnt[(0x3d7c88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(10080)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d7cb4u);; {u32 s=(u32)R(29);int e=fn_003D7D28(c);if(e||(u32)R(31)!=0x3d7cb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d7cc0u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d7cc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D7CD0(c);
RES:switch((u32)R(31)){case 0x3d7cacu:goto L9;case 0x3d7cb4u:goto L11;case 0x3d7cc0u:goto L14;case 0x3d7cd0u:return fn_003D7CD0(c);}return 9;}
EXPORT int fn_003D7CD0(Ctx*c){c->cur=0x3d7cd0u;fcnt[(0x3d7cd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9128))));}
L4:{W(16,X32((u32)R(3)+(u32)(9128)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d7cf4u);; {u32 s=(u32)R(29);int e=fn_003D5C00(c);if(e||(u32)R(31)!=0x3d7cf4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(12624)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19680)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d7d0cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d7d0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D7D28(c);
RES:switch((u32)R(31)){case 0x3d7cecu:goto L7;case 0x3d7cf4u:goto L9;case 0x3d7d0cu:goto L15;case 0x3d7d20u:goto L20;}return 9;}
EXPORT int fn_003D7D28(Ctx*c){c->cur=0x3d7d28u;fcnt[(0x3d7d28u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18152)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18152)));}
L3:{;}
return fn_003D7D38(c);
}
EXPORT int fn_003D7D38(Ctx*c){c->cur=0x3d7d38u;fcnt[(0x3d7d38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d7d48u);; {u32 s=(u32)R(29);int e=fn_003D7E00(c);if(e||(u32)R(31)!=0x3d7d48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d7d50u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d7d50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d7d58u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D7DA8(c);if(e||(u32)R(31)!=0x3d7d58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D7D68(c);
RES:switch((u32)R(31)){case 0x3d7d48u:goto L4;case 0x3d7d50u:goto L6;case 0x3d7d58u:goto L8;case 0x3d7d64u:goto L11;}return 9;}
EXPORT int fn_003D7D68(Ctx*c){c->cur=0x3d7d68u;fcnt[(0x3d7d68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d7d78u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d7d78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D7D88(c);
RES:switch((u32)R(31)){case 0x3d7d78u:goto L4;case 0x3d7d84u:goto L7;}return 9;}
EXPORT int fn_003D7D88(Ctx*c){c->cur=0x3d7d88u;fcnt[(0x3d7d88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d7d98u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d7d98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D7DA8(c);
RES:switch((u32)R(31)){case 0x3d7d98u:goto L4;case 0x3d7da4u:goto L7;}return 9;}
EXPORT int fn_003D7DA8(Ctx*c){c->cur=0x3d7da8u;fcnt[(0x3d7da8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d7dbcu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d7dbcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(6024)));}
L8:{W(4,X32((u32)R(16)+(u32)(12)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d7dd4u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003D2040(c);if(e||(u32)R(31)!=0x3d7dd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L11:{W(2,X32(0x590000u));}
L12:{W(3,X32((u32)R(0)+(u32)(1)));}
L13:{W(2,X32((u32)R(2)+(u32)(12392)));}
L14:{S32(c,(u32)R(16)+(u32)(24),R(3));}
L15:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L16:{W(2,R(16)+R(0));}
L17:{S32(c,(u32)R(16)+(u32)(20),R(3));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D7E00(c);
RES:switch((u32)R(31)){case 0x3d7dbcu:goto L5;case 0x3d7dd4u:goto L11;case 0x3d7e00u:return fn_003D7E00(c);}return 9;}
EXPORT int fn_003D7E00(Ctx*c){c->cur=0x3d7e00u;fcnt[(0x3d7e00u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18216)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18216)));}
L3:{;}
return fn_003D7E10(c);
}
EXPORT int fn_003D7E10(Ctx*c){c->cur=0x3d7e10u;fcnt[(0x3d7e10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d7e34u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d7e34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L45;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d7e48u);W(5,X32((u32)R(5)+(u32)(12296))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d7e48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(12296)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L45;}goto L16;}
L15:{W(5,R(16)+R(0));}
L16:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(4,R(17)+R(0));}
L18:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L19:{W(2,X32((u32)R(2)+(u32)(1)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3d7e68u);S32(c,(u32)R(3)+(u32)(36),R(2)); {u32 s=(u32)R(29);int e=fn_003D12B0(c);if(e||(u32)R(31)!=0x3d7e68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L22:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L45;}goto L24;}
L23:{W(5,X32(0x590000u));}
L24:{W(4,R(16)+R(0));}
L25:{W(5,X32((u32)R(5)+(u32)(12304)));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3d7e80u);W(6,X32((u32)R(17)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d7e80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(6,X32((u32)R(17)+(u32)(20)));}
L28:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L45;}goto L30;}
L29:{W(5,X32(0x590000u));}
L30:{W(6,X32((u32)R(17)+(u32)(24)));}
L31:{W(5,X32((u32)R(5)+(u32)(12320)));}
L32:{if(++c->n>c->lim)return 1;W(31,0x3d7e98u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d7e98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,R(16)+R(0));}
L34:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L45;}goto L36;}
L35:{W(5,X32(0x590000u));}
L36:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L37:{W(5,X32((u32)R(5)+(u32)(12336)));}
L38:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L39:{W(2,X32((u32)R(2)+(u32)(-1)));}
L40:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L41:{if(++c->n>c->lim)return 1;W(31,0x3d7ebcu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d7ebcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L43:{W(3,X32((u32)R(0)+(u32)(1)));}
L44:{if(R(2)!=0){W(18,R(3));}}
L45:{W(2,R(18)+R(0));}
L46:{LQ(c,(u32)R(29)+(u32)(48),16);}
L47:{LQ(c,(u32)R(29)+(u32)(32),17);}
L48:{LQ(c,(u32)R(29)+(u32)(16),18);}
L49:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L50:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L51:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D7EE0(c);
RES:switch((u32)R(31)){case 0x3d7e34u:goto L9;case 0x3d7e3cu:goto L11;case 0x3d7e48u:goto L14;case 0x3d7e50u:goto L16;case 0x3d7e68u:goto L22;case 0x3d7e70u:goto L24;case 0x3d7e80u:goto L28;case 0x3d7e88u:goto L30;case 0x3d7e98u:goto L34;case 0x3d7ea0u:goto L36;case 0x3d7ebcu:goto L43;case 0x3d7ee0u:return fn_003D7EE0(c);}return 9;}
EXPORT int fn_003D7EE0(Ctx*c){c->cur=0x3d7ee0u;fcnt[(0x3d7ee0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d7f04u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d7f04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L22;}goto L11;}
L10:{W(4,R(17)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d7f14u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1190(c);if(e||(u32)R(31)!=0x3d7f14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,R(16)+R(0));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L22;}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d7f24u);W(5,X32((u32)R(17)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d7f24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(17)+(u32)(20)));}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L22;}goto L19;}
L18:{W(4,R(16)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d7f34u);W(5,X32((u32)R(17)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d7f34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(17)+(u32)(24)));}
L21:{W(18,R(0)<R(2));}
L22:{W(2,R(18)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(48),16);}
L24:{LQ(c,(u32)R(29)+(u32)(32),17);}
L25:{LQ(c,(u32)R(29)+(u32)(16),18);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(64)));}
L29:{;}
return fn_003D7F58(c);
RES:switch((u32)R(31)){case 0x3d7f04u:goto L9;case 0x3d7f0cu:goto L11;case 0x3d7f14u:goto L13;case 0x3d7f1cu:goto L15;case 0x3d7f24u:goto L17;case 0x3d7f2cu:goto L19;case 0x3d7f34u:goto L21;case 0x3d7f54u:goto L29;}return 9;}
EXPORT int fn_003D7F58(Ctx*c){c->cur=0x3d7f58u;fcnt[(0x3d7f58u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d7f74u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D7D28(c);if(e||(u32)R(31)!=0x3d7f74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d7f7cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d7f7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d7f88u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D7FB8(c);if(e||(u32)R(31)!=0x3d7f88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d7f94u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5468(c);if(e||(u32)R(31)!=0x3d7f94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D7FA8(c);
RES:switch((u32)R(31)){case 0x3d7f74u:goto L7;case 0x3d7f7cu:goto L9;case 0x3d7f88u:goto L12;case 0x3d7f94u:goto L15;case 0x3d7fa8u:return fn_003D7FA8(c);}return 9;}
EXPORT int fn_003D7FA8(Ctx*c){c->cur=0x3d7fa8u;fcnt[(0x3d7fa8u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18216)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18216)));}
L3:{;}
return fn_003D7FB8(c);
}
EXPORT int fn_003D7FB8(Ctx*c){c->cur=0x3d7fb8u;fcnt[(0x3d7fb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(12360)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L7:{W(3,X32(0xffff0000u));}
L8:{S32(c,(u32)R(16)+(u32)(8),R(5));}
L9:{W(3,R(3)|65535ull);}
L10:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L11:{W(10,X32(L32(c,(u32)R(5)+(u32)(20))));}
L12:{int b=R(10)!=R(3);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L17;}goto L14;}
L13:{W(2,X32(0x520000u));}
L14:{W(5,X32(0xffff0000u));}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(5)|65535ull); if(b){return fn_003D805C(c);}goto L17;}
L16:{W(5,R(5)|65535ull);}
L17:{W(6,X32(L32(c,(u32)R(5)+(u32)(24))));}
return fn_003D8000(c);
}
EXPORT int fn_003D8000(Ctx*c){c->cur=0x3d8000u;fcnt[(0x3d8000u-0x100000u)>>2]++;
L0:{W(7,X32(L32(c,(u32)R(2)+(u32)(-4216))));}
L1:{W(9,R(0)|36969ull);}
L2:{W(8,X32((u32)R(0)+(u32)(18000)));}
L3:{W(6,X32((u32)R(6)-(u32)R(10)));}
L4:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L5:{W(6,X32((u32)R(6)+(u32)(1)));}
L6:{W(5,X32(L32(c,(u32)R(7)+(u32)(4))));}
L7:{W(4,R(2)&65535ull);}
L8:{W(3,R(5)&65535ull);}
L9:{muls(c,(u32)R(4),(u32)R(9));W(4,c->lo);}
L10:{muls(c,(u32)R(3),(u32)R(8));W(3,c->lo);}
L11:{W(2,X32((u32)R(2)>>16));}
L12:{W(5,X32((u32)R(5)>>16));}
L13:{W(4,X32((u32)R(4)+(u32)R(2)));}
L14:{W(3,X32((u32)R(3)+(u32)R(5)));}
L15:{W(2,X32((u32)R(4)<<16));}
L16:{W(5,R(3)&65535ull);}
L17:{S32(c,(u32)R(7)+(u32)(4),R(3));}
L18:{W(2,X32((u32)R(2)+(u32)R(5)));}
L19:{S32(c,(u32)R(7)+(u32)(0),R(4));}
L20:{divu(c,(u32)R(2),(u32)R(6));}
L21:{W(3,c->hi);}
L22:{W(5,X32((u32)R(10)+(u32)R(3)));}
return fn_003D805C(c);
}
EXPORT int fn_003D805C(Ctx*c){c->cur=0x3d805cu;fcnt[(0x3d805cu-0x100000u)>>2]++;
L0:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L1:{S32(c,(u32)R(16)+(u32)(16),R(5));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d806cu);W(4,X32((u32)R(4)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_0027DD80(c);if(e||(u32)R(31)!=0x3d806cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32((u32)R(4)+(u32)(12)));}
L4:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L5:{W(2,R(16)+R(0));}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{LQ(c,(u32)R(29)+(u32)(16),16);}
L8:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(32)));}
L10:{;}
return fn_003D8088(c);
RES:switch((u32)R(31)){case 0x3d806cu:goto L4;case 0x3d8084u:goto L10;}return 9;}
EXPORT int fn_003D8088(Ctx*c){c->cur=0x3d8088u;fcnt[(0x3d8088u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(6,X32(L32(c,(u32)R(16)+(u32)(20))));}
L5:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;W(4,R(5)+R(0)); if(b){goto L11;}goto L7;}
L6:{W(4,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d80acu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5488(c);if(e||(u32)R(31)!=0x3d80acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,R(16)+R(0));}
L9:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(16),16); if(b){goto L40;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(16),16);}
L11:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L12:{W(5,R(4)+R(0));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3d80ccu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d80ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(6)+(u32)R(4)));}
L17:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L18:{W(5,X32(L32(c,(u32)R(16)+(u32)(20))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d80dcu);W(4,X32((u32)R(4)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_0027DD88(c);if(e||(u32)R(31)!=0x3d80dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,X32((u32)R(4)+(u32)(12)));}
L21:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(20),R(2)); if(b){goto L39;}goto L23;}
L22:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L23:{W(2,X32(0xffff0000u));}
L24:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L25:{W(2,R(2)|65535ull);}
L26:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(16)+(u32)(12)))); if(b){goto L32;}goto L28;}
L27:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L28:{W(2,X32((u32)R(2)+(u32)(1)));}
L29:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L30:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L31:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L32:{W(2,R(2)<R(3));}
L33:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L40;}goto L35;}
L34:{LQ(c,(u32)R(29)+(u32)(16),16);}
L35:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3d8120u);W(4,X32((u32)R(4)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_0027DD80(c);if(e||(u32)R(31)!=0x3d8120u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(4,X32((u32)R(4)+(u32)(12)));}
L38:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L39:{LQ(c,(u32)R(29)+(u32)(16),16);}
L40:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L41:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L42:{W(29,X32((u32)R(29)+(u32)(32)));}
L43:{;}
L44:{;}
L45:{;}
L46:{W(29,X32((u32)R(29)+(u32)(32)));}
L47:{;}
L48:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L49:{;}
return fn_003D8150(c);
RES:switch((u32)R(31)){case 0x3d80a4u:goto L7;case 0x3d80acu:goto L9;case 0x3d80b4u:goto L11;case 0x3d80ccu:goto L17;case 0x3d80dcu:goto L21;case 0x3d80e4u:goto L23;case 0x3d80f8u:goto L28;case 0x3d8114u:goto L35;case 0x3d8120u:goto L38;case 0x3d8134u:goto L43;}return 9;}
EXPORT int fn_003D8150(Ctx*c){c->cur=0x3d8150u;fcnt[(0x3d8150u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d8164u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D7A70(c);if(e||(u32)R(31)!=0x3d8164u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D8170(c);
RES:switch((u32)R(31)){case 0x3d8164u:goto L5;case 0x3d8170u:return fn_003D8170(c);}return 9;}
EXPORT int fn_003D8170(Ctx*c){c->cur=0x3d8170u;fcnt[(0x3d8170u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d8184u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D7A70(c);if(e||(u32)R(31)!=0x3d8184u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(112)));}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
L14:{W(29,X32((u32)R(29)+(u32)(16)));}
L15:{;}
L16:{W(29,X32((u32)R(29)+(u32)(112)));}
L17:{;}
return fn_003D81B8(c);
RES:switch((u32)R(31)){case 0x3d8184u:goto L5;case 0x3d8190u:goto L8;}return 9;}
EXPORT int fn_003D81B8(Ctx*c){c->cur=0x3d81b8u;fcnt[(0x3d81b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(32),R(31)); if(b){goto L35;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L31;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(5,X32(0x590000u));}
L8:{W(4,R(29)+R(0));}
L9:{W(16,X32((u32)R(16)+(u32)(18312)));}
L10:{W(5,X32((u32)R(5)+(u32)(12824)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d81ecu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d81ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(6,R(0)+R(0));}
L13:{W(5,X32(0x590000u));}
L14:{W(4,X32((u32)R(29)+(u32)(16)));}
L15:{W(5,X32((u32)R(5)+(u32)(12832)));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3d8200u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d8200u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(6,R(0)+R(0));}
L18:{W(5,R(29)+R(0));}
L19:{W(7,X32((u32)R(0)+(u32)(16)));}
L20:{W(8,X32((u32)R(0)+(u32)(8)));}
L21:{W(4,R(16)+R(0));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d8218u);W(6,X32((u32)R(29)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d8218u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(6,X32((u32)R(29)+(u32)(16)));}
L24:{W(4,R(29)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3d8224u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d8224u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(5,X32((u32)R(0)+(u32)(2)));}
L27:{W(2,X32(0x590000u));}
L28:{W(2,X32((u32)R(2)+(u32)(12992)));}
L29:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L35;}goto L31;}
L30:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L31:{W(4,X32(0x5e0000u));}
L32:{W(5,X32((u32)R(0)+(u32)(2)));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3d8244u);W(4,X32((u32)R(4)+(u32)(18312))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d8244u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32((u32)R(4)+(u32)(18312)));}
L35:{LQ(c,(u32)R(29)+(u32)(48),16);}
L36:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L37:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L38:{W(29,X32((u32)R(29)+(u32)(64)));}
L39:{;}
return fn_003D8258(c);
RES:switch((u32)R(31)){case 0x3d81ccu:goto L5;case 0x3d81d4u:goto L7;case 0x3d81ecu:goto L13;case 0x3d8200u:goto L18;case 0x3d8218u:goto L24;case 0x3d8224u:goto L27;case 0x3d8234u:goto L31;case 0x3d8244u:goto L35;case 0x3d8254u:goto L39;}return 9;}
EXPORT int fn_003D8258(Ctx*c){c->cur=0x3d8258u;fcnt[(0x3d8258u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d8268u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d8268u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D8278(c);
RES:switch((u32)R(31)){case 0x3d8268u:goto L4;case 0x3d8274u:goto L7;}return 9;}
EXPORT int fn_003D8278(Ctx*c){c->cur=0x3d8278u;fcnt[(0x3d8278u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9144))));}
L4:{W(16,X32((u32)R(3)+(u32)(9144)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d829cu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d829cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(13040)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d82b4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d82b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D82C8(c);
RES:switch((u32)R(31)){case 0x3d8294u:goto L7;case 0x3d829cu:goto L9;case 0x3d82b4u:goto L15;case 0x3d82c8u:return fn_003D82C8(c);}return 9;}
EXPORT int fn_003D82C8(Ctx*c){c->cur=0x3d82c8u;fcnt[(0x3d82c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,X32((u32)R(17)+(u32)(8)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d82ecu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d82ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,X32((u32)R(0)+(u32)(2)));}
L9:{W(4,R(17)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d82f8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3d82f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(16,R(16)&1ull);}
L13:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L21;}goto L15;}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d830cu);; {u32 s=(u32)R(29);int e=fn_003D8408(c);if(e||(u32)R(31)!=0x3d830cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{;}
L17:{W(4,R(2)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d8318u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d8318u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(17)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003D8330(c);
RES:switch((u32)R(31)){case 0x3d82ecu:goto L9;case 0x3d82f8u:goto L12;case 0x3d8304u:goto L15;case 0x3d830cu:goto L17;case 0x3d8318u:goto L20;case 0x3d832cu:goto L25;}return 9;}
EXPORT int fn_003D8330(Ctx*c){c->cur=0x3d8330u;fcnt[(0x3d8330u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9160))));}
L4:{W(16,X32((u32)R(3)+(u32)(9160)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d8354u);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3d8354u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(13072)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d836cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d836cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
L24:{W(29,X32((u32)R(29)+(u32)(16)));}
L25:{;}
return fn_003D8398(c);
RES:switch((u32)R(31)){case 0x3d834cu:goto L7;case 0x3d8354u:goto L9;case 0x3d836cu:goto L15;case 0x3d8380u:goto L20;}return 9;}
EXPORT int fn_003D8398(Ctx*c){c->cur=0x3d8398u;fcnt[(0x3d8398u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d83a8u);; {u32 s=(u32)R(29);int e=fn_003D8408(c);if(e||(u32)R(31)!=0x3d83a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d83b0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d83b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d83b8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D8418(c);if(e||(u32)R(31)!=0x3d83b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D83C8(c);
RES:switch((u32)R(31)){case 0x3d83a8u:goto L4;case 0x3d83b0u:goto L6;case 0x3d83b8u:goto L8;case 0x3d83c4u:goto L11;}return 9;}
EXPORT int fn_003D83C8(Ctx*c){c->cur=0x3d83c8u;fcnt[(0x3d83c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d83d8u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d83d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D83E8(c);
RES:switch((u32)R(31)){case 0x3d83d8u:goto L4;case 0x3d83e4u:goto L7;}return 9;}
EXPORT int fn_003D83E8(Ctx*c){c->cur=0x3d83e8u;fcnt[(0x3d83e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d83f8u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d83f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D8408(c);
RES:switch((u32)R(31)){case 0x3d83f8u:goto L4;case 0x3d8404u:goto L7;}return 9;}
EXPORT int fn_003D8408(Ctx*c){c->cur=0x3d8408u;fcnt[(0x3d8408u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18312)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18312)));}
L3:{;}
return fn_003D8418(c);
}
EXPORT int fn_003D8418(Ctx*c){c->cur=0x3d8418u;fcnt[(0x3d8418u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d842cu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d842cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(5,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)+(u32)(12928)));}
L8:{W(4,X32((u32)R(16)+(u32)(8)));}
L9:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L10:{W(5,X32((u32)R(5)+(u32)(12856)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d844cu);W(6,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d844cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(6,X32((u32)R(0)+(u32)(2)));}
L13:{W(2,R(16)+R(0));}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{LQ(c,(u32)R(29)+(u32)(16),16);}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D8460(c);
RES:switch((u32)R(31)){case 0x3d842cu:goto L5;case 0x3d844cu:goto L13;case 0x3d8460u:return fn_003D8460(c);}return 9;}
EXPORT int fn_003D8460(Ctx*c){c->cur=0x3d8460u;fcnt[(0x3d8460u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d8484u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d8484u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L35;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d8498u);W(5,X32((u32)R(5)+(u32)(12872))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d8498u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(12872)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L35;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(12880)));}
L18:{W(6,X32((u32)R(17)+(u32)(8)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L20:{W(4,R(16)+R(0));}
L21:{W(2,X32((u32)R(2)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d84c0u);S32(c,(u32)R(3)+(u32)(36),R(2)); {u32 s=(u32)R(29);int e=fn_003D5C80(c);if(e||(u32)R(31)!=0x3d84c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L35;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L27:{W(5,X32((u32)R(5)+(u32)(12904)));}
L28:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L29:{W(2,X32((u32)R(2)+(u32)(-1)));}
L30:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3d84e4u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d84e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L33:{W(3,X32((u32)R(0)+(u32)(1)));}
L34:{if(R(2)!=0){W(18,R(3));}}
L35:{W(2,R(18)+R(0));}
L36:{LQ(c,(u32)R(29)+(u32)(48),16);}
L37:{LQ(c,(u32)R(29)+(u32)(32),17);}
L38:{LQ(c,(u32)R(29)+(u32)(16),18);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L40:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D8508(c);
RES:switch((u32)R(31)){case 0x3d8484u:goto L9;case 0x3d848cu:goto L11;case 0x3d8498u:goto L14;case 0x3d84a0u:goto L16;case 0x3d84c0u:goto L24;case 0x3d84c8u:goto L26;case 0x3d84e4u:goto L33;case 0x3d8508u:return fn_003D8508(c);}return 9;}
EXPORT int fn_003D8508(Ctx*c){c->cur=0x3d8508u;fcnt[(0x3d8508u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d852cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d852cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L14;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d853cu);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003C9278(c);if(e||(u32)R(31)!=0x3d853cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(17)+(u32)(8)));}
L13:{W(18,R(0)<R(2));}
L14:{W(2,R(18)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(48),16);}
L16:{LQ(c,(u32)R(29)+(u32)(32),17);}
L17:{LQ(c,(u32)R(29)+(u32)(16),18);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(64)));}
L21:{;}
return fn_003D8560(c);
RES:switch((u32)R(31)){case 0x3d852cu:goto L9;case 0x3d8534u:goto L11;case 0x3d853cu:goto L13;case 0x3d855cu:goto L21;}return 9;}
EXPORT int fn_003D8560(Ctx*c){c->cur=0x3d8560u;fcnt[(0x3d8560u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(48),18);}
L3:{W(16,R(4)+R(0));}
L4:{W(4,R(29)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(64),17);}
L6:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d8584u);W(18,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE658(c);if(e||(u32)R(31)!=0x3d8584u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(5)+R(0));}
L9:{W(4,X32(L32(c,(u32)R(18)+(u32)(60))));}
L10:{W(6,X32((u32)R(16)+(u32)(8)));}
L11:{W(5,R(29)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d8598u);W(4,X32((u32)R(4)+(u32)(92))); {u32 s=(u32)R(29);int e=fn_003EC3B8(c);if(e||(u32)R(31)!=0x3d8598u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(4)+(u32)(92)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d85a0u);W(4,X32(L32(c,(u32)R(18)+(u32)(60)))); {u32 s=(u32)R(29);int e=fn_003E3528(c);if(e||(u32)R(31)!=0x3d85a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32(L32(c,(u32)R(18)+(u32)(60))));}
L16:{W(16,X32((u32)R(29)+(u32)(16)));}
L17:{W(17,R(2)+R(0));}
L18:{W(5,R(29)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d85b4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00285910(c);if(e||(u32)R(31)!=0x3d85b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,R(16)+R(0));}
L21:{W(4,X32((u32)R(17)+(u32)(40)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d85c0u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00285960(c);if(e||(u32)R(31)!=0x3d85c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(5,R(16)+R(0));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(2)+(u32)(24))); if(b){goto L32;}goto L26;}
L25:{W(6,X32((u32)R(2)+(u32)(24)));}
L26:{W(5,R(18)+R(0));}
L27:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L28:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L29:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L30:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3d85e0u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3d85e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,X32((u32)R(6)+(u32)R(4)));}
L32:{W(4,R(29)+R(0));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3d85ecu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d85ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(5,X32((u32)R(0)+(u32)(2)));}
L35:{LQ(c,(u32)R(29)+(u32)(80),16);}
L36:{LQ(c,(u32)R(29)+(u32)(64),17);}
L37:{LQ(c,(u32)R(29)+(u32)(48),18);}
L38:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L39:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L40:{W(29,X32((u32)R(29)+(u32)(96)));}
L41:{;}
return fn_003D8608(c);
RES:switch((u32)R(31)){case 0x3d8584u:goto L9;case 0x3d8598u:goto L14;case 0x3d85a0u:goto L16;case 0x3d85b4u:goto L21;case 0x3d85c0u:goto L24;case 0x3d85c8u:goto L26;case 0x3d85e0u:goto L32;case 0x3d85ecu:goto L35;case 0x3d8604u:goto L41;}return 9;}
EXPORT int fn_003D8608(Ctx*c){c->cur=0x3d8608u;fcnt[(0x3d8608u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18312)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18312)));}
L3:{;}
L4:{;}
L5:{;}
L6:{W(29,X32((u32)R(29)+(u32)(32)));}
L7:{;}
L8:{W(29,X32((u32)R(29)+(u32)(32)));}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(64)));}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(48)));}
L13:{;}
return fn_003D8640(c);
}
EXPORT int fn_003D8640(Ctx*c){c->cur=0x3d8640u;fcnt[(0x3d8640u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d8654u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D81B8(c);if(e||(u32)R(31)!=0x3d8654u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D8660(c);
RES:switch((u32)R(31)){case 0x3d8654u:goto L5;case 0x3d8660u:return fn_003D8660(c);}return 9;}
EXPORT int fn_003D8660(Ctx*c){c->cur=0x3d8660u;fcnt[(0x3d8660u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d8674u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D81B8(c);if(e||(u32)R(31)!=0x3d8674u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D8680(c);
RES:switch((u32)R(31)){case 0x3d8674u:goto L5;case 0x3d8680u:return fn_003D8680(c);}return 9;}
EXPORT int fn_003D8680(Ctx*c){c->cur=0x3d8680u;fcnt[(0x3d8680u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d86a4u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d86a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d86b8u);W(5,X32((u32)R(5)+(u32)(13264))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d86b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(13264)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(13272)));}
L18:{W(4,R(16)+R(0));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L20:{W(6,X32((u32)R(17)+(u32)(8)));}
L21:{W(3,X32((u32)R(3)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d86e0u);S32(c,(u32)R(2)+(u32)(36),R(3)); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d86e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(2)+(u32)(36),R(3));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(4,R(16)+R(0));}
L27:{W(5,X32((u32)R(5)+(u32)(13288)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d86f8u);W(6,X32((u32)R(17)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d86f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(6,X32((u32)R(17)+(u32)(12)));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L32;}
L31:{W(5,X32(0x590000u));}
L32:{W(4,R(16)+R(0));}
L33:{W(5,X32((u32)R(5)+(u32)(13304)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d8710u);W(6,X32((u32)R(17)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003C51F8(c);if(e||(u32)R(31)!=0x3d8710u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,X32((u32)R(17)+(u32)(16)));}
L36:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L38;}
L37:{W(5,X32(0x590000u));}
L38:{W(6,X32((u32)R(17)+(u32)(20)));}
L39:{W(5,X32((u32)R(5)+(u32)(13320)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d8728u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003D5C80(c);if(e||(u32)R(31)!=0x3d8728u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,R(16)+R(0));}
L42:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L44;}
L43:{W(5,X32(0x590000u));}
L44:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L45:{W(5,X32((u32)R(5)+(u32)(13344)));}
L46:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L47:{W(2,X32((u32)R(2)+(u32)(-1)));}
L48:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L49:{if(++c->n>c->lim)return 1;W(31,0x3d874cu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d874cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L51:{W(3,X32((u32)R(0)+(u32)(1)));}
L52:{if(R(2)!=0){W(18,R(3));}}
L53:{W(2,R(18)+R(0));}
L54:{LQ(c,(u32)R(29)+(u32)(48),16);}
L55:{LQ(c,(u32)R(29)+(u32)(32),17);}
L56:{LQ(c,(u32)R(29)+(u32)(16),18);}
L57:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L58:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L59:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D8770(c);
RES:switch((u32)R(31)){case 0x3d86a4u:goto L9;case 0x3d86acu:goto L11;case 0x3d86b8u:goto L14;case 0x3d86c0u:goto L16;case 0x3d86e0u:goto L24;case 0x3d86e8u:goto L26;case 0x3d86f8u:goto L30;case 0x3d8700u:goto L32;case 0x3d8710u:goto L36;case 0x3d8718u:goto L38;case 0x3d8728u:goto L42;case 0x3d8730u:goto L44;case 0x3d874cu:goto L51;case 0x3d8770u:return fn_003D8770(c);}return 9;}
EXPORT int fn_003D8770(Ctx*c){c->cur=0x3d8770u;fcnt[(0x3d8770u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),16);}
L2:{SQ(c,(u32)R(29)+(u32)(96),17);}
L3:{SQ(c,(u32)R(29)+(u32)(80),18);}
L4:{W(17,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(64),19);}
L6:{W(4,R(29)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L8:{W(19,R(5)+R(0));}
L9:{SQ(c,(u32)R(29)+(u32)(48),20);}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d87a0u);W(20,X32(L32(c,(u32)R(19)+(u32)(60)))); {u32 s=(u32)R(29);int e=fn_003CE658(c);if(e||(u32)R(31)!=0x3d87a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(20,X32(L32(c,(u32)R(19)+(u32)(60))));}
L12:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d87acu);W(16,X32((u32)R(20)+(u32)(92))); {u32 s=(u32)R(29);int e=fn_003D8E58(c);if(e||(u32)R(31)!=0x3d87acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(16,X32((u32)R(20)+(u32)(92)));}
L15:{W(4,X32((u32)R(29)+(u32)(16)));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3d87b8u);W(5,X32((u32)R(2)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003CE7A8(c);if(e||(u32)R(31)!=0x3d87b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(2)+(u32)(20)));}
L18:{W(18,X32((u32)R(29)+(u32)(16)));}
L19:{W(5,R(29)+R(0));}
L20:{W(6,R(18)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d87ccu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003EC3B8(c);if(e||(u32)R(31)!=0x3d87ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,R(16)+R(0));}
L23:{W(4,R(18)+R(0));}
L24:{if(++c->n>c->lim)return 1;W(31,0x3d87d8u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d87d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(5,X32((u32)R(0)+(u32)(2)));}
L26:{W(5,R(29)+R(0));}
L27:{W(16,X32(L32(c,(u32)R(19)+(u32)(60))));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d87e8u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00285910(c);if(e||(u32)R(31)!=0x3d87e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,R(18)+R(0));}
L30:{W(4,R(16)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3d87f4u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3530(c);if(e||(u32)R(31)!=0x3d87f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(5,R(18)+R(0));}
L33:{W(16,R(2)+R(0));}
L34:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){return fn_003D8854(c);}return fn_003D8800(c);}
L35:{W(4,R(17)+R(0));}
return fn_003D8800(c);
RES:switch((u32)R(31)){case 0x3d87a0u:goto L12;case 0x3d87acu:goto L15;case 0x3d87b8u:goto L18;case 0x3d87ccu:goto L23;case 0x3d87d8u:goto L26;case 0x3d87e8u:goto L30;case 0x3d87f4u:goto L33;case 0x3d8800u:return fn_003D8800(c);}return 9;}
EXPORT int fn_003D8800(Ctx*c){c->cur=0x3d8800u;fcnt[(0x3d8800u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x3d8808u);W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D8E58(c);if(e||(u32)R(31)!=0x3d8808u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L2;}
L1:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L2:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L3:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d8818u);S32(c,(u32)R(29)+(u32)(16),R(3)); {u32 s=(u32)R(29);int e=fn_003D8E58(c);if(e||(u32)R(31)!=0x3d8818u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{S32(c,(u32)R(29)+(u32)(16),R(3));}
L6:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L7:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3d8828u);S32(c,(u32)R(29)+(u32)(20),R(3)); {u32 s=(u32)R(29);int e=fn_003D8E58(c);if(e||(u32)R(31)!=0x3d8828u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{S32(c,(u32)R(29)+(u32)(20),R(3));}
L10:{W(6,X32(L32(c,(u32)R(2)+(u32)(16))));}
L11:{W(4,R(20)+R(0));}
L12:{W(1,X32(0xc61c0000u));}
L13:{W(1,R(1)|16384ull);}
L14:{c->f[12]=(u32)R(1);}
L15:{W(5,R(16)+R(0));}
L16:{W(6,R(6)^1ull);}
L17:{W(8,R(18)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d8850u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3D58(c);if(e||(u32)R(31)!=0x3d8850u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(7,R(0)+R(0));}
L20:{W(4,R(17)+R(0));}
return fn_003D8854(c);
RES:switch((u32)R(31)){case 0x3d8808u:goto L2;case 0x3d8818u:goto L6;case 0x3d8828u:goto L10;case 0x3d8850u:goto L20;}return 9;}
EXPORT int fn_003D8854(Ctx*c){c->cur=0x3d8854u;fcnt[(0x3d8854u-0x100000u)>>2]++;
L0:{W(6,R(19)+R(0));}
L1:{if(++c->n>c->lim)return 1;W(31,0x3d8860u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d8860u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L3;}
L2:{W(5,R(0)+R(0));}
L3:{W(4,R(29)+R(0));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d886cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d886cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,X32((u32)R(0)+(u32)(2)));}
L6:{LQ(c,(u32)R(29)+(u32)(112),16);}
L7:{LQ(c,(u32)R(29)+(u32)(96),17);}
L8:{LQ(c,(u32)R(29)+(u32)(80),18);}
L9:{LQ(c,(u32)R(29)+(u32)(64),19);}
L10:{LQ(c,(u32)R(29)+(u32)(48),20);}
L11:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L12:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(128)));}
L14:{;}
L15:{W(29,X32((u32)R(29)+(u32)(16)));}
L16:{;}
L17:{W(29,X32((u32)R(29)+(u32)(112)));}
L18:{;}
L19:{W(29,X32((u32)R(29)+(u32)(16)));}
L20:{;}
L21:{W(29,X32((u32)R(29)+(u32)(16)));}
L22:{;}
L23:{W(29,X32((u32)R(29)+(u32)(112)));}
L24:{;}
return fn_003D88B8(c);
RES:switch((u32)R(31)){case 0x3d8860u:goto L3;case 0x3d886cu:goto L6;case 0x3d888cu:goto L14;}return 9;}
EXPORT int fn_003D88B8(Ctx*c){c->cur=0x3d88b8u;fcnt[(0x3d88b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(18408)));}
L9:{W(4,X32((u32)R(4)+(u32)(13544)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d88e8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d88e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(13568)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d88fcu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d88fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(16)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d8918u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d8918u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(18472)));}
L28:{W(5,X32((u32)R(5)+(u32)(13216)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d8934u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d8934u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(13224)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d8948u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d8948u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(28)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d8960u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d8960u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d896cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d896cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(13496)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d898cu);W(4,X32((u32)R(4)+(u32)(18472))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d898cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(18472)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d899cu);W(4,X32((u32)R(4)+(u32)(18408))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d899cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(18408)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003D89B0(c);
RES:switch((u32)R(31)){case 0x3d88ccu:goto L5;case 0x3d88d4u:goto L7;case 0x3d88e8u:goto L12;case 0x3d88fcu:goto L17;case 0x3d8918u:goto L24;case 0x3d8934u:goto L31;case 0x3d8948u:goto L36;case 0x3d8960u:goto L42;case 0x3d896cu:goto L45;case 0x3d897cu:goto L49;case 0x3d898cu:goto L53;case 0x3d899cu:goto L57;case 0x3d89acu:goto L61;}return 9;}
EXPORT int fn_003D89B0(Ctx*c){c->cur=0x3d89b0u;fcnt[(0x3d89b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d89c0u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d89c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D89D0(c);
RES:switch((u32)R(31)){case 0x3d89c0u:goto L4;case 0x3d89ccu:goto L7;}return 9;}
EXPORT int fn_003D89D0(Ctx*c){c->cur=0x3d89d0u;fcnt[(0x3d89d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9176))));}
L4:{W(16,X32((u32)R(3)+(u32)(9176)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d89f4u);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d89f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(13592)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d8a0cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d8a0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D8A20(c);
RES:switch((u32)R(31)){case 0x3d89ecu:goto L7;case 0x3d89f4u:goto L9;case 0x3d8a0cu:goto L15;case 0x3d8a20u:return fn_003D8A20(c);}return 9;}
EXPORT int fn_003D8A20(Ctx*c){c->cur=0x3d8a20u;fcnt[(0x3d8a20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,X32((u32)R(17)+(u32)(20)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d8a44u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d8a44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,X32((u32)R(0)+(u32)(2)));}
L9:{W(4,R(17)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d8a50u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3d8a50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(16,R(16)&1ull);}
L13:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L21;}goto L15;}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d8a64u);; {u32 s=(u32)R(29);int e=fn_003D8C18(c);if(e||(u32)R(31)!=0x3d8a64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{;}
L17:{W(4,R(2)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d8a70u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d8a70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(17)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003D8A88(c);
RES:switch((u32)R(31)){case 0x3d8a44u:goto L9;case 0x3d8a50u:goto L12;case 0x3d8a5cu:goto L15;case 0x3d8a64u:goto L17;case 0x3d8a70u:goto L20;case 0x3d8a84u:goto L25;}return 9;}
EXPORT int fn_003D8A88(Ctx*c){c->cur=0x3d8a88u;fcnt[(0x3d8a88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9192))));}
L4:{W(16,X32((u32)R(3)+(u32)(9192)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d8aacu);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3d8aacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(13624)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d8ac4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d8ac4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
L24:{W(29,X32((u32)R(29)+(u32)(16)));}
L25:{;}
return fn_003D8AF0(c);
RES:switch((u32)R(31)){case 0x3d8aa4u:goto L7;case 0x3d8aacu:goto L9;case 0x3d8ac4u:goto L15;case 0x3d8ad8u:goto L20;}return 9;}
EXPORT int fn_003D8AF0(Ctx*c){c->cur=0x3d8af0u;fcnt[(0x3d8af0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d8b1cu);; {u32 s=(u32)R(29);int e=fn_003D8B98(c);if(e||(u32)R(31)!=0x3d8b1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d8b28u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d8b28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D8B38(c);
RES:switch((u32)R(31)){case 0x3d8b14u:goto L9;case 0x3d8b1cu:goto L11;case 0x3d8b28u:goto L14;case 0x3d8b38u:return fn_003D8B38(c);}return 9;}
EXPORT int fn_003D8B38(Ctx*c){c->cur=0x3d8b38u;fcnt[(0x3d8b38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9208))));}
L4:{W(16,X32((u32)R(3)+(u32)(9208)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d8b5cu);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3d8b5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(13656)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d8b74u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d8b74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003D8B98(c);
RES:switch((u32)R(31)){case 0x3d8b54u:goto L7;case 0x3d8b5cu:goto L9;case 0x3d8b74u:goto L15;case 0x3d8b88u:goto L20;}return 9;}
EXPORT int fn_003D8B98(Ctx*c){c->cur=0x3d8b98u;fcnt[(0x3d8b98u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18408)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18408)));}
L3:{;}
return fn_003D8BA8(c);
}
EXPORT int fn_003D8BA8(Ctx*c){c->cur=0x3d8ba8u;fcnt[(0x3d8ba8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d8bb8u);; {u32 s=(u32)R(29);int e=fn_003D8C18(c);if(e||(u32)R(31)!=0x3d8bb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d8bc0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d8bc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d8bc8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D8C28(c);if(e||(u32)R(31)!=0x3d8bc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D8BD8(c);
RES:switch((u32)R(31)){case 0x3d8bb8u:goto L4;case 0x3d8bc0u:goto L6;case 0x3d8bc8u:goto L8;case 0x3d8bd4u:goto L11;}return 9;}
EXPORT int fn_003D8BD8(Ctx*c){c->cur=0x3d8bd8u;fcnt[(0x3d8bd8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d8be8u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d8be8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D8BF8(c);
RES:switch((u32)R(31)){case 0x3d8be8u:goto L4;case 0x3d8bf4u:goto L7;}return 9;}
EXPORT int fn_003D8BF8(Ctx*c){c->cur=0x3d8bf8u;fcnt[(0x3d8bf8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d8c08u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d8c08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D8C18(c);
RES:switch((u32)R(31)){case 0x3d8c08u:goto L4;case 0x3d8c14u:goto L7;}return 9;}
EXPORT int fn_003D8C18(Ctx*c){c->cur=0x3d8c18u;fcnt[(0x3d8c18u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18472)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18472)));}
L3:{;}
return fn_003D8C28(c);
}
EXPORT int fn_003D8C28(Ctx*c){c->cur=0x3d8c28u;fcnt[(0x3d8c28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d8c3cu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d8c3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(13432)));}
L8:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L9:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L10:{W(5,X32(0x590000u));}
L11:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L12:{W(4,X32((u32)R(16)+(u32)(20)));}
L13:{W(5,X32((u32)R(5)+(u32)(13248)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d8c68u);W(6,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d8c68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(6,X32((u32)R(0)+(u32)(2)));}
L16:{W(2,R(16)+R(0));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003D8C80(c);
RES:switch((u32)R(31)){case 0x3d8c3cu:goto L5;case 0x3d8c68u:goto L16;case 0x3d8c7cu:goto L21;}return 9;}
EXPORT int fn_003D8C80(Ctx*c){c->cur=0x3d8c80u;fcnt[(0x3d8c80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d8ca4u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d8ca4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L26;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d8cb4u);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d8cb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(17)+(u32)(8)));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L26;}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d8cc4u);W(5,X32((u32)R(17)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d8cc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(17)+(u32)(12)));}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L26;}goto L19;}
L18:{W(4,R(16)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d8cd4u);W(5,X32((u32)R(17)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003CD058(c);if(e||(u32)R(31)!=0x3d8cd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(17)+(u32)(16)));}
L21:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L26;}goto L23;}
L22:{W(4,R(16)+R(0));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3d8ce4u);W(5,X32((u32)R(17)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003C9278(c);if(e||(u32)R(31)!=0x3d8ce4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(5,X32((u32)R(17)+(u32)(20)));}
L25:{W(18,R(0)<R(2));}
L26:{W(2,R(18)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(48),16);}
L28:{LQ(c,(u32)R(29)+(u32)(32),17);}
L29:{LQ(c,(u32)R(29)+(u32)(16),18);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(64)));}
L33:{;}
return fn_003D8D08(c);
RES:switch((u32)R(31)){case 0x3d8ca4u:goto L9;case 0x3d8cacu:goto L11;case 0x3d8cb4u:goto L13;case 0x3d8cbcu:goto L15;case 0x3d8cc4u:goto L17;case 0x3d8cccu:goto L19;case 0x3d8cd4u:goto L21;case 0x3d8cdcu:goto L23;case 0x3d8ce4u:goto L25;case 0x3d8d04u:goto L33;}return 9;}
EXPORT int fn_003D8D08(Ctx*c){c->cur=0x3d8d08u;fcnt[(0x3d8d08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d8d24u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D8B98(c);if(e||(u32)R(31)!=0x3d8d24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d8d2cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d8d2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d8d38u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D8D68(c);if(e||(u32)R(31)!=0x3d8d38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d8d44u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3d8d44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D8D58(c);
RES:switch((u32)R(31)){case 0x3d8d24u:goto L7;case 0x3d8d2cu:goto L9;case 0x3d8d38u:goto L12;case 0x3d8d44u:goto L15;case 0x3d8d58u:return fn_003D8D58(c);}return 9;}
EXPORT int fn_003D8D58(Ctx*c){c->cur=0x3d8d58u;fcnt[(0x3d8d58u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18472)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18472)));}
L3:{;}
return fn_003D8D68(c);
}
EXPORT int fn_003D8D68(Ctx*c){c->cur=0x3d8d68u;fcnt[(0x3d8d68u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(13368)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{W(2,R(4)+R(0));return 0;}
L6:{W(2,R(4)+R(0));}
L7:{;}
return fn_003D8D88(c);
}
EXPORT int fn_003D8D88(Ctx*c){c->cur=0x3d8d88u;fcnt[(0x3d8d88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(7,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32(L32(c,(u32)R(7)+(u32)(4))));}
L4:{W(2,R(3)<(u64)(s64)(6));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L23;}goto L7;}
L6:{W(2,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)<<2));}
L8:{W(2,X32((u32)R(2)+(u32)(13696)));}
L9:{W(3,X32((u32)R(3)+(u32)R(2)));}
L10:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3d8dbcu:goto L13;case 0x3d8dd4u:goto L19;case 0x3d8de4u:goto L23;}return dispatch(c,t);}
L12:{;}
L13:{W(6,R(5)+R(0));}
L14:{W(4,R(7)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d8dccu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d8dccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(0)+(u32)(2)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L24;}goto L19;}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(6,R(5)+R(0));}
L20:{W(4,R(7)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d8de4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d8de4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D8DF0(c);
RES:switch((u32)R(31)){case 0x3d8da4u:goto L7;case 0x3d8dbcu:goto L13;case 0x3d8dccu:goto L17;case 0x3d8dd4u:goto L19;case 0x3d8de4u:goto L23;case 0x3d8df0u:return fn_003D8DF0(c);}return 9;}
EXPORT int fn_003D8DF0(Ctx*c){c->cur=0x3d8df0u;fcnt[(0x3d8df0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d8e04u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d8e04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(1)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D8E10(c);
RES:switch((u32)R(31)){case 0x3d8e04u:goto L5;case 0x3d8e10u:return fn_003D8E10(c);}return 9;}
EXPORT int fn_003D8E10(Ctx*c){c->cur=0x3d8e10u;fcnt[(0x3d8e10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d8e24u);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d8e24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(4)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D8E30(c);
RES:switch((u32)R(31)){case 0x3d8e24u:goto L5;case 0x3d8e30u:return fn_003D8E30(c);}return 9;}
EXPORT int fn_003D8E30(Ctx*c){c->cur=0x3d8e30u;fcnt[(0x3d8e30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d8e44u);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d8e44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(5)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{;}
L9:{;}
return fn_003D8E58(c);
RES:switch((u32)R(31)){case 0x3d8e44u:goto L5;case 0x3d8e50u:goto L8;}return 9;}
EXPORT int fn_003D8E58(Ctx*c){c->cur=0x3d8e58u;fcnt[(0x3d8e58u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{W(29,X32((u32)R(29)+(u32)(32)));}
L3:{;}
L4:{W(29,X32((u32)R(29)+(u32)(32)));}
L5:{;}
L6:{W(29,X32((u32)R(29)+(u32)(48)));}
L7:{;}
return fn_003D8E78(c);
}
EXPORT int fn_003D8E78(Ctx*c){c->cur=0x3d8e78u;fcnt[(0x3d8e78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d8e8cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D88B8(c);if(e||(u32)R(31)!=0x3d8e8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D8E98(c);
RES:switch((u32)R(31)){case 0x3d8e8cu:goto L5;case 0x3d8e98u:return fn_003D8E98(c);}return 9;}
EXPORT int fn_003D8E98(Ctx*c){c->cur=0x3d8e98u;fcnt[(0x3d8e98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d8eacu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D88B8(c);if(e||(u32)R(31)!=0x3d8eacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D8EB8(c);
RES:switch((u32)R(31)){case 0x3d8eacu:goto L5;case 0x3d8eb8u:return fn_003D8EB8(c);}return 9;}
EXPORT int fn_003D8EB8(Ctx*c){c->cur=0x3d8eb8u;fcnt[(0x3d8eb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(2,X32((u32)R(2)+(u32)(14008)));}
L4:{W(16,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(32),17);}
L6:{SQ(c,(u32)R(29)+(u32)(16),18);}
L7:{W(4,R(5)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L10:{S32(c,(u32)R(16)+(u32)(0),R(5));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d8eecu);S32(c,(u32)R(16)+(u32)(12),R(2)); {u32 s=(u32)R(29);int e=fn_003D9668(c);if(e||(u32)R(31)!=0x3d8eecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L13:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d8ef8u);W(17,X32(L32(c,(u32)R(2)+(u32)(8)))); {u32 s=(u32)R(29);int e=fn_003D9668(c);if(e||(u32)R(31)!=0x3d8ef8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(17,X32(L32(c,(u32)R(2)+(u32)(8))));}
L16:{W(3,X32(0x520000u));}
L17:{W(10,R(0)|36969ull);}
L18:{W(8,X32(L32(c,(u32)R(3)+(u32)(-4216))));}
L19:{W(9,X32((u32)R(0)+(u32)(18000)));}
L20:{W(7,X32(L32(c,(u32)R(2)+(u32)(12))));}
L21:{W(3,X32(L32(c,(u32)R(8)+(u32)(0))));}
L22:{W(2,R(16)+R(0));}
L23:{W(6,X32(L32(c,(u32)R(8)+(u32)(4))));}
L24:{W(7,X32((u32)R(7)-(u32)R(17)));}
L25:{W(5,R(3)&65535ull);}
L26:{W(7,X32((u32)R(7)+(u32)(1)));}
L27:{W(4,R(6)&65535ull);}
L28:{muls(c,(u32)R(5),(u32)R(10));W(5,c->lo);}
L29:{muls(c,(u32)R(4),(u32)R(9));W(4,c->lo);}
L30:{W(3,X32((u32)R(3)>>16));}
L31:{W(6,X32((u32)R(6)>>16));}
L32:{LQ(c,(u32)R(29)+(u32)(16),18);}
L33:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L34:{W(5,X32((u32)R(5)+(u32)R(3)));}
L35:{W(4,X32((u32)R(4)+(u32)R(6)));}
L36:{W(3,X32((u32)R(5)<<16));}
L37:{W(6,R(4)&65535ull);}
L38:{S32(c,(u32)R(8)+(u32)(4),R(4));}
L39:{W(3,X32((u32)R(3)+(u32)R(6)));}
L40:{S32(c,(u32)R(8)+(u32)(0),R(5));}
L41:{divu(c,(u32)R(3),(u32)R(7));}
L42:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L43:{W(4,c->hi);}
L44:{W(17,X32((u32)R(17)+(u32)R(4)));}
L45:{c->f[0]=(u32)R(17);}
L46:{c->f[0]=ui((float)(s32)c->f[0]);}
L47:{S32(c,(u32)R(16)+(u32)(20),c->f[0]);}
L48:{LQ(c,(u32)R(29)+(u32)(48),16);}
L49:{LQ(c,(u32)R(29)+(u32)(32),17);}
L50:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L51:{W(29,X32((u32)R(29)+(u32)(64)));}
L52:{W(29,X32((u32)R(29)+(u32)(16)));}
L53:{;}
L54:{W(29,X32((u32)R(29)+(u32)(112)));}
L55:{;}
L56:{W(29,X32((u32)R(29)+(u32)(16)));}
L57:{;}
L58:{W(29,X32((u32)R(29)+(u32)(16)));}
L59:{;}
L60:{W(29,X32((u32)R(29)+(u32)(112)));}
L61:{;}
return fn_003D8FB0(c);
RES:switch((u32)R(31)){case 0x3d8eecu:goto L13;case 0x3d8ef8u:goto L16;case 0x3d8f88u:goto L52;}return 9;}
EXPORT int fn_003D8FB0(Ctx*c){c->cur=0x3d8fb0u;fcnt[(0x3d8fb0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){return fn_003D9094(c);}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){return fn_003D9074(c);}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(18568)));}
L9:{W(4,X32((u32)R(4)+(u32)(14184)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d8fe0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d8fe0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(14208)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d8ff4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d8ff4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
return fn_003D9000(c);
RES:switch((u32)R(31)){case 0x3d8fc4u:goto L5;case 0x3d8fccu:goto L7;case 0x3d8fe0u:goto L12;case 0x3d8ff4u:goto L17;}return 9;}
EXPORT int fn_003D9000(Ctx*c){c->cur=0x3d9000u;fcnt[(0x3d9000u-0x100000u)>>2]++;
L0:{W(7,X32((u32)R(0)+(u32)(28)));}
L1:{W(8,X32((u32)R(0)+(u32)(8)));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d9010u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d9010u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,R(16)+R(0));}
L4:{W(16,X32(0x5e0000u));}
L5:{W(5,X32(0x590000u));}
L6:{W(4,X32((u32)R(29)+(u32)(32)));}
L7:{W(16,X32((u32)R(16)+(u32)(18632)));}
L8:{W(5,X32((u32)R(5)+(u32)(13920)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d902cu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d902cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(6,R(0)+R(0));}
L11:{W(5,X32(0x590000u));}
L12:{W(4,X32((u32)R(29)+(u32)(48)));}
L13:{W(5,X32((u32)R(5)+(u32)(13928)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d9040u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d9040u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(6,R(0)+R(0));}
L16:{W(5,X32((u32)R(29)+(u32)(32)));}
L17:{W(4,R(16)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(48)));}
L19:{W(7,X32((u32)R(0)+(u32)(16)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3d9058u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d9058u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{W(4,X32((u32)R(29)+(u32)(32)));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3d9064u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d9064u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(5,X32((u32)R(0)+(u32)(2)));}
L25:{W(2,X32(0x590000u));}
L26:{W(2,X32((u32)R(2)+(u32)(14136)));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){return fn_003D9094(c);}return fn_003D9074(c);}
L28:{S32(c,(u32)R(16)+(u32)(60),R(2));}
return fn_003D9074(c);
RES:switch((u32)R(31)){case 0x3d9010u:goto L4;case 0x3d902cu:goto L11;case 0x3d9040u:goto L16;case 0x3d9058u:goto L22;case 0x3d9064u:goto L25;case 0x3d9074u:return fn_003D9074(c);}return 9;}
EXPORT int fn_003D9074(Ctx*c){c->cur=0x3d9074u;fcnt[(0x3d9074u-0x100000u)>>2]++;
L0:{W(4,X32(0x5e0000u));}
L1:{W(5,X32((u32)R(0)+(u32)(2)));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d9084u);W(4,X32((u32)R(4)+(u32)(18632))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d9084u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32((u32)R(4)+(u32)(18632)));}
L4:{W(4,X32(0x5e0000u));}
L5:{W(5,X32((u32)R(0)+(u32)(2)));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d9094u);W(4,X32((u32)R(4)+(u32)(18568))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d9094u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_003D9094(c);}
L7:{W(4,X32((u32)R(4)+(u32)(18568)));}
return fn_003D9094(c);
RES:switch((u32)R(31)){case 0x3d9084u:goto L4;case 0x3d9094u:return fn_003D9094(c);}return 9;}
EXPORT int fn_003D9094(Ctx*c){c->cur=0x3d9094u;fcnt[(0x3d9094u-0x100000u)>>2]++;
L0:{LQ(c,(u32)R(29)+(u32)(80),16);}
L1:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L2:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L3:{W(29,X32((u32)R(29)+(u32)(96)));}
L4:{;}
return fn_003D90A8(c);
}
EXPORT int fn_003D90A8(Ctx*c){c->cur=0x3d90a8u;fcnt[(0x3d90a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d90b8u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d90b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D90C8(c);
RES:switch((u32)R(31)){case 0x3d90b8u:goto L4;case 0x3d90c4u:goto L7;}return 9;}
EXPORT int fn_003D90C8(Ctx*c){c->cur=0x3d90c8u;fcnt[(0x3d90c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9224))));}
L4:{W(16,X32((u32)R(3)+(u32)(9224)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d90ecu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d90ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(14232)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d9104u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d9104u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D9118(c);
RES:switch((u32)R(31)){case 0x3d90e4u:goto L7;case 0x3d90ecu:goto L9;case 0x3d9104u:goto L15;case 0x3d9118u:return fn_003D9118(c);}return 9;}
EXPORT int fn_003D9118(Ctx*c){c->cur=0x3d9118u;fcnt[(0x3d9118u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d9138u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3d9138u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d914cu);; {u32 s=(u32)R(29);int e=fn_003D92F0(c);if(e||(u32)R(31)!=0x3d914cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3d9158u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d9158u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003D9170(c);
RES:switch((u32)R(31)){case 0x3d9138u:goto L8;case 0x3d9144u:goto L11;case 0x3d914cu:goto L13;case 0x3d9158u:goto L16;case 0x3d916cu:goto L21;}return 9;}
EXPORT int fn_003D9170(Ctx*c){c->cur=0x3d9170u;fcnt[(0x3d9170u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9240))));}
L4:{W(16,X32((u32)R(3)+(u32)(9240)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d9194u);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3d9194u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(14264)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d91acu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d91acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003D91C8(c);
RES:switch((u32)R(31)){case 0x3d918cu:goto L7;case 0x3d9194u:goto L9;case 0x3d91acu:goto L15;case 0x3d91c0u:goto L20;}return 9;}
EXPORT int fn_003D91C8(Ctx*c){c->cur=0x3d91c8u;fcnt[(0x3d91c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d91f4u);; {u32 s=(u32)R(29);int e=fn_003D9270(c);if(e||(u32)R(31)!=0x3d91f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d9200u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d9200u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D9210(c);
RES:switch((u32)R(31)){case 0x3d91ecu:goto L9;case 0x3d91f4u:goto L11;case 0x3d9200u:goto L14;case 0x3d9210u:return fn_003D9210(c);}return 9;}
EXPORT int fn_003D9210(Ctx*c){c->cur=0x3d9210u;fcnt[(0x3d9210u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9256))));}
L4:{W(16,X32((u32)R(3)+(u32)(9256)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d9234u);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3d9234u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(14296)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d924cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d924cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003D9270(c);
RES:switch((u32)R(31)){case 0x3d922cu:goto L7;case 0x3d9234u:goto L9;case 0x3d924cu:goto L15;case 0x3d9260u:goto L20;}return 9;}
EXPORT int fn_003D9270(Ctx*c){c->cur=0x3d9270u;fcnt[(0x3d9270u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18568)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18568)));}
L3:{;}
return fn_003D9280(c);
}
EXPORT int fn_003D9280(Ctx*c){c->cur=0x3d9280u;fcnt[(0x3d9280u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d9290u);; {u32 s=(u32)R(29);int e=fn_003D92F0(c);if(e||(u32)R(31)!=0x3d9290u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d9298u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d9298u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d92a0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D9300(c);if(e||(u32)R(31)!=0x3d92a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D92B0(c);
RES:switch((u32)R(31)){case 0x3d9290u:goto L4;case 0x3d9298u:goto L6;case 0x3d92a0u:goto L8;case 0x3d92acu:goto L11;}return 9;}
EXPORT int fn_003D92B0(Ctx*c){c->cur=0x3d92b0u;fcnt[(0x3d92b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d92c0u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d92c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D92D0(c);
RES:switch((u32)R(31)){case 0x3d92c0u:goto L4;case 0x3d92ccu:goto L7;}return 9;}
EXPORT int fn_003D92D0(Ctx*c){c->cur=0x3d92d0u;fcnt[(0x3d92d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d92e0u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d92e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D92F0(c);
RES:switch((u32)R(31)){case 0x3d92e0u:goto L4;case 0x3d92ecu:goto L7;}return 9;}
EXPORT int fn_003D92F0(Ctx*c){c->cur=0x3d92f0u;fcnt[(0x3d92f0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18632)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18632)));}
L3:{;}
return fn_003D9300(c);
}
EXPORT int fn_003D9300(Ctx*c){c->cur=0x3d9300u;fcnt[(0x3d9300u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d9314u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d9314u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(5,X32((u32)R(0)+(u32)(500)));}
L7:{W(3,X32((u32)R(3)+(u32)(14072)));}
L8:{W(4,X32((u32)R(0)+(u32)(1000)));}
L9:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L10:{W(2,R(16)+R(0));}
L11:{S32(c,(u32)R(16)+(u32)(8),R(5));}
L12:{S32(c,(u32)R(16)+(u32)(12),R(4));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(32)));}
L17:{;}
return fn_003D9348(c);
RES:switch((u32)R(31)){case 0x3d9314u:goto L5;case 0x3d9344u:goto L17;}return 9;}
EXPORT int fn_003D9348(Ctx*c){c->cur=0x3d9348u;fcnt[(0x3d9348u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d936cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d936cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d9380u);W(5,X32((u32)R(5)+(u32)(13944))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d9380u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(13944)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(13952)));}
L18:{W(4,R(16)+R(0));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L20:{W(6,X32((u32)R(17)+(u32)(8)));}
L21:{W(3,X32((u32)R(3)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d93a8u);S32(c,(u32)R(2)+(u32)(36),R(3)); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d93a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(2)+(u32)(36),R(3));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(6,X32((u32)R(17)+(u32)(12)));}
L27:{W(5,X32((u32)R(5)+(u32)(13968)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d93c0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d93c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,R(16)+R(0));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L41;}goto L32;}
L31:{W(5,X32(0x590000u));}
L32:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L33:{W(5,X32((u32)R(5)+(u32)(13984)));}
L34:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L35:{W(2,X32((u32)R(2)+(u32)(-1)));}
L36:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L37:{if(++c->n>c->lim)return 1;W(31,0x3d93e4u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d93e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L39:{W(3,X32((u32)R(0)+(u32)(1)));}
L40:{if(R(2)!=0){W(18,R(3));}}
L41:{W(2,R(18)+R(0));}
L42:{LQ(c,(u32)R(29)+(u32)(48),16);}
L43:{LQ(c,(u32)R(29)+(u32)(32),17);}
L44:{LQ(c,(u32)R(29)+(u32)(16),18);}
L45:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L46:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L47:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D9408(c);
RES:switch((u32)R(31)){case 0x3d936cu:goto L9;case 0x3d9374u:goto L11;case 0x3d9380u:goto L14;case 0x3d9388u:goto L16;case 0x3d93a8u:goto L24;case 0x3d93b0u:goto L26;case 0x3d93c0u:goto L30;case 0x3d93c8u:goto L32;case 0x3d93e4u:goto L39;case 0x3d9408u:return fn_003D9408(c);}return 9;}
EXPORT int fn_003D9408(Ctx*c){c->cur=0x3d9408u;fcnt[(0x3d9408u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d942cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d942cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L18;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d943cu);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d943cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(17)+(u32)(8)));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L18;}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d944cu);W(5,X32((u32)R(17)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d944cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(17)+(u32)(12)));}
L17:{W(18,R(0)<R(2));}
L18:{W(2,R(18)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003D9470(c);
RES:switch((u32)R(31)){case 0x3d942cu:goto L9;case 0x3d9434u:goto L11;case 0x3d943cu:goto L13;case 0x3d9444u:goto L15;case 0x3d944cu:goto L17;case 0x3d946cu:goto L25;}return 9;}
EXPORT int fn_003D9470(Ctx*c){c->cur=0x3d9470u;fcnt[(0x3d9470u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d948cu);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D9270(c);if(e||(u32)R(31)!=0x3d948cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d9494u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d9494u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d94a0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D8EB8(c);if(e||(u32)R(31)!=0x3d94a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d94acu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3d94acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D94C0(c);
RES:switch((u32)R(31)){case 0x3d948cu:goto L7;case 0x3d9494u:goto L9;case 0x3d94a0u:goto L12;case 0x3d94acu:goto L15;case 0x3d94c0u:return fn_003D94C0(c);}return 9;}
EXPORT int fn_003D94C0(Ctx*c){c->cur=0x3d94c0u;fcnt[(0x3d94c0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18632)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18632)));}
L3:{;}
return fn_003D94D0(c);
}
EXPORT int fn_003D94D0(Ctx*c){c->cur=0x3d94d0u;fcnt[(0x3d94d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(6)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(17,R(4)+R(0));}
L5:{W(6,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d94f4u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d94f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,X32((u32)R(0)+(u32)(2)));}
L9:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(16),R(0)); goto L11;}goto L11;}
L10:{S32(c,(u32)R(17)+(u32)(16),R(0));}
L11:{LQ(c,(u32)R(29)+(u32)(32),16);}
L12:{LQ(c,(u32)R(29)+(u32)(16),17);}
L13:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L14:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D9510(c);
RES:switch((u32)R(31)){case 0x3d94f4u:goto L9;case 0x3d94fcu:goto L11;case 0x3d9510u:return fn_003D9510(c);}return 9;}
EXPORT int fn_003D9510(Ctx*c){c->cur=0x3d9510u;fcnt[(0x3d9510u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d952cu);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6610(c);if(e||(u32)R(31)!=0x3d952cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{S32(c,(u32)R(16)+(u32)(24),R(2));}
L8:{W(4,R(16)+R(0));}
L9:{W(6,R(17)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d9540u);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d9540u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,X32((u32)R(0)+(u32)(3)));}
L12:{LQ(c,(u32)R(29)+(u32)(32),16);}
L13:{LQ(c,(u32)R(29)+(u32)(16),17);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(48)));}
L17:{;}
return fn_003D9558(c);
RES:switch((u32)R(31)){case 0x3d952cu:goto L7;case 0x3d9540u:goto L12;case 0x3d9554u:goto L17;}return 9;}
EXPORT int fn_003D9558(Ctx*c){c->cur=0x3d9558u;fcnt[(0x3d9558u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d956cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d956cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(2)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D9578(c);
RES:switch((u32)R(31)){case 0x3d956cu:goto L5;case 0x3d9578u:return fn_003D9578(c);}return 9;}
EXPORT int fn_003D9578(Ctx*c){c->cur=0x3d9578u;fcnt[(0x3d9578u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d958cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d958cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)+R(0));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D9598(c);
RES:switch((u32)R(31)){case 0x3d958cu:goto L5;case 0x3d9598u:return fn_003D9598(c);}return 9;}
EXPORT int fn_003D9598(Ctx*c){c->cur=0x3d9598u;fcnt[(0x3d9598u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L6:{W(2,R(3)<(u64)(s64)(6));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L47;}goto L9;}
L8:{W(17,R(5)+R(0));}
L9:{W(2,X32(0x590000u));}
L10:{W(3,X32((u32)R(3)<<2));}
L11:{W(2,X32((u32)R(2)+(u32)(14336)));}
L12:{W(3,X32((u32)R(3)+(u32)R(2)));}
L13:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L14:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3d95d8u:goto L16;case 0x3d9654u:goto L47;}return dispatch(c,t);}
L15:{;}
L16:{if(++c->n>c->lim)return 1;W(31,0x3d95e0u);; {u32 s=(u32)R(29);int e=fn_003B6610(c);if(e||(u32)R(31)!=0x3d95e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{;}
L18:{W(3,X32(L32(c,(u32)R(16)+(u32)(24))));}
L19:{W(4,X32(L32(c,(u32)R(16)+(u32)(16))));}
L20:{W(3,X32((u32)R(2)-(u32)R(3)));}
L21:{S32(c,(u32)R(16)+(u32)(24),R(2));}
L22:{W(2,X32((u32)R(4)+(u32)R(3)));}
L23:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(16),R(2)); if(b){goto L29;}goto L25;}
L24:{S32(c,(u32)R(16)+(u32)(16),R(2));}
L25:{c->f[0]=(u32)R(2);}
L26:{c->f[0]=ui((float)(s32)c->f[0]);}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;c->f[2]=L32(c,(u32)R(16)+(u32)(20)); if(b){goto L36;}goto L29;}
L28:{c->f[2]=L32(c,(u32)R(16)+(u32)(20));}
L29:{W(3,X32((u32)R(2)>>1));}
L30:{W(2,R(2)&1ull);}
L31:{W(2,R(2)|R(3));}
L32:{c->f[0]=(u32)R(2);}
L33:{c->f[0]=ui((float)(s32)c->f[0]);}
L34:{c->f[0]=fadd(c->f[0],c->f[0]);}
L35:{c->f[2]=L32(c,(u32)R(16)+(u32)(20));}
L36:{c->cc=fl(c->f[2])<=fl(c->f[0]);}
L37:{;}
L38:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L48;}goto L40;}
L39:{LQ(c,(u32)R(29)+(u32)(32),16);}
L40:{c->f[1]=cvtw(c->f[2]);}
L41:{W(2,X32(c->f[1]));}
L42:{S32(c,(u32)R(16)+(u32)(16),R(2));}
L43:{W(4,R(16)+R(0));}
L44:{W(6,R(17)+R(0));}
L45:{if(++c->n>c->lim)return 1;W(31,0x3d9654u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d9654u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(5,R(0)+R(0));}
L47:{LQ(c,(u32)R(29)+(u32)(32),16);}
L48:{LQ(c,(u32)R(29)+(u32)(16),17);}
L49:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L50:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L51:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D9668(c);
RES:switch((u32)R(31)){case 0x3d95bcu:goto L9;case 0x3d95d8u:goto L16;case 0x3d95e0u:goto L18;case 0x3d95fcu:goto L25;case 0x3d960cu:goto L29;case 0x3d9638u:goto L40;case 0x3d9654u:goto L47;case 0x3d9668u:return fn_003D9668(c);}return 9;}
EXPORT int fn_003D9668(Ctx*c){c->cur=0x3d9668u;fcnt[(0x3d9668u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{;}
L3:{;}
L4:{W(29,X32((u32)R(29)+(u32)(32)));}
L5:{;}
return fn_003D9680(c);
}
EXPORT int fn_003D9680(Ctx*c){c->cur=0x3d9680u;fcnt[(0x3d9680u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d9694u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D8FB0(c);if(e||(u32)R(31)!=0x3d9694u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D96A0(c);
RES:switch((u32)R(31)){case 0x3d9694u:goto L5;case 0x3d96a0u:return fn_003D96A0(c);}return 9;}
EXPORT int fn_003D96A0(Ctx*c){c->cur=0x3d96a0u;fcnt[(0x3d96a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d96b4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D8FB0(c);if(e||(u32)R(31)!=0x3d96b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D96C0(c);
RES:switch((u32)R(31)){case 0x3d96b4u:goto L5;case 0x3d96c0u:return fn_003D96C0(c);}return 9;}
EXPORT int fn_003D96C0(Ctx*c){c->cur=0x3d96c0u;fcnt[(0x3d96c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d96e4u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3d96e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d96f8u);W(5,X32((u32)R(5)+(u32)(14608))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d96f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(14608)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(14616)));}
L18:{W(4,R(16)+R(0));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L20:{W(6,X32((u32)R(17)+(u32)(8)));}
L21:{W(3,X32((u32)R(3)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d9720u);S32(c,(u32)R(2)+(u32)(36),R(3)); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d9720u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(2)+(u32)(36),R(3));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(4,R(16)+R(0));}
L27:{W(5,X32((u32)R(5)+(u32)(14632)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3d9738u);W(6,X32((u32)R(17)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003C7090(c);if(e||(u32)R(31)!=0x3d9738u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(6,X32((u32)R(17)+(u32)(12)));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L32;}
L31:{W(5,X32(0x590000u));}
L32:{W(4,R(16)+R(0));}
L33:{W(5,X32((u32)R(5)+(u32)(14648)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d9750u);W(6,X32((u32)R(17)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003D5C80(c);if(e||(u32)R(31)!=0x3d9750u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,X32((u32)R(17)+(u32)(16)));}
L36:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L38;}
L37:{W(5,X32(0x590000u));}
L38:{W(6,X32((u32)R(17)+(u32)(24)));}
L39:{W(5,X32((u32)R(5)+(u32)(14672)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d9768u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C51F8(c);if(e||(u32)R(31)!=0x3d9768u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,R(16)+R(0));}
L42:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L53;}goto L44;}
L43:{W(5,X32(0x590000u));}
L44:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L45:{W(5,X32((u32)R(5)+(u32)(14696)));}
L46:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L47:{W(2,X32((u32)R(2)+(u32)(-1)));}
L48:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L49:{if(++c->n>c->lim)return 1;W(31,0x3d978cu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3d978cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L51:{W(3,X32((u32)R(0)+(u32)(1)));}
L52:{if(R(2)!=0){W(18,R(3));}}
L53:{W(2,R(18)+R(0));}
L54:{LQ(c,(u32)R(29)+(u32)(48),16);}
L55:{LQ(c,(u32)R(29)+(u32)(32),17);}
L56:{LQ(c,(u32)R(29)+(u32)(16),18);}
L57:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L58:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L59:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003D97B0(c);
RES:switch((u32)R(31)){case 0x3d96e4u:goto L9;case 0x3d96ecu:goto L11;case 0x3d96f8u:goto L14;case 0x3d9700u:goto L16;case 0x3d9720u:goto L24;case 0x3d9728u:goto L26;case 0x3d9738u:goto L30;case 0x3d9740u:goto L32;case 0x3d9750u:goto L36;case 0x3d9758u:goto L38;case 0x3d9768u:goto L42;case 0x3d9770u:goto L44;case 0x3d978cu:goto L51;case 0x3d97b0u:return fn_003D97B0(c);}return 9;}
EXPORT int fn_003D97B0(Ctx*c){c->cur=0x3d97b0u;fcnt[(0x3d97b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-176)));}
L1:{SQ(c,(u32)R(29)+(u32)(160),16);}
L2:{SQ(c,(u32)R(29)+(u32)(144),17);}
L3:{SQ(c,(u32)R(29)+(u32)(96),20);}
L4:{SQ(c,(u32)R(29)+(u32)(80),21);}
L5:{SQ(c,(u32)R(29)+(u32)(64),22);}
L6:{W(21,R(4)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(48),23);}
L8:{W(22,R(5)+R(0));}
L9:{SQ(c,(u32)R(29)+(u32)(112),19);}
L10:{W(4,R(29)+R(0));}
L11:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L12:{SQ(c,(u32)R(29)+(u32)(128),18);}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d97ecu);W(18,X32(L32(c,(u32)R(22)+(u32)(60)))); {u32 s=(u32)R(29);int e=fn_003CE658(c);if(e||(u32)R(31)!=0x3d97ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(18,X32(L32(c,(u32)R(22)+(u32)(60))));}
L15:{W(16,X32(L32(c,(u32)R(22)+(u32)(60))));}
L16:{W(4,X32(L32(c,(u32)R(21)+(u32)(0))));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3d97fcu);W(16,X32((u32)R(16)+(u32)(92))); {u32 s=(u32)R(29);int e=fn_003D9FB0(c);if(e||(u32)R(31)!=0x3d97fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(16,X32((u32)R(16)+(u32)(92)));}
L19:{W(4,X32((u32)R(29)+(u32)(16)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3d9808u);W(5,X32((u32)R(2)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003CE7A8(c);if(e||(u32)R(31)!=0x3d9808u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(5,X32((u32)R(2)+(u32)(16)));}
L22:{W(17,X32((u32)R(29)+(u32)(16)));}
L23:{W(5,R(29)+R(0));}
L24:{W(6,R(17)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3d981cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003EC3B8(c);if(e||(u32)R(31)!=0x3d981cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{W(23,R(17)+R(0));}
L28:{W(4,R(17)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d982cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d982cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(5,X32((u32)R(0)+(u32)(2)));}
L31:{W(5,R(29)+R(0));}
L32:{W(16,X32(L32(c,(u32)R(22)+(u32)(60))));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3d983cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00285910(c);if(e||(u32)R(31)!=0x3d983cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,R(17)+R(0));}
L35:{W(4,R(16)+R(0));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3d9848u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3530(c);if(e||(u32)R(31)!=0x3d9848u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(5,R(17)+R(0));}
L38:{W(20,R(2)+R(0));}
L39:{int b=R(20)==R(0);if(++c->n>c->lim)return 1;W(4,R(21)+R(0)); if(b){goto L124;}goto L41;}
L40:{W(4,R(21)+R(0));}
L41:{if(++c->n>c->lim)return 1;W(31,0x3d985cu);W(4,X32(L32(c,(u32)R(21)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003D9FB0(c);if(e||(u32)R(31)!=0x3d985cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,X32(L32(c,(u32)R(21)+(u32)(0))));}
L43:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L44:{W(4,X32(L32(c,(u32)R(21)+(u32)(0))));}
L45:{if(++c->n>c->lim)return 1;W(31,0x3d986cu);S32(c,(u32)R(29)+(u32)(16),R(3)); {u32 s=(u32)R(29);int e=fn_003D9FB0(c);if(e||(u32)R(31)!=0x3d986cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{S32(c,(u32)R(29)+(u32)(16),R(3));}
L47:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L48:{W(4,X32(L32(c,(u32)R(21)+(u32)(0))));}
L49:{if(++c->n>c->lim)return 1;W(31,0x3d987cu);S32(c,(u32)R(29)+(u32)(20),R(3)); {u32 s=(u32)R(29);int e=fn_003D9FB0(c);if(e||(u32)R(31)!=0x3d987cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{S32(c,(u32)R(29)+(u32)(20),R(3));}
L51:{W(3,X32(L32(c,(u32)R(2)+(u32)(24))));}
L52:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L103;}goto L54;}
L53:{;}
L54:{if(++c->n>c->lim)return 1;W(31,0x3d9890u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3550(c);if(e||(u32)R(31)!=0x3d9890u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(4,R(18)+R(0));}
L56:{W(17,R(2)+R(0));}
L57:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(4,R(21)+R(0)); if(b){goto L124;}goto L59;}
L58:{W(4,R(21)+R(0));}
L59:{;}
L60:{int b=R(17)==R(20);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L90;}goto L62;}
L61:{W(5,R(17)+R(0));}
L62:{if(++c->n>c->lim)return 1;W(31,0x3d98b0u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3590(c);if(e||(u32)R(31)!=0x3d98b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(4,R(17)+R(0));}
L64:{W(16,R(2)+R(0));}
L65:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L90;}goto L67;}
L66:{W(5,R(17)+R(0));}
L67:{W(19,X32((u32)R(0)+(u32)(1)));}
L68:{W(4,R(18)+R(0));}
L69:{;}
L70:{if(++c->n>c->lim)return 1;W(31,0x3d98d0u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3688(c);if(e||(u32)R(31)!=0x3d98d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L72;}
L71:{W(5,R(16)+R(0));}
L72:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L76;}goto L74;}
L73:{W(3,R(0)+R(0));}
L74:{W(2,R(2)^5ull);}
L75:{if(R(2)!=0){W(3,R(19));}}
L76:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L84;}goto L78;}
L77:{W(5,R(16)+R(0));}
L78:{W(4,R(18)+R(0));}
L79:{W(6,R(23)+R(0));}
L80:{if(++c->n>c->lim)return 1;W(31,0x3d98f8u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3AE8(c);if(e||(u32)R(31)!=0x3d98f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(7,R(0)+R(0));}
L82:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L90;}goto L84;}
L83:{W(5,R(17)+R(0));}
L84:{if(++c->n>c->lim)return 1;W(31,0x3d9908u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003E35B0(c);if(e||(u32)R(31)!=0x3d9908u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L86;}
L85:{W(4,R(17)+R(0));}
L86:{W(16,R(2)+R(0));}
L87:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L70;}goto L89;}
L88:{W(4,R(18)+R(0));}
L89:{W(5,R(17)+R(0));}
L90:{if(++c->n>c->lim)return 1;W(31,0x3d9920u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3570(c);if(e||(u32)R(31)!=0x3d9920u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L92;}
L91:{W(4,R(18)+R(0));}
L92:{W(17,R(2)+R(0));}
L93:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;W(4,R(21)+R(0)); if(b){goto L60;}goto L95;}
L94:{W(4,R(21)+R(0));}
L95:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(6,R(22)+R(0)); if(b){goto L125;}goto L97;}
L96:{W(6,R(22)+R(0));}
L97:{W(4,R(18)+R(0));}
L98:{W(6,R(23)+R(0));}
L99:{if(++c->n>c->lim)return 1;W(31,0x3d9944u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3AE8(c);if(e||(u32)R(31)!=0x3d9944u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L101;}
L100:{W(7,R(0)+R(0));}
L101:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(21)+R(0)); if(b){goto L124;}goto L103;}
L102:{W(4,R(21)+R(0));}
L103:{if(++c->n>c->lim)return 1;W(31,0x3d9954u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3590(c);if(e||(u32)R(31)!=0x3d9954u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L105;}
L104:{W(4,R(20)+R(0));}
L105:{W(16,R(2)+R(0));}
L106:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(0)+(u32)(1))); if(b){goto L123;}goto L108;}
L107:{W(17,X32((u32)R(0)+(u32)(1)));}
L108:{W(4,R(18)+R(0));}
L109:{;}
L110:{if(++c->n>c->lim)return 1;W(31,0x3d9970u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003E3688(c);if(e||(u32)R(31)!=0x3d9970u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L112;}
L111:{W(5,R(16)+R(0));}
L112:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L116;}goto L114;}
L113:{W(3,R(0)+R(0));}
L114:{W(2,R(2)^5ull);}
L115:{if(R(2)!=0){W(3,R(17));}}
L116:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L97;}goto L118;}
L117:{W(5,R(16)+R(0));}
L118:{if(++c->n>c->lim)return 1;W(31,0x3d9990u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003E35B0(c);if(e||(u32)R(31)!=0x3d9990u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L120;}
L119:{W(4,R(20)+R(0));}
L120:{W(16,R(2)+R(0));}
L121:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L110;}goto L123;}
L122:{W(4,R(18)+R(0));}
L123:{W(4,R(21)+R(0));}
L124:{W(6,R(22)+R(0));}
L125:{if(++c->n>c->lim)return 1;W(31,0x3d99acu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d99acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L127;}
L126:{W(5,R(0)+R(0));}
L127:{W(4,R(29)+R(0));}
L128:{if(++c->n>c->lim)return 1;W(31,0x3d99b8u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d99b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L130;}
L129:{W(5,X32((u32)R(0)+(u32)(2)));}
L130:{LQ(c,(u32)R(29)+(u32)(160),16);}
L131:{LQ(c,(u32)R(29)+(u32)(144),17);}
L132:{LQ(c,(u32)R(29)+(u32)(128),18);}
L133:{LQ(c,(u32)R(29)+(u32)(112),19);}
L134:{LQ(c,(u32)R(29)+(u32)(96),20);}
L135:{LQ(c,(u32)R(29)+(u32)(80),21);}
L136:{LQ(c,(u32)R(29)+(u32)(64),22);}
L137:{LQ(c,(u32)R(29)+(u32)(48),23);}
L138:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L139:{W(29,X32((u32)R(29)+(u32)(176)));return 0;}
L140:{W(29,X32((u32)R(29)+(u32)(176)));}
L141:{;}
L142:{W(29,X32((u32)R(29)+(u32)(16)));}
L143:{;}
L144:{W(29,X32((u32)R(29)+(u32)(112)));}
L145:{;}
L146:{W(29,X32((u32)R(29)+(u32)(16)));}
L147:{;}
L148:{W(29,X32((u32)R(29)+(u32)(16)));}
L149:{;}
L150:{W(29,X32((u32)R(29)+(u32)(112)));}
L151:{;}
return fn_003D9A10(c);
RES:switch((u32)R(31)){case 0x3d97ecu:goto L15;case 0x3d97fcu:goto L19;case 0x3d9808u:goto L22;case 0x3d981cu:goto L27;case 0x3d982cu:goto L31;case 0x3d983cu:goto L35;case 0x3d9848u:goto L38;case 0x3d9854u:goto L41;case 0x3d985cu:goto L43;case 0x3d986cu:goto L47;case 0x3d987cu:goto L51;case 0x3d9888u:goto L54;case 0x3d9890u:goto L56;case 0x3d989cu:goto L59;case 0x3d98a8u:goto L62;case 0x3d98b0u:goto L64;case 0x3d98bcu:goto L67;case 0x3d98d0u:goto L72;case 0x3d98d8u:goto L74;case 0x3d98e8u:goto L78;case 0x3d98f8u:goto L82;case 0x3d9900u:goto L84;case 0x3d9908u:goto L86;case 0x3d9914u:goto L89;case 0x3d9920u:goto L92;case 0x3d992cu:goto L95;case 0x3d9934u:goto L97;case 0x3d9944u:goto L101;case 0x3d994cu:goto L103;case 0x3d9954u:goto L105;case 0x3d9960u:goto L108;case 0x3d9970u:goto L112;case 0x3d9978u:goto L114;case 0x3d9988u:goto L118;case 0x3d9990u:goto L120;case 0x3d999cu:goto L123;case 0x3d99acu:goto L127;case 0x3d99b8u:goto L130;case 0x3d99e4u:goto L141;}return 9;}
EXPORT int fn_003D9A10(Ctx*c){c->cur=0x3d9a10u;fcnt[(0x3d9a10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(18728)));}
L9:{W(4,X32((u32)R(4)+(u32)(14896)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d9a40u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d9a40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(14920)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d9a54u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3d9a54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(16)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3d9a70u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3d9a70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(18792)));}
L28:{W(5,X32((u32)R(5)+(u32)(14560)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3d9a8cu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d9a8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(14568)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3d9aa0u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3d9aa0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(28)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3d9ab8u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3d9ab8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3d9ac4u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d9ac4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(14848)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3d9ae4u);W(4,X32((u32)R(4)+(u32)(18792))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d9ae4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(18792)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3d9af4u);W(4,X32((u32)R(4)+(u32)(18728))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3d9af4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(18728)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003D9B08(c);
RES:switch((u32)R(31)){case 0x3d9a24u:goto L5;case 0x3d9a2cu:goto L7;case 0x3d9a40u:goto L12;case 0x3d9a54u:goto L17;case 0x3d9a70u:goto L24;case 0x3d9a8cu:goto L31;case 0x3d9aa0u:goto L36;case 0x3d9ab8u:goto L42;case 0x3d9ac4u:goto L45;case 0x3d9ad4u:goto L49;case 0x3d9ae4u:goto L53;case 0x3d9af4u:goto L57;case 0x3d9b04u:goto L61;}return 9;}
EXPORT int fn_003D9B08(Ctx*c){c->cur=0x3d9b08u;fcnt[(0x3d9b08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d9b18u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3d9b18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D9B28(c);
RES:switch((u32)R(31)){case 0x3d9b18u:goto L4;case 0x3d9b24u:goto L7;}return 9;}
EXPORT int fn_003D9B28(Ctx*c){c->cur=0x3d9b28u;fcnt[(0x3d9b28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9272))));}
L4:{W(16,X32((u32)R(3)+(u32)(9272)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d9b4cu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3d9b4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(14944)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d9b64u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d9b64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D9B78(c);
RES:switch((u32)R(31)){case 0x3d9b44u:goto L7;case 0x3d9b4cu:goto L9;case 0x3d9b64u:goto L15;case 0x3d9b78u:return fn_003D9B78(c);}return 9;}
EXPORT int fn_003D9B78(Ctx*c){c->cur=0x3d9b78u;fcnt[(0x3d9b78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,X32((u32)R(17)+(u32)(16)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d9b9cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3d9b9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,X32((u32)R(0)+(u32)(2)));}
L9:{W(4,R(17)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d9ba8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3d9ba8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(16,R(16)&1ull);}
L13:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L21;}goto L15;}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d9bbcu);; {u32 s=(u32)R(29);int e=fn_003D9D70(c);if(e||(u32)R(31)!=0x3d9bbcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{;}
L17:{W(4,R(2)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3d9bc8u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d9bc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(17)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003D9BE0(c);
RES:switch((u32)R(31)){case 0x3d9b9cu:goto L9;case 0x3d9ba8u:goto L12;case 0x3d9bb4u:goto L15;case 0x3d9bbcu:goto L17;case 0x3d9bc8u:goto L20;case 0x3d9bdcu:goto L25;}return 9;}
EXPORT int fn_003D9BE0(Ctx*c){c->cur=0x3d9be0u;fcnt[(0x3d9be0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9288))));}
L4:{W(16,X32((u32)R(3)+(u32)(9288)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d9c04u);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3d9c04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(14976)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d9c1cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d9c1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
L24:{W(29,X32((u32)R(29)+(u32)(16)));}
L25:{;}
return fn_003D9C48(c);
RES:switch((u32)R(31)){case 0x3d9bfcu:goto L7;case 0x3d9c04u:goto L9;case 0x3d9c1cu:goto L15;case 0x3d9c30u:goto L20;}return 9;}
EXPORT int fn_003D9C48(Ctx*c){c->cur=0x3d9c48u;fcnt[(0x3d9c48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3d9c74u);; {u32 s=(u32)R(29);int e=fn_003D9CF0(c);if(e||(u32)R(31)!=0x3d9c74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3d9c80u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3d9c80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003D9C90(c);
RES:switch((u32)R(31)){case 0x3d9c6cu:goto L9;case 0x3d9c74u:goto L11;case 0x3d9c80u:goto L14;case 0x3d9c90u:return fn_003D9C90(c);}return 9;}
EXPORT int fn_003D9C90(Ctx*c){c->cur=0x3d9c90u;fcnt[(0x3d9c90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9304))));}
L4:{W(16,X32((u32)R(3)+(u32)(9304)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d9cb4u);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3d9cb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(15008)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d9cccu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3d9cccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003D9CF0(c);
RES:switch((u32)R(31)){case 0x3d9cacu:goto L7;case 0x3d9cb4u:goto L9;case 0x3d9cccu:goto L15;case 0x3d9ce0u:goto L20;}return 9;}
EXPORT int fn_003D9CF0(Ctx*c){c->cur=0x3d9cf0u;fcnt[(0x3d9cf0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18728)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18728)));}
L3:{;}
return fn_003D9D00(c);
}
EXPORT int fn_003D9D00(Ctx*c){c->cur=0x3d9d00u;fcnt[(0x3d9d00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d9d10u);; {u32 s=(u32)R(29);int e=fn_003D9D70(c);if(e||(u32)R(31)!=0x3d9d10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3d9d18u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d9d18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3d9d20u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D9D80(c);if(e||(u32)R(31)!=0x3d9d20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003D9D30(c);
RES:switch((u32)R(31)){case 0x3d9d10u:goto L4;case 0x3d9d18u:goto L6;case 0x3d9d20u:goto L8;case 0x3d9d2cu:goto L11;}return 9;}
EXPORT int fn_003D9D30(Ctx*c){c->cur=0x3d9d30u;fcnt[(0x3d9d30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d9d40u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3d9d40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D9D50(c);
RES:switch((u32)R(31)){case 0x3d9d40u:goto L4;case 0x3d9d4cu:goto L7;}return 9;}
EXPORT int fn_003D9D50(Ctx*c){c->cur=0x3d9d50u;fcnt[(0x3d9d50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3d9d60u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3d9d60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003D9D70(c);
RES:switch((u32)R(31)){case 0x3d9d60u:goto L4;case 0x3d9d6cu:goto L7;}return 9;}
EXPORT int fn_003D9D70(Ctx*c){c->cur=0x3d9d70u;fcnt[(0x3d9d70u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18792)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18792)));}
L3:{;}
return fn_003D9D80(c);
}
EXPORT int fn_003D9D80(Ctx*c){c->cur=0x3d9d80u;fcnt[(0x3d9d80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d9d94u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3d9d94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(14784)));}
L8:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L9:{W(5,X32(0x590000u));}
L10:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L11:{W(4,X32((u32)R(16)+(u32)(16)));}
L12:{W(5,X32((u32)R(5)+(u32)(14592)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d9dbcu);W(6,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3d9dbcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(6,X32((u32)R(0)+(u32)(2)));}
L15:{W(2,R(16)+R(0));}
L16:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003D9DD8(c);
RES:switch((u32)R(31)){case 0x3d9d94u:goto L5;case 0x3d9dbcu:goto L15;case 0x3d9dd4u:goto L21;}return 9;}
EXPORT int fn_003D9DD8(Ctx*c){c->cur=0x3d9dd8u;fcnt[(0x3d9dd8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d9dfcu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3d9dfcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L26;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3d9e0cu);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d9e0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(17)+(u32)(8)));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L26;}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d9e1cu);W(5,X32((u32)R(17)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003CD1D0(c);if(e||(u32)R(31)!=0x3d9e1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(17)+(u32)(12)));}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L26;}goto L19;}
L18:{W(4,R(16)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3d9e2cu);W(5,X32((u32)R(17)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003C9278(c);if(e||(u32)R(31)!=0x3d9e2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(17)+(u32)(16)));}
L21:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L26;}goto L23;}
L22:{W(4,R(16)+R(0));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3d9e3cu);W(5,X32((u32)R(17)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003CD058(c);if(e||(u32)R(31)!=0x3d9e3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(5,X32((u32)R(17)+(u32)(24)));}
L25:{W(18,R(0)<R(2));}
L26:{W(2,R(18)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(48),16);}
L28:{LQ(c,(u32)R(29)+(u32)(32),17);}
L29:{LQ(c,(u32)R(29)+(u32)(16),18);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(64)));}
L33:{;}
return fn_003D9E60(c);
RES:switch((u32)R(31)){case 0x3d9dfcu:goto L9;case 0x3d9e04u:goto L11;case 0x3d9e0cu:goto L13;case 0x3d9e14u:goto L15;case 0x3d9e1cu:goto L17;case 0x3d9e24u:goto L19;case 0x3d9e2cu:goto L21;case 0x3d9e34u:goto L23;case 0x3d9e3cu:goto L25;case 0x3d9e5cu:goto L33;}return 9;}
EXPORT int fn_003D9E60(Ctx*c){c->cur=0x3d9e60u;fcnt[(0x3d9e60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3d9e7cu);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003D9CF0(c);if(e||(u32)R(31)!=0x3d9e7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3d9e84u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3d9e84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3d9e90u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003D9EC0(c);if(e||(u32)R(31)!=0x3d9e90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3d9e9cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3d9e9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003D9EB0(c);
RES:switch((u32)R(31)){case 0x3d9e7cu:goto L7;case 0x3d9e84u:goto L9;case 0x3d9e90u:goto L12;case 0x3d9e9cu:goto L15;case 0x3d9eb0u:return fn_003D9EB0(c);}return 9;}
EXPORT int fn_003D9EB0(Ctx*c){c->cur=0x3d9eb0u;fcnt[(0x3d9eb0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18792)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18792)));}
L3:{;}
return fn_003D9EC0(c);
}
EXPORT int fn_003D9EC0(Ctx*c){c->cur=0x3d9ec0u;fcnt[(0x3d9ec0u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(14720)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{W(2,R(4)+R(0));return 0;}
L6:{W(2,R(4)+R(0));}
L7:{;}
return fn_003D9EE0(c);
}
EXPORT int fn_003D9EE0(Ctx*c){c->cur=0x3d9ee0u;fcnt[(0x3d9ee0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(7,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32(L32(c,(u32)R(7)+(u32)(4))));}
L4:{W(2,R(3)<(u64)(s64)(6));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L23;}goto L7;}
L6:{W(2,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)<<2));}
L8:{W(2,X32((u32)R(2)+(u32)(15040)));}
L9:{W(3,X32((u32)R(3)+(u32)R(2)));}
L10:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3d9f14u:goto L13;case 0x3d9f2cu:goto L19;case 0x3d9f3cu:goto L23;}return dispatch(c,t);}
L12:{;}
L13:{W(6,R(5)+R(0));}
L14:{W(4,R(7)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3d9f24u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d9f24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(0)+(u32)(2)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L24;}goto L19;}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(6,R(5)+R(0));}
L20:{W(4,R(7)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3d9f3cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d9f3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D9F48(c);
RES:switch((u32)R(31)){case 0x3d9efcu:goto L7;case 0x3d9f14u:goto L13;case 0x3d9f24u:goto L17;case 0x3d9f2cu:goto L19;case 0x3d9f3cu:goto L23;case 0x3d9f48u:return fn_003D9F48(c);}return 9;}
EXPORT int fn_003D9F48(Ctx*c){c->cur=0x3d9f48u;fcnt[(0x3d9f48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d9f5cu);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d9f5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(1)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D9F68(c);
RES:switch((u32)R(31)){case 0x3d9f5cu:goto L5;case 0x3d9f68u:return fn_003D9F68(c);}return 9;}
EXPORT int fn_003D9F68(Ctx*c){c->cur=0x3d9f68u;fcnt[(0x3d9f68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d9f7cu);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d9f7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(4)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D9F88(c);
RES:switch((u32)R(31)){case 0x3d9f7cu:goto L5;case 0x3d9f88u:return fn_003D9F88(c);}return 9;}
EXPORT int fn_003D9F88(Ctx*c){c->cur=0x3d9f88u;fcnt[(0x3d9f88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d9f9cu);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3d9f9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(5)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{;}
L9:{;}
return fn_003D9FB0(c);
RES:switch((u32)R(31)){case 0x3d9f9cu:goto L5;case 0x3d9fa8u:goto L8;}return 9;}
EXPORT int fn_003D9FB0(Ctx*c){c->cur=0x3d9fb0u;fcnt[(0x3d9fb0u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{W(29,X32((u32)R(29)+(u32)(32)));}
L3:{;}
L4:{W(29,X32((u32)R(29)+(u32)(32)));}
L5:{;}
L6:{W(29,X32((u32)R(29)+(u32)(48)));}
L7:{;}
return fn_003D9FD0(c);
}
EXPORT int fn_003D9FD0(Ctx*c){c->cur=0x3d9fd0u;fcnt[(0x3d9fd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3d9fe4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D9A10(c);if(e||(u32)R(31)!=0x3d9fe4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003D9FF0(c);
RES:switch((u32)R(31)){case 0x3d9fe4u:goto L5;case 0x3d9ff0u:return fn_003D9FF0(c);}return 9;}
EXPORT int fn_003D9FF0(Ctx*c){c->cur=0x3d9ff0u;fcnt[(0x3d9ff0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3da004u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003D9A10(c);if(e||(u32)R(31)!=0x3da004u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DA010(c);
RES:switch((u32)R(31)){case 0x3da004u:goto L5;case 0x3da010u:return fn_003DA010(c);}return 9;}
EXPORT int fn_003DA010(Ctx*c){c->cur=0x3da010u;fcnt[(0x3da010u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),17);}
L2:{SQ(c,(u32)R(29)+(u32)(80),18);}
L3:{W(17,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(112),16);}
L5:{SQ(c,(u32)R(29)+(u32)(64),19);}
L6:{SQ(c,(u32)R(29)+(u32)(48),20);}
L7:{SQ(c,(u32)R(29)+(u32)(32),21);}
L8:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L9:{S32(c,(u32)R(29)+(u32)(136),c->f[21]);}
L10:{S32(c,(u32)R(29)+(u32)(128),c->f[20]);}
L11:{W(2,X32(L32(c,(u32)R(17)+(u32)(92))));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,R(4)+R(0)); if(b){goto L246;}goto L14;}
L13:{W(18,R(4)+R(0));}
L14:{W(2,X32(L32(c,(u32)R(18)+(u32)(32))));}
L15:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(19,X32(L32(c,(u32)R(18)+(u32)(32)))); goto L48;}goto L17;}
L16:{W(19,X32(L32(c,(u32)R(18)+(u32)(32))));}
L17:{W(4,X32(L32(c,(u32)R(17)+(u32)(52))));}
L18:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L27;}goto L20;}
L19:{W(3,R(0)+R(0));}
L20:{W(2,X32(L32(c,(u32)R(17)+(u32)(56))));}
L21:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L29;}goto L23;}
L22:{;}
L23:{if(++c->n>c->lim)return 1;W(31,0x3da074u);; {u32 s=(u32)R(29);int e=fn_003E7448(c);if(e||(u32)R(31)!=0x3da074u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{;}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,R(2)<(u64)(s64)(1)); if(b){goto L29;}goto L27;}
L26:{W(3,R(2)<(u64)(s64)(1));}
L27:{W(2,X32(L32(c,(u32)R(18)+(u32)(28))));}
L28:{W(3,R(2)<(u64)(s64)(1));}
L29:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){W(19,X32(L32(c,(u32)R(18)+(u32)(32)))); goto L48;}goto L31;}
L30:{W(19,X32(L32(c,(u32)R(18)+(u32)(32))));}
L31:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L32:{if(++c->n>c->lim)return 1;W(31,0x3da098u);W(16,X32(L32(c,(u32)R(17)+(u32)(60)))); {u32 s=(u32)R(29);int e=fn_003DB010(c);if(e||(u32)R(31)!=0x3da098u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(16,X32(L32(c,(u32)R(17)+(u32)(60))));}
L34:{W(4,X32(L32(c,(u32)R(16)+(u32)(132))));}
L35:{W(5,X32((u32)R(2)+(u32)(8)));}
L36:{W(7,R(0)+R(0));}
L37:{if(++c->n>c->lim)return 1;W(31,0x3da0acu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003C4920(c);if(e||(u32)R(31)!=0x3da0acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(6,R(0)+R(0));}
L39:{S32(c,(u32)R(17)+(u32)(56),R(2));}
L40:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L41:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L42:{W(5,X32(L32(c,(u32)R(3)+(u32)(12))));}
L43:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3da0c4u);W(4,X32((u32)R(2)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da0c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,X32((u32)R(2)+(u32)R(4)));}
L45:{W(2,X32((u32)R(0)+(u32)(1)));}
L46:{S32(c,(u32)R(18)+(u32)(32),R(2));}
L47:{W(19,X32(L32(c,(u32)R(18)+(u32)(32))));}
L48:{W(2,X32((u32)R(0)+(u32)(1)));}
L49:{int b=R(19)!=R(2);if(++c->n>c->lim)return 1;if(b){W(16,X32(L32(c,(u32)R(18)+(u32)(32)))); goto L82;}goto L51;}
L50:{W(16,X32(L32(c,(u32)R(18)+(u32)(32))));}
L51:{W(5,X32(L32(c,(u32)R(17)+(u32)(56))));}
L52:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L53:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(96)));}
L54:{W(3,X32(L32(c,(u32)R(2)+(u32)(100))));}
L55:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3da0f4u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da0f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(5)+(u32)R(4)));}
L57:{W(5,X32(L32(c,(u32)R(17)+(u32)(56))));}
L58:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L59:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L60:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L61:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3da10cu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da10cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L63;}
L62:{W(4,X32((u32)R(5)+(u32)R(4)));}
L63:{W(16,R(2)+R(0));}
L64:{int b=R(16)==R(19);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(2))); if(b){goto L246;}goto L66;}
L65:{W(2,X32((u32)R(0)+(u32)(2)));}
L66:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(3))); if(b){goto L72;}goto L68;}
L67:{W(2,X32((u32)R(0)+(u32)(3)));}
L68:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;if(b){W(16,X32(L32(c,(u32)R(18)+(u32)(32)))); goto L82;}goto L70;}
L69:{W(16,X32(L32(c,(u32)R(18)+(u32)(32))));}
L70:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L102;}goto L72;}
L71:{W(2,X32((u32)R(0)+(u32)(4)));}
L72:{W(5,X32(L32(c,(u32)R(17)+(u32)(56))));}
L73:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L74:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(24)));}
L75:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L76:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3da148u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da148u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L78;}
L77:{W(4,X32((u32)R(5)+(u32)R(4)));}
L78:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L79:{S32(c,(u32)R(18)+(u32)(32),R(16));}
L80:{S32(c,(u32)R(18)+(u32)(36),R(3));}
L81:{W(16,X32(L32(c,(u32)R(18)+(u32)(32))));}
L82:{W(2,X32((u32)R(0)+(u32)(2)));}
L83:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(112),16); goto L247;}goto L85;}
L84:{LQ(c,(u32)R(29)+(u32)(112),16);}
L85:{W(4,X32((u32)R(18)+(u32)(36)));}
L86:{W(5,R(29)+R(0));}
L87:{if(++c->n>c->lim)return 1;W(31,0x3da174u);W(20,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003C4738(c);if(e||(u32)R(31)!=0x3da174u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L89;}
L88:{W(20,R(4)+R(0));}
L89:{W(5,X32(L32(c,(u32)R(18)+(u32)(24))));}
L90:{if(++c->n>c->lim)return 1;W(31,0x3da180u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003C15F8(c);if(e||(u32)R(31)!=0x3da180u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L92;}
L91:{W(4,R(29)+R(0));}
L92:{S32(c,(u32)R(18)+(u32)(32),R(16));}
L93:{W(19,R(2)+R(0));}
L94:{W(2,X32(L32(c,(u32)R(17)+(u32)(52))));}
L95:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L116;}goto L97;}
L96:{W(4,R(17)+R(0));}
L97:{if(++c->n>c->lim)return 1;W(31,0x3da19cu);W(5,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5300(c);if(e||(u32)R(31)!=0x3da19cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L99;}
L98:{W(5,R(20)+R(0));}
L99:{W(2,X32(L32(c,(u32)R(17)+(u32)(52))));}
L100:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L116;}goto L102;}
L101:{W(2,X32((u32)R(0)+(u32)(4)));}
L102:{S32(c,(u32)R(18)+(u32)(32),R(2));}
L103:{W(5,X32(L32(c,(u32)R(17)+(u32)(56))));}
L104:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L105:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(104)));}
L106:{W(3,X32(L32(c,(u32)R(2)+(u32)(108))));}
L107:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3da1c4u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da1c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L109;}
L108:{W(4,X32((u32)R(5)+(u32)R(4)));}
L109:{S32(c,(u32)R(17)+(u32)(56),R(0));}
L110:{W(4,R(18)+R(0));}
L111:{W(6,R(17)+R(0));}
L112:{if(++c->n>c->lim)return 1;W(31,0x3da1d8u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3da1d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L114;}
L113:{W(5,X32((u32)R(0)+(u32)(2)));}
L114:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(112),16); if(b){goto L247;}goto L116;}
L115:{LQ(c,(u32)R(29)+(u32)(112),16);}
L116:{if(++c->n>c->lim)return 1;W(31,0x3da1e8u);W(4,X32(L32(c,(u32)R(17)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_003E7430(c);if(e||(u32)R(31)!=0x3da1e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L118;}
L117:{W(4,X32(L32(c,(u32)R(17)+(u32)(52))));}
L118:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(112),16); if(b){goto L247;}goto L120;}
L119:{LQ(c,(u32)R(29)+(u32)(112),16);}
L120:{W(5,X32(L32(c,(u32)R(17)+(u32)(56))));}
L121:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L122:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(40)));}
L123:{W(2,X32(L32(c,(u32)R(3)+(u32)(44))));}
L124:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3da208u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da208u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L126;}
L125:{W(4,X32((u32)R(5)+(u32)R(4)));}
L126:{W(5,R(2)+R(0));}
L127:{if(++c->n>c->lim)return 1;W(31,0x3da214u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003C15F8(c);if(e||(u32)R(31)!=0x3da214u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L129;}
L128:{W(4,R(20)+R(0));}
L129:{c->f[1]=L32(c,(u32)R(18)+(u32)(44));}
L130:{W(1,X32(0xc61c0000u));}
L131:{W(1,R(1)|16384ull);}
L132:{c->f[0]=(u32)R(1);}
L133:{c->cc=fl(c->f[1])==fl(c->f[0]);}
L134:{;}
L135:{int b=c->cc;if(++c->n>c->lim)return 1;W(21,R(2)+R(0)); if(b){goto L187;}goto L137;}
L136:{W(21,R(2)+R(0));}
L137:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L138:{W(3,X32(L32(c,(u32)R(2)+(u32)(48))));}
L139:{W(4,X32(L32(c,(u32)R(2)+(u32)(40))));}
L140:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L141:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;c->f[20]=L32(c,(u32)R(4)+(u32)(0)); if(b){goto L147;}goto L143;}
L142:{c->f[20]=L32(c,(u32)R(4)+(u32)(0));}
L143:{c->f[21]=(u32)R(2);}
L144:{c->f[21]=ui((float)(s32)c->f[21]);}
L145:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L153;}goto L147;}
L146:{;}
L147:{W(3,X32((u32)R(2)>>1));}
L148:{W(2,R(2)&1ull);}
L149:{W(2,R(2)|R(3));}
L150:{c->f[21]=(u32)R(2);}
L151:{c->f[21]=ui((float)(s32)c->f[21]);}
L152:{c->f[21]=fadd(c->f[21],c->f[21]);}
L153:{if(++c->n>c->lim)return 1;W(31,0x3da27cu);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003C14C0(c);if(e||(u32)R(31)!=0x3da27cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L155;}
L154:{W(4,R(20)+R(0));}
L155:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;W(3,X32((u32)R(2)>>1)); if(b){goto L161;}goto L157;}
L156:{W(3,X32((u32)R(2)>>1));}
L157:{c->f[0]=(u32)R(2);}
L158:{c->f[0]=ui((float)(s32)c->f[0]);}
L159:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L166;}goto L161;}
L160:{;}
L161:{W(2,R(2)&1ull);}
L162:{W(2,R(2)|R(3));}
L163:{c->f[0]=(u32)R(2);}
L164:{c->f[0]=ui((float)(s32)c->f[0]);}
L165:{c->f[0]=fadd(c->f[0],c->f[0]);}
L166:{c->f[0]=fdiv(c->f[0],c->f[20]);}
L167:{W(1,X32(0x42700000u));}
L168:{c->f[1]=(u32)R(1);}
L169:{c->f[20]=L32(c,(u32)R(18)+(u32)(44));}
L170:{c->f[0]=fmul(c->f[0],c->f[1]);}
L171:{c->f[20]=fmul(c->f[20],c->f[0]);}
L172:{c->f[2]=fmul(c->f[0],c->f[21]);}
L173:{c->f[1]=cvtw(c->f[2]);}
L174:{W(5,X32(c->f[1]));}
L175:{if(++c->n>c->lim)return 1;W(31,0x3da2d4u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F668(c);if(e||(u32)R(31)!=0x3da2d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L177;}
L176:{W(4,R(19)+R(0));}
L177:{W(19,R(2)+R(0));}
L178:{c->f[1]=cvtw(c->f[20]);}
L179:{W(2,X32(c->f[1]));}
L180:{W(19,X32((u32)R(19)+(u32)R(2)));}
L181:{W(4,R(29)+R(0));}
L182:{W(2,R(19)<R(21));}
L183:{if(R(2)==0){W(19,R(0));}}
L184:{if(++c->n>c->lim)return 1;W(31,0x3da2f8u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003C15A0(c);if(e||(u32)R(31)!=0x3da2f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L186;}
L185:{W(5,R(19)+R(0));}
L186:{S32(c,(u32)R(18)+(u32)(24),R(2));}
L187:{W(5,R(19)+R(0));}
L188:{if(++c->n>c->lim)return 1;W(31,0x3da308u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003C15A0(c);if(e||(u32)R(31)!=0x3da308u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L190;}
L189:{W(4,R(20)+R(0));}
L190:{W(16,R(2)+R(0));}
L191:{if(++c->n>c->lim)return 1;W(31,0x3da314u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003C14E0(c);if(e||(u32)R(31)!=0x3da314u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L193;}
L192:{W(4,R(20)+R(0));}
L193:{W(4,R(16)+R(0));}
L194:{if(++c->n>c->lim)return 1;W(31,0x3da320u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F668(c);if(e||(u32)R(31)!=0x3da320u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L196;}
L195:{W(5,R(2)+R(0));}
L196:{W(4,R(29)+R(0));}
L197:{W(16,R(2)+R(0));}
L198:{if(++c->n>c->lim)return 1;W(31,0x3da330u);W(5,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_003C15A0(c);if(e||(u32)R(31)!=0x3da330u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L200;}
L199:{W(5,R(21)+R(0));}
L200:{S32(c,(u32)R(18)+(u32)(40),R(2));}
L201:{W(5,R(16)+R(0));}
L202:{W(6,X32(L32(c,(u32)R(17)+(u32)(56))));}
L203:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L204:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(48)));}
L205:{W(3,X32(L32(c,(u32)R(2)+(u32)(52))));}
L206:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3da350u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da350u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L208;}
L207:{W(4,X32((u32)R(6)+(u32)R(4)));}
L208:{if(++c->n>c->lim)return 1;W(31,0x3da358u);W(4,X32(L32(c,(u32)R(17)+(u32)(56)))); {u32 s=(u32)R(29);int e=fn_003C47C8(c);if(e||(u32)R(31)!=0x3da358u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L210;}
L209:{W(4,X32(L32(c,(u32)R(17)+(u32)(56))));}
L210:{S32(c,(u32)R(17)+(u32)(56),R(2));}
L211:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L212:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L213:{W(5,X32(L32(c,(u32)R(3)+(u32)(20))));}
L214:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3da370u);W(4,X32((u32)R(2)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da370u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L216;}
L215:{W(4,X32((u32)R(2)+(u32)R(4)));}
L216:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(18)+(u32)(40)))); goto L231;}goto L218;}
L217:{W(5,X32(L32(c,(u32)R(18)+(u32)(40))));}
L218:{W(5,X32(L32(c,(u32)R(17)+(u32)(56))));}
L219:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L220:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L221:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L222:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3da390u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da390u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L224;}
L223:{W(4,X32((u32)R(5)+(u32)R(4)));}
L224:{W(5,X32(L32(c,(u32)R(17)+(u32)(56))));}
L225:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L226:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(96)));}
L227:{W(3,X32(L32(c,(u32)R(2)+(u32)(100))));}
L228:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3da3a8u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da3a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L230;}
L229:{W(4,X32((u32)R(5)+(u32)R(4)));}
L230:{W(5,X32(L32(c,(u32)R(18)+(u32)(40))));}
L231:{if(++c->n>c->lim)return 1;W(31,0x3da3b4u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003C15F8(c);if(e||(u32)R(31)!=0x3da3b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L233;}
L232:{W(4,R(29)+R(0));}
L233:{W(4,R(29)+R(0));}
L234:{if(++c->n>c->lim)return 1;W(31,0x3da3c0u);W(5,X32((u32)R(2)-(u32)R(19))); {u32 s=(u32)R(29);int e=fn_003C15A0(c);if(e||(u32)R(31)!=0x3da3c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L236;}
L235:{W(5,X32((u32)R(2)-(u32)R(19)));}
L236:{W(4,X32(L32(c,(u32)R(17)+(u32)(52))));}
L237:{W(6,R(2)+R(0));}
L238:{if(++c->n>c->lim)return 1;W(31,0x3da3d0u);W(5,X32(L32(c,(u32)R(17)+(u32)(56)))); {u32 s=(u32)R(29);int e=fn_003E7400(c);if(e||(u32)R(31)!=0x3da3d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L240;}
L239:{W(5,X32(L32(c,(u32)R(17)+(u32)(56))));}
L240:{S32(c,(u32)R(18)+(u32)(20),R(2));}
L241:{W(3,X32((u32)R(0)+(u32)(3)));}
L242:{S32(c,(u32)R(17)+(u32)(56),R(0));}
L243:{S32(c,(u32)R(18)+(u32)(32),R(3));}
L244:{W(2,X32(L32(c,(u32)R(18)+(u32)(24))));}
L245:{S32(c,(u32)R(18)+(u32)(16),R(2));}
L246:{LQ(c,(u32)R(29)+(u32)(112),16);}
L247:{LQ(c,(u32)R(29)+(u32)(96),17);}
L248:{LQ(c,(u32)R(29)+(u32)(80),18);}
L249:{LQ(c,(u32)R(29)+(u32)(64),19);}
L250:{LQ(c,(u32)R(29)+(u32)(48),20);}
L251:{LQ(c,(u32)R(29)+(u32)(32),21);}
L252:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L253:{c->f[21]=L32(c,(u32)R(29)+(u32)(136));}
L254:{c->f[20]=L32(c,(u32)R(29)+(u32)(128));}
L255:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L256:{W(29,X32((u32)R(29)+(u32)(144)));}
L257:{;}
return fn_003DA418(c);
RES:switch((u32)R(31)){case 0x3da048u:goto L14;case 0x3da054u:goto L17;case 0x3da060u:goto L20;case 0x3da06cu:goto L23;case 0x3da074u:goto L25;case 0x3da07cu:goto L27;case 0x3da08cu:goto L31;case 0x3da098u:goto L34;case 0x3da0acu:goto L39;case 0x3da0c4u:goto L45;case 0x3da0dcu:goto L51;case 0x3da0f4u:goto L57;case 0x3da10cu:goto L63;case 0x3da118u:goto L66;case 0x3da120u:goto L68;case 0x3da128u:goto L70;case 0x3da130u:goto L72;case 0x3da148u:goto L78;case 0x3da164u:goto L85;case 0x3da174u:goto L89;case 0x3da180u:goto L92;case 0x3da194u:goto L97;case 0x3da19cu:goto L99;case 0x3da1a8u:goto L102;case 0x3da1c4u:goto L109;case 0x3da1d8u:goto L114;case 0x3da1e0u:goto L116;case 0x3da1e8u:goto L118;case 0x3da1f0u:goto L120;case 0x3da208u:goto L126;case 0x3da214u:goto L129;case 0x3da234u:goto L137;case 0x3da24cu:goto L143;case 0x3da25cu:goto L147;case 0x3da27cu:goto L155;case 0x3da284u:goto L157;case 0x3da294u:goto L161;case 0x3da2d4u:goto L177;case 0x3da2f8u:goto L186;case 0x3da308u:goto L190;case 0x3da314u:goto L193;case 0x3da320u:goto L196;case 0x3da330u:goto L200;case 0x3da350u:goto L208;case 0x3da358u:goto L210;case 0x3da370u:goto L216;case 0x3da378u:goto L218;case 0x3da390u:goto L224;case 0x3da3a8u:goto L230;case 0x3da3b4u:goto L233;case 0x3da3c0u:goto L236;case 0x3da3d0u:goto L240;case 0x3da414u:goto L257;}return 9;}
EXPORT int fn_003DA418(Ctx*c){c->cur=0x3da418u;fcnt[(0x3da418u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),18);}
L2:{SQ(c,(u32)R(29)+(u32)(48),19);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(96),16);}
L5:{SQ(c,(u32)R(29)+(u32)(80),17);}
L6:{SQ(c,(u32)R(29)+(u32)(32),20);}
L7:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L8:{W(3,X32(L32(c,(u32)R(18)+(u32)(4))));}
L9:{W(2,R(3)<(u64)(s64)(6));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(19,R(5)+R(0)); if(b){goto L193;}goto L12;}
L11:{W(19,R(5)+R(0));}
L12:{W(2,X32(0x590000u));}
L13:{W(3,X32((u32)R(3)<<2));}
L14:{W(2,X32((u32)R(2)+(u32)(15328)));}
L15:{W(3,X32((u32)R(3)+(u32)R(2)));}
L16:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3da464u:goto L19;case 0x3da4d0u:goto L46;case 0x3da4e0u:goto L50;case 0x3da510u:goto L62;case 0x3da5f0u:goto L118;case 0x3da608u:goto L124;case 0x3da638u:goto L136;case 0x3da650u:goto L142;case 0x3da71cu:goto L193;}return dispatch(c,t);}
L18:{;}
L19:{W(2,(u64)(s64)(s8)L8(c,(u32)R(19)+(u32)(84)));}
L20:{W(3,X32(L32(c,(u32)R(18)+(u32)(28))));}
L21:{W(2,R(2)<R(3));}
L22:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(96),16); if(b){goto L194;}goto L24;}
L23:{LQ(c,(u32)R(29)+(u32)(96),16);}
L24:{W(2,X32(L32(c,(u32)R(18)+(u32)(32))));}
L25:{W(2,R(2)^3ull);}
L26:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(0)+(u32)(3))); if(b){goto L31;}goto L28;}
L27:{W(16,X32((u32)R(0)+(u32)(3)));}
L28:{W(4,R(18)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3da494u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003DA010(c);if(e||(u32)R(31)!=0x3da494u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(5,R(19)+R(0));}
L31:{W(2,X32(L32(c,(u32)R(18)+(u32)(32))));}
L32:{int b=R(2)!=R(16);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(96),16); goto L194;}goto L34;}
L33:{LQ(c,(u32)R(29)+(u32)(96),16);}
L34:{if(++c->n>c->lim)return 1;W(31,0x3da4a8u);W(4,X32(L32(c,(u32)R(19)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_003E7188(c);if(e||(u32)R(31)!=0x3da4a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32(L32(c,(u32)R(19)+(u32)(52))));}
L36:{W(3,R(2)+R(0));}
L37:{W(2,R(3)<(u64)(s64)(6));}
L38:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L193;}goto L40;}
L39:{W(2,X32(0x590000u));}
L40:{W(3,X32((u32)R(3)<<2));}
L41:{W(2,X32((u32)R(2)+(u32)(15360)));}
L42:{W(3,X32((u32)R(3)+(u32)R(2)));}
L43:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L44:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3da464u:goto L19;case 0x3da4d0u:goto L46;case 0x3da4e0u:goto L50;case 0x3da510u:goto L62;case 0x3da5f0u:goto L118;case 0x3da608u:goto L124;case 0x3da638u:goto L136;case 0x3da650u:goto L142;case 0x3da71cu:goto L193;}return dispatch(c,t);}
L45:{;}
L46:{if(++c->n>c->lim)return 1;W(31,0x3da4d8u);W(4,X32(L32(c,(u32)R(19)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_003E70A0(c);if(e||(u32)R(31)!=0x3da4d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(4,X32(L32(c,(u32)R(19)+(u32)(52))));}
L48:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(96),16); if(b){goto L194;}goto L50;}
L49:{LQ(c,(u32)R(29)+(u32)(96),16);}
L50:{if(++c->n>c->lim)return 1;W(31,0x3da4e8u);W(4,X32(L32(c,(u32)R(19)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_003E7188(c);if(e||(u32)R(31)!=0x3da4e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(4,X32(L32(c,(u32)R(19)+(u32)(52))));}
L52:{W(3,R(2)+R(0));}
L53:{W(2,R(3)<(u64)(s64)(6));}
L54:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L193;}goto L56;}
L55:{W(2,X32(0x590000u));}
L56:{W(3,X32((u32)R(3)<<2));}
L57:{W(2,X32((u32)R(2)+(u32)(15392)));}
L58:{W(3,X32((u32)R(3)+(u32)R(2)));}
L59:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L60:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3da464u:goto L19;case 0x3da4d0u:goto L46;case 0x3da4e0u:goto L50;case 0x3da510u:goto L62;case 0x3da5f0u:goto L118;case 0x3da608u:goto L124;case 0x3da638u:goto L136;case 0x3da650u:goto L142;case 0x3da71cu:goto L193;}return dispatch(c,t);}
L61:{;}
L62:{W(4,X32(L32(c,(u32)R(19)+(u32)(52))));}
L63:{if(++c->n>c->lim)return 1;W(31,0x3da51cu);W(20,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003E7280(c);if(e||(u32)R(31)!=0x3da51cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L65;}
L64:{W(20,R(0)+R(0));}
L65:{W(6,X32(L32(c,(u32)R(18)+(u32)(20))));}
L66:{W(5,R(29)+R(0));}
L67:{W(3,X32(L32(c,(u32)R(18)+(u32)(16))));}
L68:{W(4,X32((u32)R(18)+(u32)(36)));}
L69:{W(2,X32((u32)R(2)-(u32)R(6)));}
L70:{W(2,X32((u32)R(2)+(u32)R(3)));}
L71:{if(++c->n>c->lim)return 1;W(31,0x3da53cu);S32(c,(u32)R(18)+(u32)(24),R(2)); {u32 s=(u32)R(29);int e=fn_003C4738(c);if(e||(u32)R(31)!=0x3da53cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L73;}
L72:{S32(c,(u32)R(18)+(u32)(24),R(2));}
L73:{W(5,X32(L32(c,(u32)R(18)+(u32)(40))));}
L74:{if(++c->n>c->lim)return 1;W(31,0x3da548u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003C15F8(c);if(e||(u32)R(31)!=0x3da548u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L76;}
L75:{W(4,R(29)+R(0));}
L76:{W(5,X32(L32(c,(u32)R(18)+(u32)(24))));}
L77:{W(4,R(29)+R(0));}
L78:{if(++c->n>c->lim)return 1;W(31,0x3da558u);W(17,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C15F8(c);if(e||(u32)R(31)!=0x3da558u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L80;}
L79:{W(17,R(2)+R(0));}
L80:{W(16,X32(L32(c,(u32)R(19)+(u32)(4))));}
L81:{W(5,R(2)+R(0));}
L82:{W(6,X32(L32(c,(u32)R(29)+(u32)(0))));}
L83:{W(3,X32(0x10000u));}
L84:{W(4,X32(L32(c,(u32)R(16)+(u32)(40))));}
L85:{W(3,R(3)|65535ull);}
L86:{W(2,X32(L32(c,(u32)R(16)+(u32)(52))));}
L87:{W(6,X32((u32)R(6)>>9));}
L88:{c->f[12]=L32(c,(u32)R(4)+(u32)(0));}
L89:{W(6,R(6)&R(3));}
L90:{c->f[13]=L32(c,(u32)R(2)+(u32)(0));}
L91:{if(++c->n>c->lim)return 1;W(31,0x3da58cu);W(4,X32(L32(c,(u32)R(16)+(u32)(48)))); {u32 s=(u32)R(29);int e=fn_003EA740(c);if(e||(u32)R(31)!=0x3da58cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L93;}
L92:{W(4,X32(L32(c,(u32)R(16)+(u32)(48))));}
L93:{W(5,R(17)+R(0));}
L94:{W(4,R(29)+R(0));}
L95:{if(++c->n>c->lim)return 1;W(31,0x3da59cu);S32(c,(u32)R(16)+(u32)(44),c->f[0]); {u32 s=(u32)R(29);int e=fn_003C15A0(c);if(e||(u32)R(31)!=0x3da59cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L97;}
L96:{S32(c,(u32)R(16)+(u32)(44),c->f[0]);}
L97:{W(4,R(18)+R(0));}
L98:{if(++c->n>c->lim)return 1;W(31,0x3da5a8u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003DAEE0(c);if(e||(u32)R(31)!=0x3da5a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L100;}
L99:{W(5,R(19)+R(0));}
L100:{W(4,R(18)+R(0));}
L101:{;}
L102:{if(++c->n>c->lim)return 1;W(31,0x3da5b8u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003DAF28(c);if(e||(u32)R(31)!=0x3da5b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L104;}
L103:{W(5,R(19)+R(0));}
L104:{W(20,X32((u32)R(20)+(u32)(1)));}
L105:{W(2,R(20)<(u64)(s64)(8));}
L106:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L102;}goto L108;}
L107:{W(4,R(18)+R(0));}
L108:{W(5,R(19)+R(0));}
L109:{if(++c->n>c->lim)return 1;W(31,0x3da5d4u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003DAF70(c);if(e||(u32)R(31)!=0x3da5d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L111;}
L110:{W(6,R(0)+R(0));}
L111:{W(3,X32(L32(c,(u32)R(18)+(u32)(24))));}
L112:{W(2,X32(L32(c,(u32)R(18)+(u32)(40))));}
L113:{W(2,(s64)R(2)<(s64)R(3));}
L114:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(96),16); if(b){goto L194;}goto L116;}
L115:{LQ(c,(u32)R(29)+(u32)(96),16);}
L116:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(24),R(0)); if(b){goto L183;}goto L118;}
L117:{S32(c,(u32)R(18)+(u32)(24),R(0));}
L118:{W(4,R(18)+R(0));}
L119:{W(6,R(19)+R(0));}
L120:{if(++c->n>c->lim)return 1;W(31,0x3da600u);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3da600u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L122;}
L121:{W(5,X32((u32)R(0)+(u32)(5)));}
L122:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(96),16); if(b){goto L194;}goto L124;}
L123:{LQ(c,(u32)R(29)+(u32)(96),16);}
L124:{if(++c->n>c->lim)return 1;W(31,0x3da610u);W(4,X32(L32(c,(u32)R(19)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_003E7188(c);if(e||(u32)R(31)!=0x3da610u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L126;}
L125:{W(4,X32(L32(c,(u32)R(19)+(u32)(52))));}
L126:{W(3,R(2)+R(0));}
L127:{W(2,R(3)<(u64)(s64)(6));}
L128:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L193;}goto L130;}
L129:{W(2,X32(0x590000u));}
L130:{W(3,X32((u32)R(3)<<2));}
L131:{W(2,X32((u32)R(2)+(u32)(15424)));}
L132:{W(3,X32((u32)R(3)+(u32)R(2)));}
L133:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L134:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3da464u:goto L19;case 0x3da4d0u:goto L46;case 0x3da4e0u:goto L50;case 0x3da510u:goto L62;case 0x3da5f0u:goto L118;case 0x3da608u:goto L124;case 0x3da638u:goto L136;case 0x3da650u:goto L142;case 0x3da71cu:goto L193;}return dispatch(c,t);}
L135:{;}
L136:{W(4,R(18)+R(0));}
L137:{W(6,R(19)+R(0));}
L138:{if(++c->n>c->lim)return 1;W(31,0x3da648u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3da648u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L140;}
L139:{W(5,X32((u32)R(0)+(u32)(2)));}
L140:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(96),16); if(b){goto L194;}goto L142;}
L141:{LQ(c,(u32)R(29)+(u32)(96),16);}
L142:{W(2,X32(L32(c,(u32)R(18)+(u32)(32))));}
L143:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L150;}goto L145;}
L144:{W(3,R(0)+R(0));}
L145:{W(2,R(2)^3ull);}
L146:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L150;}goto L148;}
L147:{;}
L148:{W(2,X32(L32(c,(u32)R(19)+(u32)(56))));}
L149:{W(3,R(0)<R(2));}
L150:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(19)+(u32)(52)))); goto L176;}goto L152;}
L151:{W(4,X32(L32(c,(u32)R(19)+(u32)(52))));}
L152:{W(5,X32(L32(c,(u32)R(19)+(u32)(56))));}
L153:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L154:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(96)));}
L155:{W(3,X32(L32(c,(u32)R(2)+(u32)(100))));}
L156:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3da690u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da690u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L158;}
L157:{W(4,X32((u32)R(5)+(u32)R(4)));}
L158:{W(5,X32(L32(c,(u32)R(19)+(u32)(56))));}
L159:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L160:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L161:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L162:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3da6a8u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da6a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L164;}
L163:{W(4,X32((u32)R(5)+(u32)R(4)));}
L164:{W(2,R(2)^1ull);}
L165:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(96),16); if(b){goto L194;}goto L167;}
L166:{LQ(c,(u32)R(29)+(u32)(96),16);}
L167:{W(5,X32(L32(c,(u32)R(19)+(u32)(56))));}
L168:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L169:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(104)));}
L170:{W(3,X32(L32(c,(u32)R(2)+(u32)(108))));}
L171:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3da6ccu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3da6ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L173;}
L172:{W(4,X32((u32)R(5)+(u32)R(4)));}
L173:{S32(c,(u32)R(19)+(u32)(56),R(0));}
L174:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(32),R(0)); if(b){goto L193;}goto L176;}
L175:{S32(c,(u32)R(18)+(u32)(32),R(0));}
L176:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(18)+(u32)(32),R(0)); goto L189;}goto L178;}
L177:{S32(c,(u32)R(18)+(u32)(32),R(0));}
L178:{if(++c->n>c->lim)return 1;W(31,0x3da6e8u);; {u32 s=(u32)R(29);int e=fn_003E7188(c);if(e||(u32)R(31)!=0x3da6e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L180;}
L179:{;}
L180:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(96),16); if(b){goto L194;}goto L182;}
L181:{LQ(c,(u32)R(29)+(u32)(96),16);}
L182:{S32(c,(u32)R(18)+(u32)(32),R(0));}
L183:{W(4,R(18)+R(0));}
L184:{W(6,R(19)+R(0));}
L185:{if(++c->n>c->lim)return 1;W(31,0x3da704u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3da704u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L187;}
L186:{W(5,R(0)+R(0));}
L187:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(96),16); if(b){goto L194;}goto L189;}
L188:{LQ(c,(u32)R(29)+(u32)(96),16);}
L189:{W(4,R(18)+R(0));}
L190:{W(6,R(19)+R(0));}
L191:{if(++c->n>c->lim)return 1;W(31,0x3da71cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3da71cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L193;}
L192:{W(5,R(0)+R(0));}
L193:{LQ(c,(u32)R(29)+(u32)(96),16);}
L194:{LQ(c,(u32)R(29)+(u32)(80),17);}
L195:{LQ(c,(u32)R(29)+(u32)(64),18);}
L196:{LQ(c,(u32)R(29)+(u32)(48),19);}
L197:{LQ(c,(u32)R(29)+(u32)(32),20);}
L198:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L199:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L200:{W(29,X32((u32)R(29)+(u32)(112)));}
L201:{;}
L202:{W(29,X32((u32)R(29)+(u32)(16)));}
L203:{;}
L204:{W(29,X32((u32)R(29)+(u32)(112)));}
L205:{;}
L206:{W(29,X32((u32)R(29)+(u32)(16)));}
L207:{;}
L208:{W(29,X32((u32)R(29)+(u32)(16)));}
L209:{;}
L210:{W(29,X32((u32)R(29)+(u32)(112)));}
L211:{;}
return fn_003DA768(c);
RES:switch((u32)R(31)){case 0x3da448u:goto L12;case 0x3da464u:goto L19;case 0x3da478u:goto L24;case 0x3da488u:goto L28;case 0x3da494u:goto L31;case 0x3da4a0u:goto L34;case 0x3da4a8u:goto L36;case 0x3da4b8u:goto L40;case 0x3da4d0u:goto L46;case 0x3da4d8u:goto L48;case 0x3da4e0u:goto L50;case 0x3da4e8u:goto L52;case 0x3da4f8u:goto L56;case 0x3da510u:goto L62;case 0x3da51cu:goto L65;case 0x3da53cu:goto L73;case 0x3da548u:goto L76;case 0x3da558u:goto L80;case 0x3da58cu:goto L93;case 0x3da59cu:goto L97;case 0x3da5a8u:goto L100;case 0x3da5b8u:goto L104;case 0x3da5c8u:goto L108;case 0x3da5d4u:goto L111;case 0x3da5e8u:goto L116;case 0x3da5f0u:goto L118;case 0x3da600u:goto L122;case 0x3da608u:goto L124;case 0x3da610u:goto L126;case 0x3da620u:goto L130;case 0x3da638u:goto L136;case 0x3da648u:goto L140;case 0x3da650u:goto L142;case 0x3da65cu:goto L145;case 0x3da668u:goto L148;case 0x3da678u:goto L152;case 0x3da690u:goto L158;case 0x3da6a8u:goto L164;case 0x3da6b4u:goto L167;case 0x3da6ccu:goto L173;case 0x3da6d8u:goto L176;case 0x3da6e0u:goto L178;case 0x3da6e8u:goto L180;case 0x3da6f0u:goto L182;case 0x3da704u:goto L187;case 0x3da70cu:goto L189;case 0x3da71cu:goto L193;case 0x3da73cu:goto L201;}return 9;}
EXPORT int fn_003DA768(Ctx*c){c->cur=0x3da768u;fcnt[(0x3da768u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{SQ(c,(u32)R(29)+(u32)(48),17);}
L4:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(32),R(31)); if(b){return fn_003DA854(c);}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(17,X32(0x5e0000u)); if(b){return fn_003DA834(c);}goto L8;}
L7:{W(17,X32(0x5e0000u));}
L8:{W(5,X32(0x590000u));}
L9:{W(4,R(29)+R(0));}
L10:{W(17,X32((u32)R(17)+(u32)(18888)));}
L11:{W(5,X32((u32)R(5)+(u32)(15264)));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3da7a0u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3da7a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(6,R(0)+R(0));}
L14:{W(5,X32(0x590000u));}
L15:{W(4,X32((u32)R(29)+(u32)(16)));}
L16:{W(5,X32((u32)R(5)+(u32)(15272)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3da7b4u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3da7b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(6,R(0)+R(0));}
L19:{W(5,R(29)+R(0));}
L20:{W(6,X32((u32)R(29)+(u32)(16)));}
L21:{W(7,X32((u32)R(0)+(u32)(24)));}
L22:{W(8,X32((u32)R(0)+(u32)(8)));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3da7ccu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3da7ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,R(17)+R(0));}
L25:{W(4,R(29)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3da7d8u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3da7d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(5,X32((u32)R(0)+(u32)(2)));}
L28:{W(2,X32(0x590000u));}
L29:{W(16,X32(0x5e0000u));}
L30:{W(2,X32((u32)R(2)+(u32)(15592)));}
L31:{W(4,X32(0x590000u));}
L32:{W(4,X32((u32)R(4)+(u32)(15640)));}
L33:{W(16,X32((u32)R(16)+(u32)(18976)));}
L34:{W(5,R(0)+R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3da7fcu);S32(c,(u32)R(17)+(u32)(60),R(2)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3da7fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{S32(c,(u32)R(17)+(u32)(60),R(2));}
L37:{W(4,X32(0x590000u));}
return fn_003DA800(c);
RES:switch((u32)R(31)){case 0x3da780u:goto L6;case 0x3da788u:goto L8;case 0x3da7a0u:goto L14;case 0x3da7b4u:goto L19;case 0x3da7ccu:goto L25;case 0x3da7d8u:goto L28;case 0x3da7fcu:goto L37;}return 9;}
EXPORT int fn_003DA800(Ctx*c){c->cur=0x3da800u;fcnt[(0x3da800u-0x100000u)>>2]++;
L0:{W(5,R(0)+R(0));}
L1:{W(4,X32((u32)R(4)+(u32)(15664)));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3da810u);S64(c,(u32)R(29)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3da810u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L4:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L5:{W(4,R(16)+R(0));}
L6:{W(5,R(29)+R(0));}
L7:{W(6,X32((u32)R(29)+(u32)(16)));}
L8:{W(7,X32((u32)R(0)+(u32)(48)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3da82cu);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3da82cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(8,X32((u32)R(0)+(u32)(8)));}
L11:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(64),16); if(b){return fn_003DA858(c);}return fn_003DA834(c);}
L12:{LQ(c,(u32)R(29)+(u32)(64),16);}
return fn_003DA834(c);
RES:switch((u32)R(31)){case 0x3da810u:goto L4;case 0x3da82cu:goto L11;case 0x3da834u:return fn_003DA834(c);}return 9;}
EXPORT int fn_003DA834(Ctx*c){c->cur=0x3da834u;fcnt[(0x3da834u-0x100000u)>>2]++;
L0:{W(4,X32(0x5e0000u));}
L1:{W(5,X32((u32)R(0)+(u32)(2)));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3da844u);W(4,X32((u32)R(4)+(u32)(18976))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3da844u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32((u32)R(4)+(u32)(18976)));}
L4:{W(4,X32(0x5e0000u));}
L5:{W(5,X32((u32)R(0)+(u32)(2)));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3da854u);W(4,X32((u32)R(4)+(u32)(18888))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3da854u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_003DA854(c);}
L7:{W(4,X32((u32)R(4)+(u32)(18888)));}
return fn_003DA854(c);
RES:switch((u32)R(31)){case 0x3da844u:goto L4;case 0x3da854u:return fn_003DA854(c);}return 9;}
EXPORT int fn_003DA854(Ctx*c){c->cur=0x3da854u;fcnt[(0x3da854u-0x100000u)>>2]++;
L0:{LQ(c,(u32)R(29)+(u32)(64),16);}
return fn_003DA858(c);
}
EXPORT int fn_003DA858(Ctx*c){c->cur=0x3da858u;fcnt[(0x3da858u-0x100000u)>>2]++;
L0:{LQ(c,(u32)R(29)+(u32)(48),17);}
L1:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L2:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L3:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003DA868(c);
}
EXPORT int fn_003DA868(Ctx*c){c->cur=0x3da868u;fcnt[(0x3da868u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3da878u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3da878u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003DA888(c);
RES:switch((u32)R(31)){case 0x3da878u:goto L4;case 0x3da884u:goto L7;}return 9;}
EXPORT int fn_003DA888(Ctx*c){c->cur=0x3da888u;fcnt[(0x3da888u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9320))));}
L4:{W(16,X32((u32)R(3)+(u32)(9320)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3da8acu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3da8acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(15680)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3da8c4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3da8c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003DA8D8(c);
RES:switch((u32)R(31)){case 0x3da8a4u:goto L7;case 0x3da8acu:goto L9;case 0x3da8c4u:goto L15;case 0x3da8d8u:return fn_003DA8D8(c);}return 9;}
EXPORT int fn_003DA8D8(Ctx*c){c->cur=0x3da8d8u;fcnt[(0x3da8d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3da8f8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3da8f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3da90cu);; {u32 s=(u32)R(29);int e=fn_003DAB58(c);if(e||(u32)R(31)!=0x3da90cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3da918u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3da918u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003DA930(c);
RES:switch((u32)R(31)){case 0x3da8f8u:goto L8;case 0x3da904u:goto L11;case 0x3da90cu:goto L13;case 0x3da918u:goto L16;case 0x3da92cu:goto L21;}return 9;}
EXPORT int fn_003DA930(Ctx*c){c->cur=0x3da930u;fcnt[(0x3da930u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9336))));}
L4:{W(16,X32((u32)R(3)+(u32)(9336)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3da954u);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3da954u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(15712)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3da96cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3da96cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(48)));}
L23:{;}
return fn_003DA990(c);
RES:switch((u32)R(31)){case 0x3da94cu:goto L7;case 0x3da954u:goto L9;case 0x3da96cu:goto L15;case 0x3da980u:goto L20;}return 9;}
EXPORT int fn_003DA990(Ctx*c){c->cur=0x3da990u;fcnt[(0x3da990u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3da9bcu);; {u32 s=(u32)R(29);int e=fn_003DAA38(c);if(e||(u32)R(31)!=0x3da9bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3da9c8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3da9c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003DA9D8(c);
RES:switch((u32)R(31)){case 0x3da9b4u:goto L9;case 0x3da9bcu:goto L11;case 0x3da9c8u:goto L14;case 0x3da9d8u:return fn_003DA9D8(c);}return 9;}
EXPORT int fn_003DA9D8(Ctx*c){c->cur=0x3da9d8u;fcnt[(0x3da9d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9352))));}
L4:{W(16,X32((u32)R(3)+(u32)(9352)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3da9fcu);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3da9fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(15744)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3daa14u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3daa14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003DAA38(c);
RES:switch((u32)R(31)){case 0x3da9f4u:goto L7;case 0x3da9fcu:goto L9;case 0x3daa14u:goto L15;case 0x3daa28u:goto L20;}return 9;}
EXPORT int fn_003DAA38(Ctx*c){c->cur=0x3daa38u;fcnt[(0x3daa38u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18976)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18976)));}
L3:{;}
return fn_003DAA48(c);
}
EXPORT int fn_003DAA48(Ctx*c){c->cur=0x3daa48u;fcnt[(0x3daa48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3daa58u);; {u32 s=(u32)R(29);int e=fn_003DAB58(c);if(e||(u32)R(31)!=0x3daa58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3daa60u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3daa60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3daa68u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003DAAB8(c);if(e||(u32)R(31)!=0x3daa68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003DAA78(c);
RES:switch((u32)R(31)){case 0x3daa58u:goto L4;case 0x3daa60u:goto L6;case 0x3daa68u:goto L8;case 0x3daa74u:goto L11;}return 9;}
EXPORT int fn_003DAA78(Ctx*c){c->cur=0x3daa78u;fcnt[(0x3daa78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3daa88u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3daa88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003DAA98(c);
RES:switch((u32)R(31)){case 0x3daa88u:goto L4;case 0x3daa94u:goto L7;}return 9;}
EXPORT int fn_003DAA98(Ctx*c){c->cur=0x3daa98u;fcnt[(0x3daa98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3daaa8u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3daaa8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003DAAB8(c);
RES:switch((u32)R(31)){case 0x3daaa8u:goto L4;case 0x3daab4u:goto L7;}return 9;}
EXPORT int fn_003DAAB8(Ctx*c){c->cur=0x3daab8u;fcnt[(0x3daab8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3daad0u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3daad0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(16,R(4)+R(0));}
L6:{W(17,X32((u32)R(16)+(u32)(8)));}
L7:{W(3,X32(0x590000u));}
L8:{W(5,X32(0x590000u));}
L9:{W(3,X32((u32)R(3)+(u32)(15528)));}
L10:{W(4,R(29)+R(0));}
L11:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L12:{W(6,R(0)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3daaf4u);W(5,X32((u32)R(5)+(u32)(15232))); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3daaf4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,X32((u32)R(5)+(u32)(15232)));}
L15:{W(5,R(29)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3dab00u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003D5468(c);if(e||(u32)R(31)!=0x3dab00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(17)+R(0));}
L18:{W(4,R(29)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3dab0cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3dab0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(0)+(u32)(2)));}
L21:{W(2,L64(c,(u32)R(17)+(u32)(8)));}
L22:{W(3,X32((u32)R(0)+(u32)(-2)));}
L23:{W(6,X32((u32)R(0)+(u32)(-1)));}
L24:{W(6,R(6)<<32);}
L25:{W(6,R(6)|1ull);}
L26:{W(4,X32((u32)R(16)+(u32)(20)));}
L27:{W(2,R(2)&R(3));}
L28:{W(5,R(0)+R(0));}
L29:{W(2,R(2)&R(6));}
L30:{W(6,X32((u32)R(0)+(u32)(4)));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3dab3cu);S64(c,(u32)R(17)+(u32)(8),R(2)); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x3dab3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{S64(c,(u32)R(17)+(u32)(8),R(2));}
L33:{W(2,R(16)+R(0));}
L34:{LQ(c,(u32)R(29)+(u32)(32),17);}
L35:{LQ(c,(u32)R(29)+(u32)(48),16);}
L36:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L37:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L38:{W(29,X32((u32)R(29)+(u32)(64)));}
L39:{;}
return fn_003DAB58(c);
RES:switch((u32)R(31)){case 0x3daad0u:goto L6;case 0x3daaf4u:goto L15;case 0x3dab00u:goto L18;case 0x3dab0cu:goto L21;case 0x3dab3cu:goto L33;case 0x3dab54u:goto L39;}return 9;}
EXPORT int fn_003DAB58(Ctx*c){c->cur=0x3dab58u;fcnt[(0x3dab58u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18888)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18888)));}
L3:{;}
return fn_003DAB68(c);
}
EXPORT int fn_003DAB68(Ctx*c){c->cur=0x3dab68u;fcnt[(0x3dab68u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(18888)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(18888)));}
L3:{;}
return fn_003DAB78(c);
}
EXPORT int fn_003DAB78(Ctx*c){c->cur=0x3dab78u;fcnt[(0x3dab78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3dab9cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3dab9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L35;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3dabb0u);W(5,X32((u32)R(5)+(u32)(15288))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3dabb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(15288)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L35;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(15296)));}
L18:{W(6,X32((u32)R(17)+(u32)(8)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L20:{W(4,R(16)+R(0));}
L21:{W(2,X32((u32)R(2)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3dabd8u);S32(c,(u32)R(3)+(u32)(36),R(2)); {u32 s=(u32)R(29);int e=fn_003D54B8(c);if(e||(u32)R(31)!=0x3dabd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L35;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L27:{W(5,X32((u32)R(5)+(u32)(15312)));}
L28:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L29:{W(2,X32((u32)R(2)+(u32)(-1)));}
L30:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3dabfcu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3dabfcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L33:{W(3,X32((u32)R(0)+(u32)(1)));}
L34:{if(R(2)!=0){W(18,R(3));}}
L35:{W(2,R(18)+R(0));}
L36:{LQ(c,(u32)R(29)+(u32)(48),16);}
L37:{LQ(c,(u32)R(29)+(u32)(32),17);}
L38:{LQ(c,(u32)R(29)+(u32)(16),18);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L40:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003DAC20(c);
RES:switch((u32)R(31)){case 0x3dab9cu:goto L9;case 0x3daba4u:goto L11;case 0x3dabb0u:goto L14;case 0x3dabb8u:goto L16;case 0x3dabd8u:goto L24;case 0x3dabe0u:goto L26;case 0x3dabfcu:goto L33;case 0x3dac20u:return fn_003DAC20(c);}return 9;}
EXPORT int fn_003DAC20(Ctx*c){c->cur=0x3dac20u;fcnt[(0x3dac20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3dac44u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3dac44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(16)+(u32)(8))); if(b){goto L14;}goto L11;}
L10:{W(4,X32((u32)R(16)+(u32)(8)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3dac54u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C4A10(c);if(e||(u32)R(31)!=0x3dac54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,R(17)+R(0));}
L13:{W(18,R(0)<R(2));}
L14:{W(2,R(18)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(48),16);}
L16:{LQ(c,(u32)R(29)+(u32)(32),17);}
L17:{LQ(c,(u32)R(29)+(u32)(16),18);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(64)));}
L21:{;}
return fn_003DAC78(c);
RES:switch((u32)R(31)){case 0x3dac44u:goto L9;case 0x3dac4cu:goto L11;case 0x3dac54u:goto L13;case 0x3dac74u:goto L21;}return 9;}
EXPORT int fn_003DAC78(Ctx*c){c->cur=0x3dac78u;fcnt[(0x3dac78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3dac94u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003DAA38(c);if(e||(u32)R(31)!=0x3dac94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3dac9cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3dac9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3daca8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003DACC8(c);if(e||(u32)R(31)!=0x3daca8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3dacb4u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3dacb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003DACC8(c);
RES:switch((u32)R(31)){case 0x3dac94u:goto L7;case 0x3dac9cu:goto L9;case 0x3daca8u:goto L12;case 0x3dacb4u:goto L15;case 0x3dacc8u:return fn_003DACC8(c);}return 9;}
EXPORT int fn_003DACC8(Ctx*c){c->cur=0x3dacc8u;fcnt[(0x3dacc8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(3,X32((u32)R(0)+(u32)(-1)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{S32(c,(u32)R(16)+(u32)(0),R(5));}
L7:{W(2,X32((u32)R(2)+(u32)(15464)));}
L8:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L9:{W(4,X32((u32)R(16)+(u32)(36)));}
L10:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L11:{W(5,R(0)+R(0));}
L12:{S32(c,(u32)R(16)+(u32)(32),R(0));}
L13:{W(6,X32((u32)R(0)+(u32)(4)));}
L14:{S32(c,(u32)R(16)+(u32)(40),R(0));}
L15:{S32(c,(u32)R(16)+(u32)(20),R(3));}
L16:{S32(c,(u32)R(16)+(u32)(16),R(3));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3dad14u);S32(c,(u32)R(16)+(u32)(12),R(2)); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x3dad14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L19:{W(2,R(16)+R(0));}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{LQ(c,(u32)R(29)+(u32)(16),16);}
L22:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003DAD28(c);
RES:switch((u32)R(31)){case 0x3dad14u:goto L19;case 0x3dad28u:return fn_003DAD28(c);}return 9;}
EXPORT int fn_003DAD28(Ctx*c){c->cur=0x3dad28u;fcnt[(0x3dad28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32((u32)R(0)+(u32)(100)));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{W(16,R(6)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(16),18);}
L6:{W(17,R(4)+R(0));}
L7:{W(18,R(5)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{S32(c,(u32)R(17)+(u32)(28),R(2));}
L10:{W(5,X32((u32)R(0)+(u32)(1)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3dad5cu);W(6,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3dad5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(6,R(18)+R(0));}
L13:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L23;}goto L15;}
L14:{W(2,X32((u32)R(0)+(u32)(-1)));}
L15:{W(1,X32(0xc61c0000u));}
L16:{W(1,R(1)|16384ull);}
L17:{c->f[0]=(u32)R(1);}
L18:{S32(c,(u32)R(17)+(u32)(20),R(2));}
L19:{S32(c,(u32)R(17)+(u32)(44),c->f[0]);}
L20:{S32(c,(u32)R(17)+(u32)(24),R(0));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(16),R(2)); if(b){goto L25;}goto L23;}
L22:{S32(c,(u32)R(17)+(u32)(16),R(2));}
L23:{c->f[0]=L32(c,(u32)R(18)+(u32)(96));}
L24:{S32(c,(u32)R(17)+(u32)(44),c->f[0]);}
L25:{LQ(c,(u32)R(29)+(u32)(48),16);}
L26:{LQ(c,(u32)R(29)+(u32)(32),17);}
L27:{LQ(c,(u32)R(29)+(u32)(16),18);}
L28:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L29:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L30:{W(29,X32((u32)R(29)+(u32)(64)));}
L31:{;}
return fn_003DADA8(c);
RES:switch((u32)R(31)){case 0x3dad5cu:goto L13;case 0x3dad64u:goto L15;case 0x3dad84u:goto L23;case 0x3dada4u:goto L31;}return 9;}
EXPORT int fn_003DADA8(Ctx*c){c->cur=0x3dada8u;fcnt[(0x3dada8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),16);}
L5:{W(18,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(4,X32(L32(c,(u32)R(17)+(u32)(52))));}
L8:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(18)+R(0)); goto L39;}goto L10;}
L9:{W(4,R(18)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3dadd8u);; {u32 s=(u32)R(29);int e=fn_003E7188(c);if(e||(u32)R(31)!=0x3dadd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{;}
L12:{W(2,X32((u32)R(2)+(u32)(-3)));}
L13:{W(2,R(2)<(u64)(s64)(2));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L33;}goto L16;}
L15:{W(4,R(18)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3dadf0u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003DAEE0(c);if(e||(u32)R(31)!=0x3dadf0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,R(17)+R(0));}
L18:{W(16,R(0)+R(0));}
L19:{W(4,R(18)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3dae00u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003DAF28(c);if(e||(u32)R(31)!=0x3dae00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(5,R(17)+R(0));}
L22:{W(6,R(16)+R(0));}
L23:{;}
L24:{W(4,R(18)+R(0));}
L25:{W(5,R(17)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3dae18u);W(16,X32((u32)R(16)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003DAF70(c);if(e||(u32)R(31)!=0x3dae18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(16,X32((u32)R(16)+(u32)(1)));}
L28:{W(2,R(16)<(u64)(s64)(8));}
L29:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,R(16)+R(0)); if(b){goto L24;}goto L31;}
L30:{W(6,R(16)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3dae2cu);W(4,X32(L32(c,(u32)R(17)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_003E7118(c);if(e||(u32)R(31)!=0x3dae2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32(L32(c,(u32)R(17)+(u32)(52))));}
L33:{W(4,R(18)+R(0));}
L34:{W(6,R(17)+R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3dae3cu);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3dae3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(5,X32((u32)R(0)+(u32)(3)));}
L37:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L43;}goto L39;}
L38:{LQ(c,(u32)R(29)+(u32)(48),16);}
L39:{W(6,R(17)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3dae50u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3dae50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(5,R(0)+R(0));}
L42:{LQ(c,(u32)R(29)+(u32)(48),16);}
L43:{LQ(c,(u32)R(29)+(u32)(32),17);}
L44:{LQ(c,(u32)R(29)+(u32)(16),18);}
L45:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L46:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L47:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003DAE68(c);
RES:switch((u32)R(31)){case 0x3dadd0u:goto L10;case 0x3dadd8u:goto L12;case 0x3dade8u:goto L16;case 0x3dadf0u:goto L18;case 0x3dae00u:goto L22;case 0x3dae18u:goto L28;case 0x3dae24u:goto L31;case 0x3dae2cu:goto L33;case 0x3dae3cu:goto L37;case 0x3dae44u:goto L39;case 0x3dae50u:goto L42;case 0x3dae68u:return fn_003DAE68(c);}return 9;}
EXPORT int fn_003DAE68(Ctx*c){c->cur=0x3dae68u;fcnt[(0x3dae68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(4)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3dae88u);W(4,X32(L32(c,(u32)R(16)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_003E7188(c);if(e||(u32)R(31)!=0x3dae88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32(L32(c,(u32)R(16)+(u32)(52))));}
L8:{W(3,X32((u32)R(0)+(u32)(2)));}
L9:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L14;}goto L11;}
L10:{W(4,R(17)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3dae9cu);W(4,X32(L32(c,(u32)R(16)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_003E7150(c);if(e||(u32)R(31)!=0x3dae9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32(L32(c,(u32)R(16)+(u32)(52))));}
L13:{W(4,R(17)+R(0));}
L14:{W(6,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3daeacu);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3daeacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(0)+(u32)(4)));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003DAEC0(c);
RES:switch((u32)R(31)){case 0x3dae88u:goto L8;case 0x3dae94u:goto L11;case 0x3dae9cu:goto L13;case 0x3daeacu:goto L17;case 0x3daec0u:return fn_003DAEC0(c);}return 9;}
EXPORT int fn_003DAEC0(Ctx*c){c->cur=0x3daec0u;fcnt[(0x3daec0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3daed4u);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3daed4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(5)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DAEE0(c);
RES:switch((u32)R(31)){case 0x3daed4u:goto L5;case 0x3daee0u:return fn_003DAEE0(c);}return 9;}
EXPORT int fn_003DAEE0(Ctx*c){c->cur=0x3daee0u;fcnt[(0x3daee0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{c->f[0]=L32(c,(u32)R(5)+(u32)(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32(L32(c,(u32)R(5)+(u32)(60))));}
L4:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L5:{c->f[12]=L32(c,(u32)R(2)+(u32)(16));}
L6:{W(2,X32(L32(c,(u32)R(3)+(u32)(24))));}
L7:{c->f[12]=fmul(c->f[12],c->f[0]);}
L8:{c->f[1]=L32(c,(u32)R(3)+(u32)(20));}
L9:{c->f[0]=L32(c,(u32)R(2)+(u32)(0));}
L10:{W(4,X32(L32(c,(u32)R(5)+(u32)(52))));}
L11:{c->f[12]=fmul(c->f[12],c->f[0]);}
L12:{if(++c->n>c->lim)return 1;W(31,0x3daf18u);c->f[12]=fmul(c->f[12],c->f[1]); {u32 s=(u32)R(29);int e=fn_003E71D0(c);if(e||(u32)R(31)!=0x3daf18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{c->f[12]=fmul(c->f[12],c->f[1]);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(16)));}
L17:{;}
return fn_003DAF28(c);
RES:switch((u32)R(31)){case 0x3daf18u:goto L14;case 0x3daf24u:goto L17;}return 9;}
EXPORT int fn_003DAF28(Ctx*c){c->cur=0x3daf28u;fcnt[(0x3daf28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(2,X32(L32(c,(u32)R(5)+(u32)(4))));}
L3:{W(3,X32(L32(c,(u32)R(5)+(u32)(60))));}
L4:{W(4,X32(L32(c,(u32)R(2)+(u32)(28))));}
L5:{c->f[12]=L32(c,(u32)R(3)+(u32)(20));}
L6:{c->f[0]=L32(c,(u32)R(4)+(u32)(0));}
L7:{c->f[2]=L32(c,(u32)R(2)+(u32)(36));}
L8:{c->f[12]=fmul(c->f[12],c->f[0]);}
L9:{c->f[1]=L32(c,(u32)R(2)+(u32)(32));}
L10:{W(4,X32(L32(c,(u32)R(5)+(u32)(52))));}
L11:{c->f[12]=fmul(c->f[12],c->f[2]);}
L12:{if(++c->n>c->lim)return 1;W(31,0x3daf60u);c->f[12]=fmul(c->f[12],c->f[1]); {u32 s=(u32)R(29);int e=fn_003E7238(c);if(e||(u32)R(31)!=0x3daf60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{c->f[12]=fmul(c->f[12],c->f[1]);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(16)));}
L17:{;}
return fn_003DAF70(c);
RES:switch((u32)R(31)){case 0x3daf60u:goto L14;case 0x3daf6cu:goto L17;}return 9;}
EXPORT int fn_003DAF70(Ctx*c){c->cur=0x3daf70u;fcnt[(0x3daf70u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,R(5)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(18,R(6)+R(0));}
L7:{W(5,R(18)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3daf98u);W(4,X32(L32(c,(u32)R(17)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_003E7260(c);if(e||(u32)R(31)!=0x3daf98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32(L32(c,(u32)R(17)+(u32)(52))));}
L10:{W(16,R(2)+R(0));}
L11:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(12))); if(b){goto L33;}goto L13;}
L12:{W(5,X32((u32)R(0)+(u32)(12)));}
L13:{W(2,X32(L32(c,(u32)R(17)+(u32)(60))));}
L14:{muls(c,(u32)R(18),(u32)R(5));W(5,c->lo);}
L15:{W(4,R(16)+R(0));}
L16:{W(5,X32((u32)R(5)+(u32)(144)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3dafbcu);W(5,X32((u32)R(2)+(u32)R(5))); {u32 s=(u32)R(29);int e=fn_003E62C0(c);if(e||(u32)R(31)!=0x3dafbcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,X32((u32)R(2)+(u32)R(5)));}
L19:{W(5,X32(L32(c,(u32)R(17)+(u32)(60))));}
L20:{W(4,R(16)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3dafccu);W(5,X32((u32)R(5)+(u32)(240))); {u32 s=(u32)R(29);int e=fn_003E62E0(c);if(e||(u32)R(31)!=0x3dafccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,X32((u32)R(5)+(u32)(240)));}
L23:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L24:{W(4,R(16)+R(0));}
L25:{W(2,X32(L32(c,(u32)R(3)+(u32)(56))));}
L26:{c->f[12]=L32(c,(u32)R(2)+(u32)(0));}
L27:{if(++c->n>c->lim)return 1;W(31,0x3dafe4u);c->f[13]=L32(c,(u32)R(2)+(u32)(4)); {u32 s=(u32)R(29);int e=fn_003E6310(c);if(e||(u32)R(31)!=0x3dafe4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{c->f[13]=L32(c,(u32)R(2)+(u32)(4));}
L29:{W(2,X32(L32(c,(u32)R(17)+(u32)(60))));}
L30:{W(4,R(16)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3daff4u);c->f[12]=L32(c,(u32)R(2)+(u32)(252)); {u32 s=(u32)R(29);int e=fn_003E6320(c);if(e||(u32)R(31)!=0x3daff4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{c->f[12]=L32(c,(u32)R(2)+(u32)(252));}
L33:{LQ(c,(u32)R(29)+(u32)(48),16);}
L34:{LQ(c,(u32)R(29)+(u32)(32),17);}
L35:{LQ(c,(u32)R(29)+(u32)(16),18);}
L36:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L37:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L38:{W(29,X32((u32)R(29)+(u32)(64)));}
L39:{;}
return fn_003DB010(c);
RES:switch((u32)R(31)){case 0x3daf98u:goto L10;case 0x3dafa4u:goto L13;case 0x3dafbcu:goto L19;case 0x3dafccu:goto L23;case 0x3dafe4u:goto L29;case 0x3daff4u:goto L33;case 0x3db00cu:goto L39;}return 9;}
EXPORT int fn_003DB010(Ctx*c){c->cur=0x3db010u;fcnt[(0x3db010u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{;}
L3:{;}
L4:{W(29,X32((u32)R(29)+(u32)(32)));}
L5:{;}
L6:{W(29,X32((u32)R(29)+(u32)(48)));}
L7:{;}
return fn_003DB030(c);
}
EXPORT int fn_003DB030(Ctx*c){c->cur=0x3db030u;fcnt[(0x3db030u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3db044u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003DA768(c);if(e||(u32)R(31)!=0x3db044u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DB050(c);
RES:switch((u32)R(31)){case 0x3db044u:goto L5;case 0x3db050u:return fn_003DB050(c);}return 9;}
EXPORT int fn_003DB050(Ctx*c){c->cur=0x3db050u;fcnt[(0x3db050u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3db064u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003DA768(c);if(e||(u32)R(31)!=0x3db064u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(112)));}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
L14:{W(29,X32((u32)R(29)+(u32)(16)));}
L15:{;}
L16:{W(29,X32((u32)R(29)+(u32)(112)));}
L17:{;}
return fn_003DB098(c);
RES:switch((u32)R(31)){case 0x3db064u:goto L5;case 0x3db070u:goto L8;}return 9;}
EXPORT int fn_003DB098(Ctx*c){c->cur=0x3db098u;fcnt[(0x3db098u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(19048)));}
L9:{W(4,X32((u32)R(4)+(u32)(16232)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3db0c8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3db0c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(16256)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3db0dcu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3db0dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(16)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3db0f8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3db0f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(19112)));}
L28:{W(5,X32((u32)R(5)+(u32)(15984)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3db114u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3db114u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(15992)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3db128u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3db128u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(12)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3db140u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3db140u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3db14cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3db14cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(16184)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3db16cu);W(4,X32((u32)R(4)+(u32)(19112))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3db16cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(19112)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3db17cu);W(4,X32((u32)R(4)+(u32)(19048))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3db17cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(19048)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003DB190(c);
RES:switch((u32)R(31)){case 0x3db0acu:goto L5;case 0x3db0b4u:goto L7;case 0x3db0c8u:goto L12;case 0x3db0dcu:goto L17;case 0x3db0f8u:goto L24;case 0x3db114u:goto L31;case 0x3db128u:goto L36;case 0x3db140u:goto L42;case 0x3db14cu:goto L45;case 0x3db15cu:goto L49;case 0x3db16cu:goto L53;case 0x3db17cu:goto L57;case 0x3db18cu:goto L61;}return 9;}
EXPORT int fn_003DB190(Ctx*c){c->cur=0x3db190u;fcnt[(0x3db190u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3db1a0u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3db1a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003DB1B0(c);
RES:switch((u32)R(31)){case 0x3db1a0u:goto L4;case 0x3db1acu:goto L7;}return 9;}
EXPORT int fn_003DB1B0(Ctx*c){c->cur=0x3db1b0u;fcnt[(0x3db1b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9368))));}
L4:{W(16,X32((u32)R(3)+(u32)(9368)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3db1d4u);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3db1d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(16280)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3db1ecu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3db1ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003DB200(c);
RES:switch((u32)R(31)){case 0x3db1ccu:goto L7;case 0x3db1d4u:goto L9;case 0x3db1ecu:goto L15;case 0x3db200u:return fn_003DB200(c);}return 9;}
EXPORT int fn_003DB200(Ctx*c){c->cur=0x3db200u;fcnt[(0x3db200u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3db220u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3db220u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3db234u);; {u32 s=(u32)R(29);int e=fn_003DB3D8(c);if(e||(u32)R(31)!=0x3db234u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3db240u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3db240u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003DB258(c);
RES:switch((u32)R(31)){case 0x3db220u:goto L8;case 0x3db22cu:goto L11;case 0x3db234u:goto L13;case 0x3db240u:goto L16;case 0x3db254u:goto L21;}return 9;}
EXPORT int fn_003DB258(Ctx*c){c->cur=0x3db258u;fcnt[(0x3db258u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9384))));}
L4:{W(16,X32((u32)R(3)+(u32)(9384)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3db27cu);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3db27cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(16312)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3db294u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3db294u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003DB2B0(c);
RES:switch((u32)R(31)){case 0x3db274u:goto L7;case 0x3db27cu:goto L9;case 0x3db294u:goto L15;case 0x3db2a8u:goto L20;}return 9;}
EXPORT int fn_003DB2B0(Ctx*c){c->cur=0x3db2b0u;fcnt[(0x3db2b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3db2dcu);; {u32 s=(u32)R(29);int e=fn_003DB358(c);if(e||(u32)R(31)!=0x3db2dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3db2e8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3db2e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003DB2F8(c);
RES:switch((u32)R(31)){case 0x3db2d4u:goto L9;case 0x3db2dcu:goto L11;case 0x3db2e8u:goto L14;case 0x3db2f8u:return fn_003DB2F8(c);}return 9;}
EXPORT int fn_003DB2F8(Ctx*c){c->cur=0x3db2f8u;fcnt[(0x3db2f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9400))));}
L4:{W(16,X32((u32)R(3)+(u32)(9400)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3db31cu);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3db31cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(16344)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3db334u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3db334u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003DB358(c);
RES:switch((u32)R(31)){case 0x3db314u:goto L7;case 0x3db31cu:goto L9;case 0x3db334u:goto L15;case 0x3db348u:goto L20;}return 9;}
EXPORT int fn_003DB358(Ctx*c){c->cur=0x3db358u;fcnt[(0x3db358u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(19048)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(19048)));}
L3:{;}
return fn_003DB368(c);
}
EXPORT int fn_003DB368(Ctx*c){c->cur=0x3db368u;fcnt[(0x3db368u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3db378u);; {u32 s=(u32)R(29);int e=fn_003DB3D8(c);if(e||(u32)R(31)!=0x3db378u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3db380u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3db380u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3db388u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003DB3E8(c);if(e||(u32)R(31)!=0x3db388u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003DB398(c);
RES:switch((u32)R(31)){case 0x3db378u:goto L4;case 0x3db380u:goto L6;case 0x3db388u:goto L8;case 0x3db394u:goto L11;}return 9;}
EXPORT int fn_003DB398(Ctx*c){c->cur=0x3db398u;fcnt[(0x3db398u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3db3a8u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3db3a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003DB3B8(c);
RES:switch((u32)R(31)){case 0x3db3a8u:goto L4;case 0x3db3b4u:goto L7;}return 9;}
EXPORT int fn_003DB3B8(Ctx*c){c->cur=0x3db3b8u;fcnt[(0x3db3b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3db3c8u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3db3c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003DB3D8(c);
RES:switch((u32)R(31)){case 0x3db3c8u:goto L4;case 0x3db3d4u:goto L7;}return 9;}
EXPORT int fn_003DB3D8(Ctx*c){c->cur=0x3db3d8u;fcnt[(0x3db3d8u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(19112)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(19112)));}
L3:{;}
return fn_003DB3E8(c);
}
EXPORT int fn_003DB3E8(Ctx*c){c->cur=0x3db3e8u;fcnt[(0x3db3e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3db3fcu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3db3fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(1,X32(0x3f800000u));}
L6:{c->f[0]=(u32)R(1);}
L7:{W(3,X32(0x590000u));}
L8:{W(3,X32((u32)R(3)+(u32)(16120)));}
L9:{W(2,R(16)+R(0));}
L10:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L11:{S32(c,(u32)R(16)+(u32)(8),c->f[0]);}
L12:{LQ(c,(u32)R(29)+(u32)(16),16);}
L13:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003DB428(c);
RES:switch((u32)R(31)){case 0x3db3fcu:goto L5;case 0x3db428u:return fn_003DB428(c);}return 9;}
EXPORT int fn_003DB428(Ctx*c){c->cur=0x3db428u;fcnt[(0x3db428u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3db44cu);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3db44cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L35;}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3db460u);W(5,X32((u32)R(5)+(u32)(16016))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3db460u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(16016)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L35;}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(16024)));}
L18:{W(6,X32((u32)R(17)+(u32)(8)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L20:{W(4,R(16)+R(0));}
L21:{W(2,X32((u32)R(2)+(u32)(1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3db488u);S32(c,(u32)R(3)+(u32)(36),R(2)); {u32 s=(u32)R(29);int e=fn_003C53A0(c);if(e||(u32)R(31)!=0x3db488u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){goto L35;}goto L26;}
L25:{W(5,X32(0x590000u));}
L26:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L27:{W(5,X32((u32)R(5)+(u32)(16032)));}
L28:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L29:{W(2,X32((u32)R(2)+(u32)(-1)));}
L30:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3db4acu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3db4acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L33:{W(3,X32((u32)R(0)+(u32)(1)));}
L34:{if(R(2)!=0){W(18,R(3));}}
L35:{W(2,R(18)+R(0));}
L36:{LQ(c,(u32)R(29)+(u32)(48),16);}
L37:{LQ(c,(u32)R(29)+(u32)(32),17);}
L38:{LQ(c,(u32)R(29)+(u32)(16),18);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L40:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003DB4D0(c);
RES:switch((u32)R(31)){case 0x3db44cu:goto L9;case 0x3db454u:goto L11;case 0x3db460u:goto L14;case 0x3db468u:goto L16;case 0x3db488u:goto L24;case 0x3db490u:goto L26;case 0x3db4acu:goto L33;case 0x3db4d0u:return fn_003DB4D0(c);}return 9;}
EXPORT int fn_003DB4D0(Ctx*c){c->cur=0x3db4d0u;fcnt[(0x3db4d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3db4f4u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3db4f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L14;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3db504u);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CD240(c);if(e||(u32)R(31)!=0x3db504u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(17)+(u32)(8)));}
L13:{W(18,R(0)<R(2));}
L14:{W(2,R(18)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(48),16);}
L16:{LQ(c,(u32)R(29)+(u32)(32),17);}
L17:{LQ(c,(u32)R(29)+(u32)(16),18);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(64)));}
L21:{;}
return fn_003DB528(c);
RES:switch((u32)R(31)){case 0x3db4f4u:goto L9;case 0x3db4fcu:goto L11;case 0x3db504u:goto L13;case 0x3db524u:goto L21;}return 9;}
EXPORT int fn_003DB528(Ctx*c){c->cur=0x3db528u;fcnt[(0x3db528u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3db544u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003DB358(c);if(e||(u32)R(31)!=0x3db544u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3db54cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3db54cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3db558u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003DB588(c);if(e||(u32)R(31)!=0x3db558u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3db564u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3db564u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003DB578(c);
RES:switch((u32)R(31)){case 0x3db544u:goto L7;case 0x3db54cu:goto L9;case 0x3db558u:goto L12;case 0x3db564u:goto L15;case 0x3db578u:return fn_003DB578(c);}return 9;}
EXPORT int fn_003DB578(Ctx*c){c->cur=0x3db578u;fcnt[(0x3db578u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(19112)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(19112)));}
L3:{;}
return fn_003DB588(c);
}
EXPORT int fn_003DB588(Ctx*c){c->cur=0x3db588u;fcnt[(0x3db588u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(16056)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{W(2,R(4)+R(0));return 0;}
L6:{W(2,R(4)+R(0));}
L7:{;}
return fn_003DB5A8(c);
}
EXPORT int fn_003DB5A8(Ctx*c){c->cur=0x3db5a8u;fcnt[(0x3db5a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(7,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32(L32(c,(u32)R(7)+(u32)(4))));}
L4:{W(2,R(3)<(u64)(s64)(6));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L23;}goto L7;}
L6:{W(2,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)<<2));}
L8:{W(2,X32((u32)R(2)+(u32)(16384)));}
L9:{W(3,X32((u32)R(3)+(u32)R(2)));}
L10:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3db5dcu:goto L13;case 0x3db5f4u:goto L19;case 0x3db604u:goto L23;}return dispatch(c,t);}
L12:{;}
L13:{W(6,R(5)+R(0));}
L14:{W(4,R(7)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3db5ecu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3db5ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(0)+(u32)(2)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L24;}goto L19;}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(6,R(5)+R(0));}
L20:{W(4,R(7)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3db604u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3db604u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DB610(c);
RES:switch((u32)R(31)){case 0x3db5c4u:goto L7;case 0x3db5dcu:goto L13;case 0x3db5ecu:goto L17;case 0x3db5f4u:goto L19;case 0x3db604u:goto L23;case 0x3db610u:return fn_003DB610(c);}return 9;}
EXPORT int fn_003DB610(Ctx*c){c->cur=0x3db610u;fcnt[(0x3db610u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3db624u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3db624u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(1)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DB630(c);
RES:switch((u32)R(31)){case 0x3db624u:goto L5;case 0x3db630u:return fn_003DB630(c);}return 9;}
EXPORT int fn_003DB630(Ctx*c){c->cur=0x3db630u;fcnt[(0x3db630u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(18,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),17);}
L7:{W(17,X32(L32(c,(u32)R(18)+(u32)(4))));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3db658u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003DB6D8(c);if(e||(u32)R(31)!=0x3db658u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(2,X32((u32)R(2)+(u32)(8)));}
L11:{W(4,R(16)+R(0));}
L12:{S32(c,(u32)R(17)+(u32)(28),R(2));}
L13:{W(6,R(18)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3db670u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3db670u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(0)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(48),16);}
L17:{LQ(c,(u32)R(29)+(u32)(32),17);}
L18:{LQ(c,(u32)R(29)+(u32)(16),18);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003DB688(c);
RES:switch((u32)R(31)){case 0x3db658u:goto L10;case 0x3db670u:goto L16;case 0x3db688u:return fn_003DB688(c);}return 9;}
EXPORT int fn_003DB688(Ctx*c){c->cur=0x3db688u;fcnt[(0x3db688u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3db69cu);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3db69cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(4)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DB6A8(c);
RES:switch((u32)R(31)){case 0x3db69cu:goto L5;case 0x3db6a8u:return fn_003DB6A8(c);}return 9;}
EXPORT int fn_003DB6A8(Ctx*c){c->cur=0x3db6a8u;fcnt[(0x3db6a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3db6bcu);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3db6bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(5)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{;}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(32)));}
L11:{;}
return fn_003DB6D8(c);
RES:switch((u32)R(31)){case 0x3db6bcu:goto L5;case 0x3db6c8u:goto L8;}return 9;}
EXPORT int fn_003DB6D8(Ctx*c){c->cur=0x3db6d8u;fcnt[(0x3db6d8u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
return fn_003DB6E0(c);
}
EXPORT int fn_003DB6E0(Ctx*c){c->cur=0x3db6e0u;fcnt[(0x3db6e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3db6f4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003DB098(c);if(e||(u32)R(31)!=0x3db6f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DB700(c);
RES:switch((u32)R(31)){case 0x3db6f4u:goto L5;case 0x3db700u:return fn_003DB700(c);}return 9;}
EXPORT int fn_003DB700(Ctx*c){c->cur=0x3db700u;fcnt[(0x3db700u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3db714u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003DB098(c);if(e||(u32)R(31)!=0x3db714u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DB720(c);
RES:switch((u32)R(31)){case 0x3db714u:goto L5;case 0x3db720u:return fn_003DB720(c);}return 9;}
EXPORT int fn_003DB720(Ctx*c){c->cur=0x3db720u;fcnt[(0x3db720u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),19);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{S32(c,(u32)R(29)+(u32)(80),c->f[20]);}
L8:{SQ(c,(u32)R(29)+(u32)(32),18);}
L9:{W(18,X32(L32(c,(u32)R(17)+(u32)(4))));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3db750u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003DBE50(c);if(e||(u32)R(31)!=0x3db750u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3db75cu);c->f[20]=L32(c,(u32)R(2)+(u32)(8)); {u32 s=(u32)R(29);int e=fn_003DBE50(c);if(e||(u32)R(31)!=0x3db75cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{c->f[20]=L32(c,(u32)R(2)+(u32)(8));}
L15:{W(3,X32(0x520000u));}
L16:{c->f[1]=L32(c,(u32)R(2)+(u32)(12));}
L17:{W(9,X32(L32(c,(u32)R(3)+(u32)(-4216))));}
L18:{W(5,R(0)|36969ull);}
L19:{W(4,X32((u32)R(0)+(u32)(18000)));}
L20:{W(10,X32(0x7f0000u));}
L21:{W(2,X32(L32(c,(u32)R(9)+(u32)(0))));}
L22:{W(10,R(10)|65535ull);}
L23:{W(7,X32(L32(c,(u32)R(9)+(u32)(4))));}
L24:{W(11,X32(0x3f800000u));}
L25:{W(8,R(2)&65535ull);}
L26:{W(1,X32(0x3f800000u));}
L27:{c->f[2]=(u32)R(1);}
L28:{W(3,R(7)&65535ull);}
L29:{muls(c,(u32)R(8),(u32)R(5));W(8,c->lo);}
L30:{muls(c,(u32)R(3),(u32)R(4));W(3,c->lo);}
L31:{W(2,X32((u32)R(2)>>16));}
L32:{W(7,X32((u32)R(7)>>16));}
L33:{c->f[1]=fsub(c->f[1],c->f[20]);}
L34:{W(4,R(16)+R(0));}
L35:{W(6,R(17)+R(0));}
L36:{W(8,X32((u32)R(8)+(u32)R(2)));}
L37:{W(5,R(0)+R(0));}
L38:{W(3,X32((u32)R(3)+(u32)R(7)));}
L39:{W(2,X32((u32)R(8)<<16));}
L40:{W(7,R(3)&65535ull);}
L41:{S32(c,(u32)R(9)+(u32)(4),R(3));}
L42:{W(2,X32((u32)R(2)+(u32)R(7)));}
L43:{S32(c,(u32)R(9)+(u32)(0),R(8));}
L44:{W(2,R(2)&R(10));}
L45:{W(2,R(2)|R(11));}
L46:{c->f[0]=(u32)R(2);}
L47:{c->f[0]=fsub(c->f[0],c->f[2]);}
L48:{c->f[0]=fmul(c->f[0],c->f[1]);}
L49:{c->f[20]=fadd(c->f[20],c->f[0]);}
L50:{if(++c->n>c->lim)return 1;W(31,0x3db7f0u);S32(c,(u32)R(18)+(u32)(36),c->f[20]); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3db7f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{S32(c,(u32)R(18)+(u32)(36),c->f[20]);}
L52:{LQ(c,(u32)R(29)+(u32)(64),16);}
L53:{LQ(c,(u32)R(29)+(u32)(48),17);}
L54:{LQ(c,(u32)R(29)+(u32)(32),18);}
L55:{LQ(c,(u32)R(29)+(u32)(16),19);}
return fn_003DB800(c);
RES:switch((u32)R(31)){case 0x3db750u:goto L12;case 0x3db75cu:goto L15;case 0x3db7f0u:goto L52;}return 9;}
EXPORT int fn_003DB800(Ctx*c){c->cur=0x3db800u;fcnt[(0x3db800u-0x100000u)>>2]++;
L0:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L1:{c->f[20]=L32(c,(u32)R(29)+(u32)(80));}
L2:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L3:{W(29,X32((u32)R(29)+(u32)(96)));}
L4:{W(29,X32((u32)R(29)+(u32)(16)));}
L5:{;}
L6:{W(29,X32((u32)R(29)+(u32)(112)));}
L7:{;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(112)));}
L13:{;}
return fn_003DB838(c);
}
EXPORT int fn_003DB838(Ctx*c){c->cur=0x3db838u;fcnt[(0x3db838u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(19208)));}
L9:{W(4,X32((u32)R(4)+(u32)(16880)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3db868u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3db868u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(16904)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3db87cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3db87cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(16)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3db898u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3db898u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(19272)));}
L28:{W(5,X32((u32)R(5)+(u32)(16608)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3db8b4u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3db8b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(16616)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3db8c8u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3db8c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(16)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3db8e0u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3db8e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3db8ecu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3db8ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(16832)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3db90cu);W(4,X32((u32)R(4)+(u32)(19272))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3db90cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(19272)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3db91cu);W(4,X32((u32)R(4)+(u32)(19208))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3db91cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(19208)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003DB930(c);
RES:switch((u32)R(31)){case 0x3db84cu:goto L5;case 0x3db854u:goto L7;case 0x3db868u:goto L12;case 0x3db87cu:goto L17;case 0x3db898u:goto L24;case 0x3db8b4u:goto L31;case 0x3db8c8u:goto L36;case 0x3db8e0u:goto L42;case 0x3db8ecu:goto L45;case 0x3db8fcu:goto L49;case 0x3db90cu:goto L53;case 0x3db91cu:goto L57;case 0x3db92cu:goto L61;}return 9;}
EXPORT int fn_003DB930(Ctx*c){c->cur=0x3db930u;fcnt[(0x3db930u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3db940u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3db940u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003DB950(c);
RES:switch((u32)R(31)){case 0x3db940u:goto L4;case 0x3db94cu:goto L7;}return 9;}
EXPORT int fn_003DB950(Ctx*c){c->cur=0x3db950u;fcnt[(0x3db950u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9416))));}
L4:{W(16,X32((u32)R(3)+(u32)(9416)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3db974u);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3db974u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(16928)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3db98cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3db98cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003DB9A0(c);
RES:switch((u32)R(31)){case 0x3db96cu:goto L7;case 0x3db974u:goto L9;case 0x3db98cu:goto L15;case 0x3db9a0u:return fn_003DB9A0(c);}return 9;}
EXPORT int fn_003DB9A0(Ctx*c){c->cur=0x3db9a0u;fcnt[(0x3db9a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3db9c0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3db9c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3db9d4u);; {u32 s=(u32)R(29);int e=fn_003DBB78(c);if(e||(u32)R(31)!=0x3db9d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3db9e0u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3db9e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003DB9F8(c);
RES:switch((u32)R(31)){case 0x3db9c0u:goto L8;case 0x3db9ccu:goto L11;case 0x3db9d4u:goto L13;case 0x3db9e0u:goto L16;case 0x3db9f4u:goto L21;}return 9;}
EXPORT int fn_003DB9F8(Ctx*c){c->cur=0x3db9f8u;fcnt[(0x3db9f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9432))));}
L4:{W(16,X32((u32)R(3)+(u32)(9432)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3dba1cu);; {u32 s=(u32)R(29);int e=fn_003D1BE0(c);if(e||(u32)R(31)!=0x3dba1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(16968)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3dba34u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3dba34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003DBA50(c);
RES:switch((u32)R(31)){case 0x3dba14u:goto L7;case 0x3dba1cu:goto L9;case 0x3dba34u:goto L15;case 0x3dba48u:goto L20;}return 9;}
EXPORT int fn_003DBA50(Ctx*c){c->cur=0x3dba50u;fcnt[(0x3dba50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6856)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(5)&1ull);}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L14;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3dba7cu);; {u32 s=(u32)R(29);int e=fn_003DBAF8(c);if(e||(u32)R(31)!=0x3dba7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(2)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3dba88u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3dba88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003DBA98(c);
RES:switch((u32)R(31)){case 0x3dba74u:goto L9;case 0x3dba7cu:goto L11;case 0x3dba88u:goto L14;case 0x3dba98u:return fn_003DBA98(c);}return 9;}
EXPORT int fn_003DBA98(Ctx*c){c->cur=0x3dba98u;fcnt[(0x3dba98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9448))));}
L4:{W(16,X32((u32)R(3)+(u32)(9448)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3dbabcu);; {u32 s=(u32)R(29);int e=fn_003D28C0(c);if(e||(u32)R(31)!=0x3dbabcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(17000)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19696)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3dbad4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3dbad4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(16)));}
L23:{;}
return fn_003DBAF8(c);
RES:switch((u32)R(31)){case 0x3dbab4u:goto L7;case 0x3dbabcu:goto L9;case 0x3dbad4u:goto L15;case 0x3dbae8u:goto L20;}return 9;}
EXPORT int fn_003DBAF8(Ctx*c){c->cur=0x3dbaf8u;fcnt[(0x3dbaf8u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(19208)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(19208)));}
L3:{;}
return fn_003DBB08(c);
}
EXPORT int fn_003DBB08(Ctx*c){c->cur=0x3dbb08u;fcnt[(0x3dbb08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3dbb18u);; {u32 s=(u32)R(29);int e=fn_003DBB78(c);if(e||(u32)R(31)!=0x3dbb18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x3dbb20u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3dbb20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3dbb28u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003DBB88(c);if(e||(u32)R(31)!=0x3dbb28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003DBB38(c);
RES:switch((u32)R(31)){case 0x3dbb18u:goto L4;case 0x3dbb20u:goto L6;case 0x3dbb28u:goto L8;case 0x3dbb34u:goto L11;}return 9;}
EXPORT int fn_003DBB38(Ctx*c){c->cur=0x3dbb38u;fcnt[(0x3dbb38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3dbb48u);; {u32 s=(u32)R(29);int e=fn_003CF540(c);if(e||(u32)R(31)!=0x3dbb48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003DBB58(c);
RES:switch((u32)R(31)){case 0x3dbb48u:goto L4;case 0x3dbb54u:goto L7;}return 9;}
EXPORT int fn_003DBB58(Ctx*c){c->cur=0x3dbb58u;fcnt[(0x3dbb58u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3dbb68u);; {u32 s=(u32)R(29);int e=fn_003CF568(c);if(e||(u32)R(31)!=0x3dbb68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003DBB78(c);
RES:switch((u32)R(31)){case 0x3dbb68u:goto L4;case 0x3dbb74u:goto L7;}return 9;}
EXPORT int fn_003DBB78(Ctx*c){c->cur=0x3dbb78u;fcnt[(0x3dbb78u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(19272)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(19272)));}
L3:{;}
return fn_003DBB88(c);
}
EXPORT int fn_003DBB88(Ctx*c){c->cur=0x3dbb88u;fcnt[(0x3dbb88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3dbb9cu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1CF8(c);if(e||(u32)R(31)!=0x3dbb9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(1,X32(0x3f4c0000u));}
L6:{W(1,R(1)|52429ull);}
L7:{c->f[0]=(u32)R(1);}
L8:{W(3,X32(0x590000u));}
L9:{W(1,X32(0x3f990000u));}
L10:{W(1,R(1)|39322ull);}
L11:{c->f[1]=(u32)R(1);}
L12:{W(3,X32((u32)R(3)+(u32)(16768)));}
L13:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L14:{W(2,R(16)+R(0));}
L15:{S32(c,(u32)R(16)+(u32)(8),c->f[0]);}
L16:{S32(c,(u32)R(16)+(u32)(12),c->f[1]);}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003DBBE0(c);
RES:switch((u32)R(31)){case 0x3dbb9cu:goto L5;case 0x3dbbdcu:goto L21;}return 9;}
EXPORT int fn_003DBBE0(Ctx*c){c->cur=0x3dbbe0u;fcnt[(0x3dbbe0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3dbc04u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D60(c);if(e||(u32)R(31)!=0x3dbc04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){return fn_003DBC84(c);}goto L11;}
L10:{W(5,X32(0x590000u));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3dbc18u);W(5,X32((u32)R(5)+(u32)(16640))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3dbc18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(5)+(u32)(16640)));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){return fn_003DBC84(c);}goto L16;}
L15:{W(5,X32(0x590000u));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(5,X32((u32)R(5)+(u32)(16648)));}
L18:{W(4,R(16)+R(0));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
return fn_003DBC30(c);
RES:switch((u32)R(31)){case 0x3dbc04u:goto L9;case 0x3dbc0cu:goto L11;case 0x3dbc18u:goto L14;case 0x3dbc20u:goto L16;}return 9;}
EXPORT int fn_003DBC30(Ctx*c){c->cur=0x3dbc30u;fcnt[(0x3dbc30u-0x100000u)>>2]++;
L0:{W(6,X32((u32)R(17)+(u32)(8)));}
L1:{W(3,X32((u32)R(3)+(u32)(1)));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3dbc40u);S32(c,(u32)R(2)+(u32)(36),R(3)); {u32 s=(u32)R(29);int e=fn_003C53A0(c);if(e||(u32)R(31)!=0x3dbc40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{S32(c,(u32)R(2)+(u32)(36),R(3));}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){return fn_003DBC84(c);}goto L6;}
L5:{W(5,X32(0x590000u));}
L6:{W(6,X32((u32)R(17)+(u32)(12)));}
L7:{W(5,X32((u32)R(5)+(u32)(16664)));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3dbc58u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C53A0(c);if(e||(u32)R(31)!=0x3dbc58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,R(16)+R(0));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x590000u)); if(b){return fn_003DBC84(c);}goto L12;}
L11:{W(5,X32(0x590000u));}
L12:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L13:{W(5,X32((u32)R(5)+(u32)(16680)));}
L14:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L15:{W(2,X32((u32)R(2)+(u32)(-1)));}
L16:{S32(c,(u32)R(3)+(u32)(36),R(2));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3dbc7cu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003CD788(c);if(e||(u32)R(31)!=0x3dbc7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{W(3,X32((u32)R(0)+(u32)(1)));}
L20:{if(R(2)!=0){W(18,R(3));}}
return fn_003DBC84(c);
RES:switch((u32)R(31)){case 0x3dbc40u:goto L4;case 0x3dbc48u:goto L6;case 0x3dbc58u:goto L10;case 0x3dbc60u:goto L12;case 0x3dbc7cu:goto L19;}return 9;}
EXPORT int fn_003DBC84(Ctx*c){c->cur=0x3dbc84u;fcnt[(0x3dbc84u-0x100000u)>>2]++;
L0:{W(2,R(18)+R(0));}
L1:{LQ(c,(u32)R(29)+(u32)(48),16);}
L2:{LQ(c,(u32)R(29)+(u32)(32),17);}
L3:{LQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003DBCA0(c);
}
EXPORT int fn_003DBCA0(Ctx*c){c->cur=0x3dbca0u;fcnt[(0x3dbca0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3dbcc4u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D40(c);if(e||(u32)R(31)!=0x3dbcc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L18;}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3dbcd4u);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CD240(c);if(e||(u32)R(31)!=0x3dbcd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(17)+(u32)(8)));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L18;}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3dbce4u);W(5,X32((u32)R(17)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003CD240(c);if(e||(u32)R(31)!=0x3dbce4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(17)+(u32)(12)));}
L17:{W(18,R(0)<R(2));}
L18:{W(2,R(18)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003DBD08(c);
RES:switch((u32)R(31)){case 0x3dbcc4u:goto L9;case 0x3dbcccu:goto L11;case 0x3dbcd4u:goto L13;case 0x3dbcdcu:goto L15;case 0x3dbce4u:goto L17;case 0x3dbd04u:goto L25;}return 9;}
EXPORT int fn_003DBD08(Ctx*c){c->cur=0x3dbd08u;fcnt[(0x3dbd08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3dbd24u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003DBAF8(c);if(e||(u32)R(31)!=0x3dbd24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3dbd2cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3dbd2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3dbd38u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003DBD68(c);if(e||(u32)R(31)!=0x3dbd38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3dbd44u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003E5500(c);if(e||(u32)R(31)!=0x3dbd44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003DBD58(c);
RES:switch((u32)R(31)){case 0x3dbd24u:goto L7;case 0x3dbd2cu:goto L9;case 0x3dbd38u:goto L12;case 0x3dbd44u:goto L15;case 0x3dbd58u:return fn_003DBD58(c);}return 9;}
EXPORT int fn_003DBD58(Ctx*c){c->cur=0x3dbd58u;fcnt[(0x3dbd58u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(19272)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(19272)));}
L3:{;}
return fn_003DBD68(c);
}
EXPORT int fn_003DBD68(Ctx*c){c->cur=0x3dbd68u;fcnt[(0x3dbd68u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(16704)));}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{W(2,R(4)+R(0));return 0;}
L6:{W(2,R(4)+R(0));}
L7:{;}
return fn_003DBD88(c);
}
EXPORT int fn_003DBD88(Ctx*c){c->cur=0x3dbd88u;fcnt[(0x3dbd88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(7,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32(L32(c,(u32)R(7)+(u32)(4))));}
L4:{W(2,R(3)<(u64)(s64)(6));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L23;}goto L7;}
L6:{W(2,X32(0x590000u));}
L7:{W(3,X32((u32)R(3)<<2));}
L8:{W(2,X32((u32)R(2)+(u32)(17040)));}
L9:{W(3,X32((u32)R(3)+(u32)R(2)));}
L10:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x3dbdbcu:goto L13;case 0x3dbdd4u:goto L19;case 0x3dbde4u:goto L23;}return dispatch(c,t);}
L12:{;}
L13:{W(6,R(5)+R(0));}
L14:{W(4,R(7)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3dbdccu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3dbdccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,X32((u32)R(0)+(u32)(2)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L24;}goto L19;}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(6,R(5)+R(0));}
L20:{W(4,R(7)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3dbde4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3dbde4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DBDF0(c);
RES:switch((u32)R(31)){case 0x3dbda4u:goto L7;case 0x3dbdbcu:goto L13;case 0x3dbdccu:goto L17;case 0x3dbdd4u:goto L19;case 0x3dbde4u:goto L23;case 0x3dbdf0u:return fn_003DBDF0(c);}return 9;}
EXPORT int fn_003DBDF0(Ctx*c){c->cur=0x3dbdf0u;fcnt[(0x3dbdf0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3dbe04u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3dbe04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(1)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DBE10(c);
RES:switch((u32)R(31)){case 0x3dbe04u:goto L5;case 0x3dbe10u:return fn_003DBE10(c);}return 9;}
EXPORT int fn_003DBE10(Ctx*c){c->cur=0x3dbe10u;fcnt[(0x3dbe10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3dbe24u);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3dbe24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(4)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DBE30(c);
RES:switch((u32)R(31)){case 0x3dbe24u:goto L5;case 0x3dbe30u:return fn_003DBE30(c);}return 9;}
EXPORT int fn_003DBE30(Ctx*c){c->cur=0x3dbe30u;fcnt[(0x3dbe30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3dbe44u);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003D1FF0(c);if(e||(u32)R(31)!=0x3dbe44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32((u32)R(0)+(u32)(5)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DBE50(c);
RES:switch((u32)R(31)){case 0x3dbe44u:goto L5;case 0x3dbe50u:return fn_003DBE50(c);}return 9;}
EXPORT int fn_003DBE50(Ctx*c){c->cur=0x3dbe50u;fcnt[(0x3dbe50u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));return 0;}
L1:{W(2,R(4)+R(0));}
L2:{;}
L3:{;}
L4:{W(29,X32((u32)R(29)+(u32)(32)));}
L5:{;}
return fn_003DBE68(c);
}
EXPORT int fn_003DBE68(Ctx*c){c->cur=0x3dbe68u;fcnt[(0x3dbe68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3dbe7cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003DB838(c);if(e||(u32)R(31)!=0x3dbe7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003DBE88(c);
RES:switch((u32)R(31)){case 0x3dbe7cu:goto L5;case 0x3dbe88u:return fn_003DBE88(c);}return 9;}
EXPORT int fn_003DBE88(Ctx*c){c->cur=0x3dbe88u;fcnt[(0x3dbe88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3dbe9cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003DB838(c);if(e||(u32)R(31)!=0x3dbe9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(112)));}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
L14:{W(29,X32((u32)R(29)+(u32)(16)));}
L15:{;}
L16:{W(29,X32((u32)R(29)+(u32)(112)));}
L17:{;}
return fn_003DBED0(c);
RES:switch((u32)R(31)){case 0x3dbe9cu:goto L5;case 0x3dbea8u:goto L8;}return 9;}
EXPORT int fn_003DBED0(Ctx*c){c->cur=0x3dbed0u;fcnt[(0x3dbed0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(64),R(31)); if(b){goto L57;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L49;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(16,X32((u32)R(16)+(u32)(19368)));}
L9:{W(4,X32((u32)R(4)+(u32)(17520)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3dbf00u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3dbf00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L14:{W(4,X32((u32)R(4)+(u32)(17544)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3dbf14u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3dbf14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(5,R(29)+R(0));}
L18:{W(6,X32((u32)R(29)+(u32)(16)));}
L19:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L20:{W(7,X32((u32)R(0)+(u32)(16)));}
L21:{W(8,X32((u32)R(0)+(u32)(8)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3dbf30u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3dbf30u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{W(16,X32(0x5e0000u));}
L25:{W(5,X32(0x590000u));}
L26:{W(4,X32((u32)R(29)+(u32)(32)));}
L27:{W(16,X32((u32)R(16)+(u32)(19432)));}
L28:{W(5,X32((u32)R(5)+(u32)(17264)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3dbf4cu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003CE6B0(c);if(e||(u32)R(31)!=0x3dbf4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(5,X32(0x590000u));}
L32:{W(4,X32((u32)R(29)+(u32)(48)));}
L33:{W(5,X32((u32)R(5)+(u32)(17272)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3dbf60u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00287000(c);if(e||(u32)R(31)!=0x3dbf60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(6,R(0)+R(0));}
L36:{W(5,X32((u32)R(29)+(u32)(32)));}
L37:{W(4,R(16)+R(0));}
L38:{W(6,X32((u32)R(29)+(u32)(48)));}
L39:{W(7,X32((u32)R(0)+(u32)(16)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3dbf78u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003D1DA8(c);if(e||(u32)R(31)!=0x3dbf78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(8,X32((u32)R(0)+(u32)(8)));}
L42:{W(4,X32((u32)R(29)+(u32)(32)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3dbf84u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3dbf84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{W(2,X32(0x590000u));}
L46:{W(2,X32((u32)R(2)+(u32)(17472)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(60),R(2)); if(b){goto L57;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(60),R(2));}
L49:{W(4,X32(0x5e0000u));}
L50:{W(5,X32((u32)R(0)+(u32)(2)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3dbfa4u);W(4,X32((u32)R(4)+(u32)(19432))); {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3dbfa4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(4)+(u32)(19432)));}
L53:{W(4,X32(0x5e0000u));}
L54:{W(5,X32((u32)R(0)+(u32)(2)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3dbfb4u);W(4,X32((u32)R(4)+(u32)(19368))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3dbfb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(19368)));}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L59:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(96)));}
L61:{;}
return fn_003DBFC8(c);
RES:switch((u32)R(31)){case 0x3dbee4u:goto L5;case 0x3dbeecu:goto L7;case 0x3dbf00u:goto L12;case 0x3dbf14u:goto L17;case 0x3dbf30u:goto L24;case 0x3dbf4cu:goto L31;case 0x3dbf60u:goto L36;case 0x3dbf78u:goto L42;case 0x3dbf84u:goto L45;case 0x3dbf94u:goto L49;case 0x3dbfa4u:goto L53;case 0x3dbfb4u:goto L57;case 0x3dbfc4u:goto L61;}return 9;}
EXPORT int fn_003DBFC8(Ctx*c){c->cur=0x3dbfc8u;fcnt[(0x3dbfc8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3dbfd8u);; {u32 s=(u32)R(29);int e=fn_003D1E90(c);if(e||(u32)R(31)!=0x3dbfd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003DBFE8(c);
RES:switch((u32)R(31)){case 0x3dbfd8u:goto L4;case 0x3dbfe4u:goto L7;}return 9;}
EXPORT int fn_003DBFE8(Ctx*c){c->cur=0x3dbfe8u;fcnt[(0x3dbfe8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(9464))));}
L4:{W(16,X32((u32)R(3)+(u32)(9464)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3dc00cu);; {u32 s=(u32)R(29);int e=fn_003D1B90(c);if(e||(u32)R(31)!=0x3dc00cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(17568)));}
L12:{W(6,X32((u32)R(6)+(u32)(8648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3dc024u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3dc024u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003DC038(c);
RES:switch((u32)R(31)){case 0x3dc004u:goto L7;case 0x3dc00cu:goto L9;case 0x3dc024u:goto L15;case 0x3dc038u:return fn_003DC038(c);}return 9;}
EXPORT int fn_003DC038(Ctx*c){c->cur=0x3dc038u;fcnt[(0x3dc038u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3dc058u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003D1D10(c);if(e||(u32)R(31)!=0x3dc058u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(0)+R(0));}
L8:{W(16,R(16)&1ull);}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L17;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{if(++c->n>c->lim)return 1;W(31,0x3dc06cu);; {u32 s=(u32)R(29);int e=fn_003DC210(c);if(e||(u32)R(31)!=0x3dc06cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3dc078u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3dc078u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003DC090(c);
RES:switch((u32)R(31)){case 0x3dc058u:goto L8;case 0x3dc064u:goto L11;case 0x3dc06cu:goto L13;case 0x3dc078u:goto L16;case 0x3dc08cu:goto L21;}return 9;}
