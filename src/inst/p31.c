#include "rt.h"
EXPORT int fn_003B25F0(Ctx*c){c->cur=0x3b25f0u;fcnt[(0x3b25f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L7:{W(16,X32(L32(c,(u32)R(2)+(u32)(12))));}
L8:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(64)));}
L10:{W(2,X32(L32(c,(u32)R(3)+(u32)(68))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b2624u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2624u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(16)+(u32)R(4)));}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b2630u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b2630u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(18,R(2)+R(0));}
L16:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L17:{W(16,R(2)+R(0));}
L18:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L19:{W(4,X32((u32)R(4)+(u32)(4)));}
L20:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L21:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b2650u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2650u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32((u32)R(4)+(u32)R(3)));}
L24:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L25:{S32(c,(u32)R(2)+(u32)(20),R(16));}
L26:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L27:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L28:{W(4,X32((u32)R(4)+(u32)(4)));}
L29:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L30:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L31:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b2674u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2674u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32((u32)R(4)+(u32)R(3)));}
L33:{W(2,R(18)+R(0));}
L34:{LQ(c,(u32)R(29)+(u32)(48),16);}
L35:{LQ(c,(u32)R(29)+(u32)(32),17);}
L36:{LQ(c,(u32)R(29)+(u32)(16),18);}
L37:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L38:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L39:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B2690(c);
RES:switch((u32)R(31)){case 0x3b2624u:goto L13;case 0x3b2630u:goto L16;case 0x3b2650u:goto L24;case 0x3b2674u:goto L33;case 0x3b2690u:return fn_003B2690(c);}return 9;}
EXPORT int fn_003B2690(Ctx*c){c->cur=0x3b2690u;fcnt[(0x3b2690u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(5,X32(L32(c,(u32)R(4)+(u32)(8))));}
L3:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L4:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(208)));}
L5:{W(2,X32(L32(c,(u32)R(3)+(u32)(212))));}
L6:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b26b0u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b26b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(5)+(u32)R(4)));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003B26C0(c);
RES:switch((u32)R(31)){case 0x3b26b0u:goto L8;case 0x3b26bcu:goto L11;}return 9;}
EXPORT int fn_003B26C0(Ctx*c){c->cur=0x3b26c0u;fcnt[(0x3b26c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(6)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b26e4u);W(18,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b26e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(7)+R(0));}
L9:{W(3,X32(0x590000u));}
L10:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L11:{W(3,X32((u32)R(3)+(u32)(-7872)));}
L12:{S32(c,(u32)R(16)+(u32)(16),R(18));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b26fcu);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b26fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L15:{W(6,X32(0x590000u));}
L16:{W(7,R(2)+R(0));}
L17:{W(5,R(16)+R(0));}
L18:{W(6,X32((u32)R(6)+(u32)(-9904)));}
L19:{W(4,X32((u32)R(0)+(u32)(1)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3b2718u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b2718u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(8,R(0)+R(0));}
L22:{W(2,R(16)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(32),17);}
L24:{LQ(c,(u32)R(29)+(u32)(48),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),18);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(64)));}
L29:{;}
return fn_003B2738(c);
RES:switch((u32)R(31)){case 0x3b26e4u:goto L9;case 0x3b26fcu:goto L15;case 0x3b2718u:goto L22;case 0x3b2734u:goto L29;}return 9;}
EXPORT int fn_003B2738(Ctx*c){c->cur=0x3b2738u;fcnt[(0x3b2738u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-7872)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b2764u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b2764u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b277cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b277cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b279cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b279cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b27a4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b27a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B27B8(c);
RES:switch((u32)R(31)){case 0x3b2764u:goto L11;case 0x3b2770u:goto L14;case 0x3b277cu:goto L17;case 0x3b279cu:goto L25;case 0x3b27a4u:goto L27;case 0x3b27b8u:return fn_003B27B8(c);}return 9;}
EXPORT int fn_003B27B8(Ctx*c){c->cur=0x3b27b8u;fcnt[(0x3b27b8u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B27C0(c);
}
EXPORT int fn_003B27C0(Ctx*c){c->cur=0x3b27c0u;fcnt[(0x3b27c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(6)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b27e4u);W(18,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b27e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(7)+R(0));}
L9:{W(3,X32(0x590000u));}
L10:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L11:{W(3,X32((u32)R(3)+(u32)(-7944)));}
L12:{S32(c,(u32)R(16)+(u32)(16),R(18));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b27fcu);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b27fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L15:{W(6,X32(0x590000u));}
L16:{W(7,R(2)+R(0));}
L17:{W(5,R(16)+R(0));}
L18:{W(6,X32((u32)R(6)+(u32)(-9888)));}
L19:{W(4,X32((u32)R(0)+(u32)(1)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3b2818u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b2818u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(8,R(0)+R(0));}
L22:{W(2,R(16)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(32),17);}
L24:{LQ(c,(u32)R(29)+(u32)(48),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),18);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(64)));}
L29:{;}
return fn_003B2838(c);
RES:switch((u32)R(31)){case 0x3b27e4u:goto L9;case 0x3b27fcu:goto L15;case 0x3b2818u:goto L22;case 0x3b2834u:goto L29;}return 9;}
EXPORT int fn_003B2838(Ctx*c){c->cur=0x3b2838u;fcnt[(0x3b2838u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-7944)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b2864u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b2864u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b287cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b287cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b289cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b289cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b28a4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b28a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B28B8(c);
RES:switch((u32)R(31)){case 0x3b2864u:goto L11;case 0x3b2870u:goto L14;case 0x3b287cu:goto L17;case 0x3b289cu:goto L25;case 0x3b28a4u:goto L27;case 0x3b28b8u:return fn_003B28B8(c);}return 9;}
EXPORT int fn_003B28B8(Ctx*c){c->cur=0x3b28b8u;fcnt[(0x3b28b8u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B28C0(c);
}
EXPORT int fn_003B28C0(Ctx*c){c->cur=0x3b28c0u;fcnt[(0x3b28c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(64),17);}
L4:{SQ(c,(u32)R(29)+(u32)(48),18);}
L5:{W(17,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),19);}
L7:{W(18,R(7)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(16),20);}
L9:{W(19,R(8)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3b28f4u);W(20,R(9)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b28f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(20,R(9)+R(0));}
L13:{W(3,X32(0x590000u));}
L14:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L15:{W(3,X32((u32)R(3)+(u32)(-8016)));}
L16:{S32(c,(u32)R(16)+(u32)(16),R(18));}
L17:{S32(c,(u32)R(16)+(u32)(20),R(19));}
L18:{S32(c,(u32)R(16)+(u32)(24),R(20));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3b2914u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b2914u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L21:{W(6,X32(0x590000u));}
L22:{W(7,R(2)+R(0));}
L23:{W(5,R(16)+R(0));}
L24:{W(6,X32((u32)R(6)+(u32)(-9864)));}
L25:{W(4,X32((u32)R(0)+(u32)(1)));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3b2930u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b2930u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(8,R(0)+R(0));}
L28:{W(2,R(16)+R(0));}
L29:{LQ(c,(u32)R(29)+(u32)(64),17);}
L30:{LQ(c,(u32)R(29)+(u32)(80),16);}
L31:{LQ(c,(u32)R(29)+(u32)(48),18);}
L32:{LQ(c,(u32)R(29)+(u32)(32),19);}
L33:{LQ(c,(u32)R(29)+(u32)(16),20);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L35:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(96)));}
L37:{;}
return fn_003B2958(c);
RES:switch((u32)R(31)){case 0x3b28f4u:goto L13;case 0x3b2914u:goto L21;case 0x3b2930u:goto L28;case 0x3b2954u:goto L37;}return 9;}
EXPORT int fn_003B2958(Ctx*c){c->cur=0x3b2958u;fcnt[(0x3b2958u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8016)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b2984u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b2984u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b299cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b299cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b29bcu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b29bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b29c4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b29c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B29D8(c);
RES:switch((u32)R(31)){case 0x3b2984u:goto L11;case 0x3b2990u:goto L14;case 0x3b299cu:goto L17;case 0x3b29bcu:goto L25;case 0x3b29c4u:goto L27;case 0x3b29d8u:return fn_003B29D8(c);}return 9;}
EXPORT int fn_003B29D8(Ctx*c){c->cur=0x3b29d8u;fcnt[(0x3b29d8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B29E0(c);
}
EXPORT int fn_003B29E0(Ctx*c){c->cur=0x3b29e0u;fcnt[(0x3b29e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b29f4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b29f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(3,X32((u32)R(3)+(u32)(-8088)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b2a04u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b2a04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L9:{W(6,X32(0x590000u));}
L10:{W(7,R(2)+R(0));}
L11:{W(5,R(16)+R(0));}
L12:{W(6,X32((u32)R(6)+(u32)(-9840)));}
L13:{W(4,X32((u32)R(0)+(u32)(1)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b2a20u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b2a20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(8,R(0)+R(0));}
L16:{W(2,R(16)+R(0));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003B2A38(c);
RES:switch((u32)R(31)){case 0x3b29f4u:goto L5;case 0x3b2a04u:goto L9;case 0x3b2a20u:goto L16;case 0x3b2a34u:goto L21;}return 9;}
EXPORT int fn_003B2A38(Ctx*c){c->cur=0x3b2a38u;fcnt[(0x3b2a38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8088)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b2a64u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b2a64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b2a7cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b2a7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b2a9cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2a9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b2aa4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b2aa4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B2AB8(c);
RES:switch((u32)R(31)){case 0x3b2a64u:goto L11;case 0x3b2a70u:goto L14;case 0x3b2a7cu:goto L17;case 0x3b2a9cu:goto L25;case 0x3b2aa4u:goto L27;case 0x3b2ab8u:return fn_003B2AB8(c);}return 9;}
EXPORT int fn_003B2AB8(Ctx*c){c->cur=0x3b2ab8u;fcnt[(0x3b2ab8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B2AC0(c);
}
EXPORT int fn_003B2AC0(Ctx*c){c->cur=0x3b2ac0u;fcnt[(0x3b2ac0u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(2)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(2)));}
return fn_003B2AC8(c);
}
EXPORT int fn_003B2AC8(Ctx*c){c->cur=0x3b2ac8u;fcnt[(0x3b2ac8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b2adcu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b2adcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(3,X32((u32)R(3)+(u32)(-8160)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b2aecu);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b2aecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L9:{W(6,X32(0x590000u));}
L10:{W(7,R(2)+R(0));}
L11:{W(5,R(16)+R(0));}
L12:{W(6,X32((u32)R(6)+(u32)(-9816)));}
L13:{W(4,X32((u32)R(0)+(u32)(1)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b2b08u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b2b08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(8,R(0)+R(0));}
L16:{W(2,R(16)+R(0));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003B2B20(c);
RES:switch((u32)R(31)){case 0x3b2adcu:goto L5;case 0x3b2aecu:goto L9;case 0x3b2b08u:goto L16;case 0x3b2b1cu:goto L21;}return 9;}
EXPORT int fn_003B2B20(Ctx*c){c->cur=0x3b2b20u;fcnt[(0x3b2b20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8160)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b2b4cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b2b4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b2b64u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b2b64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b2b84u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2b84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b2b8cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b2b8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B2BA0(c);
RES:switch((u32)R(31)){case 0x3b2b4cu:goto L11;case 0x3b2b58u:goto L14;case 0x3b2b64u:goto L17;case 0x3b2b84u:goto L25;case 0x3b2b8cu:goto L27;case 0x3b2ba0u:return fn_003B2BA0(c);}return 9;}
EXPORT int fn_003B2BA0(Ctx*c){c->cur=0x3b2ba0u;fcnt[(0x3b2ba0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L7:{W(16,X32(L32(c,(u32)R(2)+(u32)(12))));}
L8:{W(6,X32((u32)R(2)+(u32)(36)));}
L9:{W(5,X32(L32(c,(u32)R(2)+(u32)(356))));}
L10:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L11:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(96)));}
L12:{W(2,X32(L32(c,(u32)R(3)+(u32)(100))));}
L13:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b2bdcu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2bdcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32((u32)R(16)+(u32)R(4)));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b2be8u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b2be8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(18,R(2)+R(0));}
L18:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L19:{W(16,R(2)+R(0));}
L20:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L21:{W(4,X32((u32)R(4)+(u32)(4)));}
L22:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L23:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L24:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b2c08u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2c08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,X32((u32)R(4)+(u32)R(3)));}
L26:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L27:{S32(c,(u32)R(2)+(u32)(20),R(16));}
L28:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L29:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L30:{W(4,X32((u32)R(4)+(u32)(4)));}
L31:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L32:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L33:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b2c2cu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2c2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32((u32)R(4)+(u32)R(3)));}
L35:{W(2,R(18)+R(0));}
L36:{LQ(c,(u32)R(29)+(u32)(48),16);}
L37:{LQ(c,(u32)R(29)+(u32)(32),17);}
L38:{LQ(c,(u32)R(29)+(u32)(16),18);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L40:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B2C48(c);
RES:switch((u32)R(31)){case 0x3b2bdcu:goto L15;case 0x3b2be8u:goto L18;case 0x3b2c08u:goto L26;case 0x3b2c2cu:goto L35;case 0x3b2c48u:return fn_003B2C48(c);}return 9;}
EXPORT int fn_003B2C48(Ctx*c){c->cur=0x3b2c48u;fcnt[(0x3b2c48u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(3)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(3)));}
return fn_003B2C50(c);
}
EXPORT int fn_003B2C50(Ctx*c){c->cur=0x3b2c50u;fcnt[(0x3b2c50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(48),17);}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(17,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),19);}
L7:{W(18,R(7)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b2c7cu);W(19,R(8)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b2c7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(19,R(8)+R(0));}
L11:{W(3,X32(0x590000u));}
L12:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L13:{W(3,X32((u32)R(3)+(u32)(-8232)));}
L14:{S32(c,(u32)R(16)+(u32)(16),R(18));}
L15:{S32(c,(u32)R(16)+(u32)(20),R(19));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b2c98u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b2c98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L18:{W(6,X32(0x590000u));}
L19:{W(7,R(2)+R(0));}
L20:{W(5,R(16)+R(0));}
L21:{W(6,X32((u32)R(6)+(u32)(-9792)));}
L22:{W(4,X32((u32)R(0)+(u32)(1)));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3b2cb4u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b2cb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(8,R(0)+R(0));}
L25:{W(2,R(16)+R(0));}
L26:{LQ(c,(u32)R(29)+(u32)(48),17);}
L27:{LQ(c,(u32)R(29)+(u32)(64),16);}
L28:{LQ(c,(u32)R(29)+(u32)(32),18);}
L29:{LQ(c,(u32)R(29)+(u32)(16),19);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(80)));}
L33:{;}
return fn_003B2CD8(c);
RES:switch((u32)R(31)){case 0x3b2c7cu:goto L11;case 0x3b2c98u:goto L18;case 0x3b2cb4u:goto L25;case 0x3b2cd4u:goto L33;}return 9;}
EXPORT int fn_003B2CD8(Ctx*c){c->cur=0x3b2cd8u;fcnt[(0x3b2cd8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8232)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b2d04u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b2d04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b2d1cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b2d1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b2d3cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2d3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b2d44u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b2d44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B2D58(c);
RES:switch((u32)R(31)){case 0x3b2d04u:goto L11;case 0x3b2d10u:goto L14;case 0x3b2d1cu:goto L17;case 0x3b2d3cu:goto L25;case 0x3b2d44u:goto L27;case 0x3b2d58u:return fn_003B2D58(c);}return 9;}
EXPORT int fn_003B2D58(Ctx*c){c->cur=0x3b2d58u;fcnt[(0x3b2d58u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(4)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(4)));}
return fn_003B2D60(c);
}
EXPORT int fn_003B2D60(Ctx*c){c->cur=0x3b2d60u;fcnt[(0x3b2d60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(48),17);}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(17,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),19);}
L7:{W(18,R(7)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b2d8cu);W(19,R(8)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b2d8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(19,R(8)+R(0));}
L11:{W(3,X32(0x590000u));}
L12:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L13:{W(3,X32((u32)R(3)+(u32)(-8304)));}
L14:{S32(c,(u32)R(16)+(u32)(16),R(18));}
L15:{S32(c,(u32)R(16)+(u32)(20),R(19));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b2da8u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b2da8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L18:{W(6,X32(0x590000u));}
L19:{W(7,R(2)+R(0));}
L20:{W(5,R(16)+R(0));}
L21:{W(6,X32((u32)R(6)+(u32)(-9776)));}
L22:{W(4,X32((u32)R(0)+(u32)(1)));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3b2dc4u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b2dc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(8,R(0)+R(0));}
L25:{W(2,R(16)+R(0));}
L26:{LQ(c,(u32)R(29)+(u32)(48),17);}
L27:{LQ(c,(u32)R(29)+(u32)(64),16);}
L28:{LQ(c,(u32)R(29)+(u32)(32),18);}
L29:{LQ(c,(u32)R(29)+(u32)(16),19);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(80)));}
L33:{;}
return fn_003B2DE8(c);
RES:switch((u32)R(31)){case 0x3b2d8cu:goto L11;case 0x3b2da8u:goto L18;case 0x3b2dc4u:goto L25;case 0x3b2de4u:goto L33;}return 9;}
EXPORT int fn_003B2DE8(Ctx*c){c->cur=0x3b2de8u;fcnt[(0x3b2de8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8304)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b2e14u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b2e14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b2e2cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b2e2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b2e4cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2e4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b2e54u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b2e54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B2E68(c);
RES:switch((u32)R(31)){case 0x3b2e14u:goto L11;case 0x3b2e20u:goto L14;case 0x3b2e2cu:goto L17;case 0x3b2e4cu:goto L25;case 0x3b2e54u:goto L27;case 0x3b2e68u:return fn_003B2E68(c);}return 9;}
EXPORT int fn_003B2E68(Ctx*c){c->cur=0x3b2e68u;fcnt[(0x3b2e68u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(5)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(5)));}
return fn_003B2E70(c);
}
EXPORT int fn_003B2E70(Ctx*c){c->cur=0x3b2e70u;fcnt[(0x3b2e70u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b2e8cu);W(17,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b2e8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(6)+R(0));}
L7:{W(3,X32(0x590000u));}
L8:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(-8376)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b2ea0u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b2ea0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L12:{W(6,X32(0x590000u));}
L13:{W(7,R(2)+R(0));}
L14:{W(5,R(16)+R(0));}
L15:{W(6,X32((u32)R(6)+(u32)(-9752)));}
L16:{W(4,X32((u32)R(0)+(u32)(1)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b2ebcu);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b2ebcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(8,R(0)+R(0));}
L19:{W(2,R(16)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003B2ED8(c);
RES:switch((u32)R(31)){case 0x3b2e8cu:goto L7;case 0x3b2ea0u:goto L12;case 0x3b2ebcu:goto L19;case 0x3b2ed4u:goto L25;}return 9;}
EXPORT int fn_003B2ED8(Ctx*c){c->cur=0x3b2ed8u;fcnt[(0x3b2ed8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8376)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b2f04u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b2f04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b2f1cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b2f1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b2f3cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2f3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b2f44u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b2f44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B2F58(c);
RES:switch((u32)R(31)){case 0x3b2f04u:goto L11;case 0x3b2f10u:goto L14;case 0x3b2f1cu:goto L17;case 0x3b2f3cu:goto L25;case 0x3b2f44u:goto L27;case 0x3b2f58u:return fn_003B2F58(c);}return 9;}
EXPORT int fn_003B2F58(Ctx*c){c->cur=0x3b2f58u;fcnt[(0x3b2f58u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(3,X32(L32(c,(u32)R(16)+(u32)(8))));}
L5:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L6:{S32(c,(u32)R(3)+(u32)(300),R(2));}
L7:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L8:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L9:{W(4,X32((u32)R(4)+(u32)(4)));}
L10:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L11:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b2f90u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2f90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(4)+(u32)R(3)));}
L14:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L15:{S32(c,(u32)R(2)+(u32)(20),R(0));}
L16:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L17:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L18:{W(4,X32((u32)R(4)+(u32)(4)));}
L19:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L20:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L21:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b2fb4u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b2fb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(4)+(u32)R(3)));}
L23:{LQ(c,(u32)R(29)+(u32)(16),16);}
L24:{W(2,X32((u32)R(0)+(u32)(1)));}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003B2FC8(c);
RES:switch((u32)R(31)){case 0x3b2f90u:goto L14;case 0x3b2fb4u:goto L23;case 0x3b2fc8u:return fn_003B2FC8(c);}return 9;}
EXPORT int fn_003B2FC8(Ctx*c){c->cur=0x3b2fc8u;fcnt[(0x3b2fc8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(6)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(6)));}
return fn_003B2FD0(c);
}
EXPORT int fn_003B2FD0(Ctx*c){c->cur=0x3b2fd0u;fcnt[(0x3b2fd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b2fecu);W(17,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b2fecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(6)+R(0));}
L7:{W(3,X32(0x590000u));}
L8:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(-8448)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b3000u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b3000u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L12:{W(6,X32(0x590000u));}
L13:{W(7,R(2)+R(0));}
L14:{W(5,R(16)+R(0));}
L15:{W(6,X32((u32)R(6)+(u32)(-9728)));}
L16:{W(4,X32((u32)R(0)+(u32)(1)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b301cu);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b301cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(8,R(0)+R(0));}
L19:{W(2,R(16)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003B3038(c);
RES:switch((u32)R(31)){case 0x3b2fecu:goto L7;case 0x3b3000u:goto L12;case 0x3b301cu:goto L19;case 0x3b3034u:goto L25;}return 9;}
EXPORT int fn_003B3038(Ctx*c){c->cur=0x3b3038u;fcnt[(0x3b3038u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8448)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b3064u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b3064u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b307cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b307cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b309cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b309cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b30a4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b30a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B30B8(c);
RES:switch((u32)R(31)){case 0x3b3064u:goto L11;case 0x3b3070u:goto L14;case 0x3b307cu:goto L17;case 0x3b309cu:goto L25;case 0x3b30a4u:goto L27;case 0x3b30b8u:return fn_003B30B8(c);}return 9;}
EXPORT int fn_003B30B8(Ctx*c){c->cur=0x3b30b8u;fcnt[(0x3b30b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(3,X32(L32(c,(u32)R(16)+(u32)(8))));}
L5:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L6:{W(2,X32(L32(c,(u32)R(3)+(u32)(300))));}
L7:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L9:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L10:{W(4,X32((u32)R(4)+(u32)(4)));}
L11:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L12:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L13:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b30f4u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b30f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32((u32)R(4)+(u32)R(3)));}
L15:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L16:{S32(c,(u32)R(2)+(u32)(20),R(0));}
L17:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L18:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L19:{W(4,X32((u32)R(4)+(u32)(4)));}
L20:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L21:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3118u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3118u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32((u32)R(4)+(u32)R(3)));}
L24:{LQ(c,(u32)R(29)+(u32)(16),16);}
L25:{W(2,X32((u32)R(0)+(u32)(1)));}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(32)));}
L29:{;}
return fn_003B3130(c);
RES:switch((u32)R(31)){case 0x3b30f4u:goto L15;case 0x3b3118u:goto L24;case 0x3b312cu:goto L29;}return 9;}
EXPORT int fn_003B3130(Ctx*c){c->cur=0x3b3130u;fcnt[(0x3b3130u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(7)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(7)));}
return fn_003B3138(c);
}
EXPORT int fn_003B3138(Ctx*c){c->cur=0x3b3138u;fcnt[(0x3b3138u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b3154u);W(17,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b3154u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(6)+R(0));}
L7:{W(3,X32(0x590000u));}
L8:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(-8520)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b3168u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b3168u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L12:{W(6,X32(0x590000u));}
L13:{W(7,R(2)+R(0));}
L14:{W(5,R(16)+R(0));}
L15:{W(6,X32((u32)R(6)+(u32)(-9704)));}
L16:{W(4,X32((u32)R(0)+(u32)(1)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b3184u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b3184u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(8,R(0)+R(0));}
L19:{W(2,R(16)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003B31A0(c);
RES:switch((u32)R(31)){case 0x3b3154u:goto L7;case 0x3b3168u:goto L12;case 0x3b3184u:goto L19;case 0x3b319cu:goto L25;}return 9;}
EXPORT int fn_003B31A0(Ctx*c){c->cur=0x3b31a0u;fcnt[(0x3b31a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8520)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b31ccu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b31ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b31e4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b31e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b3204u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3204u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b320cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b320cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B3220(c);
RES:switch((u32)R(31)){case 0x3b31ccu:goto L11;case 0x3b31d8u:goto L14;case 0x3b31e4u:goto L17;case 0x3b3204u:goto L25;case 0x3b320cu:goto L27;case 0x3b3220u:return fn_003B3220(c);}return 9;}
EXPORT int fn_003B3220(Ctx*c){c->cur=0x3b3220u;fcnt[(0x3b3220u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(3,X32(L32(c,(u32)R(16)+(u32)(8))));}
L5:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L6:{W(2,X32(L32(c,(u32)R(3)+(u32)(304))));}
L7:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L9:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L10:{W(4,X32((u32)R(4)+(u32)(4)));}
L11:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L12:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L13:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b325cu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b325cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32((u32)R(4)+(u32)R(3)));}
L15:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L16:{S32(c,(u32)R(2)+(u32)(20),R(0));}
L17:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L18:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L19:{W(4,X32((u32)R(4)+(u32)(4)));}
L20:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L21:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3280u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3280u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32((u32)R(4)+(u32)R(3)));}
L24:{LQ(c,(u32)R(29)+(u32)(16),16);}
L25:{W(2,X32((u32)R(0)+(u32)(1)));}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(32)));}
L29:{;}
return fn_003B3298(c);
RES:switch((u32)R(31)){case 0x3b325cu:goto L15;case 0x3b3280u:goto L24;case 0x3b3294u:goto L29;}return 9;}
EXPORT int fn_003B3298(Ctx*c){c->cur=0x3b3298u;fcnt[(0x3b3298u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(8)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(8)));}
return fn_003B32A0(c);
}
EXPORT int fn_003B32A0(Ctx*c){c->cur=0x3b32a0u;fcnt[(0x3b32a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b32b4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0278(c);if(e||(u32)R(31)!=0x3b32b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(3,X32((u32)R(3)+(u32)(-8592)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b32c4u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b32c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L9:{W(6,X32(0x590000u));}
L10:{W(7,R(2)+R(0));}
L11:{W(5,R(16)+R(0));}
L12:{W(6,X32((u32)R(6)+(u32)(-9680)));}
L13:{W(4,X32((u32)R(0)+(u32)(1)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b32e0u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b32e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(8,R(0)+R(0));}
L16:{W(2,R(16)+R(0));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003B32F8(c);
RES:switch((u32)R(31)){case 0x3b32b4u:goto L5;case 0x3b32c4u:goto L9;case 0x3b32e0u:goto L16;case 0x3b32f4u:goto L21;}return 9;}
EXPORT int fn_003B32F8(Ctx*c){c->cur=0x3b32f8u;fcnt[(0x3b32f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8592)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b3324u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0368(c);if(e||(u32)R(31)!=0x3b3324u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b333cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b333cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b335cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b335cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b3364u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b3364u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B3378(c);
RES:switch((u32)R(31)){case 0x3b3324u:goto L11;case 0x3b3330u:goto L14;case 0x3b333cu:goto L17;case 0x3b335cu:goto L25;case 0x3b3364u:goto L27;case 0x3b3378u:return fn_003B3378(c);}return 9;}
EXPORT int fn_003B3378(Ctx*c){c->cur=0x3b3378u;fcnt[(0x3b3378u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L5:{W(5,R(2)+R(0));}
L6:{W(4,X32(L32(c,(u32)R(2)+(u32)(12))));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b339cu);W(6,X32(L32(c,(u32)R(5)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003B9E60(c);if(e||(u32)R(31)!=0x3b339cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(6,X32(L32(c,(u32)R(5)+(u32)(16))));}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L10:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L11:{W(4,X32((u32)R(4)+(u32)(4)));}
L12:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L13:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L14:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b33b8u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b33b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32((u32)R(4)+(u32)R(3)));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L17:{S32(c,(u32)R(2)+(u32)(20),R(0));}
L18:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L19:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L20:{W(4,X32((u32)R(4)+(u32)(4)));}
L21:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L22:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b33dcu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b33dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(4)+(u32)R(3)));}
L25:{LQ(c,(u32)R(29)+(u32)(16),16);}
L26:{W(2,X32((u32)R(0)+(u32)(1)));}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003B33F0(c);
RES:switch((u32)R(31)){case 0x3b339cu:goto L9;case 0x3b33b8u:goto L16;case 0x3b33dcu:goto L25;case 0x3b33f0u:return fn_003B33F0(c);}return 9;}
EXPORT int fn_003B33F0(Ctx*c){c->cur=0x3b33f0u;fcnt[(0x3b33f0u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B33F8(c);
}
EXPORT int fn_003B33F8(Ctx*c){c->cur=0x3b33f8u;fcnt[(0x3b33f8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(9)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(9)));}
L2:{W(29,X32((u32)R(29)+(u32)(64)));}
L3:{;}
return fn_003B3408(c);
}
EXPORT int fn_003B3408(Ctx*c){c->cur=0x3b3408u;fcnt[(0x3b3408u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L1:{W(2,R(5)^R(3));}
L2:{W(2,R(2)<(u64)(s64)(1));return 0;}
L3:{W(2,R(2)<(u64)(s64)(1));}
return fn_003B3418(c);
}
EXPORT int fn_003B3418(Ctx*c){c->cur=0x3b3418u;fcnt[(0x3b3418u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));return 0;}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L3:{;}
return fn_003B3428(c);
}
EXPORT int fn_003B3428(Ctx*c){c->cur=0x3b3428u;fcnt[(0x3b3428u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L7:{W(16,X32(L32(c,(u32)R(2)+(u32)(12))));}
L8:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(64)));}
L10:{W(2,X32(L32(c,(u32)R(3)+(u32)(68))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b345cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b345cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(16)+(u32)R(4)));}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b3468u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b3468u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(18,R(2)+R(0));}
L16:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L17:{W(16,R(2)+R(0));}
L18:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L19:{W(4,X32((u32)R(4)+(u32)(4)));}
L20:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L21:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3488u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3488u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32((u32)R(4)+(u32)R(3)));}
L24:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L25:{S32(c,(u32)R(2)+(u32)(24),R(16));}
L26:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L27:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L28:{W(4,X32((u32)R(4)+(u32)(4)));}
L29:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L30:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L31:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b34acu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b34acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32((u32)R(4)+(u32)R(3)));}
L33:{W(2,R(18)+R(0));}
L34:{LQ(c,(u32)R(29)+(u32)(48),16);}
L35:{LQ(c,(u32)R(29)+(u32)(32),17);}
L36:{LQ(c,(u32)R(29)+(u32)(16),18);}
L37:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L38:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L39:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B34C8(c);
RES:switch((u32)R(31)){case 0x3b345cu:goto L13;case 0x3b3468u:goto L16;case 0x3b3488u:goto L24;case 0x3b34acu:goto L33;case 0x3b34c8u:return fn_003B34C8(c);}return 9;}
EXPORT int fn_003B34C8(Ctx*c){c->cur=0x3b34c8u;fcnt[(0x3b34c8u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B34D0(c);
}
EXPORT int fn_003B34D0(Ctx*c){c->cur=0x3b34d0u;fcnt[(0x3b34d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b34e4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0BC8(c);if(e||(u32)R(31)!=0x3b34e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(3,X32((u32)R(3)+(u32)(-8736)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b34f4u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b34f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L9:{W(6,X32(0x590000u));}
L10:{W(7,R(2)+R(0));}
L11:{W(5,R(16)+R(0));}
L12:{W(6,X32((u32)R(6)+(u32)(-9640)));}
L13:{W(4,X32((u32)R(0)+(u32)(1)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b3510u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b3510u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(8,R(0)+R(0));}
L16:{W(2,R(16)+R(0));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003B3528(c);
RES:switch((u32)R(31)){case 0x3b34e4u:goto L5;case 0x3b34f4u:goto L9;case 0x3b3510u:goto L16;case 0x3b3524u:goto L21;}return 9;}
EXPORT int fn_003B3528(Ctx*c){c->cur=0x3b3528u;fcnt[(0x3b3528u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8736)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b3554u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0CB8(c);if(e||(u32)R(31)!=0x3b3554u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b356cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b356cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b358cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b358cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b3594u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b3594u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B35A8(c);
RES:switch((u32)R(31)){case 0x3b3554u:goto L11;case 0x3b3560u:goto L14;case 0x3b356cu:goto L17;case 0x3b358cu:goto L25;case 0x3b3594u:goto L27;case 0x3b35a8u:return fn_003B35A8(c);}return 9;}
EXPORT int fn_003B35A8(Ctx*c){c->cur=0x3b35a8u;fcnt[(0x3b35a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L7:{W(16,X32(L32(c,(u32)R(2)+(u32)(12))));}
L8:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(64)));}
L10:{W(2,X32(L32(c,(u32)R(3)+(u32)(68))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b35dcu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b35dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(16)+(u32)R(4)));}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b35e8u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b35e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(18,R(2)+R(0));}
L16:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L17:{W(16,R(2)+R(0));}
L18:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L19:{W(4,X32((u32)R(4)+(u32)(4)));}
L20:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L21:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3608u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3608u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32((u32)R(4)+(u32)R(3)));}
L24:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L25:{S32(c,(u32)R(2)+(u32)(24),R(16));}
L26:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L27:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L28:{W(4,X32((u32)R(4)+(u32)(4)));}
L29:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L30:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L31:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b362cu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b362cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32((u32)R(4)+(u32)R(3)));}
L33:{W(2,R(18)+R(0));}
L34:{LQ(c,(u32)R(29)+(u32)(48),16);}
L35:{LQ(c,(u32)R(29)+(u32)(32),17);}
L36:{LQ(c,(u32)R(29)+(u32)(16),18);}
L37:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L38:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L39:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B3648(c);
RES:switch((u32)R(31)){case 0x3b35dcu:goto L13;case 0x3b35e8u:goto L16;case 0x3b3608u:goto L24;case 0x3b362cu:goto L33;case 0x3b3648u:return fn_003B3648(c);}return 9;}
EXPORT int fn_003B3648(Ctx*c){c->cur=0x3b3648u;fcnt[(0x3b3648u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B3650(c);
}
EXPORT int fn_003B3650(Ctx*c){c->cur=0x3b3650u;fcnt[(0x3b3650u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(11)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(11)));}
return fn_003B3658(c);
}
EXPORT int fn_003B3658(Ctx*c){c->cur=0x3b3658u;fcnt[(0x3b3658u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b3674u);W(17,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0BC8(c);if(e||(u32)R(31)!=0x3b3674u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(6)+R(0));}
L7:{W(3,X32(0x590000u));}
L8:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(-8808)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b3688u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b3688u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L12:{W(6,X32(0x590000u));}
L13:{W(7,R(2)+R(0));}
L14:{W(5,R(16)+R(0));}
L15:{W(6,X32((u32)R(6)+(u32)(-9616)));}
L16:{W(4,X32((u32)R(0)+(u32)(1)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b36a4u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b36a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(8,R(0)+R(0));}
L19:{W(2,R(16)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003B36C0(c);
RES:switch((u32)R(31)){case 0x3b3674u:goto L7;case 0x3b3688u:goto L12;case 0x3b36a4u:goto L19;case 0x3b36bcu:goto L25;}return 9;}
EXPORT int fn_003B36C0(Ctx*c){c->cur=0x3b36c0u;fcnt[(0x3b36c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8808)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b36ecu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0CB8(c);if(e||(u32)R(31)!=0x3b36ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b3704u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b3704u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b3724u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3724u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b372cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b372cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B3740(c);
RES:switch((u32)R(31)){case 0x3b36ecu:goto L11;case 0x3b36f8u:goto L14;case 0x3b3704u:goto L17;case 0x3b3724u:goto L25;case 0x3b372cu:goto L27;case 0x3b3740u:return fn_003B3740(c);}return 9;}
EXPORT int fn_003B3740(Ctx*c){c->cur=0x3b3740u;fcnt[(0x3b3740u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B3748(c);
}
EXPORT int fn_003B3748(Ctx*c){c->cur=0x3b3748u;fcnt[(0x3b3748u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(12)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(12)));}
return fn_003B3750(c);
}
EXPORT int fn_003B3750(Ctx*c){c->cur=0x3b3750u;fcnt[(0x3b3750u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b3764u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0BC8(c);if(e||(u32)R(31)!=0x3b3764u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(3,X32((u32)R(3)+(u32)(-8880)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b3774u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b3774u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L9:{W(6,X32(0x590000u));}
L10:{W(7,R(2)+R(0));}
L11:{W(5,R(16)+R(0));}
L12:{W(6,X32((u32)R(6)+(u32)(-9592)));}
L13:{W(4,X32((u32)R(0)+(u32)(1)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b3790u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b3790u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(8,R(0)+R(0));}
L16:{W(2,R(16)+R(0));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003B37A8(c);
RES:switch((u32)R(31)){case 0x3b3764u:goto L5;case 0x3b3774u:goto L9;case 0x3b3790u:goto L16;case 0x3b37a4u:goto L21;}return 9;}
EXPORT int fn_003B37A8(Ctx*c){c->cur=0x3b37a8u;fcnt[(0x3b37a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8880)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b37d4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0CB8(c);if(e||(u32)R(31)!=0x3b37d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b37ecu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b37ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b380cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b380cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b3814u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b3814u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B3828(c);
RES:switch((u32)R(31)){case 0x3b37d4u:goto L11;case 0x3b37e0u:goto L14;case 0x3b37ecu:goto L17;case 0x3b380cu:goto L25;case 0x3b3814u:goto L27;case 0x3b3828u:return fn_003B3828(c);}return 9;}
EXPORT int fn_003B3828(Ctx*c){c->cur=0x3b3828u;fcnt[(0x3b3828u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L7:{W(16,X32(L32(c,(u32)R(2)+(u32)(12))));}
L8:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(120)));}
L10:{W(2,X32(L32(c,(u32)R(3)+(u32)(124))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b385cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b385cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(16)+(u32)R(4)));}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b3868u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b3868u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(18,R(2)+R(0));}
L16:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L17:{W(16,R(2)+R(0));}
L18:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L19:{W(4,X32((u32)R(4)+(u32)(4)));}
L20:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L21:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3888u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3888u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32((u32)R(4)+(u32)R(3)));}
L24:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L25:{S32(c,(u32)R(2)+(u32)(24),R(16));}
L26:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L27:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L28:{W(4,X32((u32)R(4)+(u32)(4)));}
L29:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L30:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L31:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b38acu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b38acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32((u32)R(4)+(u32)R(3)));}
L33:{W(2,R(18)+R(0));}
L34:{LQ(c,(u32)R(29)+(u32)(48),16);}
L35:{LQ(c,(u32)R(29)+(u32)(32),17);}
L36:{LQ(c,(u32)R(29)+(u32)(16),18);}
L37:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L38:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L39:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B38C8(c);
RES:switch((u32)R(31)){case 0x3b385cu:goto L13;case 0x3b3868u:goto L16;case 0x3b3888u:goto L24;case 0x3b38acu:goto L33;case 0x3b38c8u:return fn_003B38C8(c);}return 9;}
EXPORT int fn_003B38C8(Ctx*c){c->cur=0x3b38c8u;fcnt[(0x3b38c8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(13)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(13)));}
return fn_003B38D0(c);
}
EXPORT int fn_003B38D0(Ctx*c){c->cur=0x3b38d0u;fcnt[(0x3b38d0u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B38D8(c);
}
EXPORT int fn_003B38D8(Ctx*c){c->cur=0x3b38d8u;fcnt[(0x3b38d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b38f4u);W(17,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0BC8(c);if(e||(u32)R(31)!=0x3b38f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(6)+R(0));}
L7:{W(3,X32(0x590000u));}
L8:{W(3,X32((u32)R(3)+(u32)(-8952)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b3904u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b3904u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L11:{W(6,X32(0x590000u));}
L12:{W(7,R(2)+R(0));}
L13:{W(8,R(0)+R(0));}
L14:{W(5,R(16)+R(0));}
L15:{W(4,X32((u32)R(0)+(u32)(1)));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b3920u);W(6,X32((u32)R(6)+(u32)(-9568))); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b3920u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(6,X32((u32)R(6)+(u32)(-9568)));}
L18:{W(5,R(17)+R(0));}
L19:{W(4,X32((u32)R(16)+(u32)(12)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3b3930u);W(6,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_004F4CC0(c);if(e||(u32)R(31)!=0x3b3930u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(6,X32((u32)R(0)+(u32)(16)));}
L22:{W(2,R(16)+R(0));}
L23:{S8(c,(u32)R(16)+(u32)(28),R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
return fn_003B3950(c);
RES:switch((u32)R(31)){case 0x3b38f4u:goto L7;case 0x3b3904u:goto L11;case 0x3b3920u:goto L18;case 0x3b3930u:goto L22;case 0x3b394cu:goto L29;}return 9;}
EXPORT int fn_003B3950(Ctx*c){c->cur=0x3b3950u;fcnt[(0x3b3950u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-8952)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b397cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0CB8(c);if(e||(u32)R(31)!=0x3b397cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b3994u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b3994u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b39b4u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b39b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b39bcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b39bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B39D0(c);
RES:switch((u32)R(31)){case 0x3b397cu:goto L11;case 0x3b3988u:goto L14;case 0x3b3994u:goto L17;case 0x3b39b4u:goto L25;case 0x3b39bcu:goto L27;case 0x3b39d0u:return fn_003B39D0(c);}return 9;}
EXPORT int fn_003B39D0(Ctx*c){c->cur=0x3b39d0u;fcnt[(0x3b39d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(5,X32((u32)R(17)+(u32)(12)));}
L6:{SQ(c,(u32)R(29)+(u32)(48),16);}
L7:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L8:{W(16,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(128)));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(132))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b3a08u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3a08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)R(4)));}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b3a14u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b3a14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(18,R(2)+R(0));}
L17:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L18:{W(16,R(2)+R(0));}
L19:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L20:{W(4,X32((u32)R(4)+(u32)(4)));}
L21:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L22:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3a34u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3a34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(4)+(u32)R(3)));}
L25:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L26:{S32(c,(u32)R(2)+(u32)(24),R(16));}
L27:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L28:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L29:{W(4,X32((u32)R(4)+(u32)(4)));}
L30:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L31:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L32:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3a58u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3a58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,X32((u32)R(4)+(u32)R(3)));}
L34:{W(2,R(18)+R(0));}
L35:{LQ(c,(u32)R(29)+(u32)(48),16);}
L36:{LQ(c,(u32)R(29)+(u32)(32),17);}
L37:{LQ(c,(u32)R(29)+(u32)(16),18);}
L38:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L39:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L40:{W(29,X32((u32)R(29)+(u32)(64)));}
L41:{;}
return fn_003B3A78(c);
RES:switch((u32)R(31)){case 0x3b3a08u:goto L14;case 0x3b3a14u:goto L17;case 0x3b3a34u:goto L25;case 0x3b3a58u:goto L34;case 0x3b3a74u:goto L41;}return 9;}
EXPORT int fn_003B3A78(Ctx*c){c->cur=0x3b3a78u;fcnt[(0x3b3a78u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(12)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(12)));}
return fn_003B3A80(c);
}
EXPORT int fn_003B3A80(Ctx*c){c->cur=0x3b3a80u;fcnt[(0x3b3a80u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(14)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(14)));}
return fn_003B3A88(c);
}
EXPORT int fn_003B3A88(Ctx*c){c->cur=0x3b3a88u;fcnt[(0x3b3a88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b3aa4u);W(17,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0BC8(c);if(e||(u32)R(31)!=0x3b3aa4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(6)+R(0));}
L7:{W(3,X32(0x590000u));}
L8:{W(3,X32((u32)R(3)+(u32)(-9024)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b3ab4u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b3ab4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L11:{W(6,X32(0x590000u));}
L12:{W(7,R(2)+R(0));}
L13:{W(8,R(0)+R(0));}
L14:{W(5,R(16)+R(0));}
L15:{W(4,X32((u32)R(0)+(u32)(1)));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b3ad0u);W(6,X32((u32)R(6)+(u32)(-9536))); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b3ad0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(6,X32((u32)R(6)+(u32)(-9536)));}
L18:{W(5,R(17)+R(0));}
L19:{W(4,X32((u32)R(16)+(u32)(12)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3b3ae0u);W(6,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_004F4CC0(c);if(e||(u32)R(31)!=0x3b3ae0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(6,X32((u32)R(0)+(u32)(16)));}
L22:{W(2,R(16)+R(0));}
L23:{S8(c,(u32)R(16)+(u32)(28),R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
return fn_003B3B00(c);
RES:switch((u32)R(31)){case 0x3b3aa4u:goto L7;case 0x3b3ab4u:goto L11;case 0x3b3ad0u:goto L18;case 0x3b3ae0u:goto L22;case 0x3b3afcu:goto L29;}return 9;}
EXPORT int fn_003B3B00(Ctx*c){c->cur=0x3b3b00u;fcnt[(0x3b3b00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-9024)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b3b2cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0CB8(c);if(e||(u32)R(31)!=0x3b3b2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b3b44u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b3b44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b3b64u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3b64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b3b6cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b3b6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B3B80(c);
RES:switch((u32)R(31)){case 0x3b3b2cu:goto L11;case 0x3b3b38u:goto L14;case 0x3b3b44u:goto L17;case 0x3b3b64u:goto L25;case 0x3b3b6cu:goto L27;case 0x3b3b80u:return fn_003B3B80(c);}return 9;}
EXPORT int fn_003B3B80(Ctx*c){c->cur=0x3b3b80u;fcnt[(0x3b3b80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(5,X32((u32)R(17)+(u32)(12)));}
L6:{SQ(c,(u32)R(29)+(u32)(48),16);}
L7:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L8:{W(16,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(136)));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(140))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b3bb8u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3bb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)R(4)));}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b3bc4u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b3bc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(18,R(2)+R(0));}
L17:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L18:{W(16,R(2)+R(0));}
L19:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L20:{W(4,X32((u32)R(4)+(u32)(4)));}
L21:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L22:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3be4u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3be4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(4)+(u32)R(3)));}
L25:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L26:{S32(c,(u32)R(2)+(u32)(24),R(16));}
L27:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L28:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L29:{W(4,X32((u32)R(4)+(u32)(4)));}
L30:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L31:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L32:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3c08u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3c08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,X32((u32)R(4)+(u32)R(3)));}
L34:{W(2,R(18)+R(0));}
L35:{LQ(c,(u32)R(29)+(u32)(48),16);}
L36:{LQ(c,(u32)R(29)+(u32)(32),17);}
L37:{LQ(c,(u32)R(29)+(u32)(16),18);}
L38:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L39:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L40:{W(29,X32((u32)R(29)+(u32)(64)));}
L41:{;}
return fn_003B3C28(c);
RES:switch((u32)R(31)){case 0x3b3bb8u:goto L14;case 0x3b3bc4u:goto L17;case 0x3b3be4u:goto L25;case 0x3b3c08u:goto L34;case 0x3b3c24u:goto L41;}return 9;}
EXPORT int fn_003B3C28(Ctx*c){c->cur=0x3b3c28u;fcnt[(0x3b3c28u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(12)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(12)));}
return fn_003B3C30(c);
}
EXPORT int fn_003B3C30(Ctx*c){c->cur=0x3b3c30u;fcnt[(0x3b3c30u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(15)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(15)));}
return fn_003B3C38(c);
}
EXPORT int fn_003B3C38(Ctx*c){c->cur=0x3b3c38u;fcnt[(0x3b3c38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(7)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b3c5cu);W(18,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0BC8(c);if(e||(u32)R(31)!=0x3b3c5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(6)+R(0));}
L9:{W(3,X32(0x590000u));}
L10:{S32(c,(u32)R(16)+(u32)(272),R(17));}
L11:{W(3,X32((u32)R(3)+(u32)(-9096)));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b3c70u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b3c70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L14:{W(6,X32(0x590000u));}
L15:{W(7,R(2)+R(0));}
L16:{W(8,R(0)+R(0));}
L17:{W(5,R(16)+R(0));}
L18:{W(4,X32((u32)R(0)+(u32)(1)));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3b3c8cu);W(6,X32((u32)R(6)+(u32)(-9504))); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b3c8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(6,X32((u32)R(6)+(u32)(-9504)));}
L21:{W(5,R(18)+R(0));}
L22:{W(4,X32((u32)R(16)+(u32)(12)));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3b3c9cu);W(6,X32((u32)R(0)+(u32)(256))); {u32 s=(u32)R(29);int e=fn_004F4CC0(c);if(e||(u32)R(31)!=0x3b3c9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(6,X32((u32)R(0)+(u32)(256)));}
L25:{W(2,R(16)+R(0));}
L26:{S8(c,(u32)R(16)+(u32)(268),R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(48),16);}
L28:{LQ(c,(u32)R(29)+(u32)(32),17);}
L29:{LQ(c,(u32)R(29)+(u32)(16),18);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(64)));}
L33:{;}
return fn_003B3CC0(c);
RES:switch((u32)R(31)){case 0x3b3c5cu:goto L9;case 0x3b3c70u:goto L14;case 0x3b3c8cu:goto L21;case 0x3b3c9cu:goto L25;case 0x3b3cbcu:goto L33;}return 9;}
EXPORT int fn_003B3CC0(Ctx*c){c->cur=0x3b3cc0u;fcnt[(0x3b3cc0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-9096)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b3cecu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0CB8(c);if(e||(u32)R(31)!=0x3b3cecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b3d04u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b3d04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b3d24u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3d24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b3d2cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b3d2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B3D40(c);
RES:switch((u32)R(31)){case 0x3b3cecu:goto L11;case 0x3b3cf8u:goto L14;case 0x3b3d04u:goto L17;case 0x3b3d24u:goto L25;case 0x3b3d2cu:goto L27;case 0x3b3d40u:return fn_003B3D40(c);}return 9;}
EXPORT int fn_003B3D40(Ctx*c){c->cur=0x3b3d40u;fcnt[(0x3b3d40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),16);}
L5:{W(5,X32((u32)R(17)+(u32)(12)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L8:{W(6,X32(L32(c,(u32)R(17)+(u32)(272))));}
L9:{W(16,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{W(7,X32((u32)R(2)+(u32)(28)));}
L11:{W(8,X32(L32(c,(u32)R(2)+(u32)(72))));}
L12:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L13:{W(8,R(8)^1ull);}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(152)));}
L15:{W(2,X32(L32(c,(u32)R(3)+(u32)(156))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b3d88u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3d88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(16)+(u32)R(4)));}
L18:{W(18,R(2)+R(0));}
L19:{W(2,X32((u32)R(0)+(u32)(1)));}
L20:{int b=R(18)!=R(2);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(17)+(u32)(8)))); if(b){goto L24;}goto L22;}
L21:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L22:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(72),R(18)); if(b){goto L25;}goto L24;}
L23:{S32(c,(u32)R(2)+(u32)(72),R(18));}
L24:{S32(c,(u32)R(2)+(u32)(72),R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b3dacu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b3dacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L28:{W(16,R(2)+R(0));}
L29:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L30:{W(4,X32((u32)R(4)+(u32)(4)));}
L31:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L32:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L33:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3dccu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3dccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32((u32)R(4)+(u32)R(3)));}
L35:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L36:{S32(c,(u32)R(2)+(u32)(24),R(16));}
L37:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L38:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L39:{W(4,X32((u32)R(4)+(u32)(4)));}
L40:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L41:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L42:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3df0u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3df0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(4,X32((u32)R(4)+(u32)R(3)));}
L44:{W(2,R(18)+R(0));}
L45:{LQ(c,(u32)R(29)+(u32)(48),16);}
L46:{LQ(c,(u32)R(29)+(u32)(32),17);}
L47:{LQ(c,(u32)R(29)+(u32)(16),18);}
L48:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L49:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L50:{W(29,X32((u32)R(29)+(u32)(64)));}
L51:{;}
return fn_003B3E10(c);
RES:switch((u32)R(31)){case 0x3b3d88u:goto L18;case 0x3b3d98u:goto L22;case 0x3b3da0u:goto L24;case 0x3b3dacu:goto L27;case 0x3b3dccu:goto L35;case 0x3b3df0u:goto L44;case 0x3b3e0cu:goto L51;}return 9;}
EXPORT int fn_003B3E10(Ctx*c){c->cur=0x3b3e10u;fcnt[(0x3b3e10u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(12)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(12)));}
return fn_003B3E18(c);
}
EXPORT int fn_003B3E18(Ctx*c){c->cur=0x3b3e18u;fcnt[(0x3b3e18u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(16)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(16)));}
return fn_003B3E20(c);
}
EXPORT int fn_003B3E20(Ctx*c){c->cur=0x3b3e20u;fcnt[(0x3b3e20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b3e3cu);W(17,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0BC8(c);if(e||(u32)R(31)!=0x3b3e3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(6)+R(0));}
L7:{W(3,X32(0x590000u));}
L8:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(-9168)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b3e50u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b3e50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L12:{W(6,X32(0x590000u));}
L13:{W(7,R(2)+R(0));}
L14:{W(5,R(16)+R(0));}
L15:{W(6,X32((u32)R(6)+(u32)(-9480)));}
L16:{W(4,X32((u32)R(0)+(u32)(1)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b3e6cu);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b3e6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(8,R(0)+R(0));}
L19:{W(2,R(16)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003B3E88(c);
RES:switch((u32)R(31)){case 0x3b3e3cu:goto L7;case 0x3b3e50u:goto L12;case 0x3b3e6cu:goto L19;case 0x3b3e84u:goto L25;}return 9;}
EXPORT int fn_003B3E88(Ctx*c){c->cur=0x3b3e88u;fcnt[(0x3b3e88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-9168)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b3eb4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0CB8(c);if(e||(u32)R(31)!=0x3b3eb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b3eccu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b3eccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b3eecu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3eecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b3ef4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b3ef4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B3F08(c);
RES:switch((u32)R(31)){case 0x3b3eb4u:goto L11;case 0x3b3ec0u:goto L14;case 0x3b3eccu:goto L17;case 0x3b3eecu:goto L25;case 0x3b3ef4u:goto L27;case 0x3b3f08u:return fn_003B3F08(c);}return 9;}
EXPORT int fn_003B3F08(Ctx*c){c->cur=0x3b3f08u;fcnt[(0x3b3f08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L7:{W(6,X32(L32(c,(u32)R(17)+(u32)(12))));}
L8:{W(16,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{W(5,X32((u32)R(2)+(u32)(28)));}
L10:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L11:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(160)));}
L12:{W(2,X32(L32(c,(u32)R(3)+(u32)(164))));}
L13:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b3f44u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3f44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32((u32)R(16)+(u32)R(4)));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b3f50u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b3f50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(18,R(2)+R(0));}
L18:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L19:{W(16,R(2)+R(0));}
L20:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L21:{W(4,X32((u32)R(4)+(u32)(4)));}
L22:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L23:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L24:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3f70u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3f70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,X32((u32)R(4)+(u32)R(3)));}
L26:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L27:{S32(c,(u32)R(2)+(u32)(24),R(16));}
L28:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L29:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L30:{W(4,X32((u32)R(4)+(u32)(4)));}
L31:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L32:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L33:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b3f94u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b3f94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32((u32)R(4)+(u32)R(3)));}
L35:{W(2,R(18)+R(0));}
L36:{LQ(c,(u32)R(29)+(u32)(48),16);}
L37:{LQ(c,(u32)R(29)+(u32)(32),17);}
L38:{LQ(c,(u32)R(29)+(u32)(16),18);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L40:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B3FB0(c);
RES:switch((u32)R(31)){case 0x3b3f44u:goto L15;case 0x3b3f50u:goto L18;case 0x3b3f70u:goto L26;case 0x3b3f94u:goto L35;case 0x3b3fb0u:return fn_003B3FB0(c);}return 9;}
EXPORT int fn_003B3FB0(Ctx*c){c->cur=0x3b3fb0u;fcnt[(0x3b3fb0u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(17)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(17)));}
return fn_003B3FB8(c);
}
EXPORT int fn_003B3FB8(Ctx*c){c->cur=0x3b3fb8u;fcnt[(0x3b3fb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b3fccu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0BC8(c);if(e||(u32)R(31)!=0x3b3fccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(3,X32((u32)R(3)+(u32)(-9240)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b3fdcu);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b3fdcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L9:{W(6,X32(0x590000u));}
L10:{W(7,R(2)+R(0));}
L11:{W(5,R(16)+R(0));}
L12:{W(6,X32((u32)R(6)+(u32)(-9456)));}
L13:{W(4,X32((u32)R(0)+(u32)(1)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b3ff8u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b3ff8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(8,R(0)+R(0));}
L16:{W(2,R(16)+R(0));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003B4010(c);
RES:switch((u32)R(31)){case 0x3b3fccu:goto L5;case 0x3b3fdcu:goto L9;case 0x3b3ff8u:goto L16;case 0x3b400cu:goto L21;}return 9;}
EXPORT int fn_003B4010(Ctx*c){c->cur=0x3b4010u;fcnt[(0x3b4010u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-9240)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b403cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0CB8(c);if(e||(u32)R(31)!=0x3b403cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b4054u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b4054u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b4074u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b4074u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b407cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b407cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B4090(c);
RES:switch((u32)R(31)){case 0x3b403cu:goto L11;case 0x3b4048u:goto L14;case 0x3b4054u:goto L17;case 0x3b4074u:goto L25;case 0x3b407cu:goto L27;case 0x3b4090u:return fn_003B4090(c);}return 9;}
EXPORT int fn_003B4090(Ctx*c){c->cur=0x3b4090u;fcnt[(0x3b4090u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L5:{W(6,X32(L32(c,(u32)R(2)+(u32)(12))));}
L6:{S32(c,(u32)R(2)+(u32)(72),R(0));}
L7:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L8:{W(5,X32(L32(c,(u32)R(16)+(u32)(8))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(168)));}
L10:{W(2,X32(L32(c,(u32)R(3)+(u32)(172))));}
L11:{W(5,X32((u32)R(5)+(u32)(28)));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b40c8u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b40c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(6)+(u32)R(4)));}
L14:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L15:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L16:{W(4,X32((u32)R(4)+(u32)(4)));}
L17:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L18:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L19:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b40e4u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b40e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,X32((u32)R(4)+(u32)R(3)));}
L21:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L22:{S32(c,(u32)R(2)+(u32)(24),R(0));}
L23:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L24:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L25:{W(4,X32((u32)R(4)+(u32)(4)));}
L26:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L27:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L28:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b4108u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b4108u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,X32((u32)R(4)+(u32)R(3)));}
L30:{LQ(c,(u32)R(29)+(u32)(16),16);}
L31:{W(2,X32((u32)R(0)+(u32)(1)));}
L32:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L33:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L34:{W(29,X32((u32)R(29)+(u32)(32)));}
L35:{;}
return fn_003B4120(c);
RES:switch((u32)R(31)){case 0x3b40c8u:goto L14;case 0x3b40e4u:goto L21;case 0x3b4108u:goto L30;case 0x3b411cu:goto L35;}return 9;}
EXPORT int fn_003B4120(Ctx*c){c->cur=0x3b4120u;fcnt[(0x3b4120u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B4128(c);
}
EXPORT int fn_003B4128(Ctx*c){c->cur=0x3b4128u;fcnt[(0x3b4128u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(18)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(18)));}
return fn_003B4130(c);
}
EXPORT int fn_003B4130(Ctx*c){c->cur=0x3b4130u;fcnt[(0x3b4130u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b414cu);W(17,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0BC8(c);if(e||(u32)R(31)!=0x3b414cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(6)+R(0));}
L7:{W(3,X32(0x590000u));}
L8:{W(3,X32((u32)R(3)+(u32)(-9312)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b415cu);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b415cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L11:{W(6,X32(0x590000u));}
L12:{W(7,R(2)+R(0));}
L13:{W(8,R(0)+R(0));}
L14:{W(5,R(16)+R(0));}
L15:{W(4,X32((u32)R(0)+(u32)(1)));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b4178u);W(6,X32((u32)R(6)+(u32)(-9432))); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b4178u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(6,X32((u32)R(6)+(u32)(-9432)));}
L18:{W(5,R(17)+R(0));}
L19:{W(4,X32((u32)R(16)+(u32)(12)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3b4188u);W(6,X32((u32)R(0)+(u32)(256))); {u32 s=(u32)R(29);int e=fn_004F4CC0(c);if(e||(u32)R(31)!=0x3b4188u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(6,X32((u32)R(0)+(u32)(256)));}
L22:{W(2,R(16)+R(0));}
L23:{S8(c,(u32)R(16)+(u32)(268),R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
return fn_003B41A8(c);
RES:switch((u32)R(31)){case 0x3b414cu:goto L7;case 0x3b415cu:goto L11;case 0x3b4178u:goto L18;case 0x3b4188u:goto L22;case 0x3b41a4u:goto L29;}return 9;}
EXPORT int fn_003B41A8(Ctx*c){c->cur=0x3b41a8u;fcnt[(0x3b41a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-9312)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b41d4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0CB8(c);if(e||(u32)R(31)!=0x3b41d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b41ecu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b41ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b420cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b420cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b4214u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b4214u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B4228(c);
RES:switch((u32)R(31)){case 0x3b41d4u:goto L11;case 0x3b41e0u:goto L14;case 0x3b41ecu:goto L17;case 0x3b420cu:goto L25;case 0x3b4214u:goto L27;case 0x3b4228u:return fn_003B4228(c);}return 9;}
EXPORT int fn_003B4228(Ctx*c){c->cur=0x3b4228u;fcnt[(0x3b4228u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(5,X32((u32)R(17)+(u32)(12)));}
L6:{SQ(c,(u32)R(29)+(u32)(48),16);}
L7:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L8:{W(16,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(144)));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(148))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b4260u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b4260u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)R(4)));}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b426cu);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b426cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(18,R(2)+R(0));}
L17:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L18:{W(16,R(2)+R(0));}
L19:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L20:{W(4,X32((u32)R(4)+(u32)(4)));}
L21:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L22:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b428cu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b428cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(4)+(u32)R(3)));}
L25:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L26:{S32(c,(u32)R(2)+(u32)(24),R(16));}
L27:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L28:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L29:{W(4,X32((u32)R(4)+(u32)(4)));}
L30:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L31:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L32:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b42b0u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b42b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,X32((u32)R(4)+(u32)R(3)));}
L34:{W(2,R(18)+R(0));}
L35:{LQ(c,(u32)R(29)+(u32)(48),16);}
L36:{LQ(c,(u32)R(29)+(u32)(32),17);}
L37:{LQ(c,(u32)R(29)+(u32)(16),18);}
L38:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L39:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L40:{W(29,X32((u32)R(29)+(u32)(64)));}
L41:{;}
return fn_003B42D0(c);
RES:switch((u32)R(31)){case 0x3b4260u:goto L14;case 0x3b426cu:goto L17;case 0x3b428cu:goto L25;case 0x3b42b0u:goto L34;case 0x3b42ccu:goto L41;}return 9;}
EXPORT int fn_003B42D0(Ctx*c){c->cur=0x3b42d0u;fcnt[(0x3b42d0u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(12)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(12)));}
return fn_003B42D8(c);
}
EXPORT int fn_003B42D8(Ctx*c){c->cur=0x3b42d8u;fcnt[(0x3b42d8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(19)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(19)));}
return fn_003B42E0(c);
}
EXPORT int fn_003B42E0(Ctx*c){c->cur=0x3b42e0u;fcnt[(0x3b42e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b42f4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0BC8(c);if(e||(u32)R(31)!=0x3b42f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x590000u));}
L6:{W(3,X32((u32)R(3)+(u32)(-9384)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b4304u);S32(c,(u32)R(16)+(u32)(4),R(3)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b4304u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L9:{W(6,X32(0x590000u));}
L10:{W(7,R(2)+R(0));}
L11:{W(5,R(16)+R(0));}
L12:{W(6,X32((u32)R(6)+(u32)(-9408)));}
L13:{W(4,X32((u32)R(0)+(u32)(1)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b4320u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b4320u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(8,R(0)+R(0));}
L16:{W(2,R(16)+R(0));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003B4338(c);
RES:switch((u32)R(31)){case 0x3b42f4u:goto L5;case 0x3b4304u:goto L9;case 0x3b4320u:goto L16;case 0x3b4334u:goto L21;}return 9;}
EXPORT int fn_003B4338(Ctx*c){c->cur=0x3b4338u;fcnt[(0x3b4338u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-9384)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b4364u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B0CB8(c);if(e||(u32)R(31)!=0x3b4364u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(16,R(16)&1ull);}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L27;}goto L14;}
L13:{W(16,X32(0x5e0000u));}
L14:{W(16,X32((u32)R(16)+(u32)(5264)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b437cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b437cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,X32(0x520000u));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3688))));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b439cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b439cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b43a4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b43a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),16);}
L28:{LQ(c,(u32)R(29)+(u32)(16),17);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B43B8(c);
RES:switch((u32)R(31)){case 0x3b4364u:goto L11;case 0x3b4370u:goto L14;case 0x3b437cu:goto L17;case 0x3b439cu:goto L25;case 0x3b43a4u:goto L27;case 0x3b43b8u:return fn_003B43B8(c);}return 9;}
EXPORT int fn_003B43B8(Ctx*c){c->cur=0x3b43b8u;fcnt[(0x3b43b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L5:{W(5,R(2)+R(0));}
L6:{W(4,X32(L32(c,(u32)R(2)+(u32)(12))));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b43dcu);W(6,X32(L32(c,(u32)R(5)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003B9E60(c);if(e||(u32)R(31)!=0x3b43dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(6,X32(L32(c,(u32)R(5)+(u32)(16))));}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L10:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L11:{W(4,X32((u32)R(4)+(u32)(4)));}
L12:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L13:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L14:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b43f8u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b43f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32((u32)R(4)+(u32)R(3)));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L17:{S32(c,(u32)R(2)+(u32)(24),R(0));}
L18:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L19:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L20:{W(4,X32((u32)R(4)+(u32)(4)));}
L21:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L22:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b441cu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b441cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(4)+(u32)R(3)));}
L25:{LQ(c,(u32)R(29)+(u32)(16),16);}
L26:{W(2,X32((u32)R(0)+(u32)(1)));}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003B4430(c);
RES:switch((u32)R(31)){case 0x3b43dcu:goto L9;case 0x3b43f8u:goto L16;case 0x3b441cu:goto L25;case 0x3b4430u:return fn_003B4430(c);}return 9;}
EXPORT int fn_003B4430(Ctx*c){c->cur=0x3b4430u;fcnt[(0x3b4430u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B4438(c);
}
EXPORT int fn_003B4438(Ctx*c){c->cur=0x3b4438u;fcnt[(0x3b4438u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(20)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(20)));}
return fn_003B4440(c);
}
EXPORT int fn_003B4440(Ctx*c){c->cur=0x3b4440u;fcnt[(0x3b4440u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));}
L1:{S32(c,(u32)R(4)+(u32)(256),R(0));}
L2:{S32(c,(u32)R(4)+(u32)(260),R(0));return 0;}
L3:{S32(c,(u32)R(4)+(u32)(260),R(0));}
return fn_003B4450(c);
}
EXPORT int fn_003B4450(Ctx*c){c->cur=0x3b4450u;fcnt[(0x3b4450u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(5,R(5)&1ull);}
L2:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L6;}goto L4;}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3b4468u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3b4468u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_003B4478(c);
RES:switch((u32)R(31)){case 0x3b4460u:goto L4;case 0x3b4468u:goto L6;case 0x3b4474u:goto L9;}return 9;}
EXPORT int fn_003B4478(Ctx*c){c->cur=0x3b4478u;fcnt[(0x3b4478u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{W(4,R(5)+R(0));}
L4:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L9;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(2,(u64)(s64)(s8)L8(c,(u32)R(4)+(u32)(0)));}
L7:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L12;}goto L9;}
L8:{W(5,R(16)+R(0));}
L9:{S32(c,(u32)R(16)+(u32)(260),R(0));}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(256),R(0)); if(b){goto L33;}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(256),R(0));}
L12:{W(6,R(0)+R(0));}
L13:{W(7,X32((u32)R(16)+(u32)(256)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b44b8u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A1318(c);if(e||(u32)R(31)!=0x3b44b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(8,R(0)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b44c0u);W(4,X32(L32(c,(u32)R(16)+(u32)(256)))); {u32 s=(u32)R(29);int e=fn_004F47F8(c);if(e||(u32)R(31)!=0x3b44c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32(L32(c,(u32)R(16)+(u32)(256))));}
L18:{W(3,X32(L32(c,(u32)R(16)+(u32)(256))));}
L19:{W(4,X32((u32)R(0)+(u32)(92)));}
L20:{S32(c,(u32)R(16)+(u32)(260),R(2));}
L21:{W(3,X32((u32)R(3)+(u32)R(2)));}
L22:{W(2,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(0)));}
L23:{int b=R(2)==R(4);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L34;}goto L25;}
L24:{LQ(c,(u32)R(29)+(u32)(16),16);}
L25:{S8(c,(u32)R(3)+(u32)(0),R(4));}
L26:{W(2,X32(L32(c,(u32)R(16)+(u32)(260))));}
L27:{W(3,X32(L32(c,(u32)R(16)+(u32)(256))));}
L28:{W(2,X32((u32)R(2)+(u32)R(3)));}
L29:{S8(c,(u32)R(2)+(u32)(1),R(0));}
L30:{W(3,X32(L32(c,(u32)R(16)+(u32)(260))));}
L31:{W(3,X32((u32)R(3)+(u32)(1)));}
L32:{S32(c,(u32)R(16)+(u32)(260),R(3));}
L33:{LQ(c,(u32)R(29)+(u32)(16),16);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L35:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(32)));}
L37:{;}
return fn_003B4510(c);
RES:switch((u32)R(31)){case 0x3b4490u:goto L6;case 0x3b449cu:goto L9;case 0x3b44a8u:goto L12;case 0x3b44b8u:goto L16;case 0x3b44c0u:goto L18;case 0x3b44dcu:goto L25;case 0x3b450cu:goto L37;}return 9;}
EXPORT int fn_003B4510(Ctx*c){c->cur=0x3b4510u;fcnt[(0x3b4510u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,R(5)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(18,R(4)+R(0));}
L7:{W(5,X32(L32(c,(u32)R(18)+(u32)(256))));}
L8:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;W(16,R(6)+R(0)); if(b){goto L12;}goto L10;}
L9:{W(16,R(6)+R(0));}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L18;}goto L12;}
L11:{W(2,R(0)+R(0));}
L12:{W(4,R(17)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b454cu);W(6,X32((u32)R(16)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_004F4CC0(c);if(e||(u32)R(31)!=0x3b454cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(6,X32((u32)R(16)+(u32)(-1)));}
L15:{W(3,X32((u32)R(16)+(u32)R(17)));}
L16:{S8(c,(u32)R(3)+(u32)(-1),R(0));}
L17:{W(2,X32(L32(c,(u32)R(18)+(u32)(260))));}
L18:{LQ(c,(u32)R(29)+(u32)(48),16);}
L19:{LQ(c,(u32)R(29)+(u32)(32),17);}
L20:{LQ(c,(u32)R(29)+(u32)(16),18);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B4570(c);
RES:switch((u32)R(31)){case 0x3b4538u:goto L10;case 0x3b4540u:goto L12;case 0x3b454cu:goto L15;case 0x3b4570u:return fn_003B4570(c);}return 9;}
EXPORT int fn_003B4570(Ctx*c){c->cur=0x3b4570u;fcnt[(0x3b4570u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-176)));}
L1:{SQ(c,(u32)R(29)+(u32)(160),16);}
L2:{SQ(c,(u32)R(29)+(u32)(144),17);}
L3:{W(16,R(8)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(128),18);}
L5:{W(17,R(9)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(112),19);}
L7:{SQ(c,(u32)R(29)+(u32)(96),20);}
L8:{SQ(c,(u32)R(29)+(u32)(80),21);}
L9:{W(20,R(17)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(64),22);}
L11:{W(21,R(4)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(48),23);}
L13:{W(22,R(6)+R(0));}
L14:{SQ(c,(u32)R(29)+(u32)(32),30);}
L15:{W(23,R(7)+R(0));}
L16:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L17:{W(30,R(10)+R(0));}
L18:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L19:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L20:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L21:{S32(c,(u32)R(29)+(u32)(0),R(11));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b45d0u);W(4,X32((u32)R(21)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b45d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32((u32)R(21)+(u32)R(4)));}
L24:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L25:{W(17,R(2)+R(0));}
L26:{W(5,R(22)+R(0));}
L27:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(24)));}
L28:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L29:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b45ecu);W(4,X32((u32)R(21)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b45ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,X32((u32)R(21)+(u32)R(4)));}
L31:{W(16,X32((u32)R(16)+(u32)R(2)));}
L32:{W(5,R(17)+R(0));}
L33:{divu(c,(u32)R(16),(u32)R(17));}
L34:{W(19,c->lo);}
L35:{if(++c->n>c->lim)return 1;W(31,0x3b4604u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F668(c);if(e||(u32)R(31)!=0x3b4604u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(4,R(16)+R(0));}
L37:{W(16,X32((u32)R(16)-(u32)R(2)));}
L38:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L39:{W(18,X32((u32)R(17)-(u32)R(16)));}
L40:{W(11,X32(L32(c,(u32)R(29)+(u32)(176))));}
L41:{W(2,R(18)<R(30));}
L42:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L43:{if(R(2)==0){W(18,R(30));}}
L44:{W(8,R(16)+R(0));}
L45:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L46:{W(4,X32((u32)R(21)+(u32)R(4)));}
L47:{W(5,R(22)+R(0));}
L48:{W(6,R(23)+R(0));}
L49:{W(9,R(18)+R(0));}
L50:{W(10,R(20)+R(0));}
L51:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b4644u);W(7,R(19)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b4644u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(7,R(19)+R(0));}
L53:{W(3,R(2)+R(0));}
L54:{W(2,X32((u32)R(0)+(u32)(1)));}
L55:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(2,R(3)+R(0)); if(b){goto L105;}goto L57;}
L56:{W(2,R(3)+R(0));}
L57:{W(16,X32((u32)R(30)-(u32)R(18)));}
L58:{W(20,X32((u32)R(20)+(u32)R(18)));}
L59:{W(2,R(16)<R(17));}
L60:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(19,X32((u32)R(19)+(u32)(1))); if(b){goto L83;}goto L62;}
L61:{W(19,X32((u32)R(19)+(u32)(1)));}
L62:{W(18,X32((u32)R(0)+(u32)(1)));}
L63:{;}
L64:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L65:{W(5,R(22)+R(0));}
L66:{W(11,X32(L32(c,(u32)R(29)+(u32)(176))));}
L67:{W(6,R(23)+R(0));}
L68:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L69:{W(7,R(19)+R(0));}
L70:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L71:{W(8,R(0)+R(0));}
L72:{W(9,R(17)+R(0));}
L73:{W(4,X32((u32)R(21)+(u32)R(4)));}
L74:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b46a0u);W(10,R(20)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b46a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L76;}
L75:{W(10,R(20)+R(0));}
L76:{W(3,R(2)+R(0));}
L77:{int b=R(3)!=R(18);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)-(u32)R(17))); if(b){goto L100;}goto L79;}
L78:{W(16,X32((u32)R(16)-(u32)R(17)));}
L79:{W(19,X32((u32)R(19)+(u32)(1)));}
L80:{W(2,R(16)<R(17));}
L81:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(20,X32((u32)R(20)+(u32)R(17))); if(b){goto L64;}goto L83;}
L82:{W(20,X32((u32)R(20)+(u32)R(17)));}
L83:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,R(22)+R(0)); if(b){goto L102;}goto L85;}
L84:{W(5,R(22)+R(0));}
L85:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L86:{W(11,X32(L32(c,(u32)R(29)+(u32)(176))));}
L87:{W(6,R(23)+R(0));}
L88:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L89:{W(7,R(19)+R(0));}
L90:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L91:{W(9,R(16)+R(0));}
L92:{W(10,R(20)+R(0));}
L93:{W(4,X32((u32)R(21)+(u32)R(4)));}
L94:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b46f0u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b46f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L96;}
L95:{W(8,R(0)+R(0));}
L96:{W(3,R(2)+R(0));}
L97:{W(2,X32((u32)R(0)+(u32)(1)));}
L98:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L103;}goto L100;}
L99:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L100:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)+R(0)); if(b){goto L105;}goto L102;}
L101:{W(2,R(3)+R(0));}
L102:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L103:{S32(c,(u32)R(2)+(u32)(0),R(30));}
L104:{W(2,X32((u32)R(0)+(u32)(1)));}
L105:{LQ(c,(u32)R(29)+(u32)(160),16);}
L106:{LQ(c,(u32)R(29)+(u32)(144),17);}
L107:{LQ(c,(u32)R(29)+(u32)(128),18);}
L108:{LQ(c,(u32)R(29)+(u32)(112),19);}
L109:{LQ(c,(u32)R(29)+(u32)(96),20);}
L110:{LQ(c,(u32)R(29)+(u32)(80),21);}
L111:{LQ(c,(u32)R(29)+(u32)(64),22);}
L112:{LQ(c,(u32)R(29)+(u32)(48),23);}
L113:{LQ(c,(u32)R(29)+(u32)(32),30);}
L114:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L115:{W(29,X32((u32)R(29)+(u32)(176)));return 0;}
L116:{W(29,X32((u32)R(29)+(u32)(176)));}
L117:{;}
return fn_003B4748(c);
RES:switch((u32)R(31)){case 0x3b45d0u:goto L24;case 0x3b45ecu:goto L31;case 0x3b4604u:goto L37;case 0x3b4644u:goto L53;case 0x3b4654u:goto L57;case 0x3b4668u:goto L62;case 0x3b46a0u:goto L76;case 0x3b46acu:goto L79;case 0x3b46bcu:goto L83;case 0x3b46c4u:goto L85;case 0x3b46f0u:goto L96;case 0x3b4700u:goto L100;case 0x3b4708u:goto L102;case 0x3b4744u:goto L117;}return 9;}
EXPORT int fn_003B4748(Ctx*c){c->cur=0x3b4748u;fcnt[(0x3b4748u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-192)));}
L1:{SQ(c,(u32)R(29)+(u32)(176),16);}
L2:{SQ(c,(u32)R(29)+(u32)(160),17);}
L3:{W(16,R(8)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(144),18);}
L5:{SQ(c,(u32)R(29)+(u32)(128),19);}
L6:{SQ(c,(u32)R(29)+(u32)(112),20);}
L7:{SQ(c,(u32)R(29)+(u32)(96),21);}
L8:{W(20,R(9)+R(0));}
L9:{SQ(c,(u32)R(29)+(u32)(80),22);}
L10:{W(21,R(4)+R(0));}
L11:{SQ(c,(u32)R(29)+(u32)(64),23);}
L12:{W(22,R(6)+R(0));}
L13:{SQ(c,(u32)R(29)+(u32)(48),30);}
L14:{W(23,R(7)+R(0));}
L15:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L16:{W(30,R(10)+R(0));}
L17:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L18:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L20:{S32(c,(u32)R(29)+(u32)(16),R(11));}
L21:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b47a4u);W(4,X32((u32)R(21)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b47a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(21)+(u32)R(4)));}
L23:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L24:{W(17,R(2)+R(0));}
L25:{W(5,R(22)+R(0));}
L26:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(24)));}
L27:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L28:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b47c0u);W(4,X32((u32)R(21)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b47c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,X32((u32)R(21)+(u32)R(4)));}
L30:{W(16,X32((u32)R(16)+(u32)R(2)));}
L31:{W(5,R(17)+R(0));}
L32:{divu(c,(u32)R(16),(u32)R(17));}
L33:{W(19,c->lo);}
L34:{if(++c->n>c->lim)return 1;W(31,0x3b47d8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F668(c);if(e||(u32)R(31)!=0x3b47d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,R(16)+R(0));}
L36:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L37:{W(16,X32((u32)R(16)-(u32)R(2)));}
L38:{W(5,X32(L32(c,(u32)R(29)+(u32)(200))));}
L39:{W(18,X32((u32)R(17)-(u32)R(16)));}
L40:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L41:{W(2,R(18)<R(30));}
L42:{S32(c,(u32)R(29)+(u32)(0),R(5));}
L43:{if(R(2)==0){W(18,R(30));}}
L44:{W(11,X32(L32(c,(u32)R(29)+(u32)(192))));}
L45:{W(8,R(16)+R(0));}
L46:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L47:{W(4,X32((u32)R(21)+(u32)R(4)));}
L48:{W(5,R(22)+R(0));}
L49:{W(6,R(23)+R(0));}
L50:{W(9,R(18)+R(0));}
L51:{W(10,R(20)+R(0));}
L52:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b4820u);W(7,R(19)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b4820u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(7,R(19)+R(0));}
L54:{W(3,R(2)+R(0));}
L55:{W(2,X32((u32)R(0)+(u32)(1)));}
L56:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(2,R(3)+R(0)); if(b){goto L109;}goto L58;}
L57:{W(2,R(3)+R(0));}
L58:{W(16,X32((u32)R(30)-(u32)R(18)));}
L59:{W(20,X32((u32)R(20)+(u32)R(18)));}
L60:{W(2,R(16)<R(17));}
L61:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(19,X32((u32)R(19)+(u32)(1))); if(b){goto L85;}goto L63;}
L62:{W(19,X32((u32)R(19)+(u32)(1)));}
L63:{W(18,X32((u32)R(0)+(u32)(1)));}
L64:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L65:{W(5,R(22)+R(0));}
L66:{W(2,X32(L32(c,(u32)R(29)+(u32)(200))));}
L67:{W(6,R(23)+R(0));}
L68:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L69:{W(7,R(19)+R(0));}
L70:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L71:{W(8,R(0)+R(0));}
L72:{W(11,X32(L32(c,(u32)R(29)+(u32)(192))));}
L73:{W(9,R(17)+R(0));}
L74:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L75:{W(4,X32((u32)R(21)+(u32)R(4)));}
L76:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b4880u);W(10,R(20)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b4880u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L78;}
L77:{W(10,R(20)+R(0));}
L78:{W(3,R(2)+R(0));}
L79:{int b=R(3)!=R(18);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)-(u32)R(17))); if(b){goto L104;}goto L81;}
L80:{W(16,X32((u32)R(16)-(u32)R(17)));}
L81:{W(19,X32((u32)R(19)+(u32)(1)));}
L82:{W(2,R(16)<R(17));}
L83:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(20,X32((u32)R(20)+(u32)R(17))); if(b){goto L64;}goto L85;}
L84:{W(20,X32((u32)R(20)+(u32)R(17)));}
L85:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,R(22)+R(0)); if(b){goto L106;}goto L87;}
L86:{W(5,R(22)+R(0));}
L87:{W(3,X32(L32(c,(u32)R(21)+(u32)(0))));}
L88:{W(2,X32(L32(c,(u32)R(29)+(u32)(200))));}
L89:{W(6,R(23)+R(0));}
L90:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L91:{W(7,R(19)+R(0));}
L92:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L93:{W(9,R(16)+R(0));}
L94:{W(11,X32(L32(c,(u32)R(29)+(u32)(192))));}
L95:{W(10,R(20)+R(0));}
L96:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L97:{W(4,X32((u32)R(21)+(u32)R(4)));}
L98:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b48d8u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b48d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L100;}
L99:{W(8,R(0)+R(0));}
L100:{W(3,R(2)+R(0));}
L101:{W(2,X32((u32)R(0)+(u32)(1)));}
L102:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(29)+(u32)(16)))); goto L108;}goto L104;}
L103:{W(3,X32(L32(c,(u32)R(29)+(u32)(16))));}
L104:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)+R(0)); if(b){goto L109;}goto L106;}
L105:{W(2,R(3)+R(0));}
L106:{W(3,X32(L32(c,(u32)R(29)+(u32)(16))));}
L107:{W(2,X32((u32)R(0)+(u32)(1)));}
L108:{S32(c,(u32)R(3)+(u32)(0),R(30));}
L109:{LQ(c,(u32)R(29)+(u32)(176),16);}
L110:{LQ(c,(u32)R(29)+(u32)(160),17);}
L111:{LQ(c,(u32)R(29)+(u32)(144),18);}
L112:{LQ(c,(u32)R(29)+(u32)(128),19);}
L113:{LQ(c,(u32)R(29)+(u32)(112),20);}
L114:{LQ(c,(u32)R(29)+(u32)(96),21);}
L115:{LQ(c,(u32)R(29)+(u32)(80),22);}
L116:{LQ(c,(u32)R(29)+(u32)(64),23);}
L117:{LQ(c,(u32)R(29)+(u32)(48),30);}
L118:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L119:{W(29,X32((u32)R(29)+(u32)(192)));return 0;}
L120:{W(29,X32((u32)R(29)+(u32)(192)));}
L121:{;}
return fn_003B4930(c);
RES:switch((u32)R(31)){case 0x3b47a4u:goto L23;case 0x3b47c0u:goto L30;case 0x3b47d8u:goto L36;case 0x3b4820u:goto L54;case 0x3b4830u:goto L58;case 0x3b4844u:goto L63;case 0x3b4880u:goto L78;case 0x3b488cu:goto L81;case 0x3b489cu:goto L85;case 0x3b48a4u:goto L87;case 0x3b48d8u:goto L100;case 0x3b48e8u:goto L104;case 0x3b48f0u:goto L106;case 0x3b492cu:goto L121;}return 9;}
EXPORT int fn_003B4930(Ctx*c){c->cur=0x3b4930u;fcnt[(0x3b4930u-0x100000u)>>2]++;
L0:{W(4,X32((u32)R(4)<<24));}
L1:{W(3,X32((s32)R(4)>>24));}
L2:{W(4,X32((u32)R(3)+(u32)(-32)));}
L3:{W(2,R(4)&255ull);}
L4:{W(2,R(2)<(u64)(s64)(16));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L12;}goto L7;}
L6:{W(2,X32(0x520000u));}
L7:{W(3,X32((u32)R(4)<<1));}
L8:{W(2,X32((u32)R(2)+(u32)(-3672)));}
L9:{W(3,X32((u32)R(3)+(u32)R(2)));}
L10:{W(2,L16(c,(u32)R(3)+(u32)(0)));return 0;}
L11:{W(2,L16(c,(u32)R(3)+(u32)(0)));}
L12:{W(2,X32((u32)R(3)+(u32)(-48)));}
L13:{W(2,R(2)<(u64)(s64)(10));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(3)+(u32)(-58))); goto L19;}goto L16;}
L15:{W(2,X32((u32)R(3)+(u32)(-58)));}
L16:{W(2,X32((u32)R(3)+(u32)(-32225)));}
L17:{W(2,R(2)&65535ull);return 0;}
L18:{W(2,R(2)&65535ull);}
L19:{W(2,R(2)<(u64)(s64)(7));}
L20:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L26;}goto L22;}
L21:{W(2,X32(0x520000u));}
L22:{W(3,X32((u32)R(3)+(u32)(-42)));}
L23:{W(2,X32((u32)R(2)+(u32)(-3672)));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)<<1)); if(b){goto L9;}goto L26;}
L25:{W(3,X32((u32)R(3)<<1));}
L26:{W(2,X32((u32)R(3)+(u32)(-65)));}
L27:{W(2,R(2)<(u64)(s64)(26));}
L28:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)+(u32)(-32225))); if(b){goto L17;}goto L30;}
L29:{W(2,X32((u32)R(3)+(u32)(-32225)));}
L30:{W(2,X32((u32)R(3)+(u32)(-91)));}
L31:{W(2,R(2)<(u64)(s64)(6));}
L32:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L38;}goto L34;}
L33:{W(2,X32(0x520000u));}
L34:{W(3,X32((u32)R(3)+(u32)(-68)));}
L35:{W(2,X32((u32)R(2)+(u32)(-3672)));}
L36:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)<<1)); if(b){goto L9;}goto L38;}
L37:{W(3,X32((u32)R(3)<<1));}
L38:{W(2,X32((u32)R(3)+(u32)(-97)));}
L39:{W(2,R(2)<(u64)(s64)(26));}
L40:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(3)+(u32)(-123))); goto L45;}goto L42;}
L41:{W(2,X32((u32)R(3)+(u32)(-123)));}
L42:{W(2,X32((u32)R(3)+(u32)(-32224)));}
L43:{W(2,R(2)&65535ull);return 0;}
L44:{W(2,R(2)&65535ull);}
L45:{W(2,R(2)<(u64)(s64)(4));}
L46:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(-94))); if(b){goto L50;}goto L48;}
L47:{W(3,X32((u32)R(3)+(u32)(-94)));}
L48:{W(2,R(0)+R(0));return 0;}
L49:{W(2,R(0)+R(0));}
L50:{W(2,X32(0x520000u));}
L51:{W(2,X32((u32)R(2)+(u32)(-3672)));}
L52:{W(3,X32((u32)R(3)<<1));}
L53:{W(3,X32((u32)R(3)+(u32)R(2)));}
L54:{W(2,L16(c,(u32)R(3)+(u32)(0)));return 0;}
L55:{W(2,L16(c,(u32)R(3)+(u32)(0)));}
return fn_003B4A10(c);
}
EXPORT int fn_003B4A10(Ctx*c){c->cur=0x3b4a10u;fcnt[(0x3b4a10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-176)));}
L1:{SQ(c,(u32)R(29)+(u32)(144),17);}
L2:{SQ(c,(u32)R(29)+(u32)(128),18);}
L3:{W(17,R(9)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(64),22);}
L5:{W(18,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(48),23);}
L7:{W(22,R(7)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(32),30);}
L9:{W(23,R(6)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(160),16);}
L11:{W(30,R(8)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(112),19);}
L13:{SQ(c,(u32)R(29)+(u32)(96),20);}
L14:{SQ(c,(u32)R(29)+(u32)(80),21);}
L15:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L16:{W(19,R(0)+R(0));}
L17:{W(21,R(0)+R(0));}
L18:{W(2,R(4)<(u64)(s64)(128));}
L19:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(20,R(0)+R(0)); if(b){goto L37;}goto L21;}
L20:{W(20,R(0)+R(0));}
L21:{W(2,X32((u32)R(0)+(u32)(1)));}
L22:{int b=R(17)!=R(2);if(++c->n>c->lim)return 1;if(b){W(21,R(4)&255ull); goto L35;}goto L24;}
L23:{W(21,R(4)&255ull);}
L24:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(0)+(u32)(2))); if(b){goto L66;}goto L26;}
L25:{W(16,X32((u32)R(0)+(u32)(2)));}
L26:{W(4,X32((u32)R(4)<<24));}
L27:{if(++c->n>c->lim)return 1;W(31,0x3b4a84u);W(4,X32((s32)R(4)>>24)); {u32 s=(u32)R(29);int e=fn_003B4930(c);if(e||(u32)R(31)!=0x3b4a84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,X32((s32)R(4)>>24));}
L29:{W(4,R(2)+R(0));}
L30:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(4)>>8)); if(b){goto L60;}goto L32;}
L31:{W(2,X32((u32)R(4)>>8));}
L32:{W(20,R(4)&255ull);}
L33:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(21,R(2)&255ull); if(b){goto L66;}goto L35;}
L34:{W(21,R(2)&255ull);}
L35:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(0)+(u32)(1))); if(b){goto L66;}goto L37;}
L36:{W(16,X32((u32)R(0)+(u32)(1)));}
L37:{W(2,X32(0xffff0000u));}
L38:{W(2,R(2)|159ull);}
L39:{W(2,X32((u32)R(4)+(u32)R(2)));}
L40:{W(2,R(2)<(u64)(s64)(63));}
L41:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L56;}goto L43;}
L42:{W(2,X32((u32)R(0)+(u32)(1)));}
L43:{int b=R(17)!=R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(4)+(u32)(64))); if(b){goto L53;}goto L45;}
L44:{W(2,X32((u32)R(4)+(u32)(64)));}
L45:{W(16,X32((u32)R(0)+(u32)(2)));}
L46:{S32(c,(u32)R(29)+(u32)(0),R(0));}
L47:{if(++c->n>c->lim)return 1;W(31,0x3b4ad4u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003B7058(c);if(e||(u32)R(31)!=0x3b4ad4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(5,R(29)+R(0));}
L49:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L60;}goto L51;}
L50:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L51:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(19,R(0)+R(0)); if(b){goto L17;}goto L53;}
L52:{W(19,R(0)+R(0));}
L53:{W(16,X32((u32)R(0)+(u32)(1)));}
L54:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(21,R(2)&255ull); if(b){goto L66;}goto L56;}
L55:{W(21,R(2)&255ull);}
L56:{W(2,X32(0xffff0000u));}
L57:{W(2,R(4)&R(2));}
L58:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(0)+(u32)(2))); if(b){goto L62;}goto L60;}
L59:{W(16,X32((u32)R(0)+(u32)(2)));}
L60:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(19,X32((u32)R(0)+(u32)(1))); if(b){goto L66;}goto L62;}
L61:{W(19,X32((u32)R(0)+(u32)(1)));}
L62:{W(2,X32(0x520000u));}
L63:{W(3,L16(c,(u32)R(2)+(u32)(-3680)));}
L64:{W(20,R(3)&255ull);}
L65:{W(21,X32((u32)R(3)>>8));}
L66:{int b=R(19)==R(0);if(++c->n>c->lim)return 1;W(2,R(23)<R(16)); if(b){goto L83;}goto L68;}
L67:{W(2,R(23)<R(16));}
L68:{int b=R(22)!=R(0);if(++c->n>c->lim)return 1;W(4,R(22)+R(0)); if(b){goto L72;}goto L70;}
L69:{W(4,R(22)+R(0));}
L70:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-4))); if(b){goto L91;}goto L72;}
L71:{W(2,X32((u32)R(0)+(u32)(-4)));}
L72:{W(5,R(18)+R(0));}
L73:{W(6,R(23)+R(0));}
L74:{W(8,R(30)+R(0));}
L75:{W(9,R(17)+R(0));}
L76:{if(++c->n>c->lim)return 1;W(31,0x3b4b48u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B4A10(c);if(e||(u32)R(31)!=0x3b4b48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L78;}
L77:{W(7,R(0)+R(0));}
L78:{W(3,X32((u32)R(0)+(u32)(-2)));}
L79:{W(4,X32((u32)R(0)+(u32)(-6)));}
L80:{W(3,R(2)^R(3));}
L81:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(3)==0){W(2,R(4));} if(b){goto L91;}goto L83;}
L82:{if(R(3)==0){W(2,R(4));}}
L83:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L91;}goto L85;}
L84:{W(2,X32((u32)R(0)+(u32)(-1)));}
L85:{W(2,X32((u32)R(0)+(u32)(2)));}
L86:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;S8(c,(u32)R(18)+(u32)(0),R(21)); if(b){goto L89;}goto L88;}
L87:{S8(c,(u32)R(18)+(u32)(0),R(21));}
L88:{S8(c,(u32)R(18)+(u32)(1),R(20));}
L89:{S32(c,(u32)R(30)+(u32)(0),R(16));}
L90:{W(2,R(0)+R(0));}
L91:{LQ(c,(u32)R(29)+(u32)(160),16);}
L92:{LQ(c,(u32)R(29)+(u32)(144),17);}
L93:{LQ(c,(u32)R(29)+(u32)(128),18);}
L94:{LQ(c,(u32)R(29)+(u32)(112),19);}
L95:{LQ(c,(u32)R(29)+(u32)(96),20);}
L96:{LQ(c,(u32)R(29)+(u32)(80),21);}
L97:{LQ(c,(u32)R(29)+(u32)(64),22);}
L98:{LQ(c,(u32)R(29)+(u32)(48),23);}
L99:{LQ(c,(u32)R(29)+(u32)(32),30);}
L100:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L101:{W(29,X32((u32)R(29)+(u32)(176)));return 0;}
L102:{W(29,X32((u32)R(29)+(u32)(176)));}
L103:{;}
return fn_003B4BB0(c);
RES:switch((u32)R(31)){case 0x3b4a64u:goto L21;case 0x3b4a70u:goto L24;case 0x3b4a78u:goto L26;case 0x3b4a84u:goto L29;case 0x3b4a90u:goto L32;case 0x3b4a9cu:goto L35;case 0x3b4aa4u:goto L37;case 0x3b4abcu:goto L43;case 0x3b4ac4u:goto L45;case 0x3b4ad4u:goto L49;case 0x3b4adcu:goto L51;case 0x3b4ae4u:goto L53;case 0x3b4af0u:goto L56;case 0x3b4b00u:goto L60;case 0x3b4b08u:goto L62;case 0x3b4b20u:goto L68;case 0x3b4b28u:goto L70;case 0x3b4b30u:goto L72;case 0x3b4b48u:goto L78;case 0x3b4b5cu:goto L83;case 0x3b4b64u:goto L85;case 0x3b4b70u:goto L88;case 0x3b4bacu:goto L103;}return 9;}
EXPORT int fn_003B4BB0(Ctx*c){c->cur=0x3b4bb0u;fcnt[(0x3b4bb0u-0x100000u)>>2]++;
L0:{W(2,(u64)(s64)(s8)L8(c,(u32)R(4)+(u32)(0)));}
L1:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;W(3,L8(c,(u32)R(4)+(u32)(0))); if(b){goto L6;}goto L3;}
L2:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L3:{W(2,R(3)+R(0));}
L4:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(0)+(u32)(1))); if(b){goto L38;}goto L6;}
L5:{W(4,X32((u32)R(0)+(u32)(1)));}
L6:{W(2,X32((u32)R(3)+(u32)(95)));}
L7:{W(2,R(2)&255ull);}
L8:{W(2,R(2)<(u64)(s64)(63));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)|65216ull); if(b){goto L14;}goto L11;}
L10:{W(2,R(0)|65216ull);}
L11:{W(4,X32((u32)R(0)+(u32)(1)));}
L12:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)+(u32)R(2))); if(b){goto L38;}goto L14;}
L13:{W(2,X32((u32)R(3)+(u32)R(2)));}
L14:{W(2,X32((u32)R(3)+(u32)(127)));}
L15:{W(2,R(2)&255ull);}
L16:{W(2,R(2)<(u64)(s64)(31));}
L17:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,L8(c,(u32)R(4)+(u32)(1))); goto L25;}goto L19;}
L18:{W(4,L8(c,(u32)R(4)+(u32)(1)));}
L19:{W(2,X32((u32)R(3)+(u32)(32)));}
L20:{W(2,R(2)&255ull);}
L21:{W(2,R(2)<(u64)(s64)(29));}
L22:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L34;}goto L24;}
L23:{;}
L24:{W(4,L8(c,(u32)R(4)+(u32)(1)));}
L25:{W(2,X32((u32)R(4)+(u32)(-64)));}
L26:{W(2,R(2)&255ull);}
L27:{W(2,R(2)<(u64)(s64)(189));}
L28:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L32;}goto L30;}
L29:{W(3,R(0)+R(0));}
L30:{W(2,R(4)^127ull);}
L31:{W(3,R(0)<R(2));}
L32:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L36;}goto L34;}
L33:{W(2,X32(0x520000u));}
L34:{W(2,R(0)+R(0));return 0;}
L35:{W(2,R(0)+R(0));}
L36:{W(4,X32((u32)R(0)+(u32)(2)));}
L37:{W(2,L16(c,(u32)R(2)+(u32)(-3678)));}
L38:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(5)+(u32)(0),R(4)); goto L40;}goto L40;}
L39:{S32(c,(u32)R(5)+(u32)(0),R(4));}
L40:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(6)+(u32)(0),R(2)); goto L42;}goto L42;}
L41:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L42:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L43:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B4C60(c);
}
EXPORT int fn_003B4C60(Ctx*c){c->cur=0x3b4c60u;fcnt[(0x3b4c60u-0x100000u)>>2]++;
L0:{W(2,L8(c,(u32)R(5)+(u32)(0)));}
L1:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(9,R(0)+R(0)); if(b){goto L39;}goto L3;}
L2:{W(9,R(0)+R(0));}
L3:{W(3,X32((u32)R(0)+(u32)(1)));}
L4:{W(8,R(4)+R(0));}
L5:{;}
L6:{W(6,L8(c,(u32)R(5)+(u32)(0)));}
L7:{W(2,X32((u32)R(6)+(u32)(127)));}
L8:{W(2,R(2)&255ull);}
L9:{W(2,R(2)<(u64)(s64)(31));}
L10:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(8)+(u32)(0),R(6)); if(b){goto L17;}goto L12;}
L11:{S8(c,(u32)R(8)+(u32)(0),R(6));}
L12:{W(2,X32((u32)R(6)+(u32)(32)));}
L13:{W(2,R(2)&255ull);}
L14:{W(2,R(2)<(u64)(s64)(29));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(1))); goto L35;}goto L17;}
L16:{W(5,X32((u32)R(5)+(u32)(1)));}
L17:{W(6,L8(c,(u32)R(5)+(u32)(1)));}
L18:{W(2,X32((u32)R(6)+(u32)(-64)));}
L19:{W(2,R(2)&255ull);}
L20:{W(2,R(2)<(u64)(s64)(189));}
L21:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(7,R(0)+R(0)); if(b){goto L26;}goto L23;}
L22:{W(7,R(0)+R(0));}
L23:{W(2,R(6)^127ull);}
L24:{W(7,R(3)+R(0));}
L25:{if(R(2)==0){W(7,R(0));}}
L26:{int b=R(7)!=R(0);if(++c->n>c->lim)return 1;if(b){S8(c,(u32)R(8)+(u32)(1),R(6)); goto L31;}goto L28;}
L27:{S8(c,(u32)R(8)+(u32)(1),R(6));}
L28:{S8(c,(u32)R(8)+(u32)(0),R(0));}
L29:{W(2,X32((u32)R(0)+(u32)(-1)));return 0;}
L30:{W(2,X32((u32)R(0)+(u32)(-1)));}
L31:{W(5,X32((u32)R(5)+(u32)(1)));}
L32:{W(8,X32((u32)R(8)+(u32)(1)));}
L33:{W(9,X32((u32)R(9)+(u32)(1)));}
L34:{W(5,X32((u32)R(5)+(u32)(1)));}
L35:{W(8,X32((u32)R(8)+(u32)(1)));}
L36:{W(2,L8(c,(u32)R(5)+(u32)(0)));}
L37:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(9,X32((u32)R(9)+(u32)(1))); if(b){goto L6;}goto L39;}
L38:{W(9,X32((u32)R(9)+(u32)(1)));}
L39:{W(3,X32((u32)R(4)+(u32)R(9)));}
L40:{W(2,R(9)+R(0));}
L41:{S8(c,(u32)R(3)+(u32)(0),R(0));return 0;}
L42:{S8(c,(u32)R(3)+(u32)(0),R(0));}
L43:{;}
return fn_003B4D10(c);
}
EXPORT int fn_003B4D10(Ctx*c){c->cur=0x3b4d10u;fcnt[(0x3b4d10u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_003B4D18(c);
}
EXPORT int fn_003B4D18(Ctx*c){c->cur=0x3b4d18u;fcnt[(0x3b4d18u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(6,X32((u32)R(0)+(u32)(1)));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(16,R(4)+R(0));}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(4,X32((u32)R(0)+(u32)(42)));}
L8:{W(5,X32((u32)R(0)+(u32)(63)));}
L9:{;}
L10:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(0)));}
L11:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0))); if(b){goto L16;}goto L13;}
L12:{W(3,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0)));}
L13:{W(2,R(0)+R(0));}
L14:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(3)==0){W(2,R(6));} if(b){goto L47;}goto L16;}
L15:{if(R(3)==0){W(2,R(6));}}
L16:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L22;}goto L18;}
L17:{;}
L18:{int b=R(2)==R(4);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L24;}goto L20;}
L19:{W(2,R(0)+R(0));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L48;}goto L22;}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{int b=R(2)!=R(4);if(++c->n>c->lim)return 1;; if(b){goto L39;}goto L24;}
L23:{;}
L24:{W(17,X32((u32)R(17)+(u32)(1)));}
L25:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(0)));}
L26:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L30;}goto L28;}
L27:{W(4,R(16)+R(0));}
L28:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L47;}goto L30;}
L29:{W(2,X32((u32)R(0)+(u32)(1)));}
L30:{if(++c->n>c->lim)return 1;W(31,0x3b4d98u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003B4D18(c);if(e||(u32)R(31)!=0x3b4d98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(5,R(17)+R(0));}
L32:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L47;}goto L34;}
L33:{W(2,X32((u32)R(0)+(u32)(1)));}
L34:{W(2,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0)));}
L35:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L46;}goto L37;}
L36:{W(16,X32((u32)R(16)+(u32)(1)));}
L37:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L30;}goto L39;}
L38:{W(4,R(16)+R(0));}
L39:{int b=R(2)==R(5);if(++c->n>c->lim)return 1;if(b){W(17,X32((u32)R(17)+(u32)(1))); goto L44;}goto L41;}
L40:{W(17,X32((u32)R(17)+(u32)(1)));}
L41:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L47;}goto L43;}
L42:{W(2,R(0)+R(0));}
L43:{W(17,X32((u32)R(17)+(u32)(1)));}
L44:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L10;}goto L46;}
L45:{W(16,X32((u32)R(16)+(u32)(1)));}
L46:{W(2,R(0)+R(0));}
L47:{LQ(c,(u32)R(29)+(u32)(32),16);}
L48:{LQ(c,(u32)R(29)+(u32)(16),17);}
L49:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L50:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L51:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B4DE8(c);
RES:switch((u32)R(31)){case 0x3b4d4cu:goto L13;case 0x3b4d58u:goto L16;case 0x3b4d60u:goto L18;case 0x3b4d68u:goto L20;case 0x3b4d70u:goto L22;case 0x3b4d78u:goto L24;case 0x3b4d88u:goto L28;case 0x3b4d90u:goto L30;case 0x3b4d98u:goto L32;case 0x3b4da0u:goto L34;case 0x3b4dacu:goto L37;case 0x3b4db4u:goto L39;case 0x3b4dbcu:goto L41;case 0x3b4dc4u:goto L43;case 0x3b4dd0u:goto L46;case 0x3b4de8u:return fn_003B4DE8(c);}return 9;}
EXPORT int fn_003B4DE8(Ctx*c){c->cur=0x3b4de8u;fcnt[(0x3b4de8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L67;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3b4e08u);W(16,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_004F47F8(c);if(e||(u32)R(31)!=0x3b4e08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(16,R(17)+R(0));}
L8:{W(2,X32((u32)R(17)+(u32)R(2)));}
L9:{W(8,X32((u32)R(2)+(u32)(1)));}
L10:{W(2,R(17)<R(8));}
L11:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,R(17)+R(0)); if(b){goto L67;}goto L13;}
L12:{W(3,R(17)+R(0));}
L13:{W(11,X32((u32)R(0)+(u32)(46)));}
L14:{W(10,X32((u32)R(17)+(u32)(2)));}
L15:{W(7,X32((u32)R(0)+(u32)(92)));}
L16:{W(6,X32((u32)R(0)+(u32)(47)));}
L17:{W(9,X32((u32)R(0)+(u32)(46)));}
L18:{W(2,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0)));}
L19:{;}
L20:{int b=R(2)!=R(11);if(++c->n>c->lim)return 1;W(5,L8(c,(u32)R(16)+(u32)(0))); if(b){goto L61;}goto L22;}
L21:{W(5,L8(c,(u32)R(16)+(u32)(0)));}
L22:{W(4,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(1)));}
L23:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;W(2,R(3)<R(10)); if(b){goto L48;}goto L25;}
L24:{W(2,R(3)<R(10));}
L25:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S8(c,(u32)R(3)+(u32)(0),R(9)); goto L45;}goto L27;}
L26:{S8(c,(u32)R(3)+(u32)(0),R(9));}
L27:{W(5,X32((u32)R(3)+(u32)(-32768)));}
L28:{W(2,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(32766)));}
L29:{int b=R(2)==R(4);if(++c->n>c->lim)return 1;if(b){S8(c,(u32)R(3)+(u32)(0),R(9)); goto L45;}goto L31;}
L30:{S8(c,(u32)R(3)+(u32)(0),R(9));}
L31:{W(2,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(32765)));}
L32:{int b=R(2)==R(4);if(++c->n>c->lim)return 1;if(b){S8(c,(u32)R(3)+(u32)(0),R(9)); goto L45;}goto L34;}
L33:{S8(c,(u32)R(3)+(u32)(0),R(9));}
L34:{W(3,X32((u32)R(3)+(u32)(-2)));}
L35:{;}
L36:{W(2,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(0)));}
L37:{int b=R(2)==R(7);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(2))); goto L64;}goto L39;}
L38:{W(16,X32((u32)R(16)+(u32)(2)));}
L39:{int b=R(2)==R(6);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(2))); goto L64;}goto L41;}
L40:{W(16,X32((u32)R(16)+(u32)(2)));}
L41:{int b=R(3)!=R(17);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)(-1))); goto L36;}goto L43;}
L42:{W(3,X32((u32)R(3)+(u32)(-1)));}
L43:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L52;}goto L45;}
L44:{W(16,X32((u32)R(16)+(u32)(1)));}
L45:{S8(c,(u32)R(3)+(u32)(1),R(9));}
L46:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(2))); if(b){goto L52;}goto L48;}
L47:{W(3,X32((u32)R(3)+(u32)(2)));}
L48:{int b=R(4)==R(7);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(2))); goto L64;}goto L50;}
L49:{W(16,X32((u32)R(16)+(u32)(2)));}
L50:{int b=R(4)!=R(6);if(++c->n>c->lim)return 1;; if(b){goto L54;}goto L52;}
L51:{;}
L52:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(2))); if(b){goto L64;}goto L54;}
L53:{W(16,X32((u32)R(16)+(u32)(2)));}
L54:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;if(b){S8(c,(u32)R(3)+(u32)(0),R(5)); goto L62;}goto L56;}
L55:{S8(c,(u32)R(3)+(u32)(0),R(5));}
L56:{W(2,R(17)<R(3));}
L57:{W(16,X32((u32)R(16)+(u32)(2)));}
L58:{W(3,X32((u32)R(3)-(u32)R(2)));}
L59:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(3)+(u32)(0),R(0)); if(b){goto L64;}goto L61;}
L60:{S8(c,(u32)R(3)+(u32)(0),R(0));}
L61:{S8(c,(u32)R(3)+(u32)(0),R(5));}
L62:{W(16,X32((u32)R(16)+(u32)(1)));}
L63:{W(3,X32((u32)R(3)+(u32)(1)));}
L64:{W(2,R(16)<R(8));}
L65:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0))); goto L20;}goto L67;}
L66:{W(2,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0)));}
L67:{W(2,R(17)+R(0));}
L68:{LQ(c,(u32)R(29)+(u32)(32),16);}
L69:{LQ(c,(u32)R(29)+(u32)(16),17);}
L70:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L71:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L72:{W(29,X32((u32)R(29)+(u32)(48)));}
L73:{;}
return fn_003B4F10(c);
RES:switch((u32)R(31)){case 0x3b4e00u:goto L6;case 0x3b4e08u:goto L8;case 0x3b4e1cu:goto L13;case 0x3b4e40u:goto L22;case 0x3b4e4cu:goto L25;case 0x3b4e54u:goto L27;case 0x3b4e64u:goto L31;case 0x3b4e70u:goto L34;case 0x3b4e84u:goto L39;case 0x3b4e8cu:goto L41;case 0x3b4e94u:goto L43;case 0x3b4e9cu:goto L45;case 0x3b4ea8u:goto L48;case 0x3b4eb0u:goto L50;case 0x3b4eb8u:goto L52;case 0x3b4ec0u:goto L54;case 0x3b4ec8u:goto L56;case 0x3b4edcu:goto L61;case 0x3b4ef4u:goto L67;case 0x3b4f0cu:goto L73;}return 9;}
EXPORT int fn_003B4F10(Ctx*c){c->cur=0x3b4f10u;fcnt[(0x3b4f10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(120),R(7));}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{S64(c,(u32)R(29)+(u32)(128),R(8));}
L8:{S64(c,(u32)R(29)+(u32)(136),R(9));}
L9:{W(7,X32((u32)R(29)+(u32)(120)));}
L10:{S64(c,(u32)R(29)+(u32)(144),R(10));}
L11:{S64(c,(u32)R(29)+(u32)(152),R(11));}
L12:{S32(c,(u32)R(29)+(u32)(104),c->f[12]);}
L13:{S32(c,(u32)R(29)+(u32)(108),c->f[14]);}
L14:{S32(c,(u32)R(29)+(u32)(112),c->f[16]);}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b4f54u);S32(c,(u32)R(29)+(u32)(116),c->f[18]); {u32 s=(u32)R(29);int e=fn_004F6F40(c);if(e||(u32)R(31)!=0x3b4f54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{S32(c,(u32)R(29)+(u32)(116),c->f[18]);}
L17:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(3,R(2)+R(0)); if(b){goto L21;}goto L19;}
L18:{W(3,R(2)+R(0));}
L19:{W(2,X32((u32)R(16)+(u32)R(17)));}
L20:{S8(c,(u32)R(2)+(u32)(-1),R(0));}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{W(2,R(3)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(16),17);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(160)));}
L27:{;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
L30:{S8(c,(u32)R(3)+(u32)(0),R(0));}
L31:{;}
L32:{W(29,X32((u32)R(29)+(u32)(64)));}
L33:{;}
return fn_003B4F98(c);
RES:switch((u32)R(31)){case 0x3b4f54u:goto L17;case 0x3b4f5cu:goto L19;case 0x3b4f7cu:goto L27;}return 9;}
EXPORT int fn_003B4F98(Ctx*c){c->cur=0x3b4f98u;fcnt[(0x3b4f98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-320)));}
L1:{SQ(c,(u32)R(29)+(u32)(304),16);}
L2:{SQ(c,(u32)R(29)+(u32)(288),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(272),18);}
L5:{S64(c,(u32)R(29)+(u32)(256),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3b4fb8u);W(4,X32(L32(c,(u32)R(16)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_00497338(c);if(e||(u32)R(31)!=0x3b4fb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32(L32(c,(u32)R(16)+(u32)(52))));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(44))));}
L9:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(6,R(0)+R(0)); if(b){goto L64;}goto L11;}
L10:{W(6,R(0)+R(0));}
L11:{W(18,X32((u32)R(0)+(u32)(32)));}
L12:{W(7,X32(L32(c,(u32)R(16)+(u32)(40))));}
L13:{;}
L14:{W(4,R(0)+R(0));}
L15:{int b=(s64)R(7)<=0;if(++c->n>c->lim)return 1;W(17,X32((u32)R(6)+(u32)(1))); if(b){goto L33;}goto L17;}
L16:{W(17,X32((u32)R(6)+(u32)(1)));}
L17:{W(8,X32(L32(c,(u32)R(16)+(u32)(20))));}
L18:{muls(c,(u32)R(7),(u32)R(6));W(3,c->lo);}
L19:{W(2,X32((u32)R(3)+(u32)R(4)));}
L20:{W(2,X32((u32)R(8)+(u32)R(2)));}
L21:{W(5,(u64)(s64)(s8)L8(c,(u32)R(2)+(u32)(0)));}
L22:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,R(5)&128ull); if(b){goto L26;}goto L24;}
L23:{W(2,R(5)&128ull);}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(29)+(u32)R(4))); if(b){goto L28;}goto L26;}
L25:{W(3,X32((u32)R(29)+(u32)R(4)));}
L26:{W(5,X32((u32)R(0)+(u32)(32)));}
L27:{W(3,X32((u32)R(29)+(u32)R(4)));}
L28:{W(7,X32(L32(c,(u32)R(16)+(u32)(40))));}
L29:{W(4,X32((u32)R(4)+(u32)(1)));}
L30:{W(2,(s64)R(4)<(s64)R(7));}
L31:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(3)+(u32)(0),R(5)); if(b){goto L18;}goto L33;}
L32:{S8(c,(u32)R(3)+(u32)(0),R(5));}
L33:{W(2,X32(L32(c,(u32)R(16)+(u32)(40))));}
L34:{W(3,X32((u32)R(29)+(u32)R(2)));}
L35:{W(4,X32((u32)R(2)+(u32)(-1)));}
L36:{S8(c,(u32)R(3)+(u32)(0),R(0));}
L37:{W(5,X32((u32)R(29)+(u32)R(4)));}
L38:{W(2,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(0)));}
L39:{int b=R(2)!=R(18);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(52)))); goto L54;}goto L41;}
L40:{W(4,X32(L32(c,(u32)R(16)+(u32)(52))));}
L41:{int b=(s64)R(4)<0;if(++c->n>c->lim)return 1;W(7,X32((u32)R(0)+(u32)(32))); if(b){goto L53;}goto L43;}
L42:{W(7,X32((u32)R(0)+(u32)(32)));}
L43:{W(3,R(5)+R(0));}
L44:{S8(c,(u32)R(5)+(u32)(0),R(0));}
L45:{;}
L46:{W(3,X32((u32)R(3)+(u32)(-1)));}
L47:{W(4,X32((u32)R(4)+(u32)(-1)));}
L48:{W(2,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(0)));}
L49:{int b=R(2)!=R(7);if(++c->n>c->lim)return 1;W(5,R(3)+R(0)); if(b){goto L53;}goto L51;}
L50:{W(5,R(3)+R(0));}
L51:{int b=(s64)R(4)>=0;if(++c->n>c->lim)return 1;if(b){S8(c,(u32)R(5)+(u32)(0),R(0)); goto L46;}goto L53;}
L52:{S8(c,(u32)R(5)+(u32)(0),R(0));}
L53:{W(4,X32(L32(c,(u32)R(16)+(u32)(52))));}
L54:{if(++c->n>c->lim)return 1;W(31,0x3b5078u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00497600(c);if(e||(u32)R(31)!=0x3b5078u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(5,R(0)+R(0));}
L56:{W(4,X32(L32(c,(u32)R(16)+(u32)(52))));}
L57:{if(++c->n>c->lim)return 1;W(31,0x3b5084u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_004973A8(c);if(e||(u32)R(31)!=0x3b5084u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L59;}
L58:{W(5,R(29)+R(0));}
L59:{W(3,X32(L32(c,(u32)R(16)+(u32)(44))));}
L60:{W(6,R(17)+R(0));}
L61:{W(3,(s64)R(6)<(s64)R(3));}
L62:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(7,X32(L32(c,(u32)R(16)+(u32)(40)))); goto L14;}goto L64;}
L63:{W(7,X32(L32(c,(u32)R(16)+(u32)(40))));}
L64:{if(++c->n>c->lim)return 1;W(31,0x3b50a0u);W(4,X32(L32(c,(u32)R(16)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_00497188(c);if(e||(u32)R(31)!=0x3b50a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{W(4,X32(L32(c,(u32)R(16)+(u32)(52))));}
L66:{if(++c->n>c->lim)return 1;W(31,0x3b50a8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B5510(c);if(e||(u32)R(31)!=0x3b50a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L68;}
L67:{W(4,R(16)+R(0));}
L68:{LQ(c,(u32)R(29)+(u32)(304),16);}
L69:{LQ(c,(u32)R(29)+(u32)(288),17);}
L70:{LQ(c,(u32)R(29)+(u32)(272),18);}
L71:{W(31,L64(c,(u32)R(29)+(u32)(256)));}
L72:{W(29,X32((u32)R(29)+(u32)(320)));return 0;}
L73:{W(29,X32((u32)R(29)+(u32)(320)));}
return fn_003B50C0(c);
RES:switch((u32)R(31)){case 0x3b4fb8u:goto L8;case 0x3b4fc4u:goto L11;case 0x3b4fdcu:goto L17;case 0x3b4ff8u:goto L24;case 0x3b5000u:goto L26;case 0x3b501cu:goto L33;case 0x3b503cu:goto L41;case 0x3b5044u:goto L43;case 0x3b5064u:goto L51;case 0x3b506cu:goto L53;case 0x3b5078u:goto L56;case 0x3b5084u:goto L59;case 0x3b5098u:goto L64;case 0x3b50a0u:goto L66;case 0x3b50a8u:goto L68;case 0x3b50c0u:return fn_003B50C0(c);}return 9;}
EXPORT int fn_003B50C0(Ctx*c){c->cur=0x3b50c0u;fcnt[(0x3b50c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-8352)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(8336),16);}
L3:{W(3,X32((u32)R(2)+(u32)(-6440)));}
L4:{SQ(c,(u32)R(29)+(u32)(8320),17);}
L5:{S64(c,(u32)R(29)+(u32)(8304),R(31));}
L6:{W(17,R(4)+R(0));}
L7:{W(4,L64(c,(u32)R(2)+(u32)(-6440)));}
L8:{W(5,L64(c,(u32)R(3)+(u32)(8)));}
L9:{S64(c,(u32)R(29)+(u32)(8288),R(4));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b50f0u);S64(c,(u32)R(29)+(u32)(8296),R(5)); {u32 s=(u32)R(29);int e=fn_00496F18(c);if(e||(u32)R(31)!=0x3b50f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S64(c,(u32)R(29)+(u32)(8296),R(5));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b50f8u);; {u32 s=(u32)R(29);int e=fn_00496B68(c);if(e||(u32)R(31)!=0x3b50f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{;}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b5100u);; {u32 s=(u32)R(29);int e=fn_00495410(c);if(e||(u32)R(31)!=0x3b5100u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{;}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b5108u);W(4,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00496708(c);if(e||(u32)R(31)!=0x3b5108u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(0)+(u32)(1)));}
L18:{W(4,R(29)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3b5114u);W(5,X32((u32)R(29)+(u32)(64))); {u32 s=(u32)R(29);int e=fn_00498370(c);if(e||(u32)R(31)!=0x3b5114u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(29)+(u32)(64)));}
L21:{W(4,X32((u32)R(29)+(u32)(32)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3b5120u);W(5,X32((u32)R(29)+(u32)(4160))); {u32 s=(u32)R(29);int e=fn_00498370(c);if(e||(u32)R(31)!=0x3b5120u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(5,X32((u32)R(29)+(u32)(4160)));}
L24:{W(16,X32((u32)R(29)+(u32)(8256)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b512cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004969C0(c);if(e||(u32)R(31)!=0x3b512cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{W(3,X32((u32)R(0)+(u32)(2)));}
L28:{W(4,R(16)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3b513cu);S16(c,(u32)R(29)+(u32)(8262),R(3)); {u32 s=(u32)R(29);int e=fn_004967E8(c);if(e||(u32)R(31)!=0x3b513cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{S16(c,(u32)R(29)+(u32)(8262),R(3));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3b5144u);W(4,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_004966E0(c);if(e||(u32)R(31)!=0x3b5144u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32((u32)R(0)+(u32)(1)));}
L33:{W(16,R(2)+R(0));}
L34:{W(4,R(0)+R(0));}
L35:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L36:{W(5,X32((u32)R(0)+(u32)(1)));}
L37:{W(6,X32((u32)R(0)+(u32)(2)));}
L38:{W(7,X32((u32)R(0)+(u32)(1)));}
L39:{W(2,R(2)|64ull);}
L40:{if(++c->n>c->lim)return 1;W(31,0x3b5168u);S32(c,(u32)R(16)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_00495270(c);if(e||(u32)R(31)!=0x3b5168u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L42:{W(8,X32((u32)R(0)+(u32)(2)));}
L43:{W(9,X32((u32)R(0)+(u32)(49)));}
L44:{W(10,X32((u32)R(0)+(u32)(1)));}
L45:{W(6,X32((u32)R(0)+(u32)(512)));}
L46:{W(7,X32((u32)R(0)+(u32)(224)));}
L47:{W(5,R(0)+R(0));}
L48:{if(++c->n>c->lim)return 1;W(31,0x3b5188u);W(4,X32((u32)R(17)+(u32)(64))); {u32 s=(u32)R(29);int e=fn_00495478(c);if(e||(u32)R(31)!=0x3b5188u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(4,X32((u32)R(17)+(u32)(64)));}
L50:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L51:{W(4,R(0)+R(0));}
L52:{W(5,L8(c,(u32)R(17)+(u32)(24)));}
L53:{W(3,X32((u32)R(2)>>8));}
L54:{W(2,X32((u32)R(2)>>16));}
L55:{S8(c,(u32)R(17)+(u32)(561),R(3));}
L56:{S8(c,(u32)R(17)+(u32)(321),R(3));}
L57:{S8(c,(u32)R(17)+(u32)(560),R(2));}
L58:{S8(c,(u32)R(17)+(u32)(320),R(2));}
L59:{S8(c,(u32)R(17)+(u32)(562),R(5));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3b51b8u);S8(c,(u32)R(17)+(u32)(322),R(5)); {u32 s=(u32)R(29);int e=fn_004E6C20(c);if(e||(u32)R(31)!=0x3b51b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{S8(c,(u32)R(17)+(u32)(322),R(5));}
L62:{if(++c->n>c->lim)return 1;W(31,0x3b51c0u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00498380(c);if(e||(u32)R(31)!=0x3b51c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(4,R(29)+R(0));}
L64:{W(4,R(29)+R(0));}
L65:{if(++c->n>c->lim)return 1;W(31,0x3b51ccu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004983E8(c);if(e||(u32)R(31)!=0x3b51ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L67;}
L66:{W(5,R(0)+R(0));}
L67:{W(4,R(29)+R(0));}
L68:{if(++c->n>c->lim)return 1;W(31,0x3b51d8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00498498(c);if(e||(u32)R(31)!=0x3b51d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{W(5,R(0)+R(0));}
L70:{LQ(c,(u32)R(29)+(u32)(8288),5);}
L71:{if(++c->n>c->lim)return 1;W(31,0x3b51e4u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00498520(c);if(e||(u32)R(31)!=0x3b51e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L73;}
L72:{W(4,R(29)+R(0));}
L73:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L74:{if(++c->n>c->lim)return 1;W(31,0x3b51f0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00495B20(c);if(e||(u32)R(31)!=0x3b51f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L76;}
L75:{W(5,R(0)+R(0));}
L76:{W(4,R(29)+R(0));}
L77:{if(++c->n>c->lim)return 1;W(31,0x3b51fcu);W(5,X32((u32)R(2)<<2)); {u32 s=(u32)R(29);int e=fn_004985E0(c);if(e||(u32)R(31)!=0x3b51fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L79;}
L78:{W(5,X32((u32)R(2)<<2));}
L79:{if(++c->n>c->lim)return 1;W(31,0x3b5204u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00498538(c);if(e||(u32)R(31)!=0x3b5204u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L81;}
L80:{W(4,R(29)+R(0));}
L81:{if(++c->n>c->lim)return 1;W(31,0x3b520cu);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_004984F0(c);if(e||(u32)R(31)!=0x3b520cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L83;}
L82:{W(4,R(29)+R(0));}
L83:{W(4,R(29)+R(0));}
L84:{if(++c->n>c->lim)return 1;W(31,0x3b5218u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00498440(c);if(e||(u32)R(31)!=0x3b5218u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L86;}
L85:{W(5,R(0)+R(0));}
L86:{if(++c->n>c->lim)return 1;W(31,0x3b5220u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00498390(c);if(e||(u32)R(31)!=0x3b5220u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L88;}
L87:{W(4,R(29)+R(0));}
L88:{if(++c->n>c->lim)return 1;W(31,0x3b5228u);W(4,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00495770(c);if(e||(u32)R(31)!=0x3b5228u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L90;}
L89:{W(4,R(0)+R(0));}
L90:{if(++c->n>c->lim)return 1;W(31,0x3b5230u);W(4,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004E6C20(c);if(e||(u32)R(31)!=0x3b5230u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L92;}
L91:{W(4,R(0)+R(0));}
L92:{W(5,X32(L32(c,(u32)R(29)+(u32)(4))));}
L93:{if(++c->n>c->lim)return 1;W(31,0x3b523cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00496A00(c);if(e||(u32)R(31)!=0x3b523cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L95;}
L94:{W(4,R(16)+R(0));}
L95:{W(4,R(0)+R(0));}
L96:{if(++c->n>c->lim)return 1;W(31,0x3b5248u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00495808(c);if(e||(u32)R(31)!=0x3b5248u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L98;}
L97:{W(5,R(0)+R(0));}
L98:{if(++c->n>c->lim)return 1;W(31,0x3b5250u);W(4,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00495770(c);if(e||(u32)R(31)!=0x3b5250u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L100;}
L99:{W(4,R(0)+R(0));}
L100:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(8304))); if(b){goto L98;}goto L102;}
L101:{W(31,L64(c,(u32)R(29)+(u32)(8304)));}
L102:{LQ(c,(u32)R(29)+(u32)(8336),16);}
L103:{LQ(c,(u32)R(29)+(u32)(8320),17);}
L104:{W(29,X32((u32)R(29)+(u32)(8352)));return 0;}
L105:{W(29,X32((u32)R(29)+(u32)(8352)));}
return fn_003B5268(c);
RES:switch((u32)R(31)){case 0x3b50f0u:goto L12;case 0x3b50f8u:goto L14;case 0x3b5100u:goto L16;case 0x3b5108u:goto L18;case 0x3b5114u:goto L21;case 0x3b5120u:goto L24;case 0x3b512cu:goto L27;case 0x3b513cu:goto L31;case 0x3b5144u:goto L33;case 0x3b5168u:goto L42;case 0x3b5188u:goto L50;case 0x3b51b8u:goto L62;case 0x3b51c0u:goto L64;case 0x3b51ccu:goto L67;case 0x3b51d8u:goto L70;case 0x3b51e4u:goto L73;case 0x3b51f0u:goto L76;case 0x3b51fcu:goto L79;case 0x3b5204u:goto L81;case 0x3b520cu:goto L83;case 0x3b5218u:goto L86;case 0x3b5220u:goto L88;case 0x3b5228u:goto L90;case 0x3b5230u:goto L92;case 0x3b523cu:goto L95;case 0x3b5248u:goto L98;case 0x3b5250u:goto L100;case 0x3b5258u:goto L102;case 0x3b5268u:return fn_003B5268(c);}return 9;}
EXPORT int fn_003B5268(Ctx*c){c->cur=0x3b5268u;fcnt[(0x3b5268u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,R(0)|65535ull);}
L2:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L17;}goto L4;}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5e0000u)); if(b){goto L8;}goto L6;}
L5:{W(2,X32(0x5e0000u));}
L6:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(5280),R(0)); if(b){goto L17;}goto L8;}
L7:{S32(c,(u32)R(2)+(u32)(5280),R(0));}
L8:{W(5,X32(L32(c,(u32)R(2)+(u32)(5280))));}
L9:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L18;}goto L11;}
L10:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L11:{S32(c,(u32)R(2)+(u32)(5280),R(0));}
L12:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b52acu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b52acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(5)+(u32)R(4)));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003B52B8(c);
RES:switch((u32)R(31)){case 0x3b5278u:goto L4;case 0x3b5280u:goto L6;case 0x3b5288u:goto L8;case 0x3b5294u:goto L11;case 0x3b52acu:goto L17;case 0x3b52b8u:return fn_003B52B8(c);}return 9;}
EXPORT int fn_003B52B8(Ctx*c){c->cur=0x3b52b8u;fcnt[(0x3b52b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(3,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{W(2,X32((u32)R(2)+(u32)(-6424)));}
L9:{W(3,X32((u32)R(3)+(u32)(-6400)));}
L10:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L11:{S32(c,(u32)R(17)+(u32)(0),R(3));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b52f0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BBE98(c);if(e||(u32)R(31)!=0x3b52f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(0)+R(0));}
L14:{W(16,R(16)&1ull);}
L15:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L20;}goto L17;}
L16:{W(2,X32(0x520000u));}
L17:{W(5,R(17)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3b5308u);W(4,X32(L32(c,(u32)R(2)+(u32)(-4112)))); {u32 s=(u32)R(29);int e=fn_003A3B40(c);if(e||(u32)R(31)!=0x3b5308u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4112))));}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003B5320(c);
RES:switch((u32)R(31)){case 0x3b52f0u:goto L14;case 0x3b52fcu:goto L17;case 0x3b5308u:goto L20;case 0x3b531cu:goto L25;}return 9;}
EXPORT int fn_003B5320(Ctx*c){c->cur=0x3b5320u;fcnt[(0x3b5320u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(7864))));}
L4:{W(16,X32((u32)R(3)+(u32)(7864)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L16;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b5344u);; {u32 s=(u32)R(29);int e=fn_003BBDC8(c);if(e||(u32)R(31)!=0x3b5344u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x590000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-6248)));}
L12:{W(6,X32((u32)R(6)+(u32)(-6224)));}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b5360u);W(7,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00502928(c);if(e||(u32)R(31)!=0x3b5360u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(7,X32((u32)R(0)+(u32)(1)));}
L16:{W(2,R(16)+R(0));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(64)));}
L23:{;}
L24:{W(29,X32((u32)R(29)+(u32)(32)));}
L25:{;}
L26:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L27:{;}
return fn_003B5390(c);
RES:switch((u32)R(31)){case 0x3b533cu:goto L7;case 0x3b5344u:goto L9;case 0x3b5360u:goto L16;case 0x3b5374u:goto L21;}return 9;}
EXPORT int fn_003B5390(Ctx*c){c->cur=0x3b5390u;fcnt[(0x3b5390u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(4,X32((u32)R(0)+(u32)(26)));}
L4:{W(3,X32((u32)R(0)+(u32)(62)));}
L5:{S32(c,(u32)R(2)+(u32)(44),R(4));}
L6:{S32(c,(u32)R(2)+(u32)(40),R(3));}
L7:{W(4,R(2)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3b53b8u);S32(c,(u32)R(2)+(u32)(52),R(0)); {u32 s=(u32)R(29);int e=fn_003BBF00(c);if(e||(u32)R(31)!=0x3b53b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{S32(c,(u32)R(2)+(u32)(52),R(0));}
L10:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L11:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
return fn_003B53C8(c);
RES:switch((u32)R(31)){case 0x3b53b8u:goto L10;case 0x3b53c4u:goto L13;}return 9;}
EXPORT int fn_003B53C8(Ctx*c){c->cur=0x3b53c8u;fcnt[(0x3b53c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b53d8u);; {u32 s=(u32)R(29);int e=fn_003BBF88(c);if(e||(u32)R(31)!=0x3b53d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003B53E8(c);
RES:switch((u32)R(31)){case 0x3b53d8u:goto L4;case 0x3b53e4u:goto L7;}return 9;}
EXPORT int fn_003B53E8(Ctx*c){c->cur=0x3b53e8u;fcnt[(0x3b53e8u-0x100000u)>>2]++;
L0:{W(3,R(5)+R(0));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,R(4)+R(0));}
L4:{W(6,X32((u32)R(3)>>16));}
L5:{W(7,X32((u32)R(3)>>8));}
L6:{S8(c,(u32)R(2)+(u32)(560),R(6));}
L7:{S8(c,(u32)R(2)+(u32)(561),R(7));}
L8:{S8(c,(u32)R(2)+(u32)(320),R(6));}
L9:{S8(c,(u32)R(2)+(u32)(321),R(7));}
L10:{S8(c,(u32)R(2)+(u32)(322),R(3));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3b541cu);S8(c,(u32)R(2)+(u32)(562),R(3)); {u32 s=(u32)R(29);int e=fn_003BC008(c);if(e||(u32)R(31)!=0x3b541cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S8(c,(u32)R(2)+(u32)(562),R(3));}
L13:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L14:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003B5428(c);
RES:switch((u32)R(31)){case 0x3b541cu:goto L13;case 0x3b5428u:return fn_003B5428(c);}return 9;}
EXPORT int fn_003B5428(Ctx*c){c->cur=0x3b5428u;fcnt[(0x3b5428u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(4)+R(0));}
L6:{W(6,X32((u32)R(16)>>16));}
L7:{W(7,X32((u32)R(16)>>8));}
L8:{W(4,X32(L32(c,(u32)R(17)+(u32)(52))));}
L9:{W(8,R(16)&255ull);}
L10:{W(6,R(6)&255ull);}
L11:{W(7,R(7)&255ull);}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b5460u);W(5,X32((u32)R(0)+(u32)(7))); {u32 s=(u32)R(29);int e=fn_00497390(c);if(e||(u32)R(31)!=0x3b5460u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(0)+(u32)(7)));}
L14:{W(4,R(17)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b546cu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC028(c);if(e||(u32)R(31)!=0x3b546cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(16)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B5480(c);
RES:switch((u32)R(31)){case 0x3b5460u:goto L14;case 0x3b546cu:goto L17;case 0x3b5480u:return fn_003B5480(c);}return 9;}
EXPORT int fn_003B5480(Ctx*c){c->cur=0x3b5480u;fcnt[(0x3b5480u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b5494u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003B50C0(c);if(e||(u32)R(31)!=0x3b5494u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b549cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B5510(c);if(e||(u32)R(31)!=0x3b549cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,R(16)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b54a4u);; {u32 s=(u32)R(29);int e=fn_00497010(c);if(e||(u32)R(31)!=0x3b54a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(4,X32((u32)R(0)+(u32)(28800)));}
L10:{W(5,X32((u32)R(0)+(u32)(31104)));}
L11:{W(6,X32((u32)R(0)+(u32)(64)));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b54b8u);W(7,X32((u32)R(0)+(u32)(26))); {u32 s=(u32)R(29);int e=fn_00497048(c);if(e||(u32)R(31)!=0x3b54b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(7,X32((u32)R(0)+(u32)(26)));}
L14:{W(8,L8(c,(u32)R(16)+(u32)(28)));}
L15:{W(4,R(2)+R(0));}
L16:{W(6,L8(c,(u32)R(16)+(u32)(30)));}
L17:{W(5,X32((u32)R(0)+(u32)(7)));}
L18:{W(7,L8(c,(u32)R(16)+(u32)(29)));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3b54d4u);S32(c,(u32)R(16)+(u32)(52),R(2)); {u32 s=(u32)R(29);int e=fn_00497390(c);if(e||(u32)R(31)!=0x3b54d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{S32(c,(u32)R(16)+(u32)(52),R(2));}
L21:{LQ(c,(u32)R(29)+(u32)(16),16);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(32)));}
L25:{;}
return fn_003B54E8(c);
RES:switch((u32)R(31)){case 0x3b5494u:goto L5;case 0x3b549cu:goto L7;case 0x3b54a4u:goto L9;case 0x3b54b8u:goto L14;case 0x3b54d4u:goto L21;case 0x3b54e4u:goto L25;}return 9;}
EXPORT int fn_003B54E8(Ctx*c){c->cur=0x3b54e8u;fcnt[(0x3b54e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b54f8u);W(4,X32(L32(c,(u32)R(4)+(u32)(52)))); {u32 s=(u32)R(29);int e=fn_00497148(c);if(e||(u32)R(31)!=0x3b54f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(52))));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3b5500u);W(4,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004E6C20(c);if(e||(u32)R(31)!=0x3b5500u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(0)+R(0));}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_003B5510(c);
RES:switch((u32)R(31)){case 0x3b54f8u:goto L4;case 0x3b5500u:goto L6;case 0x3b550cu:goto L9;}return 9;}
EXPORT int fn_003B5510(Ctx*c){c->cur=0x3b5510u;fcnt[(0x3b5510u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(4,X32((u32)R(16)+(u32)(64)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b552cu);W(5,X32(L32(c,(u32)R(16)+(u32)(48)))); {u32 s=(u32)R(29);int e=fn_00495710(c);if(e||(u32)R(31)!=0x3b552cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(5,X32(L32(c,(u32)R(16)+(u32)(48))));}
L7:{W(3,X32(L32(c,(u32)R(16)+(u32)(48))));}
L8:{W(4,R(0)+R(0));}
L9:{W(3,X32((u32)R(3)+(u32)(1)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b5540u);S32(c,(u32)R(16)+(u32)(48),R(3)); {u32 s=(u32)R(29);int e=fn_00495770(c);if(e||(u32)R(31)!=0x3b5540u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(48),R(3));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b5548u);W(4,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004E6C20(c);if(e||(u32)R(31)!=0x3b5548u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(0)+R(0));}
L14:{W(4,R(0)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b5554u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00495808(c);if(e||(u32)R(31)!=0x3b5554u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003B5568(c);
RES:switch((u32)R(31)){case 0x3b552cu:goto L7;case 0x3b5540u:goto L12;case 0x3b5548u:goto L14;case 0x3b5554u:goto L17;case 0x3b5564u:goto L21;}return 9;}
EXPORT int fn_003B5568(Ctx*c){c->cur=0x3b5568u;fcnt[(0x3b5568u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b557cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003B5268(c);if(e||(u32)R(31)!=0x3b557cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003B5588(c);
RES:switch((u32)R(31)){case 0x3b557cu:goto L5;case 0x3b5588u:return fn_003B5588(c);}return 9;}
EXPORT int fn_003B5588(Ctx*c){c->cur=0x3b5588u;fcnt[(0x3b5588u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b559cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003B5268(c);if(e||(u32)R(31)!=0x3b559cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003B55A8(c);
RES:switch((u32)R(31)){case 0x3b559cu:goto L5;case 0x3b55a8u:return fn_003B55A8(c);}return 9;}
EXPORT int fn_003B55A8(Ctx*c){c->cur=0x3b55a8u;fcnt[(0x3b55a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),19);}
L4:{W(16,X32(0x5e0000u));}
L5:{W(19,R(16)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(48),17);}
L7:{W(16,X32((u32)R(16)+(u32)(5520)));}
L8:{SQ(c,(u32)R(29)+(u32)(32),18);}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(17,X32(0x5e0000u));}
L11:{S32(c,(u32)R(16)+(u32)(300),R(2));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b55e0u);W(18,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b55e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(18,R(16)+R(0));}
L14:{W(3,X32((u32)R(16)+(u32)(16)));}
L15:{S32(c,(u32)R(16)+(u32)(312),R(2));}
L16:{S32(c,(u32)R(3)+(u32)(12),R(0));}
L17:{W(5,X32(0x5e0000u));}
L18:{S32(c,(u32)R(5)+(u32)(5560),R(0));}
L19:{W(4,X32((u32)R(17)+(u32)(5856)));}
L20:{S32(c,(u32)R(16)+(u32)(288),R(3));}
L21:{S32(c,(u32)R(16)+(u32)(292),R(3));}
L22:{S32(c,(u32)R(16)+(u32)(316),R(0));}
L23:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L24:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L25:{S32(c,(u32)R(16)+(u32)(276),R(0));}
L26:{S32(c,(u32)R(16)+(u32)(272),R(0));}
L27:{S32(c,(u32)R(16)+(u32)(24),R(16));}
L28:{S32(c,(u32)R(3)+(u32)(16),R(0));}
L29:{S32(c,(u32)R(16)+(u32)(296),R(3));}
L30:{if(++c->n>c->lim)return 1;W(31,0x3b5628u);S32(c,(u32)R(16)+(u32)(36),R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b5628u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{S32(c,(u32)R(16)+(u32)(36),R(0));}
L32:{W(3,X32(0x5e0000u));}
L33:{W(2,X32(L32(c,(u32)R(3)+(u32)(5868))));}
L34:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5e0000u)); if(b){goto L39;}goto L36;}
L35:{W(2,X32(0x5e0000u));}
L36:{S32(c,(u32)R(3)+(u32)(5868),R(18));}
L37:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(4),R(0)); if(b){goto L42;}goto L39;}
L38:{S32(c,(u32)R(18)+(u32)(4),R(0));}
L39:{W(3,X32(L32(c,(u32)R(2)+(u32)(5872))));}
L40:{S32(c,(u32)R(3)+(u32)(0),R(18));}
L41:{S32(c,(u32)R(18)+(u32)(4),R(3));}
L42:{S32(c,(u32)R(2)+(u32)(5872),R(18));}
L43:{W(4,X32((u32)R(17)+(u32)(5856)));}
L44:{if(++c->n>c->lim)return 1;W(31,0x3b5660u);S32(c,(u32)R(18)+(u32)(0),R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b5660u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{S32(c,(u32)R(18)+(u32)(0),R(0));}
L46:{W(4,X32((u32)R(19)+(u32)(5520)));}
L47:{if(++c->n>c->lim)return 1;W(31,0x3b566cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003B5F20(c);if(e||(u32)R(31)!=0x3b566cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(5,X32((u32)R(0)+(u32)(2)));}
L49:{LQ(c,(u32)R(29)+(u32)(64),16);}
L50:{LQ(c,(u32)R(29)+(u32)(48),17);}
L51:{LQ(c,(u32)R(29)+(u32)(32),18);}
L52:{LQ(c,(u32)R(29)+(u32)(16),19);}
L53:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L54:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L55:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003B5688(c);
RES:switch((u32)R(31)){case 0x3b55e0u:goto L14;case 0x3b5628u:goto L32;case 0x3b5638u:goto L36;case 0x3b5644u:goto L39;case 0x3b5660u:goto L46;case 0x3b566cu:goto L49;case 0x3b5688u:return fn_003B5688(c);}return 9;}
EXPORT int fn_003B5688(Ctx*c){c->cur=0x3b5688u;fcnt[(0x3b5688u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{SQ(c,(u32)R(29)+(u32)(112),17);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(128),16);}
L5:{SQ(c,(u32)R(29)+(u32)(96),18);}
L6:{W(3,X32((u32)R(17)+(u32)(16)));}
L7:{SQ(c,(u32)R(29)+(u32)(80),19);}
L8:{W(16,X32(0x5e0000u));}
L9:{SQ(c,(u32)R(29)+(u32)(64),20);}
L10:{W(18,R(8)+R(0));}
L11:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L12:{W(20,R(7)+R(0));}
L13:{S32(c,(u32)R(17)+(u32)(300),R(2));}
L14:{W(19,R(9)+R(0));}
L15:{S32(c,(u32)R(17)+(u32)(296),R(0));}
L16:{W(4,X32((u32)R(16)+(u32)(5856)));}
L17:{S32(c,(u32)R(17)+(u32)(288),R(3));}
L18:{S32(c,(u32)R(17)+(u32)(292),R(3));}
L19:{S32(c,(u32)R(17)+(u32)(16),R(5));}
L20:{S32(c,(u32)R(17)+(u32)(20),R(6));}
L21:{S32(c,(u32)R(17)+(u32)(36),R(0));}
L22:{S32(c,(u32)R(17)+(u32)(272),R(0));}
L23:{S32(c,(u32)R(17)+(u32)(40),R(0));}
L24:{S32(c,(u32)R(17)+(u32)(276),R(0));}
L25:{S32(c,(u32)R(17)+(u32)(24),R(17));}
L26:{S32(c,(u32)R(3)+(u32)(16),R(0));}
L27:{S32(c,(u32)R(17)+(u32)(296),R(3));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3b5700u);S32(c,(u32)R(3)+(u32)(12),R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b5700u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{S32(c,(u32)R(3)+(u32)(12),R(0));}
L30:{W(3,X32(0x5e0000u));}
L31:{W(2,X32(L32(c,(u32)R(3)+(u32)(5868))));}
L32:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5e0000u)); if(b){goto L37;}goto L34;}
L33:{W(2,X32(0x5e0000u));}
L34:{S32(c,(u32)R(3)+(u32)(5868),R(17));}
L35:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(4),R(0)); if(b){goto L40;}goto L37;}
L36:{S32(c,(u32)R(17)+(u32)(4),R(0));}
L37:{W(3,X32(L32(c,(u32)R(2)+(u32)(5872))));}
L38:{S32(c,(u32)R(3)+(u32)(0),R(17));}
L39:{S32(c,(u32)R(17)+(u32)(4),R(3));}
L40:{S32(c,(u32)R(2)+(u32)(5872),R(17));}
L41:{W(16,X32((u32)R(16)+(u32)(5856)));}
L42:{S32(c,(u32)R(17)+(u32)(0),R(0));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3b573cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b573cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,R(16)+R(0));}
L45:{if(++c->n>c->lim)return 1;W(31,0x3b5744u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b5744u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,R(16)+R(0));}
L47:{W(4,R(18)+R(0));}
L48:{if(++c->n>c->lim)return 1;W(31,0x3b5750u);W(5,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3b5750u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(5,X32((u32)R(0)+(u32)(16)));}
L50:{W(4,R(19)+R(0));}
L51:{W(5,R(2)+R(0));}
L52:{W(6,X32((u32)R(0)+(u32)(16)));}
L53:{if(++c->n>c->lim)return 1;W(31,0x3b5764u);S32(c,(u32)R(17)+(u32)(36),R(2)); {u32 s=(u32)R(29);int e=fn_003A3AA0(c);if(e||(u32)R(31)!=0x3b5764u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L55;}
L54:{S32(c,(u32)R(17)+(u32)(36),R(2));}
L55:{W(4,X32(L32(c,(u32)R(17)+(u32)(36))));}
L56:{W(3,X32((u32)R(0)+(u32)(1)));}
L57:{W(5,R(0)+R(0));}
L58:{W(6,X32((u32)R(0)+(u32)(1024)));}
L59:{W(4,X32((u32)R(2)+(u32)R(4)));}
L60:{S32(c,(u32)R(17)+(u32)(276),R(3));}
L61:{W(4,X32((u32)R(4)+(u32)(-1024)));}
L62:{if(++c->n>c->lim)return 1;W(31,0x3b5788u);S32(c,(u32)R(17)+(u32)(40),R(2)); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x3b5788u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{S32(c,(u32)R(17)+(u32)(40),R(2));}
L64:{W(3,X32(0x520000u));}
L65:{W(2,X32((u32)R(20)<<2));}
L66:{W(3,X32((u32)R(3)+(u32)(-3600)));}
L67:{W(7,X32(L32(c,(u32)R(17)+(u32)(40))));}
L68:{W(2,X32((u32)R(2)+(u32)R(3)));}
L69:{W(6,X32(L32(c,(u32)R(17)+(u32)(36))));}
L70:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L71:{W(3,X32(0x3b0000u));}
L72:{W(2,X32(0x5c0000u));}
L73:{S32(c,(u32)R(17)+(u32)(308),R(20));}
L74:{W(3,X32((u32)R(3)+(u32)(24296)));}
L75:{W(2,X32((u32)R(2)+(u32)(12016)));}
L76:{W(4,R(29)+R(0));}
L77:{S32(c,(u32)R(29)+(u32)(20),R(5));}
L78:{S32(c,(u32)R(29)+(u32)(4),R(3));}
L79:{S32(c,(u32)R(29)+(u32)(8),R(7));}
L80:{S32(c,(u32)R(29)+(u32)(12),R(6));}
L81:{S32(c,(u32)R(29)+(u32)(16),R(2));}
L82:{if(++c->n>c->lim)return 1;W(31,0x3b57d8u);S32(c,(u32)R(29)+(u32)(32),R(0)); {u32 s=(u32)R(29);int e=fn_004E67A0(c);if(e||(u32)R(31)!=0x3b57d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L84;}
L83:{S32(c,(u32)R(29)+(u32)(32),R(0));}
L84:{S32(c,(u32)R(17)+(u32)(316),R(0));}
L85:{W(5,R(17)+R(0));}
L86:{W(4,R(2)+R(0));}
L87:{if(++c->n>c->lim)return 1;W(31,0x3b57ecu);S32(c,(u32)R(17)+(u32)(312),R(2)); {u32 s=(u32)R(29);int e=fn_004E67C0(c);if(e||(u32)R(31)!=0x3b57ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L89;}
L88:{S32(c,(u32)R(17)+(u32)(312),R(2));}
L89:{if(++c->n>c->lim)return 1;W(31,0x3b57f4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b57f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L91;}
L90:{W(4,R(16)+R(0));}
L91:{LQ(c,(u32)R(29)+(u32)(128),16);}
L92:{LQ(c,(u32)R(29)+(u32)(112),17);}
L93:{LQ(c,(u32)R(29)+(u32)(96),18);}
L94:{LQ(c,(u32)R(29)+(u32)(80),19);}
L95:{LQ(c,(u32)R(29)+(u32)(64),20);}
L96:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L97:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L98:{W(29,X32((u32)R(29)+(u32)(144)));}
L99:{;}
return fn_003B5818(c);
RES:switch((u32)R(31)){case 0x3b5700u:goto L30;case 0x3b5710u:goto L34;case 0x3b571cu:goto L37;case 0x3b573cu:goto L45;case 0x3b5744u:goto L47;case 0x3b5750u:goto L50;case 0x3b5764u:goto L55;case 0x3b5788u:goto L64;case 0x3b57d8u:goto L84;case 0x3b57ecu:goto L89;case 0x3b57f4u:goto L91;case 0x3b5814u:goto L99;}return 9;}
EXPORT int fn_003B5818(Ctx*c){c->cur=0x3b5818u;fcnt[(0x3b5818u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{SQ(c,(u32)R(29)+(u32)(128),17);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(112),18);}
L5:{SQ(c,(u32)R(29)+(u32)(96),19);}
L6:{W(3,X32((u32)R(17)+(u32)(16)));}
L7:{SQ(c,(u32)R(29)+(u32)(80),20);}
L8:{W(4,X32(0x5e0000u));}
L9:{SQ(c,(u32)R(29)+(u32)(64),21);}
L10:{W(20,R(7)+R(0));}
L11:{SQ(c,(u32)R(29)+(u32)(144),16);}
L12:{W(21,R(4)+R(0));}
L13:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L14:{W(18,R(8)+R(0));}
L15:{S32(c,(u32)R(17)+(u32)(300),R(2));}
L16:{W(19,R(9)+R(0));}
L17:{S32(c,(u32)R(17)+(u32)(296),R(0));}
L18:{W(4,X32((u32)R(4)+(u32)(5856)));}
L19:{S32(c,(u32)R(17)+(u32)(288),R(3));}
L20:{S32(c,(u32)R(17)+(u32)(292),R(3));}
L21:{S32(c,(u32)R(17)+(u32)(16),R(5));}
L22:{S32(c,(u32)R(17)+(u32)(20),R(6));}
L23:{S32(c,(u32)R(17)+(u32)(36),R(0));}
L24:{S32(c,(u32)R(17)+(u32)(272),R(0));}
L25:{S32(c,(u32)R(17)+(u32)(40),R(0));}
L26:{S32(c,(u32)R(17)+(u32)(276),R(0));}
L27:{S32(c,(u32)R(17)+(u32)(24),R(17));}
L28:{S32(c,(u32)R(3)+(u32)(16),R(0));}
L29:{S32(c,(u32)R(17)+(u32)(296),R(3));}
L30:{if(++c->n>c->lim)return 1;W(31,0x3b5898u);S32(c,(u32)R(3)+(u32)(12),R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b5898u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{S32(c,(u32)R(3)+(u32)(12),R(0));}
L32:{W(3,X32(0x5e0000u));}
L33:{W(2,X32(L32(c,(u32)R(3)+(u32)(5868))));}
L34:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5e0000u)); if(b){goto L39;}goto L36;}
L35:{W(2,X32(0x5e0000u));}
L36:{S32(c,(u32)R(3)+(u32)(5868),R(17));}
L37:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(4),R(0)); if(b){goto L42;}goto L39;}
L38:{S32(c,(u32)R(17)+(u32)(4),R(0));}
L39:{W(3,X32(L32(c,(u32)R(2)+(u32)(5872))));}
L40:{S32(c,(u32)R(3)+(u32)(0),R(17));}
L41:{S32(c,(u32)R(17)+(u32)(4),R(3));}
L42:{S32(c,(u32)R(2)+(u32)(5872),R(17));}
L43:{W(16,X32((u32)R(21)+(u32)(5856)));}
L44:{S32(c,(u32)R(17)+(u32)(0),R(0));}
L45:{if(++c->n>c->lim)return 1;W(31,0x3b58d4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b58d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,R(16)+R(0));}
L47:{if(++c->n>c->lim)return 1;W(31,0x3b58dcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b58dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(4,R(16)+R(0));}
L49:{int b=R(18)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(40),R(18)); goto L63;}goto L51;}
L50:{S32(c,(u32)R(17)+(u32)(40),R(18));}
L51:{W(4,R(19)+R(0));}
L52:{if(++c->n>c->lim)return 1;W(31,0x3b58f0u);W(5,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3b58f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(5,X32((u32)R(0)+(u32)(16)));}
L54:{W(4,X32((u32)R(0)+(u32)(-1)));}
L55:{W(5,R(2)+R(0));}
L56:{S32(c,(u32)R(17)+(u32)(36),R(2));}
L57:{if(++c->n>c->lim)return 1;W(31,0x3b5904u);W(6,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003A3AA0(c);if(e||(u32)R(31)!=0x3b5904u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L59;}
L58:{W(6,X32((u32)R(0)+(u32)(16)));}
L59:{W(3,X32((u32)R(0)+(u32)(1)));}
L60:{S32(c,(u32)R(17)+(u32)(40),R(2));}
L61:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(276),R(3)); if(b){goto L65;}goto L63;}
L62:{S32(c,(u32)R(17)+(u32)(276),R(3));}
L63:{S32(c,(u32)R(17)+(u32)(36),R(19));}
L64:{S32(c,(u32)R(17)+(u32)(276),R(0));}
L65:{W(4,X32(L32(c,(u32)R(17)+(u32)(40))));}
L66:{W(5,R(0)+R(0));}
L67:{W(2,X32(L32(c,(u32)R(17)+(u32)(36))));}
L68:{W(6,X32((u32)R(0)+(u32)(1024)));}
L69:{W(4,X32((u32)R(4)+(u32)R(2)));}
L70:{if(++c->n>c->lim)return 1;W(31,0x3b5938u);W(4,X32((u32)R(4)+(u32)(-1024))); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x3b5938u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L72;}
L71:{W(4,X32((u32)R(4)+(u32)(-1024)));}
L72:{W(3,X32(0x520000u));}
L73:{W(2,X32((u32)R(20)<<2));}
L74:{W(3,X32((u32)R(3)+(u32)(-3600)));}
L75:{W(7,X32(L32(c,(u32)R(17)+(u32)(40))));}
L76:{W(2,X32((u32)R(2)+(u32)R(3)));}
L77:{W(6,X32(L32(c,(u32)R(17)+(u32)(36))));}
L78:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L79:{W(3,X32(0x3b0000u));}
L80:{W(2,X32(0x5c0000u));}
L81:{S32(c,(u32)R(17)+(u32)(308),R(20));}
L82:{W(3,X32((u32)R(3)+(u32)(24296)));}
L83:{W(2,X32((u32)R(2)+(u32)(12016)));}
L84:{W(4,R(29)+R(0));}
L85:{S32(c,(u32)R(29)+(u32)(20),R(5));}
L86:{S32(c,(u32)R(29)+(u32)(4),R(3));}
L87:{S32(c,(u32)R(29)+(u32)(8),R(7));}
L88:{S32(c,(u32)R(29)+(u32)(12),R(6));}
L89:{S32(c,(u32)R(29)+(u32)(16),R(2));}
L90:{if(++c->n>c->lim)return 1;W(31,0x3b5988u);S32(c,(u32)R(29)+(u32)(32),R(0)); {u32 s=(u32)R(29);int e=fn_004E67A0(c);if(e||(u32)R(31)!=0x3b5988u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L92;}
L91:{S32(c,(u32)R(29)+(u32)(32),R(0));}
L92:{S32(c,(u32)R(17)+(u32)(316),R(0));}
L93:{W(5,R(17)+R(0));}
L94:{W(4,R(2)+R(0));}
L95:{if(++c->n>c->lim)return 1;W(31,0x3b599cu);S32(c,(u32)R(17)+(u32)(312),R(2)); {u32 s=(u32)R(29);int e=fn_004E67C0(c);if(e||(u32)R(31)!=0x3b599cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L97;}
L96:{S32(c,(u32)R(17)+(u32)(312),R(2));}
L97:{if(++c->n>c->lim)return 1;W(31,0x3b59a4u);W(4,X32((u32)R(21)+(u32)(5856))); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b59a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L99;}
L98:{W(4,X32((u32)R(21)+(u32)(5856)));}
L99:{LQ(c,(u32)R(29)+(u32)(144),16);}
L100:{LQ(c,(u32)R(29)+(u32)(128),17);}
L101:{LQ(c,(u32)R(29)+(u32)(112),18);}
L102:{LQ(c,(u32)R(29)+(u32)(96),19);}
L103:{LQ(c,(u32)R(29)+(u32)(80),20);}
L104:{LQ(c,(u32)R(29)+(u32)(64),21);}
L105:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L106:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L107:{W(29,X32((u32)R(29)+(u32)(160)));}
return fn_003B59C8(c);
RES:switch((u32)R(31)){case 0x3b5898u:goto L32;case 0x3b58a8u:goto L36;case 0x3b58b4u:goto L39;case 0x3b58d4u:goto L47;case 0x3b58dcu:goto L49;case 0x3b58e4u:goto L51;case 0x3b58f0u:goto L54;case 0x3b5904u:goto L59;case 0x3b5914u:goto L63;case 0x3b5938u:goto L72;case 0x3b5988u:goto L92;case 0x3b599cu:goto L97;case 0x3b59a4u:goto L99;case 0x3b59c8u:return fn_003B59C8(c);}return 9;}
EXPORT int fn_003B59C8(Ctx*c){c->cur=0x3b59c8u;fcnt[(0x3b59c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(17,X32(0x5e0000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(16,X32((u32)R(17)+(u32)(5856)));}
L6:{W(18,R(4)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3b59f0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b59f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b59f8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b59f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(16)+R(0));}
L12:{W(3,X32(L32(c,(u32)R(18)+(u32)(4))));}
L13:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(0)))); goto L19;}goto L15;}
L14:{W(2,X32(L32(c,(u32)R(18)+(u32)(0))));}
L15:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L16:{W(2,X32(0x5e0000u));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(5868),R(3)); if(b){goto L20;}goto L19;}
L18:{S32(c,(u32)R(2)+(u32)(5868),R(3));}
L19:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L20:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L21:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(4)))); goto L27;}goto L23;}
L22:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L23:{W(3,X32(L32(c,(u32)R(18)+(u32)(4))));}
L24:{W(2,X32(0x5e0000u));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(5872),R(3)); if(b){goto L28;}goto L27;}
L26:{S32(c,(u32)R(2)+(u32)(5872),R(3));}
L27:{S32(c,(u32)R(3)+(u32)(4),R(2));}
L28:{W(17,X32((u32)R(17)+(u32)(5856)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3b5a44u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b5a44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,R(17)+R(0));}
L31:{W(2,X32(L32(c,(u32)R(18)+(u32)(300))));}
L32:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L55;}goto L34;}
L33:{;}
L34:{if(++c->n>c->lim)return 1;W(31,0x3b5a58u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b5a58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{;}
L36:{W(4,X32(L32(c,(u32)R(18)+(u32)(312))));}
L37:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L45;}goto L39;}
L38:{;}
L39:{if(++c->n>c->lim)return 1;W(31,0x3b5a6cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b5a6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(4,R(17)+R(0));}
L41:{if(++c->n>c->lim)return 1;W(31,0x3b5a74u);; {u32 s=(u32)R(29);int e=fn_004E67E0(c);if(e||(u32)R(31)!=0x3b5a74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{;}
L43:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L69;}goto L45;}
L44:{LQ(c,(u32)R(29)+(u32)(48),16);}
L45:{if(++c->n>c->lim)return 1;W(31,0x3b5a84u);; {u32 s=(u32)R(29);int e=fn_004E67F0(c);if(e||(u32)R(31)!=0x3b5a84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{;}
L47:{if(++c->n>c->lim)return 1;W(31,0x3b5a8cu);W(4,X32(L32(c,(u32)R(18)+(u32)(312)))); {u32 s=(u32)R(29);int e=fn_004E67B0(c);if(e||(u32)R(31)!=0x3b5a8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(4,X32(L32(c,(u32)R(18)+(u32)(312))));}
L49:{if(++c->n>c->lim)return 1;W(31,0x3b5a94u);W(4,X32((u32)R(18)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003B6210(c);if(e||(u32)R(31)!=0x3b5a94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,X32((u32)R(18)+(u32)(16)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3b5a9cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b5a9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,R(17)+R(0));}
L53:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L69;}goto L55;}
L54:{LQ(c,(u32)R(29)+(u32)(48),16);}
L55:{if(++c->n>c->lim)return 1;W(31,0x3b5aacu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b5aacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,R(17)+R(0));}
L57:{W(3,X32(L32(c,(u32)R(18)+(u32)(308))));}
L58:{W(2,X32(0x520000u));}
L59:{W(2,X32((u32)R(2)+(u32)(-3600)));}
L60:{W(3,X32((u32)R(3)<<2));}
L61:{W(3,X32((u32)R(3)+(u32)R(2)));}
L62:{if(++c->n>c->lim)return 1;W(31,0x3b5ac8u);W(4,X32(L32(c,(u32)R(3)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_004E6850(c);if(e||(u32)R(31)!=0x3b5ac8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L64:{if(++c->n>c->lim)return 1;W(31,0x3b5ad0u);W(4,X32(L32(c,(u32)R(18)+(u32)(312)))); {u32 s=(u32)R(29);int e=fn_004E67B0(c);if(e||(u32)R(31)!=0x3b5ad0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{W(4,X32(L32(c,(u32)R(18)+(u32)(312))));}
L66:{if(++c->n>c->lim)return 1;W(31,0x3b5ad8u);W(4,X32((u32)R(18)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003B6210(c);if(e||(u32)R(31)!=0x3b5ad8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L68;}
L67:{W(4,X32((u32)R(18)+(u32)(16)));}
L68:{LQ(c,(u32)R(29)+(u32)(48),16);}
L69:{LQ(c,(u32)R(29)+(u32)(32),17);}
L70:{LQ(c,(u32)R(29)+(u32)(16),18);}
L71:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L72:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L73:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B5AF0(c);
RES:switch((u32)R(31)){case 0x3b59f0u:goto L10;case 0x3b59f8u:goto L12;case 0x3b5a04u:goto L15;case 0x3b5a14u:goto L19;case 0x3b5a24u:goto L23;case 0x3b5a34u:goto L27;case 0x3b5a44u:goto L31;case 0x3b5a50u:goto L34;case 0x3b5a58u:goto L36;case 0x3b5a64u:goto L39;case 0x3b5a6cu:goto L41;case 0x3b5a74u:goto L43;case 0x3b5a7cu:goto L45;case 0x3b5a84u:goto L47;case 0x3b5a8cu:goto L49;case 0x3b5a94u:goto L51;case 0x3b5a9cu:goto L53;case 0x3b5aa4u:goto L55;case 0x3b5aacu:goto L57;case 0x3b5ac8u:goto L64;case 0x3b5ad0u:goto L66;case 0x3b5ad8u:goto L68;case 0x3b5af0u:return fn_003B5AF0(c);}return 9;}
EXPORT int fn_003B5AF0(Ctx*c){c->cur=0x3b5af0u;fcnt[(0x3b5af0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L5:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(17,R(0)+R(0)); if(b){goto L15;}goto L7;}
L6:{W(17,R(0)+R(0));}
L7:{;}
L8:{if(++c->n>c->lim)return 1;W(31,0x3b5b18u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b5b18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{W(4,R(2)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3b5b24u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_004E68A0(c);if(e||(u32)R(31)!=0x3b5b24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,R(29)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b5b2cu);W(4,X32(L32(c,(u32)R(29)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_004E6850(c);if(e||(u32)R(31)!=0x3b5b2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32(L32(c,(u32)R(29)+(u32)(24))));}
L15:{W(2,X32(L32(c,(u32)R(16)+(u32)(300))));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L20;}goto L18;}
L17:{W(2,X32((u32)R(0)+(u32)(1)));}
L18:{W(17,X32(L32(c,(u32)R(16)+(u32)(304))));}
L19:{W(2,R(0)+R(0));}
L20:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L8;}goto L22;}
L21:{W(2,R(17)+R(0));}
L22:{LQ(c,(u32)R(29)+(u32)(80),16);}
L23:{LQ(c,(u32)R(29)+(u32)(64),17);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L25:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(96)));}
L27:{;}
return fn_003B5B60(c);
RES:switch((u32)R(31)){case 0x3b5b0cu:goto L7;case 0x3b5b18u:goto L10;case 0x3b5b24u:goto L13;case 0x3b5b2cu:goto L15;case 0x3b5b38u:goto L18;case 0x3b5b48u:goto L22;case 0x3b5b5cu:goto L27;}return 9;}
EXPORT int fn_003B5B60(Ctx*c){c->cur=0x3b5b60u;fcnt[(0x3b5b60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,X32(0x5e0000u));}
L2:{S32(c,(u32)R(29)+(u32)(0),R(4));}
L3:{SQ(c,(u32)R(29)+(u32)(64),16);}
L4:{W(4,X32(0x5e0000u));}
L5:{SQ(c,(u32)R(29)+(u32)(48),17);}
L6:{W(4,X32((u32)R(4)+(u32)(5856)));}
L7:{SQ(c,(u32)R(29)+(u32)(32),18);}
L8:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b5b8cu);W(16,X32(L32(c,(u32)R(2)+(u32)(5868)))); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b5b8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(16,X32(L32(c,(u32)R(2)+(u32)(5868))));}
L11:{;}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5e0000u)); if(b){goto L20;}goto L14;}
L13:{W(2,X32(0x5e0000u));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b5ba0u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b5ba0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{;}
L16:{W(3,X32(L32(c,(u32)R(16)+(u32)(312))));}
L17:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(16,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L12;}goto L19;}
L18:{W(16,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{W(2,X32(0x5e0000u));}
L20:{W(18,R(0)+R(0));}
L21:{W(17,X32((u32)R(2)+(u32)(5856)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3b5bc0u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b5bc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(17)+R(0));}
L24:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(18,X32(L32(c,(u32)R(16)+(u32)(288)))); goto L26;}goto L26;}
L25:{W(18,X32(L32(c,(u32)R(16)+(u32)(288))));}
L26:{W(2,X32(0x5e0000u));}
L27:{W(4,R(17)+R(0));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3b5bd8u);W(16,X32(L32(c,(u32)R(2)+(u32)(5868)))); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b5bd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(16,X32(L32(c,(u32)R(2)+(u32)(5868))));}
L30:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(4,X32(0x5e0000u)); if(b){goto L38;}goto L32;}
L31:{W(4,X32(0x5e0000u));}
L32:{if(++c->n>c->lim)return 1;W(31,0x3b5be8u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b5be8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{;}
L34:{W(3,X32(L32(c,(u32)R(16)+(u32)(312))));}
L35:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(16,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L30;}goto L37;}
L36:{W(16,X32(L32(c,(u32)R(16)+(u32)(0))));}
L37:{W(4,X32(0x5e0000u));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3b5c00u);W(4,X32((u32)R(4)+(u32)(5856))); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b5c00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,X32((u32)R(4)+(u32)(5856)));}
L40:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L41:{if(++c->n>c->lim)return 1;W(31,0x3b5c0cu);S32(c,(u32)R(16)+(u32)(288),R(2)); {u32 s=(u32)R(29);int e=fn_004EC5E0(c);if(e||(u32)R(31)!=0x3b5c0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{S32(c,(u32)R(16)+(u32)(288),R(2));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3b5c14u);W(4,X32((u32)R(18)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_004F41E8(c);if(e||(u32)R(31)!=0x3b5c14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,X32((u32)R(18)+(u32)(32)));}
L45:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L62;}goto L47;}
L46:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L47:{W(2,X32(L32(c,(u32)R(3)+(u32)(256))));}
L48:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x3b0000u)); if(b){goto L58;}goto L50;}
L49:{W(5,X32(0x3b0000u));}
L50:{W(4,X32(L32(c,(u32)R(3)+(u32)(20))));}
L51:{W(2,X32(L32(c,(u32)R(3)+(u32)(24))));}
L52:{W(5,X32((u32)R(5)+(u32)(25216)));}
L53:{S32(c,(u32)R(3)+(u32)(256),R(0));}
L54:{if(++c->n>c->lim)return 1;W(31,0x3b5c40u);W(4,X32((u32)R(2)+(u32)R(4))); {u32 s=(u32)R(29);int e=fn_003B6300(c);if(e||(u32)R(31)!=0x3b5c40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(4,X32((u32)R(2)+(u32)R(4)));}
L56:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(64),16); if(b){goto L65;}goto L58;}
L57:{LQ(c,(u32)R(29)+(u32)(64),16);}
L58:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L59:{W(5,X32((u32)R(0)+(u32)(1)));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3b5c58u);W(4,X32((u32)R(2)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_004F4250(c);if(e||(u32)R(31)!=0x3b5c58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{W(4,X32((u32)R(2)+(u32)(32)));}
L62:{if(++c->n>c->lim)return 1;W(31,0x3b5c60u);; {u32 s=(u32)R(29);int e=fn_004EC638(c);if(e||(u32)R(31)!=0x3b5c60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{;}
L64:{LQ(c,(u32)R(29)+(u32)(64),16);}
L65:{LQ(c,(u32)R(29)+(u32)(48),17);}
L66:{LQ(c,(u32)R(29)+(u32)(32),18);}
L67:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L68:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L69:{W(29,X32((u32)R(29)+(u32)(80)));}
L70:{W(29,X32((u32)R(29)+(u32)(176)));}
L71:{;}
return fn_003B5C80(c);
RES:switch((u32)R(31)){case 0x3b5b8cu:goto L11;case 0x3b5b98u:goto L14;case 0x3b5ba0u:goto L16;case 0x3b5bacu:goto L19;case 0x3b5bc0u:goto L24;case 0x3b5bc8u:goto L26;case 0x3b5bd8u:goto L30;case 0x3b5be0u:goto L32;case 0x3b5be8u:goto L34;case 0x3b5bf4u:goto L37;case 0x3b5c00u:goto L40;case 0x3b5c0cu:goto L43;case 0x3b5c14u:goto L45;case 0x3b5c1cu:goto L47;case 0x3b5c28u:goto L50;case 0x3b5c40u:goto L56;case 0x3b5c48u:goto L58;case 0x3b5c58u:goto L62;case 0x3b5c60u:goto L64;case 0x3b5c78u:goto L70;}return 9;}
EXPORT int fn_003B5C80(Ctx*c){c->cur=0x3b5c80u;fcnt[(0x3b5c80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(3,R(4)+R(0));}
L2:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(48),R(31)); if(b){goto L13;}goto L4;}
L3:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3b5c98u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b5c98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(4,R(2)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b5ca4u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_004E68A0(c);if(e||(u32)R(31)!=0x3b5ca4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,R(29)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b5cacu);W(4,X32(L32(c,(u32)R(29)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_004E6850(c);if(e||(u32)R(31)!=0x3b5cacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32(L32(c,(u32)R(29)+(u32)(24))));}
L11:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(48))); if(b){goto L60;}goto L13;}
L12:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L13:{W(2,R(3)<(u64)(s64)(4096));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(15737))); if(b){goto L24;}goto L16;}
L15:{W(2,X32((u32)R(0)+(u32)(15737)));}
L16:{W(4,X32((u32)R(0)+(u32)(1000)));}
L17:{muls(c,(u32)R(3),(u32)R(2));W(2,c->lo);}
L18:{W(3,X32((u32)R(0)+(u32)(1)));}
L19:{S32(c,(u32)R(29)+(u32)(8),R(3));}
L20:{divu(c,(u32)R(2),(u32)R(4));}
L21:{W(2,c->lo);}
L22:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S16(c,(u32)R(29)+(u32)(4),R(2)); if(b){goto L39;}goto L24;}
L23:{S16(c,(u32)R(29)+(u32)(4),R(2));}
L24:{W(4,X32((u32)R(0)+(u32)(1000)));}
L25:{W(2,X32((u32)R(0)+(u32)(15737)));}
L26:{divu(c,(u32)R(3),(u32)R(4));}
L27:{S16(c,(u32)R(29)+(u32)(4),R(2));}
L28:{W(3,c->lo);}
L29:{W(5,c->hi);}
L30:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(8),R(3)); if(b){goto L39;}goto L32;}
L31:{S32(c,(u32)R(29)+(u32)(8),R(3));}
L32:{W(2,X32((u32)R(0)+(u32)(15737)));}
L33:{W(3,X32((u32)R(3)+(u32)(1)));}
L34:{muls(c,(u32)R(5),(u32)R(2));W(2,c->lo);}
L35:{S32(c,(u32)R(29)+(u32)(8),R(3));}
L36:{divu(c,(u32)R(2),(u32)R(4));}
L37:{W(2,c->lo);}
L38:{S32(c,(u32)R(29)+(u32)(16),R(2));}
L39:{if(++c->n>c->lim)return 1;W(31,0x3b5d24u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b5d24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{;}
L41:{W(4,L16(c,(u32)R(29)+(u32)(4)));}
L42:{W(5,X32(0x3b0000u));}
L43:{W(6,R(29)+R(0));}
L44:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L45:{if(++c->n>c->lim)return 1;W(31,0x3b5d3cu);W(5,X32((u32)R(5)+(u32)(23928))); {u32 s=(u32)R(29);int e=fn_004E6720(c);if(e||(u32)R(31)!=0x3b5d3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(5,X32((u32)R(5)+(u32)(23928)));}
L47:{if(++c->n>c->lim)return 1;W(31,0x3b5d44u);S32(c,(u32)R(29)+(u32)(12),R(2)); {u32 s=(u32)R(29);int e=fn_004E68C0(c);if(e||(u32)R(31)!=0x3b5d44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{S32(c,(u32)R(29)+(u32)(12),R(2));}
L49:{if(++c->n>c->lim)return 1;W(31,0x3b5d4cu);; {u32 s=(u32)R(29);int e=fn_004EC5E0(c);if(e||(u32)R(31)!=0x3b5d4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{;}
L51:{W(4,X32(L32(c,(u32)R(29)+(u32)(12))));}
L52:{W(2,X32((u32)R(0)+(u32)(-1)));}
L53:{int b=R(4)==R(2);if(++c->n>c->lim)return 1;; if(b){goto L57;}goto L55;}
L54:{;}
L55:{if(++c->n>c->lim)return 1;W(31,0x3b5d64u);; {u32 s=(u32)R(29);int e=fn_004E6730(c);if(e||(u32)R(31)!=0x3b5d64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{;}
L57:{if(++c->n>c->lim)return 1;W(31,0x3b5d6cu);; {u32 s=(u32)R(29);int e=fn_004EC638(c);if(e||(u32)R(31)!=0x3b5d6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L59;}
L58:{;}
L59:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L60:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L61:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B5D78(c);
RES:switch((u32)R(31)){case 0x3b5c90u:goto L4;case 0x3b5c98u:goto L6;case 0x3b5ca4u:goto L9;case 0x3b5cacu:goto L11;case 0x3b5cb4u:goto L13;case 0x3b5cc0u:goto L16;case 0x3b5ce0u:goto L24;case 0x3b5d00u:goto L32;case 0x3b5d24u:goto L41;case 0x3b5d3cu:goto L47;case 0x3b5d44u:goto L49;case 0x3b5d4cu:goto L51;case 0x3b5d5cu:goto L55;case 0x3b5d64u:goto L57;case 0x3b5d6cu:goto L59;case 0x3b5d78u:return fn_003B5D78(c);}return 9;}
EXPORT int fn_003B5D78(Ctx*c){c->cur=0x3b5d78u;fcnt[(0x3b5d78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(6)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L5:{W(3,X32((u32)R(2)+(u32)(-1)));}
L6:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(8),R(3)); if(b){goto L14;}goto L8;}
L7:{S32(c,(u32)R(16)+(u32)(8),R(3));}
L8:{W(2,X32((u32)R(0)+(u32)(-1)));}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b5da8u);S32(c,(u32)R(16)+(u32)(12),R(2)); {u32 s=(u32)R(29);int e=fn_004E7710(c);if(e||(u32)R(31)!=0x3b5da8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L12:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(16),16); if(b){goto L24;}goto L14;}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(2,X32((u32)R(0)+(u32)(1)));}
L15:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(4,L16(c,(u32)R(16)+(u32)(4))); goto L18;}goto L17;}
L16:{W(4,L16(c,(u32)R(16)+(u32)(4)));}
L17:{W(4,L16(c,(u32)R(16)+(u32)(16)));}
L18:{W(5,X32(0x3b0000u));}
L19:{W(6,R(16)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3b5dd0u);W(5,X32((u32)R(5)+(u32)(23928))); {u32 s=(u32)R(29);int e=fn_004E6780(c);if(e||(u32)R(31)!=0x3b5dd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(5,X32((u32)R(5)+(u32)(23928)));}
L22:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L23:{LQ(c,(u32)R(29)+(u32)(16),16);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(32)));}
L27:{;}
return fn_003B5DE8(c);
RES:switch((u32)R(31)){case 0x3b5d98u:goto L8;case 0x3b5da8u:goto L12;case 0x3b5db0u:goto L14;case 0x3b5dbcu:goto L17;case 0x3b5dd0u:goto L22;case 0x3b5de4u:goto L27;}return 9;}
EXPORT int fn_003B5DE8(Ctx*c){c->cur=0x3b5de8u;fcnt[(0x3b5de8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(4,X32(0x5e0000u));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3b5e04u);W(4,X32((u32)R(4)+(u32)(5856))); {u32 s=(u32)R(29);int e=fn_003B6318(c);if(e||(u32)R(31)!=0x3b5e04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,X32((u32)R(4)+(u32)(5856)));}
L7:{W(3,X32(0x5e0000u));}
L8:{W(2,X32((u32)R(0)+(u32)(1)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b5e14u);S32(c,(u32)R(3)+(u32)(5876),R(2)); {u32 s=(u32)R(29);int e=fn_0039F700(c);if(e||(u32)R(31)!=0x3b5e14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(3)+(u32)(5876),R(2));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3b5e1cu);; {u32 s=(u32)R(29);int e=fn_003B55A8(c);if(e||(u32)R(31)!=0x3b5e1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(0)+(u32)(15737))); if(b){goto L18;}goto L15;}
L14:{W(4,X32((u32)R(0)+(u32)(15737)));}
L15:{W(3,X32(0x520000u));}
L16:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L28;}goto L18;}
L17:{W(2,X32((u32)R(0)+(u32)(-1)));}
L18:{W(2,X32((u32)R(0)+(u32)(1000)));}
L19:{muls(c,(u32)R(16),(u32)R(4));W(4,c->lo);}
L20:{W(5,X32(0x3b0000u));}
L21:{W(5,X32((u32)R(5)+(u32)(24176)));}
L22:{divu(c,(u32)R(4),(u32)R(2));}
L23:{W(4,c->lo);}
L24:{W(6,R(4)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b5e54u);W(4,R(4)&65535ull); {u32 s=(u32)R(29);int e=fn_004E6720(c);if(e||(u32)R(31)!=0x3b5e54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(4)&65535ull);}
L27:{W(3,X32(0x520000u));}
L28:{S32(c,(u32)R(3)+(u32)(-3576),R(2));}
L29:{LQ(c,(u32)R(29)+(u32)(16),16);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(32)));}
L33:{;}
return fn_003B5E70(c);
RES:switch((u32)R(31)){case 0x3b5e04u:goto L7;case 0x3b5e14u:goto L11;case 0x3b5e1cu:goto L13;case 0x3b5e24u:goto L15;case 0x3b5e30u:goto L18;case 0x3b5e54u:goto L27;case 0x3b5e6cu:goto L33;}return 9;}
EXPORT int fn_003B5E70(Ctx*c){c->cur=0x3b5e70u;fcnt[(0x3b5e70u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{W(16,R(0)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(16),18);}
L6:{W(17,X32((u32)R(2)+(u32)(-3600)));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(18,R(6)+R(0));}
L9:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L10:{W(16,X32((u32)R(16)+(u32)(1)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3b5ea4u);W(17,X32((u32)R(17)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_004E77A8(c);if(e||(u32)R(31)!=0x3b5ea4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(17,X32((u32)R(17)+(u32)(4)));}
L13:{W(3,R(16)<(u64)(s64)(5));}
L14:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L10;}goto L16;}
L15:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L16:{W(5,X32(0x3b0000u));}
L17:{W(6,R(18)+R(0));}
L18:{W(4,R(18)&65535ull);}
L19:{if(++c->n>c->lim)return 1;W(31,0x3b5ec4u);W(5,X32((u32)R(5)+(u32)(24176))); {u32 s=(u32)R(29);int e=fn_004E6780(c);if(e||(u32)R(31)!=0x3b5ec4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(5)+(u32)(24176)));}
L21:{W(3,X32(0x520000u));}
L22:{LQ(c,(u32)R(29)+(u32)(48),16);}
L23:{LQ(c,(u32)R(29)+(u32)(32),17);}
L24:{LQ(c,(u32)R(29)+(u32)(16),18);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{S32(c,(u32)R(3)+(u32)(-3576),R(2));}
L27:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(64)));}
L29:{;}
return fn_003B5EE8(c);
RES:switch((u32)R(31)){case 0x3b5ea4u:goto L13;case 0x3b5eb0u:goto L16;case 0x3b5ec4u:goto L21;case 0x3b5ee4u:goto L29;}return 9;}
EXPORT int fn_003B5EE8(Ctx*c){c->cur=0x3b5ee8u;fcnt[(0x3b5ee8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L5:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b5f04u);W(4,X32(L32(c,(u32)R(16)+(u32)(20)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b5f04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,X32(L32(c,(u32)R(16)+(u32)(20))));}
L7:{S32(c,(u32)R(16)+(u32)(304),R(2));}
L8:{S32(c,(u32)R(16)+(u32)(300),R(0));}
L9:{LQ(c,(u32)R(29)+(u32)(16),16);}
L10:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L11:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_003B5F20(c);
RES:switch((u32)R(31)){case 0x3b5f04u:goto L7;case 0x3b5f1cu:goto L13;}return 9;}
EXPORT int fn_003B5F20(Ctx*c){c->cur=0x3b5f20u;fcnt[(0x3b5f20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x520000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32((u32)R(5)<<2));}
L4:{S32(c,(u32)R(4)+(u32)(308),R(5));}
L5:{W(2,X32((u32)R(2)+(u32)(-3600)));}
L6:{W(3,X32((u32)R(3)+(u32)R(2)));}
L7:{W(4,X32(L32(c,(u32)R(4)+(u32)(312))));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3b5f48u);W(5,X32(L32(c,(u32)R(3)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_004E6830(c);if(e||(u32)R(31)!=0x3b5f48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L10:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L11:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
L14:{W(29,X32((u32)R(29)+(u32)(48)));}
L15:{;}
L16:{W(29,X32((u32)R(29)+(u32)(48)));}
L17:{;}
return fn_003B5F68(c);
RES:switch((u32)R(31)){case 0x3b5f48u:goto L10;case 0x3b5f54u:goto L13;}return 9;}
EXPORT int fn_003B5F68(Ctx*c){c->cur=0x3b5f68u;fcnt[(0x3b5f68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x5e0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(16,X32(0x5e0000u));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,X32((u32)R(16)+(u32)(5856)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b5f8cu);W(17,X32(L32(c,(u32)R(2)+(u32)(5868)))); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b5f8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(17,X32(L32(c,(u32)R(2)+(u32)(5868))));}
L9:{;}
L10:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L17;}goto L12;}
L11:{;}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b5fa0u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b5fa0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{;}
L14:{W(3,X32(L32(c,(u32)R(17)+(u32)(312))));}
L15:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(17,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L10;}goto L17;}
L16:{W(17,X32(L32(c,(u32)R(17)+(u32)(0))));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b5fb4u);W(4,X32((u32)R(16)+(u32)(5856))); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b5fb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(16)+(u32)(5856)));}
L19:{W(2,R(17)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003B5FD0(c);
RES:switch((u32)R(31)){case 0x3b5f8cu:goto L9;case 0x3b5f98u:goto L12;case 0x3b5fa0u:goto L14;case 0x3b5facu:goto L17;case 0x3b5fb4u:goto L19;case 0x3b5fccu:goto L25;}return 9;}
EXPORT int fn_003B5FD0(Ctx*c){c->cur=0x3b5fd0u;fcnt[(0x3b5fd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x5e0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(16,X32(0x5e0000u));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,X32((u32)R(16)+(u32)(5856)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b5ff4u);W(17,X32(L32(c,(u32)R(2)+(u32)(5868)))); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b5ff4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(17,X32(L32(c,(u32)R(2)+(u32)(5868))));}
L9:{;}
L10:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L17;}goto L12;}
L11:{;}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b6008u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b6008u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{;}
L14:{W(3,X32(L32(c,(u32)R(17)+(u32)(312))));}
L15:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(17,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L10;}goto L17;}
L16:{W(17,X32(L32(c,(u32)R(17)+(u32)(0))));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b601cu);W(4,X32((u32)R(16)+(u32)(5856))); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b601cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(16)+(u32)(5856)));}
L19:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L22;}goto L21;}
L20:{W(2,R(0)+R(0));}
L21:{W(2,X32(L32(c,(u32)R(17)+(u32)(288))));}
L22:{LQ(c,(u32)R(29)+(u32)(32),16);}
L23:{LQ(c,(u32)R(29)+(u32)(16),17);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(48)));}
L27:{;}
return fn_003B6040(c);
RES:switch((u32)R(31)){case 0x3b5ff4u:goto L9;case 0x3b6000u:goto L12;case 0x3b6008u:goto L14;case 0x3b6014u:goto L17;case 0x3b601cu:goto L19;case 0x3b6024u:goto L21;case 0x3b603cu:goto L27;}return 9;}
EXPORT int fn_003B6040(Ctx*c){c->cur=0x3b6040u;fcnt[(0x3b6040u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,X32(0x5e0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),18);}
L3:{SQ(c,(u32)R(29)+(u32)(32),19);}
L4:{W(18,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(80),16);}
L6:{W(19,R(7)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(64),17);}
L8:{W(16,X32(0x5e0000u));}
L9:{SQ(c,(u32)R(29)+(u32)(16),20);}
L10:{W(4,X32((u32)R(16)+(u32)(5856)));}
L11:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L12:{W(20,R(8)+R(0));}
L13:{S32(c,(u32)R(18)+(u32)(20),R(19));}
L14:{S32(c,(u32)R(18)+(u32)(0),R(5));}
L15:{S32(c,(u32)R(18)+(u32)(4),R(6));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b6088u);W(17,X32(L32(c,(u32)R(2)+(u32)(5868)))); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b6088u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(17,X32(L32(c,(u32)R(2)+(u32)(5868))));}
L18:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L25;}goto L20;}
L19:{;}
L20:{if(++c->n>c->lim)return 1;W(31,0x3b6098u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b6098u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{;}
L22:{W(3,X32(L32(c,(u32)R(17)+(u32)(312))));}
L23:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(17,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L18;}goto L25;}
L24:{W(17,X32(L32(c,(u32)R(17)+(u32)(0))));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b60acu);W(4,X32((u32)R(16)+(u32)(5856))); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b60acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32((u32)R(16)+(u32)(5856)));}
L27:{S32(c,(u32)R(18)+(u32)(8),R(17));}
L28:{W(2,X32(L32(c,(u32)R(17)+(u32)(292))));}
L29:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(296)))); goto L34;}goto L31;}
L30:{W(2,X32(L32(c,(u32)R(17)+(u32)(296))));}
L31:{S32(c,(u32)R(17)+(u32)(292),R(18));}
L32:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(16),R(0)); if(b){goto L37;}goto L34;}
L33:{S32(c,(u32)R(18)+(u32)(16),R(0));}
L34:{S32(c,(u32)R(2)+(u32)(12),R(18));}
L35:{W(3,X32(L32(c,(u32)R(17)+(u32)(296))));}
L36:{S32(c,(u32)R(18)+(u32)(16),R(3));}
L37:{S32(c,(u32)R(17)+(u32)(296),R(18));}
L38:{W(16,X32((u32)R(0)+(u32)(1)));}
L39:{S32(c,(u32)R(18)+(u32)(256),R(16));}
L40:{W(4,R(20)+R(0));}
L41:{S32(c,(u32)R(18)+(u32)(12),R(0));}
L42:{W(5,X32((u32)R(19)+(u32)(16)));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3b60f4u);W(6,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003A3AA0(c);if(e||(u32)R(31)!=0x3b60f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(6,X32((u32)R(0)+(u32)(16)));}
L45:{S32(c,(u32)R(18)+(u32)(260),R(16));}
L46:{S32(c,(u32)R(18)+(u32)(24),R(2));}
L47:{LQ(c,(u32)R(29)+(u32)(80),16);}
L48:{LQ(c,(u32)R(29)+(u32)(64),17);}
L49:{LQ(c,(u32)R(29)+(u32)(48),18);}
L50:{LQ(c,(u32)R(29)+(u32)(32),19);}
L51:{LQ(c,(u32)R(29)+(u32)(16),20);}
L52:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L53:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L54:{W(29,X32((u32)R(29)+(u32)(96)));}
L55:{;}
return fn_003B6120(c);
RES:switch((u32)R(31)){case 0x3b6088u:goto L18;case 0x3b6090u:goto L20;case 0x3b6098u:goto L22;case 0x3b60a4u:goto L25;case 0x3b60acu:goto L27;case 0x3b60bcu:goto L31;case 0x3b60c8u:goto L34;case 0x3b60f4u:goto L45;case 0x3b611cu:goto L55;}return 9;}
EXPORT int fn_003B6120(Ctx*c){c->cur=0x3b6120u;fcnt[(0x3b6120u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,X32(0x5e0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),18);}
L3:{SQ(c,(u32)R(29)+(u32)(16),20);}
L4:{W(18,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(80),16);}
L6:{W(20,R(8)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(64),17);}
L8:{W(16,X32(0x5e0000u));}
L9:{SQ(c,(u32)R(29)+(u32)(32),19);}
L10:{W(4,X32((u32)R(16)+(u32)(5856)));}
L11:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L12:{W(19,R(7)+R(0));}
L13:{S32(c,(u32)R(18)+(u32)(20),R(20));}
L14:{S32(c,(u32)R(18)+(u32)(0),R(5));}
L15:{S32(c,(u32)R(18)+(u32)(4),R(6));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b6168u);W(17,X32(L32(c,(u32)R(2)+(u32)(5868)))); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b6168u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(17,X32(L32(c,(u32)R(2)+(u32)(5868))));}
L18:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L25;}goto L20;}
L19:{;}
L20:{if(++c->n>c->lim)return 1;W(31,0x3b6178u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b6178u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{;}
L22:{W(3,X32(L32(c,(u32)R(17)+(u32)(312))));}
L23:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(17,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L18;}goto L25;}
L24:{W(17,X32(L32(c,(u32)R(17)+(u32)(0))));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b618cu);W(4,X32((u32)R(16)+(u32)(5856))); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b618cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32((u32)R(16)+(u32)(5856)));}
L27:{S32(c,(u32)R(18)+(u32)(8),R(17));}
L28:{W(2,X32(L32(c,(u32)R(17)+(u32)(292))));}
L29:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(296)))); goto L34;}goto L31;}
L30:{W(2,X32(L32(c,(u32)R(17)+(u32)(296))));}
L31:{S32(c,(u32)R(17)+(u32)(292),R(18));}
L32:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(16),R(0)); if(b){goto L37;}goto L34;}
L33:{S32(c,(u32)R(18)+(u32)(16),R(0));}
L34:{S32(c,(u32)R(2)+(u32)(12),R(18));}
L35:{W(3,X32(L32(c,(u32)R(17)+(u32)(296))));}
L36:{S32(c,(u32)R(18)+(u32)(16),R(3));}
L37:{S32(c,(u32)R(17)+(u32)(296),R(18));}
L38:{W(16,X32((u32)R(0)+(u32)(1)));}
L39:{S32(c,(u32)R(18)+(u32)(12),R(0));}
L40:{int b=R(19)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(256),R(16)); if(b){goto L49;}goto L42;}
L41:{S32(c,(u32)R(18)+(u32)(256),R(16));}
L42:{W(5,X32((u32)R(20)+(u32)(16)));}
L43:{W(4,X32((u32)R(0)+(u32)(-1)));}
L44:{if(++c->n>c->lim)return 1;W(31,0x3b61d8u);W(6,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003A3AA0(c);if(e||(u32)R(31)!=0x3b61d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(6,X32((u32)R(0)+(u32)(16)));}
L46:{S32(c,(u32)R(18)+(u32)(260),R(16));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(24),R(2)); if(b){goto L51;}goto L49;}
L48:{S32(c,(u32)R(18)+(u32)(24),R(2));}
L49:{S32(c,(u32)R(18)+(u32)(24),R(19));}
L50:{S32(c,(u32)R(18)+(u32)(260),R(0));}
L51:{LQ(c,(u32)R(29)+(u32)(80),16);}
L52:{LQ(c,(u32)R(29)+(u32)(64),17);}
L53:{LQ(c,(u32)R(29)+(u32)(48),18);}
L54:{LQ(c,(u32)R(29)+(u32)(32),19);}
L55:{LQ(c,(u32)R(29)+(u32)(16),20);}
L56:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L57:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L58:{W(29,X32((u32)R(29)+(u32)(96)));}
L59:{;}
return fn_003B6210(c);
RES:switch((u32)R(31)){case 0x3b6168u:goto L18;case 0x3b6170u:goto L20;case 0x3b6178u:goto L22;case 0x3b6184u:goto L25;case 0x3b618cu:goto L27;case 0x3b619cu:goto L31;case 0x3b61a8u:goto L34;case 0x3b61c8u:goto L42;case 0x3b61d8u:goto L46;case 0x3b61e4u:goto L49;case 0x3b620cu:goto L59;}return 9;}
EXPORT int fn_003B6210(Ctx*c){c->cur=0x3b6210u;fcnt[(0x3b6210u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(260))));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(16)+(u32)(16)))); goto L10;}goto L7;}
L6:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b6234u);W(4,X32(L32(c,(u32)R(16)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003A3BC0(c);if(e||(u32)R(31)!=0x3b6234u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L9:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L10:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(16)+(u32)(8)))); if(b){goto L15;}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(292),R(2)); if(b){goto L17;}goto L15;}
L14:{S32(c,(u32)R(4)+(u32)(292),R(2));}
L15:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L16:{S32(c,(u32)R(3)+(u32)(12),R(2));}
L17:{W(3,X32(L32(c,(u32)R(16)+(u32)(12))));}
L18:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(16)+(u32)(16)))); if(b){goto L22;}goto L20;}
L19:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(296),R(2)); if(b){goto L23;}goto L22;}
L21:{S32(c,(u32)R(4)+(u32)(296),R(2));}
L22:{S32(c,(u32)R(3)+(u32)(16),R(2));}
L23:{LQ(c,(u32)R(29)+(u32)(16),16);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(32)));}
L27:{;}
return fn_003B6280(c);
RES:switch((u32)R(31)){case 0x3b622cu:goto L7;case 0x3b6234u:goto L9;case 0x3b6240u:goto L12;case 0x3b624cu:goto L15;case 0x3b6260u:goto L20;case 0x3b6268u:goto L22;case 0x3b627cu:goto L27;}return 9;}
EXPORT int fn_003B6280(Ctx*c){c->cur=0x3b6280u;fcnt[(0x3b6280u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3b6298u);W(16,X32(0x5e0000u)); {u32 s=(u32)R(29);int e=fn_004EC638(c);if(e||(u32)R(31)!=0x3b6298u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(16,X32(0x5e0000u));}
L6:{W(2,X32(0x5e0000u));}
L7:{W(4,X32((u32)R(16)+(u32)(5856)));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3b62a8u);W(17,X32(L32(c,(u32)R(2)+(u32)(5868)))); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3b62a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(17,X32(L32(c,(u32)R(2)+(u32)(5868))));}
L10:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L17;}goto L12;}
L11:{;}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b62b8u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b62b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{;}
L14:{W(3,X32(L32(c,(u32)R(17)+(u32)(312))));}
L15:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(17,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L10;}goto L17;}
L16:{W(17,X32(L32(c,(u32)R(17)+(u32)(0))));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b62ccu);W(4,X32((u32)R(16)+(u32)(5856))); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3b62ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(16)+(u32)(5856)));}
L19:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L22;}goto L21;}
L20:{W(2,R(0)+R(0));}
L21:{W(2,X32(L32(c,(u32)R(17)+(u32)(288))));}
L22:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L23:{W(2,X32(L32(c,(u32)R(2)+(u32)(0))));}
L24:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b62e8u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b62e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{;}
L26:{LQ(c,(u32)R(29)+(u32)(32),16);}
L27:{LQ(c,(u32)R(29)+(u32)(16),17);}
L28:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L29:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L30:{W(29,X32((u32)R(29)+(u32)(48)));}
L31:{;}
return fn_003B6300(c);
RES:switch((u32)R(31)){case 0x3b6298u:goto L6;case 0x3b62a8u:goto L10;case 0x3b62b0u:goto L12;case 0x3b62b8u:goto L14;case 0x3b62c4u:goto L17;case 0x3b62ccu:goto L19;case 0x3b62d4u:goto L21;case 0x3b62e8u:goto L26;case 0x3b62fcu:goto L31;}return 9;}
EXPORT int fn_003B6300(Ctx*c){c->cur=0x3b6300u;fcnt[(0x3b6300u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(4)+(u32)R(0)));}
L1:{W(31,X32((u32)R(5)+(u32)R(0)));}
L2:{;return coswap(c,(u32)R(31));}
L3:{;}
L4:{;return coswap(c,(u32)R(31));}
L5:{;}
return fn_003B6318(c);
}
EXPORT int fn_003B6318(Ctx*c){c->cur=0x3b6318u;fcnt[(0x3b6318u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L5:{S32(c,(u32)R(29)+(u32)(8),R(2));}
L6:{W(4,R(29)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b633cu);S32(c,(u32)R(29)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_004E69A0(c);if(e||(u32)R(31)!=0x3b633cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L9:{W(3,X32((u32)R(0)+(u32)(-1)));}
L10:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L11:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L12:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L13:{LQ(c,(u32)R(29)+(u32)(48),16);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L15:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(64)));}
L17:{;}
return fn_003B6360(c);
RES:switch((u32)R(31)){case 0x3b633cu:goto L9;case 0x3b635cu:goto L17;}return 9;}
EXPORT int fn_003B6360(Ctx*c){c->cur=0x3b6360u;fcnt[(0x3b6360u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b6370u);W(4,X32(L32(c,(u32)R(4)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_004E69B0(c);if(e||(u32)R(31)!=0x3b6370u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(0))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003B6380(c);
RES:switch((u32)R(31)){case 0x3b6370u:goto L4;case 0x3b637cu:goto L7;}return 9;}
EXPORT int fn_003B6380(Ctx*c){c->cur=0x3b6380u;fcnt[(0x3b6380u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3b6394u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b6394u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L6:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L12;}goto L8;}
L7:{;}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L9:{W(2,X32((u32)R(2)+(u32)(1)));}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(8),R(2)); if(b){goto L19;}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b63b8u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_004E69E0(c);if(e||(u32)R(31)!=0x3b63b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3b63c0u);; {u32 s=(u32)R(29);int e=fn_004E6890(c);if(e||(u32)R(31)!=0x3b63c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{;}
L16:{W(3,X32((u32)R(0)+(u32)(1)));}
L17:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L18:{S32(c,(u32)R(16)+(u32)(8),R(3));}
L19:{LQ(c,(u32)R(29)+(u32)(16),16);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
return fn_003B63E0(c);
RES:switch((u32)R(31)){case 0x3b6394u:goto L5;case 0x3b63a0u:goto L8;case 0x3b63b0u:goto L12;case 0x3b63b8u:goto L14;case 0x3b63c0u:goto L16;case 0x3b63dcu:goto L23;}return 9;}
EXPORT int fn_003B63E0(Ctx*c){c->cur=0x3b63e0u;fcnt[(0x3b63e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(3,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L4:{W(2,X32((u32)R(2)+(u32)(-1)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(3)+(u32)(8),R(2)); if(b){goto L11;}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(8),R(2));}
L7:{W(2,X32((u32)R(0)+(u32)(-1)));}
L8:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b640cu);S32(c,(u32)R(3)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_004E69C0(c);if(e||(u32)R(31)!=0x3b640cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(3)+(u32)(4),R(2));}
L11:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L12:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003B6418(c);
RES:switch((u32)R(31)){case 0x3b63fcu:goto L7;case 0x3b640cu:goto L11;case 0x3b6418u:return fn_003B6418(c);}return 9;}
EXPORT int fn_003B6418(Ctx*c){c->cur=0x3b6418u;fcnt[(0x3b6418u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32((u32)R(0)+(u32)(32000)));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L5:{S32(c,(u32)R(29)+(u32)(8),R(5));}
L6:{W(4,R(29)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b643cu);S32(c,(u32)R(29)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_004E69A0(c);if(e||(u32)R(31)!=0x3b643cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L10:{LQ(c,(u32)R(29)+(u32)(48),16);}
L11:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L12:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B6450(c);
RES:switch((u32)R(31)){case 0x3b643cu:goto L9;case 0x3b6450u:return fn_003B6450(c);}return 9;}
EXPORT int fn_003B6450(Ctx*c){c->cur=0x3b6450u;fcnt[(0x3b6450u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b6460u);W(4,X32(L32(c,(u32)R(4)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_004E69B0(c);if(e||(u32)R(31)!=0x3b6460u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(0))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003B6470(c);
RES:switch((u32)R(31)){case 0x3b6460u:goto L4;case 0x3b646cu:goto L7;}return 9;}
EXPORT int fn_003B6470(Ctx*c){c->cur=0x3b6470u;fcnt[(0x3b6470u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b6480u);W(4,X32(L32(c,(u32)R(4)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_004E69E0(c);if(e||(u32)R(31)!=0x3b6480u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(0))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003B6490(c);
RES:switch((u32)R(31)){case 0x3b6480u:goto L4;case 0x3b648cu:goto L7;}return 9;}
EXPORT int fn_003B6490(Ctx*c){c->cur=0x3b6490u;fcnt[(0x3b6490u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b64a0u);W(4,X32(L32(c,(u32)R(4)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_004E69C0(c);if(e||(u32)R(31)!=0x3b64a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(0))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
L8:{W(29,X32((u32)R(29)+(u32)(80)));}
L9:{;}
return fn_003B64B8(c);
RES:switch((u32)R(31)){case 0x3b64a0u:goto L4;case 0x3b64acu:goto L7;}return 9;}
EXPORT int fn_003B64B8(Ctx*c){c->cur=0x3b64b8u;fcnt[(0x3b64b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(7896))));}
L4:{W(16,X32((u32)R(3)+(u32)(7896)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L18;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b64dcu);; {u32 s=(u32)R(29);int e=fn_003A0CE0(c);if(e||(u32)R(31)!=0x3b64dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b64e4u);; {u32 s=(u32)R(29);int e=fn_003B6EC0(c);if(e||(u32)R(31)!=0x3b64e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(5,X32(0x590000u));}
L12:{W(6,X32(0x590000u));}
L13:{W(5,X32((u32)R(5)+(u32)(-5944)));}
L14:{W(6,X32((u32)R(6)+(u32)(-5920)));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b6500u);W(7,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_00502928(c);if(e||(u32)R(31)!=0x3b6500u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(7,X32((u32)R(0)+(u32)(2)));}
L18:{W(2,R(16)+R(0));}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{LQ(c,(u32)R(29)+(u32)(16),16);}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
return fn_003B6518(c);
RES:switch((u32)R(31)){case 0x3b64d4u:goto L7;case 0x3b64dcu:goto L9;case 0x3b64e4u:goto L11;case 0x3b6500u:goto L18;case 0x3b6514u:goto L23;}return 9;}
EXPORT int fn_003B6518(Ctx*c){c->cur=0x3b6518u;fcnt[(0x3b6518u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(7928))));}
L4:{W(16,X32((u32)R(3)+(u32)(7928)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b653cu);; {u32 s=(u32)R(29);int e=fn_003B6E48(c);if(e||(u32)R(31)!=0x3b653cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-5904)));}
L12:{W(6,X32((u32)R(6)+(u32)(7944)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b6554u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3b6554u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003B6568(c);
RES:switch((u32)R(31)){case 0x3b6534u:goto L7;case 0x3b653cu:goto L9;case 0x3b6554u:goto L15;case 0x3b6568u:return fn_003B6568(c);}return 9;}
EXPORT int fn_003B6568(Ctx*c){c->cur=0x3b6568u;fcnt[(0x3b6568u-0x100000u)>>2]++;
L0:{W(3,X32(0x520000u));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(-3568))));}
L2:{W(2,X32((u32)R(2)+(u32)(1)));}
L3:{S32(c,(u32)R(3)+(u32)(-3568),R(2));return 0;}
L4:{S32(c,(u32)R(3)+(u32)(-3568),R(2));}
L5:{;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{;}
return fn_003B6588(c);
}
EXPORT int fn_003B6588(Ctx*c){c->cur=0x3b6588u;fcnt[(0x3b6588u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b6598u);; {u32 s=(u32)R(29);int e=fn_004ED398(c);if(e||(u32)R(31)!=0x3b6598u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(4,R(2)<<5);}
L5:{W(5,X32(0x20000u));}
L6:{W(5,R(5)|16384ull);}
L7:{W(4,R(4)-R(2));}
L8:{W(4,R(4)<<2);}
L9:{W(4,R(4)+R(2));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b65b8u);W(4,R(4)<<3); {u32 s=(u32)R(29);int e=fn_00500E10(c);if(e||(u32)R(31)!=0x3b65b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(4)<<3);}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{W(2,R(2)<<32);}
L14:{W(2,(u64)((s64)R(2)>>32));}
L15:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(16)));}
L17:{;}
return fn_003B65D0(c);
RES:switch((u32)R(31)){case 0x3b6598u:goto L4;case 0x3b65b8u:goto L12;case 0x3b65ccu:goto L17;}return 9;}
EXPORT int fn_003B65D0(Ctx*c){c->cur=0x3b65d0u;fcnt[(0x3b65d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b65e0u);; {u32 s=(u32)R(29);int e=fn_004ED398(c);if(e||(u32)R(31)!=0x3b65e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(4,R(2)<<5);}
L5:{W(5,X32(0x20000u));}
L6:{W(5,R(5)|16384ull);}
L7:{W(4,R(4)-R(2));}
L8:{W(4,R(4)<<2);}
L9:{W(4,R(4)+R(2));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b6600u);W(4,R(4)<<3); {u32 s=(u32)R(29);int e=fn_00500E10(c);if(e||(u32)R(31)!=0x3b6600u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(4)<<3);}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(16)));}
L15:{;}
return fn_003B6610(c);
RES:switch((u32)R(31)){case 0x3b65e0u:goto L4;case 0x3b6600u:goto L12;case 0x3b660cu:goto L15;}return 9;}
EXPORT int fn_003B6610(Ctx*c){c->cur=0x3b6610u;fcnt[(0x3b6610u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b6620u);; {u32 s=(u32)R(29);int e=fn_004ED398(c);if(e||(u32)R(31)!=0x3b6620u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(5,X32(0x20000u));}
L5:{W(5,R(5)|16384ull);}
L6:{if(++c->n>c->lim)return 1;W(31,0x3b6630u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00500E10(c);if(e||(u32)R(31)!=0x3b6630u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(2,R(2)<<32);}
L10:{W(2,(u64)((s64)R(2)>>32));}
L11:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
return fn_003B6648(c);
RES:switch((u32)R(31)){case 0x3b6620u:goto L4;case 0x3b6630u:goto L8;case 0x3b6644u:goto L13;}return 9;}
EXPORT int fn_003B6648(Ctx*c){c->cur=0x3b6648u;fcnt[(0x3b6648u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3b6660u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_0049B1C0(c);if(e||(u32)R(31)!=0x3b6660u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(29)+R(0));}
L6:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,L8(c,(u32)R(29)+(u32)(0))); if(b){goto L11;}goto L8;}
L7:{W(2,L8(c,(u32)R(29)+(u32)(0)));}
L8:{W(2,R(2)&1ull);}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L17;}goto L11;}
L10:{;}
L11:{S16(c,(u32)R(16)+(u32)(0),R(0));}
L12:{S8(c,(u32)R(16)+(u32)(6),R(0));}
L13:{S8(c,(u32)R(16)+(u32)(5),R(0));}
L14:{S8(c,(u32)R(16)+(u32)(4),R(0));}
L15:{S8(c,(u32)R(16)+(u32)(3),R(0));}
L16:{S8(c,(u32)R(16)+(u32)(2),R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b6694u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_0049B8F8(c);if(e||(u32)R(31)!=0x3b6694u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,R(29)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3b669cu);W(4,L8(c,(u32)R(29)+(u32)(7))); {u32 s=(u32)R(29);int e=fn_003B66F8(c);if(e||(u32)R(31)!=0x3b669cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,L8(c,(u32)R(29)+(u32)(7)));}
L21:{W(4,L8(c,(u32)R(29)+(u32)(6)));}
L22:{W(2,X32((u32)R(2)+(u32)(2000)));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3b66acu);S16(c,(u32)R(16)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003B66F8(c);if(e||(u32)R(31)!=0x3b66acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{S16(c,(u32)R(16)+(u32)(0),R(2));}
L25:{W(4,L8(c,(u32)R(29)+(u32)(5)));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3b66b8u);S8(c,(u32)R(16)+(u32)(2),R(2)); {u32 s=(u32)R(29);int e=fn_003B66F8(c);if(e||(u32)R(31)!=0x3b66b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{S8(c,(u32)R(16)+(u32)(2),R(2));}
L28:{W(4,L8(c,(u32)R(29)+(u32)(3)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3b66c4u);S8(c,(u32)R(16)+(u32)(3),R(2)); {u32 s=(u32)R(29);int e=fn_003B66F8(c);if(e||(u32)R(31)!=0x3b66c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{S8(c,(u32)R(16)+(u32)(3),R(2));}
L31:{W(4,L8(c,(u32)R(29)+(u32)(2)));}
L32:{if(++c->n>c->lim)return 1;W(31,0x3b66d0u);S8(c,(u32)R(16)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_003B66F8(c);if(e||(u32)R(31)!=0x3b66d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{S8(c,(u32)R(16)+(u32)(4),R(2));}
L34:{W(4,L8(c,(u32)R(29)+(u32)(1)));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3b66dcu);S8(c,(u32)R(16)+(u32)(5),R(2)); {u32 s=(u32)R(29);int e=fn_003B66F8(c);if(e||(u32)R(31)!=0x3b66dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{S8(c,(u32)R(16)+(u32)(5),R(2));}
L37:{S8(c,(u32)R(16)+(u32)(6),R(2));}
L38:{LQ(c,(u32)R(29)+(u32)(32),16);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L40:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(48)));}
L42:{;}
L43:{;}
return fn_003B66F8(c);
RES:switch((u32)R(31)){case 0x3b6660u:goto L6;case 0x3b6668u:goto L8;case 0x3b6674u:goto L11;case 0x3b6694u:goto L19;case 0x3b669cu:goto L21;case 0x3b66acu:goto L25;case 0x3b66b8u:goto L28;case 0x3b66c4u:goto L31;case 0x3b66d0u:goto L34;case 0x3b66dcu:goto L37;case 0x3b66f0u:goto L42;}return 9;}
EXPORT int fn_003B66F8(Ctx*c){c->cur=0x3b66f8u;fcnt[(0x3b66f8u-0x100000u)>>2]++;
L0:{W(2,R(4)&255ull);}
L1:{W(3,X32((u32)R(2)>>4));}
L2:{W(4,X32((u32)R(0)+(u32)(10)));}
L3:{muls(c,(u32)R(3),(u32)R(4));W(3,c->lo);}
L4:{W(2,R(2)&15ull);}
L5:{W(2,X32((u32)R(2)+(u32)R(3)));}
L6:{W(2,R(2)&255ull);return 0;}
L7:{W(2,R(2)&255ull);}
return fn_003B6718(c);
}
EXPORT int fn_003B6718(Ctx*c){c->cur=0x3b6718u;fcnt[(0x3b6718u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(3,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(2,X32((u32)R(2)+(u32)(-6032)));}
L6:{SQ(c,(u32)R(29)+(u32)(16),18);}
L7:{W(3,X32((u32)R(3)+(u32)(-6008)));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(18,R(4)+R(0));}
L10:{W(17,R(5)+R(0));}
L11:{S32(c,(u32)R(18)+(u32)(4),R(2));}
L12:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b6754u);S32(c,(u32)R(18)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_003A3C10(c);if(e||(u32)R(31)!=0x3b6754u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(18)+(u32)(0),R(3));}
L15:{W(16,X32(L32(c,(u32)R(18)+(u32)(24))));}
L16:{W(4,X32((u32)R(0)+(u32)(1)));}
L17:{W(6,R(18)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3b6768u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3368(c);if(e||(u32)R(31)!=0x3b6768u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(16)+R(0));}
L20:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b677cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b677cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(16)+(u32)R(4)));}
L25:{W(2,X32(0x590000u));}
L26:{W(5,X32(L32(c,(u32)R(18)+(u32)(8))));}
L27:{W(2,X32((u32)R(2)+(u32)(-17552)));}
L28:{W(4,X32(0x520000u));}
L29:{S32(c,(u32)R(18)+(u32)(4),R(2));}
L30:{W(3,X32(0x590000u));}
L31:{W(2,X32(0x540000u));}
L32:{S32(c,(u32)R(4)+(u32)(-4112),R(5));}
L33:{W(3,X32((u32)R(3)+(u32)(-17528)));}
L34:{W(2,X32((u32)R(2)+(u32)(-19656)));}
L35:{S32(c,(u32)R(18)+(u32)(4),R(3));}
L36:{W(17,R(17)&1ull);}
L37:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(0),R(2)); if(b){goto L42;}goto L39;}
L38:{S32(c,(u32)R(18)+(u32)(0),R(2));}
L39:{W(4,R(5)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3b67c0u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3B40(c);if(e||(u32)R(31)!=0x3b67c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(5,R(18)+R(0));}
L42:{LQ(c,(u32)R(29)+(u32)(48),16);}
L43:{LQ(c,(u32)R(29)+(u32)(32),17);}
L44:{LQ(c,(u32)R(29)+(u32)(16),18);}
L45:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L46:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L47:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B67D8(c);
RES:switch((u32)R(31)){case 0x3b6754u:goto L15;case 0x3b6768u:goto L20;case 0x3b677cu:goto L25;case 0x3b67b4u:goto L39;case 0x3b67c0u:goto L42;case 0x3b67d8u:return fn_003B67D8(c);}return 9;}
EXPORT int fn_003B67D8(Ctx*c){c->cur=0x3b67d8u;fcnt[(0x3b67d8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L1:{W(2,X32((u32)R(2)+(u32)(1)));}
L2:{S32(c,(u32)R(4)+(u32)(12),R(2));return 0;}
L3:{S32(c,(u32)R(4)+(u32)(12),R(2));}
return fn_003B67E8(c);
}
EXPORT int fn_003B67E8(Ctx*c){c->cur=0x3b67e8u;fcnt[(0x3b67e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32(L32(c,(u32)R(6)+(u32)(12))));}
L4:{W(2,X32((u32)R(2)+(u32)(-1)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(12),R(2)); if(b){goto L14;}goto L7;}
L6:{S32(c,(u32)R(6)+(u32)(12),R(2));}
L7:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(3))); if(b){goto L14;}goto L9;}
L8:{W(5,X32((u32)R(0)+(u32)(3)));}
L9:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b6820u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b6820u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(6)+(u32)R(4)));}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(16)));}
L17:{;}
return fn_003B6830(c);
RES:switch((u32)R(31)){case 0x3b6804u:goto L7;case 0x3b680cu:goto L9;case 0x3b6820u:goto L14;case 0x3b682cu:goto L17;}return 9;}
EXPORT int fn_003B6830(Ctx*c){c->cur=0x3b6830u;fcnt[(0x3b6830u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),22);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(96),17);}
L5:{W(22,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(80),18);}
L7:{W(17,R(6)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(64),19);}
L9:{W(18,R(7)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(48),20);}
L11:{W(19,R(8)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(32),21);}
L13:{W(20,R(9)+R(0));}
L14:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L15:{W(21,R(10)+R(0));}
L16:{W(5,R(16)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b687cu);W(4,X32((u32)R(0)+(u32)(36))); {u32 s=(u32)R(29);int e=fn_003B6B60(c);if(e||(u32)R(31)!=0x3b687cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(0)+(u32)(36)));}
L19:{W(5,R(16)+R(0));}
L20:{W(6,R(17)+R(0));}
L21:{W(7,R(18)+R(0));}
L22:{W(8,R(19)+R(0));}
L23:{W(9,R(20)+R(0));}
L24:{W(10,R(21)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b689cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6A38(c);if(e||(u32)R(31)!=0x3b689cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(2)+R(0));}
L27:{S32(c,(u32)R(22)+(u32)(0),R(2));}
L28:{LQ(c,(u32)R(29)+(u32)(112),16);}
L29:{LQ(c,(u32)R(29)+(u32)(96),17);}
L30:{LQ(c,(u32)R(29)+(u32)(80),18);}
L31:{LQ(c,(u32)R(29)+(u32)(64),19);}
L32:{LQ(c,(u32)R(29)+(u32)(48),20);}
L33:{LQ(c,(u32)R(29)+(u32)(32),21);}
L34:{LQ(c,(u32)R(29)+(u32)(16),22);}
L35:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L36:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L37:{W(29,X32((u32)R(29)+(u32)(128)));}
return fn_003B68C8(c);
RES:switch((u32)R(31)){case 0x3b687cu:goto L19;case 0x3b689cu:goto L27;case 0x3b68c8u:return fn_003B68C8(c);}return 9;}
EXPORT int fn_003B68C8(Ctx*c){c->cur=0x3b68c8u;fcnt[(0x3b68c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),16);}
L5:{W(16,X32(L32(c,(u32)R(17)+(u32)(0))));}
L6:{W(2,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(48)));}
L7:{W(16,X32((u32)R(16)+(u32)(48)));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3b68f0u);W(17,X32((u32)R(17)+(u32)R(2))); {u32 s=(u32)R(29);int e=fn_004ED398(c);if(e||(u32)R(31)!=0x3b68f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(17,X32((u32)R(17)+(u32)R(2)));}
L10:{W(5,X32(0x20000u));}
L11:{W(5,R(5)|16384ull);}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b6900u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00500E10(c);if(e||(u32)R(31)!=0x3b6900u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(2)+R(0));}
L14:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L15:{W(5,R(2)<<32);}
L16:{W(5,(u64)((s64)R(5)>>32));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b6914u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b6914u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,R(17)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B6928(c);
RES:switch((u32)R(31)){case 0x3b68f0u:goto L10;case 0x3b6900u:goto L14;case 0x3b6914u:goto L19;case 0x3b6928u:return fn_003B6928(c);}return 9;}
EXPORT int fn_003B6928(Ctx*c){c->cur=0x3b6928u;fcnt[(0x3b6928u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),17);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),18);}
L5:{SQ(c,(u32)R(29)+(u32)(32),19);}
L6:{SQ(c,(u32)R(29)+(u32)(16),20);}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L9:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(20)))); goto L15;}goto L11;}
L10:{W(2,X32(L32(c,(u32)R(17)+(u32)(20))));}
L11:{W(2,X32((u32)R(0)+(u32)(1)));}
L12:{S32(c,(u32)R(17)+(u32)(20),R(5));}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(16),R(2)); if(b){goto L56;}goto L15;}
L14:{S32(c,(u32)R(17)+(u32)(16),R(2));}
L15:{W(18,R(0)+R(0));}
L16:{W(3,X32(L32(c,(u32)R(17)+(u32)(28))));}
L17:{W(19,X32((u32)R(5)-(u32)R(2)));}
L18:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(20),R(5)); if(b){goto L56;}goto L20;}
L19:{S32(c,(u32)R(17)+(u32)(20),R(5));}
L20:{W(20,X32((u32)R(0)+(u32)(1)));}
L21:{W(3,X32(L32(c,(u32)R(17)+(u32)(32))));}
L22:{W(2,X32((u32)R(18)<<2));}
L23:{W(2,X32((u32)R(2)+(u32)R(3)));}
L24:{W(16,X32(L32(c,(u32)R(2)+(u32)(0))));}
L25:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(28)))); goto L52;}goto L27;}
L26:{W(2,X32(L32(c,(u32)R(17)+(u32)(28))));}
L27:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L28:{W(3,X32(L32(c,(u32)R(16)+(u32)(12))));}
L29:{W(2,X32((u32)R(2)+(u32)R(19)));}
L30:{W(3,R(2)<R(3));}
L31:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(20),R(2)); if(b){goto L51;}goto L33;}
L32:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L33:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L34:{int b=R(2)!=R(20);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(20)))); goto L42;}goto L36;}
L35:{W(5,X32(L32(c,(u32)R(16)+(u32)(20))));}
L36:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L37:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(88)));}
L38:{W(3,X32(L32(c,(u32)R(2)+(u32)(92))));}
L39:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b69ccu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b69ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(4,X32((u32)R(16)+(u32)R(4)));}
L41:{W(5,X32(L32(c,(u32)R(16)+(u32)(20))));}
L42:{W(7,X32(L32(c,(u32)R(16)+(u32)(24))));}
L43:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(20),R(0)); if(b){goto L51;}goto L45;}
L44:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L45:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L46:{W(6,X32(L32(c,(u32)R(16)+(u32)(28))));}
L47:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L48:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L49:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b69f4u);W(4,X32((u32)R(7)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b69f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,X32((u32)R(7)+(u32)R(4)));}
L51:{W(2,X32(L32(c,(u32)R(17)+(u32)(28))));}
L52:{W(18,X32((u32)R(18)+(u32)(1)));}
L53:{W(2,R(18)<R(2));}
L54:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(17)+(u32)(32)))); goto L22;}goto L56;}
L55:{W(3,X32(L32(c,(u32)R(17)+(u32)(32))));}
L56:{LQ(c,(u32)R(29)+(u32)(80),16);}
L57:{LQ(c,(u32)R(29)+(u32)(64),17);}
L58:{LQ(c,(u32)R(29)+(u32)(48),18);}
L59:{LQ(c,(u32)R(29)+(u32)(32),19);}
L60:{LQ(c,(u32)R(29)+(u32)(16),20);}
L61:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L62:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L63:{W(29,X32((u32)R(29)+(u32)(96)));}
L64:{W(29,X32((u32)R(29)+(u32)(16)));}
L65:{;}
L66:{W(29,X32((u32)R(29)+(u32)(16)));}
L67:{;}
return fn_003B6A38(c);
RES:switch((u32)R(31)){case 0x3b6954u:goto L11;case 0x3b6964u:goto L15;case 0x3b6978u:goto L20;case 0x3b6994u:goto L27;case 0x3b69acu:goto L33;case 0x3b69b8u:goto L36;case 0x3b69ccu:goto L41;case 0x3b69dcu:goto L45;case 0x3b69f4u:goto L51;case 0x3b6a08u:goto L56;case 0x3b6a28u:goto L64;}return 9;}
EXPORT int fn_003B6A38(Ctx*c){c->cur=0x3b6a38u;fcnt[(0x3b6a38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(3,X32((u32)R(0)+(u32)(1)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(16,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),17);}
L7:{W(18,R(4)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(2,X32((u32)R(2)+(u32)(-6160)));}
L10:{S32(c,(u32)R(18)+(u32)(16),R(0));}
L11:{W(17,R(9)+R(0));}
L12:{S32(c,(u32)R(18)+(u32)(32),R(16));}
L13:{S32(c,(u32)R(18)+(u32)(4),R(3));}
L14:{S32(c,(u32)R(18)+(u32)(8),R(10));}
L15:{S32(c,(u32)R(18)+(u32)(12),R(6));}
L16:{S32(c,(u32)R(18)+(u32)(24),R(7));}
L17:{S32(c,(u32)R(18)+(u32)(28),R(8));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3b6a88u);S32(c,(u32)R(18)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b6a88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{S32(c,(u32)R(18)+(u32)(0),R(2));}
L20:{W(6,X32(0x590000u));}
L21:{W(7,R(2)+R(0));}
L22:{W(8,R(0)+R(0));}
L23:{W(4,X32((u32)R(0)+(u32)(1)));}
L24:{W(6,X32((u32)R(6)+(u32)(-6168)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b6aa4u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b6aa4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(5,R(18)+R(0));}
L27:{W(4,X32((u32)R(0)+(u32)(1)));}
L28:{W(5,R(16)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3b6ab4u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3EF0(c);if(e||(u32)R(31)!=0x3b6ab4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,R(0)+R(0));}
L31:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L32:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L33:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L34:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b6ac8u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b6ac8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32((u32)R(16)+(u32)R(4)));}
L36:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,R(18)+R(0)); if(b){goto L41;}goto L38;}
L37:{W(2,R(18)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3b6ad8u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6C38(c);if(e||(u32)R(31)!=0x3b6ad8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,R(18)+R(0));}
L40:{W(2,R(18)+R(0));}
L41:{LQ(c,(u32)R(29)+(u32)(48),16);}
L42:{LQ(c,(u32)R(29)+(u32)(32),17);}
L43:{LQ(c,(u32)R(29)+(u32)(16),18);}
L44:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L45:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L46:{W(29,X32((u32)R(29)+(u32)(64)));}
L47:{;}
return fn_003B6AF8(c);
RES:switch((u32)R(31)){case 0x3b6a88u:goto L20;case 0x3b6aa4u:goto L27;case 0x3b6ab4u:goto L31;case 0x3b6ac8u:goto L36;case 0x3b6ad0u:goto L38;case 0x3b6ad8u:goto L40;case 0x3b6af4u:goto L47;}return 9;}
EXPORT int fn_003B6AF8(Ctx*c){c->cur=0x3b6af8u;fcnt[(0x3b6af8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-6160)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L8:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L9:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L13;}goto L11;}
L10:{W(17,R(5)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3b6b2cu);; {u32 s=(u32)R(29);int e=fn_003B6CB0(c);if(e||(u32)R(31)!=0x3b6b2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(2,X32(0x540000u));}
L14:{W(3,R(17)&1ull);}
L15:{W(2,X32((u32)R(2)+(u32)(-19656)));}
L16:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(2)); if(b){goto L20;}goto L18;}
L17:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3b6b48u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3b6b48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(16)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003B6B60(c);
RES:switch((u32)R(31)){case 0x3b6b24u:goto L11;case 0x3b6b2cu:goto L13;case 0x3b6b40u:goto L18;case 0x3b6b48u:goto L20;case 0x3b6b5cu:goto L25;}return 9;}
EXPORT int fn_003B6B60(Ctx*c){c->cur=0x3b6b60u;fcnt[(0x3b6b60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(6,X32(L32(c,(u32)R(5)+(u32)(24))));}
L3:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L4:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(104)));}
L5:{W(2,X32(L32(c,(u32)R(3)+(u32)(108))));}
L6:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b6b80u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b6b80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(6)+(u32)R(4)));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003B6B90(c);
RES:switch((u32)R(31)){case 0x3b6b80u:goto L8;case 0x3b6b8cu:goto L11;}return 9;}
EXPORT int fn_003B6B90(Ctx*c){c->cur=0x3b6b90u;fcnt[(0x3b6b90u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L1:{W(2,X32((u32)R(2)+(u32)(1)));}
L2:{S32(c,(u32)R(4)+(u32)(4),R(2));return 0;}
L3:{S32(c,(u32)R(4)+(u32)(4),R(2));}
return fn_003B6BA0(c);
}
EXPORT int fn_003B6BA0(Ctx*c){c->cur=0x3b6ba0u;fcnt[(0x3b6ba0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L6:{W(2,X32((u32)R(2)+(u32)(-1)));}
L7:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(4),R(2)); if(b){goto L32;}goto L9;}
L8:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L9:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L10:{W(5,X32((u32)R(0)+(u32)(2)));}
L11:{W(16,X32(L32(c,(u32)R(17)+(u32)(32))));}
L12:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(24)));}
L13:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L14:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b6be0u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b6be0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32((u32)R(17)+(u32)R(4)));}
L16:{W(6,X32(L32(c,(u32)R(16)+(u32)(24))));}
L17:{W(5,R(17)+R(0));}
L18:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L19:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L20:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L21:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b6bfcu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b6bfcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(6)+(u32)R(4)));}
L23:{W(4,X32((u32)R(0)+(u32)(1)));}
L24:{W(6,R(17)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3b6c0cu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3368(c);if(e||(u32)R(31)!=0x3b6c0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(5,R(16)+R(0));}
L27:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L28:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L29:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L30:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b6c20u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b6c20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,X32((u32)R(16)+(u32)R(4)));}
L32:{LQ(c,(u32)R(29)+(u32)(32),16);}
L33:{LQ(c,(u32)R(29)+(u32)(16),17);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L35:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(48)));}
L37:{;}
return fn_003B6C38(c);
RES:switch((u32)R(31)){case 0x3b6bc4u:goto L9;case 0x3b6be0u:goto L16;case 0x3b6bfcu:goto L23;case 0x3b6c0cu:goto L27;case 0x3b6c20u:goto L32;case 0x3b6c34u:goto L37;}return 9;}
EXPORT int fn_003B6C38(Ctx*c){c->cur=0x3b6c38u;fcnt[(0x3b6c38u-0x100000u)>>2]++;
L0:{W(6,R(4)+R(0));}
L1:{W(2,X32(L32(c,(u32)R(6)+(u32)(16))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L28;}goto L4;}
L3:{W(2,X32((u32)R(0)+(u32)(1)));}
L4:{S32(c,(u32)R(6)+(u32)(20),R(0));}
L5:{S32(c,(u32)R(6)+(u32)(16),R(2));}
L6:{W(3,X32(L32(c,(u32)R(6)+(u32)(32))));}
L7:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L28;}goto L10;}
L9:{W(5,R(0)+R(0));}
L10:{W(3,X32(L32(c,(u32)R(3)+(u32)(32))));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(0),R(6)); goto L28;}goto L14;}
L13:{S32(c,(u32)R(3)+(u32)(0),R(6));}
L14:{W(3,X32(L32(c,(u32)R(6)+(u32)(32))));}
L15:{;}
L16:{W(5,X32((u32)R(5)+(u32)(1)));}
L17:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L18:{W(2,R(5)<R(2));}
L19:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L28;}goto L21;}
L20:{;}
L21:{W(2,X32(L32(c,(u32)R(3)+(u32)(32))));}
L22:{W(3,X32((u32)R(5)<<2));}
L23:{W(3,X32((u32)R(3)+(u32)R(2)));}
L24:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L25:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(6)+(u32)(32)))); goto L16;}goto L27;}
L26:{W(3,X32(L32(c,(u32)R(6)+(u32)(32))));}
L27:{S32(c,(u32)R(3)+(u32)(0),R(6));}
L28:{;return 0;}
L29:{;}
return fn_003B6CB0(c);
}
EXPORT int fn_003B6CB0(Ctx*c){c->cur=0x3b6cb0u;fcnt[(0x3b6cb0u-0x100000u)>>2]++;
L0:{W(6,R(4)+R(0));}
L1:{W(2,X32(L32(c,(u32)R(6)+(u32)(16))));}
L2:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L26;}goto L4;}
L3:{;}
L4:{S32(c,(u32)R(6)+(u32)(16),R(0));}
L5:{W(3,X32(L32(c,(u32)R(6)+(u32)(32))));}
L6:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L26;}goto L9;}
L8:{W(5,R(0)+R(0));}
L9:{W(3,X32(L32(c,(u32)R(3)+(u32)(32))));}
L10:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L11:{int b=R(2)==R(6);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(0),R(0)); goto L26;}goto L13;}
L12:{S32(c,(u32)R(3)+(u32)(0),R(0));}
L13:{W(3,X32(L32(c,(u32)R(6)+(u32)(32))));}
L14:{W(5,X32((u32)R(5)+(u32)(1)));}
L15:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L16:{W(2,R(5)<R(2));}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L26;}goto L19;}
L18:{;}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(32))));}
L20:{W(3,X32((u32)R(5)<<2));}
L21:{W(3,X32((u32)R(3)+(u32)R(2)));}
L22:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L23:{int b=R(4)!=R(6);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(6)+(u32)(32)))); goto L14;}goto L25;}
L24:{W(3,X32(L32(c,(u32)R(6)+(u32)(32))));}
L25:{S32(c,(u32)R(3)+(u32)(0),R(0));}
L26:{;return 0;}
L27:{;}
return fn_003B6D20(c);
}
EXPORT int fn_003B6D20(Ctx*c){c->cur=0x3b6d20u;fcnt[(0x3b6d20u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(28),R(6));}
L1:{S32(c,(u32)R(4)+(u32)(24),R(5));return 0;}
L2:{S32(c,(u32)R(4)+(u32)(24),R(5));}
L3:{;}
return fn_003B6D30(c);
}
EXPORT int fn_003B6D30(Ctx*c){c->cur=0x3b6d30u;fcnt[(0x3b6d30u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(24),R(0));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(24),R(0));}
return fn_003B6D38(c);
}
EXPORT int fn_003B6D38(Ctx*c){c->cur=0x3b6d38u;fcnt[(0x3b6d38u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
return fn_003B6D40(c);
}
EXPORT int fn_003B6D40(Ctx*c){c->cur=0x3b6d40u;fcnt[(0x3b6d40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L6:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L21;}goto L8;}
L7:{W(17,R(5)+R(0));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(88)));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(92))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b6d74u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b6d74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(16)+(u32)R(4)));}
L13:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L14:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(80)));}
L16:{W(3,X32(L32(c,(u32)R(2)+(u32)(84))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b6d8cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b6d8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(16)+(u32)R(4)));}
L19:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L23;}goto L21;}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L22:{LQ(c,(u32)R(29)+(u32)(32),16);}
L23:{LQ(c,(u32)R(29)+(u32)(16),17);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(48)));}
L27:{;}
return fn_003B6DB0(c);
RES:switch((u32)R(31)){case 0x3b6d60u:goto L8;case 0x3b6d74u:goto L13;case 0x3b6d8cu:goto L19;case 0x3b6d94u:goto L21;case 0x3b6dacu:goto L27;}return 9;}
EXPORT int fn_003B6DB0(Ctx*c){c->cur=0x3b6db0u;fcnt[(0x3b6db0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
return fn_003B6DB8(c);
}
EXPORT int fn_003B6DB8(Ctx*c){c->cur=0x3b6db8u;fcnt[(0x3b6db8u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(8),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(8),R(5));}
return fn_003B6DC0(c);
}
EXPORT int fn_003B6DC0(Ctx*c){c->cur=0x3b6dc0u;fcnt[(0x3b6dc0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(16))));}
L1:{W(2,R(2)^1ull);return 0;}
L2:{W(2,R(2)^1ull);}
L3:{;}
return fn_003B6DD0(c);
}
EXPORT int fn_003B6DD0(Ctx*c){c->cur=0x3b6dd0u;fcnt[(0x3b6dd0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(20))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(20))));}
return fn_003B6DD8(c);
}
EXPORT int fn_003B6DD8(Ctx*c){c->cur=0x3b6dd8u;fcnt[(0x3b6dd8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(20))));}
L1:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;W(3,X32((u32)R(2)>>1)); if(b){goto L7;}goto L3;}
L2:{W(3,X32((u32)R(2)>>1));}
L3:{c->f[0]=(u32)R(2);}
L4:{c->f[0]=ui((float)(s32)c->f[0]);}
L5:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(4)+(u32)(12)))); if(b){goto L13;}goto L7;}
L6:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L7:{W(2,R(2)&1ull);}
L8:{W(2,R(2)|R(3));}
L9:{c->f[0]=(u32)R(2);}
L10:{c->f[0]=ui((float)(s32)c->f[0]);}
L11:{c->f[0]=fadd(c->f[0],c->f[0]);}
L12:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L13:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;W(3,X32((u32)R(2)>>1)); if(b){goto L19;}goto L15;}
L14:{W(3,X32((u32)R(2)>>1));}
L15:{c->f[1]=(u32)R(2);}
L16:{c->f[1]=ui((float)(s32)c->f[1]);}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L24;}goto L19;}
L18:{;}
L19:{W(2,R(2)&1ull);}
L20:{W(2,R(2)|R(3));}
L21:{c->f[1]=(u32)R(2);}
L22:{c->f[1]=ui((float)(s32)c->f[1]);}
L23:{c->f[1]=fadd(c->f[1],c->f[1]);}
L24:{c->f[0]=fdiv(c->f[0],c->f[1]);}
L25:{;return 0;}
L26:{;}
L27:{;}
return fn_003B6E48(c);
}
EXPORT int fn_003B6E48(Ctx*c){c->cur=0x3b6e48u;fcnt[(0x3b6e48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,X32((u32)R(2)+(u32)(7944)));}
L5:{W(3,X32(L32(c,(u32)R(2)+(u32)(7944))));}
L6:{W(18,R(2)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(48),16);}
L8:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L23;}goto L10;}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(3,X32(0x5c0000u));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(-20712))));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(3)+(u32)(-20712))); if(b){goto L18;}goto L14;}
L13:{W(16,X32((u32)R(3)+(u32)(-20712)));}
L14:{W(5,X32(0x590000u));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b6e90u);W(5,X32((u32)R(5)+(u32)(-5800))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3b6e90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(5)+(u32)(-5800)));}
L18:{W(5,X32(0x590000u));}
L19:{W(4,R(17)+R(0));}
L20:{W(5,X32((u32)R(5)+(u32)(-5776)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3b6ea4u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3b6ea4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(6,R(16)+R(0));}
L23:{W(2,X32((u32)R(18)+(u32)(7944)));}
L24:{LQ(c,(u32)R(29)+(u32)(48),16);}
L25:{LQ(c,(u32)R(29)+(u32)(32),17);}
L26:{LQ(c,(u32)R(29)+(u32)(16),18);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B6EC0(c);
RES:switch((u32)R(31)){case 0x3b6e70u:goto L10;case 0x3b6e80u:goto L14;case 0x3b6e90u:goto L18;case 0x3b6ea4u:goto L23;case 0x3b6ec0u:return fn_003B6EC0(c);}return 9;}
EXPORT int fn_003B6EC0(Ctx*c){c->cur=0x3b6ec0u;fcnt[(0x3b6ec0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,X32((u32)R(2)+(u32)(7912)));}
L5:{W(3,X32(L32(c,(u32)R(2)+(u32)(7912))));}
L6:{W(18,R(2)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(48),16);}
L8:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L23;}goto L10;}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(3,X32(0x5c0000u));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(-20712))));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(3)+(u32)(-20712))); if(b){goto L18;}goto L14;}
L13:{W(16,X32((u32)R(3)+(u32)(-20712)));}
L14:{W(5,X32(0x590000u));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b6f08u);W(5,X32((u32)R(5)+(u32)(-5800))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3b6f08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(5)+(u32)(-5800)));}
L18:{W(5,X32(0x590000u));}
L19:{W(4,R(17)+R(0));}
L20:{W(5,X32((u32)R(5)+(u32)(-5760)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3b6f1cu);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3b6f1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(6,R(16)+R(0));}
L23:{W(2,X32((u32)R(18)+(u32)(7912)));}
L24:{LQ(c,(u32)R(29)+(u32)(48),16);}
L25:{LQ(c,(u32)R(29)+(u32)(32),17);}
L26:{LQ(c,(u32)R(29)+(u32)(16),18);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(64)));}
L30:{W(29,X32((u32)R(29)+(u32)(16)));}
L31:{;}
return fn_003B6F40(c);
RES:switch((u32)R(31)){case 0x3b6ee8u:goto L10;case 0x3b6ef8u:goto L14;case 0x3b6f08u:goto L18;case 0x3b6f1cu:goto L23;case 0x3b6f38u:goto L30;}return 9;}
EXPORT int fn_003B6F40(Ctx*c){c->cur=0x3b6f40u;fcnt[(0x3b6f40u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(2)));}
L1:{int b=R(5)==R(2);if(++c->n>c->lim)return 1;W(6,X32((u32)R(4)+(u32)R(5))); if(b){goto L28;}goto L3;}
L2:{W(6,X32((u32)R(4)+(u32)R(5)));}
L3:{W(2,R(5)<(u64)(s64)(3));}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L10;}goto L6;}
L5:{W(2,X32((u32)R(0)+(u32)(1)));}
L6:{int b=R(5)==R(2);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L60;}goto L8;}
L7:{W(2,R(0)+R(0));}
L8:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L68;}goto L10;}
L9:{;}
L10:{W(2,X32((u32)R(0)+(u32)(3)));}
L11:{int b=R(5)==R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L21;}goto L13;}
L12:{W(2,X32((u32)R(0)+(u32)(4)));}
L13:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;W(6,X32((u32)R(4)+(u32)(3))); if(b){goto L49;}goto L15;}
L14:{W(6,X32((u32)R(4)+(u32)(3)));}
L15:{W(2,(u64)(s64)(s8)L8(c,(u32)R(4)+(u32)(3)));}
L16:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;W(3,L8(c,(u32)R(4)+(u32)(3))); if(b){goto L49;}goto L18;}
L17:{W(3,L8(c,(u32)R(4)+(u32)(3)));}
L18:{W(2,R(3)<(u64)(s64)(192));}
L19:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L49;}goto L21;}
L20:{;}
L21:{W(6,X32((u32)R(6)+(u32)(-1)));}
L22:{W(2,(u64)(s64)(s8)L8(c,(u32)R(6)+(u32)(0)));}
L23:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;W(3,L8(c,(u32)R(6)+(u32)(0))); if(b){goto L49;}goto L25;}
L24:{W(3,L8(c,(u32)R(6)+(u32)(0)));}
L25:{W(2,R(3)<(u64)(s64)(192));}
L26:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L49;}goto L28;}
L27:{;}
L28:{W(3,L8(c,(u32)R(6)+(u32)(-1)));}
L29:{W(2,R(3)<(u64)(s64)(192));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(240))); if(b){goto L49;}goto L32;}
L31:{W(2,X32((u32)R(0)+(u32)(240)));}
L32:{W(5,L8(c,(u32)R(4)+(u32)(0)));}
L33:{int b=R(5)==R(2);if(++c->n>c->lim)return 1;W(2,(s64)R(5)<241); if(b){goto L51;}goto L35;}
L34:{W(2,(s64)R(5)<241);}
L35:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(224))); if(b){goto L41;}goto L37;}
L36:{W(2,X32((u32)R(0)+(u32)(224)));}
L37:{int b=R(5)==R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)<<24)); if(b){goto L46;}goto L39;}
L38:{W(2,X32((u32)R(3)<<24));}
L39:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L58;}goto L41;}
L40:{;}
L41:{W(2,X32((u32)R(0)+(u32)(244)));}
L42:{int b=R(5)==R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)<<24)); if(b){goto L53;}goto L44;}
L43:{W(2,X32((u32)R(3)<<24));}
L44:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L58;}goto L46;}
L45:{;}
L46:{W(2,R(3)<(u64)(s64)(160));}
L47:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,L8(c,(u32)R(4)+(u32)(0))); goto L61;}goto L49;}
L48:{W(4,L8(c,(u32)R(4)+(u32)(0)));}
L49:{W(2,R(0)+R(0));return 0;}
L50:{W(2,R(0)+R(0));}
L51:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)<(u64)(s64)(144)); if(b){goto L47;}goto L53;}
L52:{W(2,R(3)<(u64)(s64)(144));}
L53:{W(2,R(3)<(u64)(s64)(144));}
L54:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,L8(c,(u32)R(4)+(u32)(0))); goto L61;}goto L56;}
L55:{W(4,L8(c,(u32)R(4)+(u32)(0)));}
L56:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L49;}goto L58;}
L57:{;}
L58:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;; if(b){goto L49;}goto L60;}
L59:{;}
L60:{W(4,L8(c,(u32)R(4)+(u32)(0)));}
L61:{W(2,X32((u32)R(4)+(u32)(128)));}
L62:{W(2,R(2)&255ull);}
L63:{W(2,R(2)<(u64)(s64)(66));}
L64:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L68;}goto L66;}
L65:{W(2,R(0)+R(0));}
L66:{W(2,R(4)<(u64)(s64)(245));return 0;}
L67:{W(2,R(4)<(u64)(s64)(245));}
L68:{;return 0;}
L69:{;}
return fn_003B7058(c);
}
EXPORT int fn_003B7058(Ctx*c){c->cur=0x3b7058u;fcnt[(0x3b7058u-0x100000u)>>2]++;
L0:{W(2,X32(0xffff0000u));}
L1:{W(2,R(2)|255ull);}
L2:{W(2,X32((u32)R(4)+(u32)R(2)));}
L3:{W(2,R(2)<(u64)(s64)(94));}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L9;}goto L6;}
L5:{;}
L6:{W(2,X32(0xffff0000u));}
L7:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)|288ull); if(b){goto L79;}goto L9;}
L8:{W(2,R(2)|288ull);}
L9:{W(2,X32(0xffff0000u));}
L10:{W(2,R(2)|161ull);}
L11:{W(2,X32((u32)R(4)+(u32)R(2)));}
L12:{W(2,R(2)<(u64)(s64)(2));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L18;}goto L15;}
L14:{;}
L15:{W(2,X32(0xffff0000u));}
L16:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)|10790ull); if(b){goto L79;}goto L18;}
L17:{W(2,R(2)|10790ull);}
L18:{W(2,X32(0xffff0000u));}
L19:{W(2,R(2)|159ull);}
L20:{W(6,X32((u32)R(4)+(u32)R(2)));}
L21:{W(3,R(6)<(u64)(s64)(63));}
L22:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L30;}goto L24;}
L23:{W(2,X32(0x520000u));}
L24:{W(2,X32((u32)R(2)+(u32)(-3512)));}
L25:{W(2,X32((u32)R(6)+(u32)R(2)));}
L26:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L27:{W(3,X32((u32)R(3)+(u32)(12288)));}
L28:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(0),R(3)); if(b){goto L104;}goto L30;}
L29:{S32(c,(u32)R(5)+(u32)(0),R(3));}
L30:{W(2,R(0)|65440ull);}
L31:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(12644))); if(b){goto L35;}goto L33;}
L32:{W(2,X32((u32)R(0)+(u32)(12644)));}
L33:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(0),R(2)); if(b){goto L104;}goto L35;}
L34:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L35:{W(2,X32(0xffff0000u));}
L36:{W(2,R(2)|95ull);}
L37:{W(2,X32((u32)R(4)+(u32)R(2)));}
L38:{W(2,R(2)<(u64)(s64)(30));}
L39:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L44;}goto L41;}
L40:{;}
L41:{W(2,X32(0xffff0000u));}
L42:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)|12688ull); if(b){goto L79;}goto L44;}
L43:{W(2,R(2)|12688ull);}
L44:{W(2,X32(0xffff0000u));}
L45:{W(2,R(2)|62ull);}
L46:{W(2,X32((u32)R(4)+(u32)R(2)));}
L47:{W(2,R(2)<(u64)(s64)(6));}
L48:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L53;}goto L50;}
L49:{;}
L50:{W(2,X32(0xffff0000u));}
L51:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)|12685ull); if(b){goto L79;}goto L53;}
L52:{W(2,R(2)|12685ull);}
L53:{W(2,X32(0xffff0000u));}
L54:{W(2,R(2)|54ull);}
L55:{W(2,X32((u32)R(4)+(u32)R(2)));}
L56:{W(2,R(2)<(u64)(s64)(6));}
L57:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L62;}goto L59;}
L58:{;}
L59:{W(2,X32(0xffff0000u));}
L60:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)|12683ull); if(b){goto L79;}goto L62;}
L61:{W(2,R(2)|12683ull);}
L62:{W(2,X32(0xffff0000u));}
L63:{W(2,R(2)|46ull);}
L64:{W(2,X32((u32)R(4)+(u32)R(2)));}
L65:{W(2,R(2)<(u64)(s64)(6));}
L66:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L71;}goto L68;}
L67:{;}
L68:{W(2,X32(0xffff0000u));}
L69:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)|12681ull); if(b){goto L79;}goto L71;}
L70:{W(2,R(2)|12681ull);}
L71:{W(2,X32(0xffff0000u));}
L72:{W(2,R(2)|38ull);}
L73:{W(2,X32((u32)R(4)+(u32)R(2)));}
L74:{W(2,R(2)<(u64)(s64)(3));}
L75:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L82;}goto L77;}
L76:{;}
L77:{W(2,X32(0xffff0000u));}
L78:{W(2,R(2)|12679ull);}
L79:{W(2,X32((u32)R(4)+(u32)R(2)));}
L80:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(0),R(2)); if(b){goto L104;}goto L82;}
L81:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L82:{W(2,X32(0xffff0000u));}
L83:{W(2,R(2)|32ull);}
L84:{W(6,X32((u32)R(4)+(u32)R(2)));}
L85:{W(3,R(6)<(u64)(s64)(7));}
L86:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L91;}goto L88;}
L87:{W(2,X32(0x520000u));}
L88:{W(3,X32((u32)R(6)<<1));}
L89:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(-3448))); if(b){goto L101;}goto L91;}
L90:{W(2,X32((u32)R(2)+(u32)(-3448)));}
L91:{W(2,X32(0xffff0000u));}
L92:{W(2,R(2)|24ull);}
L93:{W(2,X32((u32)R(4)+(u32)R(2)));}
L94:{W(2,R(2)<(u64)(s64)(7));}
L95:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L99;}goto L97;}
L96:{W(2,X32(0x520000u));}
L97:{W(2,R(0)+R(0));return 0;}
L98:{W(2,R(0)+R(0));}
L99:{W(3,X32((u32)R(6)<<1));}
L100:{W(2,X32((u32)R(2)+(u32)(-3432)));}
L101:{W(3,X32((u32)R(3)+(u32)R(2)));}
L102:{W(4,L16(c,(u32)R(3)+(u32)(0)));}
L103:{S32(c,(u32)R(5)+(u32)(0),R(4));}
L104:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L105:{W(2,X32((u32)R(0)+(u32)(1)));}
L106:{S16(c,(u32)R(3)+(u32)(0),R(0));}
L107:{;}
return fn_003B7208(c);
}
EXPORT int fn_003B7208(Ctx*c){c->cur=0x3b7208u;fcnt[(0x3b7208u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-5664)));}
L4:{SQ(c,(u32)R(29)+(u32)(64),17);}
L5:{W(16,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),19);}
L7:{W(17,R(0)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(16),20);}
L9:{W(19,R(5)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(48),18);}
L11:{W(20,R(6)+R(0));}
L12:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L13:{W(3,L8(c,(u32)R(16)+(u32)(0)));}
L14:{W(3,X32((u32)R(3)+(u32)R(2)));}
L15:{W(18,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(0)));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b7250u);W(5,X32((u32)R(18)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003B6F40(c);if(e||(u32)R(31)!=0x3b7250u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(18)+(u32)(1)));}
L18:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L22;}goto L20;}
L19:{W(2,X32((u32)R(0)+(u32)(1)));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L55;}goto L22;}
L21:{W(2,R(0)+R(0));}
L22:{int b=R(18)==R(2);if(++c->n>c->lim)return 1;if(b){W(2,L8(c,(u32)R(16)+(u32)(0))); goto L38;}goto L24;}
L23:{W(2,L8(c,(u32)R(16)+(u32)(0)));}
L24:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(2))); if(b){goto L41;}goto L26;}
L25:{W(2,X32((u32)R(0)+(u32)(2)));}
L26:{int b=R(18)==R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(3))); if(b){goto L33;}goto L28;}
L27:{W(2,X32((u32)R(0)+(u32)(3)));}
L28:{int b=R(18)!=R(2);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L44;}goto L30;}
L29:{W(2,X32(0x590000u));}
L30:{W(17,L8(c,(u32)R(16)+(u32)(0)));}
L31:{W(16,X32((u32)R(16)+(u32)(1)));}
L32:{W(17,X32((u32)R(17)<<6));}
L33:{W(2,L8(c,(u32)R(16)+(u32)(0)));}
L34:{W(16,X32((u32)R(16)+(u32)(1)));}
L35:{W(17,X32((u32)R(17)+(u32)R(2)));}
L36:{W(17,X32((u32)R(17)<<6));}
L37:{W(2,L8(c,(u32)R(16)+(u32)(0)));}
L38:{W(16,X32((u32)R(16)+(u32)(1)));}
L39:{W(17,X32((u32)R(17)+(u32)R(2)));}
L40:{W(17,X32((u32)R(17)<<6));}
L41:{W(2,L8(c,(u32)R(16)+(u32)(0)));}
L42:{W(17,X32((u32)R(17)+(u32)R(2)));}
L43:{W(2,X32(0x590000u));}
L44:{W(3,X32((u32)R(18)<<2));}
L45:{W(2,X32((u32)R(2)+(u32)(-5696)));}
L46:{W(3,X32((u32)R(3)+(u32)R(2)));}
L47:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L48:{int b=R(19)==R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)-(u32)R(4))); if(b){goto L52;}goto L50;}
L49:{W(17,X32((u32)R(17)-(u32)R(4)));}
L50:{W(2,X32((u32)R(18)+(u32)(1)));}
L51:{S32(c,(u32)R(19)+(u32)(0),R(2));}
L52:{int b=R(20)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(20)+(u32)(0),R(17)); goto L54;}goto L54;}
L53:{S32(c,(u32)R(20)+(u32)(0),R(17));}
L54:{W(2,X32((u32)R(0)+(u32)(1)));}
L55:{LQ(c,(u32)R(29)+(u32)(80),16);}
L56:{LQ(c,(u32)R(29)+(u32)(64),17);}
L57:{LQ(c,(u32)R(29)+(u32)(48),18);}
L58:{LQ(c,(u32)R(29)+(u32)(32),19);}
L59:{LQ(c,(u32)R(29)+(u32)(16),20);}
L60:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L61:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L62:{W(29,X32((u32)R(29)+(u32)(96)));}
L63:{;}
return fn_003B7308(c);
RES:switch((u32)R(31)){case 0x3b7250u:goto L18;case 0x3b7258u:goto L20;case 0x3b7260u:goto L22;case 0x3b7268u:goto L24;case 0x3b7270u:goto L26;case 0x3b7278u:goto L28;case 0x3b7280u:goto L30;case 0x3b72d0u:goto L50;case 0x3b72e0u:goto L54;case 0x3b7304u:goto L63;}return 9;}
EXPORT int fn_003B7308(Ctx*c){c->cur=0x3b7308u;fcnt[(0x3b7308u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,R(4)<(u64)(s64)(128));}
L2:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L6;}goto L4;}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(0)+(u32)(1))); if(b){goto L33;}goto L6;}
L5:{W(7,X32((u32)R(0)+(u32)(1)));}
L6:{W(2,R(4)<(u64)(s64)(2048));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)|65535ull); if(b){goto L11;}goto L9;}
L8:{W(2,R(0)|65535ull);}
L9:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(0)+(u32)(2))); if(b){goto L33;}goto L11;}
L10:{W(7,X32((u32)R(0)+(u32)(2)));}
L11:{W(2,R(2)<R(4));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x1f0000u)); if(b){goto L16;}goto L14;}
L13:{W(2,X32(0x1f0000u));}
L14:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(0)+(u32)(3))); if(b){goto L33;}goto L16;}
L15:{W(7,X32((u32)R(0)+(u32)(3)));}
L16:{W(2,R(2)|65535ull);}
L17:{W(2,R(2)<R(4));}
L18:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L22;}goto L20;}
L19:{;}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(0)+(u32)(4))); if(b){goto L33;}goto L22;}
L21:{W(7,X32((u32)R(0)+(u32)(4)));}
L22:{int b=R(7)!=R(0);if(++c->n>c->lim)return 1;W(4,R(7)+R(0)); if(b){goto L26;}goto L24;}
L23:{W(4,R(7)+R(0));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-4))); if(b){goto L74;}goto L26;}
L25:{W(2,X32((u32)R(0)+(u32)(-4)));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3b7378u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B7308(c);if(e||(u32)R(31)!=0x3b7378u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(7,R(0)+R(0));}
L28:{W(3,X32((u32)R(0)+(u32)(-2)));}
L29:{W(4,X32((u32)R(0)+(u32)(-6)));}
L30:{W(3,R(2)^R(3));}
L31:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(3)==0){W(2,R(4));} if(b){goto L74;}goto L33;}
L32:{if(R(3)==0){W(2,R(4));}}
L33:{W(2,R(6)<R(7));}
L34:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L74;}goto L36;}
L35:{W(2,X32((u32)R(0)+(u32)(-1)));}
L36:{W(2,X32((u32)R(0)+(u32)(2)));}
L37:{int b=R(7)==R(2);if(++c->n>c->lim)return 1;W(6,X32((u32)R(5)+(u32)R(7))); if(b){goto L61;}goto L39;}
L38:{W(6,X32((u32)R(5)+(u32)R(7)));}
L39:{W(2,R(7)<(u64)(s64)(3));}
L40:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L46;}goto L42;}
L41:{W(2,X32((u32)R(0)+(u32)(1)));}
L42:{int b=R(7)==R(2);if(++c->n>c->lim)return 1;W(2,X32(0x590000u)); if(b){goto L67;}goto L44;}
L43:{W(2,X32(0x590000u));}
L44:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(8)+(u32)(0),R(7)); if(b){goto L73;}goto L46;}
L45:{S32(c,(u32)R(8)+(u32)(0),R(7));}
L46:{W(2,X32((u32)R(0)+(u32)(3)));}
L47:{int b=R(7)==R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L56;}goto L49;}
L48:{W(2,X32((u32)R(0)+(u32)(4)));}
L49:{int b=R(7)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(8)+(u32)(0),R(7)); goto L73;}goto L51;}
L50:{S32(c,(u32)R(8)+(u32)(0),R(7));}
L51:{W(2,R(4)|128ull);}
L52:{W(6,X32((u32)R(5)+(u32)(3)));}
L53:{W(2,R(2)&191ull);}
L54:{W(4,X32((u32)R(4)>>6));}
L55:{S8(c,(u32)R(5)+(u32)(3),R(2));}
L56:{W(2,R(4)|128ull);}
L57:{W(6,X32((u32)R(6)+(u32)(-1)));}
L58:{W(2,R(2)&191ull);}
L59:{W(4,X32((u32)R(4)>>6));}
L60:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L61:{W(2,R(4)|128ull);}
L62:{W(6,X32((u32)R(6)+(u32)(-1)));}
L63:{W(2,R(2)&191ull);}
L64:{W(4,X32((u32)R(4)>>6));}
L65:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L66:{W(2,X32(0x590000u));}
L67:{W(2,X32((u32)R(2)+(u32)(-5672)));}
L68:{W(2,X32((u32)R(7)+(u32)R(2)));}
L69:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L70:{W(3,R(3)|R(4));}
L71:{S8(c,(u32)R(6)+(u32)(-1),R(3));}
L72:{S32(c,(u32)R(8)+(u32)(0),R(7));}
L73:{W(2,R(0)+R(0));}
L74:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L75:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L76:{W(29,X32((u32)R(29)+(u32)(16)));}
L77:{;}
return fn_003B7440(c);
RES:switch((u32)R(31)){case 0x3b7318u:goto L4;case 0x3b7320u:goto L6;case 0x3b732cu:goto L9;case 0x3b7334u:goto L11;case 0x3b7340u:goto L14;case 0x3b7348u:goto L16;case 0x3b7358u:goto L20;case 0x3b7360u:goto L22;case 0x3b7368u:goto L24;case 0x3b7370u:goto L26;case 0x3b7378u:goto L28;case 0x3b738cu:goto L33;case 0x3b7398u:goto L36;case 0x3b73a4u:goto L39;case 0x3b73b0u:goto L42;case 0x3b73b8u:goto L44;case 0x3b73c0u:goto L46;case 0x3b73ccu:goto L49;case 0x3b73d4u:goto L51;case 0x3b743cu:goto L77;}return 9;}
EXPORT int fn_003B7440(Ctx*c){c->cur=0x3b7440u;fcnt[(0x3b7440u-0x100000u)>>2]++;
L0:{W(2,L8(c,(u32)R(5)+(u32)(0)));}
L1:{W(12,R(4)+R(0));}
L2:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(10,R(0)+R(0)); if(b){goto L39;}goto L4;}
L3:{W(10,R(0)+R(0));}
L4:{W(2,X32(0x590000u));}
L5:{W(13,X32((u32)R(2)+(u32)(-5664)));}
L6:{W(4,X32((u32)R(5)+(u32)R(10)));}
L7:{;}
L8:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L9:{W(2,X32((u32)R(2)+(u32)R(13)));}
L10:{W(3,(u64)(s64)(s8)L8(c,(u32)R(2)+(u32)(0)));}
L11:{W(9,X32((u32)R(3)+(u32)(1)));}
L12:{W(2,X32((u32)R(10)+(u32)R(9)));}
L13:{W(2,X32((u32)R(2)+(u32)(1)));}
L14:{W(2,R(6)<R(2));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(12)+(u32)R(10))); if(b){goto L20;}goto L17;}
L16:{W(3,X32((u32)R(12)+(u32)R(10)));}
L17:{W(2,R(10)+R(0));}
L18:{S8(c,(u32)R(3)+(u32)(0),R(0));return 0;}
L19:{S8(c,(u32)R(3)+(u32)(0),R(0));}
L20:{int b=R(9)==R(0);if(++c->n>c->lim)return 1;W(8,R(0)+R(0)); if(b){goto L34;}goto L22;}
L21:{W(8,R(0)+R(0));}
L22:{W(7,R(4)+R(0));}
L23:{W(11,X32((u32)R(12)+(u32)R(10)));}
L24:{int b=R(7)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(11)+(u32)R(8))); if(b){goto L28;}goto L26;}
L25:{W(4,X32((u32)R(11)+(u32)R(8)));}
L26:{W(2,X32((u32)R(0)+(u32)(-1)));return 0;}
L27:{W(2,X32((u32)R(0)+(u32)(-1)));}
L28:{W(3,L8(c,(u32)R(7)+(u32)(0)));}
L29:{W(8,X32((u32)R(8)+(u32)(1)));}
L30:{W(7,X32((u32)R(7)+(u32)(1)));}
L31:{W(2,R(8)<R(9));}
L32:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(4)+(u32)(0),R(3)); if(b){goto L24;}goto L34;}
L33:{S8(c,(u32)R(4)+(u32)(0),R(3));}
L34:{W(10,X32((u32)R(10)+(u32)R(9)));}
L35:{W(2,X32((u32)R(5)+(u32)R(10)));}
L36:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L37:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(5)+(u32)R(10))); if(b){goto L8;}goto L39;}
L38:{W(4,X32((u32)R(5)+(u32)R(10)));}
L39:{W(3,X32((u32)R(12)+(u32)R(10)));}
L40:{W(2,R(10)+R(0));}
L41:{S8(c,(u32)R(3)+(u32)(0),R(0));return 0;}
L42:{S8(c,(u32)R(3)+(u32)(0),R(0));}
L43:{;}
return fn_003B74F0(c);
}
EXPORT int fn_003B74F0(Ctx*c){c->cur=0x3b74f0u;fcnt[(0x3b74f0u-0x100000u)>>2]++;
L0:{W(2,X32(0xffff0000u));}
L1:{W(3,L16(c,(u32)R(4)+(u32)(0)));}
L2:{W(2,R(2)|10240ull);}
L3:{W(7,X32((u32)R(3)+(u32)R(2)));}
L4:{W(2,R(7)<(u64)(s64)(1024));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(9,X32((u32)R(0)+(u32)(1))); if(b){goto L22;}goto L7;}
L6:{W(9,X32((u32)R(0)+(u32)(1)));}
L7:{W(8,L16(c,(u32)R(4)+(u32)(2)));}
L8:{W(2,X32(0xffff0000u));}
L9:{W(2,R(2)|9216ull);}
L10:{W(2,X32((u32)R(8)+(u32)R(2)));}
L11:{W(2,R(2)<(u64)(s64)(1024));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(7)<<10)); if(b){goto L28;}goto L14;}
L13:{W(3,X32((u32)R(7)<<10));}
L14:{W(2,X32(0xffff0000u));}
L15:{W(2,R(2)|9216ull);}
L16:{W(4,X32(0x10000u));}
L17:{W(3,X32((u32)R(3)+(u32)R(2)));}
L18:{W(9,X32((u32)R(0)+(u32)(2)));}
L19:{W(3,X32((u32)R(3)+(u32)R(8)));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)R(4))); if(b){goto L30;}goto L22;}
L21:{W(3,X32((u32)R(3)+(u32)R(4)));}
L22:{W(2,X32(0xffff0000u));}
L23:{W(2,R(2)|9216ull);}
L24:{W(2,X32((u32)R(3)+(u32)R(2)));}
L25:{W(2,R(2)<(u64)(s64)(1024));}
L26:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L30;}goto L28;}
L27:{;}
L28:{W(2,R(0)+R(0));return 0;}
L29:{W(2,R(0)+R(0));}
L30:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(9)<<1)); if(b){goto L33;}goto L32;}
L31:{W(2,X32((u32)R(9)<<1));}
L32:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L33:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(6)+(u32)(0),R(3)); goto L35;}goto L35;}
L34:{S32(c,(u32)R(6)+(u32)(0),R(3));}
L35:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L36:{W(2,X32((u32)R(0)+(u32)(1)));}
L37:{;}
return fn_003B7588(c);
}
EXPORT int fn_003B7588(Ctx*c){c->cur=0x3b7588u;fcnt[(0x3b7588u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,R(0)|65535ull);}
L2:{W(2,R(2)<R(4));}
L3:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L7;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L20;}goto L7;}
L6:{W(2,X32((u32)R(0)+(u32)(1)));}
L7:{W(2,X32(0x100000u));}
L8:{W(2,R(2)|65534ull);}
L9:{W(2,R(2)<R(4));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(0)+(u32)(2))); goto L20;}goto L12;}
L11:{W(2,X32((u32)R(0)+(u32)(2)));}
L12:{W(4,R(7)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b75c4u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B7588(c);if(e||(u32)R(31)!=0x3b75c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(7,R(0)+R(0));}
L15:{W(3,X32((u32)R(0)+(u32)(-2)));}
L16:{W(4,X32((u32)R(0)+(u32)(-6)));}
L17:{W(3,R(2)^R(3));}
L18:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(3)==0){W(2,R(4));} if(b){goto L54;}goto L20;}
L19:{if(R(3)==0){W(2,R(4));}}
L20:{W(2,X32((u32)R(2)<<1));}
L21:{W(9,R(2)+R(0));}
L22:{W(2,R(6)<R(2));}
L23:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L54;}goto L25;}
L24:{W(2,X32((u32)R(0)+(u32)(-1)));}
L25:{W(2,R(0)|65535ull);}
L26:{W(2,R(2)<R(4));}
L27:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x100000u)); if(b){goto L37;}goto L29;}
L28:{W(2,X32(0x100000u));}
L29:{W(2,X32(0xffff0000u));}
L30:{W(2,R(2)|10240ull);}
L31:{W(2,X32((u32)R(4)+(u32)R(2)));}
L32:{W(2,R(2)<(u64)(s64)(2048));}
L33:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-2))); if(b){goto L54;}goto L35;}
L34:{W(2,X32((u32)R(0)+(u32)(-2)));}
L35:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S16(c,(u32)R(5)+(u32)(0),R(4)); if(b){goto L52;}goto L37;}
L36:{S16(c,(u32)R(5)+(u32)(0),R(4));}
L37:{W(2,R(2)|65534ull);}
L38:{W(2,R(2)<R(4));}
L39:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xffff0000u)); if(b){goto L48;}goto L41;}
L40:{W(2,X32(0xffff0000u));}
L41:{W(4,X32((u32)R(4)+(u32)R(2)));}
L42:{W(3,R(4)&1023ull);}
L43:{W(2,X32((u32)R(4)>>10));}
L44:{W(2,X32((u32)R(2)+(u32)(-10240)));}
L45:{W(3,R(3)|56320ull);}
L46:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S16(c,(u32)R(5)+(u32)(2),R(3)); if(b){goto L51;}goto L48;}
L47:{S16(c,(u32)R(5)+(u32)(2),R(3));}
L48:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-4))); if(b){goto L54;}goto L50;}
L49:{W(2,X32((u32)R(0)+(u32)(-4)));}
L50:{W(2,R(7)&255ull);}
L51:{S16(c,(u32)R(5)+(u32)(0),R(2));}
L52:{S32(c,(u32)R(8)+(u32)(0),R(9));}
L53:{W(2,R(0)+R(0));}
L54:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L55:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L56:{W(29,X32((u32)R(29)+(u32)(16)));}
L57:{;}
L58:{W(2,R(9)+R(0));}
L59:{;}
return fn_003B7678(c);
RES:switch((u32)R(31)){case 0x3b759cu:goto L5;case 0x3b75a4u:goto L7;case 0x3b75b8u:goto L12;case 0x3b75c4u:goto L15;case 0x3b75d8u:goto L20;case 0x3b75ecu:goto L25;case 0x3b75fcu:goto L29;case 0x3b7614u:goto L35;case 0x3b761cu:goto L37;case 0x3b762cu:goto L41;case 0x3b7648u:goto L48;case 0x3b7650u:goto L50;case 0x3b766cu:goto L57;}return 9;}
EXPORT int fn_003B7678(Ctx*c){c->cur=0x3b7678u;fcnt[(0x3b7678u-0x100000u)>>2]++;
L0:{W(4,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(2,X32(0xffff0000u));}
L2:{W(2,R(2)|10240ull);}
L3:{W(2,X32((u32)R(4)+(u32)R(2)));}
L4:{W(2,R(2)<(u64)(s64)(2048));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L14;}goto L7;}
L6:{W(2,R(0)+R(0));}
L7:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L10;}goto L9;}
L8:{W(2,X32((u32)R(0)+(u32)(4)));}
L9:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L10:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(6)+(u32)(0),R(4)); goto L12;}goto L12;}
L11:{S32(c,(u32)R(6)+(u32)(0),R(4));}
L12:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L13:{W(2,X32((u32)R(0)+(u32)(1)));}
L14:{;return 0;}
L15:{;}
return fn_003B76B8(c);
}
EXPORT int fn_003B76B8(Ctx*c){c->cur=0x3b76b8u;fcnt[(0x3b76b8u-0x100000u)>>2]++;
L0:{W(6,R(6)<(u64)(s64)(4));}
L1:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L15;}goto L3;}
L2:{W(2,X32((u32)R(0)+(u32)(-1)));}
L3:{W(2,X32(0xffff0000u));}
L4:{W(2,R(2)|10240ull);}
L5:{W(2,X32((u32)R(4)+(u32)R(2)));}
L6:{W(2,R(2)<(u64)(s64)(2048));}
L7:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L13;}goto L9;}
L8:{W(2,X32((u32)R(0)+(u32)(4)));}
L9:{S32(c,(u32)R(5)+(u32)(0),R(4));}
L10:{S32(c,(u32)R(8)+(u32)(0),R(2));}
L11:{W(2,R(0)+R(0));return 0;}
L12:{W(2,R(0)+R(0));}
L13:{W(2,X32((u32)R(0)+(u32)(-2)));return 0;}
L14:{W(2,X32((u32)R(0)+(u32)(-2)));}
L15:{;return 0;}
L16:{;}
L17:{;}
L18:{S32(c,(u32)R(3)+(u32)(0),R(0));}
L19:{;}
return fn_003B7708(c);
}
EXPORT int fn_003B7708(Ctx*c){c->cur=0x3b7708u;fcnt[(0x3b7708u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L3:{W(2,R(3)&128ull);}
L4:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)+(u32)(128))); if(b){goto L10;}goto L6;}
L5:{W(2,X32((u32)R(3)+(u32)(128)));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3b7728u);; {u32 s=(u32)R(29);int e=fn_003B78D0(c);if(e||(u32)R(31)!=0x3b7728u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{;}
L8:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L29;}goto L10;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(2,R(2)&255ull);}
L11:{W(2,R(2)<(u64)(s64)(32));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x520000u)); if(b){goto L21;}goto L14;}
L13:{W(3,X32(0x520000u));}
L14:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L15:{W(3,X32((u32)R(3)+(u32)(-3416)));}
L16:{W(2,X32((u32)R(2)+(u32)(-128)));}
L17:{W(2,X32((u32)R(2)<<1));}
L18:{W(2,X32((u32)R(2)+(u32)R(3)));}
L19:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,L16(c,(u32)R(2)+(u32)(0))); if(b){goto L22;}goto L21;}
L20:{W(4,L16(c,(u32)R(2)+(u32)(0)));}
L21:{W(4,L8(c,(u32)R(4)+(u32)(0)));}
L22:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L25;}goto L24;}
L23:{W(2,X32((u32)R(0)+(u32)(1)));}
L24:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L25:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(6)+(u32)(0),R(4)); goto L27;}goto L27;}
L26:{S32(c,(u32)R(6)+(u32)(0),R(4));}
L27:{W(2,X32((u32)R(0)+(u32)(1)));}
L28:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L29:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L30:{W(29,X32((u32)R(29)+(u32)(16)));}
L31:{;}
return fn_003B7788(c);
RES:switch((u32)R(31)){case 0x3b7720u:goto L6;case 0x3b7728u:goto L8;case 0x3b7730u:goto L10;case 0x3b7740u:goto L14;case 0x3b775cu:goto L21;case 0x3b7768u:goto L24;case 0x3b7774u:goto L27;case 0x3b7784u:goto L31;}return 9;}
EXPORT int fn_003B7788(Ctx*c){c->cur=0x3b7788u;fcnt[(0x3b7788u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(64),18);}
L5:{W(17,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(48),19);}
L7:{W(18,R(8)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(32),20);}
L9:{W(19,R(6)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(16),21);}
L11:{W(20,R(7)+R(0));}
L12:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L13:{int b=R(19)!=R(0);if(++c->n>c->lim)return 1;W(21,R(9)+R(0)); if(b){goto L17;}goto L15;}
L14:{W(21,R(9)+R(0));}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L68;}goto L17;}
L16:{W(2,X32((u32)R(0)+(u32)(-1)));}
L17:{W(4,R(16)+R(0));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,R(19)+R(0));}
L20:{W(7,R(0)+R(0));}
L21:{W(8,R(18)+R(0));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3b77e8u);W(9,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_003B7910(c);if(e||(u32)R(31)!=0x3b77e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(9,R(21)+R(0));}
L24:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(16)+(u32)(-128))); if(b){goto L28;}goto L26;}
L25:{W(3,X32((u32)R(16)+(u32)(-128)));}
L26:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L68;}goto L28;}
L27:{W(2,R(0)+R(0));}
L28:{W(2,R(3)<(u64)(s64)(128));}
L29:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)<(u64)(s64)(32)); if(b){goto L38;}goto L31;}
L30:{W(2,R(3)<(u64)(s64)(32));}
L31:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(0x520000u)); goto L39;}goto L33;}
L32:{W(2,X32(0x520000u));}
L33:{W(2,X32((u32)R(0)+(u32)(1)));}
L34:{S8(c,(u32)R(17)+(u32)(0),R(16));}
L35:{S32(c,(u32)R(18)+(u32)(0),R(2));}
L36:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L68;}goto L38;}
L37:{W(2,R(0)+R(0));}
L38:{W(2,X32(0x520000u));}
L39:{W(3,R(0)+R(0));}
L40:{W(4,X32((u32)R(2)+(u32)(-3416)));}
L41:{;}
L42:{W(2,L16(c,(u32)R(4)+(u32)(0)));}
L43:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)+(u32)(128))); if(b){goto L62;}goto L45;}
L44:{W(2,X32((u32)R(3)+(u32)(128)));}
L45:{W(3,X32((u32)R(3)+(u32)(1)));}
L46:{W(2,R(3)<(u64)(s64)(32));}
L47:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(2))); if(b){goto L42;}goto L49;}
L48:{W(4,X32((u32)R(4)+(u32)(2)));}
L49:{int b=R(20)==R(0);if(++c->n>c->lim)return 1;W(4,R(20)+R(0)); if(b){goto L67;}goto L51;}
L50:{W(4,R(20)+R(0));}
L51:{W(5,R(17)+R(0));}
L52:{W(6,R(19)+R(0));}
L53:{W(8,R(18)+R(0));}
L54:{W(9,R(21)+R(0));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3b786cu);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B7788(c);if(e||(u32)R(31)!=0x3b786cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(7,R(0)+R(0));}
L57:{W(3,X32((u32)R(0)+(u32)(-2)));}
L58:{W(4,X32((u32)R(0)+(u32)(-6)));}
L59:{W(3,R(2)^R(3));}
L60:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(3)==0){W(2,R(4));} if(b){goto L68;}goto L62;}
L61:{if(R(3)==0){W(2,R(4));}}
L62:{S8(c,(u32)R(17)+(u32)(0),R(2));}
L63:{W(3,X32((u32)R(0)+(u32)(1)));}
L64:{W(2,R(0)+R(0));}
L65:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(0),R(3)); if(b){goto L68;}goto L67;}
L66:{S32(c,(u32)R(18)+(u32)(0),R(3));}
L67:{W(2,X32((u32)R(0)+(u32)(-4)));}
L68:{LQ(c,(u32)R(29)+(u32)(96),16);}
L69:{LQ(c,(u32)R(29)+(u32)(80),17);}
L70:{LQ(c,(u32)R(29)+(u32)(64),18);}
L71:{LQ(c,(u32)R(29)+(u32)(48),19);}
L72:{LQ(c,(u32)R(29)+(u32)(32),20);}
L73:{LQ(c,(u32)R(29)+(u32)(16),21);}
L74:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L75:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L76:{W(29,X32((u32)R(29)+(u32)(112)));}
L77:{;}
L78:{S8(c,(u32)R(3)+(u32)(0),R(0));}
L79:{;}
L80:{W(2,R(6)+R(0));}
L81:{;}
return fn_003B78D0(c);
RES:switch((u32)R(31)){case 0x3b77c4u:goto L15;case 0x3b77ccu:goto L17;case 0x3b77e8u:goto L24;case 0x3b77f0u:goto L26;case 0x3b77f8u:goto L28;case 0x3b7804u:goto L31;case 0x3b780cu:goto L33;case 0x3b7820u:goto L38;case 0x3b783cu:goto L45;case 0x3b784cu:goto L49;case 0x3b7854u:goto L51;case 0x3b786cu:goto L57;case 0x3b7880u:goto L62;case 0x3b7894u:goto L67;case 0x3b78bcu:goto L77;}return 9;}
EXPORT int fn_003B78D0(Ctx*c){c->cur=0x3b78d0u;fcnt[(0x3b78d0u-0x100000u)>>2]++;
L0:{W(2,(u64)(s64)(s8)L8(c,(u32)R(4)+(u32)(0)));}
L1:{W(2,R(2)&128ull);}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L13;}goto L4;}
L3:{W(2,R(0)+R(0));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L7;}goto L6;}
L5:{W(2,X32((u32)R(0)+(u32)(1)));}
L6:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L7:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L11;}goto L9;}
L8:{;}
L9:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L10:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L11:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L12:{W(2,X32((u32)R(0)+(u32)(1)));}
L13:{;return 0;}
L14:{;}
L15:{;}
return fn_003B7910(c);
}
EXPORT int fn_003B7910(Ctx*c){c->cur=0x3b7910u;fcnt[(0x3b7910u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L36;}goto L4;}
L3:{W(2,X32((u32)R(0)+(u32)(-1)));}
L4:{W(2,R(4)<(u64)(s64)(128));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L9;}goto L7;}
L6:{;}
L7:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(5)+(u32)(0),R(4)); if(b){goto L33;}goto L9;}
L8:{S8(c,(u32)R(5)+(u32)(0),R(4));}
L9:{W(2,X32(0xffff0000u));}
L10:{W(2,R(2)|255ull);}
L11:{W(2,X32((u32)R(4)+(u32)R(2)));}
L12:{W(2,R(2)<(u64)(s64)(94));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(4)+(u32)(32))); if(b){goto L17;}goto L15;}
L14:{W(2,X32((u32)R(4)+(u32)(32)));}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(5)+(u32)(0),R(2)); if(b){goto L33;}goto L17;}
L16:{S8(c,(u32)R(5)+(u32)(0),R(2));}
L17:{W(2,X32((u32)R(0)+(u32)(12288)));}
L18:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(32))); if(b){goto L22;}goto L20;}
L19:{W(2,X32((u32)R(0)+(u32)(32)));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(5)+(u32)(0),R(2)); if(b){goto L33;}goto L22;}
L21:{S8(c,(u32)R(5)+(u32)(0),R(2));}
L22:{int b=R(7)!=R(0);if(++c->n>c->lim)return 1;W(4,R(7)+R(0)); if(b){goto L26;}goto L24;}
L23:{W(4,R(7)+R(0));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-4))); if(b){goto L36;}goto L26;}
L25:{W(2,X32((u32)R(0)+(u32)(-4)));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3b7980u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B7910(c);if(e||(u32)R(31)!=0x3b7980u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(7,R(0)+R(0));}
L28:{W(3,X32((u32)R(0)+(u32)(-2)));}
L29:{W(4,X32((u32)R(0)+(u32)(-6)));}
L30:{W(3,R(2)^R(3));}
L31:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(3)==0){W(2,R(4));} if(b){goto L36;}goto L33;}
L32:{if(R(3)==0){W(2,R(4));}}
L33:{W(3,X32((u32)R(0)+(u32)(1)));}
L34:{W(2,R(0)+R(0));}
L35:{S32(c,(u32)R(8)+(u32)(0),R(3));}
L36:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L37:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L38:{W(29,X32((u32)R(29)+(u32)(16)));}
L39:{;}
L40:{S8(c,(u32)R(3)+(u32)(0),R(0));}
L41:{;}
L42:{W(2,R(6)+R(0));}
L43:{;}
return fn_003B79C0(c);
RES:switch((u32)R(31)){case 0x3b7920u:goto L4;case 0x3b792cu:goto L7;case 0x3b7934u:goto L9;case 0x3b794cu:goto L15;case 0x3b7954u:goto L17;case 0x3b7960u:goto L20;case 0x3b7968u:goto L22;case 0x3b7970u:goto L24;case 0x3b7978u:goto L26;case 0x3b7980u:goto L28;case 0x3b7994u:goto L33;case 0x3b79acu:goto L39;}return 9;}
EXPORT int fn_003B79C0(Ctx*c){c->cur=0x3b79c0u;fcnt[(0x3b79c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-192)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),22);}
L2:{S32(c,(u32)R(29)+(u32)(24),R(10));}
L3:{W(22,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(176),16);}
L5:{W(4,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(96),21);}
L7:{W(16,R(9)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(48),30);}
L9:{W(21,R(10)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(160),17);}
L11:{W(30,R(11)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(144),18);}
L13:{W(17,R(30)+R(0));}
L14:{SQ(c,(u32)R(29)+(u32)(128),19);}
L15:{SQ(c,(u32)R(29)+(u32)(112),20);}
L16:{SQ(c,(u32)R(29)+(u32)(64),23);}
L17:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L18:{S32(c,(u32)R(29)+(u32)(16),R(6));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3b7a14u);S32(c,(u32)R(29)+(u32)(20),R(7)); {u32 s=(u32)R(29);int e=fn_003B9940(c);if(e||(u32)R(31)!=0x3b7a14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{S32(c,(u32)R(29)+(u32)(20),R(7));}
L21:{W(19,X32(L32(c,(u32)R(2)+(u32)(12))));}
L22:{W(3,X32(L32(c,(u32)R(22)+(u32)(0))));}
L23:{divu(c,(u32)R(16),(u32)R(19));}
L24:{W(2,c->lo);}
L25:{W(18,c->hi);}
L26:{S32(c,(u32)R(29)+(u32)(28),R(2));}
L27:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L28:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(24)));}
L29:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b7a3cu);W(4,X32((u32)R(22)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b7a3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,X32((u32)R(22)+(u32)R(4)));}
L31:{W(23,R(2)+R(0));}
L32:{W(4,R(21)+R(0));}
L33:{W(5,X32((u32)R(0)+(u32)(64)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3b7a50u);W(20,X32(L32(c,(u32)R(29)+(u32)(28)))); {u32 s=(u32)R(29);int e=fn_0039F688(c);if(e||(u32)R(31)!=0x3b7a50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(20,X32(L32(c,(u32)R(29)+(u32)(28))));}
L36:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(21)&63ull); if(b){goto L40;}goto L38;}
L37:{W(2,R(21)&63ull);}
L38:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;if(b){divu(c,(u32)R(16),(u32)R(19)); goto L129;}goto L40;}
L39:{divu(c,(u32)R(16),(u32)R(19));}
L40:{int b=R(2)==R(18);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L128;}goto L42;}
L41:{W(4,R(16)+R(0));}
L42:{if(++c->n>c->lim)return 1;W(31,0x3b7a70u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F668(c);if(e||(u32)R(31)!=0x3b7a70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(5,R(19)+R(0));}
L44:{W(2,X32((u32)R(16)-(u32)R(2)));}
L45:{W(5,X32(L32(c,(u32)R(22)+(u32)(0))));}
L46:{W(3,X32((u32)R(30)+(u32)R(2)));}
L47:{W(6,X32(L32(c,(u32)R(29)+(u32)(200))));}
L48:{W(3,X32((u32)R(3)+(u32)R(19)));}
L49:{W(4,(u64)(s64)(s16)L16(c,(u32)R(5)+(u32)(16)));}
L50:{W(3,X32((u32)R(3)+(u32)(-1)));}
L51:{S32(c,(u32)R(29)+(u32)(0),R(6));}
L52:{divu(c,(u32)R(3),(u32)R(19));}
L53:{W(9,R(2)+R(0));}
L54:{W(12,X32(L32(c,(u32)R(5)+(u32)(20))));}
L55:{W(4,X32((u32)R(22)+(u32)R(4)));}
L56:{W(5,X32(L32(c,(u32)R(29)+(u32)(16))));}
L57:{W(7,R(20)+R(0));}
L58:{W(6,X32(L32(c,(u32)R(29)+(u32)(20))));}
L59:{W(11,R(21)+R(0));}
L60:{W(18,c->lo);}
L61:{W(3,R(18)<R(23));}
L62:{if(R(3)==0){W(18,R(23));}}
L63:{muls(c,(u32)R(18),(u32)R(19));W(10,c->lo);}
L64:{W(8,R(18)+R(0));}
L65:{W(16,X32((u32)R(10)-(u32)R(2)));}
L66:{W(2,R(16)<R(30));}
L67:{if(R(2)==0){W(16,R(30));}}
L68:{if(++c->n>c->lim)return 1;u32 t=(u32)R(12);W(31,0x3b7ad8u);W(10,R(16)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b7ad8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{W(10,R(16)+R(0));}
L70:{W(3,R(2)+R(0));}
L71:{W(2,X32((u32)R(0)+(u32)(1)));}
L72:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(2,R(3)+R(0)); if(b){goto L228;}goto L74;}
L73:{W(2,R(3)+R(0));}
L74:{W(17,X32((u32)R(30)-(u32)R(16)));}
L75:{W(21,X32((u32)R(21)+(u32)R(16)));}
L76:{muls(c,(u32)R(23),(u32)R(19));W(16,c->lo);}
L77:{W(2,R(17)<R(16));}
L78:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(20,X32((u32)R(20)+(u32)R(18))); if(b){goto L103;}goto L80;}
L79:{W(20,X32((u32)R(20)+(u32)R(18)));}
L80:{W(18,X32((u32)R(0)+(u32)(1)));}
L81:{;}
L82:{W(3,X32(L32(c,(u32)R(22)+(u32)(0))));}
L83:{W(7,R(20)+R(0));}
L84:{W(2,X32(L32(c,(u32)R(29)+(u32)(200))));}
L85:{W(8,R(23)+R(0));}
L86:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L87:{W(9,R(0)+R(0));}
L88:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L89:{W(10,R(16)+R(0));}
L90:{W(5,X32(L32(c,(u32)R(29)+(u32)(16))));}
L91:{W(4,X32((u32)R(22)+(u32)R(4)));}
L92:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L93:{W(11,R(21)+R(0));}
L94:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b7b40u);W(6,X32(L32(c,(u32)R(29)+(u32)(20)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b7b40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L96;}
L95:{W(6,X32(L32(c,(u32)R(29)+(u32)(20))));}
L96:{W(3,R(2)+R(0));}
L97:{int b=R(3)!=R(18);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)-(u32)R(16))); if(b){goto L223;}goto L99;}
L98:{W(17,X32((u32)R(17)-(u32)R(16)));}
L99:{W(20,X32((u32)R(20)+(u32)R(23)));}
L100:{W(2,R(17)<R(16));}
L101:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(21,X32((u32)R(21)+(u32)R(16))); if(b){goto L82;}goto L103;}
L102:{W(21,X32((u32)R(21)+(u32)R(16)));}
L103:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(17)+(u32)R(19))); if(b){goto L225;}goto L105;}
L104:{W(2,X32((u32)R(17)+(u32)R(19)));}
L105:{W(3,X32(L32(c,(u32)R(22)+(u32)(0))));}
L106:{W(2,X32((u32)R(2)+(u32)(-1)));}
L107:{W(5,X32(L32(c,(u32)R(29)+(u32)(16))));}
L108:{divu(c,(u32)R(2),(u32)R(19));}
L109:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L110:{W(2,X32(L32(c,(u32)R(29)+(u32)(200))));}
L111:{W(7,R(20)+R(0));}
L112:{W(6,X32(L32(c,(u32)R(29)+(u32)(20))));}
L113:{W(4,X32((u32)R(22)+(u32)R(4)));}
L114:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L115:{W(10,R(17)+R(0));}
L116:{W(11,R(21)+R(0));}
L117:{W(9,R(0)+R(0));}
L118:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L119:{W(18,c->lo);}
L120:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b7ba8u);W(8,R(18)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b7ba8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L122;}
L121:{W(8,R(18)+R(0));}
L122:{W(3,R(2)+R(0));}
L123:{W(2,X32((u32)R(0)+(u32)(1)));}
L124:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(2,R(3)+R(0)); goto L228;}goto L126;}
L125:{W(2,R(3)+R(0));}
L126:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(29)+(u32)(192)))); if(b){goto L227;}goto L128;}
L127:{W(6,X32(L32(c,(u32)R(29)+(u32)(192))));}
L128:{divu(c,(u32)R(16),(u32)R(19));}
L129:{W(2,c->hi);}
L130:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L169;}goto L132;}
L131:{W(4,R(16)+R(0));}
L132:{if(++c->n>c->lim)return 1;W(31,0x3b7bd8u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F668(c);if(e||(u32)R(31)!=0x3b7bd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L134;}
L133:{W(5,R(19)+R(0));}
L134:{W(2,X32((u32)R(16)-(u32)R(2)));}
L135:{W(5,X32(L32(c,(u32)R(22)+(u32)(0))));}
L136:{W(3,X32((u32)R(30)+(u32)R(2)));}
L137:{W(6,X32(L32(c,(u32)R(29)+(u32)(200))));}
L138:{W(3,X32((u32)R(3)+(u32)R(19)));}
L139:{W(4,(u64)(s64)(s16)L16(c,(u32)R(5)+(u32)(16)));}
L140:{W(3,X32((u32)R(3)+(u32)(-1)));}
L141:{S32(c,(u32)R(29)+(u32)(0),R(6));}
L142:{divu(c,(u32)R(3),(u32)R(19));}
L143:{W(9,R(2)+R(0));}
L144:{W(12,X32(L32(c,(u32)R(5)+(u32)(20))));}
L145:{W(4,X32((u32)R(22)+(u32)R(4)));}
L146:{W(5,X32(L32(c,(u32)R(29)+(u32)(16))));}
L147:{W(6,X32(L32(c,(u32)R(29)+(u32)(20))));}
L148:{W(7,X32(L32(c,(u32)R(29)+(u32)(28))));}
L149:{W(11,X32(L32(c,(u32)R(29)+(u32)(24))));}
L150:{W(17,c->lo);}
L151:{W(3,R(17)<R(23));}
L152:{if(R(3)==0){W(17,R(23));}}
L153:{muls(c,(u32)R(17),(u32)R(19));W(10,c->lo);}
L154:{W(8,R(17)+R(0));}
L155:{W(16,X32((u32)R(10)-(u32)R(2)));}
L156:{W(2,R(16)<R(30));}
L157:{if(R(2)==0){W(16,R(30));}}
L158:{if(++c->n>c->lim)return 1;u32 t=(u32)R(12);W(31,0x3b7c40u);W(10,R(16)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b7c40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L160;}
L159:{W(10,R(16)+R(0));}
L160:{W(3,R(2)+R(0));}
L161:{W(2,X32((u32)R(0)+(u32)(1)));}
L162:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(2,R(3)+R(0)); if(b){goto L228;}goto L164;}
L163:{W(2,R(3)+R(0));}
L164:{W(2,X32(L32(c,(u32)R(29)+(u32)(28))));}
L165:{W(6,X32(L32(c,(u32)R(29)+(u32)(24))));}
L166:{W(20,X32((u32)R(2)+(u32)R(17)));}
L167:{W(21,X32((u32)R(6)+(u32)R(16)));}
L168:{W(17,X32((u32)R(30)-(u32)R(16)));}
L169:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(29)+(u32)(192)))); if(b){goto L226;}goto L171;}
L170:{W(6,X32(L32(c,(u32)R(29)+(u32)(192))));}
L171:{divu(c,(u32)R(17),(u32)R(19));}
L172:{W(16,c->lo);}
L173:{W(2,c->hi);}
L174:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L182;}goto L176;}
L175:{W(4,R(17)+R(0));}
L176:{if(++c->n>c->lim)return 1;W(31,0x3b7c88u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3b7c88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L178;}
L177:{W(5,R(19)+R(0));}
L178:{muls(c,(u32)R(23),(u32)R(19));W(3,c->lo);}
L179:{W(3,R(3)<R(2));}
L180:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L201;}goto L182;}
L181:{;}
L182:{W(3,X32(L32(c,(u32)R(22)+(u32)(0))));}
L183:{W(7,R(20)+R(0));}
L184:{W(5,X32(L32(c,(u32)R(29)+(u32)(16))));}
L185:{W(8,R(16)+R(0));}
L186:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L187:{W(9,R(21)+R(0));}
L188:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L189:{W(6,X32(L32(c,(u32)R(29)+(u32)(20))));}
L190:{W(4,X32((u32)R(22)+(u32)R(4)));}
L191:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b7cc4u);W(10,X32(L32(c,(u32)R(29)+(u32)(200)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b7cc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L193;}
L192:{W(10,X32(L32(c,(u32)R(29)+(u32)(200))));}
L193:{W(3,R(2)+R(0));}
L194:{W(2,X32((u32)R(0)+(u32)(1)));}
L195:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(2,R(3)+R(0)); if(b){goto L228;}goto L197;}
L196:{W(2,R(3)+R(0));}
L197:{muls(c,(u32)R(16),(u32)R(19));W(2,c->lo);}
L198:{W(20,X32((u32)R(20)+(u32)R(16)));}
L199:{W(21,X32((u32)R(21)+(u32)R(2)));}
L200:{W(17,X32((u32)R(17)-(u32)R(2)));}
L201:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(17)+(u32)R(19))); if(b){goto L225;}goto L203;}
L202:{W(8,X32((u32)R(17)+(u32)R(19)));}
L203:{W(3,X32(L32(c,(u32)R(22)+(u32)(0))));}
L204:{W(8,X32((u32)R(8)+(u32)(-1)));}
L205:{W(2,X32(L32(c,(u32)R(29)+(u32)(200))));}
L206:{divu(c,(u32)R(8),(u32)R(19));}
L207:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L208:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L209:{W(7,R(20)+R(0));}
L210:{W(5,X32(L32(c,(u32)R(29)+(u32)(16))));}
L211:{W(4,X32((u32)R(22)+(u32)R(4)));}
L212:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L213:{W(10,R(17)+R(0));}
L214:{W(6,X32(L32(c,(u32)R(29)+(u32)(20))));}
L215:{W(11,R(21)+R(0));}
L216:{W(8,c->lo);}
L217:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b7d2cu);W(9,R(0)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b7d2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L219;}
L218:{W(9,R(0)+R(0));}
L219:{W(3,R(2)+R(0));}
L220:{W(2,X32((u32)R(0)+(u32)(1)));}
L221:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(29)+(u32)(192)))); if(b){goto L227;}goto L223;}
L222:{W(6,X32(L32(c,(u32)R(29)+(u32)(192))));}
L223:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)+R(0)); if(b){goto L228;}goto L225;}
L224:{W(2,R(3)+R(0));}
L225:{W(6,X32(L32(c,(u32)R(29)+(u32)(192))));}
L226:{W(2,X32((u32)R(0)+(u32)(1)));}
L227:{S32(c,(u32)R(6)+(u32)(0),R(30));}
L228:{LQ(c,(u32)R(29)+(u32)(176),16);}
L229:{LQ(c,(u32)R(29)+(u32)(160),17);}
L230:{LQ(c,(u32)R(29)+(u32)(144),18);}
L231:{LQ(c,(u32)R(29)+(u32)(128),19);}
L232:{LQ(c,(u32)R(29)+(u32)(112),20);}
L233:{LQ(c,(u32)R(29)+(u32)(96),21);}
L234:{LQ(c,(u32)R(29)+(u32)(80),22);}
L235:{LQ(c,(u32)R(29)+(u32)(64),23);}
L236:{LQ(c,(u32)R(29)+(u32)(48),30);}
L237:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L238:{W(29,X32((u32)R(29)+(u32)(192)));return 0;}
L239:{W(29,X32((u32)R(29)+(u32)(192)));}
return fn_003B7D80(c);
RES:switch((u32)R(31)){case 0x3b7a14u:goto L21;case 0x3b7a3cu:goto L31;case 0x3b7a50u:goto L36;case 0x3b7a58u:goto L38;case 0x3b7a60u:goto L40;case 0x3b7a68u:goto L42;case 0x3b7a70u:goto L44;case 0x3b7ad8u:goto L70;case 0x3b7ae8u:goto L74;case 0x3b7b00u:goto L80;case 0x3b7b40u:goto L96;case 0x3b7b4cu:goto L99;case 0x3b7b5cu:goto L103;case 0x3b7b64u:goto L105;case 0x3b7ba8u:goto L122;case 0x3b7bb8u:goto L126;case 0x3b7bc0u:goto L128;case 0x3b7bd0u:goto L132;case 0x3b7bd8u:goto L134;case 0x3b7c40u:goto L160;case 0x3b7c50u:goto L164;case 0x3b7c6cu:goto L171;case 0x3b7c80u:goto L176;case 0x3b7c88u:goto L178;case 0x3b7c98u:goto L182;case 0x3b7cc4u:goto L193;case 0x3b7cd4u:goto L197;case 0x3b7cecu:goto L203;case 0x3b7d2cu:goto L219;case 0x3b7d3cu:goto L223;case 0x3b7d44u:goto L225;case 0x3b7d80u:return fn_003B7D80(c);}return 9;}
EXPORT int fn_003B7D80(Ctx*c){c->cur=0x3b7d80u;fcnt[(0x3b7d80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-224)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),23);}
L2:{SQ(c,(u32)R(29)+(u32)(208),16);}
L3:{W(23,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(192),17);}
L5:{W(4,R(10)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(176),18);}
L7:{SQ(c,(u32)R(29)+(u32)(160),19);}
L8:{SQ(c,(u32)R(29)+(u32)(144),20);}
L9:{SQ(c,(u32)R(29)+(u32)(128),21);}
L10:{SQ(c,(u32)R(29)+(u32)(112),22);}
L11:{SQ(c,(u32)R(29)+(u32)(80),30);}
L12:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L13:{W(3,X32(L32(c,(u32)R(23)+(u32)(12))));}
L14:{S32(c,(u32)R(29)+(u32)(24),R(5));}
L15:{S32(c,(u32)R(29)+(u32)(28),R(6));}
L16:{W(2,R(3)<R(9));}
L17:{S32(c,(u32)R(29)+(u32)(32),R(7));}
L18:{S32(c,(u32)R(29)+(u32)(36),R(8));}
L19:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(40),R(11)); if(b){goto L25;}goto L21;}
L20:{S32(c,(u32)R(29)+(u32)(40),R(11));}
L21:{W(2,X32(L32(c,(u32)R(29)+(u32)(224))));}
L22:{S32(c,(u32)R(2)+(u32)(0),R(11));}
L23:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L173;}goto L25;}
L24:{W(2,X32((u32)R(0)+(u32)(1)));}
L25:{S32(c,(u32)R(29)+(u32)(52),R(4));}
L26:{W(22,X32((u32)R(3)-(u32)R(9)));}
L27:{W(5,X32(L32(c,(u32)R(29)+(u32)(40))));}
L28:{W(19,R(0)+R(0));}
L29:{W(6,X32(L32(c,(u32)R(23)+(u32)(8))));}
L30:{W(2,X32((u32)R(9)+(u32)R(5)));}
L31:{W(2,R(3)<R(2));}
L32:{S32(c,(u32)R(29)+(u32)(44),R(6));}
L33:{if(R(2)==0){W(22,R(5));}}
L34:{W(2,X32(L32(c,(u32)R(23)+(u32)(16))));}
L35:{S32(c,(u32)R(29)+(u32)(48),R(2));}
L36:{int b=R(22)==R(0);if(++c->n>c->lim)return 1;W(20,X32(L32(c,(u32)R(23)+(u32)(20)))); if(b){goto L164;}goto L38;}
L37:{W(20,X32(L32(c,(u32)R(23)+(u32)(20))));}
L38:{W(5,X32(L32(c,(u32)R(23)+(u32)(32))));}
L39:{;}
L40:{if(++c->n>c->lim)return 1;W(31,0x3b7e28u);W(4,X32(L32(c,(u32)R(29)+(u32)(48)))); {u32 s=(u32)R(29);int e=fn_0039F668(c);if(e||(u32)R(31)!=0x3b7e28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,X32(L32(c,(u32)R(29)+(u32)(48))));}
L42:{W(18,R(2)+R(0));}
L43:{W(16,X32(L32(c,(u32)R(23)+(u32)(40))));}
L44:{W(2,X32(L32(c,(u32)R(23)+(u32)(24))));}
L45:{int b=R(20)==R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(2)-(u32)R(18))); if(b){goto L51;}goto L47;}
L46:{W(17,X32((u32)R(2)-(u32)R(18)));}
L47:{W(5,X32(L32(c,(u32)R(23)+(u32)(32))));}
L48:{if(++c->n>c->lim)return 1;W(31,0x3b7e48u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3b7e48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(4,R(20)+R(0));}
L50:{W(16,X32((u32)R(16)-(u32)R(2)));}
L51:{W(2,R(17)<R(16));}
L52:{W(5,X32(L32(c,(u32)R(23)+(u32)(32))));}
L53:{if(R(2)!=0){W(16,R(17));}}
L54:{if(++c->n>c->lim)return 1;W(31,0x3b7e60u);W(4,X32((u32)R(16)-(u32)R(19))); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3b7e60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(4,X32((u32)R(16)-(u32)R(19)));}
L56:{W(4,X32(L32(c,(u32)R(29)+(u32)(24))));}
L57:{W(10,R(2)+R(0));}
L58:{W(8,X32(L32(c,(u32)R(23)+(u32)(4))));}
L59:{W(2,X32((u32)R(0)+(u32)(1)));}
L60:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L61:{W(11,X32((u32)R(29)+(u32)(20)));}
L62:{W(8,X32((u32)R(18)+(u32)R(8)));}
L63:{W(5,X32(L32(c,(u32)R(29)+(u32)(28))));}
L64:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(104)));}
L65:{W(8,X32((u32)R(8)+(u32)R(19)));}
L66:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L67:{W(2,X32(L32(c,(u32)R(29)+(u32)(24))));}
L68:{W(9,X32(L32(c,(u32)R(23)+(u32)(36))));}
L69:{W(4,X32((u32)R(2)+(u32)R(4)));}
L70:{W(6,X32(L32(c,(u32)R(29)+(u32)(32))));}
L71:{W(2,X32(L32(c,(u32)R(3)+(u32)(108))));}
L72:{W(9,X32((u32)R(9)+(u32)R(19)));}
L73:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b7eacu);W(7,X32(L32(c,(u32)R(29)+(u32)(36)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b7eacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L75;}
L74:{W(7,X32(L32(c,(u32)R(29)+(u32)(36))));}
L75:{W(3,X32((u32)R(0)+(u32)(1)));}
L76:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(29)+(u32)(48)))); if(b){goto L173;}goto L78;}
L77:{W(4,X32(L32(c,(u32)R(29)+(u32)(48))));}
L78:{W(2,X32(L32(c,(u32)R(23)+(u32)(36))));}
L79:{W(21,X32((u32)R(2)+(u32)R(16)));}
L80:{W(2,X32((u32)R(2)+(u32)R(4)));}
L81:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(19,X32((u32)R(2)-(u32)R(18))); if(b){goto L141;}goto L83;}
L82:{W(19,X32((u32)R(2)-(u32)R(18)));}
L83:{;}
L84:{W(5,(u64)(s64)(s8)L8(c,(u32)R(19)+(u32)(0)));}
L85:{W(6,(u64)(s64)(s8)L8(c,(u32)R(19)+(u32)(1)));}
L86:{S8(c,(u32)R(29)+(u32)(16),R(5));}
L87:{S8(c,(u32)R(29)+(u32)(17),R(6));}
L88:{W(5,(u64)(s64)(s8)L8(c,(u32)R(19)+(u32)(2)));}
L89:{W(6,(u64)(s64)(s8)L8(c,(u32)R(19)+(u32)(3)));}
L90:{S8(c,(u32)R(29)+(u32)(18),R(5));}
L91:{S8(c,(u32)R(29)+(u32)(19),R(6));}
L92:{W(18,L16(c,(u32)R(29)+(u32)(16)));}
L93:{W(8,L16(c,(u32)R(29)+(u32)(18)));}
L94:{int b=R(18)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(19)+(u32)R(18))); if(b){goto L97;}goto L96;}
L95:{W(2,X32((u32)R(19)+(u32)R(18)));}
L96:{W(2,X32((u32)R(19)+(u32)R(8)));}
L97:{W(2,X32((u32)R(2)+(u32)(4)));}
L98:{W(2,R(21)<R(2));}
L99:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(8)-(u32)R(20))); if(b){goto L147;}goto L101;}
L100:{W(16,X32((u32)R(8)-(u32)R(20)));}
L101:{W(5,X32(L32(c,(u32)R(29)+(u32)(52))));}
L102:{W(17,R(21)+R(0));}
L103:{W(2,R(22)<R(16));}
L104:{if(R(20)==0){W(17,R(5));}}
L105:{if(R(2)!=0){W(16,R(22));}}
L106:{int b=R(18)!=R(0);if(++c->n>c->lim)return 1;W(30,X32((u32)R(8)-(u32)R(20))); if(b){goto L115;}goto L108;}
L107:{W(30,X32((u32)R(8)-(u32)R(20)));}
L108:{W(5,R(4)+R(0));}
L109:{W(18,R(8)+R(0));}
L110:{W(4,R(17)+R(0));}
L111:{if(++c->n>c->lim)return 1;W(31,0x3b7f44u);W(6,X32((u32)R(20)+(u32)R(16))); {u32 s=(u32)R(29);int e=fn_004F3F88(c);if(e||(u32)R(31)!=0x3b7f44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L113;}
L112:{W(6,X32((u32)R(20)+(u32)R(16)));}
L113:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L119;}goto L115;}
L114:{;}
L115:{W(5,R(18)+R(0));}
L116:{W(6,R(17)+R(0));}
L117:{if(++c->n>c->lim)return 1;W(31,0x3b7f5cu);W(7,X32((u32)R(20)+(u32)R(16))); {u32 s=(u32)R(29);int e=fn_003BB890(c);if(e||(u32)R(31)!=0x3b7f5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L119;}
L118:{W(7,X32((u32)R(20)+(u32)R(16)));}
L119:{int b=R(20)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(29)+(u32)(52)))); if(b){goto L124;}goto L121;}
L120:{W(4,X32(L32(c,(u32)R(29)+(u32)(52))));}
L121:{W(5,X32((u32)R(17)+(u32)R(20)));}
L122:{if(++c->n>c->lim)return 1;W(31,0x3b7f70u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004F3F88(c);if(e||(u32)R(31)!=0x3b7f70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L124;}
L123:{W(6,R(16)+R(0));}
L124:{W(20,R(16)+R(0));}
L125:{int b=R(20)!=R(30);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(44)))); if(b){goto L135;}goto L127;}
L126:{W(2,X32(L32(c,(u32)R(29)+(u32)(44))));}
L127:{W(6,X32(L32(c,(u32)R(29)+(u32)(48))));}
L128:{W(3,X32((u32)R(18)+(u32)(4)));}
L129:{W(19,X32((u32)R(19)+(u32)R(3)));}
L130:{W(20,R(0)+R(0));}
L131:{W(2,X32((u32)R(6)+(u32)(4)));}
L132:{W(2,X32((u32)R(2)+(u32)R(18)));}
L133:{S32(c,(u32)R(29)+(u32)(48),R(2));}
L134:{W(2,X32(L32(c,(u32)R(29)+(u32)(44))));}
L135:{W(22,X32((u32)R(22)-(u32)R(16)));}
L136:{W(3,X32(L32(c,(u32)R(29)+(u32)(52))));}
L137:{W(2,X32((u32)R(2)+(u32)R(16)));}
L138:{W(3,X32((u32)R(3)+(u32)R(16)));}
L139:{S32(c,(u32)R(29)+(u32)(44),R(2));}
L140:{S32(c,(u32)R(29)+(u32)(52),R(3));}
L141:{int b=R(22)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(19)+(u32)(4))); if(b){goto L161;}goto L143;}
L142:{W(2,X32((u32)R(19)+(u32)(4)));}
L143:{W(4,R(2)+R(0));}
L144:{W(2,R(2)<R(21));}
L145:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L84;}goto L147;}
L146:{;}
L147:{int b=R(22)==R(0);if(++c->n>c->lim)return 1;if(b){W(19,R(0)+R(0)); goto L162;}goto L149;}
L148:{W(19,R(0)+R(0));}
L149:{int b=R(19)==R(21);if(++c->n>c->lim)return 1;if(b){W(19,R(0)+R(0)); goto L162;}goto L151;}
L150:{W(19,R(0)+R(0));}
L151:{W(5,X32(L32(c,(u32)R(23)+(u32)(32))));}
L152:{if(++c->n>c->lim)return 1;W(31,0x3b7fe8u);W(4,X32((u32)R(21)-(u32)R(19))); {u32 s=(u32)R(29);int e=fn_0039F6B8(c);if(e||(u32)R(31)!=0x3b7fe8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L154;}
L153:{W(4,X32((u32)R(21)-(u32)R(19)));}
L154:{W(19,R(2)+R(0));}
L155:{W(4,X32(L32(c,(u32)R(23)+(u32)(36))));}
L156:{W(5,X32((u32)R(21)-(u32)R(19)));}
L157:{if(++c->n>c->lim)return 1;W(31,0x3b7ffcu);W(6,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_004F3F88(c);if(e||(u32)R(31)!=0x3b7ffcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L159;}
L158:{W(6,R(19)+R(0));}
L159:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L162;}goto L161;}
L160:{;}
L161:{W(19,R(0)+R(0));}
L162:{int b=R(22)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(23)+(u32)(32)))); goto L40;}goto L164;}
L163:{W(5,X32(L32(c,(u32)R(23)+(u32)(32))));}
L164:{S32(c,(u32)R(23)+(u32)(20),R(20));}
L165:{W(2,X32((u32)R(0)+(u32)(1)));}
L166:{W(4,X32(L32(c,(u32)R(29)+(u32)(44))));}
L167:{S32(c,(u32)R(23)+(u32)(8),R(4));}
L168:{W(5,X32(L32(c,(u32)R(29)+(u32)(48))));}
L169:{S32(c,(u32)R(23)+(u32)(16),R(5));}
L170:{W(3,X32(L32(c,(u32)R(29)+(u32)(40))));}
L171:{W(6,X32(L32(c,(u32)R(29)+(u32)(224))));}
L172:{S32(c,(u32)R(6)+(u32)(0),R(3));}
L173:{LQ(c,(u32)R(29)+(u32)(208),16);}
L174:{LQ(c,(u32)R(29)+(u32)(192),17);}
L175:{LQ(c,(u32)R(29)+(u32)(176),18);}
L176:{LQ(c,(u32)R(29)+(u32)(160),19);}
L177:{LQ(c,(u32)R(29)+(u32)(144),20);}
L178:{LQ(c,(u32)R(29)+(u32)(128),21);}
L179:{LQ(c,(u32)R(29)+(u32)(112),22);}
L180:{LQ(c,(u32)R(29)+(u32)(96),23);}
L181:{LQ(c,(u32)R(29)+(u32)(80),30);}
L182:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L183:{W(29,X32((u32)R(29)+(u32)(224)));return 0;}
L184:{W(29,X32((u32)R(29)+(u32)(224)));}
L185:{;}
return fn_003B8068(c);
RES:switch((u32)R(31)){case 0x3b7dd4u:goto L21;case 0x3b7de4u:goto L25;case 0x3b7e18u:goto L38;case 0x3b7e28u:goto L42;case 0x3b7e3cu:goto L47;case 0x3b7e48u:goto L50;case 0x3b7e60u:goto L56;case 0x3b7eacu:goto L75;case 0x3b7eb8u:goto L78;case 0x3b7eccu:goto L83;case 0x3b7f00u:goto L96;case 0x3b7f14u:goto L101;case 0x3b7f30u:goto L108;case 0x3b7f44u:goto L113;case 0x3b7f4cu:goto L115;case 0x3b7f5cu:goto L119;case 0x3b7f64u:goto L121;case 0x3b7f70u:goto L124;case 0x3b7f7cu:goto L127;case 0x3b7fbcu:goto L143;case 0x3b7fccu:goto L147;case 0x3b7fd4u:goto L149;case 0x3b7fdcu:goto L151;case 0x3b7fe8u:goto L154;case 0x3b7ffcu:goto L159;case 0x3b8004u:goto L161;case 0x3b8010u:goto L164;case 0x3b8064u:goto L185;}return 9;}
EXPORT int fn_003B8068(Ctx*c){c->cur=0x3b8068u;fcnt[(0x3b8068u-0x100000u)>>2]++;
L0:{W(2,R(4)+R(0));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L2:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L3:{S32(c,(u32)R(4)+(u32)(8),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(0));}
L5:{S32(c,(u32)R(4)+(u32)(16),R(0));}
L6:{S32(c,(u32)R(4)+(u32)(20),R(0));}
L7:{S32(c,(u32)R(4)+(u32)(24),R(0));}
L8:{S32(c,(u32)R(4)+(u32)(28),R(0));}
L9:{S32(c,(u32)R(4)+(u32)(32),R(0));}
L10:{S32(c,(u32)R(4)+(u32)(36),R(0));}
L11:{S32(c,(u32)R(4)+(u32)(40),R(0));return 0;}
L12:{S32(c,(u32)R(4)+(u32)(40),R(0));}
L13:{;}
return fn_003B80A0(c);
}
EXPORT int fn_003B80A0(Ctx*c){c->cur=0x3b80a0u;fcnt[(0x3b80a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(5,R(5)&1ull);}
L2:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L6;}goto L4;}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3b80b8u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3b80b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_003B80C8(c);
RES:switch((u32)R(31)){case 0x3b80b0u:goto L4;case 0x3b80b8u:goto L6;case 0x3b80c4u:goto L9;}return 9;}
EXPORT int fn_003B80C8(Ctx*c){c->cur=0x3b80c8u;fcnt[(0x3b80c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{SQ(c,(u32)R(29)+(u32)(128),16);}
L2:{SQ(c,(u32)R(29)+(u32)(112),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(96),18);}
L5:{W(17,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(80),19);}
L7:{W(18,R(9)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(64),20);}
L9:{W(19,R(6)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(48),21);}
L11:{W(20,R(7)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(32),22);}
L13:{W(21,R(8)+R(0));}
L14:{SQ(c,(u32)R(29)+(u32)(16),23);}
L15:{W(22,R(11)+R(0));}
L16:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L17:{W(23,R(10)+R(0));}
L18:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L19:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L20:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L21:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8124u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8124u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(17)+(u32)R(4)));}
L23:{S32(c,(u32)R(16)+(u32)(4),R(19));}
L24:{S32(c,(u32)R(16)+(u32)(12),R(20));}
L25:{S32(c,(u32)R(16)+(u32)(24),R(21));}
L26:{S32(c,(u32)R(16)+(u32)(28),R(18));}
L27:{S32(c,(u32)R(16)+(u32)(0),R(17));}
L28:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L29:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L30:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L31:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L32:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(136)));}
L33:{W(2,X32(L32(c,(u32)R(3)+(u32)(140))));}
L34:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b8158u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8158u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32((u32)R(17)+(u32)R(4)));}
L36:{S32(c,(u32)R(16)+(u32)(40),R(22));}
L37:{S32(c,(u32)R(16)+(u32)(36),R(23));}
L38:{S32(c,(u32)R(16)+(u32)(32),R(2));}
L39:{LQ(c,(u32)R(29)+(u32)(128),16);}
L40:{LQ(c,(u32)R(29)+(u32)(112),17);}
L41:{LQ(c,(u32)R(29)+(u32)(96),18);}
L42:{LQ(c,(u32)R(29)+(u32)(80),19);}
L43:{LQ(c,(u32)R(29)+(u32)(64),20);}
L44:{LQ(c,(u32)R(29)+(u32)(48),21);}
L45:{LQ(c,(u32)R(29)+(u32)(32),22);}
L46:{LQ(c,(u32)R(29)+(u32)(16),23);}
L47:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L48:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L49:{W(29,X32((u32)R(29)+(u32)(144)));}
return fn_003B8190(c);
RES:switch((u32)R(31)){case 0x3b8124u:goto L23;case 0x3b8158u:goto L36;case 0x3b8190u:return fn_003B8190(c);}return 9;}
EXPORT int fn_003B8190(Ctx*c){c->cur=0x3b8190u;fcnt[(0x3b8190u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(2,R(0)<R(2));return 0;}
L2:{W(2,R(0)<R(2));}
L3:{;}
return fn_003B81A0(c);
}
EXPORT int fn_003B81A0(Ctx*c){c->cur=0x3b81a0u;fcnt[(0x3b81a0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
return fn_003B81A8(c);
}
EXPORT int fn_003B81A8(Ctx*c){c->cur=0x3b81a8u;fcnt[(0x3b81a8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
return fn_003B81B0(c);
}
EXPORT int fn_003B81B0(Ctx*c){c->cur=0x3b81b0u;fcnt[(0x3b81b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L2:{W(12,X32(L32(c,(u32)R(29)+(u32)(32))));}
L3:{W(3,X32(L32(c,(u32)R(4)+(u32)(28))));}
L4:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(13,X32(L32(c,(u32)R(29)+(u32)(40)))); if(b){goto L11;}goto L6;}
L5:{W(13,X32(L32(c,(u32)R(29)+(u32)(40))));}
L6:{W(2,X32((u32)R(0)+(u32)(1)));}
L7:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L16;}goto L9;}
L8:{W(2,R(0)+R(0));}
L9:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(16))); if(b){goto L20;}goto L11;}
L10:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L11:{S32(c,(u32)R(29)+(u32)(0),R(12));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b81e8u);S32(c,(u32)R(29)+(u32)(8),R(13)); {u32 s=(u32)R(29);int e=fn_003B8248(c);if(e||(u32)R(31)!=0x3b81e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{S32(c,(u32)R(29)+(u32)(8),R(13));}
L14:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(16))); if(b){goto L20;}goto L16;}
L15:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L16:{S32(c,(u32)R(29)+(u32)(0),R(12));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b81fcu);S32(c,(u32)R(29)+(u32)(8),R(13)); {u32 s=(u32)R(29);int e=fn_003B7D80(c);if(e||(u32)R(31)!=0x3b81fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{S32(c,(u32)R(29)+(u32)(8),R(13));}
L19:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003B8208(c);
RES:switch((u32)R(31)){case 0x3b81c8u:goto L6;case 0x3b81d4u:goto L9;case 0x3b81dcu:goto L11;case 0x3b81e8u:goto L14;case 0x3b81f0u:goto L16;case 0x3b81fcu:goto L19;case 0x3b8208u:return fn_003B8208(c);}return 9;}
EXPORT int fn_003B8208(Ctx*c){c->cur=0x3b8208u;fcnt[(0x3b8208u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L5:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L6:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L7:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L8:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8230u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8230u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32((u32)R(5)+(u32)R(4)));}
L10:{S32(c,(u32)R(16)+(u32)(0),R(0));}
L11:{LQ(c,(u32)R(29)+(u32)(16),16);}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(32)));}
L15:{;}
return fn_003B8248(c);
RES:switch((u32)R(31)){case 0x3b8230u:goto L10;case 0x3b8244u:goto L15;}return 9;}
EXPORT int fn_003B8248(Ctx*c){c->cur=0x3b8248u;fcnt[(0x3b8248u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(12,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{W(5,R(6)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),17);}
L5:{W(6,R(7)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),18);}
L7:{W(17,R(4)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L9:{W(7,R(8)+R(0));}
L10:{W(2,X32(L32(c,(u32)R(29)+(u32)(88))));}
L11:{W(16,R(9)+R(0));}
L12:{W(3,X32(L32(c,(u32)R(12)+(u32)(0))));}
L13:{W(9,R(10)+R(0));}
L14:{W(18,X32(L32(c,(u32)R(29)+(u32)(80))));}
L15:{W(10,R(11)+R(0));}
L16:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(104)));}
L17:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L18:{W(11,R(18)+R(0));}
L19:{W(4,X32((u32)R(12)+(u32)R(4)));}
L20:{W(8,X32(L32(c,(u32)R(17)+(u32)(4))));}
L21:{W(2,X32(L32(c,(u32)R(3)+(u32)(108))));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b82a8u);W(8,X32((u32)R(16)+(u32)R(8))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b82a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(8,X32((u32)R(16)+(u32)R(8)));}
L24:{W(3,X32(L32(c,(u32)R(18)+(u32)(0))));}
L25:{S32(c,(u32)R(17)+(u32)(20),R(0));}
L26:{W(16,X32((u32)R(16)+(u32)R(3)));}
L27:{LQ(c,(u32)R(29)+(u32)(32),18);}
L28:{S32(c,(u32)R(17)+(u32)(16),R(16));}
L29:{S32(c,(u32)R(17)+(u32)(8),R(16));}
L30:{LQ(c,(u32)R(29)+(u32)(64),16);}
L31:{LQ(c,(u32)R(29)+(u32)(48),17);}
L32:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L33:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L34:{W(29,X32((u32)R(29)+(u32)(80)));}
L35:{;}
return fn_003B82D8(c);
RES:switch((u32)R(31)){case 0x3b82a8u:goto L24;case 0x3b82d4u:goto L35;}return 9;}
EXPORT int fn_003B82D8(Ctx*c){c->cur=0x3b82d8u;fcnt[(0x3b82d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(11,X32(0x590000u));}
L4:{W(16,R(4)+R(0));}
L5:{W(13,X32(L32(c,(u32)R(2)+(u32)(-4112))));}
L6:{SQ(c,(u32)R(29)+(u32)(16),17);}
L7:{W(2,X32(0x590000u));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(4,X32(0x590000u));}
L10:{W(12,X32(0x590000u));}
L11:{W(11,X32((u32)R(11)+(u32)(-5336)));}
L12:{W(12,X32((u32)R(12)+(u32)(-5224)));}
L13:{W(3,X32((u32)R(0)+(u32)(1)));}
L14:{W(4,X32((u32)R(4)+(u32)(-5296)));}
L15:{W(2,X32((u32)R(2)+(u32)(-5272)));}
L16:{S32(c,(u32)R(16)+(u32)(32),R(0));}
L17:{W(17,X32((u32)R(16)+(u32)(4)));}
L18:{S32(c,(u32)R(16)+(u32)(96),R(0));}
L19:{S32(c,(u32)R(16)+(u32)(100),R(0));}
L20:{S32(c,(u32)R(16)+(u32)(108),R(0));}
L21:{S32(c,(u32)R(16)+(u32)(112),R(0));}
L22:{S32(c,(u32)R(16)+(u32)(12),R(13));}
L23:{S32(c,(u32)R(16)+(u32)(16),R(11));}
L24:{S32(c,(u32)R(16)+(u32)(0),R(12));}
L25:{S32(c,(u32)R(16)+(u32)(28),R(6));}
L26:{S32(c,(u32)R(16)+(u32)(20),R(3));}
L27:{S32(c,(u32)R(16)+(u32)(24),R(5));}
L28:{S32(c,(u32)R(16)+(u32)(104),R(7));}
L29:{S32(c,(u32)R(16)+(u32)(8),R(4));}
L30:{if(++c->n>c->lim)return 1;W(31,0x3b8358u);S32(c,(u32)R(16)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b8358u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L32:{W(6,X32(0x590000u));}
L33:{W(7,R(2)+R(0));}
L34:{W(5,R(16)+R(0));}
L35:{W(8,R(0)+R(0));}
L36:{W(6,X32((u32)R(6)+(u32)(-5408)));}
L37:{if(++c->n>c->lim)return 1;W(31,0x3b8374u);W(4,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b8374u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32((u32)R(0)+(u32)(1)));}
L39:{W(5,X32(L32(c,(u32)R(16)+(u32)(24))));}
L40:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L41:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L42:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L43:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b838cu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b838cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,X32((u32)R(5)+(u32)R(4)));}
L45:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L46:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L47:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L48:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L49:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b83a4u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b83a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,X32((u32)R(5)+(u32)R(4)));}
L51:{W(7,X32(L32(c,(u32)R(16)+(u32)(28))));}
L52:{W(5,R(17)+R(0));}
L53:{W(6,R(0)+R(0));}
L54:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L55:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(152)));}
L56:{W(3,X32(L32(c,(u32)R(2)+(u32)(156))));}
L57:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b83c4u);W(4,X32((u32)R(7)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b83c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L59;}
L58:{W(4,X32((u32)R(7)+(u32)R(4)));}
L59:{W(2,R(16)+R(0));}
L60:{LQ(c,(u32)R(29)+(u32)(16),17);}
L61:{LQ(c,(u32)R(29)+(u32)(32),16);}
L62:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L63:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L64:{W(29,X32((u32)R(29)+(u32)(48)));}
L65:{;}
return fn_003B83E0(c);
RES:switch((u32)R(31)){case 0x3b8358u:goto L32;case 0x3b8374u:goto L39;case 0x3b838cu:goto L45;case 0x3b83a4u:goto L51;case 0x3b83c4u:goto L59;case 0x3b83dcu:goto L65;}return 9;}
EXPORT int fn_003B83E0(Ctx*c){c->cur=0x3b83e0u;fcnt[(0x3b83e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(3,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(16,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),17);}
L7:{W(4,X32(0x590000u));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(6,X32(0x590000u));}
L10:{W(2,X32((u32)R(2)+(u32)(-5272)));}
L11:{W(3,X32((u32)R(3)+(u32)(-5296)));}
L12:{W(4,X32((u32)R(4)+(u32)(-5336)));}
L13:{W(6,X32((u32)R(6)+(u32)(-5224)));}
L14:{W(7,X32(L32(c,(u32)R(16)+(u32)(32))));}
L15:{W(18,R(5)+R(0));}
L16:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L17:{S32(c,(u32)R(16)+(u32)(8),R(3));}
L18:{S32(c,(u32)R(16)+(u32)(16),R(4));}
L19:{int b=R(7)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(6)); if(b){goto L29;}goto L21;}
L20:{S32(c,(u32)R(16)+(u32)(0),R(6));}
L21:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L22:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L23:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(144)));}
L24:{W(3,X32(L32(c,(u32)R(2)+(u32)(148))));}
L25:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b844cu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b844cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32((u32)R(5)+(u32)R(4)));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(16)+(u32)(28)))); if(b){goto L43;}goto L29;}
L28:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L29:{W(2,X32((u32)R(0)+(u32)(1)));}
L30:{int b=R(7)!=R(2);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(28)))); goto L43;}goto L32;}
L31:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L32:{W(2,X32(L32(c,(u32)R(16)+(u32)(88))));}
L33:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(24)))); goto L40;}goto L35;}
L34:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3b8474u);W(4,X32(L32(c,(u32)R(16)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003B9EE8(c);if(e||(u32)R(31)!=0x3b8474u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L37:{if(++c->n>c->lim)return 1;W(31,0x3b847cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B91D8(c);if(e||(u32)R(31)!=0x3b847cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,R(2)+R(0));}
L39:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3b8488u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9EC8(c);if(e||(u32)R(31)!=0x3b8488u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(5,R(16)+R(0));}
L42:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L43:{W(17,X32((u32)R(16)+(u32)(8)));}
L44:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L45:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L46:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L47:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b84a4u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b84a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(4,X32((u32)R(5)+(u32)R(4)));}
L49:{S32(c,(u32)R(16)+(u32)(28),R(0));}
L50:{W(5,X32(L32(c,(u32)R(16)+(u32)(24))));}
L51:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L52:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L53:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L54:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b84c0u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b84c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(4,X32((u32)R(5)+(u32)R(4)));}
L56:{W(5,X32(L32(c,(u32)R(16)+(u32)(96))));}
L57:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(24),R(0)); if(b){goto L61;}goto L59;}
L58:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L59:{if(++c->n>c->lim)return 1;W(31,0x3b84d4u);W(4,X32(L32(c,(u32)R(17)+(u32)(4)))); {u32 s=(u32)R(29);int e=fn_003A3B80(c);if(e||(u32)R(31)!=0x3b84d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L61;}
L60:{W(4,X32(L32(c,(u32)R(17)+(u32)(4))));}
L61:{W(3,X32(0x590000u));}
L62:{W(2,X32(0x590000u));}
L63:{W(3,X32((u32)R(3)+(u32)(-5136)));}
L64:{W(2,X32((u32)R(2)+(u32)(-17552)));}
L65:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L66:{W(5,X32(0x520000u));}
L67:{S32(c,(u32)R(16)+(u32)(16),R(3));}
L68:{W(4,X32(0x590000u));}
L69:{W(2,X32(0x540000u));}
L70:{W(4,X32((u32)R(4)+(u32)(-17528)));}
L71:{W(6,X32(L32(c,(u32)R(17)+(u32)(4))));}
L72:{W(2,X32((u32)R(2)+(u32)(-19656)));}
L73:{W(3,R(18)&1ull);}
L74:{S32(c,(u32)R(5)+(u32)(-4112),R(6));}
L75:{S32(c,(u32)R(16)+(u32)(8),R(4));}
L76:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L77:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(2)); if(b){goto L82;}goto L79;}
L78:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L79:{W(4,R(6)+R(0));}
L80:{if(++c->n>c->lim)return 1;W(31,0x3b8528u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3B40(c);if(e||(u32)R(31)!=0x3b8528u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(5,R(16)+R(0));}
L82:{LQ(c,(u32)R(29)+(u32)(48),16);}
L83:{LQ(c,(u32)R(29)+(u32)(32),17);}
L84:{LQ(c,(u32)R(29)+(u32)(16),18);}
L85:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L86:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L87:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B8540(c);
RES:switch((u32)R(31)){case 0x3b8434u:goto L21;case 0x3b844cu:goto L27;case 0x3b8454u:goto L29;case 0x3b8460u:goto L32;case 0x3b846cu:goto L35;case 0x3b8474u:goto L37;case 0x3b847cu:goto L39;case 0x3b8488u:goto L42;case 0x3b84a4u:goto L49;case 0x3b84c0u:goto L56;case 0x3b84ccu:goto L59;case 0x3b84d4u:goto L61;case 0x3b851cu:goto L79;case 0x3b8528u:goto L82;case 0x3b8540u:return fn_003B8540(c);}return 9;}
EXPORT int fn_003B8540(Ctx*c){c->cur=0x3b8540u;fcnt[(0x3b8540u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(3,X32((u32)R(0)+(u32)(1)));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(18,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(2,X32(L32(c,(u32)R(18)+(u32)(32))));}
L8:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;W(16,R(5)+R(0)); if(b){goto L118;}goto L10;}
L9:{W(16,R(5)+R(0));}
L10:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L46;}goto L12;}
L11:{;}
L12:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L13:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(192)));}
L15:{W(2,X32(L32(c,(u32)R(3)+(u32)(196))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b8588u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8588u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(5)+(u32)R(4)));}
L18:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(1))); if(b){goto L117;}goto L20;}
L19:{W(5,X32((u32)R(0)+(u32)(1)));}
L20:{W(6,X32(L32(c,(u32)R(18)+(u32)(28))));}
L21:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L22:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(248)));}
L23:{W(3,X32(L32(c,(u32)R(2)+(u32)(252))));}
L24:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b85a8u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b85a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,X32((u32)R(6)+(u32)R(4)));}
L26:{W(6,X32(L32(c,(u32)R(18)+(u32)(28))));}
L27:{W(5,R(0)+R(0));}
L28:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L29:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(48)));}
L30:{W(3,X32(L32(c,(u32)R(2)+(u32)(52))));}
L31:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b85c4u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b85c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32((u32)R(6)+(u32)R(4)));}
L33:{W(8,X32(L32(c,(u32)R(18)+(u32)(28))));}
L34:{W(5,X32((u32)R(18)+(u32)(36)));}
L35:{W(6,X32((u32)R(0)+(u32)(60)));}
L36:{W(7,X32((u32)R(0)+(u32)(1)));}
L37:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L38:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L39:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L40:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b85e8u);W(4,X32((u32)R(8)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b85e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,X32((u32)R(8)+(u32)R(4)));}
L42:{W(7,X32(L32(c,(u32)R(18)+(u32)(28))));}
L43:{W(5,X32((u32)R(18)+(u32)(4)));}
L44:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(0)+(u32)(1))); if(b){goto L100;}goto L46;}
L45:{W(6,X32((u32)R(0)+(u32)(1)));}
L46:{int b=R(16)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(2))); if(b){goto L107;}goto L48;}
L47:{W(2,X32((u32)R(0)+(u32)(2)));}
L48:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L49:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L50:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(184)));}
L51:{W(2,X32(L32(c,(u32)R(3)+(u32)(188))));}
L52:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b8618u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8618u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(4,X32((u32)R(5)+(u32)R(4)));}
L54:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(48),16); goto L153;}goto L56;}
L55:{LQ(c,(u32)R(29)+(u32)(48),16);}
L56:{W(5,X32(0x590000u));}
L57:{W(4,X32((u32)R(18)+(u32)(36)));}
L58:{if(++c->n>c->lim)return 1;W(31,0x3b8630u);W(5,X32((u32)R(5)+(u32)(-5392))); {u32 s=(u32)R(29);int e=fn_004F4594(c);if(e||(u32)R(31)!=0x3b8630u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L60;}
L59:{W(5,X32((u32)R(5)+(u32)(-5392)));}
L60:{W(5,R(0)+R(0));}
L61:{W(3,L8(c,(u32)R(18)+(u32)(68)));}
L62:{if(R(2)==0){W(5,R(16));}}
L63:{W(2,X32((u32)R(0)+(u32)(2)));}
L64:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(5,R(0)+R(0)); goto L70;}goto L66;}
L65:{W(5,R(0)+R(0));}
L66:{W(2,L8(c,(u32)R(18)+(u32)(71)));}
L67:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,L8(c,(u32)R(18)+(u32)(69))); goto L71;}goto L69;}
L68:{W(2,L8(c,(u32)R(18)+(u32)(69)));}
L69:{W(5,R(0)+R(0));}
L70:{W(2,L8(c,(u32)R(18)+(u32)(69)));}
L71:{W(3,L8(c,(u32)R(18)+(u32)(70)));}
L72:{W(2,R(2)<(u64)(s64)(2));}
L73:{if(R(2)==0){W(5,R(0));}}
L74:{if(R(3)!=0){W(5,R(0));}}
L75:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(0)+(u32)(64))); if(b){goto L117;}goto L77;}
L76:{W(6,X32((u32)R(0)+(u32)(64)));}
L77:{W(4,X32(L32(c,(u32)R(18)+(u32)(12))));}
L78:{if(++c->n>c->lim)return 1;W(31,0x3b8680u);W(5,X32(L32(c,(u32)R(18)+(u32)(76)))); {u32 s=(u32)R(29);int e=fn_003A3AA0(c);if(e||(u32)R(31)!=0x3b8680u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L80;}
L79:{W(5,X32(L32(c,(u32)R(18)+(u32)(76))));}
L80:{S32(c,(u32)R(18)+(u32)(96),R(2));}
L81:{W(6,X32(L32(c,(u32)R(18)+(u32)(28))));}
L82:{W(5,X32(L32(c,(u32)R(18)+(u32)(72))));}
L83:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L84:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(48)));}
L85:{W(3,X32(L32(c,(u32)R(2)+(u32)(52))));}
L86:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b86a0u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b86a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L88;}
L87:{W(4,X32((u32)R(6)+(u32)R(4)));}
L88:{W(8,X32(L32(c,(u32)R(18)+(u32)(28))));}
L89:{W(7,X32((u32)R(0)+(u32)(1)));}
L90:{W(5,X32(L32(c,(u32)R(18)+(u32)(96))));}
L91:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L92:{W(6,X32(L32(c,(u32)R(18)+(u32)(76))));}
L93:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L94:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L95:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b86c4u);W(4,X32((u32)R(8)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b86c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L97;}
L96:{W(4,X32((u32)R(8)+(u32)R(4)));}
L97:{W(7,X32(L32(c,(u32)R(18)+(u32)(28))));}
L98:{W(5,X32((u32)R(18)+(u32)(4)));}
L99:{W(6,X32((u32)R(0)+(u32)(2)));}
L100:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L101:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(152)));}
L102:{W(3,X32(L32(c,(u32)R(2)+(u32)(156))));}
L103:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b86e4u);W(4,X32((u32)R(7)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b86e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L105;}
L104:{W(4,X32((u32)R(7)+(u32)R(4)));}
L105:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L153;}goto L107;}
L106:{LQ(c,(u32)R(29)+(u32)(48),16);}
L107:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L153;}goto L109;}
L108:{LQ(c,(u32)R(29)+(u32)(48),16);}
L109:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L110:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L111:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(184)));}
L112:{W(2,X32(L32(c,(u32)R(3)+(u32)(188))));}
L113:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b870cu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b870cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L115;}
L114:{W(4,X32((u32)R(5)+(u32)R(4)));}
L115:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(6,X32(L32(c,(u32)R(18)+(u32)(28)))); goto L122;}goto L117;}
L116:{W(6,X32(L32(c,(u32)R(18)+(u32)(28))));}
L117:{W(4,R(18)+R(0));}
L118:{if(++c->n>c->lim)return 1;W(31,0x3b8720u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003B8D80(c);if(e||(u32)R(31)!=0x3b8720u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L120;}
L119:{W(5,X32((u32)R(0)+(u32)(2)));}
L120:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L153;}goto L122;}
L121:{LQ(c,(u32)R(29)+(u32)(48),16);}
L122:{W(5,R(0)+R(0));}
L123:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L124:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(248)));}
L125:{W(3,X32(L32(c,(u32)R(2)+(u32)(252))));}
L126:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8740u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8740u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L128;}
L127:{W(4,X32((u32)R(6)+(u32)R(4)));}
L128:{W(2,X32(L32(c,(u32)R(18)+(u32)(88))));}
L129:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(18)+(u32)(24)))); goto L147;}goto L131;}
L130:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L131:{if(++c->n>c->lim)return 1;W(31,0x3b8754u);W(4,X32(L32(c,(u32)R(18)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003B9EE8(c);if(e||(u32)R(31)!=0x3b8754u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L133;}
L132:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L133:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L134:{W(16,R(2)+R(0));}
L135:{W(17,X32(L32(c,(u32)R(18)+(u32)(12))));}
L136:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L137:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(136)));}
L138:{W(2,X32(L32(c,(u32)R(3)+(u32)(140))));}
L139:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b8774u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8774u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L141;}
L140:{W(4,X32((u32)R(5)+(u32)R(4)));}
L141:{W(4,R(16)+R(0));}
L142:{W(5,R(17)+R(0));}
L143:{W(6,R(2)+R(0));}
L144:{if(++c->n>c->lim)return 1;W(31,0x3b8788u);W(7,X32((u32)R(0)+(u32)(64))); {u32 s=(u32)R(29);int e=fn_003B9160(c);if(e||(u32)R(31)!=0x3b8788u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L146;}
L145:{W(7,X32((u32)R(0)+(u32)(64)));}
L146:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L147:{if(++c->n>c->lim)return 1;W(31,0x3b8794u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9EA8(c);if(e||(u32)R(31)!=0x3b8794u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L149;}
L148:{W(5,R(18)+R(0));}
L149:{W(4,R(18)+R(0));}
L150:{if(++c->n>c->lim)return 1;W(31,0x3b87a0u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003B8D80(c);if(e||(u32)R(31)!=0x3b87a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L152;}
L151:{W(5,X32((u32)R(0)+(u32)(1)));}
L152:{LQ(c,(u32)R(29)+(u32)(48),16);}
L153:{LQ(c,(u32)R(29)+(u32)(32),17);}
L154:{LQ(c,(u32)R(29)+(u32)(16),18);}
L155:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L156:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L157:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B87B8(c);
RES:switch((u32)R(31)){case 0x3b8568u:goto L10;case 0x3b8570u:goto L12;case 0x3b8588u:goto L18;case 0x3b8590u:goto L20;case 0x3b85a8u:goto L26;case 0x3b85c4u:goto L33;case 0x3b85e8u:goto L42;case 0x3b85f8u:goto L46;case 0x3b8600u:goto L48;case 0x3b8618u:goto L54;case 0x3b8620u:goto L56;case 0x3b8630u:goto L60;case 0x3b8648u:goto L66;case 0x3b8654u:goto L69;case 0x3b8674u:goto L77;case 0x3b8680u:goto L80;case 0x3b86a0u:goto L88;case 0x3b86c4u:goto L97;case 0x3b86e4u:goto L105;case 0x3b86ecu:goto L107;case 0x3b86f4u:goto L109;case 0x3b870cu:goto L115;case 0x3b8714u:goto L117;case 0x3b8720u:goto L120;case 0x3b8728u:goto L122;case 0x3b8740u:goto L128;case 0x3b874cu:goto L131;case 0x3b8754u:goto L133;case 0x3b8774u:goto L141;case 0x3b8788u:goto L146;case 0x3b8794u:goto L149;case 0x3b87a0u:goto L152;case 0x3b87b8u:return fn_003B87B8(c);}return 9;}
EXPORT int fn_003B87B8(Ctx*c){c->cur=0x3b87b8u;fcnt[(0x3b87b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{SQ(c,(u32)R(29)+(u32)(112),16);}
L3:{SQ(c,(u32)R(29)+(u32)(48),20);}
L4:{W(16,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(96),17);}
L6:{SQ(c,(u32)R(29)+(u32)(80),18);}
L7:{SQ(c,(u32)R(29)+(u32)(64),19);}
L8:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L9:{W(3,X32(L32(c,(u32)R(16)+(u32)(32))));}
L10:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(20,R(6)+R(0)); if(b){goto L71;}goto L12;}
L11:{W(20,R(6)+R(0));}
L12:{W(3,L8(c,(u32)R(16)+(u32)(69)));}
L13:{W(2,X32((u32)R(0)+(u32)(12)));}
L14:{W(8,X32((u32)R(0)+(u32)(20)));}
L15:{W(6,X32(L32(c,(u32)R(16)+(u32)(92))));}
L16:{if(R(3)!=0){W(8,R(2));}}
L17:{W(9,X32(L32(c,(u32)R(16)+(u32)(96))));}
L18:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;W(7,R(0)+R(0)); if(b){goto L24;}goto L20;}
L19:{W(7,R(0)+R(0));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(17,R(0)+R(0)); if(b){goto L45;}goto L22;}
L21:{W(17,R(0)+R(0));}
L22:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(17,R(4)+R(0)); if(b){goto L45;}goto L24;}
L23:{W(17,R(4)+R(0));}
L24:{W(2,R(6)<R(7));}
L25:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(7)>>1)); if(b){goto L44;}goto L27;}
L26:{W(2,X32((u32)R(7)>>1));}
L27:{W(3,X32((u32)R(6)>>1));}
L28:{W(4,R(7)&1ull);}
L29:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(2)+(u32)R(3))); if(b){goto L33;}goto L31;}
L30:{W(3,X32((u32)R(2)+(u32)R(3)));}
L31:{W(2,R(6)&1ull);}
L32:{W(3,X32((u32)R(3)+(u32)R(2)));}
L33:{muls(c,(u32)R(3),(u32)R(8));W(2,c->lo);}
L34:{W(4,X32((u32)R(2)+(u32)R(9)));}
L35:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L36:{int b=R(2)==R(5);if(++c->n>c->lim)return 1;W(2,R(2)<R(5)); if(b){goto L22;}goto L38;}
L37:{W(2,R(2)<R(5));}
L38:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L42;}goto L40;}
L39:{;}
L40:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(3)+(u32)(1))); if(b){goto L24;}goto L42;}
L41:{W(7,X32((u32)R(3)+(u32)(1)));}
L42:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(3)+(u32)(-1))); if(b){goto L24;}goto L44;}
L43:{W(6,X32((u32)R(3)+(u32)(-1)));}
L44:{W(17,R(0)+R(0));}
L45:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(19,R(0)+R(0)); if(b){goto L71;}goto L47;}
L46:{W(19,R(0)+R(0));}
L47:{W(2,L8(c,(u32)R(16)+(u32)(69)));}
L48:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,X32(L32(c,(u32)R(17)+(u32)(8)))); if(b){goto L52;}goto L50;}
L49:{W(18,X32(L32(c,(u32)R(17)+(u32)(8))));}
L50:{W(19,X32(L32(c,(u32)R(17)+(u32)(16))));}
L51:{W(18,X32(L32(c,(u32)R(17)+(u32)(12))));}
L52:{if(++c->n>c->lim)return 1;W(31,0x3b8890u);W(4,X32(L32(c,(u32)R(16)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_003B9EE8(c);if(e||(u32)R(31)!=0x3b8890u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L54:{W(4,R(2)+R(0));}
L55:{W(5,X32((u32)R(29)+(u32)(16)));}
L56:{if(++c->n>c->lim)return 1;W(31,0x3b88a0u);W(6,X32((u32)R(29)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003B9148(c);if(e||(u32)R(31)!=0x3b88a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(6,X32((u32)R(29)+(u32)(20)));}
L58:{W(2,X32(L32(c,(u32)R(16)+(u32)(88))));}
L59:{W(4,R(20)+R(0));}
L60:{W(10,X32(L32(c,(u32)R(29)+(u32)(16))));}
L61:{W(7,R(18)+R(0));}
L62:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L63:{W(9,R(19)+R(0));}
L64:{W(11,X32(L32(c,(u32)R(29)+(u32)(20))));}
L65:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L66:{W(8,X32(L32(c,(u32)R(17)+(u32)(8))));}
L67:{if(++c->n>c->lim)return 1;W(31,0x3b88ccu);W(6,X32(L32(c,(u32)R(17)+(u32)(4)))); {u32 s=(u32)R(29);int e=fn_003B80C8(c);if(e||(u32)R(31)!=0x3b88ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L69;}
L68:{W(6,X32(L32(c,(u32)R(17)+(u32)(4))));}
L69:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L72;}goto L71;}
L70:{W(2,X32((u32)R(0)+(u32)(1)));}
L71:{W(2,R(0)+R(0));}
L72:{LQ(c,(u32)R(29)+(u32)(112),16);}
L73:{LQ(c,(u32)R(29)+(u32)(96),17);}
L74:{LQ(c,(u32)R(29)+(u32)(80),18);}
L75:{LQ(c,(u32)R(29)+(u32)(64),19);}
L76:{LQ(c,(u32)R(29)+(u32)(48),20);}
L77:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L78:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L79:{W(29,X32((u32)R(29)+(u32)(128)));}
return fn_003B88F8(c);
RES:switch((u32)R(31)){case 0x3b87e8u:goto L12;case 0x3b8808u:goto L20;case 0x3b8810u:goto L22;case 0x3b8818u:goto L24;case 0x3b8824u:goto L27;case 0x3b8834u:goto L31;case 0x3b8850u:goto L38;case 0x3b8858u:goto L40;case 0x3b8860u:goto L42;case 0x3b8868u:goto L44;case 0x3b8874u:goto L47;case 0x3b8880u:goto L50;case 0x3b8890u:goto L54;case 0x3b88a0u:goto L58;case 0x3b88ccu:goto L69;case 0x3b88d4u:goto L71;case 0x3b88f8u:return fn_003B88F8(c);}return 9;}
EXPORT int fn_003B88F8(Ctx*c){c->cur=0x3b88f8u;fcnt[(0x3b88f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(7976))));}
L4:{W(18,R(3)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{SQ(c,(u32)R(29)+(u32)(32),17);}
L7:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L49;}goto L9;}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(3,X32(0x620000u));}
L10:{W(2,X32(L32(c,(u32)R(3)+(u32)(7960))));}
L11:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(3)+(u32)(7960))); if(b){goto L21;}goto L13;}
L12:{W(16,X32((u32)R(3)+(u32)(7960)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b8934u);; {u32 s=(u32)R(29);int e=fn_003A33E8(c);if(e||(u32)R(31)!=0x3b8934u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{;}
L15:{W(5,X32(0x590000u));}
L16:{W(6,X32(0x5c0000u));}
L17:{W(4,R(16)+R(0));}
L18:{W(5,X32((u32)R(5)+(u32)(-4944)));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3b894cu);W(6,X32((u32)R(6)+(u32)(-19848))); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3b894cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(6,X32((u32)R(6)+(u32)(-19848)));}
L21:{W(3,X32(0x620000u));}
L22:{W(2,X32(L32(c,(u32)R(3)+(u32)(3504))));}
L23:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(3)+(u32)(3504))); if(b){goto L38;}goto L25;}
L24:{W(17,X32((u32)R(3)+(u32)(3504)));}
L25:{W(3,X32(0x5c0000u));}
L26:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19856))));}
L27:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(3)+(u32)(-19856))); if(b){goto L33;}goto L29;}
L28:{W(16,X32((u32)R(3)+(u32)(-19856)));}
L29:{W(5,X32(0x590000u));}
L30:{W(4,R(16)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3b897cu);W(5,X32((u32)R(5)+(u32)(-4984))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3b897cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(5,X32((u32)R(5)+(u32)(-4984)));}
L33:{W(5,X32(0x590000u));}
L34:{W(4,R(17)+R(0));}
L35:{W(5,X32((u32)R(5)+(u32)(-4960)));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3b8990u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3b8990u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(6,R(16)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3b8998u);; {u32 s=(u32)R(29);int e=fn_003B9228(c);if(e||(u32)R(31)!=0x3b8998u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{;}
L40:{if(++c->n>c->lim)return 1;W(31,0x3b89a0u);; {u32 s=(u32)R(29);int e=fn_003B9278(c);if(e||(u32)R(31)!=0x3b89a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{;}
L42:{W(5,X32(0x590000u));}
L43:{W(6,X32(0x590000u));}
L44:{W(5,X32((u32)R(5)+(u32)(-4920)));}
L45:{W(6,X32((u32)R(6)+(u32)(-4896)));}
L46:{W(4,X32((u32)R(18)+(u32)(7976)));}
L47:{if(++c->n>c->lim)return 1;W(31,0x3b89bcu);W(7,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_00502928(c);if(e||(u32)R(31)!=0x3b89bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(7,X32((u32)R(0)+(u32)(4)));}
L49:{W(2,X32((u32)R(18)+(u32)(7976)));}
L50:{LQ(c,(u32)R(29)+(u32)(48),16);}
L51:{LQ(c,(u32)R(29)+(u32)(32),17);}
L52:{LQ(c,(u32)R(29)+(u32)(16),18);}
L53:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L54:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L55:{W(29,X32((u32)R(29)+(u32)(64)));}
L56:{W(29,X32((u32)R(29)+(u32)(16)));}
L57:{;}
return fn_003B89E0(c);
RES:switch((u32)R(31)){case 0x3b891cu:goto L9;case 0x3b892cu:goto L13;case 0x3b8934u:goto L15;case 0x3b894cu:goto L21;case 0x3b895cu:goto L25;case 0x3b896cu:goto L29;case 0x3b897cu:goto L33;case 0x3b8990u:goto L38;case 0x3b8998u:goto L40;case 0x3b89a0u:goto L42;case 0x3b89bcu:goto L49;case 0x3b89d8u:goto L56;}return 9;}
EXPORT int fn_003B89E0(Ctx*c){c->cur=0x3b89e0u;fcnt[(0x3b89e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(7960))));}
L4:{W(16,X32((u32)R(3)+(u32)(7960)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b8a04u);; {u32 s=(u32)R(29);int e=fn_003A33E8(c);if(e||(u32)R(31)!=0x3b8a04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-4944)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19848)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b8a1cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3b8a1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003B8A30(c);
RES:switch((u32)R(31)){case 0x3b89fcu:goto L7;case 0x3b8a04u:goto L9;case 0x3b8a1cu:goto L15;case 0x3b8a30u:return fn_003B8A30(c);}return 9;}
EXPORT int fn_003B8A30(Ctx*c){c->cur=0x3b8a30u;fcnt[(0x3b8a30u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32((u32)R(2)+(u32)(-5136)));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b8a54u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3b8a54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003B8A60(c);
RES:switch((u32)R(31)){case 0x3b8a4cu:goto L7;case 0x3b8a54u:goto L9;case 0x3b8a60u:return fn_003B8A60(c);}return 9;}
EXPORT int fn_003B8A60(Ctx*c){c->cur=0x3b8a60u;fcnt[(0x3b8a60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(17,R(4)+R(0));}
L5:{W(16,X32((u32)R(17)+(u32)(16)));}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8a8cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8a8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(16)+(u32)R(4)));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L12:{W(2,X32((u32)R(2)+(u32)(1)));}
L13:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L14:{W(3,X32(L32(c,(u32)R(17)+(u32)(16))));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L16:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b8aacu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8aacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(16)+(u32)R(4)));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B8AC0(c);
RES:switch((u32)R(31)){case 0x3b8a8cu:goto L11;case 0x3b8aacu:goto L19;case 0x3b8ac0u:return fn_003B8AC0(c);}return 9;}
EXPORT int fn_003B8AC0(Ctx*c){c->cur=0x3b8ac0u;fcnt[(0x3b8ac0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(17,R(4)+R(0));}
L5:{W(16,X32((u32)R(17)+(u32)(16)));}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8aecu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8aecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(16)+(u32)R(4)));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L12:{W(2,X32((u32)R(2)+(u32)(-1)));}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(2)); if(b){goto L31;}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L15:{W(2,X32((u32)R(0)+(u32)(1500)));}
L16:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L17:{W(3,X32(L32(c,(u32)R(17)+(u32)(16))));}
L18:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L20:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b8b18u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8b18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,X32((u32)R(16)+(u32)R(4)));}
L22:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(3))); if(b){goto L36;}goto L24;}
L23:{W(5,X32((u32)R(0)+(u32)(3)));}
L24:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L25:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L26:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L27:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8b34u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8b34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,X32((u32)R(16)+(u32)R(4)));}
L29:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L37;}goto L31;}
L30:{LQ(c,(u32)R(29)+(u32)(32),16);}
L31:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L32:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L33:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L34:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8b50u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8b50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32((u32)R(16)+(u32)R(4)));}
L36:{LQ(c,(u32)R(29)+(u32)(32),16);}
L37:{LQ(c,(u32)R(29)+(u32)(16),17);}
L38:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L39:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L40:{W(29,X32((u32)R(29)+(u32)(48)));}
L41:{;}
return fn_003B8B68(c);
RES:switch((u32)R(31)){case 0x3b8aecu:goto L11;case 0x3b8afcu:goto L15;case 0x3b8b18u:goto L22;case 0x3b8b20u:goto L24;case 0x3b8b34u:goto L29;case 0x3b8b3cu:goto L31;case 0x3b8b50u:goto L36;case 0x3b8b64u:goto L41;}return 9;}
EXPORT int fn_003B8B68(Ctx*c){c->cur=0x3b8b68u;fcnt[(0x3b8b68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),20);}
L2:{SQ(c,(u32)R(29)+(u32)(96),16);}
L3:{W(20,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(80),17);}
L5:{W(16,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(64),18);}
L7:{W(17,R(8)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(48),19);}
L9:{W(18,R(5)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L11:{W(19,R(7)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3b8ba0u);W(4,X32((u32)R(0)+(u32)(368))); {u32 s=(u32)R(29);int e=fn_003BAC70(c);if(e||(u32)R(31)!=0x3b8ba0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(0)+(u32)(368)));}
L14:{W(3,X32((u32)R(0)+(u32)(1)));}
L15:{W(8,R(0)+R(0));}
L16:{S32(c,(u32)R(29)+(u32)(8),R(3));}
L17:{W(9,X32((u32)R(0)+(u32)(1)));}
L18:{W(10,R(0)+R(0));}
L19:{W(11,R(0)+R(0));}
L20:{S32(c,(u32)R(29)+(u32)(0),R(0));}
L21:{W(6,R(16)+R(0));}
L22:{W(7,R(0)+R(0));}
L23:{W(5,R(18)+R(0));}
L24:{if(++c->n>c->lim)return 1;W(31,0x3b8bd0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003BACD0(c);if(e||(u32)R(31)!=0x3b8bd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,R(2)+R(0));}
L26:{W(3,X32(0x520000u));}
L27:{W(16,R(2)+R(0));}
L28:{S32(c,(u32)R(3)+(u32)(-4112),R(17));}
L29:{W(4,R(17)+R(0));}
L30:{if(++c->n>c->lim)return 1;W(31,0x3b8be8u);W(5,X32((u32)R(0)+(u32)(116))); {u32 s=(u32)R(29);int e=fn_003A3A10(c);if(e||(u32)R(31)!=0x3b8be8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(5,X32((u32)R(0)+(u32)(116)));}
L32:{W(5,R(18)+R(0));}
L33:{W(7,R(19)+R(0));}
L34:{W(6,R(16)+R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3b8bfcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B82D8(c);if(e||(u32)R(31)!=0x3b8bfcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(4,R(2)+R(0));}
L37:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L38:{W(17,R(2)+R(0));}
L39:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L40:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L41:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b8c14u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8c14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,X32((u32)R(16)+(u32)R(4)));}
L43:{S32(c,(u32)R(20)+(u32)(0),R(17));}
L44:{LQ(c,(u32)R(29)+(u32)(96),16);}
L45:{LQ(c,(u32)R(29)+(u32)(80),17);}
L46:{LQ(c,(u32)R(29)+(u32)(64),18);}
L47:{LQ(c,(u32)R(29)+(u32)(48),19);}
L48:{LQ(c,(u32)R(29)+(u32)(32),20);}
L49:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L50:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L51:{W(29,X32((u32)R(29)+(u32)(112)));}
return fn_003B8C38(c);
RES:switch((u32)R(31)){case 0x3b8ba0u:goto L14;case 0x3b8bd0u:goto L26;case 0x3b8be8u:goto L32;case 0x3b8bfcu:goto L37;case 0x3b8c14u:goto L43;case 0x3b8c38u:return fn_003B8C38(c);}return 9;}
EXPORT int fn_003B8C38(Ctx*c){c->cur=0x3b8c38u;fcnt[(0x3b8c38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(4,X32(L32(c,(u32)R(4)+(u32)(28))));}
L3:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L4:{W(4,X32((u32)R(4)+(u32)(4)));}
L5:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L6:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b8c5cu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8c5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(4)+(u32)R(3)));}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003B8C68(c);
RES:switch((u32)R(31)){case 0x3b8c5cu:goto L9;case 0x3b8c68u:return fn_003B8C68(c);}return 9;}
EXPORT int fn_003B8C68(Ctx*c){c->cur=0x3b8c68u;fcnt[(0x3b8c68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(4,X32(L32(c,(u32)R(4)+(u32)(28))));}
L3:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L4:{W(4,X32((u32)R(4)+(u32)(4)));}
L5:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L6:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b8c8cu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8c8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(4)+(u32)R(3)));}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003B8C98(c);
RES:switch((u32)R(31)){case 0x3b8c8cu:goto L9;case 0x3b8c98u:return fn_003B8C98(c);}return 9;}
EXPORT int fn_003B8C98(Ctx*c){c->cur=0x3b8c98u;fcnt[(0x3b8c98u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(32))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32))));}
return fn_003B8CA0(c);
}
EXPORT int fn_003B8CA0(Ctx*c){c->cur=0x3b8ca0u;fcnt[(0x3b8ca0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(32))));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L16;}goto L7;}
L6:{LQ(c,(u32)R(29)+(u32)(16),16);}
L7:{;}
L8:{if(++c->n>c->lim)return 1;W(31,0x3b8cc8u);; {u32 s=(u32)R(29);int e=fn_003A11B0(c);if(e||(u32)R(31)!=0x3b8cc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b8cd0u);W(4,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B5C80(c);if(e||(u32)R(31)!=0x3b8cd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(0)+R(0));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(32))));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L8;}goto L15;}
L14:{;}
L15:{LQ(c,(u32)R(29)+(u32)(16),16);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(32)));}
L19:{;}
return fn_003B8CF0(c);
RES:switch((u32)R(31)){case 0x3b8cbcu:goto L7;case 0x3b8cc8u:goto L10;case 0x3b8cd0u:goto L12;case 0x3b8cdcu:goto L15;case 0x3b8cecu:goto L19;}return 9;}
EXPORT int fn_003B8CF0(Ctx*c){c->cur=0x3b8cf0u;fcnt[(0x3b8cf0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(32))));}
L1:{W(2,R(2)^1ull);}
L2:{W(2,R(2)<(u64)(s64)(1));return 0;}
L3:{W(2,R(2)<(u64)(s64)(1));}
return fn_003B8D00(c);
}
EXPORT int fn_003B8D00(Ctx*c){c->cur=0x3b8d00u;fcnt[(0x3b8d00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{S32(c,(u32)R(4)+(u32)(112),R(6));}
L3:{S32(c,(u32)R(4)+(u32)(108),R(5));}
L4:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L5:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L6:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8d24u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8d24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(5)+(u32)R(4)));}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003B8D30(c);
RES:switch((u32)R(31)){case 0x3b8d24u:goto L9;case 0x3b8d30u:return fn_003B8D30(c);}return 9;}
EXPORT int fn_003B8D30(Ctx*c){c->cur=0x3b8d30u;fcnt[(0x3b8d30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(6)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(4)+R(0));}
L6:{W(4,X32((u32)R(5)+(u32)(1)));}
L7:{W(2,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(0)));}
L8:{W(2,R(2)^92ull);}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b8d5cu);if(R(2)!=0){W(4,R(5));} {u32 s=(u32)R(29);int e=fn_003A1488(c);if(e||(u32)R(31)!=0x3b8d5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{if(R(2)!=0){W(4,R(5));}}
L11:{W(4,R(17)+R(0));}
L12:{W(6,R(16)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b8d6cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B87B8(c);if(e||(u32)R(31)!=0x3b8d6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B8D80(c);
RES:switch((u32)R(31)){case 0x3b8d5cu:goto L11;case 0x3b8d6cu:goto L15;case 0x3b8d80u:return fn_003B8D80(c);}return 9;}
EXPORT int fn_003B8D80(Ctx*c){c->cur=0x3b8d80u;fcnt[(0x3b8d80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{S32(c,(u32)R(16)+(u32)(32),R(5));}
L5:{W(6,X32(L32(c,(u32)R(16)+(u32)(108))));}
L6:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L23;}goto L8;}
L7:{LQ(c,(u32)R(29)+(u32)(16),16);}
L8:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L9:{W(5,X32(L32(c,(u32)R(16)+(u32)(112))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8db8u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8db8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(6)+(u32)R(4)));}
L14:{W(5,X32(L32(c,(u32)R(16)+(u32)(108))));}
L15:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L16:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L17:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L18:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8dd0u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8dd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32((u32)R(5)+(u32)R(4)));}
L20:{S32(c,(u32)R(16)+(u32)(112),R(0));}
L21:{S32(c,(u32)R(16)+(u32)(108),R(0));}
L22:{LQ(c,(u32)R(29)+(u32)(16),16);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003B8DE8(c);
RES:switch((u32)R(31)){case 0x3b8da0u:goto L8;case 0x3b8db8u:goto L14;case 0x3b8dd0u:goto L20;case 0x3b8de8u:return fn_003B8DE8(c);}return 9;}
EXPORT int fn_003B8DE8(Ctx*c){c->cur=0x3b8de8u;fcnt[(0x3b8de8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),22);}
L2:{SQ(c,(u32)R(29)+(u32)(128),17);}
L3:{W(22,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(80),20);}
L5:{W(17,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(144),16);}
L7:{W(20,R(6)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(112),18);}
L9:{W(5,X32(0x590000u));}
L10:{SQ(c,(u32)R(29)+(u32)(96),19);}
L11:{W(4,X32((u32)R(29)+(u32)(16)));}
L12:{SQ(c,(u32)R(29)+(u32)(64),21);}
L13:{W(16,R(8)+R(0));}
L14:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L15:{W(21,R(7)+R(0));}
L16:{W(18,R(9)+R(0));}
L17:{W(19,R(10)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3b8e38u);W(5,X32((u32)R(5)+(u32)(-5368))); {u32 s=(u32)R(29);int e=fn_004F5EC0(c);if(e||(u32)R(31)!=0x3b8e38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,X32((u32)R(5)+(u32)(-5368)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3b8e40u);W(4,X32((u32)R(0)+(u32)(368))); {u32 s=(u32)R(29);int e=fn_003BAC70(c);if(e||(u32)R(31)!=0x3b8e40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,X32((u32)R(0)+(u32)(368)));}
L22:{W(5,X32(L32(c,(u32)R(17)+(u32)(24))));}
L23:{W(10,R(16)+R(0));}
L24:{W(11,R(18)+R(0));}
L25:{W(9,R(21)+R(0));}
L26:{S32(c,(u32)R(29)+(u32)(0),R(19));}
L27:{W(6,X32((u32)R(29)+(u32)(16)));}
L28:{W(8,R(0)+R(0));}
L29:{S32(c,(u32)R(29)+(u32)(8),R(0));}
L30:{W(7,R(0)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3b8e6cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003BACD0(c);if(e||(u32)R(31)!=0x3b8e6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,R(2)+R(0));}
L33:{W(16,R(2)+R(0));}
L34:{W(4,X32((u32)R(0)+(u32)(20)));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3b8e7cu);S32(c,(u32)R(22)+(u32)(0),R(16)); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3b8e7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{S32(c,(u32)R(22)+(u32)(0),R(16));}
L37:{W(5,R(16)+R(0));}
L38:{W(6,R(20)+R(0));}
L39:{W(7,R(17)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3b8e90u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B27C0(c);if(e||(u32)R(31)!=0x3b8e90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,R(2)+R(0));}
L42:{W(4,X32(L32(c,(u32)R(17)+(u32)(24))));}
L43:{W(6,R(21)+R(0));}
L44:{W(5,R(2)+R(0));}
L45:{if(++c->n>c->lim)return 1;W(31,0x3b8ea4u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3b8ea4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(7,R(0)+R(0));}
L47:{LQ(c,(u32)R(29)+(u32)(144),16);}
L48:{LQ(c,(u32)R(29)+(u32)(128),17);}
L49:{LQ(c,(u32)R(29)+(u32)(112),18);}
L50:{LQ(c,(u32)R(29)+(u32)(96),19);}
L51:{LQ(c,(u32)R(29)+(u32)(80),20);}
L52:{LQ(c,(u32)R(29)+(u32)(64),21);}
L53:{LQ(c,(u32)R(29)+(u32)(48),22);}
L54:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L55:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L56:{W(29,X32((u32)R(29)+(u32)(160)));}
L57:{;}
return fn_003B8ED0(c);
RES:switch((u32)R(31)){case 0x3b8e38u:goto L20;case 0x3b8e40u:goto L22;case 0x3b8e6cu:goto L33;case 0x3b8e7cu:goto L37;case 0x3b8e90u:goto L42;case 0x3b8ea4u:goto L47;case 0x3b8eccu:goto L57;}return 9;}
EXPORT int fn_003B8ED0(Ctx*c){c->cur=0x3b8ed0u;fcnt[(0x3b8ed0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(5)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L5:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(64)));}
L6:{W(11,X32(L32(c,(u32)R(2)+(u32)(68))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(11);W(31,0x3b8ef4u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8ef4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(4)+(u32)R(3)));}
L9:{W(16,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L18;}goto L12;}
L11:{LQ(c,(u32)R(29)+(u32)(16),16);}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(176)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(180))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b8f14u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b8f14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(16)+(u32)R(4)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003B8F28(c);
RES:switch((u32)R(31)){case 0x3b8ef4u:goto L9;case 0x3b8f00u:goto L12;case 0x3b8f14u:goto L17;case 0x3b8f24u:goto L21;}return 9;}
EXPORT int fn_003B8F28(Ctx*c){c->cur=0x3b8f28u;fcnt[(0x3b8f28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L5:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L6:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L7:{S32(c,(u32)R(16)+(u32)(28),R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3b8f50u);S32(c,(u32)R(16)+(u32)(32),R(0)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b8f50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{S32(c,(u32)R(16)+(u32)(32),R(0));}
L10:{W(6,X32(0x590000u));}
L11:{W(4,X32((u32)R(0)+(u32)(1)));}
L12:{W(7,R(2)+R(0));}
L13:{W(6,X32((u32)R(6)+(u32)(-5360)));}
L14:{W(5,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b8f6cu);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b8f6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(8,R(0)+R(0));}
L17:{W(4,R(0)+R(0));}
L18:{W(3,R(16)+R(0));}
L19:{;}
L20:{S32(c,(u32)R(3)+(u32)(0),R(0));}
L21:{W(4,X32((u32)R(4)+(u32)(1)));}
L22:{S32(c,(u32)R(3)+(u32)(8),R(0));}
L23:{W(2,R(4)<(u64)(s64)(2));}
L24:{;}
L25:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(4))); if(b){goto L20;}goto L27;}
L26:{W(3,X32((u32)R(3)+(u32)(4)));}
L27:{W(2,R(16)+R(0));}
L28:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L29:{LQ(c,(u32)R(29)+(u32)(16),16);}
L30:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003B8FA8(c);
RES:switch((u32)R(31)){case 0x3b8f50u:goto L10;case 0x3b8f6cu:goto L17;case 0x3b8f94u:goto L27;case 0x3b8fa8u:return fn_003B8FA8(c);}return 9;}
EXPORT int fn_003B8FA8(Ctx*c){c->cur=0x3b8fa8u;fcnt[(0x3b8fa8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(3,R(0)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(48),18);}
L3:{SQ(c,(u32)R(29)+(u32)(16),20);}
L4:{W(18,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(80),16);}
L6:{W(20,R(5)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(64),17);}
L8:{SQ(c,(u32)R(29)+(u32)(32),19);}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(2,X32((u32)R(3)<<2));}
L11:{;}
L12:{W(17,X32((u32)R(3)+(u32)(1)));}
L13:{W(2,X32((u32)R(18)+(u32)R(2)));}
L14:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L15:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(19,R(20)&1ull); if(b){goto L28;}goto L17;}
L16:{W(19,R(20)&1ull);}
L17:{W(16,R(5)+R(0));}
L18:{W(5,R(16)+R(0));}
L19:{;}
L20:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L21:{W(16,X32(L32(c,(u32)R(16)+(u32)(100))));}
L22:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L23:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L24:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9010u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9010u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,X32((u32)R(5)+(u32)R(4)));}
L26:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L20;}goto L28;}
L27:{W(5,R(16)+R(0));}
L28:{W(3,R(17)+R(0));}
L29:{W(2,R(3)<(u64)(s64)(2));}
L30:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)<<2)); if(b){goto L12;}goto L32;}
L31:{W(2,X32((u32)R(3)<<2));}
L32:{int b=R(19)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(80),16); if(b){goto L37;}goto L34;}
L33:{LQ(c,(u32)R(29)+(u32)(80),16);}
L34:{if(++c->n>c->lim)return 1;W(31,0x3b9038u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3b9038u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,R(18)+R(0));}
L36:{LQ(c,(u32)R(29)+(u32)(80),16);}
L37:{LQ(c,(u32)R(29)+(u32)(64),17);}
L38:{LQ(c,(u32)R(29)+(u32)(48),18);}
L39:{LQ(c,(u32)R(29)+(u32)(32),19);}
L40:{LQ(c,(u32)R(29)+(u32)(16),20);}
L41:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L42:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L43:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_003B9058(c);
RES:switch((u32)R(31)){case 0x3b8fecu:goto L17;case 0x3b9010u:goto L26;case 0x3b9018u:goto L28;case 0x3b9028u:goto L32;case 0x3b9030u:goto L34;case 0x3b9038u:goto L36;case 0x3b9058u:return fn_003B9058(c);}return 9;}
EXPORT int fn_003B9058(Ctx*c){c->cur=0x3b9058u;fcnt[(0x3b9058u-0x100000u)>>2]++;
L0:{W(7,X32(L32(c,(u32)R(5)+(u32)(104))));}
L1:{W(6,X32((u32)R(7)<<2));}
L2:{W(3,X32((u32)R(4)+(u32)R(6)));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L4:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(4)+(u32)(8))); if(b){goto L9;}goto L6;}
L5:{W(2,X32((u32)R(4)+(u32)(8)));}
L6:{S32(c,(u32)R(3)+(u32)(0),R(5));}
L7:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(4)+(u32)(8))); if(b){goto L13;}goto L9;}
L8:{W(6,X32((u32)R(4)+(u32)(8)));}
L9:{W(4,X32((u32)R(2)+(u32)R(6)));}
L10:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L11:{W(6,R(2)+R(0));}
L12:{S32(c,(u32)R(3)+(u32)(100),R(5));}
L13:{W(2,X32((u32)R(7)<<2));}
L14:{S32(c,(u32)R(5)+(u32)(100),R(0));}
L15:{W(2,X32((u32)R(6)+(u32)R(2)));}
L16:{S32(c,(u32)R(2)+(u32)(0),R(5));return 0;}
L17:{S32(c,(u32)R(2)+(u32)(0),R(5));}
return fn_003B90A0(c);
}
EXPORT int fn_003B90A0(Ctx*c){c->cur=0x3b90a0u;fcnt[(0x3b90a0u-0x100000u)>>2]++;
L0:{W(7,X32(L32(c,(u32)R(5)+(u32)(104))));}
L1:{W(2,X32((u32)R(7)<<2));}
L2:{W(3,X32((u32)R(4)+(u32)R(2)));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(6,R(0)+R(0)); if(b){goto L22;}goto L6;}
L5:{W(6,R(0)+R(0));}
L6:{int b=R(2)!=R(5);if(++c->n>c->lim)return 1;if(b){W(6,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L12;}goto L8;}
L7:{W(6,X32(L32(c,(u32)R(3)+(u32)(0))));}
L8:{W(2,X32(L32(c,(u32)R(5)+(u32)(100))));}
L9:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(3)+(u32)(0),R(2)); if(b){goto L19;}goto L11;}
L10:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L11:{;}
L12:{W(2,X32(L32(c,(u32)R(6)+(u32)(100))));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(6)+(u32)(100))); if(b){goto L22;}goto L15;}
L14:{W(3,X32((u32)R(6)+(u32)(100)));}
L15:{int b=R(2)!=R(5);if(++c->n>c->lim)return 1;if(b){W(6,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L12;}goto L17;}
L16:{W(6,X32(L32(c,(u32)R(3)+(u32)(0))));}
L17:{W(2,X32(L32(c,(u32)R(5)+(u32)(100))));}
L18:{S32(c,(u32)R(6)+(u32)(100),R(2));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L20:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L25;}goto L22;}
L21:{;}
L22:{W(2,X32((u32)R(7)<<2));}
L23:{W(2,X32((u32)R(4)+(u32)R(2)));}
L24:{S32(c,(u32)R(2)+(u32)(8),R(6));}
L25:{;return 0;}
L26:{;}
L27:{;}
return fn_003B9110(c);
}
EXPORT int fn_003B9110(Ctx*c){c->cur=0x3b9110u;fcnt[(0x3b9110u-0x100000u)>>2]++;
L0:{W(5,X32((u32)R(5)<<2));}
L1:{W(5,X32((u32)R(4)+(u32)R(5)));}
L2:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L3:{S32(c,(u32)R(4)+(u32)(16),R(2));return 0;}
L4:{S32(c,(u32)R(4)+(u32)(16),R(2));}
L5:{;}
return fn_003B9128(c);
}
EXPORT int fn_003B9128(Ctx*c){c->cur=0x3b9128u;fcnt[(0x3b9128u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(16))));}
L1:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L5;}goto L3;}
L2:{;}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(100))));}
L4:{S32(c,(u32)R(4)+(u32)(16),R(2));}
L5:{W(2,R(3)+R(0));return 0;}
L6:{W(2,R(3)+R(0));}
L7:{;}
return fn_003B9148(c);
}
EXPORT int fn_003B9148(Ctx*c){c->cur=0x3b9148u;fcnt[(0x3b9148u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(20))));}
L1:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L2:{W(3,X32(L32(c,(u32)R(4)+(u32)(24))));}
L3:{S32(c,(u32)R(6)+(u32)(0),R(3));return 0;}
L4:{S32(c,(u32)R(6)+(u32)(0),R(3));}
L5:{;}
return fn_003B9160(c);
}
EXPORT int fn_003B9160(Ctx*c){c->cur=0x3b9160u;fcnt[(0x3b9160u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(7)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L8:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,R(6)+R(0)); if(b){goto L22;}goto L10;}
L9:{W(18,R(6)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3b9190u);S32(c,(u32)R(16)+(u32)(32),R(5)); {u32 s=(u32)R(29);int e=fn_003A20F8(c);if(e||(u32)R(31)!=0x3b9190u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(32),R(5));}
L12:{W(4,R(2)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b919cu);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3b919cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(17)+R(0));}
L15:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L16:{W(5,R(2)+R(0));}
L17:{W(6,R(18)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3b91b0u);S32(c,(u32)R(16)+(u32)(24),R(2)); {u32 s=(u32)R(29);int e=fn_003A3AA0(c);if(e||(u32)R(31)!=0x3b91b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{S32(c,(u32)R(16)+(u32)(24),R(2));}
L20:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L21:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L22:{LQ(c,(u32)R(29)+(u32)(32),17);}
L23:{W(2,X32((u32)R(2)+(u32)(1)));}
L24:{LQ(c,(u32)R(29)+(u32)(16),18);}
L25:{S32(c,(u32)R(16)+(u32)(28),R(2));}
L26:{LQ(c,(u32)R(29)+(u32)(48),16);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B91D8(c);
RES:switch((u32)R(31)){case 0x3b9188u:goto L10;case 0x3b9190u:goto L12;case 0x3b919cu:goto L15;case 0x3b91b0u:goto L20;case 0x3b91d8u:return fn_003B91D8(c);}return 9;}
EXPORT int fn_003B91D8(Ctx*c){c->cur=0x3b91d8u;fcnt[(0x3b91d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32((u32)R(0)+(u32)(1)));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(16,R(4)+R(0));}
L5:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L6:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L15;}goto L8;}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b9204u);W(5,X32(L32(c,(u32)R(16)+(u32)(20)))); {u32 s=(u32)R(29);int e=fn_003A3B80(c);if(e||(u32)R(31)!=0x3b9204u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32(L32(c,(u32)R(16)+(u32)(20))));}
L11:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L12:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L13:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(2,X32((u32)R(2)+(u32)(-1)));}
L16:{S32(c,(u32)R(16)+(u32)(28),R(2));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003B9228(c);
RES:switch((u32)R(31)){case 0x3b91f8u:goto L8;case 0x3b9204u:goto L11;case 0x3b9228u:return fn_003B9228(c);}return 9;}
EXPORT int fn_003B9228(Ctx*c){c->cur=0x3b9228u;fcnt[(0x3b9228u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8008))));}
L4:{W(16,X32((u32)R(3)+(u32)(8008)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b924cu);; {u32 s=(u32)R(29);int e=fn_00107130(c);if(e||(u32)R(31)!=0x3b924cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-4864)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20712)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b9264u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3b9264u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003B9278(c);
RES:switch((u32)R(31)){case 0x3b9244u:goto L7;case 0x3b924cu:goto L9;case 0x3b9264u:goto L15;case 0x3b9278u:return fn_003B9278(c);}return 9;}
EXPORT int fn_003B9278(Ctx*c){c->cur=0x3b9278u;fcnt[(0x3b9278u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(7992))));}
L4:{W(16,X32((u32)R(3)+(u32)(7992)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b929cu);; {u32 s=(u32)R(29);int e=fn_00107130(c);if(e||(u32)R(31)!=0x3b929cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-4824)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20712)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3b92b4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3b92b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(96)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(144)));}
L23:{;}
return fn_003B92D8(c);
RES:switch((u32)R(31)){case 0x3b9294u:goto L7;case 0x3b929cu:goto L9;case 0x3b92b4u:goto L15;case 0x3b92c8u:goto L20;}return 9;}
EXPORT int fn_003B92D8(Ctx*c){c->cur=0x3b92d8u;fcnt[(0x3b92d8u-0x100000u)>>2]++;
L0:{W(3,X32(0x520000u));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(-3352))));}
L2:{W(2,R(2)&1ull);return 0;}
L3:{W(2,R(2)&1ull);}
L4:{W(29,X32((u32)R(29)+(u32)(64)));}
L5:{;}
return fn_003B92F0(c);
}
EXPORT int fn_003B92F0(Ctx*c){c->cur=0x3b92f0u;fcnt[(0x3b92f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(3,X32(0x5e0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(8,X32((u32)R(0)+(u32)(64)));}
L4:{W(16,X32(0x5e0000u));}
L5:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L6:{W(2,X32((u32)R(16)+(u32)(5376)));}
L7:{S32(c,(u32)R(16)+(u32)(5376),R(4));}
L8:{S32(c,(u32)R(2)+(u32)(4),R(5));}
L9:{W(7,R(2)+R(0));}
L10:{S32(c,(u32)R(2)+(u32)(8),R(6));}
L11:{W(4,X32((u32)R(3)+(u32)(5312)));}
L12:{S32(c,(u32)R(29)+(u32)(0),R(0));}
L13:{W(5,X32((u32)R(0)+(u32)(5)));}
L14:{W(6,R(0)+R(0));}
L15:{W(9,R(7)+R(0));}
L16:{W(10,X32((u32)R(0)+(u32)(64)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b933cu);W(11,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004E9920(c);if(e||(u32)R(31)!=0x3b933cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(11,R(0)+R(0));}
L19:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L25;}goto L21;}
L20:{W(2,R(0)+R(0));}
L21:{W(2,X32(L32(c,(u32)R(16)+(u32)(5376))));}
L22:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L25;}goto L24;}
L23:{W(2,X32((u32)R(0)+(u32)(1)));}
L24:{W(2,R(0)+R(0));}
L25:{LQ(c,(u32)R(29)+(u32)(32),16);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
return fn_003B9368(c);
RES:switch((u32)R(31)){case 0x3b933cu:goto L19;case 0x3b9344u:goto L21;case 0x3b9350u:goto L24;case 0x3b9364u:goto L29;}return 9;}
EXPORT int fn_003B9368(Ctx*c){c->cur=0x3b9368u;fcnt[(0x3b9368u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(3,X32(0x590000u));}
L4:{W(16,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(16),17);}
L6:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4112))));}
L7:{W(17,X32((u32)R(0)+(u32)(1)));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(2,X32(0x590000u));}
L10:{W(5,X32(0x590000u));}
L11:{W(3,X32((u32)R(3)+(u32)(-4736)));}
L12:{W(5,X32((u32)R(5)+(u32)(-4672)));}
L13:{S32(c,(u32)R(16)+(u32)(16),R(17));}
L14:{S32(c,(u32)R(16)+(u32)(8),R(4));}
L15:{W(2,X32((u32)R(2)+(u32)(-4696)));}
L16:{S32(c,(u32)R(16)+(u32)(12),R(3));}
L17:{W(4,X32((u32)R(16)+(u32)(20)));}
L18:{S32(c,(u32)R(16)+(u32)(0),R(5));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3b93bcu);S32(c,(u32)R(16)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_003B8F28(c);if(e||(u32)R(31)!=0x3b93bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L21:{S32(c,(u32)R(16)+(u32)(92),R(17));}
L22:{W(2,X32((u32)R(0)+(u32)(3)));}
L23:{S32(c,(u32)R(16)+(u32)(56),R(0));}
L24:{S32(c,(u32)R(16)+(u32)(60),R(0));}
L25:{S32(c,(u32)R(16)+(u32)(64),R(0));}
L26:{S32(c,(u32)R(16)+(u32)(68),R(0));}
L27:{S32(c,(u32)R(16)+(u32)(72),R(0));}
L28:{S32(c,(u32)R(16)+(u32)(76),R(0));}
L29:{S32(c,(u32)R(16)+(u32)(80),R(0));}
L30:{S32(c,(u32)R(16)+(u32)(84),R(0));}
L31:{S32(c,(u32)R(16)+(u32)(88),R(0));}
L32:{S32(c,(u32)R(16)+(u32)(96),R(0));}
L33:{S32(c,(u32)R(16)+(u32)(188),R(0));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3b93f8u);S32(c,(u32)R(16)+(u32)(184),R(2)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3b93f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{S32(c,(u32)R(16)+(u32)(184),R(2));}
L36:{W(6,X32(0x590000u));}
L37:{W(7,R(2)+R(0));}
L38:{W(5,R(16)+R(0));}
L39:{W(6,X32((u32)R(6)+(u32)(-4744)));}
L40:{W(4,X32((u32)R(0)+(u32)(1)));}
L41:{if(++c->n>c->lim)return 1;W(31,0x3b9414u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3b9414u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(8,R(0)+R(0));}
L43:{W(2,R(16)+R(0));}
L44:{LQ(c,(u32)R(29)+(u32)(16),17);}
L45:{LQ(c,(u32)R(29)+(u32)(32),16);}
L46:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L47:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L48:{W(29,X32((u32)R(29)+(u32)(48)));}
L49:{;}
return fn_003B9430(c);
RES:switch((u32)R(31)){case 0x3b93bcu:goto L21;case 0x3b93f8u:goto L36;case 0x3b9414u:goto L43;case 0x3b942cu:goto L49;}return 9;}
EXPORT int fn_003B9430(Ctx*c){c->cur=0x3b9430u;fcnt[(0x3b9430u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),20);}
L2:{W(20,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(112),16);}
L4:{SQ(c,(u32)R(29)+(u32)(96),17);}
L5:{W(16,X32((u32)R(20)+(u32)(12)));}
L6:{SQ(c,(u32)R(29)+(u32)(64),19);}
L7:{W(17,X32((u32)R(20)+(u32)(56)));}
L8:{SQ(c,(u32)R(29)+(u32)(32),21);}
L9:{SQ(c,(u32)R(29)+(u32)(80),18);}
L10:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3b9464u);W(19,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B5F68(c);if(e||(u32)R(31)!=0x3b9464u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(19,R(0)+R(0));}
L13:{W(21,R(2)+R(0));}
L14:{W(2,X32(L32(c,(u32)R(20)+(u32)(12))));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L16:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b947cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b947cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(16)+(u32)R(4)));}
L19:{W(2,X32(L32(c,(u32)R(20)+(u32)(56))));}
L20:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(20)+(u32)(84)))); goto L62;}goto L22;}
L21:{W(3,X32(L32(c,(u32)R(20)+(u32)(84))));}
L22:{W(18,R(16)+R(0));}
L23:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L24:{if(++c->n>c->lim)return 1;W(31,0x3b9498u);W(5,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_003B2420(c);if(e||(u32)R(31)!=0x3b9498u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(5,R(21)+R(0));}
L26:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(19,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L55;}goto L28;}
L27:{W(19,X32(L32(c,(u32)R(17)+(u32)(0))));}
L28:{W(16,X32(L32(c,(u32)R(17)+(u32)(0))));}
L29:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L30:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L31:{W(3,X32(L32(c,(u32)R(20)+(u32)(12))));}
L32:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L33:{W(5,X32(L32(c,(u32)R(3)+(u32)(20))));}
L34:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3b94c0u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b94c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32((u32)R(18)+(u32)R(4)));}
L36:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L37:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(64)));}
L38:{W(3,X32(L32(c,(u32)R(2)+(u32)(68))));}
L39:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b94d4u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b94d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(4,X32((u32)R(16)+(u32)R(4)));}
L41:{W(2,X32(L32(c,(u32)R(20)+(u32)(12))));}
L42:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L43:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L44:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b94e8u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b94e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(4,X32((u32)R(18)+(u32)R(4)));}
L46:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(3))); if(b){goto L58;}goto L48;}
L47:{W(5,X32((u32)R(0)+(u32)(3)));}
L48:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L49:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L50:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L51:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9504u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9504u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(16)+(u32)R(4)));}
L53:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(17)+(u32)(0)))); if(b){goto L59;}goto L55;}
L54:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L55:{W(17,R(29)+R(0));}
L56:{W(2,X32(L32(c,(u32)R(19)+(u32)(0))));}
L57:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L58:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L59:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L24;}goto L61;}
L60:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L61:{W(3,X32(L32(c,(u32)R(20)+(u32)(84))));}
L62:{W(2,X32((u32)R(0)+(u32)(1)));}
L63:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;S32(c,(u32)R(20)+(u32)(60),R(19)); if(b){goto L121;}goto L65;}
L64:{S32(c,(u32)R(20)+(u32)(60),R(19));}
L65:{W(2,X32(L32(c,(u32)R(20)+(u32)(76))));}
L66:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(20)+(u32)(12)))); goto L122;}goto L68;}
L67:{W(2,X32(L32(c,(u32)R(20)+(u32)(12))));}
L68:{W(2,X32(L32(c,(u32)R(20)+(u32)(96))));}
L69:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(20)+(u32)(12)))); if(b){goto L114;}goto L71;}
L70:{W(2,X32(L32(c,(u32)R(20)+(u32)(12))));}
L71:{W(5,X32((u32)R(20)+(u32)(12)));}
L72:{S32(c,(u32)R(20)+(u32)(96),R(3));}
L73:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L74:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L75:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9564u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9564u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L77;}
L76:{W(4,X32((u32)R(5)+(u32)R(4)));}
L77:{W(17,X32(L32(c,(u32)R(20)+(u32)(76))));}
L78:{W(3,X32(L32(c,(u32)R(20)+(u32)(0))));}
L79:{W(16,X32(L32(c,(u32)R(17)+(u32)(0))));}
L80:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(40)));}
L81:{W(5,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(8)));}
L82:{W(2,X32(L32(c,(u32)R(3)+(u32)(44))));}
L83:{W(4,X32((u32)R(20)+(u32)R(4)));}
L84:{W(17,X32((u32)R(17)+(u32)R(5)));}
L85:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b958cu);W(16,X32((u32)R(16)+(u32)(8))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b958cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L87;}
L86:{W(16,X32((u32)R(16)+(u32)(8)));}
L87:{W(5,X32(L32(c,(u32)R(20)+(u32)(88))));}
L88:{W(19,R(2)+R(0));}
L89:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L90:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(56)));}
L91:{W(2,X32(L32(c,(u32)R(3)+(u32)(60))));}
L92:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b95a8u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b95a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L94;}
L93:{W(4,X32((u32)R(5)+(u32)R(4)));}
L94:{W(5,X32(L32(c,(u32)R(20)+(u32)(88))));}
L95:{W(18,R(2)+R(0));}
L96:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L97:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(48)));}
L98:{W(2,X32(L32(c,(u32)R(3)+(u32)(52))));}
L99:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b95c4u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b95c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L101;}
L100:{W(4,X32((u32)R(5)+(u32)R(4)));}
L101:{W(8,R(2)+R(0));}
L102:{W(9,X32(L32(c,(u32)R(20)+(u32)(80))));}
L103:{W(5,X32(L32(c,(u32)R(20)+(u32)(184))));}
L104:{W(6,R(19)+R(0));}
L105:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L106:{W(7,R(18)+R(0));}
L107:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b95e4u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b95e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L109;}
L108:{W(4,R(17)+R(0));}
L109:{W(5,R(2)+R(0));}
L110:{if(++c->n>c->lim)return 1;W(31,0x3b95f0u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9BF0(c);if(e||(u32)R(31)!=0x3b95f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L112;}
L111:{W(4,R(20)+R(0));}
L112:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(20)+(u32)(96),R(0)); if(b){goto L127;}goto L114;}
L113:{S32(c,(u32)R(20)+(u32)(96),R(0));}
L114:{W(5,X32((u32)R(20)+(u32)(12)));}
L115:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L116:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L117:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b960cu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b960cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L119;}
L118:{W(4,X32((u32)R(5)+(u32)R(4)));}
L119:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(112),16); if(b){goto L128;}goto L121;}
L120:{LQ(c,(u32)R(29)+(u32)(112),16);}
L121:{W(2,X32(L32(c,(u32)R(20)+(u32)(12))));}
L122:{W(5,X32((u32)R(20)+(u32)(12)));}
L123:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L124:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L125:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b962cu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b962cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L127;}
L126:{W(4,X32((u32)R(5)+(u32)R(4)));}
L127:{LQ(c,(u32)R(29)+(u32)(112),16);}
L128:{LQ(c,(u32)R(29)+(u32)(96),17);}
L129:{LQ(c,(u32)R(29)+(u32)(80),18);}
L130:{LQ(c,(u32)R(29)+(u32)(64),19);}
L131:{LQ(c,(u32)R(29)+(u32)(48),20);}
L132:{LQ(c,(u32)R(29)+(u32)(32),21);}
L133:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L134:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L135:{W(29,X32((u32)R(29)+(u32)(128)));}
return fn_003B9650(c);
RES:switch((u32)R(31)){case 0x3b9464u:goto L13;case 0x3b947cu:goto L19;case 0x3b9488u:goto L22;case 0x3b9498u:goto L26;case 0x3b94a0u:goto L28;case 0x3b94c0u:goto L36;case 0x3b94d4u:goto L41;case 0x3b94e8u:goto L46;case 0x3b94f0u:goto L48;case 0x3b9504u:goto L53;case 0x3b950cu:goto L55;case 0x3b9524u:goto L61;case 0x3b9534u:goto L65;case 0x3b9540u:goto L68;case 0x3b954cu:goto L71;case 0x3b9564u:goto L77;case 0x3b958cu:goto L87;case 0x3b95a8u:goto L94;case 0x3b95c4u:goto L101;case 0x3b95e4u:goto L109;case 0x3b95f0u:goto L112;case 0x3b95f8u:goto L114;case 0x3b960cu:goto L119;case 0x3b9614u:goto L121;case 0x3b962cu:goto L127;case 0x3b9650u:return fn_003B9650(c);}return 9;}
EXPORT int fn_003B9650(Ctx*c){c->cur=0x3b9650u;fcnt[(0x3b9650u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(7256))));}
L4:{W(16,X32((u32)R(3)+(u32)(7256)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L20;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3b9674u);; {u32 s=(u32)R(29);int e=fn_003B89E0(c);if(e||(u32)R(31)!=0x3b9674u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{if(++c->n>c->lim)return 1;W(31,0x3b967cu);; {u32 s=(u32)R(29);int e=fn_003A0CE0(c);if(e||(u32)R(31)!=0x3b967cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{if(++c->n>c->lim)return 1;W(31,0x3b9684u);; {u32 s=(u32)R(29);int e=fn_00107130(c);if(e||(u32)R(31)!=0x3b9684u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(5,X32(0x590000u));}
L14:{W(6,X32(0x590000u));}
L15:{W(5,X32((u32)R(5)+(u32)(-4480)));}
L16:{W(6,X32((u32)R(6)+(u32)(-4464)));}
L17:{W(4,R(16)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3b96a0u);W(7,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_00502928(c);if(e||(u32)R(31)!=0x3b96a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(7,X32((u32)R(0)+(u32)(3)));}
L20:{W(2,R(16)+R(0));}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{LQ(c,(u32)R(29)+(u32)(16),16);}
L23:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(32)));}
L25:{;}
return fn_003B96B8(c);
RES:switch((u32)R(31)){case 0x3b966cu:goto L7;case 0x3b9674u:goto L9;case 0x3b967cu:goto L11;case 0x3b9684u:goto L13;case 0x3b96a0u:goto L20;case 0x3b96b4u:goto L25;}return 9;}
EXPORT int fn_003B96B8(Ctx*c){c->cur=0x3b96b8u;fcnt[(0x3b96b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(17,R(4)+R(0));}
L5:{W(16,X32((u32)R(17)+(u32)(12)));}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b96e4u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b96e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(16)+(u32)R(4)));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L12:{W(2,X32((u32)R(2)+(u32)(1)));}
L13:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L14:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L16:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b9704u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9704u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(16)+(u32)R(4)));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B9718(c);
RES:switch((u32)R(31)){case 0x3b96e4u:goto L11;case 0x3b9704u:goto L19;case 0x3b9718u:return fn_003B9718(c);}return 9;}
EXPORT int fn_003B9718(Ctx*c){c->cur=0x3b9718u;fcnt[(0x3b9718u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(17,R(4)+R(0));}
L5:{W(16,X32((u32)R(17)+(u32)(12)));}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9744u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9744u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(16)+(u32)R(4)));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L12:{W(2,X32((u32)R(2)+(u32)(-1)));}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(2)); if(b){goto L31;}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L15:{W(2,X32((u32)R(0)+(u32)(1500)));}
L16:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L17:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L18:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L20:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b9770u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9770u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,X32((u32)R(16)+(u32)R(4)));}
L22:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(3))); if(b){goto L36;}goto L24;}
L23:{W(5,X32((u32)R(0)+(u32)(3)));}
L24:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L25:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L26:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L27:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b978cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b978cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,X32((u32)R(16)+(u32)R(4)));}
L29:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L37;}goto L31;}
L30:{LQ(c,(u32)R(29)+(u32)(32),16);}
L31:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L32:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L33:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L34:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b97a8u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b97a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32((u32)R(16)+(u32)R(4)));}
L36:{LQ(c,(u32)R(29)+(u32)(32),16);}
L37:{LQ(c,(u32)R(29)+(u32)(16),17);}
L38:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L39:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L40:{W(29,X32((u32)R(29)+(u32)(48)));}
L41:{;}
return fn_003B97C0(c);
RES:switch((u32)R(31)){case 0x3b9744u:goto L11;case 0x3b9754u:goto L15;case 0x3b9770u:goto L22;case 0x3b9778u:goto L24;case 0x3b978cu:goto L29;case 0x3b9794u:goto L31;case 0x3b97a8u:goto L36;case 0x3b97bcu:goto L41;}return 9;}
EXPORT int fn_003B97C0(Ctx*c){c->cur=0x3b97c0u;fcnt[(0x3b97c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(3,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(6,X32(0x590000u));}
L6:{W(17,R(4)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(2,X32((u32)R(2)+(u32)(-4696)));}
L9:{W(3,X32((u32)R(3)+(u32)(-4736)));}
L10:{W(16,R(5)+R(0));}
L11:{W(6,X32((u32)R(6)+(u32)(-4672)));}
L12:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L13:{W(4,X32((u32)R(17)+(u32)(20)));}
L14:{S32(c,(u32)R(17)+(u32)(12),R(3));}
L15:{W(5,X32((u32)R(0)+(u32)(2)));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3b9808u);S32(c,(u32)R(17)+(u32)(0),R(6)); {u32 s=(u32)R(29);int e=fn_003B8FA8(c);if(e||(u32)R(31)!=0x3b9808u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{S32(c,(u32)R(17)+(u32)(0),R(6));}
L18:{W(2,X32(0x590000u));}
L19:{W(3,X32(0x590000u));}
L20:{W(2,X32((u32)R(2)+(u32)(-5136)));}
L21:{W(3,X32((u32)R(3)+(u32)(-17552)));}
L22:{S32(c,(u32)R(17)+(u32)(4),R(3));}
L23:{W(4,X32(0x520000u));}
L24:{S32(c,(u32)R(17)+(u32)(12),R(2));}
L25:{W(3,X32(0x540000u));}
L26:{W(5,X32(L32(c,(u32)R(17)+(u32)(8))));}
L27:{W(2,X32(0x590000u));}
L28:{W(2,X32((u32)R(2)+(u32)(-17528)));}
L29:{W(3,X32((u32)R(3)+(u32)(-19656)));}
L30:{S32(c,(u32)R(4)+(u32)(-4112),R(5));}
L31:{W(16,R(16)&1ull);}
L32:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L33:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(0),R(3)); if(b){goto L38;}goto L35;}
L34:{S32(c,(u32)R(17)+(u32)(0),R(3));}
L35:{W(4,R(5)+R(0));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3b9858u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3B40(c);if(e||(u32)R(31)!=0x3b9858u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(5,R(17)+R(0));}
L38:{LQ(c,(u32)R(29)+(u32)(32),16);}
L39:{LQ(c,(u32)R(29)+(u32)(16),17);}
L40:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L41:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L42:{W(29,X32((u32)R(29)+(u32)(48)));}
L43:{;}
return fn_003B9870(c);
RES:switch((u32)R(31)){case 0x3b9808u:goto L18;case 0x3b984cu:goto L35;case 0x3b9858u:goto L38;case 0x3b986cu:goto L43;}return 9;}
EXPORT int fn_003B9870(Ctx*c){c->cur=0x3b9870u;fcnt[(0x3b9870u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(18,X32((u32)R(16)+(u32)(12)));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b98a0u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b98a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(18)+(u32)R(4)));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L13:{W(17,X32(L32(c,(u32)R(16)+(u32)(184))));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L15:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b98b8u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b98b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(18)+(u32)R(4)));}
L18:{W(2,R(17)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003B98D8(c);
RES:switch((u32)R(31)){case 0x3b98a0u:goto L12;case 0x3b98b8u:goto L18;case 0x3b98d4u:goto L25;}return 9;}
EXPORT int fn_003B98D8(Ctx*c){c->cur=0x3b98d8u;fcnt[(0x3b98d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,X32((u32)R(16)+(u32)(12)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(18,R(5)+R(0));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b990cu);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b990cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(17)+(u32)R(4)));}
L13:{S32(c,(u32)R(16)+(u32)(184),R(18));}
L14:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L16:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9924u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9924u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(17)+(u32)R(4)));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003B9940(c);
RES:switch((u32)R(31)){case 0x3b990cu:goto L13;case 0x3b9924u:goto L19;case 0x3b993cu:goto L25;}return 9;}
EXPORT int fn_003B9940(Ctx*c){c->cur=0x3b9940u;fcnt[(0x3b9940u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(100)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(100)));}
return fn_003B9948(c);
}
EXPORT int fn_003B9948(Ctx*c){c->cur=0x3b9948u;fcnt[(0x3b9948u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{W(5,X32((u32)R(16)+(u32)(12)));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9978u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9978u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(5)+(u32)R(4)));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(56))));}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(60)))); goto L17;}goto L15;}
L14:{W(2,X32(L32(c,(u32)R(16)+(u32)(60))));}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(56),R(17)); if(b){goto L18;}goto L17;}
L16:{S32(c,(u32)R(16)+(u32)(56),R(17));}
L17:{S32(c,(u32)R(2)+(u32)(0),R(17));}
L18:{S32(c,(u32)R(17)+(u32)(0),R(0));}
L19:{W(5,X32((u32)R(16)+(u32)(12)));}
L20:{S32(c,(u32)R(16)+(u32)(60),R(17));}
L21:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L22:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L23:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L24:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b99b0u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b99b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,X32((u32)R(5)+(u32)R(4)));}
L26:{LQ(c,(u32)R(29)+(u32)(32),16);}
L27:{LQ(c,(u32)R(29)+(u32)(16),17);}
L28:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L29:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L30:{W(29,X32((u32)R(29)+(u32)(48)));}
L31:{;}
return fn_003B99C8(c);
RES:switch((u32)R(31)){case 0x3b9978u:goto L12;case 0x3b9984u:goto L15;case 0x3b998cu:goto L17;case 0x3b99b0u:goto L26;case 0x3b99c4u:goto L31;}return 9;}
EXPORT int fn_003B99C8(Ctx*c){c->cur=0x3b99c8u;fcnt[(0x3b99c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(17,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),19);}
L7:{W(18,X32((u32)R(16)+(u32)(12)));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(19,R(5)+R(0));}
L10:{W(3,X32(L32(c,(u32)R(16)+(u32)(12))));}
L11:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L12:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L13:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b9a04u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9a04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32((u32)R(18)+(u32)R(4)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3b9a0cu);; {u32 s=(u32)R(29);int e=fn_003B5F68(c);if(e||(u32)R(31)!=0x3b9a0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{;}
L17:{S32(c,(u32)R(16)+(u32)(72),R(2));}
L18:{W(3,X32((u32)R(0)+(u32)(2)));}
L19:{S32(c,(u32)R(16)+(u32)(76),R(19));}
L20:{S32(c,(u32)R(16)+(u32)(80),R(17));}
L21:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L22:{S32(c,(u32)R(16)+(u32)(64),R(3));}
L23:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L24:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L25:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9a34u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9a34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32((u32)R(18)+(u32)R(4)));}
L27:{LQ(c,(u32)R(29)+(u32)(64),16);}
L28:{LQ(c,(u32)R(29)+(u32)(48),17);}
L29:{LQ(c,(u32)R(29)+(u32)(32),18);}
L30:{LQ(c,(u32)R(29)+(u32)(16),19);}
L31:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L32:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L33:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003B9A50(c);
RES:switch((u32)R(31)){case 0x3b9a04u:goto L15;case 0x3b9a0cu:goto L17;case 0x3b9a34u:goto L27;case 0x3b9a50u:return fn_003B9A50(c);}return 9;}
EXPORT int fn_003B9A50(Ctx*c){c->cur=0x3b9a50u;fcnt[(0x3b9a50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,X32((u32)R(16)+(u32)(12)));}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9a7cu);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9a7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(17)+(u32)R(4)));}
L11:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L12:{S32(c,(u32)R(16)+(u32)(76),R(0));}
L13:{S32(c,(u32)R(16)+(u32)(72),R(0));}
L14:{S32(c,(u32)R(16)+(u32)(64),R(0));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(5)+(u32)(16)));}
L16:{W(2,X32(L32(c,(u32)R(5)+(u32)(20))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b9a9cu);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9a9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(17)+(u32)R(4)));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003B9AB0(c);
RES:switch((u32)R(31)){case 0x3b9a7cu:goto L11;case 0x3b9a9cu:goto L19;case 0x3b9ab0u:return fn_003B9AB0(c);}return 9;}
EXPORT int fn_003B9AB0(Ctx*c){c->cur=0x3b9ab0u;fcnt[(0x3b9ab0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,X32((u32)R(16)+(u32)(12)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(18,R(5)+R(0));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9ae4u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9ae4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(17)+(u32)R(4)));}
L13:{W(4,X32((u32)R(0)+(u32)(2)));}
L14:{S32(c,(u32)R(16)+(u32)(68),R(18));}
L15:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L16:{S32(c,(u32)R(16)+(u32)(64),R(4));}
L17:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L18:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L19:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9b04u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9b04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,X32((u32)R(17)+(u32)R(4)));}
L21:{LQ(c,(u32)R(29)+(u32)(48),16);}
L22:{LQ(c,(u32)R(29)+(u32)(32),17);}
L23:{LQ(c,(u32)R(29)+(u32)(16),18);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(64)));}
L27:{;}
return fn_003B9B20(c);
RES:switch((u32)R(31)){case 0x3b9ae4u:goto L13;case 0x3b9b04u:goto L21;case 0x3b9b1cu:goto L27;}return 9;}
EXPORT int fn_003B9B20(Ctx*c){c->cur=0x3b9b20u;fcnt[(0x3b9b20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,X32((u32)R(16)+(u32)(12)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(18,R(5)+R(0));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9b54u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9b54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(17)+(u32)R(4)));}
L13:{S32(c,(u32)R(16)+(u32)(64),R(18));}
L14:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L16:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9b6cu);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9b6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(17)+(u32)R(4)));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003B9B88(c);
RES:switch((u32)R(31)){case 0x3b9b54u:goto L13;case 0x3b9b6cu:goto L19;case 0x3b9b84u:goto L25;}return 9;}
EXPORT int fn_003B9B88(Ctx*c){c->cur=0x3b9b88u;fcnt[(0x3b9b88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(18,X32((u32)R(16)+(u32)(12)));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9bb8u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9bb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(18)+(u32)R(4)));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L13:{W(17,X32(L32(c,(u32)R(16)+(u32)(64))));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L15:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9bd0u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9bd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(18)+(u32)R(4)));}
L18:{W(2,R(17)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003B9BF0(c);
RES:switch((u32)R(31)){case 0x3b9bb8u:goto L12;case 0x3b9bd0u:goto L18;case 0x3b9becu:goto L25;}return 9;}
EXPORT int fn_003B9BF0(Ctx*c){c->cur=0x3b9bf0u;fcnt[(0x3b9bf0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,X32((u32)R(16)+(u32)(12)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(18,R(5)+R(0));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9c24u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9c24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(17)+(u32)R(4)));}
L13:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L14:{S32(c,(u32)R(16)+(u32)(84),R(0));}
L15:{S32(c,(u32)R(16)+(u32)(88),R(0));}
L16:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L17:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L18:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9c40u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9c40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32((u32)R(17)+(u32)R(4)));}
L20:{W(4,X32(L32(c,(u32)R(16)+(u32)(188))));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3b9c4cu);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003BA8C8(c);if(e||(u32)R(31)!=0x3b9c4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(18)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(48),16);}
L24:{LQ(c,(u32)R(29)+(u32)(32),17);}
L25:{LQ(c,(u32)R(29)+(u32)(16),18);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(64)));}
L29:{;}
return fn_003B9C68(c);
RES:switch((u32)R(31)){case 0x3b9c24u:goto L13;case 0x3b9c40u:goto L20;case 0x3b9c4cu:goto L23;case 0x3b9c64u:goto L29;}return 9;}
EXPORT int fn_003B9C68(Ctx*c){c->cur=0x3b9c68u;fcnt[(0x3b9c68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(18,X32((u32)R(16)+(u32)(12)));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9c98u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9c98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(18)+(u32)R(4)));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L13:{W(17,X32(L32(c,(u32)R(16)+(u32)(84))));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L15:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9cb0u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9cb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(18)+(u32)R(4)));}
L18:{W(2,R(17)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003B9CD0(c);
RES:switch((u32)R(31)){case 0x3b9c98u:goto L12;case 0x3b9cb0u:goto L18;case 0x3b9cccu:goto L25;}return 9;}
EXPORT int fn_003B9CD0(Ctx*c){c->cur=0x3b9cd0u;fcnt[(0x3b9cd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(18,X32((u32)R(17)+(u32)(12)));}
L8:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9d04u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9d04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(18)+(u32)R(4)));}
L13:{W(2,X32((u32)R(0)+(u32)(1)));}
L14:{W(3,X32(L32(c,(u32)R(17)+(u32)(68))));}
L15:{S32(c,(u32)R(17)+(u32)(84),R(2));}
L16:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(88),R(16)); if(b){goto L27;}goto L18;}
L17:{S32(c,(u32)R(17)+(u32)(88),R(16));}
L18:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L19:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L20:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L21:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9d2cu);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9d2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(18)+(u32)R(4)));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3b9d34u);W(4,X32(L32(c,(u32)R(17)+(u32)(68)))); {u32 s=(u32)R(29);int e=fn_003B6490(c);if(e||(u32)R(31)!=0x3b9d34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32(L32(c,(u32)R(17)+(u32)(68))));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L33;}goto L27;}
L26:{LQ(c,(u32)R(29)+(u32)(48),16);}
L27:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L28:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L29:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L30:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9d50u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9d50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,X32((u32)R(18)+(u32)R(4)));}
L32:{LQ(c,(u32)R(29)+(u32)(48),16);}
L33:{LQ(c,(u32)R(29)+(u32)(32),17);}
L34:{LQ(c,(u32)R(29)+(u32)(16),18);}
L35:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L36:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L37:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003B9D68(c);
RES:switch((u32)R(31)){case 0x3b9d04u:goto L13;case 0x3b9d18u:goto L18;case 0x3b9d2cu:goto L23;case 0x3b9d34u:goto L25;case 0x3b9d3cu:goto L27;case 0x3b9d50u:goto L32;case 0x3b9d68u:return fn_003B9D68(c);}return 9;}
EXPORT int fn_003B9D68(Ctx*c){c->cur=0x3b9d68u;fcnt[(0x3b9d68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),18);}
L5:{W(17,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),19);}
L7:{W(18,X32((u32)R(16)+(u32)(12)));}
L8:{SQ(c,(u32)R(29)+(u32)(16),20);}
L9:{W(19,R(6)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{W(20,R(0)+R(0));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9dacu);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9dacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(18)+(u32)R(4)));}
L17:{W(2,X32(L32(c,(u32)R(16)+(u32)(84))));}
L18:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(12)))); goto L36;}goto L20;}
L19:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L20:{W(5,X32(L32(c,(u32)R(16)+(u32)(88))));}
L21:{W(20,X32((u32)R(0)+(u32)(1)));}
L22:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L23:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(56)));}
L24:{W(2,X32(L32(c,(u32)R(3)+(u32)(60))));}
L25:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b9dd4u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9dd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32((u32)R(5)+(u32)R(4)));}
L27:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L28:{W(5,X32(L32(c,(u32)R(16)+(u32)(88))));}
L29:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L30:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(48)));}
L31:{W(2,X32(L32(c,(u32)R(3)+(u32)(52))));}
L32:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b9df0u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9df0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,X32((u32)R(5)+(u32)R(4)));}
L34:{S32(c,(u32)R(19)+(u32)(0),R(2));}
L35:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L36:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L37:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L38:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3b9e08u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9e08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,X32((u32)R(18)+(u32)R(4)));}
L40:{W(2,R(20)+R(0));}
L41:{LQ(c,(u32)R(29)+(u32)(80),16);}
L42:{LQ(c,(u32)R(29)+(u32)(64),17);}
L43:{LQ(c,(u32)R(29)+(u32)(48),18);}
L44:{LQ(c,(u32)R(29)+(u32)(32),19);}
L45:{LQ(c,(u32)R(29)+(u32)(16),20);}
L46:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L47:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L48:{W(29,X32((u32)R(29)+(u32)(96)));}
L49:{;}
return fn_003B9E30(c);
RES:switch((u32)R(31)){case 0x3b9dacu:goto L17;case 0x3b9db8u:goto L20;case 0x3b9dd4u:goto L27;case 0x3b9df0u:goto L34;case 0x3b9e08u:goto L40;case 0x3b9e2cu:goto L49;}return 9;}
EXPORT int fn_003B9E30(Ctx*c){c->cur=0x3b9e30u;fcnt[(0x3b9e30u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(92),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(92),R(5));}
return fn_003B9E38(c);
}
EXPORT int fn_003B9E38(Ctx*c){c->cur=0x3b9e38u;fcnt[(0x3b9e38u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(92))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(92))));}
return fn_003B9E40(c);
}
EXPORT int fn_003B9E40(Ctx*c){c->cur=0x3b9e40u;fcnt[(0x3b9e40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b9e50u);W(4,X32(L32(c,(u32)R(4)+(u32)(188)))); {u32 s=(u32)R(29);int e=fn_003BA730(c);if(e||(u32)R(31)!=0x3b9e50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(188))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003B9E60(c);
RES:switch((u32)R(31)){case 0x3b9e50u:goto L4;case 0x3b9e5cu:goto L7;}return 9;}
EXPORT int fn_003B9E60(Ctx*c){c->cur=0x3b9e60u;fcnt[(0x3b9e60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b9e70u);W(4,X32(L32(c,(u32)R(4)+(u32)(188)))); {u32 s=(u32)R(29);int e=fn_003BA350(c);if(e||(u32)R(31)!=0x3b9e70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(188))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003B9E80(c);
RES:switch((u32)R(31)){case 0x3b9e70u:goto L4;case 0x3b9e7cu:goto L7;}return 9;}
EXPORT int fn_003B9E80(Ctx*c){c->cur=0x3b9e80u;fcnt[(0x3b9e80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b9e90u);W(4,X32(L32(c,(u32)R(4)+(u32)(188)))); {u32 s=(u32)R(29);int e=fn_003BA828(c);if(e||(u32)R(31)!=0x3b9e90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(188))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
L8:{W(2,R(0)<R(2));}
L9:{;}
return fn_003B9EA8(c);
RES:switch((u32)R(31)){case 0x3b9e90u:goto L4;case 0x3b9e9cu:goto L7;}return 9;}
EXPORT int fn_003B9EA8(Ctx*c){c->cur=0x3b9ea8u;fcnt[(0x3b9ea8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b9eb8u);W(4,X32((u32)R(4)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003B9058(c);if(e||(u32)R(31)!=0x3b9eb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32((u32)R(4)+(u32)(20)));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003B9EC8(c);
RES:switch((u32)R(31)){case 0x3b9eb8u:goto L4;case 0x3b9ec4u:goto L7;}return 9;}
EXPORT int fn_003B9EC8(Ctx*c){c->cur=0x3b9ec8u;fcnt[(0x3b9ec8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3b9ed8u);W(4,X32((u32)R(4)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003B90A0(c);if(e||(u32)R(31)!=0x3b9ed8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32((u32)R(4)+(u32)(20)));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003B9EE8(c);
RES:switch((u32)R(31)){case 0x3b9ed8u:goto L4;case 0x3b9ee4u:goto L7;}return 9;}
EXPORT int fn_003B9EE8(Ctx*c){c->cur=0x3b9ee8u;fcnt[(0x3b9ee8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(20)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(20)));}
return fn_003B9EF0(c);
}
EXPORT int fn_003B9EF0(Ctx*c){c->cur=0x3b9ef0u;fcnt[(0x3b9ef0u-0x100000u)>>2]++;
L0:{W(2,R(6)+R(0));return 0;}
L1:{W(2,R(6)+R(0));}
return fn_003B9EF8(c);
}
EXPORT int fn_003B9EF8(Ctx*c){c->cur=0x3b9ef8u;fcnt[(0x3b9ef8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B9F00(c);
}
EXPORT int fn_003B9F00(Ctx*c){c->cur=0x3b9f00u;fcnt[(0x3b9f00u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B9F08(c);
}
EXPORT int fn_003B9F08(Ctx*c){c->cur=0x3b9f08u;fcnt[(0x3b9f08u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B9F10(c);
}
EXPORT int fn_003B9F10(Ctx*c){c->cur=0x3b9f10u;fcnt[(0x3b9f10u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B9F18(c);
}
EXPORT int fn_003B9F18(Ctx*c){c->cur=0x3b9f18u;fcnt[(0x3b9f18u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B9F20(c);
}
EXPORT int fn_003B9F20(Ctx*c){c->cur=0x3b9f20u;fcnt[(0x3b9f20u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B9F28(c);
}
EXPORT int fn_003B9F28(Ctx*c){c->cur=0x3b9f28u;fcnt[(0x3b9f28u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B9F30(c);
}
EXPORT int fn_003B9F30(Ctx*c){c->cur=0x3b9f30u;fcnt[(0x3b9f30u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B9F38(c);
}
EXPORT int fn_003B9F38(Ctx*c){c->cur=0x3b9f38u;fcnt[(0x3b9f38u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B9F40(c);
}
EXPORT int fn_003B9F40(Ctx*c){c->cur=0x3b9f40u;fcnt[(0x3b9f40u-0x100000u)>>2]++;
L0:{W(2,R(0)+R(0));return 0;}
L1:{W(2,R(0)+R(0));}
return fn_003B9F48(c);
}
EXPORT int fn_003B9F48(Ctx*c){c->cur=0x3b9f48u;fcnt[(0x3b9f48u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_003B9F50(c);
}
EXPORT int fn_003B9F50(Ctx*c){c->cur=0x3b9f50u;fcnt[(0x3b9f50u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
L2:{W(29,X32((u32)R(29)+(u32)(16)));}
L3:{;}
return fn_003B9F60(c);
}
EXPORT int fn_003B9F60(Ctx*c){c->cur=0x3b9f60u;fcnt[(0x3b9f60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{SQ(c,(u32)R(29)+(u32)(128),17);}
L2:{SQ(c,(u32)R(29)+(u32)(64),21);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),22);}
L5:{W(21,X32((u32)R(17)+(u32)(12)));}
L6:{SQ(c,(u32)R(29)+(u32)(32),23);}
L7:{W(22,R(0)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(144),16);}
L9:{W(23,X32((u32)R(0)+(u32)(2)));}
L10:{SQ(c,(u32)R(29)+(u32)(112),18);}
L11:{SQ(c,(u32)R(29)+(u32)(96),19);}
L12:{SQ(c,(u32)R(29)+(u32)(80),20);}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L171;}goto L15;}
L14:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L15:{;}
L16:{W(4,R(17)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3b9facu);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BA8E8(c);if(e||(u32)R(31)!=0x3b9facu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,R(29)+R(0));}
L19:{W(19,R(2)+R(0));}
L20:{W(3,X32(L32(c,(u32)R(19)+(u32)(4))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L22:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b9fc4u);W(4,X32((u32)R(19)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9fc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(19)+(u32)R(4)));}
L25:{W(18,R(2)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3b9fd0u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b9fd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,R(18)+R(0));}
L28:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(19)+(u32)(4)))); goto L43;}goto L30;}
L29:{W(3,X32(L32(c,(u32)R(19)+(u32)(4))));}
L30:{W(4,R(18)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3b9fe4u);W(20,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3b9fe4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(20,X32((u32)R(0)+(u32)(1)));}
L33:{int b=R(2)==R(20);if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(19)+(u32)(4)))); if(b){goto L43;}goto L35;}
L34:{W(3,X32(L32(c,(u32)R(19)+(u32)(4))));}
L35:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(40)));}
L36:{W(2,X32(L32(c,(u32)R(3)+(u32)(44))));}
L37:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3b9ffcu);W(4,X32((u32)R(19)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3b9ffcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32((u32)R(19)+(u32)R(4)));}
L39:{W(16,R(2)+R(0));}
L40:{int b=R(16)!=R(20);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L49;}goto L42;}
L41:{W(2,X32((u32)R(0)+(u32)(1)));}
L42:{W(3,X32(L32(c,(u32)R(19)+(u32)(4))));}
L43:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L44:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L45:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3ba01cu);W(4,X32((u32)R(19)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba01cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,X32((u32)R(19)+(u32)R(4)));}
L47:{W(16,R(2)+R(0));}
L48:{W(2,X32((u32)R(0)+(u32)(1)));}
L49:{int b=R(22)!=R(2);if(++c->n>c->lim)return 1;W(20,X32((u32)R(0)+(u32)(1))); if(b){goto L69;}goto L51;}
L50:{W(20,X32((u32)R(0)+(u32)(1)));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3ba034u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3ba034u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,R(18)+R(0));}
L53:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(20,X32((u32)R(0)+(u32)(1))); if(b){goto L69;}goto L55;}
L54:{W(20,X32((u32)R(0)+(u32)(1)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3ba044u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9B88(c);if(e||(u32)R(31)!=0x3ba044u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,R(18)+R(0));}
L57:{int b=R(2)!=R(23);if(++c->n>c->lim)return 1;W(20,X32((u32)R(0)+(u32)(1))); if(b){goto L69;}goto L59;}
L58:{W(20,X32((u32)R(0)+(u32)(1)));}
L59:{if(++c->n>c->lim)return 1;W(31,0x3ba054u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E38(c);if(e||(u32)R(31)!=0x3ba054u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L61;}
L60:{W(4,R(18)+R(0));}
L61:{int b=R(2)!=R(22);if(++c->n>c->lim)return 1;W(20,X32((u32)R(0)+(u32)(1))); if(b){goto L69;}goto L63;}
L62:{W(20,X32((u32)R(0)+(u32)(1)));}
L63:{W(4,R(17)+R(0));}
L64:{W(5,R(18)+R(0));}
L65:{W(6,R(19)+R(0));}
L66:{if(++c->n>c->lim)return 1;W(31,0x3ba070u);W(22,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BA890(c);if(e||(u32)R(31)!=0x3ba070u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L68;}
L67:{W(22,R(0)+R(0));}
L68:{W(20,X32((u32)R(0)+(u32)(1)));}
L69:{int b=R(16)==R(20);if(++c->n>c->lim)return 1;W(2,(s64)R(16)<2); if(b){goto L150;}goto L71;}
L70:{W(2,(s64)R(16)<2);}
L71:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L77;}goto L73;}
L72:{;}
L73:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L81;}goto L75;}
L74:{;}
L75:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(17)+(u32)(12)))); if(b){goto L159;}goto L77;}
L76:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L77:{int b=R(16)==R(23);if(++c->n>c->lim)return 1;; if(b){goto L146;}goto L79;}
L78:{;}
L79:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(17)+(u32)(12)))); if(b){goto L159;}goto L81;}
L80:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L81:{if(++c->n>c->lim)return 1;W(31,0x3ba0acu);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9B88(c);if(e||(u32)R(31)!=0x3ba0acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L83;}
L82:{W(4,R(18)+R(0));}
L83:{W(3,R(2)+R(0));}
L84:{int b=R(3)==R(20);if(++c->n>c->lim)return 1;W(2,(s64)R(3)<2); if(b){goto L96;}goto L86;}
L85:{W(2,(s64)R(3)<2);}
L86:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L92;}goto L88;}
L87:{;}
L88:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L150;}goto L90;}
L89:{;}
L90:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(17)+(u32)(12)))); if(b){goto L159;}goto L92;}
L91:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L92:{int b=R(3)==R(23);if(++c->n>c->lim)return 1;; if(b){goto L106;}goto L94;}
L93:{;}
L94:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(17)+(u32)(12)))); if(b){goto L159;}goto L96;}
L95:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L96:{if(++c->n>c->lim)return 1;W(31,0x3ba0e8u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BA9A0(c);if(e||(u32)R(31)!=0x3ba0e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L98;}
L97:{W(4,R(17)+R(0));}
L98:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L150;}goto L100;}
L99:{W(6,X32(L32(c,(u32)R(29)+(u32)(0))));}
L100:{W(5,R(19)+R(0));}
L101:{W(4,R(17)+R(0));}
L102:{if(++c->n>c->lim)return 1;W(31,0x3ba100u);W(7,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003BA730(c);if(e||(u32)R(31)!=0x3ba100u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L104;}
L103:{W(7,X32((u32)R(0)+(u32)(1)));}
L104:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(17)+(u32)(12)))); if(b){goto L159;}goto L106;}
L105:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L106:{if(++c->n>c->lim)return 1;W(31,0x3ba110u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BA9A0(c);if(e||(u32)R(31)!=0x3ba110u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L108;}
L107:{W(4,R(17)+R(0));}
L108:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,R(18)+R(0)); if(b){goto L150;}goto L110;}
L109:{W(5,R(18)+R(0));}
L110:{W(4,R(17)+R(0));}
L111:{if(++c->n>c->lim)return 1;W(31,0x3ba124u);W(6,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003BA890(c);if(e||(u32)R(31)!=0x3ba124u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L113;}
L112:{W(6,R(19)+R(0));}
L113:{W(2,X32(L32(c,(u32)R(17)+(u32)(404))));}
L114:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L150;}goto L116;}
L115:{;}
L116:{if(++c->n>c->lim)return 1;W(31,0x3ba138u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BA9A0(c);if(e||(u32)R(31)!=0x3ba138u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L118;}
L117:{W(4,R(17)+R(0));}
L118:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L139;}goto L120;}
L119:{W(6,X32(L32(c,(u32)R(29)+(u32)(0))));}
L120:{if(++c->n>c->lim)return 1;W(31,0x3ba148u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E38(c);if(e||(u32)R(31)!=0x3ba148u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L122;}
L121:{W(4,R(18)+R(0));}
L122:{int b=R(2)!=R(20);if(++c->n>c->lim)return 1;; if(b){goto L150;}goto L124;}
L123:{;}
L124:{if(++c->n>c->lim)return 1;W(31,0x3ba158u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9870(c);if(e||(u32)R(31)!=0x3ba158u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L126;}
L125:{W(4,R(18)+R(0));}
L126:{W(16,R(2)+R(0));}
L127:{W(4,R(18)+R(0));}
L128:{if(++c->n>c->lim)return 1;W(31,0x3ba168u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B98D8(c);if(e||(u32)R(31)!=0x3ba168u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L130;}
L129:{W(5,R(0)+R(0));}
L130:{W(4,R(17)+R(0));}
L131:{W(5,R(18)+R(0));}
L132:{if(++c->n>c->lim)return 1;W(31,0x3ba178u);W(6,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003BA890(c);if(e||(u32)R(31)!=0x3ba178u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L134;}
L133:{W(6,R(19)+R(0));}
L134:{W(4,R(18)+R(0));}
L135:{if(++c->n>c->lim)return 1;W(31,0x3ba184u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B98D8(c);if(e||(u32)R(31)!=0x3ba184u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L137;}
L136:{W(5,R(16)+R(0));}
L137:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L150;}goto L139;}
L138:{;}
L139:{W(5,R(19)+R(0));}
L140:{W(4,R(17)+R(0));}
L141:{if(++c->n>c->lim)return 1;W(31,0x3ba19cu);W(7,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003BA730(c);if(e||(u32)R(31)!=0x3ba19cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L143;}
L142:{W(7,X32((u32)R(0)+(u32)(1)));}
L143:{W(22,X32((u32)R(0)+(u32)(1)));}
L144:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(404),R(0)); if(b){goto L158;}goto L146;}
L145:{S32(c,(u32)R(17)+(u32)(404),R(0));}
L146:{if(++c->n>c->lim)return 1;W(31,0x3ba1b0u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BA9A0(c);if(e||(u32)R(31)!=0x3ba1b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L148;}
L147:{W(4,R(17)+R(0));}
L148:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L154;}goto L150;}
L149:{W(6,X32(L32(c,(u32)R(29)+(u32)(0))));}
L150:{if(++c->n>c->lim)return 1;W(31,0x3ba1c0u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BA9A8(c);if(e||(u32)R(31)!=0x3ba1c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L152;}
L151:{W(4,R(17)+R(0));}
L152:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(17)+(u32)(12)))); if(b){goto L159;}goto L154;}
L153:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L154:{W(5,R(19)+R(0));}
L155:{W(4,R(17)+R(0));}
L156:{if(++c->n>c->lim)return 1;W(31,0x3ba1d8u);W(7,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003BA730(c);if(e||(u32)R(31)!=0x3ba1d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L158;}
L157:{W(7,X32((u32)R(0)+(u32)(1)));}
L158:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L159:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L160:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L161:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba1ecu);W(4,X32((u32)R(21)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba1ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L163;}
L162:{W(4,X32((u32)R(21)+(u32)R(4)));}
L163:{W(2,X32(L32(c,(u32)R(17)+(u32)(408))));}
L164:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L165:{W(2,X32((u32)R(2)+(u32)(-1)));}
L166:{S32(c,(u32)R(17)+(u32)(408),R(2));}
L167:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L168:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L169:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3ba20cu);W(4,X32((u32)R(21)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba20cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L171;}
L170:{W(4,X32((u32)R(21)+(u32)R(4)));}
L171:{if(++c->n>c->lim)return 1;W(31,0x3ba214u);W(4,X32((u32)R(17)+(u32)(372))); {u32 s=(u32)R(29);int e=fn_003B6470(c);if(e||(u32)R(31)!=0x3ba214u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L173;}
L172:{W(4,X32((u32)R(17)+(u32)(372)));}
L173:{W(2,X32(L32(c,(u32)R(17)+(u32)(368))));}
L174:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(144),16); if(b){goto L16;}goto L176;}
L175:{LQ(c,(u32)R(29)+(u32)(144),16);}
L176:{W(2,R(0)+R(0));}
L177:{LQ(c,(u32)R(29)+(u32)(128),17);}
L178:{LQ(c,(u32)R(29)+(u32)(112),18);}
L179:{LQ(c,(u32)R(29)+(u32)(96),19);}
L180:{LQ(c,(u32)R(29)+(u32)(80),20);}
L181:{LQ(c,(u32)R(29)+(u32)(64),21);}
L182:{LQ(c,(u32)R(29)+(u32)(48),22);}
L183:{LQ(c,(u32)R(29)+(u32)(32),23);}
L184:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L185:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L186:{W(29,X32((u32)R(29)+(u32)(160)));}
L187:{;}
return fn_003BA250(c);
RES:switch((u32)R(31)){case 0x3b9f9cu:goto L15;case 0x3b9facu:goto L19;case 0x3b9fc4u:goto L25;case 0x3b9fd0u:goto L28;case 0x3b9fd8u:goto L30;case 0x3b9fe4u:goto L33;case 0x3b9fecu:goto L35;case 0x3b9ffcu:goto L39;case 0x3ba008u:goto L42;case 0x3ba01cu:goto L47;case 0x3ba02cu:goto L51;case 0x3ba034u:goto L53;case 0x3ba03cu:goto L55;case 0x3ba044u:goto L57;case 0x3ba04cu:goto L59;case 0x3ba054u:goto L61;case 0x3ba05cu:goto L63;case 0x3ba070u:goto L68;case 0x3ba07cu:goto L71;case 0x3ba084u:goto L73;case 0x3ba08cu:goto L75;case 0x3ba094u:goto L77;case 0x3ba09cu:goto L79;case 0x3ba0a4u:goto L81;case 0x3ba0acu:goto L83;case 0x3ba0b8u:goto L86;case 0x3ba0c0u:goto L88;case 0x3ba0c8u:goto L90;case 0x3ba0d0u:goto L92;case 0x3ba0d8u:goto L94;case 0x3ba0e0u:goto L96;case 0x3ba0e8u:goto L98;case 0x3ba0f0u:goto L100;case 0x3ba100u:goto L104;case 0x3ba108u:goto L106;case 0x3ba110u:goto L108;case 0x3ba118u:goto L110;case 0x3ba124u:goto L113;case 0x3ba130u:goto L116;case 0x3ba138u:goto L118;case 0x3ba140u:goto L120;case 0x3ba148u:goto L122;case 0x3ba150u:goto L124;case 0x3ba158u:goto L126;case 0x3ba168u:goto L130;case 0x3ba178u:goto L134;case 0x3ba184u:goto L137;case 0x3ba18cu:goto L139;case 0x3ba19cu:goto L143;case 0x3ba1a8u:goto L146;case 0x3ba1b0u:goto L148;case 0x3ba1b8u:goto L150;case 0x3ba1c0u:goto L152;case 0x3ba1c8u:goto L154;case 0x3ba1d8u:goto L158;case 0x3ba1ecu:goto L163;case 0x3ba20cu:goto L171;case 0x3ba214u:goto L173;case 0x3ba220u:goto L176;case 0x3ba24cu:goto L187;}return 9;}
EXPORT int fn_003BA250(Ctx*c){c->cur=0x3ba250u;fcnt[(0x3ba250u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(3,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(9,X32(0x590000u));}
L4:{W(16,R(4)+R(0));}
L5:{W(10,X32(L32(c,(u32)R(3)+(u32)(-4112))));}
L6:{SQ(c,(u32)R(29)+(u32)(16),17);}
L7:{W(3,X32(0x590000u));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(4,X32(0x590000u));}
L10:{W(3,X32((u32)R(3)+(u32)(-3920)));}
L11:{W(4,X32((u32)R(4)+(u32)(-3960)));}
L12:{W(9,X32((u32)R(9)+(u32)(-3896)));}
L13:{W(2,X32((u32)R(0)+(u32)(1)));}
L14:{S32(c,(u32)R(16)+(u32)(368),R(0));}
L15:{W(17,R(6)+R(0));}
L16:{S32(c,(u32)R(16)+(u32)(404),R(0));}
L17:{S32(c,(u32)R(16)+(u32)(408),R(0));}
L18:{S32(c,(u32)R(16)+(u32)(412),R(0));}
L19:{S32(c,(u32)R(16)+(u32)(416),R(0));}
L20:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L21:{S32(c,(u32)R(16)+(u32)(20),R(5));}
L22:{S32(c,(u32)R(16)+(u32)(8),R(10));}
L23:{S32(c,(u32)R(16)+(u32)(12),R(4));}
L24:{S32(c,(u32)R(16)+(u32)(0),R(9));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3ba2bcu);S32(c,(u32)R(16)+(u32)(16),R(2)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3ba2bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{S32(c,(u32)R(16)+(u32)(16),R(2));}
L27:{W(6,X32(0x590000u));}
L28:{W(4,X32((u32)R(0)+(u32)(1)));}
L29:{W(7,R(2)+R(0));}
L30:{W(6,X32((u32)R(6)+(u32)(-3976)));}
L31:{W(5,R(16)+R(0));}
L32:{if(++c->n>c->lim)return 1;W(31,0x3ba2d8u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3ba2d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(8,R(0)+R(0));}
L34:{W(4,R(0)+R(0));}
L35:{W(3,X32((u32)R(16)+(u32)(388)));}
L36:{S32(c,(u32)R(3)+(u32)(-12),R(0));}
L37:{W(4,X32((u32)R(4)+(u32)(1)));}
L38:{S32(c,(u32)R(3)+(u32)(0),R(0));}
L39:{W(2,R(4)<(u64)(s64)(3));}
L40:{;}
L41:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(4))); if(b){goto L36;}goto L43;}
L42:{W(3,X32((u32)R(3)+(u32)(4)));}
L43:{W(4,X32((u32)R(16)+(u32)(372)));}
L44:{if(++c->n>c->lim)return 1;W(31,0x3ba308u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6418(c);if(e||(u32)R(31)!=0x3ba308u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(5,R(0)+R(0));}
L46:{W(4,X32((u32)R(16)+(u32)(400)));}
L47:{if(++c->n>c->lim)return 1;W(31,0x3ba314u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6418(c);if(e||(u32)R(31)!=0x3ba314u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(5,R(0)+R(0));}
L49:{W(5,X32(0x3c0000u));}
L50:{W(9,R(17)+R(0));}
L51:{W(4,X32((u32)R(16)+(u32)(32)));}
L52:{W(6,R(16)+R(0));}
L53:{W(5,X32((u32)R(5)+(u32)(-24736)));}
L54:{W(7,X32((u32)R(0)+(u32)(4)));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3ba334u);W(8,X32((u32)R(0)+(u32)(8192))); {u32 s=(u32)R(29);int e=fn_003B5688(c);if(e||(u32)R(31)!=0x3ba334u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(8,X32((u32)R(0)+(u32)(8192)));}
L57:{W(2,R(16)+R(0));}
L58:{LQ(c,(u32)R(29)+(u32)(16),17);}
L59:{LQ(c,(u32)R(29)+(u32)(32),16);}
L60:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L61:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L62:{W(29,X32((u32)R(29)+(u32)(48)));}
L63:{;}
return fn_003BA350(c);
RES:switch((u32)R(31)){case 0x3ba2bcu:goto L27;case 0x3ba2d8u:goto L34;case 0x3ba2fcu:goto L43;case 0x3ba308u:goto L46;case 0x3ba314u:goto L49;case 0x3ba334u:goto L57;case 0x3ba34cu:goto L63;}return 9;}
EXPORT int fn_003BA350(Ctx*c){c->cur=0x3ba350u;fcnt[(0x3ba350u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{SQ(c,(u32)R(29)+(u32)(48),18);}
L4:{W(17,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(32),19);}
L6:{W(18,R(5)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(16),20);}
L8:{W(19,R(0)+R(0));}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(20,R(6)+R(0));}
L11:{W(6,X32((u32)R(17)+(u32)(12)));}
L12:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba394u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba394u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(6)+(u32)R(4)));}
L17:{W(2,X32((u32)R(20)<<2));}
L18:{W(2,X32((u32)R(2)+(u32)(376)));}
L19:{W(16,X32((u32)R(17)+(u32)R(2)));}
L20:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L21:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(20)<<2)); if(b){goto L54;}goto L23;}
L22:{W(2,X32((u32)R(20)<<2));}
L23:{W(6,X32(L32(c,(u32)R(16)+(u32)(0))));}
L24:{W(5,R(18)+R(0));}
L25:{W(3,X32(L32(c,(u32)R(6)+(u32)(4))));}
L26:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(24)));}
L27:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L28:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3ba3c8u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba3c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,X32((u32)R(6)+(u32)R(4)));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(19,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L49;}goto L32;}
L31:{W(19,X32(L32(c,(u32)R(16)+(u32)(0))));}
L32:{W(6,X32(L32(c,(u32)R(16)+(u32)(0))));}
L33:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L34:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(2)); if(b){goto L42;}goto L36;}
L35:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L36:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L37:{W(5,X32((u32)R(0)+(u32)(3)));}
L38:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L39:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L40:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba3f8u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba3f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,X32((u32)R(6)+(u32)R(4)));}
L42:{W(2,X32(L32(c,(u32)R(17)+(u32)(408))));}
L43:{W(4,X32((u32)R(17)+(u32)(372)));}
L44:{W(2,X32((u32)R(2)+(u32)(-1)));}
L45:{if(++c->n>c->lim)return 1;W(31,0x3ba40cu);S32(c,(u32)R(17)+(u32)(408),R(2)); {u32 s=(u32)R(29);int e=fn_003B6470(c);if(e||(u32)R(31)!=0x3ba40cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{S32(c,(u32)R(17)+(u32)(408),R(2));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(16)+(u32)(0)))); if(b){goto L51;}goto L49;}
L48:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L49:{W(16,R(19)+R(0));}
L50:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L51:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(6,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L24;}goto L53;}
L52:{W(6,X32(L32(c,(u32)R(16)+(u32)(0))));}
L53:{W(2,X32((u32)R(20)<<2));}
L54:{W(2,X32((u32)R(17)+(u32)R(2)));}
L55:{S32(c,(u32)R(2)+(u32)(388),R(19));}
L56:{W(6,X32(L32(c,(u32)R(17)+(u32)(412))));}
L57:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(5,R(18)+R(0)); if(b){goto L67;}goto L59;}
L58:{W(5,R(18)+R(0));}
L59:{W(3,X32(L32(c,(u32)R(6)+(u32)(4))));}
L60:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(24)));}
L61:{W(2,X32(L32(c,(u32)R(3)+(u32)(28))));}
L62:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3ba450u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba450u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(4,X32((u32)R(6)+(u32)R(4)));}
L64:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L67;}goto L66;}
L65:{W(2,X32((u32)R(0)+(u32)(1)));}
L66:{S32(c,(u32)R(17)+(u32)(416),R(2));}
L67:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L68:{W(5,X32((u32)R(17)+(u32)(12)));}
L69:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L70:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L71:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba474u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba474u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L73;}
L72:{W(4,X32((u32)R(5)+(u32)R(4)));}
L73:{LQ(c,(u32)R(29)+(u32)(80),16);}
L74:{LQ(c,(u32)R(29)+(u32)(64),17);}
L75:{LQ(c,(u32)R(29)+(u32)(48),18);}
L76:{LQ(c,(u32)R(29)+(u32)(32),19);}
L77:{LQ(c,(u32)R(29)+(u32)(16),20);}
L78:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L79:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L80:{W(29,X32((u32)R(29)+(u32)(96)));}
L81:{;}
return fn_003BA498(c);
RES:switch((u32)R(31)){case 0x3ba394u:goto L17;case 0x3ba3acu:goto L23;case 0x3ba3c8u:goto L30;case 0x3ba3d0u:goto L32;case 0x3ba3e0u:goto L36;case 0x3ba3f8u:goto L42;case 0x3ba40cu:goto L47;case 0x3ba414u:goto L49;case 0x3ba424u:goto L53;case 0x3ba43cu:goto L59;case 0x3ba450u:goto L64;case 0x3ba458u:goto L66;case 0x3ba474u:goto L73;case 0x3ba494u:goto L81;}return 9;}
EXPORT int fn_003BA498(Ctx*c){c->cur=0x3ba498u;fcnt[(0x3ba498u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8024))));}
L4:{W(16,X32((u32)R(3)+(u32)(8024)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L20;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3ba4bcu);; {u32 s=(u32)R(29);int e=fn_003B89E0(c);if(e||(u32)R(31)!=0x3ba4bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{if(++c->n>c->lim)return 1;W(31,0x3ba4c4u);; {u32 s=(u32)R(29);int e=fn_003A0CE0(c);if(e||(u32)R(31)!=0x3ba4c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{if(++c->n>c->lim)return 1;W(31,0x3ba4ccu);; {u32 s=(u32)R(29);int e=fn_00107130(c);if(e||(u32)R(31)!=0x3ba4ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(5,X32(0x590000u));}
L14:{W(6,X32(0x590000u));}
L15:{W(5,X32((u32)R(5)+(u32)(-3856)));}
L16:{W(6,X32((u32)R(6)+(u32)(-3832)));}
L17:{W(4,R(16)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3ba4e8u);W(7,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_00502928(c);if(e||(u32)R(31)!=0x3ba4e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(7,X32((u32)R(0)+(u32)(3)));}
L20:{W(2,R(16)+R(0));}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{LQ(c,(u32)R(29)+(u32)(16),16);}
L23:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(32)));}
L25:{;}
return fn_003BA500(c);
RES:switch((u32)R(31)){case 0x3ba4b4u:goto L7;case 0x3ba4bcu:goto L9;case 0x3ba4c4u:goto L11;case 0x3ba4ccu:goto L13;case 0x3ba4e8u:goto L20;case 0x3ba4fcu:goto L25;}return 9;}
EXPORT int fn_003BA500(Ctx*c){c->cur=0x3ba500u;fcnt[(0x3ba500u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(17,R(4)+R(0));}
L5:{W(16,X32((u32)R(17)+(u32)(12)));}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba52cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba52cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(16)+(u32)R(4)));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L12:{W(2,X32((u32)R(2)+(u32)(1)));}
L13:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L14:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L16:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3ba54cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba54cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(16)+(u32)R(4)));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BA560(c);
RES:switch((u32)R(31)){case 0x3ba52cu:goto L11;case 0x3ba54cu:goto L19;case 0x3ba560u:return fn_003BA560(c);}return 9;}
EXPORT int fn_003BA560(Ctx*c){c->cur=0x3ba560u;fcnt[(0x3ba560u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(17,R(4)+R(0));}
L5:{W(16,X32((u32)R(17)+(u32)(12)));}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba58cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba58cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(16)+(u32)R(4)));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L12:{W(2,X32((u32)R(2)+(u32)(-1)));}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(2)); if(b){goto L31;}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L15:{W(2,X32((u32)R(0)+(u32)(1500)));}
L16:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L17:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L18:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L20:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3ba5b8u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba5b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,X32((u32)R(16)+(u32)R(4)));}
L22:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(3))); if(b){goto L36;}goto L24;}
L23:{W(5,X32((u32)R(0)+(u32)(3)));}
L24:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L25:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L26:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L27:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba5d4u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba5d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,X32((u32)R(16)+(u32)R(4)));}
L29:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L37;}goto L31;}
L30:{LQ(c,(u32)R(29)+(u32)(32),16);}
L31:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L32:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L33:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L34:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba5f0u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba5f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32((u32)R(16)+(u32)R(4)));}
L36:{LQ(c,(u32)R(29)+(u32)(32),16);}
L37:{LQ(c,(u32)R(29)+(u32)(16),17);}
L38:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L39:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L40:{W(29,X32((u32)R(29)+(u32)(48)));}
L41:{;}
return fn_003BA608(c);
RES:switch((u32)R(31)){case 0x3ba58cu:goto L11;case 0x3ba59cu:goto L15;case 0x3ba5b8u:goto L22;case 0x3ba5c0u:goto L24;case 0x3ba5d4u:goto L29;case 0x3ba5dcu:goto L31;case 0x3ba5f0u:goto L36;case 0x3ba604u:goto L41;}return 9;}
EXPORT int fn_003BA608(Ctx*c){c->cur=0x3ba608u;fcnt[(0x3ba608u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),19);}
L3:{W(3,X32(0x590000u));}
L4:{W(19,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(32),18);}
L6:{W(6,X32(0x590000u));}
L7:{SQ(c,(u32)R(29)+(u32)(64),16);}
L8:{SQ(c,(u32)R(29)+(u32)(48),17);}
L9:{W(3,X32((u32)R(3)+(u32)(-3960)));}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{W(6,X32((u32)R(6)+(u32)(-3896)));}
L12:{W(7,X32((u32)R(0)+(u32)(1)));}
L13:{W(2,X32((u32)R(2)+(u32)(-3920)));}
L14:{W(18,X32((u32)R(19)+(u32)(372)));}
L15:{W(17,R(5)+R(0));}
L16:{S32(c,(u32)R(19)+(u32)(12),R(3));}
L17:{W(4,R(18)+R(0));}
L18:{S32(c,(u32)R(19)+(u32)(0),R(6));}
L19:{W(16,X32((u32)R(19)+(u32)(32)));}
L20:{S32(c,(u32)R(19)+(u32)(368),R(7));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3ba664u);S32(c,(u32)R(19)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_003B6490(c);if(e||(u32)R(31)!=0x3ba664u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{S32(c,(u32)R(19)+(u32)(4),R(2));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3ba66cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B5AF0(c);if(e||(u32)R(31)!=0x3ba66cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,R(16)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3ba674u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B59C8(c);if(e||(u32)R(31)!=0x3ba674u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{if(++c->n>c->lim)return 1;W(31,0x3ba67cu);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6450(c);if(e||(u32)R(31)!=0x3ba67cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,R(18)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3ba684u);W(4,X32((u32)R(19)+(u32)(400))); {u32 s=(u32)R(29);int e=fn_003B6450(c);if(e||(u32)R(31)!=0x3ba684u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,X32((u32)R(19)+(u32)(400)));}
L31:{W(2,X32(0x590000u));}
L32:{W(3,X32(0x590000u));}
L33:{W(2,X32((u32)R(2)+(u32)(-5136)));}
L34:{W(3,X32((u32)R(3)+(u32)(-17552)));}
L35:{S32(c,(u32)R(19)+(u32)(4),R(3));}
L36:{W(4,X32(0x520000u));}
L37:{S32(c,(u32)R(19)+(u32)(12),R(2));}
L38:{W(3,X32(0x540000u));}
L39:{W(5,X32(L32(c,(u32)R(19)+(u32)(8))));}
L40:{W(2,X32(0x590000u));}
L41:{W(2,X32((u32)R(2)+(u32)(-17528)));}
L42:{W(3,X32((u32)R(3)+(u32)(-19656)));}
L43:{S32(c,(u32)R(4)+(u32)(-4112),R(5));}
L44:{W(17,R(17)&1ull);}
L45:{S32(c,(u32)R(19)+(u32)(4),R(2));}
L46:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(19)+(u32)(0),R(3)); if(b){goto L51;}goto L48;}
L47:{S32(c,(u32)R(19)+(u32)(0),R(3));}
L48:{W(4,R(5)+R(0));}
L49:{if(++c->n>c->lim)return 1;W(31,0x3ba6d4u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3B40(c);if(e||(u32)R(31)!=0x3ba6d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(5,R(19)+R(0));}
L51:{LQ(c,(u32)R(29)+(u32)(64),16);}
L52:{LQ(c,(u32)R(29)+(u32)(48),17);}
L53:{LQ(c,(u32)R(29)+(u32)(32),18);}
L54:{LQ(c,(u32)R(29)+(u32)(16),19);}
L55:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L56:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L57:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003BA6F0(c);
RES:switch((u32)R(31)){case 0x3ba664u:goto L23;case 0x3ba66cu:goto L25;case 0x3ba674u:goto L27;case 0x3ba67cu:goto L29;case 0x3ba684u:goto L31;case 0x3ba6c8u:goto L48;case 0x3ba6d4u:goto L51;case 0x3ba6f0u:return fn_003BA6F0(c);}return 9;}
EXPORT int fn_003BA6F0(Ctx*c){c->cur=0x3ba6f0u;fcnt[(0x3ba6f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3ba700u);W(4,X32(L32(c,(u32)R(4)+(u32)(20)))); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3ba700u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(20))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003BA710(c);
RES:switch((u32)R(31)){case 0x3ba700u:goto L4;case 0x3ba70cu:goto L7;}return 9;}
EXPORT int fn_003BA710(Ctx*c){c->cur=0x3ba710u;fcnt[(0x3ba710u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3ba720u);W(4,X32(L32(c,(u32)R(4)+(u32)(20)))); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3ba720u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(20))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003BA730(c);
RES:switch((u32)R(31)){case 0x3ba720u:goto L4;case 0x3ba72cu:goto L7;}return 9;}
EXPORT int fn_003BA730(Ctx*c){c->cur=0x3ba730u;fcnt[(0x3ba730u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{W(16,R(7)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(17,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),19);}
L7:{W(7,X32((u32)R(17)+(u32)(12)));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(18,R(5)+R(0));}
L10:{W(19,R(6)+R(0));}
L11:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L12:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L13:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L14:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3ba770u);W(4,X32((u32)R(7)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba770u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32((u32)R(7)+(u32)R(4)));}
L16:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(19)<<2)); if(b){goto L28;}goto L18;}
L17:{W(6,X32((u32)R(19)<<2));}
L18:{W(2,X32((u32)R(17)+(u32)(388)));}
L19:{W(2,X32((u32)R(2)+(u32)R(6)));}
L20:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L21:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(0),R(18)); goto L23;}goto L23;}
L22:{S32(c,(u32)R(2)+(u32)(0),R(18));}
L23:{W(2,X32((u32)R(17)+(u32)(376)));}
L24:{W(2,X32((u32)R(2)+(u32)R(6)));}
L25:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L26:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(0),R(3)); if(b){goto L43;}goto L28;}
L27:{S32(c,(u32)R(18)+(u32)(0),R(3));}
L28:{W(2,X32((u32)R(19)<<2));}
L29:{W(3,X32((u32)R(17)+(u32)(376)));}
L30:{W(4,X32((u32)R(3)+(u32)R(2)));}
L31:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L32:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(6,R(2)+R(0)); if(b){goto L37;}goto L34;}
L33:{W(6,R(2)+R(0));}
L34:{S32(c,(u32)R(4)+(u32)(0),R(18));}
L35:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(17)+(u32)(388))); if(b){goto L41;}goto L37;}
L36:{W(2,X32((u32)R(17)+(u32)(388)));}
L37:{W(2,X32((u32)R(17)+(u32)(388)));}
L38:{W(4,X32((u32)R(2)+(u32)R(6)));}
L39:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L40:{S32(c,(u32)R(3)+(u32)(0),R(18));}
L41:{W(2,X32((u32)R(2)+(u32)R(6)));}
L42:{S32(c,(u32)R(18)+(u32)(0),R(0));}
L43:{S32(c,(u32)R(2)+(u32)(0),R(18));}
L44:{W(2,X32(L32(c,(u32)R(17)+(u32)(408))));}
L45:{W(5,X32((u32)R(17)+(u32)(12)));}
L46:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L47:{W(2,X32((u32)R(2)+(u32)(1)));}
L48:{S32(c,(u32)R(17)+(u32)(408),R(2));}
L49:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L50:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L51:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3ba804u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba804u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(5)+(u32)R(4)));}
L53:{if(++c->n>c->lim)return 1;W(31,0x3ba80cu);W(4,X32((u32)R(17)+(u32)(372))); {u32 s=(u32)R(29);int e=fn_003B6490(c);if(e||(u32)R(31)!=0x3ba80cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L55;}
L54:{W(4,X32((u32)R(17)+(u32)(372)));}
L55:{LQ(c,(u32)R(29)+(u32)(64),16);}
L56:{LQ(c,(u32)R(29)+(u32)(48),17);}
L57:{LQ(c,(u32)R(29)+(u32)(32),18);}
L58:{LQ(c,(u32)R(29)+(u32)(16),19);}
L59:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L60:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L61:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003BA828(c);
RES:switch((u32)R(31)){case 0x3ba770u:goto L16;case 0x3ba778u:goto L18;case 0x3ba78cu:goto L23;case 0x3ba7a0u:goto L28;case 0x3ba7b8u:goto L34;case 0x3ba7c4u:goto L37;case 0x3ba804u:goto L53;case 0x3ba80cu:goto L55;case 0x3ba828u:return fn_003BA828(c);}return 9;}
EXPORT int fn_003BA828(Ctx*c){c->cur=0x3ba828u;fcnt[(0x3ba828u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(18,X32((u32)R(17)+(u32)(12)));}
L7:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba858u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba858u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(18)+(u32)R(4)));}
L12:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L13:{W(16,X32(L32(c,(u32)R(17)+(u32)(408))));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L15:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L16:{W(16,R(0)<R(16));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba874u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba874u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(18)+(u32)R(4)));}
L19:{W(2,R(16)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(48),16);}
L22:{LQ(c,(u32)R(29)+(u32)(16),18);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003BA890(c);
RES:switch((u32)R(31)){case 0x3ba858u:goto L12;case 0x3ba874u:goto L19;case 0x3ba890u:return fn_003BA890(c);}return 9;}
EXPORT int fn_003BA890(Ctx*c){c->cur=0x3ba890u;fcnt[(0x3ba890u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(4,R(5)+R(0));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3ba8acu);W(5,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9CD0(c);if(e||(u32)R(31)!=0x3ba8acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(5,R(6)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3ba8b4u);W(4,X32((u32)R(16)+(u32)(400))); {u32 s=(u32)R(29);int e=fn_003B6470(c);if(e||(u32)R(31)!=0x3ba8b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(16)+(u32)(400)));}
L9:{LQ(c,(u32)R(29)+(u32)(16),16);}
L10:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L11:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_003BA8C8(c);
RES:switch((u32)R(31)){case 0x3ba8acu:goto L7;case 0x3ba8b4u:goto L9;case 0x3ba8c4u:goto L13;}return 9;}
EXPORT int fn_003BA8C8(Ctx*c){c->cur=0x3ba8c8u;fcnt[(0x3ba8c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{S32(c,(u32)R(4)+(u32)(404),R(5));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3ba8dcu);W(4,X32((u32)R(4)+(u32)(400))); {u32 s=(u32)R(29);int e=fn_003B6490(c);if(e||(u32)R(31)!=0x3ba8dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(4,X32((u32)R(4)+(u32)(400)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BA8E8(c);
RES:switch((u32)R(31)){case 0x3ba8dcu:goto L5;case 0x3ba8e8u:return fn_003BA8E8(c);}return 9;}
EXPORT int fn_003BA8E8(Ctx*c){c->cur=0x3ba8e8u;fcnt[(0x3ba8e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(0)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(18,R(5)+R(0));}
L8:{W(5,X32((u32)R(17)+(u32)(12)));}
L9:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3ba920u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba920u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(5)+(u32)R(4)));}
L14:{W(5,R(0)+R(0));}
L15:{W(3,X32((u32)R(17)+(u32)(388)));}
L16:{W(4,X32(L32(c,(u32)R(3)+(u32)(-12))));}
L17:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(1))); goto L29;}goto L19;}
L18:{W(5,X32((u32)R(5)+(u32)(1)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L20:{int b=R(4)==R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(0),R(0)); goto L22;}goto L22;}
L21:{S32(c,(u32)R(3)+(u32)(0),R(0));}
L22:{W(16,X32(L32(c,(u32)R(3)+(u32)(-12))));}
L23:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L24:{S32(c,(u32)R(3)+(u32)(-12),R(2));}
L25:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(0)); if(b){goto L32;}goto L27;}
L26:{S32(c,(u32)R(16)+(u32)(0),R(0));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(0),R(5)); if(b){goto L32;}goto L29;}
L28:{S32(c,(u32)R(18)+(u32)(0),R(5));}
L29:{W(2,R(5)<(u64)(s64)(3));}
L30:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(4))); if(b){goto L16;}goto L32;}
L31:{W(3,X32((u32)R(3)+(u32)(4)));}
L32:{S32(c,(u32)R(17)+(u32)(412),R(16));}
L33:{W(5,X32((u32)R(17)+(u32)(12)));}
L34:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L35:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L36:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L37:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba984u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba984u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32((u32)R(5)+(u32)R(4)));}
L39:{W(2,R(16)+R(0));}
L40:{LQ(c,(u32)R(29)+(u32)(32),17);}
L41:{LQ(c,(u32)R(29)+(u32)(48),16);}
L42:{LQ(c,(u32)R(29)+(u32)(16),18);}
L43:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L44:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L45:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003BA9A0(c);
RES:switch((u32)R(31)){case 0x3ba920u:goto L14;case 0x3ba934u:goto L19;case 0x3ba940u:goto L22;case 0x3ba954u:goto L27;case 0x3ba95cu:goto L29;case 0x3ba968u:goto L32;case 0x3ba984u:goto L39;case 0x3ba9a0u:return fn_003BA9A0(c);}return 9;}
EXPORT int fn_003BA9A0(Ctx*c){c->cur=0x3ba9a0u;fcnt[(0x3ba9a0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(416))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(416))));}
return fn_003BA9A8(c);
}
EXPORT int fn_003BA9A8(Ctx*c){c->cur=0x3ba9a8u;fcnt[(0x3ba9a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,X32((u32)R(16)+(u32)(12)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3ba9d8u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba9d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(17)+(u32)R(4)));}
L12:{W(18,X32(L32(c,(u32)R(16)+(u32)(412))));}
L13:{W(3,X32(L32(c,(u32)R(16)+(u32)(12))));}
L14:{S32(c,(u32)R(16)+(u32)(416),R(0));}
L15:{S32(c,(u32)R(16)+(u32)(412),R(0));}
L16:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L17:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L18:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3ba9f8u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3ba9f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32((u32)R(17)+(u32)R(4)));}
L20:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(3))); if(b){goto L27;}goto L22;}
L21:{W(5,X32((u32)R(0)+(u32)(3)));}
L22:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L23:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L24:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L25:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3baa14u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3baa14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32((u32)R(18)+(u32)R(4)));}
L27:{LQ(c,(u32)R(29)+(u32)(48),16);}
L28:{LQ(c,(u32)R(29)+(u32)(32),17);}
L29:{LQ(c,(u32)R(29)+(u32)(16),18);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(64)));}
L33:{;}
L34:{W(29,X32((u32)R(29)+(u32)(16)));}
L35:{;}
return fn_003BAA38(c);
RES:switch((u32)R(31)){case 0x3ba9d8u:goto L12;case 0x3ba9f8u:goto L20;case 0x3baa00u:goto L22;case 0x3baa14u:goto L27;case 0x3baa2cu:goto L33;}return 9;}
EXPORT int fn_003BAA38(Ctx*c){c->cur=0x3baa38u;fcnt[(0x3baa38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,X32((u32)R(16)+(u32)(4)));}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3baa64u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3baa64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(17)+(u32)R(4)));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L12:{W(2,X32((u32)R(2)+(u32)(-1)));}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(8),R(2)); if(b){goto L50;}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L15:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L16:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1500))); if(b){goto L35;}goto L18;}
L17:{W(2,X32((u32)R(0)+(u32)(1500)));}
L18:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L19:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L20:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L21:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3baa94u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3baa94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(17)+(u32)R(4)));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3baa9cu);W(4,X32((u32)R(0)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3baa9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(0)+(u32)(12)));}
L25:{W(4,R(2)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3baaa8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B29E0(c);if(e||(u32)R(31)!=0x3baaa8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(5,R(16)+R(0));}
L28:{W(6,X32(L32(c,(u32)R(16)+(u32)(16))));}
L29:{W(5,R(2)+R(0));}
L30:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3baabcu);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3baabcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(7,R(0)+R(0));}
L33:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L56;}goto L35;}
L34:{LQ(c,(u32)R(29)+(u32)(32),16);}
L35:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L36:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L37:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L38:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L39:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3baadcu);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3baadcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(4,X32((u32)R(17)+(u32)R(4)));}
L41:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(3))); if(b){goto L55;}goto L43;}
L42:{W(5,X32((u32)R(0)+(u32)(3)));}
L43:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L44:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L45:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L46:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3baaf8u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3baaf8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(4,X32((u32)R(16)+(u32)R(4)));}
L48:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L56;}goto L50;}
L49:{LQ(c,(u32)R(29)+(u32)(32),16);}
L50:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L51:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L52:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L53:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bab14u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bab14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L55;}
L54:{W(4,X32((u32)R(17)+(u32)R(4)));}
L55:{LQ(c,(u32)R(29)+(u32)(32),16);}
L56:{LQ(c,(u32)R(29)+(u32)(16),17);}
L57:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L58:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L59:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BAB28(c);
RES:switch((u32)R(31)){case 0x3baa64u:goto L11;case 0x3baa74u:goto L15;case 0x3baa80u:goto L18;case 0x3baa94u:goto L23;case 0x3baa9cu:goto L25;case 0x3baaa8u:goto L28;case 0x3baabcu:goto L33;case 0x3baac4u:goto L35;case 0x3baadcu:goto L41;case 0x3baae4u:goto L43;case 0x3baaf8u:goto L48;case 0x3bab00u:goto L50;case 0x3bab14u:goto L55;case 0x3bab28u:return fn_003BAB28(c);}return 9;}
EXPORT int fn_003BAB28(Ctx*c){c->cur=0x3bab28u;fcnt[(0x3bab28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8040))));}
L4:{W(16,X32((u32)R(3)+(u32)(8040)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L18;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bab4cu);; {u32 s=(u32)R(29);int e=fn_003A33E8(c);if(e||(u32)R(31)!=0x3bab4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{if(++c->n>c->lim)return 1;W(31,0x3bab54u);; {u32 s=(u32)R(29);int e=fn_003BB818(c);if(e||(u32)R(31)!=0x3bab54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(5,X32(0x590000u));}
L12:{W(6,X32(0x590000u));}
L13:{W(5,X32((u32)R(5)+(u32)(-3256)));}
L14:{W(6,X32((u32)R(6)+(u32)(-3240)));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bab70u);W(7,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_00502928(c);if(e||(u32)R(31)!=0x3bab70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(7,X32((u32)R(0)+(u32)(2)));}
L18:{W(2,R(16)+R(0));}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{LQ(c,(u32)R(29)+(u32)(16),16);}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
return fn_003BAB88(c);
RES:switch((u32)R(31)){case 0x3bab44u:goto L7;case 0x3bab4cu:goto L9;case 0x3bab54u:goto L11;case 0x3bab70u:goto L18;case 0x3bab84u:goto L23;}return 9;}
EXPORT int fn_003BAB88(Ctx*c){c->cur=0x3bab88u;fcnt[(0x3bab88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{W(17,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),16);}
L4:{W(4,X32(0x5e0000u));}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3babacu);W(4,X32((u32)R(4)+(u32)(5504))); {u32 s=(u32)R(29);int e=fn_003B6318(c);if(e||(u32)R(31)!=0x3babacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(4)+(u32)(5504)));}
L9:{W(4,X32(0x520000u));}
L10:{W(9,X32(0x590000u));}
L11:{W(6,R(17)+R(0));}
L12:{W(8,R(16)+R(0));}
L13:{W(4,X32((u32)R(4)+(u32)(-3344)));}
L14:{W(9,X32((u32)R(9)+(u32)(-3568)));}
L15:{W(5,X32((u32)R(0)+(u32)(368)));}
L16:{W(7,R(0)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3babd4u);W(10,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003A41F8(c);if(e||(u32)R(31)!=0x3babd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(10,X32((u32)R(0)+(u32)(16)));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BABE8(c);
RES:switch((u32)R(31)){case 0x3babacu:goto L9;case 0x3babd4u:goto L19;case 0x3babe8u:return fn_003BABE8(c);}return 9;}
EXPORT int fn_003BABE8(Ctx*c){c->cur=0x3babe8u;fcnt[(0x3babe8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(4,X32(0x5e0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(4,X32((u32)R(4)+(u32)(5504)));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3bac08u);W(17,X32(0x520000u)); {u32 s=(u32)R(29);int e=fn_003B6360(c);if(e||(u32)R(31)!=0x3bac08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(17,X32(0x520000u));}
L8:{W(8,X32(L32(c,(u32)R(17)+(u32)(-3344))));}
L9:{W(5,R(29)+R(0));}
L10:{W(6,R(29)|4ull);}
L11:{W(7,R(29)|8ull);}
L12:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(112)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(116))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bac2cu);W(4,X32((u32)R(8)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bac2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(8)+(u32)R(4)));}
L17:{W(16,X32(L32(c,(u32)R(17)+(u32)(-3344))));}
L18:{W(4,X32((u32)R(0)+(u32)(1)));}
L19:{W(6,R(0)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3bac40u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3368(c);if(e||(u32)R(31)!=0x3bac40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(5,R(16)+R(0));}
L22:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L23:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L24:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L25:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bac54u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bac54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32((u32)R(16)+(u32)R(4)));}
L27:{S32(c,(u32)R(17)+(u32)(-3344),R(0));}
L28:{LQ(c,(u32)R(29)+(u32)(48),16);}
L29:{LQ(c,(u32)R(29)+(u32)(32),17);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L31:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(64)));}
L33:{;}
return fn_003BAC70(c);
RES:switch((u32)R(31)){case 0x3bac08u:goto L8;case 0x3bac2cu:goto L17;case 0x3bac40u:goto L22;case 0x3bac54u:goto L27;case 0x3bac6cu:goto L33;}return 9;}
EXPORT int fn_003BAC70(Ctx*c){c->cur=0x3bac70u;fcnt[(0x3bac70u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,X32(0x5e0000u));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(16,X32((u32)R(16)+(u32)(5504)));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3bac90u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3bac90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(16)+R(0));}
L8:{W(2,X32(0x520000u));}
L9:{W(5,X32(L32(c,(u32)R(2)+(u32)(-3344))));}
L10:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L11:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(104)));}
L12:{W(2,X32(L32(c,(u32)R(3)+(u32)(108))));}
L13:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bacacu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bacacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32((u32)R(5)+(u32)R(4)));}
L15:{W(17,R(2)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bacb8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3bacb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(16)+R(0));}
L18:{W(2,R(17)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BACD0(c);
RES:switch((u32)R(31)){case 0x3bac90u:goto L8;case 0x3bacacu:goto L15;case 0x3bacb8u:goto L18;case 0x3bacd0u:return fn_003BACD0(c);}return 9;}
EXPORT int fn_003BACD0(Ctx*c){c->cur=0x3bacd0u;fcnt[(0x3bacd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),19);}
L3:{W(3,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(96),16);}
L5:{W(19,R(7)+R(0));}
L6:{W(16,R(4)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(80),17);}
L8:{SQ(c,(u32)R(29)+(u32)(64),18);}
L9:{W(3,X32((u32)R(3)+(u32)(-3528)));}
L10:{SQ(c,(u32)R(29)+(u32)(32),20);}
L11:{W(7,X32((u32)R(0)+(u32)(1)));}
L12:{SQ(c,(u32)R(29)+(u32)(16),21);}
L13:{W(2,X32((u32)R(2)+(u32)(-3560)));}
L14:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L15:{W(17,R(6)+R(0));}
L16:{S32(c,(u32)R(16)+(u32)(16),R(9));}
L17:{W(20,R(8)+R(0));}
L18:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L19:{W(4,X32((u32)R(16)+(u32)(308)));}
L20:{S32(c,(u32)R(16)+(u32)(12),R(5));}
L21:{W(18,X32((u32)R(16)+(u32)(36)));}
L22:{S32(c,(u32)R(16)+(u32)(8),R(7));}
L23:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L24:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L25:{S32(c,(u32)R(16)+(u32)(28),R(0));}
L26:{S32(c,(u32)R(16)+(u32)(32),R(19));}
L27:{S32(c,(u32)R(16)+(u32)(296),R(0));}
L28:{S32(c,(u32)R(16)+(u32)(300),R(0));}
L29:{S32(c,(u32)R(16)+(u32)(304),R(0));}
L30:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3bad54u);W(21,X32(L32(c,(u32)R(29)+(u32)(120)))); {u32 s=(u32)R(29);int e=fn_003B8068(c);if(e||(u32)R(31)!=0x3bad54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(21,X32(L32(c,(u32)R(29)+(u32)(120))));}
L33:{W(2,X32((u32)R(0)+(u32)(2048)));}
L34:{S32(c,(u32)R(16)+(u32)(360),R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3bad64u);S32(c,(u32)R(16)+(u32)(364),R(2)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3bad64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{S32(c,(u32)R(16)+(u32)(364),R(2));}
L37:{W(6,X32(0x590000u));}
L38:{W(5,R(16)+R(0));}
L39:{W(6,X32((u32)R(6)+(u32)(-3568)));}
L40:{W(7,R(2)+R(0));}
L41:{W(4,X32((u32)R(0)+(u32)(1)));}
L42:{if(++c->n>c->lim)return 1;W(31,0x3bad80u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3bad80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(8,R(0)+R(0));}
L44:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L45:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L46:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L47:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L48:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bad98u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bad98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(4,X32((u32)R(5)+(u32)R(4)));}
L50:{W(4,R(18)+R(0));}
L51:{W(5,R(17)+R(0));}
L52:{if(++c->n>c->lim)return 1;W(31,0x3bada8u);W(6,X32((u32)R(0)+(u32)(256))); {u32 s=(u32)R(29);int e=fn_003A7818(c);if(e||(u32)R(31)!=0x3bada8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(6,X32((u32)R(0)+(u32)(256)));}
L54:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(12)))); goto L62;}goto L56;}
L55:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L56:{W(4,R(18)+R(0));}
L57:{W(5,R(17)+R(0));}
L58:{if(++c->n>c->lim)return 1;W(31,0x3badc0u);W(6,X32((u32)R(0)+(u32)(256))); {u32 s=(u32)R(29);int e=fn_004F4CC0(c);if(e||(u32)R(31)!=0x3badc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L60;}
L59:{W(6,X32((u32)R(0)+(u32)(256)));}
L60:{S8(c,(u32)R(16)+(u32)(292),R(0));}
L61:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L62:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L63:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(56)));}
L64:{W(2,X32(L32(c,(u32)R(3)+(u32)(60))));}
L65:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3baddcu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3baddcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L67;}
L66:{W(4,X32((u32)R(5)+(u32)R(4)));}
L67:{int b=R(21)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L82;}goto L69;}
L68:{W(2,R(16)+R(0));}
L69:{if(++c->n>c->lim)return 1;W(31,0x3badecu);W(4,X32((u32)R(0)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3badecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L71;}
L70:{W(4,X32((u32)R(0)+(u32)(20)));}
L71:{W(4,R(2)+R(0));}
L72:{W(6,R(20)+R(0));}
L73:{W(7,R(19)+R(0));}
L74:{if(++c->n>c->lim)return 1;W(31,0x3bae00u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B26C0(c);if(e||(u32)R(31)!=0x3bae00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L76;}
L75:{W(5,R(16)+R(0));}
L76:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L77:{W(5,R(2)+R(0));}
L78:{W(6,X32(L32(c,(u32)R(16)+(u32)(16))));}
L79:{if(++c->n>c->lim)return 1;W(31,0x3bae14u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3bae14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L81;}
L80:{W(7,R(0)+R(0));}
L81:{W(2,R(16)+R(0));}
L82:{LQ(c,(u32)R(29)+(u32)(80),17);}
L83:{LQ(c,(u32)R(29)+(u32)(96),16);}
L84:{LQ(c,(u32)R(29)+(u32)(64),18);}
L85:{LQ(c,(u32)R(29)+(u32)(48),19);}
L86:{LQ(c,(u32)R(29)+(u32)(32),20);}
L87:{LQ(c,(u32)R(29)+(u32)(16),21);}
L88:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L89:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L90:{W(29,X32((u32)R(29)+(u32)(112)));}
L91:{;}
return fn_003BAE40(c);
RES:switch((u32)R(31)){case 0x3bad54u:goto L33;case 0x3bad64u:goto L37;case 0x3bad80u:goto L44;case 0x3bad98u:goto L50;case 0x3bada8u:goto L54;case 0x3badb0u:goto L56;case 0x3badc0u:goto L60;case 0x3baddcu:goto L67;case 0x3bade4u:goto L69;case 0x3badecu:goto L71;case 0x3bae00u:goto L76;case 0x3bae14u:goto L81;case 0x3bae3cu:goto L91;}return 9;}
EXPORT int fn_003BAE40(Ctx*c){c->cur=0x3bae40u;fcnt[(0x3bae40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(128),16);}
L3:{W(3,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(112),17);}
L5:{W(16,X32((u32)R(0)+(u32)(1)));}
L6:{SQ(c,(u32)R(29)+(u32)(64),20);}
L7:{W(17,R(4)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(96),18);}
L9:{W(20,R(7)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(80),19);}
L11:{W(3,X32((u32)R(3)+(u32)(-3528)));}
L12:{SQ(c,(u32)R(29)+(u32)(48),21);}
L13:{W(2,X32((u32)R(2)+(u32)(-3560)));}
L14:{SQ(c,(u32)R(29)+(u32)(32),22);}
L15:{W(18,R(6)+R(0));}
L16:{SQ(c,(u32)R(29)+(u32)(16),23);}
L17:{W(22,R(10)+R(0));}
L18:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L19:{W(23,R(9)+R(0));}
L20:{S32(c,(u32)R(17)+(u32)(8),R(16));}
L21:{W(21,R(8)+R(0));}
L22:{S32(c,(u32)R(17)+(u32)(20),R(0));}
L23:{W(4,X32((u32)R(17)+(u32)(308)));}
L24:{S32(c,(u32)R(17)+(u32)(24),R(0));}
L25:{W(19,X32((u32)R(17)+(u32)(36)));}
L26:{S32(c,(u32)R(17)+(u32)(28),R(0));}
L27:{S32(c,(u32)R(17)+(u32)(32),R(20));}
L28:{S32(c,(u32)R(17)+(u32)(296),R(0));}
L29:{S32(c,(u32)R(17)+(u32)(300),R(0));}
L30:{S32(c,(u32)R(17)+(u32)(304),R(0));}
L31:{S32(c,(u32)R(17)+(u32)(16),R(11));}
L32:{S32(c,(u32)R(17)+(u32)(0),R(3));}
L33:{S32(c,(u32)R(17)+(u32)(12),R(5));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3baed0u);S32(c,(u32)R(17)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_003B8068(c);if(e||(u32)R(31)!=0x3baed0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L36:{W(2,X32((u32)R(0)+(u32)(2048)));}
L37:{S32(c,(u32)R(17)+(u32)(360),R(16));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3baee0u);S32(c,(u32)R(17)+(u32)(364),R(2)); {u32 s=(u32)R(29);int e=fn_003A7CB8(c);if(e||(u32)R(31)!=0x3baee0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{S32(c,(u32)R(17)+(u32)(364),R(2));}
L40:{W(6,X32(0x590000u));}
L41:{W(5,R(17)+R(0));}
L42:{W(7,R(2)+R(0));}
L43:{W(6,X32((u32)R(6)+(u32)(-3568)));}
L44:{W(4,X32((u32)R(0)+(u32)(1)));}
L45:{if(++c->n>c->lim)return 1;W(31,0x3baefcu);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00273118(c);if(e||(u32)R(31)!=0x3baefcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(8,R(0)+R(0));}
L47:{W(5,X32(L32(c,(u32)R(17)+(u32)(12))));}
L48:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L49:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L50:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L51:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3baf14u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3baf14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(5)+(u32)R(4)));}
L53:{W(4,R(19)+R(0));}
L54:{W(5,R(18)+R(0));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3baf24u);W(6,X32((u32)R(0)+(u32)(256))); {u32 s=(u32)R(29);int e=fn_003A7818(c);if(e||(u32)R(31)!=0x3baf24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(6,X32((u32)R(0)+(u32)(256)));}
L57:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(17)+(u32)(12)))); goto L65;}goto L59;}
L58:{W(5,X32(L32(c,(u32)R(17)+(u32)(12))));}
L59:{W(4,R(19)+R(0));}
L60:{W(5,R(18)+R(0));}
L61:{if(++c->n>c->lim)return 1;W(31,0x3baf3cu);W(6,X32((u32)R(0)+(u32)(256))); {u32 s=(u32)R(29);int e=fn_004F4CC0(c);if(e||(u32)R(31)!=0x3baf3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L63;}
L62:{W(6,X32((u32)R(0)+(u32)(256)));}
L63:{S8(c,(u32)R(17)+(u32)(292),R(0));}
L64:{W(5,X32(L32(c,(u32)R(17)+(u32)(12))));}
L65:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L66:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(56)));}
L67:{W(2,X32(L32(c,(u32)R(3)+(u32)(60))));}
L68:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3baf58u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3baf58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{W(4,X32((u32)R(5)+(u32)R(4)));}
L70:{if(++c->n>c->lim)return 1;W(31,0x3baf60u);W(4,X32((u32)R(0)+(u32)(28))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3baf60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L72;}
L71:{W(4,X32((u32)R(0)+(u32)(28)));}
L72:{W(9,R(22)+R(0));}
L73:{W(8,R(23)+R(0));}
L74:{W(6,R(21)+R(0));}
L75:{W(7,R(20)+R(0));}
L76:{W(5,R(17)+R(0));}
L77:{if(++c->n>c->lim)return 1;W(31,0x3baf7cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B28C0(c);if(e||(u32)R(31)!=0x3baf7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L79;}
L78:{W(4,R(2)+R(0));}
L79:{W(4,X32(L32(c,(u32)R(17)+(u32)(12))));}
L80:{W(5,R(2)+R(0));}
L81:{W(6,X32(L32(c,(u32)R(17)+(u32)(16))));}
L82:{if(++c->n>c->lim)return 1;W(31,0x3baf90u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3baf90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L84;}
L83:{W(7,R(0)+R(0));}
L84:{W(2,R(17)+R(0));}
L85:{LQ(c,(u32)R(29)+(u32)(128),16);}
L86:{LQ(c,(u32)R(29)+(u32)(112),17);}
L87:{LQ(c,(u32)R(29)+(u32)(96),18);}
L88:{LQ(c,(u32)R(29)+(u32)(80),19);}
L89:{LQ(c,(u32)R(29)+(u32)(64),20);}
L90:{LQ(c,(u32)R(29)+(u32)(48),21);}
L91:{LQ(c,(u32)R(29)+(u32)(32),22);}
L92:{LQ(c,(u32)R(29)+(u32)(16),23);}
L93:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L94:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L95:{W(29,X32((u32)R(29)+(u32)(144)));}
return fn_003BAFC0(c);
RES:switch((u32)R(31)){case 0x3baed0u:goto L36;case 0x3baee0u:goto L40;case 0x3baefcu:goto L47;case 0x3baf14u:goto L53;case 0x3baf24u:goto L57;case 0x3baf2cu:goto L59;case 0x3baf3cu:goto L63;case 0x3baf58u:goto L70;case 0x3baf60u:goto L72;case 0x3baf7cu:goto L79;case 0x3baf90u:goto L84;case 0x3bafc0u:return fn_003BAFC0(c);}return 9;}
EXPORT int fn_003BAFC0(Ctx*c){c->cur=0x3bafc0u;fcnt[(0x3bafc0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(3,X32(0x590000u));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(4)+R(0));}
L8:{W(2,X32((u32)R(2)+(u32)(-3560)));}
L9:{W(3,X32((u32)R(3)+(u32)(-3528)));}
L10:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L11:{S32(c,(u32)R(17)+(u32)(0),R(3));}
L12:{W(5,X32(L32(c,(u32)R(17)+(u32)(12))));}
L13:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L15:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb008u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb008u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(5)+(u32)R(4)));}
L18:{W(4,X32((u32)R(17)+(u32)(308)));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3bb014u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003B80A0(c);if(e||(u32)R(31)!=0x3bb014u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(5,X32((u32)R(0)+(u32)(2)));}
L21:{W(2,X32(0x540000u));}
L22:{W(16,R(16)&1ull);}
L23:{W(2,X32((u32)R(2)+(u32)(-19656)));}
L24:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(0),R(2)); if(b){goto L40;}goto L26;}
L25:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L26:{W(16,X32(0x5e0000u));}
L27:{W(16,X32((u32)R(16)+(u32)(5504)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3bb038u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3bb038u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,R(16)+R(0));}
L30:{W(3,X32(0x520000u));}
L31:{W(5,R(17)+R(0));}
L32:{W(6,X32(L32(c,(u32)R(3)+(u32)(-3344))));}
L33:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L34:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L35:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L36:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb058u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb058u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(4,X32((u32)R(6)+(u32)R(4)));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3bb060u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3bb060u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,R(16)+R(0));}
L40:{LQ(c,(u32)R(29)+(u32)(32),16);}
L41:{LQ(c,(u32)R(29)+(u32)(16),17);}
L42:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L43:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L44:{W(29,X32((u32)R(29)+(u32)(48)));}
L45:{;}
return fn_003BB078(c);
RES:switch((u32)R(31)){case 0x3bb008u:goto L18;case 0x3bb014u:goto L21;case 0x3bb028u:goto L26;case 0x3bb038u:goto L30;case 0x3bb058u:goto L38;case 0x3bb060u:goto L40;case 0x3bb074u:goto L45;}return 9;}
EXPORT int fn_003BB078(Ctx*c){c->cur=0x3bb078u;fcnt[(0x3bb078u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,X32((u32)R(16)+(u32)(4)));}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb0a4u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb0a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(17)+(u32)R(4)));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L12:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L13:{W(2,X32((u32)R(2)+(u32)(1)));}
L14:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L16:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bb0c4u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb0c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(17)+(u32)R(4)));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BB0D8(c);
RES:switch((u32)R(31)){case 0x3bb0a4u:goto L11;case 0x3bb0c4u:goto L19;case 0x3bb0d8u:return fn_003BB0D8(c);}return 9;}
EXPORT int fn_003BB0D8(Ctx*c){c->cur=0x3bb0d8u;fcnt[(0x3bb0d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32(0x5e0000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3bb0ecu);W(4,X32((u32)R(4)+(u32)(5504))); {u32 s=(u32)R(29);int e=fn_003B6380(c);if(e||(u32)R(31)!=0x3bb0ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(4,X32((u32)R(4)+(u32)(5504)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BB0F8(c);
RES:switch((u32)R(31)){case 0x3bb0ecu:goto L5;case 0x3bb0f8u:return fn_003BB0F8(c);}return 9;}
EXPORT int fn_003BB0F8(Ctx*c){c->cur=0x3bb0f8u;fcnt[(0x3bb0f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32(0x5e0000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3bb10cu);W(4,X32((u32)R(4)+(u32)(5504))); {u32 s=(u32)R(29);int e=fn_003B63E0(c);if(e||(u32)R(31)!=0x3bb10cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(4,X32((u32)R(4)+(u32)(5504)));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BB118(c);
RES:switch((u32)R(31)){case 0x3bb10cu:goto L5;case 0x3bb118u:return fn_003BB118(c);}return 9;}
EXPORT int fn_003BB118(Ctx*c){c->cur=0x3bb118u;fcnt[(0x3bb118u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3bb130u);W(4,X32((u32)R(0)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3bb130u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,X32((u32)R(0)+(u32)(12)));}
L6:{W(5,R(16)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bb13cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B2AC8(c);if(e||(u32)R(31)!=0x3bb13cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(6,X32(L32(c,(u32)R(16)+(u32)(16))));}
L10:{W(5,R(2)+R(0));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3bb150u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3bb150u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(7,R(0)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BB160(c);
RES:switch((u32)R(31)){case 0x3bb130u:goto L6;case 0x3bb13cu:goto L9;case 0x3bb150u:goto L14;case 0x3bb160u:return fn_003BB160(c);}return 9;}
EXPORT int fn_003BB160(Ctx*c){c->cur=0x3bb160u;fcnt[(0x3bb160u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{W(17,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(64),16);}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(16,R(7)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),19);}
L7:{W(18,R(5)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(19,R(6)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3bb190u);W(4,X32((u32)R(0)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3bb190u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(0)+(u32)(24)));}
L12:{W(8,R(16)+R(0));}
L13:{W(6,R(18)+R(0));}
L14:{W(7,R(19)+R(0));}
L15:{W(5,R(17)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bb1a8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B2C50(c);if(e||(u32)R(31)!=0x3bb1a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(2)+R(0));}
L18:{W(6,X32(L32(c,(u32)R(17)+(u32)(16))));}
L19:{W(5,R(2)+R(0));}
L20:{W(4,X32(L32(c,(u32)R(17)+(u32)(12))));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3bb1bcu);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3bb1bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(7,R(0)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(64),16);}
L24:{LQ(c,(u32)R(29)+(u32)(48),17);}
L25:{LQ(c,(u32)R(29)+(u32)(32),18);}
L26:{LQ(c,(u32)R(29)+(u32)(16),19);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003BB1D8(c);
RES:switch((u32)R(31)){case 0x3bb190u:goto L12;case 0x3bb1a8u:goto L18;case 0x3bb1bcu:goto L23;case 0x3bb1d8u:return fn_003BB1D8(c);}return 9;}
EXPORT int fn_003BB1D8(Ctx*c){c->cur=0x3bb1d8u;fcnt[(0x3bb1d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{W(17,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(64),16);}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(16,R(7)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),19);}
L7:{W(18,R(5)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(19,R(6)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3bb208u);W(4,X32((u32)R(0)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3bb208u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(0)+(u32)(24)));}
L12:{W(8,R(16)+R(0));}
L13:{W(6,R(18)+R(0));}
L14:{W(7,R(19)+R(0));}
L15:{W(5,R(17)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bb220u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B2D60(c);if(e||(u32)R(31)!=0x3bb220u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(2)+R(0));}
L18:{W(6,X32(L32(c,(u32)R(17)+(u32)(16))));}
L19:{W(5,R(2)+R(0));}
L20:{W(4,X32(L32(c,(u32)R(17)+(u32)(12))));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3bb234u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3bb234u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(7,R(0)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(64),16);}
L24:{LQ(c,(u32)R(29)+(u32)(48),17);}
L25:{LQ(c,(u32)R(29)+(u32)(32),18);}
L26:{LQ(c,(u32)R(29)+(u32)(16),19);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003BB250(c);
RES:switch((u32)R(31)){case 0x3bb208u:goto L12;case 0x3bb220u:goto L18;case 0x3bb234u:goto L23;case 0x3bb250u:return fn_003BB250(c);}return 9;}
EXPORT int fn_003BB250(Ctx*c){c->cur=0x3bb250u;fcnt[(0x3bb250u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3bb270u);W(4,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3bb270u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(16)));}
L8:{W(6,R(17)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3bb280u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B2E70(c);if(e||(u32)R(31)!=0x3bb280u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(6,X32(L32(c,(u32)R(16)+(u32)(16))));}
L13:{W(5,R(2)+R(0));}
L14:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3bb294u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3bb294u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(7,R(0)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BB2A8(c);
RES:switch((u32)R(31)){case 0x3bb270u:goto L8;case 0x3bb280u:goto L12;case 0x3bb294u:goto L17;case 0x3bb2a8u:return fn_003BB2A8(c);}return 9;}
EXPORT int fn_003BB2A8(Ctx*c){c->cur=0x3bb2a8u;fcnt[(0x3bb2a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3bb2c8u);W(4,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3bb2c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(16)));}
L8:{W(6,R(17)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3bb2d8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B2FD0(c);if(e||(u32)R(31)!=0x3bb2d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(6,X32(L32(c,(u32)R(16)+(u32)(16))));}
L13:{W(5,R(2)+R(0));}
L14:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3bb2ecu);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3bb2ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(7,R(0)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BB300(c);
RES:switch((u32)R(31)){case 0x3bb2c8u:goto L8;case 0x3bb2d8u:goto L12;case 0x3bb2ecu:goto L17;case 0x3bb300u:return fn_003BB300(c);}return 9;}
EXPORT int fn_003BB300(Ctx*c){c->cur=0x3bb300u;fcnt[(0x3bb300u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3bb320u);W(4,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3bb320u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(16)));}
L8:{W(6,R(17)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3bb330u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B3138(c);if(e||(u32)R(31)!=0x3bb330u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(6,X32(L32(c,(u32)R(16)+(u32)(16))));}
L13:{W(5,R(2)+R(0));}
L14:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3bb344u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3bb344u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(7,R(0)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BB358(c);
RES:switch((u32)R(31)){case 0x3bb320u:goto L8;case 0x3bb330u:goto L12;case 0x3bb344u:goto L17;case 0x3bb358u:return fn_003BB358(c);}return 9;}
EXPORT int fn_003BB358(Ctx*c){c->cur=0x3bb358u;fcnt[(0x3bb358u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L5:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L6:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb37cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb37cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(16)+(u32)R(4)));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(176)));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(180))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb390u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb390u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)R(4)));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BB3A0(c);
RES:switch((u32)R(31)){case 0x3bb37cu:goto L9;case 0x3bb390u:goto L14;case 0x3bb3a0u:return fn_003BB3A0(c);}return 9;}
EXPORT int fn_003BB3A0(Ctx*c){c->cur=0x3bb3a0u;fcnt[(0x3bb3a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L5:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L6:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb3c4u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb3c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(16)+(u32)R(4)));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(176)));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(180))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb3d8u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb3d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)R(4)));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BB3E8(c);
RES:switch((u32)R(31)){case 0x3bb3c4u:goto L9;case 0x3bb3d8u:goto L14;case 0x3bb3e8u:return fn_003BB3E8(c);}return 9;}
EXPORT int fn_003BB3E8(Ctx*c){c->cur=0x3bb3e8u;fcnt[(0x3bb3e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L5:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(48)));}
L6:{W(3,X32(L32(c,(u32)R(2)+(u32)(52))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb40cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb40cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(16)+(u32)R(4)));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(176)));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(180))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb420u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb420u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)R(4)));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BB430(c);
RES:switch((u32)R(31)){case 0x3bb40cu:goto L9;case 0x3bb420u:goto L14;case 0x3bb430u:return fn_003BB430(c);}return 9;}
EXPORT int fn_003BB430(Ctx*c){c->cur=0x3bb430u;fcnt[(0x3bb430u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L5:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(56)));}
L6:{W(3,X32(L32(c,(u32)R(2)+(u32)(60))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb454u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb454u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(16)+(u32)R(4)));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(176)));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(180))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb468u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb468u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)R(4)));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BB478(c);
RES:switch((u32)R(31)){case 0x3bb454u:goto L9;case 0x3bb468u:goto L14;case 0x3bb478u:return fn_003BB478(c);}return 9;}
EXPORT int fn_003BB478(Ctx*c){c->cur=0x3bb478u;fcnt[(0x3bb478u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L5:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(64)));}
L6:{W(3,X32(L32(c,(u32)R(2)+(u32)(68))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb49cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb49cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(16)+(u32)R(4)));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(176)));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(180))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb4b0u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb4b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)R(4)));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BB4C0(c);
RES:switch((u32)R(31)){case 0x3bb49cu:goto L9;case 0x3bb4b0u:goto L14;case 0x3bb4c0u:return fn_003BB4C0(c);}return 9;}
EXPORT int fn_003BB4C0(Ctx*c){c->cur=0x3bb4c0u;fcnt[(0x3bb4c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L5:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(72)));}
L6:{W(3,X32(L32(c,(u32)R(2)+(u32)(76))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb4e4u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb4e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(16)+(u32)R(4)));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(176)));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(180))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb4f8u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb4f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)R(4)));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BB508(c);
RES:switch((u32)R(31)){case 0x3bb4e4u:goto L9;case 0x3bb4f8u:goto L14;case 0x3bb508u:return fn_003BB508(c);}return 9;}
EXPORT int fn_003BB508(Ctx*c){c->cur=0x3bb508u;fcnt[(0x3bb508u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(304))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(304))));}
return fn_003BB510(c);
}
EXPORT int fn_003BB510(Ctx*c){c->cur=0x3bb510u;fcnt[(0x3bb510u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3bb528u);W(4,X32((u32)R(0)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3bb528u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,X32((u32)R(0)+(u32)(12)));}
L6:{W(5,R(16)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bb534u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B32A0(c);if(e||(u32)R(31)!=0x3bb534u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(6,X32(L32(c,(u32)R(16)+(u32)(16))));}
L10:{W(5,R(2)+R(0));}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3bb548u);W(7,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3bb548u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(7,X32((u32)R(0)+(u32)(1)));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BB558(c);
RES:switch((u32)R(31)){case 0x3bb528u:goto L6;case 0x3bb534u:goto L9;case 0x3bb548u:goto L14;case 0x3bb558u:return fn_003BB558(c);}return 9;}
EXPORT int fn_003BB558(Ctx*c){c->cur=0x3bb558u;fcnt[(0x3bb558u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),19);}
L5:{W(18,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(64),16);}
L7:{W(19,R(5)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3bb584u);W(4,X32((u32)R(0)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3bb584u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(0)+(u32)(24)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3bb58cu);W(16,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B5F68(c);if(e||(u32)R(31)!=0x3bb58cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(16,R(2)+R(0));}
L13:{W(8,R(18)+R(0));}
L14:{W(4,R(16)+R(0));}
L15:{W(7,R(19)+R(0));}
L16:{W(6,R(17)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3bb5a4u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003AFE38(c);if(e||(u32)R(31)!=0x3bb5a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,R(2)+R(0));}
L19:{W(6,X32(L32(c,(u32)R(17)+(u32)(16))));}
L20:{W(5,R(2)+R(0));}
L21:{W(4,X32(L32(c,(u32)R(17)+(u32)(12))));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3bb5b8u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3bb5b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(7,R(0)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(64),16);}
L25:{LQ(c,(u32)R(29)+(u32)(48),17);}
L26:{LQ(c,(u32)R(29)+(u32)(32),18);}
L27:{LQ(c,(u32)R(29)+(u32)(16),19);}
L28:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L29:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L30:{W(29,X32((u32)R(29)+(u32)(80)));}
L31:{;}
return fn_003BB5D8(c);
RES:switch((u32)R(31)){case 0x3bb584u:goto L11;case 0x3bb58cu:goto L13;case 0x3bb5a4u:goto L19;case 0x3bb5b8u:goto L24;case 0x3bb5d4u:goto L31;}return 9;}
EXPORT int fn_003BB5D8(Ctx*c){c->cur=0x3bb5d8u;fcnt[(0x3bb5d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3bb5f8u);W(4,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003B2198(c);if(e||(u32)R(31)!=0x3bb5f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(16)));}
L8:{W(6,X32(L32(c,(u32)R(16)+(u32)(12))));}
L9:{W(5,R(17)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3bb608u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003B2278(c);if(e||(u32)R(31)!=0x3bb608u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(6,X32(L32(c,(u32)R(16)+(u32)(16))));}
L13:{W(5,R(2)+R(0));}
L14:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3bb61cu);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B9E40(c);if(e||(u32)R(31)!=0x3bb61cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(7,R(0)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BB630(c);
RES:switch((u32)R(31)){case 0x3bb5f8u:goto L8;case 0x3bb608u:goto L12;case 0x3bb61cu:goto L17;case 0x3bb630u:return fn_003BB630(c);}return 9;}
EXPORT int fn_003BB630(Ctx*c){c->cur=0x3bb630u;fcnt[(0x3bb630u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(18,X32((u32)R(17)+(u32)(4)));}
L7:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb660u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb660u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(18)+(u32)R(4)));}
L12:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L13:{W(16,X32(L32(c,(u32)R(17)+(u32)(24))));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L15:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L16:{W(16,R(16)<(u64)(s64)(1));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb67cu);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb67cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(18)+(u32)R(4)));}
L19:{W(2,R(16)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(48),16);}
L22:{LQ(c,(u32)R(29)+(u32)(16),18);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003BB698(c);
RES:switch((u32)R(31)){case 0x3bb660u:goto L12;case 0x3bb67cu:goto L19;case 0x3bb698u:return fn_003BB698(c);}return 9;}
EXPORT int fn_003BB698(Ctx*c){c->cur=0x3bb698u;fcnt[(0x3bb698u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,R(4)+R(0)); if(b){goto L14;}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{;}
L6:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L7:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb6c8u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb6c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(5)+(u32)R(4)));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3bb6d0u);W(4,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B5C80(c);if(e||(u32)R(31)!=0x3bb6d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(0)+R(0));}
L14:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(168)));}
L16:{W(2,X32(L32(c,(u32)R(3)+(u32)(172))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bb6e4u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb6e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(16)+(u32)R(4)));}
L19:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L6;}goto L21;}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{LQ(c,(u32)R(29)+(u32)(16),16);}
L22:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BB6F8(c);
RES:switch((u32)R(31)){case 0x3bb6acu:goto L5;case 0x3bb6c8u:goto L12;case 0x3bb6d0u:goto L14;case 0x3bb6e4u:goto L19;case 0x3bb6ecu:goto L21;case 0x3bb6f8u:return fn_003BB6F8(c);}return 9;}
EXPORT int fn_003BB6F8(Ctx*c){c->cur=0x3bb6f8u;fcnt[(0x3bb6f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(18,X32((u32)R(16)+(u32)(4)));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb728u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb728u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(18)+(u32)R(4)));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L13:{W(17,X32(L32(c,(u32)R(16)+(u32)(20))));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L15:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bb740u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb740u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(18)+(u32)R(4)));}
L18:{W(2,R(17)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(32),17);}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003BB760(c);
RES:switch((u32)R(31)){case 0x3bb728u:goto L12;case 0x3bb740u:goto L18;case 0x3bb75cu:goto L25;}return 9;}
EXPORT int fn_003BB760(Ctx*c){c->cur=0x3bb760u;fcnt[(0x3bb760u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));}
return fn_003BB768(c);
}
EXPORT int fn_003BB768(Ctx*c){c->cur=0x3bb768u;fcnt[(0x3bb768u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L5:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L6:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(56)));}
L7:{W(2,X32(L32(c,(u32)R(3)+(u32)(60))));}
L8:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bb790u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb790u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32((u32)R(5)+(u32)R(4)));}
L10:{W(2,R(2)&128ull);}
L11:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L14;}goto L13;}
L12:{W(2,R(0)+R(0));}
L13:{W(2,X32((u32)R(16)+(u32)(36)));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BB7B0(c);
RES:switch((u32)R(31)){case 0x3bb790u:goto L10;case 0x3bb79cu:goto L13;case 0x3bb7b0u:return fn_003BB7B0(c);}return 9;}
EXPORT int fn_003BB7B0(Ctx*c){c->cur=0x3bb7b0u;fcnt[(0x3bb7b0u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(36)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(36)));}
return fn_003BB7B8(c);
}
EXPORT int fn_003BB7B8(Ctx*c){c->cur=0x3bb7b8u;fcnt[(0x3bb7b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(5,X32(L32(c,(u32)R(4)+(u32)(12))));}
L3:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L4:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(40)));}
L5:{W(2,X32(L32(c,(u32)R(3)+(u32)(44))));}
L6:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bb7d8u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bb7d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(5)+(u32)R(4)));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
return fn_003BB7E8(c);
RES:switch((u32)R(31)){case 0x3bb7d8u:goto L8;case 0x3bb7e4u:goto L11;}return 9;}
EXPORT int fn_003BB7E8(Ctx*c){c->cur=0x3bb7e8u;fcnt[(0x3bb7e8u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_003BB7F0(c);
}
EXPORT int fn_003BB7F0(Ctx*c){c->cur=0x3bb7f0u;fcnt[(0x3bb7f0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(16))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(16))));}
return fn_003BB7F8(c);
}
EXPORT int fn_003BB7F8(Ctx*c){c->cur=0x3bb7f8u;fcnt[(0x3bb7f8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(360))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(360))));}
return fn_003BB800(c);
}
EXPORT int fn_003BB800(Ctx*c){c->cur=0x3bb800u;fcnt[(0x3bb800u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(364))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(364))));}
return fn_003BB808(c);
}
EXPORT int fn_003BB808(Ctx*c){c->cur=0x3bb808u;fcnt[(0x3bb808u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(296),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(296),R(5));}
return fn_003BB810(c);
}
EXPORT int fn_003BB810(Ctx*c){c->cur=0x3bb810u;fcnt[(0x3bb810u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(356))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(356))));}
return fn_003BB818(c);
}
EXPORT int fn_003BB818(Ctx*c){c->cur=0x3bb818u;fcnt[(0x3bb818u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,X32((u32)R(2)+(u32)(8056)));}
L5:{W(3,X32(L32(c,(u32)R(2)+(u32)(8056))));}
L6:{W(18,R(2)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(48),16);}
L8:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L23;}goto L10;}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(3,X32(0x5c0000u));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(-20712))));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(3)+(u32)(-20712))); if(b){goto L18;}goto L14;}
L13:{W(16,X32((u32)R(3)+(u32)(-20712)));}
L14:{W(5,X32(0x590000u));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bb860u);W(5,X32((u32)R(5)+(u32)(-3184))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3bb860u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(5)+(u32)(-3184)));}
L18:{W(5,X32(0x590000u));}
L19:{W(4,R(17)+R(0));}
L20:{W(5,X32((u32)R(5)+(u32)(-3160)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3bb874u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3bb874u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(6,R(16)+R(0));}
L23:{W(2,X32((u32)R(18)+(u32)(8056)));}
L24:{LQ(c,(u32)R(29)+(u32)(48),16);}
L25:{LQ(c,(u32)R(29)+(u32)(32),17);}
L26:{LQ(c,(u32)R(29)+(u32)(16),18);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003BB890(c);
RES:switch((u32)R(31)){case 0x3bb840u:goto L10;case 0x3bb850u:goto L14;case 0x3bb860u:goto L18;case 0x3bb874u:goto L23;case 0x3bb890u:return fn_003BB890(c);}return 9;}
EXPORT int fn_003BB890(Ctx*c){c->cur=0x3bb890u;fcnt[(0x3bb890u-0x100000u)>>2]++;
L0:{int b=R(7)!=R(8);if(++c->n>c->lim)return 1;W(9,R(0)+R(0)); if(b){goto L156;}goto L2;}
L1:{W(9,R(0)+R(0));}
L2:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L224;}goto L4;}
L3:{;}
L4:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L5:{;}
L6:{W(2,R(3)<(u64)(s64)(16));}
L7:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(1))); if(b){goto L65;}goto L9;}
L8:{W(4,X32((u32)R(4)+(u32)(1)));}
L9:{W(5,R(3)&15ull);}
L10:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;W(10,X32((u32)R(3)>>4)); if(b){goto L26;}goto L12;}
L11:{W(10,X32((u32)R(3)>>4));}
L12:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(15))); if(b){goto L24;}goto L15;}
L14:{W(5,X32((u32)R(0)+(u32)(15)));}
L15:{;}
L16:{W(4,X32((u32)R(4)+(u32)(1)));}
L17:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L18:{;}
L19:{;}
L20:{;}
L21:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(255))); if(b){goto L16;}goto L23;}
L22:{W(5,X32((u32)R(5)+(u32)(255)));}
L23:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L24:{W(4,X32((u32)R(4)+(u32)(1)));}
L25:{W(5,X32((u32)R(5)+(u32)R(2)));}
L26:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L27:{W(8,X32((s32)R(5)>>2));}
L28:{W(3,X32((u32)R(8)<<2));}
L29:{W(4,X32((u32)R(4)+(u32)(1)));}
L30:{W(2,X32((u32)R(2)<<4));}
L31:{W(5,X32((u32)R(5)-(u32)R(3)));}
L32:{W(2,R(10)|R(2));}
L33:{W(3,X32((u32)R(6)-(u32)R(2)));}
L34:{W(2,L8(c,(u32)R(3)+(u32)(0)));}
L35:{W(9,X32((u32)R(9)+(u32)(4)));}
L36:{W(3,X32((u32)R(3)+(u32)(1)));}
L37:{W(8,X32((u32)R(8)+(u32)(-1)));}
L38:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L39:{W(6,X32((u32)R(6)+(u32)(1)));}
L40:{W(2,L8(c,(u32)R(3)+(u32)(0)));}
L41:{W(3,X32((u32)R(3)+(u32)(1)));}
L42:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L43:{W(6,X32((u32)R(6)+(u32)(1)));}
L44:{W(2,L8(c,(u32)R(3)+(u32)(0)));}
L45:{W(3,X32((u32)R(3)+(u32)(1)));}
L46:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L47:{W(6,X32((u32)R(6)+(u32)(1)));}
L48:{W(2,L8(c,(u32)R(3)+(u32)(0)));}
L49:{W(3,X32((u32)R(3)+(u32)(1)));}
L50:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L51:{int b=R(8)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(1))); if(b){goto L34;}goto L53;}
L52:{W(6,X32((u32)R(6)+(u32)(1)));}
L53:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,R(9)<R(7)); if(b){goto L152;}goto L55;}
L54:{W(2,R(9)<R(7));}
L55:{;}
L56:{W(2,L8(c,(u32)R(3)+(u32)(0)));}
L57:{W(9,X32((u32)R(9)+(u32)(1)));}
L58:{W(3,X32((u32)R(3)+(u32)(1)));}
L59:{W(5,X32((u32)R(5)+(u32)(-1)));}
L60:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L61:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(1))); if(b){goto L56;}goto L63;}
L62:{W(6,X32((u32)R(6)+(u32)(1)));}
L63:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(9)<R(7)); if(b){goto L152;}goto L65;}
L64:{W(2,R(9)<R(7));}
L65:{W(5,R(3)+R(0));}
L66:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,L8(c,(u32)R(4)+(u32)(0))); goto L145;}goto L68;}
L67:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L68:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L69:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(9)+(u32)(15))); if(b){goto L79;}goto L71;}
L70:{W(8,X32((u32)R(9)+(u32)(15)));}
L71:{;}
L72:{W(4,X32((u32)R(4)+(u32)(1)));}
L73:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L74:{;}
L75:{;}
L76:{;}
L77:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(255))); if(b){goto L72;}goto L79;}
L78:{W(5,X32((u32)R(5)+(u32)(255)));}
L79:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L80:{W(9,R(8)+R(0));}
L81:{W(4,X32((u32)R(4)+(u32)(1)));}
L82:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L83:{W(5,X32((u32)R(5)+(u32)R(3)));}
L84:{W(4,X32((u32)R(4)+(u32)(1)));}
L85:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L86:{W(6,X32((u32)R(6)+(u32)(1)));}
L87:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L88:{W(4,X32((u32)R(4)+(u32)(1)));}
L89:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L90:{W(6,X32((u32)R(6)+(u32)(1)));}
L91:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L92:{W(4,X32((u32)R(4)+(u32)(1)));}
L93:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L94:{W(6,X32((u32)R(6)+(u32)(1)));}
L95:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L96:{W(4,X32((u32)R(4)+(u32)(1)));}
L97:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L98:{W(6,X32((u32)R(6)+(u32)(1)));}
L99:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L100:{W(4,X32((u32)R(4)+(u32)(1)));}
L101:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L102:{W(6,X32((u32)R(6)+(u32)(1)));}
L103:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L104:{W(4,X32((u32)R(4)+(u32)(1)));}
L105:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L106:{W(6,X32((u32)R(6)+(u32)(1)));}
L107:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L108:{W(4,X32((u32)R(4)+(u32)(1)));}
L109:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L110:{W(6,X32((u32)R(6)+(u32)(1)));}
L111:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L112:{W(4,X32((u32)R(4)+(u32)(1)));}
L113:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L114:{W(6,X32((u32)R(6)+(u32)(1)));}
L115:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L116:{W(4,X32((u32)R(4)+(u32)(1)));}
L117:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L118:{W(6,X32((u32)R(6)+(u32)(1)));}
L119:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L120:{W(4,X32((u32)R(4)+(u32)(1)));}
L121:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L122:{W(6,X32((u32)R(6)+(u32)(1)));}
L123:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L124:{W(4,X32((u32)R(4)+(u32)(1)));}
L125:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L126:{W(6,X32((u32)R(6)+(u32)(1)));}
L127:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L128:{W(4,X32((u32)R(4)+(u32)(1)));}
L129:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L130:{W(6,X32((u32)R(6)+(u32)(1)));}
L131:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L132:{W(4,X32((u32)R(4)+(u32)(1)));}
L133:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L134:{W(6,X32((u32)R(6)+(u32)(1)));}
L135:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L136:{W(4,X32((u32)R(4)+(u32)(1)));}
L137:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L138:{W(6,X32((u32)R(6)+(u32)(1)));}
L139:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L140:{W(4,X32((u32)R(4)+(u32)(1)));}
L141:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L142:{W(6,X32((u32)R(6)+(u32)(1)));}
L143:{;}
L144:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L145:{W(9,X32((u32)R(9)+(u32)(1)));}
L146:{W(4,X32((u32)R(4)+(u32)(1)));}
L147:{W(5,X32((u32)R(5)+(u32)(-1)));}
L148:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L149:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(1))); if(b){goto L144;}goto L151;}
L150:{W(6,X32((u32)R(6)+(u32)(1)));}
L151:{W(2,R(9)<R(7));}
L152:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,L8(c,(u32)R(4)+(u32)(0))); goto L6;}goto L154;}
L153:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L154:{;return 0;}
L155:{;}
L156:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L224;}goto L158;}
L157:{;}
L158:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L159:{;}
L160:{W(2,R(3)<(u64)(s64)(16));}
L161:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(1))); if(b){goto L197;}goto L163;}
L162:{W(4,X32((u32)R(4)+(u32)(1)));}
L163:{W(10,X32((u32)R(3)>>4));}
L164:{W(5,R(3)&15ull);}
L165:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(7)-(u32)R(9))); if(b){goto L180;}goto L167;}
L166:{W(8,X32((u32)R(7)-(u32)R(9)));}
L167:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L168:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(15))); if(b){goto L178;}goto L170;}
L169:{W(5,X32((u32)R(0)+(u32)(15)));}
L170:{W(4,X32((u32)R(4)+(u32)(1)));}
L171:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L172:{;}
L173:{;}
L174:{;}
L175:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(255))); if(b){goto L170;}goto L177;}
L176:{W(5,X32((u32)R(5)+(u32)(255)));}
L177:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L178:{W(4,X32((u32)R(4)+(u32)(1)));}
L179:{W(5,X32((u32)R(5)+(u32)R(2)));}
L180:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L181:{W(2,(s64)R(8)<(s64)R(5));}
L182:{if(R(2)!=0){W(5,R(8));}}
L183:{W(4,X32((u32)R(4)+(u32)(1)));}
L184:{W(3,X32((u32)R(3)<<4));}
L185:{W(3,R(10)|R(3));}
L186:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(6)-(u32)R(3))); if(b){goto L221;}goto L188;}
L187:{W(3,X32((u32)R(6)-(u32)R(3)));}
L188:{W(2,L8(c,(u32)R(3)+(u32)(0)));}
L189:{W(9,X32((u32)R(9)+(u32)(1)));}
L190:{W(3,X32((u32)R(3)+(u32)(1)));}
L191:{W(5,X32((u32)R(5)+(u32)(-1)));}
L192:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L193:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(1))); if(b){goto L188;}goto L195;}
L194:{W(6,X32((u32)R(6)+(u32)(1)));}
L195:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(9)<R(7)); if(b){goto L222;}goto L197;}
L196:{W(2,R(9)<R(7));}
L197:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(7)-(u32)R(9))); if(b){goto L212;}goto L199;}
L198:{W(8,X32((u32)R(7)-(u32)R(9)));}
L199:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L200:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(0)+(u32)(15))); if(b){goto L210;}goto L202;}
L201:{W(3,X32((u32)R(0)+(u32)(15)));}
L202:{W(4,X32((u32)R(4)+(u32)(1)));}
L203:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L204:{;}
L205:{;}
L206:{;}
L207:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(255))); if(b){goto L202;}goto L209;}
L208:{W(3,X32((u32)R(3)+(u32)(255)));}
L209:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L210:{W(4,X32((u32)R(4)+(u32)(1)));}
L211:{W(3,X32((u32)R(3)+(u32)R(2)));}
L212:{W(2,(s64)R(8)<(s64)R(3));}
L213:{if(R(2)!=0){W(3,R(8));}}
L214:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L215:{W(9,X32((u32)R(9)+(u32)(1)));}
L216:{W(4,X32((u32)R(4)+(u32)(1)));}
L217:{W(3,X32((u32)R(3)+(u32)(-1)));}
L218:{S8(c,(u32)R(6)+(u32)(0),R(2));}
L219:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(1))); if(b){goto L214;}goto L221;}
L220:{W(6,X32((u32)R(6)+(u32)(1)));}
L221:{W(2,R(9)<R(7));}
L222:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,L8(c,(u32)R(4)+(u32)(0))); goto L160;}goto L224;}
L223:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L224:{;return 0;}
L225:{;}
L226:{W(29,X32((u32)R(29)+(u32)(176)));}
L227:{;}
L228:{W(2,X32((u32)R(2)+(u32)(8)));}
L229:{;}
L230:{S32(c,(u32)R(3)+(u32)(4),R(7));}
L231:{;}
L232:{W(29,X32((u32)R(29)+(u32)(48)));}
L233:{;}
return fn_003BBC38(c);
}
EXPORT int fn_003BBC38(Ctx*c){c->cur=0x3bbc38u;fcnt[(0x3bbc38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(0)));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,L8(c,(u32)R(17)+(u32)(0))); if(b){goto L92;}goto L10;}
L9:{W(3,L8(c,(u32)R(17)+(u32)(0)));}
L10:{W(2,X32(0x5c0000u));}
L11:{W(18,X32((u32)R(2)+(u32)(-28687)));}
L12:{W(2,X32((u32)R(3)<<24));}
L13:{W(7,X32((s32)R(2)>>24));}
L14:{W(3,X32((u32)R(7)+(u32)R(18)));}
L15:{W(2,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(0)));}
L16:{W(2,R(2)&151ull);}
L17:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(32)))); goto L59;}goto L19;}
L18:{W(5,X32(L32(c,(u32)R(16)+(u32)(32))));}
L19:{W(2,X32((u32)R(0)+(u32)(10)));}
L20:{int b=R(7)==R(2);if(++c->n>c->lim)return 1;W(2,(s64)R(7)<11); if(b){goto L44;}goto L22;}
L21:{W(2,(s64)R(7)<11);}
L22:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(8))); if(b){goto L30;}goto L24;}
L23:{W(2,X32((u32)R(0)+(u32)(8)));}
L24:{int b=R(7)==R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(9))); if(b){goto L37;}goto L26;}
L25:{W(2,X32((u32)R(0)+(u32)(9)));}
L26:{int b=R(7)==R(2);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(32)))); goto L42;}goto L28;}
L27:{W(2,X32(L32(c,(u32)R(16)+(u32)(32))));}
L28:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(16)+(u32)(32)))); if(b){goto L59;}goto L30;}
L29:{W(5,X32(L32(c,(u32)R(16)+(u32)(32))));}
L30:{W(2,X32((u32)R(0)+(u32)(13)));}
L31:{int b=R(7)==R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(127))); if(b){goto L44;}goto L33;}
L32:{W(2,X32((u32)R(0)+(u32)(127)));}
L33:{int b=R(7)==R(2);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(32)))); goto L49;}goto L35;}
L34:{W(2,X32(L32(c,(u32)R(16)+(u32)(32))));}
L35:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(16)+(u32)(32)))); if(b){goto L59;}goto L37;}
L36:{W(5,X32(L32(c,(u32)R(16)+(u32)(32))));}
L37:{W(2,X32(L32(c,(u32)R(16)+(u32)(32))));}
L38:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(-1))); if(b){goto L65;}goto L40;}
L39:{W(2,X32((u32)R(2)+(u32)(-1)));}
L40:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(32),R(2)); if(b){goto L65;}goto L42;}
L41:{S32(c,(u32)R(16)+(u32)(32),R(2));}
L42:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L64;}goto L44;}
L43:{W(2,X32((u32)R(2)+(u32)(4)));}
L44:{W(2,X32(L32(c,(u32)R(16)+(u32)(36))));}
L45:{S32(c,(u32)R(16)+(u32)(32),R(0));}
L46:{W(2,X32((u32)R(2)+(u32)(1)));}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(36),R(2)); if(b){goto L65;}goto L49;}
L48:{S32(c,(u32)R(16)+(u32)(36),R(2));}
L49:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(-1))); if(b){goto L65;}goto L51;}
L50:{W(2,X32((u32)R(2)+(u32)(-1)));}
L51:{W(6,X32(L32(c,(u32)R(16)+(u32)(36))));}
L52:{W(5,R(2)+R(0));}
L53:{S32(c,(u32)R(16)+(u32)(32),R(2));}
L54:{W(4,R(16)+R(0));}
L55:{if(++c->n>c->lim)return 1;W(31,0x3bbd1cu);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC1B8(c);if(e||(u32)R(31)!=0x3bbd1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(7,R(0)+R(0));}
L57:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(16)+(u32)(32)))); if(b){goto L66;}goto L59;}
L58:{W(6,X32(L32(c,(u32)R(16)+(u32)(32))));}
L59:{W(4,R(16)+R(0));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3bbd30u);W(6,X32(L32(c,(u32)R(16)+(u32)(36)))); {u32 s=(u32)R(29);int e=fn_003BC1B8(c);if(e||(u32)R(31)!=0x3bbd30u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{W(6,X32(L32(c,(u32)R(16)+(u32)(36))));}
L62:{W(2,X32(L32(c,(u32)R(16)+(u32)(32))));}
L63:{W(2,X32((u32)R(2)+(u32)(1)));}
L64:{S32(c,(u32)R(16)+(u32)(32),R(2));}
L65:{W(6,X32(L32(c,(u32)R(16)+(u32)(32))));}
L66:{W(5,X32(L32(c,(u32)R(16)+(u32)(40))));}
L67:{W(2,(s64)R(6)<(s64)R(5));}
L68:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)+(u32)(1))); if(b){goto L84;}goto L70;}
L69:{W(17,X32((u32)R(17)+(u32)(1)));}
L70:{W(4,X32(L32(c,(u32)R(16)+(u32)(36))));}
L71:{;}
L72:{W(3,X32((u32)R(6)-(u32)R(5)));}
L73:{W(4,X32((u32)R(4)+(u32)(1)));}
L74:{W(2,(s64)R(3)<(s64)R(5));}
L75:{;}
L76:{;}
L77:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(6,R(3)+R(0)); if(b){goto L72;}goto L79;}
L78:{W(6,R(3)+R(0));}
L79:{S32(c,(u32)R(16)+(u32)(36),R(4));}
L80:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(32),R(3)); if(b){goto L84;}goto L82;}
L81:{S32(c,(u32)R(16)+(u32)(32),R(3));}
L82:{if(++c->n>c->lim)return 1;W(31,0x3bbd88u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC210(c);if(e||(u32)R(31)!=0x3bbd88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L84;}
L83:{W(4,R(16)+R(0));}
L84:{W(2,X32(L32(c,(u32)R(16)+(u32)(36))));}
L85:{W(3,X32(L32(c,(u32)R(16)+(u32)(44))));}
L86:{W(2,(s64)R(2)<(s64)R(3));}
L87:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L82;}goto L89;}
L88:{;}
L89:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(0)));}
L90:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,L8(c,(u32)R(17)+(u32)(0))); if(b){goto L12;}goto L92;}
L91:{W(3,L8(c,(u32)R(17)+(u32)(0)));}
L92:{if(++c->n>c->lim)return 1;W(31,0x3bbdb0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC2F0(c);if(e||(u32)R(31)!=0x3bbdb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L94;}
L93:{W(4,R(16)+R(0));}
L94:{LQ(c,(u32)R(29)+(u32)(48),16);}
L95:{LQ(c,(u32)R(29)+(u32)(32),17);}
L96:{LQ(c,(u32)R(29)+(u32)(16),18);}
L97:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L98:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L99:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003BBDC8(c);
RES:switch((u32)R(31)){case 0x3bbc60u:goto L10;case 0x3bbc84u:goto L19;case 0x3bbc90u:goto L22;case 0x3bbc98u:goto L24;case 0x3bbca0u:goto L26;case 0x3bbca8u:goto L28;case 0x3bbcb0u:goto L30;case 0x3bbcbcu:goto L33;case 0x3bbcc4u:goto L35;case 0x3bbcccu:goto L37;case 0x3bbcd8u:goto L40;case 0x3bbce0u:goto L42;case 0x3bbce8u:goto L44;case 0x3bbcfcu:goto L49;case 0x3bbd04u:goto L51;case 0x3bbd1cu:goto L57;case 0x3bbd24u:goto L59;case 0x3bbd30u:goto L62;case 0x3bbd50u:goto L70;case 0x3bbd74u:goto L79;case 0x3bbd80u:goto L82;case 0x3bbd88u:goto L84;case 0x3bbd9cu:goto L89;case 0x3bbda8u:goto L92;case 0x3bbdb0u:goto L94;case 0x3bbdc8u:return fn_003BBDC8(c);}return 9;}
EXPORT int fn_003BBDC8(Ctx*c){c->cur=0x3bbdc8u;fcnt[(0x3bbdc8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(7880))));}
L4:{W(16,X32((u32)R(3)+(u32)(7880)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L18;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bbdecu);; {u32 s=(u32)R(29);int e=fn_003A4510(c);if(e||(u32)R(31)!=0x3bbdecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{if(++c->n>c->lim)return 1;W(31,0x3bbdf4u);; {u32 s=(u32)R(29);int e=fn_003BC348(c);if(e||(u32)R(31)!=0x3bbdf4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(5,X32(0x590000u));}
L12:{W(6,X32(0x590000u));}
L13:{W(5,X32((u32)R(5)+(u32)(-2928)));}
L14:{W(6,X32((u32)R(6)+(u32)(-2904)));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bbe10u);W(7,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_00502928(c);if(e||(u32)R(31)!=0x3bbe10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(7,X32((u32)R(0)+(u32)(2)));}
L18:{W(2,R(16)+R(0));}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{LQ(c,(u32)R(29)+(u32)(16),16);}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
return fn_003BBE28(c);
RES:switch((u32)R(31)){case 0x3bbde4u:goto L7;case 0x3bbdecu:goto L9;case 0x3bbdf4u:goto L11;case 0x3bbe10u:goto L18;case 0x3bbe24u:goto L23;}return 9;}
EXPORT int fn_003BBE28(Ctx*c){c->cur=0x3bbe28u;fcnt[(0x3bbe28u-0x100000u)>>2]++;
L0:{W(4,X32((u32)R(4)+(u32)(4)));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L2:{W(2,X32((u32)R(2)+(u32)(1)));}
L3:{S32(c,(u32)R(4)+(u32)(8),R(2));return 0;}
L4:{S32(c,(u32)R(4)+(u32)(8),R(2));}
L5:{;}
return fn_003BBE40(c);
}
EXPORT int fn_003BBE40(Ctx*c){c->cur=0x3bbe40u;fcnt[(0x3bbe40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,X32((u32)R(4)+(u32)(4)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32(L32(c,(u32)R(6)+(u32)(8))));}
L4:{W(2,X32((u32)R(2)+(u32)(-1)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(8),R(2)); if(b){goto L16;}goto L7;}
L6:{S32(c,(u32)R(6)+(u32)(8),R(2));}
L7:{W(2,X32((u32)R(0)+(u32)(1500)));}
L8:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(8),R(2)); if(b){goto L16;}goto L10;}
L9:{S32(c,(u32)R(6)+(u32)(8),R(2));}
L10:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L11:{W(5,X32((u32)R(0)+(u32)(3)));}
L12:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L13:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L14:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bbe80u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bbe80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32((u32)R(6)+(u32)R(4)));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(16)));}
L19:{;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_003BBE98(c);
RES:switch((u32)R(31)){case 0x3bbe5cu:goto L7;case 0x3bbe68u:goto L10;case 0x3bbe80u:goto L16;case 0x3bbe8cu:goto L19;}return 9;}
EXPORT int fn_003BBE98(Ctx*c){c->cur=0x3bbe98u;fcnt[(0x3bbe98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x590000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32(0x590000u));}
L4:{W(6,R(4)+R(0));}
L5:{W(2,X32((u32)R(2)+(u32)(-3080)));}
L6:{W(3,X32((u32)R(3)+(u32)(-17552)));}
L7:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L8:{S32(c,(u32)R(6)+(u32)(4),R(3));}
L9:{W(4,X32(0x520000u));}
L10:{W(7,X32(L32(c,(u32)R(6)+(u32)(8))));}
L11:{W(2,X32(0x590000u));}
L12:{W(3,X32(0x540000u));}
L13:{W(2,X32((u32)R(2)+(u32)(-17528)));}
L14:{S32(c,(u32)R(4)+(u32)(-4112),R(7));}
L15:{W(3,X32((u32)R(3)+(u32)(-19656)));}
L16:{S32(c,(u32)R(6)+(u32)(4),R(2));}
L17:{W(5,R(5)&1ull);}
L18:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(0),R(3)); if(b){goto L23;}goto L20;}
L19:{S32(c,(u32)R(6)+(u32)(0),R(3));}
L20:{W(4,R(7)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3bbef4u);W(5,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3B40(c);if(e||(u32)R(31)!=0x3bbef4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(6)+R(0));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BBF00(c);
RES:switch((u32)R(31)){case 0x3bbee8u:goto L20;case 0x3bbef4u:goto L23;case 0x3bbf00u:return fn_003BBF00(c);}return 9;}
EXPORT int fn_003BBF00(Ctx*c){c->cur=0x3bbf00u;fcnt[(0x3bbf00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,X32((u32)R(0)+(u32)(1)));}
L6:{S32(c,(u32)R(16)+(u32)(16),R(17));}
L7:{W(5,X32(L32(c,(u32)R(16)+(u32)(44))));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(40))));}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L10:{muls(c,(u32)R(2),(u32)R(5));;}
L11:{S32(c,(u32)R(16)+(u32)(32),R(0));}
L12:{S32(c,(u32)R(16)+(u32)(36),R(0));}
L13:{W(5,c->lo);}
L14:{if(++c->n>c->lim)return 1;W(31,0x3bbf40u);S32(c,(u32)R(16)+(u32)(48),R(0)); {u32 s=(u32)R(29);int e=fn_003A3A10(c);if(e||(u32)R(31)!=0x3bbf40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{S32(c,(u32)R(16)+(u32)(48),R(0));}
L16:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L17:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L18:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(120)));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(124))));}
L20:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bbf58u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bbf58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,X32((u32)R(16)+(u32)R(4)));}
L22:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L23:{W(2,X32(0x520000u));}
L24:{S32(c,(u32)R(2)+(u32)(-3340),R(17));}
L25:{W(4,(u64)(s64)(s16)L16(c,(u32)R(5)+(u32)(64)));}
L26:{W(2,X32(L32(c,(u32)R(5)+(u32)(68))));}
L27:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bbf74u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bbf74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,X32((u32)R(16)+(u32)R(4)));}
L29:{LQ(c,(u32)R(29)+(u32)(32),16);}
L30:{LQ(c,(u32)R(29)+(u32)(16),17);}
L31:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L32:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L33:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BBF88(c);
RES:switch((u32)R(31)){case 0x3bbf40u:goto L16;case 0x3bbf58u:goto L22;case 0x3bbf74u:goto L29;case 0x3bbf88u:return fn_003BBF88(c);}return 9;}
EXPORT int fn_003BBF88(Ctx*c){c->cur=0x3bbf88u;fcnt[(0x3bbf88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(5,X32(L32(c,(u32)R(16)+(u32)(20))));}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L10;}goto L7;}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bbfacu);W(4,X32(L32(c,(u32)R(16)+(u32)(8)))); {u32 s=(u32)R(29);int e=fn_003A3B40(c);if(e||(u32)R(31)!=0x3bbfacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(128)));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(132))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bbfc0u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bbfc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(16)+(u32)R(4)));}
L14:{W(2,X32(0x520000u));}
L15:{LQ(c,(u32)R(29)+(u32)(16),16);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{S32(c,(u32)R(2)+(u32)(-3340),R(0));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BBFD8(c);
RES:switch((u32)R(31)){case 0x3bbfa4u:goto L7;case 0x3bbfacu:goto L9;case 0x3bbfc0u:goto L14;case 0x3bbfd8u:return fn_003BBFD8(c);}return 9;}
EXPORT int fn_003BBFD8(Ctx*c){c->cur=0x3bbfd8u;fcnt[(0x3bbfd8u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(16),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(16),R(5));}
return fn_003BBFE0(c);
}
EXPORT int fn_003BBFE0(Ctx*c){c->cur=0x3bbfe0u;fcnt[(0x3bbfe0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L3:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(136)));}
L4:{W(5,X32(L32(c,(u32)R(2)+(u32)(140))));}
L5:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3bbffcu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bbffcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,X32((u32)R(4)+(u32)R(3)));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BC008(c);
RES:switch((u32)R(31)){case 0x3bbffcu:goto L7;case 0x3bc008u:return fn_003BC008(c);}return 9;}
EXPORT int fn_003BC008(Ctx*c){c->cur=0x3bc008u;fcnt[(0x3bc008u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3bc018u);S32(c,(u32)R(4)+(u32)(24),R(5)); {u32 s=(u32)R(29);int e=fn_003BC2F0(c);if(e||(u32)R(31)!=0x3bc018u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{S32(c,(u32)R(4)+(u32)(24),R(5));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003BC028(c);
RES:switch((u32)R(31)){case 0x3bc018u:goto L4;case 0x3bc024u:goto L7;}return 9;}
EXPORT int fn_003BC028(Ctx*c){c->cur=0x3bc028u;fcnt[(0x3bc028u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3bc038u);S32(c,(u32)R(4)+(u32)(28),R(5)); {u32 s=(u32)R(29);int e=fn_003BC2F0(c);if(e||(u32)R(31)!=0x3bc038u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{S32(c,(u32)R(4)+(u32)(28),R(5));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003BC048(c);
RES:switch((u32)R(31)){case 0x3bc038u:goto L4;case 0x3bc044u:goto L7;}return 9;}
EXPORT int fn_003BC048(Ctx*c){c->cur=0x3bc048u;fcnt[(0x3bc048u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(5,R(0)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(16,R(4)+R(0));}
L5:{W(6,X32(L32(c,(u32)R(16)+(u32)(44))));}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(40))));}
L7:{muls(c,(u32)R(2),(u32)R(6));;}
L8:{W(6,c->lo);}
L9:{if(++c->n>c->lim)return 1;W(31,0x3bc074u);W(4,X32(L32(c,(u32)R(16)+(u32)(20)))); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x3bc074u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32(L32(c,(u32)R(16)+(u32)(20))));}
L11:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{W(5,R(0)+R(0));}
L13:{W(6,R(0)+R(0));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(80)));}
L15:{W(2,X32(L32(c,(u32)R(3)+(u32)(84))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bc090u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bc090u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(16)+(u32)R(4)));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3bc098u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC2F0(c);if(e||(u32)R(31)!=0x3bc098u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(16)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(16),16);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BC0A8(c);
RES:switch((u32)R(31)){case 0x3bc074u:goto L11;case 0x3bc090u:goto L18;case 0x3bc098u:goto L20;case 0x3bc0a8u:return fn_003BC0A8(c);}return 9;}
EXPORT int fn_003BC0A8(Ctx*c){c->cur=0x3bc0a8u;fcnt[(0x3bc0a8u-0x100000u)>>2]++;
L0:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L4;}goto L2;}
L1:{;}
L2:{W(2,X32(L32(c,(u32)R(4)+(u32)(40))));}
L3:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L4:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L8;}goto L6;}
L5:{;}
L6:{W(2,X32(L32(c,(u32)R(4)+(u32)(44))));}
L7:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L8:{;return 0;}
L9:{;}
return fn_003BC0D0(c);
}
EXPORT int fn_003BC0D0(Ctx*c){c->cur=0x3bc0d0u;fcnt[(0x3bc0d0u-0x100000u)>>2]++;
L0:{int b=(s64)R(5)>=0;if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(4)+(u32)(40)))); goto L4;}goto L2;}
L1:{W(3,X32(L32(c,(u32)R(4)+(u32)(40))));}
L2:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(32),R(0)); if(b){goto L9;}goto L4;}
L3:{S32(c,(u32)R(4)+(u32)(32),R(0));}
L4:{W(2,(s64)R(5)<(s64)R(3));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(4)+(u32)(32),R(5)); goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(32),R(5));}
L7:{W(2,X32((u32)R(3)+(u32)(-1)));}
L8:{S32(c,(u32)R(4)+(u32)(32),R(2));}
L9:{int b=(s64)R(6)>=0;if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(4)+(u32)(44)))); goto L13;}goto L11;}
L10:{W(3,X32(L32(c,(u32)R(4)+(u32)(44))));}
L11:{S32(c,(u32)R(4)+(u32)(36),R(0));return 0;}
L12:{S32(c,(u32)R(4)+(u32)(36),R(0));}
L13:{W(2,(s64)R(6)<(s64)R(3));}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)+(u32)(-1))); if(b){goto L18;}goto L16;}
L15:{W(2,X32((u32)R(3)+(u32)(-1)));}
L16:{S32(c,(u32)R(4)+(u32)(36),R(2));return 0;}
L17:{S32(c,(u32)R(4)+(u32)(36),R(2));}
L18:{S32(c,(u32)R(4)+(u32)(36),R(6));return 0;}
L19:{S32(c,(u32)R(4)+(u32)(36),R(6));}
return fn_003BC120(c);
}
EXPORT int fn_003BC120(Ctx*c){c->cur=0x3bc120u;fcnt[(0x3bc120u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(18,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(48),17);}
L7:{W(5,R(6)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(16),19);}
L9:{W(6,R(7)+R(0));}
L10:{W(19,X32(L32(c,(u32)R(16)+(u32)(32))));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{W(17,X32(L32(c,(u32)R(16)+(u32)(36))));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(80)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(84))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bc164u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bc164u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(16)+(u32)R(4)));}
L17:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L18:{W(5,R(18)+R(0));}
L19:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(96)));}
L20:{W(3,X32(L32(c,(u32)R(2)+(u32)(100))));}
L21:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bc17cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bc17cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(16)+(u32)R(4)));}
L23:{W(7,X32(L32(c,(u32)R(16)+(u32)(0))));}
L24:{W(5,R(19)+R(0));}
L25:{W(6,R(17)+R(0));}
L26:{W(4,(u64)(s64)(s16)L16(c,(u32)R(7)+(u32)(80)));}
L27:{W(2,X32(L32(c,(u32)R(7)+(u32)(84))));}
L28:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bc198u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bc198u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,X32((u32)R(16)+(u32)R(4)));}
L30:{LQ(c,(u32)R(29)+(u32)(64),16);}
L31:{LQ(c,(u32)R(29)+(u32)(48),17);}
L32:{LQ(c,(u32)R(29)+(u32)(32),18);}
L33:{LQ(c,(u32)R(29)+(u32)(16),19);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L35:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(80)));}
L37:{;}
return fn_003BC1B8(c);
RES:switch((u32)R(31)){case 0x3bc164u:goto L17;case 0x3bc17cu:goto L23;case 0x3bc198u:goto L30;case 0x3bc1b4u:goto L37;}return 9;}
EXPORT int fn_003BC1B8(Ctx*c){c->cur=0x3bc1b8u;fcnt[(0x3bc1b8u-0x100000u)>>2]++;
L0:{W(7,X32((u32)R(7)<<24));}
L1:{int b=(s64)R(5)<0;if(++c->n>c->lim)return 1;W(7,X32((s32)R(7)>>24)); if(b){goto L19;}goto L3;}
L2:{W(7,X32((s32)R(7)>>24));}
L3:{W(3,X32(L32(c,(u32)R(4)+(u32)(40))));}
L4:{W(2,(s64)R(5)<(s64)R(3));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L19;}goto L7;}
L6:{;}
L7:{int b=(s64)R(6)<0;if(++c->n>c->lim)return 1;; if(b){goto L19;}goto L9;}
L8:{;}
L9:{W(2,X32(L32(c,(u32)R(4)+(u32)(44))));}
L10:{W(2,(s64)R(6)<(s64)R(2));}
L11:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L19;}goto L13;}
L12:{;}
L13:{W(4,X32(L32(c,(u32)R(4)+(u32)(20))));}
L14:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;muls(c,(u32)R(6),(u32)R(3));W(8,c->lo); if(b){goto L19;}goto L16;}
L15:{muls(c,(u32)R(6),(u32)R(3));W(8,c->lo);}
L16:{W(2,X32((u32)R(8)+(u32)R(5)));}
L17:{W(2,X32((u32)R(4)+(u32)R(2)));}
L18:{S8(c,(u32)R(2)+(u32)(0),R(7));}
L19:{;return 0;}
L20:{;}
L21:{;}
return fn_003BC210(c);
}
EXPORT int fn_003BC210(Ctx*c){c->cur=0x3bc210u;fcnt[(0x3bc210u-0x100000u)>>2]++;
L0:{W(7,R(4)+R(0));}
L1:{W(2,X32(L32(c,(u32)R(7)+(u32)(36))));}
L2:{W(3,X32(L32(c,(u32)R(7)+(u32)(20))));}
L3:{W(2,X32((u32)R(2)+(u32)(-1)));}
L4:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(7)+(u32)(36),R(2)); if(b){goto L53;}goto L6;}
L5:{S32(c,(u32)R(7)+(u32)(36),R(2));}
L6:{W(2,X32(L32(c,(u32)R(7)+(u32)(44))));}
L7:{W(2,X32((u32)R(2)+(u32)(-1)));}
L8:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(8,R(0)+R(0)); if(b){goto L37;}goto L10;}
L9:{W(8,R(0)+R(0));}
L10:{W(3,X32(L32(c,(u32)R(7)+(u32)(40))));}
L11:{;}
L12:{W(6,R(0)+R(0));}
L13:{int b=(s64)R(3)<=0;if(++c->n>c->lim)return 1;W(10,X32((u32)R(8)+(u32)(1))); if(b){goto L31;}goto L15;}
L14:{W(10,X32((u32)R(8)+(u32)(1)));}
L15:{W(9,R(10)+R(0));}
L16:{muls(c,(u32)R(9),(u32)R(3));W(2,c->lo);}
L17:{;}
L18:{W(4,X32((u32)R(2)+(u32)R(6)));}
L19:{muls(c,(u32)R(8),(u32)R(3));W(2,c->lo);}
L20:{W(3,X32(L32(c,(u32)R(7)+(u32)(20))));}
L21:{W(4,X32((u32)R(3)+(u32)R(4)));}
L22:{W(5,X32((u32)R(2)+(u32)R(6)));}
L23:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L24:{W(3,X32((u32)R(3)+(u32)R(5)));}
L25:{W(6,X32((u32)R(6)+(u32)(1)));}
L26:{S8(c,(u32)R(3)+(u32)(0),R(2));}
L27:{W(3,X32(L32(c,(u32)R(7)+(u32)(40))));}
L28:{W(2,(s64)R(6)<(s64)R(3));}
L29:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;muls(c,(u32)R(9),(u32)R(3));W(2,c->lo); if(b){goto L18;}goto L31;}
L30:{muls(c,(u32)R(9),(u32)R(3));W(2,c->lo);}
L31:{W(2,X32(L32(c,(u32)R(7)+(u32)(44))));}
L32:{W(8,R(10)+R(0));}
L33:{W(2,X32((u32)R(2)+(u32)(-1)));}
L34:{W(2,(s64)R(8)<(s64)R(2));}
L35:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(7)+(u32)(40)))); goto L12;}goto L37;}
L36:{W(3,X32(L32(c,(u32)R(7)+(u32)(40))));}
L37:{W(4,X32(L32(c,(u32)R(7)+(u32)(40))));}
L38:{int b=(s64)R(4)<=0;if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L53;}goto L40;}
L39:{W(5,R(0)+R(0));}
L40:{W(2,X32(L32(c,(u32)R(7)+(u32)(44))));}
L41:{;}
L42:{W(3,X32(L32(c,(u32)R(7)+(u32)(20))));}
L43:{W(2,X32((u32)R(2)+(u32)(-1)));}
L44:{muls(c,(u32)R(2),(u32)R(4));W(6,c->lo);}
L45:{W(2,X32((u32)R(6)+(u32)R(5)));}
L46:{W(3,X32((u32)R(3)+(u32)R(2)));}
L47:{W(5,X32((u32)R(5)+(u32)(1)));}
L48:{S8(c,(u32)R(3)+(u32)(0),R(0));}
L49:{W(4,X32(L32(c,(u32)R(7)+(u32)(40))));}
L50:{W(2,(s64)R(5)<(s64)R(4));}
L51:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(7)+(u32)(44)))); goto L42;}goto L53;}
L52:{W(2,X32(L32(c,(u32)R(7)+(u32)(44))));}
L53:{;return 0;}
L54:{;}
L55:{;}
return fn_003BC2F0(c);
}
EXPORT int fn_003BC2F0(Ctx*c){c->cur=0x3bc2f0u;fcnt[(0x3bc2f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(5,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32((u32)R(0)+(u32)(1)));}
L4:{W(2,X32(L32(c,(u32)R(5)+(u32)(16))));}
L5:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L13;}goto L7;}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(136)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(140))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bc320u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bc320u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(5)+(u32)R(4)));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(16)));}
L15:{;}
L16:{W(29,X32((u32)R(29)+(u32)(16)));}
L17:{;}
L18:{W(29,X32((u32)R(29)+(u32)(80)));}
L19:{;}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_003BC348(c);
RES:switch((u32)R(31)){case 0x3bc30cu:goto L7;case 0x3bc320u:goto L12;case 0x3bc32cu:goto L15;}return 9;}
EXPORT int fn_003BC348(Ctx*c){c->cur=0x3bc348u;fcnt[(0x3bc348u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,X32((u32)R(2)+(u32)(8072)));}
L5:{W(3,X32(L32(c,(u32)R(2)+(u32)(8072))));}
L6:{W(18,R(2)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(48),16);}
L8:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L23;}goto L10;}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(3,X32(0x5c0000u));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(-20712))));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(3)+(u32)(-20712))); if(b){goto L18;}goto L14;}
L13:{W(16,X32((u32)R(3)+(u32)(-20712)));}
L14:{W(5,X32(0x590000u));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bc390u);W(5,X32((u32)R(5)+(u32)(-2664))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3bc390u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(5)+(u32)(-2664)));}
L18:{W(5,X32(0x590000u));}
L19:{W(4,R(17)+R(0));}
L20:{W(5,X32((u32)R(5)+(u32)(-2576)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3bc3a4u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3bc3a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(6,R(16)+R(0));}
L23:{W(2,X32((u32)R(18)+(u32)(8072)));}
L24:{LQ(c,(u32)R(29)+(u32)(48),16);}
L25:{LQ(c,(u32)R(29)+(u32)(32),17);}
L26:{LQ(c,(u32)R(29)+(u32)(16),18);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(64)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));}
L31:{;}
return fn_003BC3C8(c);
RES:switch((u32)R(31)){case 0x3bc370u:goto L10;case 0x3bc380u:goto L14;case 0x3bc390u:goto L18;case 0x3bc3a4u:goto L23;case 0x3bc3c0u:goto L30;}return 9;}
EXPORT int fn_003BC3C8(Ctx*c){c->cur=0x3bc3c8u;fcnt[(0x3bc3c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),16);}
L2:{SQ(c,(u32)R(29)+(u32)(96),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),21);}
L5:{W(4,X32((u32)R(0)+(u32)(1)));}
L6:{SQ(c,(u32)R(29)+(u32)(16),22);}
L7:{W(17,R(0)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(80),18);}
L9:{SQ(c,(u32)R(29)+(u32)(64),19);}
L10:{SQ(c,(u32)R(29)+(u32)(48),20);}
L11:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L12:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3bc404u);W(5,X32((u32)R(5)<<2)); {u32 s=(u32)R(29);int e=fn_003A3A10(c);if(e||(u32)R(31)!=0x3bc404u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,X32((u32)R(5)<<2));}
L15:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L16:{W(22,R(2)+R(0));}
L17:{W(4,X32((u32)R(0)+(u32)(1)));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3bc418u);W(5,X32((u32)R(5)<<3)); {u32 s=(u32)R(29);int e=fn_003A3A10(c);if(e||(u32)R(31)!=0x3bc418u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,X32((u32)R(5)<<3));}
L20:{W(6,X32(L32(c,(u32)R(16)+(u32)(0))));}
L21:{W(21,R(2)+R(0));}
L22:{W(5,X32(L32(c,(u32)R(16)+(u32)(24))));}
L23:{W(4,R(22)+R(0));}
L24:{if(++c->n>c->lim)return 1;W(31,0x3bc430u);W(6,X32((u32)R(6)<<2)); {u32 s=(u32)R(29);int e=fn_004F3F88(c);if(e||(u32)R(31)!=0x3bc430u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(6,X32((u32)R(6)<<2));}
L26:{W(6,X32(L32(c,(u32)R(16)+(u32)(0))));}
L27:{W(4,R(21)+R(0));}
L28:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3bc444u);W(6,X32((u32)R(6)<<3)); {u32 s=(u32)R(29);int e=fn_004F3F88(c);if(e||(u32)R(31)!=0x3bc444u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(6,X32((u32)R(6)<<3));}
L31:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L32:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L33:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(0)); if(b){goto L48;}goto L35;}
L34:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L35:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L36:{W(3,X32((u32)R(17)<<2));}
L37:{W(4,X32((u32)R(17)<<3));}
L38:{W(3,X32((u32)R(3)+(u32)R(2)));}
L39:{W(17,X32((u32)R(17)+(u32)(1)));}
L40:{S32(c,(u32)R(3)+(u32)(0),R(0));}
L41:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L42:{W(4,X32((u32)R(4)+(u32)R(2)));}
L43:{S64(c,(u32)R(4)+(u32)(0),R(0));}
L44:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L45:{W(2,R(17)<R(2));}
L46:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(24)))); goto L36;}goto L48;}
L47:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L48:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L49:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(17,R(0)+R(0)); if(b){goto L68;}goto L51;}
L50:{W(17,R(0)+R(0));}
L51:{W(20,X32((u32)R(16)+(u32)(32)));}
L52:{W(19,R(21)+R(0));}
L53:{W(18,R(22)+R(0));}
L54:{W(6,X32(L32(c,(u32)R(18)+(u32)(0))));}
L55:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L63;}goto L57;}
L56:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L57:{int b=R(6)==R(20);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L63;}goto L59;}
L58:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L59:{W(5,L64(c,(u32)R(19)+(u32)(0)));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3bc4c0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCCF8(c);if(e||(u32)R(31)!=0x3bc4c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{W(4,R(16)+R(0));}
L62:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L63:{W(17,X32((u32)R(17)+(u32)(1)));}
L64:{W(19,X32((u32)R(19)+(u32)(8)));}
L65:{W(2,R(17)<R(2));}
L66:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,X32((u32)R(18)+(u32)(4))); if(b){goto L54;}goto L68;}
L67:{W(18,X32((u32)R(18)+(u32)(4)));}
L68:{if(++c->n>c->lim)return 1;W(31,0x3bc4e0u);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3C10(c);if(e||(u32)R(31)!=0x3bc4e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{W(4,R(22)+R(0));}
L70:{if(++c->n>c->lim)return 1;W(31,0x3bc4e8u);W(4,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3C10(c);if(e||(u32)R(31)!=0x3bc4e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L72;}
L71:{W(4,R(21)+R(0));}
L72:{LQ(c,(u32)R(29)+(u32)(112),16);}
L73:{LQ(c,(u32)R(29)+(u32)(96),17);}
L74:{LQ(c,(u32)R(29)+(u32)(80),18);}
L75:{LQ(c,(u32)R(29)+(u32)(64),19);}
L76:{LQ(c,(u32)R(29)+(u32)(48),20);}
L77:{LQ(c,(u32)R(29)+(u32)(32),21);}
L78:{LQ(c,(u32)R(29)+(u32)(16),22);}
L79:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L80:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L81:{W(29,X32((u32)R(29)+(u32)(128)));}
return fn_003BC510(c);
RES:switch((u32)R(31)){case 0x3bc404u:goto L15;case 0x3bc418u:goto L20;case 0x3bc430u:goto L26;case 0x3bc444u:goto L31;case 0x3bc454u:goto L35;case 0x3bc488u:goto L48;case 0x3bc494u:goto L51;case 0x3bc4acu:goto L57;case 0x3bc4b4u:goto L59;case 0x3bc4c0u:goto L62;case 0x3bc4d8u:goto L68;case 0x3bc4e0u:goto L70;case 0x3bc4e8u:goto L72;case 0x3bc510u:return fn_003BC510(c);}return 9;}
EXPORT int fn_003BC510(Ctx*c){c->cur=0x3bc510u;fcnt[(0x3bc510u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{SQ(c,(u32)R(29)+(u32)(128),16);}
L2:{SQ(c,(u32)R(29)+(u32)(112),17);}
L3:{W(16,R(0)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(96),18);}
L5:{W(17,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(80),19);}
L7:{W(4,X32((u32)R(5)<<2));}
L8:{SQ(c,(u32)R(29)+(u32)(64),20);}
L9:{SQ(c,(u32)R(29)+(u32)(48),21);}
L10:{SQ(c,(u32)R(29)+(u32)(16),23);}
L11:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L12:{SQ(c,(u32)R(29)+(u32)(32),22);}
L13:{W(22,X32(L32(c,(u32)R(17)+(u32)(0))));}
L14:{S32(c,(u32)R(17)+(u32)(0),R(5));}
L15:{W(20,X32(L32(c,(u32)R(17)+(u32)(24))));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bc558u);W(23,X32(L32(c,(u32)R(17)+(u32)(28)))); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x3bc558u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(23,X32(L32(c,(u32)R(17)+(u32)(28))));}
L18:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L19:{S32(c,(u32)R(17)+(u32)(24),R(2));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3bc568u);W(4,X32((u32)R(4)<<3)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x3bc568u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,X32((u32)R(4)<<3));}
L22:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L23:{S32(c,(u32)R(17)+(u32)(28),R(2));}
L24:{S32(c,(u32)R(17)+(u32)(8),R(0));}
L25:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(4),R(0)); if(b){goto L40;}goto L27;}
L26:{S32(c,(u32)R(17)+(u32)(4),R(0));}
L27:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L28:{W(3,X32((u32)R(16)<<2));}
L29:{W(4,X32((u32)R(16)<<3));}
L30:{W(3,X32((u32)R(3)+(u32)R(2)));}
L31:{W(16,X32((u32)R(16)+(u32)(1)));}
L32:{S32(c,(u32)R(3)+(u32)(0),R(0));}
L33:{W(2,X32(L32(c,(u32)R(17)+(u32)(28))));}
L34:{W(4,X32((u32)R(4)+(u32)R(2)));}
L35:{S64(c,(u32)R(4)+(u32)(0),R(0));}
L36:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L37:{W(2,R(16)<R(2));}
L38:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(24)))); goto L28;}goto L40;}
L39:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L40:{int b=R(20)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(128),16); if(b){goto L70;}goto L42;}
L41:{LQ(c,(u32)R(29)+(u32)(128),16);}
L42:{int b=R(22)==R(0);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L61;}goto L44;}
L43:{W(16,R(0)+R(0));}
L44:{W(21,X32((u32)R(17)+(u32)(32)));}
L45:{W(19,R(23)+R(0));}
L46:{W(18,R(20)+R(0));}
L47:{;}
L48:{W(6,X32(L32(c,(u32)R(18)+(u32)(0))));}
L49:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(1))); goto L57;}goto L51;}
L50:{W(16,X32((u32)R(16)+(u32)(1)));}
L51:{int b=R(6)==R(21);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(1))); goto L57;}goto L53;}
L52:{W(16,X32((u32)R(16)+(u32)(1)));}
L53:{W(5,L64(c,(u32)R(19)+(u32)(0)));}
L54:{if(++c->n>c->lim)return 1;W(31,0x3bc5f0u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCCF8(c);if(e||(u32)R(31)!=0x3bc5f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(4,R(17)+R(0));}
L56:{W(16,X32((u32)R(16)+(u32)(1)));}
L57:{W(19,X32((u32)R(19)+(u32)(8)));}
L58:{W(2,R(16)<R(22));}
L59:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,X32((u32)R(18)+(u32)(4))); if(b){goto L48;}goto L61;}
L60:{W(18,X32((u32)R(18)+(u32)(4)));}
L61:{int b=R(20)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L65;}goto L63;}
L62:{;}
L63:{if(++c->n>c->lim)return 1;W(31,0x3bc614u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x3bc614u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L65;}
L64:{W(4,R(20)+R(0));}
L65:{int b=R(23)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(128),16); if(b){goto L70;}goto L67;}
L66:{LQ(c,(u32)R(29)+(u32)(128),16);}
L67:{if(++c->n>c->lim)return 1;W(31,0x3bc624u);W(4,R(23)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x3bc624u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L69;}
L68:{W(4,R(23)+R(0));}
L69:{LQ(c,(u32)R(29)+(u32)(128),16);}
L70:{LQ(c,(u32)R(29)+(u32)(112),17);}
L71:{LQ(c,(u32)R(29)+(u32)(96),18);}
L72:{LQ(c,(u32)R(29)+(u32)(80),19);}
L73:{LQ(c,(u32)R(29)+(u32)(64),20);}
L74:{LQ(c,(u32)R(29)+(u32)(48),21);}
L75:{LQ(c,(u32)R(29)+(u32)(32),22);}
L76:{LQ(c,(u32)R(29)+(u32)(16),23);}
L77:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L78:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L79:{W(29,X32((u32)R(29)+(u32)(144)));}
return fn_003BC650(c);
RES:switch((u32)R(31)){case 0x3bc558u:goto L18;case 0x3bc568u:goto L22;case 0x3bc57cu:goto L27;case 0x3bc5b0u:goto L40;case 0x3bc5b8u:goto L42;case 0x3bc5c0u:goto L44;case 0x3bc5dcu:goto L51;case 0x3bc5e4u:goto L53;case 0x3bc5f0u:goto L56;case 0x3bc604u:goto L61;case 0x3bc60cu:goto L63;case 0x3bc614u:goto L65;case 0x3bc61cu:goto L67;case 0x3bc624u:goto L69;case 0x3bc650u:return fn_003BC650(c);}return 9;}
EXPORT int fn_003BC650(Ctx*c){c->cur=0x3bc650u;fcnt[(0x3bc650u-0x100000u)>>2]++;
L0:{W(6,R(4)+R(0));}
L1:{W(2,R(5)>>9);}
L2:{W(4,X32(L32(c,(u32)R(6)+(u32)(0))));}
L3:{W(2,R(2)&255ull);}
L4:{S64(c,(u32)R(6)+(u32)(8),R(5));}
L5:{W(2,R(2)<<32);}
L6:{W(2,(u64)((s64)R(2)>>32));}
L7:{W(5,R(5)<<32);}
L8:{W(5,(u64)((s64)R(5)>>32));}
L9:{W(9,R(4)+R(0));}
L10:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L11:{W(2,R(2)|1ull);}
L12:{W(10,R(9)+R(0));}
L13:{W(12,X32((u32)R(9)+(u32)(32)));}
L14:{W(3,X32((u32)R(3)+(u32)(-1)));}
L15:{W(11,R(0)+R(0));}
L16:{W(5,R(5)&R(3));}
L17:{S32(c,(u32)R(6)+(u32)(20),R(2));}
L18:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(16),R(5)); if(b){goto L34;}goto L20;}
L19:{S32(c,(u32)R(6)+(u32)(16),R(5));}
L20:{W(11,X32((u32)R(11)+(u32)(1)));}
L21:{W(2,X32((u32)R(2)+(u32)(-1)));}
L22:{W(2,R(2)<R(11));}
L23:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(6)+(u32)(16)))); goto L27;}goto L25;}
L24:{W(3,X32(L32(c,(u32)R(6)+(u32)(16))));}
L25:{W(2,R(0)+R(0));return 0;}
L26:{W(2,R(0)+R(0));}
L27:{W(2,X32(L32(c,(u32)R(6)+(u32)(20))));}
L28:{W(3,X32((u32)R(3)+(u32)R(2)));}
L29:{S32(c,(u32)R(6)+(u32)(16),R(3));}
L30:{W(2,X32(L32(c,(u32)R(9)+(u32)(0))));}
L31:{W(2,X32((u32)R(2)+(u32)(-1)));}
L32:{W(3,R(3)&R(2));}
L33:{S32(c,(u32)R(6)+(u32)(16),R(3));}
L34:{W(3,X32(L32(c,(u32)R(6)+(u32)(16))));}
L35:{W(2,X32(L32(c,(u32)R(10)+(u32)(24))));}
L36:{W(8,X32((u32)R(3)<<2));}
L37:{W(2,X32((u32)R(8)+(u32)R(2)));}
L38:{W(7,X32(L32(c,(u32)R(2)+(u32)(0))));}
L39:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;W(5,R(3)+R(0)); if(b){goto L48;}goto L41;}
L40:{W(5,R(3)+R(0));}
L41:{W(4,X32(L32(c,(u32)R(10)+(u32)(28))));}
L42:{W(2,X32((u32)R(5)<<3));}
L43:{W(5,L64(c,(u32)R(6)+(u32)(8)));}
L44:{W(2,X32((u32)R(2)+(u32)R(4)));}
L45:{W(3,L64(c,(u32)R(2)+(u32)(0)));}
L46:{int b=R(3)!=R(5);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(9)+(u32)(0)))); goto L20;}goto L48;}
L47:{W(2,X32(L32(c,(u32)R(9)+(u32)(0))));}
L48:{int b=R(7)==R(12);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(9)+(u32)(0)))); goto L20;}goto L50;}
L49:{W(2,X32(L32(c,(u32)R(9)+(u32)(0))));}
L50:{W(3,X32(L32(c,(u32)R(9)+(u32)(24))));}
L51:{W(3,X32((u32)R(8)+(u32)R(3)));}
L52:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));return 0;}
L53:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
return fn_003BC728(c);
}
EXPORT int fn_003BC728(Ctx*c){c->cur=0x3bc728u;fcnt[(0x3bc728u-0x100000u)>>2]++;
L0:{W(6,R(4)+R(0));}
L1:{W(12,R(0)+R(0));}
L2:{W(14,X32(L32(c,(u32)R(6)+(u32)(16))));}
L3:{W(2,X32(L32(c,(u32)R(6)+(u32)(20))));}
L4:{W(4,X32(L32(c,(u32)R(6)+(u32)(0))));}
L5:{W(2,X32((u32)R(14)+(u32)R(2)));}
L6:{S32(c,(u32)R(6)+(u32)(16),R(2));}
L7:{W(10,R(4)+R(0));}
L8:{W(11,R(10)+R(0));}
L9:{W(13,X32((u32)R(10)+(u32)(32)));}
L10:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L11:{W(3,X32((u32)R(3)+(u32)(-1)));}
L12:{W(2,R(2)&R(3));}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(16),R(2)); if(b){goto L29;}goto L15;}
L14:{S32(c,(u32)R(6)+(u32)(16),R(2));}
L15:{;}
L16:{W(12,X32((u32)R(12)+(u32)(1)));}
L17:{W(2,X32((u32)R(2)+(u32)(-1)));}
L18:{W(2,R(2)<R(12));}
L19:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L51;}goto L21;}
L20:{;}
L21:{W(3,X32(L32(c,(u32)R(6)+(u32)(16))));}
L22:{W(2,X32(L32(c,(u32)R(6)+(u32)(20))));}
L23:{W(3,X32((u32)R(3)+(u32)R(2)));}
L24:{S32(c,(u32)R(6)+(u32)(16),R(3));}
L25:{W(2,X32(L32(c,(u32)R(10)+(u32)(0))));}
L26:{W(2,X32((u32)R(2)+(u32)(-1)));}
L27:{W(3,R(3)&R(2));}
L28:{S32(c,(u32)R(6)+(u32)(16),R(3));}
L29:{W(8,X32(L32(c,(u32)R(6)+(u32)(16))));}
L30:{W(2,X32(L32(c,(u32)R(11)+(u32)(24))));}
L31:{W(9,X32((u32)R(8)<<2));}
L32:{W(2,X32((u32)R(9)+(u32)R(2)));}
L33:{W(7,X32(L32(c,(u32)R(2)+(u32)(0))));}
L34:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;W(3,R(8)+R(0)); if(b){goto L43;}goto L36;}
L35:{W(3,R(8)+R(0));}
L36:{W(4,X32(L32(c,(u32)R(11)+(u32)(28))));}
L37:{W(2,X32((u32)R(3)<<3));}
L38:{W(5,L64(c,(u32)R(6)+(u32)(8)));}
L39:{W(2,X32((u32)R(2)+(u32)R(4)));}
L40:{W(3,L64(c,(u32)R(2)+(u32)(0)));}
L41:{int b=R(3)!=R(5);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(10)+(u32)(0)))); goto L16;}goto L43;}
L42:{W(2,X32(L32(c,(u32)R(10)+(u32)(0))));}
L43:{int b=R(7)==R(13);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(10)+(u32)(0)))); goto L16;}goto L45;}
L44:{W(2,X32(L32(c,(u32)R(10)+(u32)(0))));}
L45:{int b=R(8)==R(14);if(++c->n>c->lim)return 1;; if(b){goto L53;}goto L47;}
L46:{;}
L47:{W(3,X32(L32(c,(u32)R(10)+(u32)(24))));}
L48:{W(3,X32((u32)R(9)+(u32)R(3)));}
L49:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));return 0;}
L50:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L51:{W(2,R(0)+R(0));return 0;}
L52:{W(2,R(0)+R(0));}
L53:{W(2,R(0)+R(0));return 0;}
L54:{W(2,R(0)+R(0));}
L55:{;}
return fn_003BC808(c);
}
EXPORT int fn_003BC808(Ctx*c){c->cur=0x3bc808u;fcnt[(0x3bc808u-0x100000u)>>2]++;
L0:{W(8,R(4)+R(0));}
L1:{W(6,R(5)+R(0));}
L2:{S64(c,(u32)R(8)+(u32)(8),R(6));}
L3:{W(2,R(6)>>9);}
L4:{W(5,X32(L32(c,(u32)R(8)+(u32)(0))));}
L5:{W(2,R(2)&255ull);}
L6:{W(2,R(2)<<32);}
L7:{W(2,(u64)((s64)R(2)>>32));}
L8:{W(4,R(6)<<32);}
L9:{W(4,(u64)((s64)R(4)>>32));}
L10:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L11:{W(2,R(2)|1ull);}
L12:{S32(c,(u32)R(8)+(u32)(20),R(2));}
L13:{W(11,R(5)+R(0));}
L14:{W(3,X32((u32)R(3)+(u32)(-1)));}
L15:{W(10,R(11)+R(0));}
L16:{W(4,R(4)&R(3));}
L17:{W(13,X32((u32)R(11)+(u32)(32)));}
L18:{S32(c,(u32)R(8)+(u32)(16),R(4));}
L19:{W(7,R(4)+R(0));}
L20:{W(2,X32((u32)R(7)<<2));}
L21:{W(12,R(0)+R(0));}
L22:{W(3,X32(L32(c,(u32)R(11)+(u32)(24))));}
L23:{W(2,X32((u32)R(2)+(u32)R(3)));}
L24:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L25:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(9,R(7)+R(0)); if(b){goto L65;}goto L27;}
L26:{W(9,R(7)+R(0));}
L27:{W(2,X32(L32(c,(u32)R(11)+(u32)(28))));}
L28:{W(3,X32((u32)R(9)<<3));}
L29:{W(3,X32((u32)R(3)+(u32)R(2)));}
L30:{W(4,L64(c,(u32)R(3)+(u32)(0)));}
L31:{int b=R(4)==R(6);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(11)+(u32)(24)))); goto L66;}goto L33;}
L32:{W(2,X32(L32(c,(u32)R(11)+(u32)(24))));}
L33:{int b=R(5)==R(13);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(11)+(u32)(24)))); goto L66;}goto L35;}
L34:{W(2,X32(L32(c,(u32)R(11)+(u32)(24))));}
L35:{W(2,X32(L32(c,(u32)R(10)+(u32)(0))));}
L36:{W(12,X32((u32)R(12)+(u32)(1)));}
L37:{W(2,X32((u32)R(2)+(u32)(-1)));}
L38:{W(2,R(2)<R(12));}
L39:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(8)+(u32)(20)))); goto L43;}goto L41;}
L40:{W(3,X32(L32(c,(u32)R(8)+(u32)(20))));}
L41:{W(2,R(0)+R(0));return 0;}
L42:{W(2,R(0)+R(0));}
L43:{W(3,X32((u32)R(7)+(u32)R(3)));}
L44:{S32(c,(u32)R(8)+(u32)(16),R(3));}
L45:{W(2,X32(L32(c,(u32)R(10)+(u32)(0))));}
L46:{W(2,X32((u32)R(2)+(u32)(-1)));}
L47:{W(3,R(3)&R(2));}
L48:{S32(c,(u32)R(8)+(u32)(16),R(3));}
L49:{W(7,R(3)+R(0));}
L50:{W(4,X32((u32)R(7)<<2));}
L51:{W(2,X32(L32(c,(u32)R(10)+(u32)(24))));}
L52:{W(4,X32((u32)R(4)+(u32)R(2)));}
L53:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L54:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(9,R(7)+R(0)); if(b){goto L65;}goto L56;}
L55:{W(9,R(7)+R(0));}
L56:{W(4,X32(L32(c,(u32)R(10)+(u32)(28))));}
L57:{W(2,X32((u32)R(9)<<3));}
L58:{W(5,L64(c,(u32)R(8)+(u32)(8)));}
L59:{W(2,X32((u32)R(2)+(u32)R(4)));}
L60:{W(3,L64(c,(u32)R(2)+(u32)(0)));}
L61:{int b=R(3)==R(5);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(11)+(u32)(24)))); goto L66;}goto L63;}
L62:{W(2,X32(L32(c,(u32)R(11)+(u32)(24))));}
L63:{int b=R(6)!=R(13);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(10)+(u32)(0)))); goto L36;}goto L65;}
L64:{W(2,X32(L32(c,(u32)R(10)+(u32)(0))));}
L65:{W(2,X32(L32(c,(u32)R(11)+(u32)(24))));}
L66:{W(3,X32((u32)R(9)<<2));}
L67:{W(3,X32((u32)R(3)+(u32)R(2)));}
L68:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));return 0;}
L69:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
return fn_003BC920(c);
}
EXPORT int fn_003BC920(Ctx*c){c->cur=0x3bc920u;fcnt[(0x3bc920u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3bc934u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC808(c);if(e||(u32)R(31)!=0x3bc934u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,R(2)+R(0));}
L6:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(16)))); goto L60;}goto L8;}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L9:{W(2,X32((u32)R(4)+(u32)(32)));}
L10:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(16)))); goto L60;}goto L12;}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L12:{W(12,X32(L32(c,(u32)R(16)+(u32)(20))));}
L13:{W(11,R(2)+R(0));}
L14:{W(8,R(4)+R(0));}
L15:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L16:{W(10,R(0)+R(0));}
L17:{W(3,X32((u32)R(3)+(u32)R(12)));}
L18:{S32(c,(u32)R(16)+(u32)(16),R(3));}
L19:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(4)+(u32)(0)))); if(b){goto L31;}goto L21;}
L20:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L21:{;}
L22:{W(10,X32((u32)R(10)+(u32)(1)));}
L23:{W(2,X32((u32)R(2)+(u32)(-1)));}
L24:{W(2,R(2)<R(10));}
L25:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L54;}goto L27;}
L26:{W(3,R(0)+R(0));}
L27:{W(3,X32(L32(c,(u32)R(16)+(u32)(20))));}
L28:{W(3,X32((u32)R(7)+(u32)R(3)));}
L29:{S32(c,(u32)R(16)+(u32)(16),R(3));}
L30:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L31:{W(2,X32((u32)R(2)+(u32)(-1)));}
L32:{W(3,R(3)&R(2));}
L33:{S32(c,(u32)R(16)+(u32)(16),R(3));}
L34:{W(7,R(3)+R(0));}
L35:{W(4,X32((u32)R(7)<<2));}
L36:{W(2,X32(L32(c,(u32)R(8)+(u32)(24))));}
L37:{W(4,X32((u32)R(4)+(u32)R(2)));}
L38:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L39:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(9,R(7)+R(0)); if(b){goto L50;}goto L41;}
L40:{W(9,R(7)+R(0));}
L41:{W(4,X32(L32(c,(u32)R(8)+(u32)(28))));}
L42:{W(2,X32((u32)R(9)<<3));}
L43:{W(5,L64(c,(u32)R(16)+(u32)(8)));}
L44:{W(2,X32((u32)R(2)+(u32)R(4)));}
L45:{W(3,L64(c,(u32)R(2)+(u32)(0)));}
L46:{int b=R(3)==R(5);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(8)+(u32)(24)))); goto L51;}goto L48;}
L47:{W(3,X32(L32(c,(u32)R(8)+(u32)(24))));}
L48:{int b=R(6)!=R(11);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(8)+(u32)(0)))); goto L22;}goto L50;}
L49:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L50:{W(3,X32(L32(c,(u32)R(8)+(u32)(24))));}
L51:{W(2,X32((u32)R(9)<<2));}
L52:{W(2,X32((u32)R(2)+(u32)R(3)));}
L53:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L54:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(8)+(u32)(32))); if(b){goto L59;}goto L56;}
L55:{W(2,X32((u32)R(8)+(u32)(32)));}
L56:{W(4,R(8)+R(0));}
L57:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(16)+(u32)(16)))); goto L16;}goto L59;}
L58:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L59:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L60:{LQ(c,(u32)R(29)+(u32)(16),16);}
L61:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L62:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L63:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BCA20(c);
RES:switch((u32)R(31)){case 0x3bc934u:goto L5;case 0x3bc940u:goto L8;case 0x3bc950u:goto L12;case 0x3bc974u:goto L21;case 0x3bc98cu:goto L27;case 0x3bc9c4u:goto L41;case 0x3bc9e0u:goto L48;case 0x3bc9e8u:goto L50;case 0x3bca00u:goto L56;case 0x3bca0cu:goto L59;case 0x3bca20u:return fn_003BCA20(c);}return 9;}
EXPORT int fn_003BCA20(Ctx*c){c->cur=0x3bca20u;fcnt[(0x3bca20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(16,R(4)+R(0));}
L5:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L6:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L7:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L8:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L9:{S32(c,(u32)R(16)+(u32)(28),R(0));}
L10:{S32(c,(u32)R(16)+(u32)(32),R(0));}
L11:{S32(c,(u32)R(16)+(u32)(16),R(7));}
L12:{S32(c,(u32)R(16)+(u32)(20),R(6));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3bca5cu);S32(c,(u32)R(16)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003BC510(c);if(e||(u32)R(31)!=0x3bca5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BCA70(c);
RES:switch((u32)R(31)){case 0x3bca5cu:goto L15;case 0x3bca70u:return fn_003BCA70(c);}return 9;}
EXPORT int fn_003BCA70(Ctx*c){c->cur=0x3bca70u;fcnt[(0x3bca70u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(4,X32(L32(c,(u32)R(16)+(u32)(24))));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L10;}goto L8;}
L7:{W(17,R(5)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3bca98u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x3bca98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{W(4,X32(L32(c,(u32)R(16)+(u32)(28))));}
L11:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)&1ull); if(b){goto L16;}goto L13;}
L12:{W(2,R(17)&1ull);}
L13:{if(++c->n>c->lim)return 1;W(31,0x3bcaacu);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x3bcaacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{;}
L15:{W(2,R(17)&1ull);}
L16:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L21;}goto L18;}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{if(++c->n>c->lim)return 1;W(31,0x3bcac0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3bcac0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(16)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_003BCAD8(c);
RES:switch((u32)R(31)){case 0x3bca90u:goto L8;case 0x3bca98u:goto L10;case 0x3bcaa4u:goto L13;case 0x3bcaacu:goto L15;case 0x3bcab8u:goto L18;case 0x3bcac0u:goto L20;case 0x3bcad4u:goto L25;}return 9;}
EXPORT int fn_003BCAD8(Ctx*c){c->cur=0x3bcad8u;fcnt[(0x3bcad8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(6,R(4)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(7,R(0)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L6:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L32;}goto L8;}
L7:{W(16,R(0)+R(0));}
L8:{W(8,X32((u32)R(6)+(u32)(32)));}
L9:{W(2,X32(L32(c,(u32)R(6)+(u32)(24))));}
L10:{W(3,X32((u32)R(7)<<2));}
L11:{W(3,X32((u32)R(3)+(u32)R(2)));}
L12:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L13:{int b=R(4)!=R(5);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L28;}goto L15;}
L14:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L15:{S32(c,(u32)R(3)+(u32)(0),R(8));}
L16:{W(16,X32((u32)R(16)+(u32)(1)));}
L17:{W(3,X32((u32)R(7)<<3));}
L18:{W(2,X32(L32(c,(u32)R(6)+(u32)(28))));}
L19:{W(3,X32((u32)R(3)+(u32)R(2)));}
L20:{S64(c,(u32)R(3)+(u32)(0),R(0));}
L21:{W(2,X32(L32(c,(u32)R(6)+(u32)(8))));}
L22:{W(3,X32(L32(c,(u32)R(6)+(u32)(4))));}
L23:{W(2,X32((u32)R(2)+(u32)(1)));}
L24:{W(3,X32((u32)R(3)+(u32)(-1)));}
L25:{S32(c,(u32)R(6)+(u32)(8),R(2));}
L26:{S32(c,(u32)R(6)+(u32)(4),R(3));}
L27:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L28:{W(7,X32((u32)R(7)+(u32)(1)));}
L29:{W(2,R(7)<R(2));}
L30:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(24)))); goto L10;}goto L32;}
L31:{W(2,X32(L32(c,(u32)R(6)+(u32)(24))));}
L32:{W(2,X32(L32(c,(u32)R(6)+(u32)(12))));}
L33:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L43;}goto L35;}
L34:{W(2,R(16)+R(0));}
L35:{W(3,X32(L32(c,(u32)R(6)+(u32)(8))));}
L36:{W(2,X32(L32(c,(u32)R(6)+(u32)(16))));}
L37:{W(2,R(2)<R(3));}
L38:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L43;}goto L40;}
L39:{W(2,R(16)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3bcb80u);W(4,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC3C8(c);if(e||(u32)R(31)!=0x3bcb80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,R(6)+R(0));}
L42:{W(2,R(16)+R(0));}
L43:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L44:{LQ(c,(u32)R(29)+(u32)(16),16);}
L45:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L46:{W(29,X32((u32)R(29)+(u32)(32)));}
L47:{;}
return fn_003BCB98(c);
RES:switch((u32)R(31)){case 0x3bcaf8u:goto L8;case 0x3bcb14u:goto L15;case 0x3bcb58u:goto L32;case 0x3bcb64u:goto L35;case 0x3bcb78u:goto L40;case 0x3bcb80u:goto L42;case 0x3bcb94u:goto L47;}return 9;}
EXPORT int fn_003BCB98(Ctx*c){c->cur=0x3bcb98u;fcnt[(0x3bcb98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{SQ(c,(u32)R(29)+(u32)(128),16);}
L2:{SQ(c,(u32)R(29)+(u32)(112),17);}
L3:{W(16,R(4)+R(0));}
L4:{W(17,R(5)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(80),19);}
L6:{W(19,R(6)+R(0));}
L7:{W(4,R(29)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(64),20);}
L9:{SQ(c,(u32)R(29)+(u32)(96),18);}
L10:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3bcbccu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCDC8(c);if(e||(u32)R(31)!=0x3bcbccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,R(16)+R(0));}
L13:{W(6,X32((u32)R(29)+(u32)(32)));}
L14:{W(4,R(29)+R(0));}
L15:{W(20,R(6)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bcbe0u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCDE0(c);if(e||(u32)R(31)!=0x3bcbe0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,R(17)+R(0));}
L18:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(12)))); goto L53;}goto L20;}
L19:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L20:{W(18,X32((u32)R(16)+(u32)(32)));}
L21:{;}
L22:{int b=R(2)!=R(19);if(++c->n>c->lim)return 1;W(4,R(29)+R(0)); if(b){goto L48;}goto L24;}
L23:{W(4,R(29)+R(0));}
L24:{W(5,X32(L32(c,(u32)R(29)+(u32)(32))));}
L25:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L26:{W(3,X32((u32)R(5)<<3));}
L27:{W(3,X32((u32)R(3)+(u32)R(2)));}
L28:{W(4,L64(c,(u32)R(3)+(u32)(0)));}
L29:{int b=R(4)!=R(17);if(++c->n>c->lim)return 1;W(4,R(29)+R(0)); if(b){goto L48;}goto L31;}
L30:{W(4,R(29)+R(0));}
L31:{W(3,X32(L32(c,(u32)R(16)+(u32)(24))));}
L32:{W(4,X32((u32)R(5)<<2));}
L33:{W(2,X32((u32)R(0)+(u32)(1)));}
L34:{W(4,X32((u32)R(4)+(u32)R(3)));}
L35:{S32(c,(u32)R(4)+(u32)(0),R(18));}
L36:{W(3,X32(L32(c,(u32)R(29)+(u32)(32))));}
L37:{W(4,X32(L32(c,(u32)R(16)+(u32)(28))));}
L38:{W(3,X32((u32)R(3)<<3));}
L39:{W(3,X32((u32)R(3)+(u32)R(4)));}
L40:{S64(c,(u32)R(3)+(u32)(0),R(0));}
L41:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L42:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L43:{W(4,X32((u32)R(4)+(u32)(1)));}
L44:{W(3,X32((u32)R(3)+(u32)(-1)));}
L45:{S32(c,(u32)R(16)+(u32)(8),R(4));}
L46:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(3)); if(b){goto L63;}goto L48;}
L47:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L48:{if(++c->n>c->lim)return 1;W(31,0x3bcc60u);W(5,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCE38(c);if(e||(u32)R(31)!=0x3bcc60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(5,R(20)+R(0));}
L50:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L22;}goto L52;}
L51:{;}
L52:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L53:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L63;}goto L55;}
L54:{W(2,R(0)+R(0));}
L55:{W(3,X32(L32(c,(u32)R(16)+(u32)(8))));}
L56:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L57:{W(2,R(2)<R(3));}
L58:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L63;}goto L60;}
L59:{W(2,R(0)+R(0));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3bcc90u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC3C8(c);if(e||(u32)R(31)!=0x3bcc90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{W(4,R(16)+R(0));}
L62:{W(2,R(0)+R(0));}
L63:{LQ(c,(u32)R(29)+(u32)(128),16);}
L64:{LQ(c,(u32)R(29)+(u32)(112),17);}
L65:{LQ(c,(u32)R(29)+(u32)(96),18);}
L66:{LQ(c,(u32)R(29)+(u32)(80),19);}
L67:{LQ(c,(u32)R(29)+(u32)(64),20);}
L68:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L69:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L70:{W(29,X32((u32)R(29)+(u32)(144)));}
L71:{;}
return fn_003BCCB8(c);
RES:switch((u32)R(31)){case 0x3bcbccu:goto L13;case 0x3bcbe0u:goto L18;case 0x3bcbe8u:goto L20;case 0x3bcbf8u:goto L24;case 0x3bcc14u:goto L31;case 0x3bcc58u:goto L48;case 0x3bcc60u:goto L50;case 0x3bcc68u:goto L52;case 0x3bcc74u:goto L55;case 0x3bcc88u:goto L60;case 0x3bcc90u:goto L62;case 0x3bccb4u:goto L71;}return 9;}
EXPORT int fn_003BCCB8(Ctx*c){c->cur=0x3bccb8u;fcnt[(0x3bccb8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L12;}goto L3;}
L2:{W(5,R(0)+R(0));}
L3:{W(2,X32(L32(c,(u32)R(4)+(u32)(24))));}
L4:{W(3,X32((u32)R(5)<<2));}
L5:{W(5,X32((u32)R(5)+(u32)(1)));}
L6:{W(3,X32((u32)R(3)+(u32)R(2)));}
L7:{S32(c,(u32)R(3)+(u32)(0),R(0));}
L8:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L9:{W(2,R(5)<R(2));}
L10:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(4)+(u32)(24)))); goto L4;}goto L12;}
L11:{W(2,X32(L32(c,(u32)R(4)+(u32)(24))));}
L12:{S32(c,(u32)R(4)+(u32)(8),R(0));}
L13:{S32(c,(u32)R(4)+(u32)(4),R(0));return 0;}
L14:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L15:{;}
return fn_003BCCF8(c);
}
EXPORT int fn_003BCCF8(Ctx*c){c->cur=0x3bccf8u;fcnt[(0x3bccf8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),18);}
L5:{W(17,R(5)+R(0));}
L6:{W(18,R(6)+R(0));}
L7:{W(4,R(29)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3bcd24u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCDC8(c);if(e||(u32)R(31)!=0x3bcd24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(16)+R(0));}
L11:{W(4,R(29)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3bcd30u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC920(c);if(e||(u32)R(31)!=0x3bcd30u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(17)+R(0));}
L14:{W(5,R(2)+R(0));}
L15:{W(4,X32((u32)R(16)+(u32)(32)));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L17:{W(6,X32((u32)R(5)<<2));}
L18:{W(2,X32((u32)R(6)+(u32)R(2)));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L20:{int b=R(3)!=R(4);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(24)))); goto L26;}goto L22;}
L21:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L22:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L23:{W(2,X32((u32)R(2)+(u32)(-1)));}
L24:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L25:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L26:{W(4,X32((u32)R(5)<<3));}
L27:{W(5,X32((u32)R(0)+(u32)(100)));}
L28:{W(2,X32((u32)R(6)+(u32)R(2)));}
L29:{S32(c,(u32)R(2)+(u32)(0),R(18));}
L30:{W(3,X32(L32(c,(u32)R(16)+(u32)(28))));}
L31:{W(4,X32((u32)R(4)+(u32)R(3)));}
L32:{S64(c,(u32)R(4)+(u32)(0),R(17));}
L33:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L34:{W(6,X32(L32(c,(u32)R(16)+(u32)(0))));}
L35:{W(2,X32((u32)R(2)+(u32)(1)));}
L36:{W(3,X32(L32(c,(u32)R(16)+(u32)(20))));}
L37:{muls(c,(u32)R(2),(u32)R(5));W(5,c->lo);}
L38:{divu(c,(u32)R(5),(u32)R(6));}
L39:{W(5,c->lo);}
L40:{W(3,R(3)<R(5));}
L41:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(2)); if(b){goto L46;}goto L43;}
L42:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L43:{W(4,R(16)+R(0));}
L44:{if(++c->n>c->lim)return 1;W(31,0x3bcdb0u);W(5,X32((u32)R(6)<<1)); {u32 s=(u32)R(29);int e=fn_003BC510(c);if(e||(u32)R(31)!=0x3bcdb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(5,X32((u32)R(6)<<1));}
L46:{LQ(c,(u32)R(29)+(u32)(80),16);}
L47:{LQ(c,(u32)R(29)+(u32)(64),17);}
L48:{LQ(c,(u32)R(29)+(u32)(48),18);}
L49:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L50:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L51:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_003BCDC8(c);
RES:switch((u32)R(31)){case 0x3bcd24u:goto L11;case 0x3bcd30u:goto L14;case 0x3bcd50u:goto L22;case 0x3bcda4u:goto L43;case 0x3bcdb0u:goto L46;case 0x3bcdc8u:return fn_003BCDC8(c);}return 9;}
EXPORT int fn_003BCDC8(Ctx*c){c->cur=0x3bcdc8u;fcnt[(0x3bcdc8u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L1:{W(2,R(4)+R(0));}
L2:{S64(c,(u32)R(4)+(u32)(8),R(0));}
L3:{S32(c,(u32)R(4)+(u32)(16),R(0));}
L4:{S32(c,(u32)R(4)+(u32)(20),R(0));return 0;}
L5:{S32(c,(u32)R(4)+(u32)(20),R(0));}
return fn_003BCDE0(c);
}
EXPORT int fn_003BCDE0(Ctx*c){c->cur=0x3bcde0u;fcnt[(0x3bcde0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0xffff0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,R(2)|65535ull);}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(6)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3bce08u);S32(c,(u32)R(17)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003BC650(c);if(e||(u32)R(31)!=0x3bce08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L10:{W(3,R(2)+R(0));}
L11:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L16;}goto L13;}
L12:{LQ(c,(u32)R(29)+(u32)(32),16);}
L13:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L14:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{W(2,R(3)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003BCE38(c);
RES:switch((u32)R(31)){case 0x3bce08u:goto L10;case 0x3bce14u:goto L13;case 0x3bce34u:goto L21;}return 9;}
EXPORT int fn_003BCE38(Ctx*c){c->cur=0x3bce38u;fcnt[(0x3bce38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0xffff0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,R(2)|65535ull);}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3bce60u);S32(c,(u32)R(17)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003BC728(c);if(e||(u32)R(31)!=0x3bce60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L10:{W(3,R(2)+R(0));}
L11:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L16;}goto L13;}
L12:{LQ(c,(u32)R(29)+(u32)(32),16);}
L13:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L14:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{W(2,R(3)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003BCE90(c);
RES:switch((u32)R(31)){case 0x3bce60u:goto L10;case 0x3bce6cu:goto L13;case 0x3bce8cu:goto L21;}return 9;}
EXPORT int fn_003BCE90(Ctx*c){c->cur=0x3bce90u;fcnt[(0x3bce90u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L1:{W(2,R(4)+R(0));}
L2:{S32(c,(u32)R(4)+(u32)(4),R(0));return 0;}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
return fn_003BCEA0(c);
}
EXPORT int fn_003BCEA0(Ctx*c){c->cur=0x3bcea0u;fcnt[(0x3bcea0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32((u32)R(0)+(u32)(-1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3bceb4u);S32(c,(u32)R(4)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_003BCEC0(c);if(e||(u32)R(31)!=0x3bceb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BCEC0(c);
RES:switch((u32)R(31)){case 0x3bceb4u:goto L5;case 0x3bcec0u:return fn_003BCEC0(c);}return 9;}
EXPORT int fn_003BCEC0(Ctx*c){c->cur=0x3bcec0u;fcnt[(0x3bcec0u-0x100000u)>>2]++;
L0:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(7,X32((u32)R(6)+(u32)(32)));}
L2:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L3:{;}
L4:{W(3,X32((u32)R(2)+(u32)(1)));}
L5:{S32(c,(u32)R(4)+(u32)(4),R(3));}
L6:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L7:{W(2,R(3)<R(2));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(3)<<2)); if(b){goto L26;}goto L10;}
L9:{W(5,X32((u32)R(3)<<2));}
L10:{W(2,X32(L32(c,(u32)R(6)+(u32)(24))));}
L11:{W(2,X32((u32)R(5)+(u32)R(2)));}
L12:{W(2,X32(L32(c,(u32)R(2)+(u32)(0))));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(4)+(u32)(4)))); goto L4;}goto L15;}
L14:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L15:{int b=R(2)==R(7);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(4)+(u32)(4)))); goto L4;}goto L17;}
L16:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L17:{W(4,X32(L32(c,(u32)R(4)+(u32)(0))));}
L18:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L19:{W(2,R(3)<R(2));}
L20:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L26;}goto L22;}
L21:{;}
L22:{W(3,X32(L32(c,(u32)R(4)+(u32)(24))));}
L23:{W(3,X32((u32)R(5)+(u32)R(3)));}
L24:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));return 0;}
L25:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L26:{W(2,R(0)+R(0));return 0;}
L27:{W(2,R(0)+R(0));}
return fn_003BCF30(c);
}
EXPORT int fn_003BCF30(Ctx*c){c->cur=0x3bcf30u;fcnt[(0x3bcf30u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(4))));}
L1:{int b=(s64)R(3)<0;if(++c->n>c->lim)return 1;; if(b){goto L12;}goto L3;}
L2:{;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(0))));}
L4:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L5:{W(2,R(3)<R(2));}
L6:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)<<3)); if(b){goto L12;}goto L8;}
L7:{W(3,X32((u32)R(3)<<3));}
L8:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));}
L9:{W(3,X32((u32)R(3)+(u32)R(2)));}
L10:{W(2,L64(c,(u32)R(3)+(u32)(0)));return 0;}
L11:{W(2,L64(c,(u32)R(3)+(u32)(0)));}
L12:{W(2,R(0)+R(0));return 0;}
L13:{W(2,R(0)+R(0));}
return fn_003BCF68(c);
}
EXPORT int fn_003BCF68(Ctx*c){c->cur=0x3bcf68u;fcnt[(0x3bcf68u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(8),R(0));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L2:{S32(c,(u32)R(4)+(u32)(4),R(0));return 0;}
L3:{S32(c,(u32)R(4)+(u32)(4),R(0));}
return fn_003BCF78(c);
}
EXPORT int fn_003BCF78(Ctx*c){c->cur=0x3bcf78u;fcnt[(0x3bcf78u-0x100000u)>>2]++;
L0:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(4)+(u32)(0)))); goto L4;}goto L2;}
L1:{W(4,X32(L32(c,(u32)R(4)+(u32)(0))));}
L2:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));return 0;}
L3:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L4:{int b=R(4)==R(5);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L15;}goto L6;}
L5:{W(2,R(0)+R(0));}
L6:{W(2,R(4)+R(0));}
L7:{;}
L8:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L9:{;}
L10:{;}
L11:{;}
L12:{;}
L13:{int b=R(4)!=R(5);if(++c->n>c->lim)return 1;if(b){W(2,R(4)+R(0)); goto L8;}goto L15;}
L14:{W(2,R(4)+R(0));}
L15:{;return 0;}
L16:{;}
L17:{;}
L18:{W(29,X32((u32)R(29)+(u32)(16)));}
L19:{;}
L20:{S32(c,(u32)R(4)+(u32)(8),R(2));}
L21:{;}
return fn_003BCFD0(c);
}
EXPORT int fn_003BCFD0(Ctx*c){c->cur=0x3bcfd0u;fcnt[(0x3bcfd0u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(5)+(u32)(0),R(0));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(2)+(u32)(0),R(5)); goto L5;}goto L4;}
L3:{S32(c,(u32)R(2)+(u32)(0),R(5));}
L4:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L5:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L6:{S32(c,(u32)R(4)+(u32)(4),R(5));}
L7:{W(2,X32((u32)R(2)+(u32)(1)));}
L8:{S32(c,(u32)R(4)+(u32)(8),R(2));return 0;}
L9:{S32(c,(u32)R(4)+(u32)(8),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(8),R(3));}
L11:{;}
return fn_003BD000(c);
}
EXPORT int fn_003BD000(Ctx*c){c->cur=0x3bd000u;fcnt[(0x3bd000u-0x100000u)>>2]++;
L0:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;if(b){W(6,X32(L32(c,(u32)R(5)+(u32)(0)))); goto L11;}goto L2;}
L1:{W(6,X32(L32(c,(u32)R(5)+(u32)(0))));}
L2:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L3:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L4:{int b=R(6)!=R(2);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L9;}goto L6;}
L5:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L6:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L7:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(4),R(0)); if(b){goto L16;}goto L9;}
L8:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L9:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L16;}goto L11;}
L10:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L11:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L12:{int b=R(2)==R(6);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(4)+(u32)(4),R(5)); goto L14;}goto L14;}
L13:{S32(c,(u32)R(4)+(u32)(4),R(5));}
L14:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L15:{S32(c,(u32)R(5)+(u32)(0),R(3));}
L16:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L17:{W(2,X32((u32)R(2)+(u32)(-1)));}
L18:{S32(c,(u32)R(4)+(u32)(8),R(2));}
L19:{W(2,R(6)+R(0));return 0;}
L20:{W(2,R(6)+R(0));}
L21:{;}
L22:{;}
L23:{;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_003BD068(c);
}
EXPORT int fn_003BD068(Ctx*c){c->cur=0x3bd068u;fcnt[(0x3bd068u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),19);}
L2:{W(19,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(64),21);}
L4:{W(5,X32((u32)R(5)-(u32)R(19)));}
L5:{SQ(c,(u32)R(29)+(u32)(16),30);}
L6:{W(21,X32((s32)R(5)>>2));}
L7:{SQ(c,(u32)R(29)+(u32)(144),16);}
L8:{SQ(c,(u32)R(29)+(u32)(128),17);}
L9:{W(30,R(6)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(112),18);}
L11:{W(2,(s64)R(21)<2);}
L12:{SQ(c,(u32)R(29)+(u32)(80),20);}
L13:{SQ(c,(u32)R(29)+(u32)(48),22);}
L14:{SQ(c,(u32)R(29)+(u32)(32),23);}
L15:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L86;}goto L17;}
L16:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L17:{W(2,X32((u32)R(21)+(u32)(-2)));}
L18:{W(3,X32((u32)R(2)>>31));}
L19:{W(2,X32((u32)R(2)+(u32)R(3)));}
L20:{W(20,X32((s32)R(2)>>1));}
L21:{W(3,X32((u32)R(20)<<2));}
L22:{W(23,X32((u32)R(3)+(u32)R(19)));}
L23:{;}
L24:{W(2,X32((u32)R(20)<<1));}
L25:{W(17,R(20)+R(0));}
L26:{W(16,X32((u32)R(2)+(u32)(2)));}
L27:{W(2,(s64)R(16)<(s64)R(21));}
L28:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(22,X32(L32(c,(u32)R(23)+(u32)(0)))); if(b){goto L48;}goto L30;}
L29:{W(22,X32(L32(c,(u32)R(23)+(u32)(0))));}
L30:{W(2,X32((u32)R(16)<<2));}
L31:{W(2,X32((u32)R(2)+(u32)R(19)));}
L32:{W(5,X32(L32(c,(u32)R(2)+(u32)(-4))));}
L33:{if(++c->n>c->lim)return 1;u32 t=(u32)R(30);W(31,0x3bd0f4u);W(4,X32(L32(c,(u32)R(2)+(u32)(0)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd0f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L35:{W(3,X32((u32)R(16)+(u32)(-1)));}
L36:{W(5,X32((u32)R(17)<<2));}
L37:{if(R(2)!=0){W(16,R(3));}}
L38:{W(5,X32((u32)R(5)+(u32)R(19)));}
L39:{W(2,X32((u32)R(16)<<2));}
L40:{W(17,R(16)+R(0));}
L41:{W(2,X32((u32)R(2)+(u32)R(19)));}
L42:{W(3,X32((u32)R(17)+(u32)(1)));}
L43:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L44:{W(16,X32((u32)R(3)<<1));}
L45:{W(2,(s64)R(16)<(s64)R(21));}
L46:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(0),R(4)); if(b){goto L30;}goto L48;}
L47:{S32(c,(u32)R(5)+(u32)(0),R(4));}
L48:{int b=R(16)!=R(21);if(++c->n>c->lim)return 1;W(2,X32((u32)R(17)+(u32)(-1))); if(b){goto L58;}goto L50;}
L49:{W(2,X32((u32)R(17)+(u32)(-1)));}
L50:{W(2,X32((u32)R(16)<<2));}
L51:{W(3,X32((u32)R(17)<<2));}
L52:{W(2,X32((u32)R(2)+(u32)R(19)));}
L53:{W(3,X32((u32)R(3)+(u32)R(19)));}
L54:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4))));}
L55:{W(17,X32((u32)R(16)+(u32)(-1)));}
L56:{S32(c,(u32)R(3)+(u32)(0),R(4));}
L57:{W(2,X32((u32)R(17)+(u32)(-1)));}
L58:{W(3,X32((u32)R(2)>>31));}
L59:{W(2,X32((u32)R(2)+(u32)R(3)));}
L60:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(18,X32((s32)R(2)>>1)); if(b){goto L70;}goto L62;}
L61:{W(18,X32((s32)R(2)>>1));}
L62:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L63:{W(17,R(18)+R(0));}
L64:{W(4,X32((u32)R(4)+(u32)R(19)));}
L65:{W(3,X32((u32)R(17)+(u32)(-1)));}
L66:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L67:{W(2,X32((u32)R(3)>>31));}
L68:{W(3,X32((u32)R(3)+(u32)R(2)));}
L69:{W(18,X32((s32)R(3)>>1));}
L70:{W(2,(s64)R(20)<(s64)R(17));}
L71:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(18)<<2)); if(b){goto L79;}goto L73;}
L72:{W(2,X32((u32)R(18)<<2));}
L73:{W(5,R(22)+R(0));}
L74:{W(16,X32((u32)R(2)+(u32)R(19)));}
L75:{if(++c->n>c->lim)return 1;u32 t=(u32)R(30);W(31,0x3bd19cu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd19cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L77;}
L76:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L77:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32((u32)R(17)<<2)); goto L62;}goto L79;}
L78:{W(4,X32((u32)R(17)<<2));}
L79:{W(2,X32((u32)R(17)<<2));}
L80:{W(2,X32((u32)R(2)+(u32)R(19)));}
L81:{int b=R(20)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(0),R(22)); if(b){goto L86;}goto L83;}
L82:{S32(c,(u32)R(2)+(u32)(0),R(22));}
L83:{W(23,X32((u32)R(23)+(u32)(-4)));}
L84:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(20,X32((u32)R(20)+(u32)(-1))); if(b){goto L24;}goto L86;}
L85:{W(20,X32((u32)R(20)+(u32)(-1)));}
L86:{LQ(c,(u32)R(29)+(u32)(144),16);}
L87:{LQ(c,(u32)R(29)+(u32)(128),17);}
L88:{LQ(c,(u32)R(29)+(u32)(112),18);}
L89:{LQ(c,(u32)R(29)+(u32)(96),19);}
L90:{LQ(c,(u32)R(29)+(u32)(80),20);}
L91:{LQ(c,(u32)R(29)+(u32)(64),21);}
L92:{LQ(c,(u32)R(29)+(u32)(48),22);}
L93:{LQ(c,(u32)R(29)+(u32)(32),23);}
L94:{LQ(c,(u32)R(29)+(u32)(16),30);}
L95:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L96:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L97:{W(29,X32((u32)R(29)+(u32)(160)));}
return fn_003BD1F0(c);
RES:switch((u32)R(31)){case 0x3bd0acu:goto L17;case 0x3bd0e0u:goto L30;case 0x3bd0f4u:goto L35;case 0x3bd128u:goto L48;case 0x3bd130u:goto L50;case 0x3bd160u:goto L62;case 0x3bd18cu:goto L73;case 0x3bd19cu:goto L77;case 0x3bd1a4u:goto L79;case 0x3bd1b4u:goto L83;case 0x3bd1c0u:goto L86;case 0x3bd1f0u:return fn_003BD1F0(c);}return 9;}
EXPORT int fn_003BD1F0(Ctx*c){c->cur=0x3bd1f0u;fcnt[(0x3bd1f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-176)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),21);}
L2:{S32(c,(u32)R(29)+(u32)(0),R(4));}
L3:{W(21,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(160),16);}
L5:{W(2,X32((u32)R(21)-(u32)R(4)));}
L6:{SQ(c,(u32)R(29)+(u32)(144),17);}
L7:{W(2,X32((s32)R(2)>>2));}
L8:{SQ(c,(u32)R(29)+(u32)(128),18);}
L9:{SQ(c,(u32)R(29)+(u32)(112),19);}
L10:{W(2,(s64)R(2)<2);}
L11:{SQ(c,(u32)R(29)+(u32)(96),20);}
L12:{SQ(c,(u32)R(29)+(u32)(64),22);}
L13:{SQ(c,(u32)R(29)+(u32)(48),23);}
L14:{SQ(c,(u32)R(29)+(u32)(32),30);}
L15:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(6)); if(b){goto L93;}goto L18;}
L17:{S32(c,(u32)R(29)+(u32)(4),R(6));}
L18:{W(19,R(4)+R(0));}
L19:{W(22,R(21)+R(0));}
L20:{W(30,X32((u32)R(5)-(u32)R(19)));}
L21:{;}
L22:{W(22,X32((u32)R(22)+(u32)(-4)));}
L23:{W(30,X32((u32)R(30)+(u32)(-4)));}
L24:{W(3,X32(L32(c,(u32)R(19)+(u32)(0))));}
L25:{W(18,X32((s32)R(30)>>2));}
L26:{W(23,X32(L32(c,(u32)R(22)+(u32)(0))));}
L27:{W(16,X32((u32)R(0)+(u32)(2)));}
L28:{W(21,X32((u32)R(21)+(u32)(-4)));}
L29:{W(17,R(0)+R(0));}
L30:{W(2,(s64)R(16)<(s64)R(18));}
L31:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(22)+(u32)(0),R(3)); if(b){goto L53;}goto L33;}
L32:{S32(c,(u32)R(22)+(u32)(0),R(3));}
L33:{;}
L34:{W(2,X32((u32)R(16)<<2));}
L35:{W(3,X32(L32(c,(u32)R(29)+(u32)(4))));}
L36:{W(2,X32((u32)R(2)+(u32)R(19)));}
L37:{W(5,X32(L32(c,(u32)R(2)+(u32)(-4))));}
L38:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bd290u);W(4,X32(L32(c,(u32)R(2)+(u32)(0)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd290u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L40:{W(3,X32((u32)R(16)+(u32)(-1)));}
L41:{W(5,X32((u32)R(17)<<2));}
L42:{if(R(2)!=0){W(16,R(3));}}
L43:{W(5,X32((u32)R(5)+(u32)R(19)));}
L44:{W(2,X32((u32)R(16)<<2));}
L45:{W(17,R(16)+R(0));}
L46:{W(2,X32((u32)R(2)+(u32)R(19)));}
L47:{W(3,X32((u32)R(17)+(u32)(1)));}
L48:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L49:{W(16,X32((u32)R(3)<<1));}
L50:{W(2,(s64)R(16)<(s64)R(18));}
L51:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(0),R(4)); if(b){goto L34;}goto L53;}
L52:{S32(c,(u32)R(5)+(u32)(0),R(4));}
L53:{int b=R(16)!=R(18);if(++c->n>c->lim)return 1;W(2,X32((u32)R(17)+(u32)(-1))); if(b){goto L63;}goto L55;}
L54:{W(2,X32((u32)R(17)+(u32)(-1)));}
L55:{W(2,X32((u32)R(16)<<2));}
L56:{W(3,X32((u32)R(17)<<2));}
L57:{W(2,X32((u32)R(2)+(u32)R(19)));}
L58:{W(3,X32((u32)R(3)+(u32)R(19)));}
L59:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4))));}
L60:{W(17,X32((u32)R(16)+(u32)(-1)));}
L61:{S32(c,(u32)R(3)+(u32)(0),R(4));}
L62:{W(2,X32((u32)R(17)+(u32)(-1)));}
L63:{W(3,X32((u32)R(2)>>31));}
L64:{W(2,X32((u32)R(2)+(u32)R(3)));}
L65:{W(18,X32((s32)R(2)>>1));}
L66:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L67:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(20,X32((u32)R(21)-(u32)R(2))); if(b){goto L78;}goto L69;}
L68:{W(20,X32((u32)R(21)-(u32)R(2)));}
L69:{;}
L70:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L71:{W(17,R(18)+R(0));}
L72:{W(4,X32((u32)R(4)+(u32)R(19)));}
L73:{W(3,X32((u32)R(17)+(u32)(-1)));}
L74:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L75:{W(2,X32((u32)R(3)>>31));}
L76:{W(3,X32((u32)R(3)+(u32)R(2)));}
L77:{W(18,X32((s32)R(3)>>1));}
L78:{int b=(s64)R(17)<=0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(18)<<2)); if(b){goto L87;}goto L80;}
L79:{W(2,X32((u32)R(18)<<2));}
L80:{W(3,X32(L32(c,(u32)R(29)+(u32)(4))));}
L81:{W(16,X32((u32)R(2)+(u32)R(19)));}
L82:{W(5,R(23)+R(0));}
L83:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bd344u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd344u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L85;}
L84:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L85:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32((u32)R(17)<<2)); goto L70;}goto L87;}
L86:{W(4,X32((u32)R(17)<<2));}
L87:{W(2,X32((u32)R(17)<<2));}
L88:{W(3,X32((s32)R(20)>>2));}
L89:{W(2,X32((u32)R(2)+(u32)R(19)));}
L90:{W(3,(s64)R(3)<2);}
L91:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(0),R(23)); if(b){goto L22;}goto L93;}
L92:{S32(c,(u32)R(2)+(u32)(0),R(23));}
L93:{LQ(c,(u32)R(29)+(u32)(160),16);}
L94:{LQ(c,(u32)R(29)+(u32)(144),17);}
L95:{LQ(c,(u32)R(29)+(u32)(128),18);}
L96:{LQ(c,(u32)R(29)+(u32)(112),19);}
L97:{LQ(c,(u32)R(29)+(u32)(96),20);}
L98:{LQ(c,(u32)R(29)+(u32)(80),21);}
L99:{LQ(c,(u32)R(29)+(u32)(64),22);}
L100:{LQ(c,(u32)R(29)+(u32)(48),23);}
L101:{LQ(c,(u32)R(29)+(u32)(32),30);}
L102:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L103:{W(29,X32((u32)R(29)+(u32)(176)));return 0;}
L104:{W(29,X32((u32)R(29)+(u32)(176)));}
L105:{;}
return fn_003BD398(c);
RES:switch((u32)R(31)){case 0x3bd238u:goto L18;case 0x3bd274u:goto L33;case 0x3bd290u:goto L40;case 0x3bd2c4u:goto L53;case 0x3bd2ccu:goto L55;case 0x3bd304u:goto L69;case 0x3bd330u:goto L80;case 0x3bd344u:goto L85;case 0x3bd34cu:goto L87;case 0x3bd364u:goto L93;case 0x3bd394u:goto L105;}return 9;}
EXPORT int fn_003BD398(Ctx*c){c->cur=0x3bd398u;fcnt[(0x3bd398u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-176)));}
L1:{W(7,R(0)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(112),19);}
L3:{SQ(c,(u32)R(29)+(u32)(96),20);}
L4:{W(19,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(64),22);}
L6:{W(20,R(8)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(32),30);}
L8:{W(22,R(5)+R(0));}
L9:{W(30,R(6)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(144),17);}
L11:{SQ(c,(u32)R(29)+(u32)(160),16);}
L12:{SQ(c,(u32)R(29)+(u32)(128),18);}
L13:{SQ(c,(u32)R(29)+(u32)(80),21);}
L14:{W(6,R(20)+R(0));}
L15:{SQ(c,(u32)R(29)+(u32)(48),23);}
L16:{W(8,R(0)+R(0));}
L17:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3bd3e8u);W(17,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_003BD068(c);if(e||(u32)R(31)!=0x3bd3e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(17,R(22)+R(0));}
L20:{W(2,R(22)<R(30));}
L21:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(22)-(u32)R(19))); if(b){goto L95;}goto L23;}
L22:{W(2,X32((u32)R(22)-(u32)R(19)));}
L23:{S32(c,(u32)R(29)+(u32)(0),R(19));}
L24:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L25:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L26:{W(23,X32((u32)R(17)+(u32)(4)));}
L27:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x3bd40cu);W(5,X32(L32(c,(u32)R(19)+(u32)(0)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd40cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(5,X32(L32(c,(u32)R(19)+(u32)(0))));}
L29:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L91;}goto L31;}
L30:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L31:{W(16,X32((u32)R(0)+(u32)(2)));}
L32:{W(21,X32(L32(c,(u32)R(17)+(u32)(0))));}
L33:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L34:{W(3,X32(L32(c,(u32)R(29)+(u32)(4))));}
L35:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L36:{W(18,X32((s32)R(3)>>2));}
L37:{W(2,(s64)R(16)<(s64)R(18));}
L38:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(17,R(0)+R(0)); if(b){goto L58;}goto L40;}
L39:{W(17,R(0)+R(0));}
L40:{W(2,X32((u32)R(16)<<2));}
L41:{W(2,X32((u32)R(2)+(u32)R(19)));}
L42:{W(5,X32(L32(c,(u32)R(2)+(u32)(-4))));}
L43:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x3bd44cu);W(4,X32(L32(c,(u32)R(2)+(u32)(0)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd44cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L45:{W(3,X32((u32)R(16)+(u32)(-1)));}
L46:{W(5,X32((u32)R(17)<<2));}
L47:{if(R(2)!=0){W(16,R(3));}}
L48:{W(5,X32((u32)R(5)+(u32)R(19)));}
L49:{W(2,X32((u32)R(16)<<2));}
L50:{W(17,R(16)+R(0));}
L51:{W(2,X32((u32)R(2)+(u32)R(19)));}
L52:{W(3,X32((u32)R(17)+(u32)(1)));}
L53:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L54:{W(16,X32((u32)R(3)<<1));}
L55:{W(2,(s64)R(16)<(s64)R(18));}
L56:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(0),R(4)); if(b){goto L40;}goto L58;}
L57:{S32(c,(u32)R(5)+(u32)(0),R(4));}
L58:{int b=R(16)!=R(18);if(++c->n>c->lim)return 1;W(2,X32((u32)R(17)+(u32)(-1))); if(b){goto L68;}goto L60;}
L59:{W(2,X32((u32)R(17)+(u32)(-1)));}
L60:{W(2,X32((u32)R(16)<<2));}
L61:{W(3,X32((u32)R(17)<<2));}
L62:{W(2,X32((u32)R(2)+(u32)R(19)));}
L63:{W(3,X32((u32)R(3)+(u32)R(19)));}
L64:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4))));}
L65:{W(17,X32((u32)R(16)+(u32)(-1)));}
L66:{S32(c,(u32)R(3)+(u32)(0),R(4));}
L67:{W(2,X32((u32)R(17)+(u32)(-1)));}
L68:{W(3,X32((u32)R(2)>>31));}
L69:{W(2,X32((u32)R(2)+(u32)R(3)));}
L70:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(18,X32((s32)R(2)>>1)); if(b){goto L80;}goto L72;}
L71:{W(18,X32((s32)R(2)>>1));}
L72:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L73:{W(17,R(18)+R(0));}
L74:{W(4,X32((u32)R(4)+(u32)R(19)));}
L75:{W(3,X32((u32)R(17)+(u32)(-1)));}
L76:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L77:{W(2,X32((u32)R(3)>>31));}
L78:{W(3,X32((u32)R(3)+(u32)R(2)));}
L79:{W(18,X32((s32)R(3)>>1));}
L80:{int b=(s64)R(17)<=0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(18)<<2)); if(b){goto L88;}goto L82;}
L81:{W(2,X32((u32)R(18)<<2));}
L82:{W(5,R(21)+R(0));}
L83:{W(16,X32((u32)R(2)+(u32)R(19)));}
L84:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x3bd4f0u);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd4f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L86;}
L85:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L86:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(17)<<2)); if(b){goto L72;}goto L88;}
L87:{W(4,X32((u32)R(17)<<2));}
L88:{W(2,X32((u32)R(17)<<2));}
L89:{W(2,X32((u32)R(2)+(u32)R(19)));}
L90:{S32(c,(u32)R(2)+(u32)(0),R(21));}
L91:{W(17,R(23)+R(0));}
L92:{W(2,R(17)<R(30));}
L93:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L26;}goto L95;}
L94:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L95:{W(4,R(19)+R(0));}
L96:{W(5,R(22)+R(0));}
L97:{if(++c->n>c->lim)return 1;W(31,0x3bd524u);W(6,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003BD1F0(c);if(e||(u32)R(31)!=0x3bd524u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L99;}
L98:{W(6,R(20)+R(0));}
L99:{LQ(c,(u32)R(29)+(u32)(160),16);}
L100:{LQ(c,(u32)R(29)+(u32)(144),17);}
L101:{LQ(c,(u32)R(29)+(u32)(128),18);}
L102:{LQ(c,(u32)R(29)+(u32)(112),19);}
L103:{LQ(c,(u32)R(29)+(u32)(96),20);}
L104:{LQ(c,(u32)R(29)+(u32)(80),21);}
L105:{LQ(c,(u32)R(29)+(u32)(64),22);}
L106:{LQ(c,(u32)R(29)+(u32)(48),23);}
L107:{LQ(c,(u32)R(29)+(u32)(32),30);}
L108:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L109:{W(29,X32((u32)R(29)+(u32)(176)));return 0;}
L110:{W(29,X32((u32)R(29)+(u32)(176)));}
L111:{;}
return fn_003BD558(c);
RES:switch((u32)R(31)){case 0x3bd3e8u:goto L20;case 0x3bd3f4u:goto L23;case 0x3bd40cu:goto L29;case 0x3bd414u:goto L31;case 0x3bd438u:goto L40;case 0x3bd44cu:goto L45;case 0x3bd480u:goto L58;case 0x3bd488u:goto L60;case 0x3bd4b8u:goto L72;case 0x3bd4e0u:goto L82;case 0x3bd4f0u:goto L86;case 0x3bd4f8u:goto L88;case 0x3bd514u:goto L95;case 0x3bd524u:goto L99;case 0x3bd554u:goto L111;}return 9;}
EXPORT int fn_003BD558(Ctx*c){c->cur=0x3bd558u;fcnt[(0x3bd558u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),18);}
L2:{SQ(c,(u32)R(29)+(u32)(32),21);}
L3:{W(18,R(5)+R(0));}
L4:{W(21,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(48),20);}
L6:{W(2,X32((u32)R(18)-(u32)R(21)));}
L7:{SQ(c,(u32)R(29)+(u32)(16),22);}
L8:{W(2,X32((s32)R(2)>>2));}
L9:{SQ(c,(u32)R(29)+(u32)(112),16);}
L10:{SQ(c,(u32)R(29)+(u32)(96),17);}
L11:{W(22,R(7)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(64),19);}
L13:{W(20,R(8)+R(0));}
L14:{W(2,(s64)R(2)<17);}
L15:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L99;}goto L17;}
L16:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L17:{;}
L18:{int b=R(22)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(18)-(u32)R(21))); if(b){goto L28;}goto L20;}
L19:{W(2,X32((u32)R(18)-(u32)R(21)));}
L20:{W(5,R(18)+R(0));}
L21:{W(4,R(21)+R(0));}
L22:{W(8,R(20)+R(0));}
L23:{W(6,R(5)+R(0));}
L24:{if(++c->n>c->lim)return 1;W(31,0x3bd5c0u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BD398(c);if(e||(u32)R(31)!=0x3bd5c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(7,R(0)+R(0));}
L26:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(112),16); if(b){goto L100;}goto L28;}
L27:{LQ(c,(u32)R(29)+(u32)(112),16);}
L28:{W(4,X32(L32(c,(u32)R(21)+(u32)(0))));}
L29:{W(3,X32((u32)R(2)>>31));}
L30:{W(22,X32((u32)R(22)+(u32)(-1)));}
L31:{W(2,X32((s32)R(2)>>2));}
L32:{W(17,X32((u32)R(18)+(u32)(-4)));}
L33:{W(2,X32((u32)R(2)+(u32)R(3)));}
L34:{W(2,X32((s32)R(2)>>1));}
L35:{W(2,X32((u32)R(2)<<2));}
L36:{W(16,X32((u32)R(2)+(u32)R(21)));}
L37:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x3bd5f4u);W(5,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd5f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L39:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(21)+(u32)(0)))); goto L51;}goto L41;}
L40:{W(4,X32(L32(c,(u32)R(21)+(u32)(0))));}
L41:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L42:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x3bd608u);W(5,X32(L32(c,(u32)R(18)+(u32)(-4)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd608u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(5,X32(L32(c,(u32)R(18)+(u32)(-4))));}
L44:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L60;}goto L46;}
L45:{W(2,R(16)+R(0));}
L46:{W(4,X32(L32(c,(u32)R(21)+(u32)(0))));}
L47:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x3bd61cu);W(5,X32(L32(c,(u32)R(18)+(u32)(-4)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd61cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(5,X32(L32(c,(u32)R(18)+(u32)(-4))));}
L49:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)==0){W(17,R(21));} if(b){goto L59;}goto L51;}
L50:{if(R(2)==0){W(17,R(21));}}
L51:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x3bd62cu);W(5,X32(L32(c,(u32)R(18)+(u32)(-4)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd62cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(5,X32(L32(c,(u32)R(18)+(u32)(-4))));}
L53:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(21)+R(0)); if(b){goto L60;}goto L55;}
L54:{W(2,R(21)+R(0));}
L55:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L56:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x3bd640u);W(5,X32(L32(c,(u32)R(18)+(u32)(-4)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd640u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(5,X32(L32(c,(u32)R(18)+(u32)(-4))));}
L58:{if(R(2)==0){W(17,R(16));}}
L59:{W(2,R(17)+R(0));}
L60:{W(19,X32(L32(c,(u32)R(2)+(u32)(0))));}
L61:{W(17,R(21)+R(0));}
L62:{W(16,R(18)+R(0));}
L63:{;}
L64:{W(16,X32((u32)R(16)+(u32)(-4)));}
L65:{;}
L66:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L67:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x3bd66cu);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd66cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L69;}
L68:{W(5,R(19)+R(0));}
L69:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(17,X32((u32)R(17)+(u32)(4))); goto L66;}goto L71;}
L70:{W(17,X32((u32)R(17)+(u32)(4)));}
L71:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(16)+(u32)(0)))); if(b){goto L75;}goto L73;}
L72:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L73:{;}
L74:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L75:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x3bd68cu);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd68cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L77;}
L76:{W(4,R(19)+R(0));}
L77:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(-4))); goto L74;}goto L79;}
L78:{W(16,X32((u32)R(16)+(u32)(-4)));}
L79:{W(2,R(17)<R(16));}
L80:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(18)+R(0)); if(b){goto L88;}goto L82;}
L81:{W(5,R(18)+R(0));}
L82:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L83:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L84:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L85:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L86:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)+(u32)(4))); if(b){goto L64;}goto L88;}
L87:{W(17,X32((u32)R(17)+(u32)(4)));}
L88:{W(4,R(17)+R(0));}
L89:{W(6,R(0)+R(0));}
L90:{W(7,R(22)+R(0));}
L91:{W(8,R(20)+R(0));}
L92:{if(++c->n>c->lim)return 1;W(31,0x3bd6d0u);W(18,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BD558(c);if(e||(u32)R(31)!=0x3bd6d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L94;}
L93:{W(18,R(17)+R(0));}
L94:{W(2,X32((u32)R(18)-(u32)R(21)));}
L95:{W(2,X32((s32)R(2)>>2));}
L96:{W(2,(s64)R(2)<17);}
L97:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L18;}goto L99;}
L98:{;}
L99:{LQ(c,(u32)R(29)+(u32)(112),16);}
L100:{LQ(c,(u32)R(29)+(u32)(96),17);}
L101:{LQ(c,(u32)R(29)+(u32)(80),18);}
L102:{LQ(c,(u32)R(29)+(u32)(64),19);}
L103:{LQ(c,(u32)R(29)+(u32)(48),20);}
L104:{LQ(c,(u32)R(29)+(u32)(32),21);}
L105:{LQ(c,(u32)R(29)+(u32)(16),22);}
L106:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L107:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L108:{W(29,X32((u32)R(29)+(u32)(128)));}
L109:{;}
return fn_003BD710(c);
RES:switch((u32)R(31)){case 0x3bd59cu:goto L17;case 0x3bd5a8u:goto L20;case 0x3bd5c0u:goto L26;case 0x3bd5c8u:goto L28;case 0x3bd5f4u:goto L39;case 0x3bd5fcu:goto L41;case 0x3bd608u:goto L44;case 0x3bd610u:goto L46;case 0x3bd61cu:goto L49;case 0x3bd624u:goto L51;case 0x3bd62cu:goto L53;case 0x3bd634u:goto L55;case 0x3bd640u:goto L58;case 0x3bd66cu:goto L69;case 0x3bd674u:goto L71;case 0x3bd67cu:goto L73;case 0x3bd68cu:goto L77;case 0x3bd694u:goto L79;case 0x3bd6a0u:goto L82;case 0x3bd6b8u:goto L88;case 0x3bd6d0u:goto L94;case 0x3bd6e4u:goto L99;case 0x3bd70cu:goto L109;}return 9;}
EXPORT int fn_003BD710(Ctx*c){c->cur=0x3bd710u;fcnt[(0x3bd710u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),19);}
L2:{SQ(c,(u32)R(29)+(u32)(48),22);}
L3:{W(19,R(4)+R(0));}
L4:{W(22,R(5)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(64),21);}
L6:{W(2,X32((u32)R(22)-(u32)R(19)));}
L7:{SQ(c,(u32)R(29)+(u32)(144),16);}
L8:{W(2,X32((s32)R(2)>>2));}
L9:{SQ(c,(u32)R(29)+(u32)(128),17);}
L10:{SQ(c,(u32)R(29)+(u32)(112),18);}
L11:{W(21,R(6)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(80),20);}
L13:{W(2,(s64)R(2)<17);}
L14:{SQ(c,(u32)R(29)+(u32)(32),23);}
L15:{SQ(c,(u32)R(29)+(u32)(16),30);}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L79;}goto L18;}
L17:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L18:{W(23,X32((u32)R(19)+(u32)(64)));}
L19:{W(30,R(23)+R(0));}
L20:{int b=R(19)==R(30);if(++c->n>c->lim)return 1;W(16,X32((u32)R(19)+(u32)(4))); if(b){goto L57;}goto L22;}
L21:{W(16,X32((u32)R(19)+(u32)(4)));}
L22:{int b=R(16)==R(30);if(++c->n>c->lim)return 1;W(2,R(30)+R(0)); if(b){goto L58;}goto L24;}
L23:{W(2,R(30)+R(0));}
L24:{W(20,X32(L32(c,(u32)R(16)+(u32)(0))));}
L25:{;}
L26:{W(5,X32(L32(c,(u32)R(19)+(u32)(0))));}
L27:{if(++c->n>c->lim)return 1;u32 t=(u32)R(21);W(31,0x3bd784u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd784u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,R(20)+R(0));}
L29:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(16)-(u32)R(19))); if(b){goto L41;}goto L31;}
L30:{W(4,X32((u32)R(16)-(u32)R(19)));}
L31:{W(2,X32((u32)R(16)+(u32)(4)));}
L32:{W(4,X32((s32)R(4)>>2));}
L33:{W(5,R(19)+R(0));}
L34:{W(4,X32((u32)R(4)<<2));}
L35:{W(16,R(2)+R(0));}
L36:{W(6,R(4)+R(0));}
L37:{if(++c->n>c->lim)return 1;W(31,0x3bd7acu);W(4,X32((u32)R(2)-(u32)R(4))); {u32 s=(u32)R(29);int e=fn_004F4034(c);if(e||(u32)R(31)!=0x3bd7acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32((u32)R(2)-(u32)R(4)));}
L39:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(19)+(u32)(0),R(20)); if(b){goto L55;}goto L41;}
L40:{S32(c,(u32)R(19)+(u32)(0),R(20));}
L41:{W(18,R(16)+R(0));}
L42:{W(17,X32((u32)R(16)+(u32)(-4)));}
L43:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(4))); if(b){goto L49;}goto L45;}
L44:{W(16,X32((u32)R(16)+(u32)(4)));}
L45:{;}
L46:{S32(c,(u32)R(18)+(u32)(0),R(2));}
L47:{W(18,R(17)+R(0));}
L48:{W(17,X32((u32)R(18)+(u32)(-4)));}
L49:{W(5,X32(L32(c,(u32)R(17)+(u32)(0))));}
L50:{if(++c->n>c->lim)return 1;u32 t=(u32)R(21);W(31,0x3bd7e0u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd7e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(4,R(20)+R(0));}
L52:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L46;}goto L54;}
L53:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L54:{S32(c,(u32)R(18)+(u32)(0),R(20));}
L55:{int b=R(16)!=R(23);if(++c->n>c->lim)return 1;if(b){W(20,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L26;}goto L57;}
L56:{W(20,X32(L32(c,(u32)R(16)+(u32)(0))));}
L57:{W(2,R(30)+R(0));}
L58:{int b=R(2)==R(22);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(144),16); if(b){goto L116;}goto L60;}
L59:{LQ(c,(u32)R(29)+(u32)(144),16);}
L60:{W(18,X32(L32(c,(u32)R(2)+(u32)(0))));}
L61:{W(17,R(2)+R(0));}
L62:{W(16,X32((u32)R(2)+(u32)(-4)));}
L63:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(19,X32((u32)R(2)+(u32)(4))); if(b){goto L69;}goto L65;}
L64:{W(19,X32((u32)R(2)+(u32)(4)));}
L65:{;}
L66:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L67:{W(17,R(16)+R(0));}
L68:{W(16,X32((u32)R(17)+(u32)(-4)));}
L69:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L70:{if(++c->n>c->lim)return 1;u32 t=(u32)R(21);W(31,0x3bd830u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd830u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L72;}
L71:{W(4,R(18)+R(0));}
L72:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L66;}goto L74;}
L73:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L74:{W(2,R(19)+R(0));}
L75:{int b=R(2)!=R(22);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(0),R(18)); if(b){goto L60;}goto L77;}
L76:{S32(c,(u32)R(17)+(u32)(0),R(18));}
L77:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(144),16); if(b){goto L116;}goto L79;}
L78:{LQ(c,(u32)R(29)+(u32)(144),16);}
L79:{int b=R(19)==R(22);if(++c->n>c->lim)return 1;W(16,X32((u32)R(19)+(u32)(4))); if(b){goto L115;}goto L81;}
L80:{W(16,X32((u32)R(19)+(u32)(4)));}
L81:{int b=R(16)==R(22);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(144),16); goto L116;}goto L83;}
L82:{LQ(c,(u32)R(29)+(u32)(144),16);}
L83:{W(20,X32(L32(c,(u32)R(16)+(u32)(0))));}
L84:{W(5,X32(L32(c,(u32)R(19)+(u32)(0))));}
L85:{if(++c->n>c->lim)return 1;u32 t=(u32)R(21);W(31,0x3bd86cu);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd86cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L87;}
L86:{W(4,R(20)+R(0));}
L87:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(16)-(u32)R(19))); if(b){goto L99;}goto L89;}
L88:{W(4,X32((u32)R(16)-(u32)R(19)));}
L89:{W(2,X32((u32)R(16)+(u32)(4)));}
L90:{W(4,X32((s32)R(4)>>2));}
L91:{W(5,R(19)+R(0));}
L92:{W(4,X32((u32)R(4)<<2));}
L93:{W(16,R(2)+R(0));}
L94:{W(6,R(4)+R(0));}
L95:{if(++c->n>c->lim)return 1;W(31,0x3bd894u);W(4,X32((u32)R(2)-(u32)R(4))); {u32 s=(u32)R(29);int e=fn_004F4034(c);if(e||(u32)R(31)!=0x3bd894u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L97;}
L96:{W(4,X32((u32)R(2)-(u32)R(4)));}
L97:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(19)+(u32)(0),R(20)); if(b){goto L113;}goto L99;}
L98:{S32(c,(u32)R(19)+(u32)(0),R(20));}
L99:{W(18,R(16)+R(0));}
L100:{W(17,X32((u32)R(16)+(u32)(-4)));}
L101:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(4))); if(b){goto L107;}goto L103;}
L102:{W(16,X32((u32)R(16)+(u32)(4)));}
L103:{;}
L104:{S32(c,(u32)R(18)+(u32)(0),R(2));}
L105:{W(18,R(17)+R(0));}
L106:{W(17,X32((u32)R(18)+(u32)(-4)));}
L107:{W(5,X32(L32(c,(u32)R(17)+(u32)(0))));}
L108:{if(++c->n>c->lim)return 1;u32 t=(u32)R(21);W(31,0x3bd8c8u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bd8c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L110;}
L109:{W(4,R(20)+R(0));}
L110:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L104;}goto L112;}
L111:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L112:{S32(c,(u32)R(18)+(u32)(0),R(20));}
L113:{int b=R(16)!=R(22);if(++c->n>c->lim)return 1;if(b){W(20,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L84;}goto L115;}
L114:{W(20,X32(L32(c,(u32)R(16)+(u32)(0))));}
L115:{LQ(c,(u32)R(29)+(u32)(144),16);}
L116:{LQ(c,(u32)R(29)+(u32)(128),17);}
L117:{LQ(c,(u32)R(29)+(u32)(112),18);}
L118:{LQ(c,(u32)R(29)+(u32)(96),19);}
L119:{LQ(c,(u32)R(29)+(u32)(80),20);}
L120:{LQ(c,(u32)R(29)+(u32)(64),21);}
L121:{LQ(c,(u32)R(29)+(u32)(48),22);}
L122:{LQ(c,(u32)R(29)+(u32)(32),23);}
L123:{LQ(c,(u32)R(29)+(u32)(16),30);}
L124:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L125:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L126:{W(29,X32((u32)R(29)+(u32)(160)));}
L127:{;}
return fn_003BD910(c);
RES:switch((u32)R(31)){case 0x3bd758u:goto L18;case 0x3bd768u:goto L22;case 0x3bd770u:goto L24;case 0x3bd784u:goto L29;case 0x3bd78cu:goto L31;case 0x3bd7acu:goto L39;case 0x3bd7b4u:goto L41;case 0x3bd7c4u:goto L45;case 0x3bd7e0u:goto L52;case 0x3bd7e8u:goto L54;case 0x3bd7f4u:goto L57;case 0x3bd800u:goto L60;case 0x3bd814u:goto L65;case 0x3bd830u:goto L72;case 0x3bd838u:goto L74;case 0x3bd844u:goto L77;case 0x3bd84cu:goto L79;case 0x3bd854u:goto L81;case 0x3bd85cu:goto L83;case 0x3bd86cu:goto L87;case 0x3bd874u:goto L89;case 0x3bd894u:goto L97;case 0x3bd89cu:goto L99;case 0x3bd8acu:goto L103;case 0x3bd8c8u:goto L110;case 0x3bd8d0u:goto L112;case 0x3bd8dcu:goto L115;case 0x3bd90cu:goto L127;}return 9;}
EXPORT int fn_003BD910(Ctx*c){c->cur=0x3bd910u;fcnt[(0x3bd910u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{int b=R(16)==R(17);if(++c->n>c->lim)return 1;W(18,R(6)+R(0)); if(b){goto L30;}goto L9;}
L8:{W(18,R(6)+R(0));}
L9:{W(3,X32((u32)R(17)-(u32)R(16)));}
L10:{W(3,X32((s32)R(3)>>2));}
L11:{W(2,X32((u32)R(0)+(u32)(1)));}
L12:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;W(7,R(0)+R(0)); if(b){goto L21;}goto L14;}
L13:{W(7,R(0)+R(0));}
L14:{W(3,X32((s32)R(3)>>1));}
L15:{;}
L16:{;}
L17:{;}
L18:{;}
L19:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(1))); if(b){goto L14;}goto L21;}
L20:{W(7,X32((u32)R(7)+(u32)(1)));}
L21:{W(5,R(17)+R(0));}
L22:{W(6,R(0)+R(0));}
L23:{W(7,X32((u32)R(7)<<1));}
L24:{if(++c->n>c->lim)return 1;W(31,0x3bd978u);W(8,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003BD558(c);if(e||(u32)R(31)!=0x3bd978u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(8,R(18)+R(0));}
L26:{W(4,R(16)+R(0));}
L27:{W(5,R(17)+R(0));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3bd988u);W(6,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003BD710(c);if(e||(u32)R(31)!=0x3bd988u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(6,R(18)+R(0));}
L30:{LQ(c,(u32)R(29)+(u32)(48),16);}
L31:{LQ(c,(u32)R(29)+(u32)(32),17);}
L32:{LQ(c,(u32)R(29)+(u32)(16),18);}
L33:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L34:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L35:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003BD9A0(c);
RES:switch((u32)R(31)){case 0x3bd934u:goto L9;case 0x3bd948u:goto L14;case 0x3bd964u:goto L21;case 0x3bd978u:goto L26;case 0x3bd988u:goto L30;case 0x3bd9a0u:return fn_003BD9A0(c);}return 9;}
EXPORT int fn_003BD9A0(Ctx*c){c->cur=0x3bd9a0u;fcnt[(0x3bd9a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L5:{W(3,X32(L32(c,(u32)R(17)+(u32)(640))));}
L6:{W(2,X32((u32)R(3)+(u32)(1)));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(640),R(2)); if(b){goto L25;}goto L9;}
L8:{S32(c,(u32)R(17)+(u32)(640),R(2));}
L9:{W(2,X32((u32)R(3)<<4));}
L10:{W(4,X32(L32(c,(u32)R(17)+(u32)(644))));}
L11:{W(6,X32((u32)R(17)+(u32)R(2)));}
L12:{W(2,R(6)+R(0));}
L13:{W(3,X32(L32(c,(u32)R(6)+(u32)(132))));}
L14:{W(5,X32(L32(c,(u32)R(2)+(u32)(140))));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3bd9e4u);W(16,X32((u32)R(5)+(u32)R(3))); {u32 s=(u32)R(29);int e=fn_003C0460(c);if(e||(u32)R(31)!=0x3bd9e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(16,X32((u32)R(5)+(u32)R(3)));}
L17:{W(2,R(2)<R(16));}
L18:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(17)+(u32)(644)))); goto L26;}goto L20;}
L19:{W(4,X32(L32(c,(u32)R(17)+(u32)(644))));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3bd9f8u);W(4,X32(L32(c,(u32)R(17)+(u32)(644)))); {u32 s=(u32)R(29);int e=fn_003C0460(c);if(e||(u32)R(31)!=0x3bd9f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,X32(L32(c,(u32)R(17)+(u32)(644))));}
L22:{W(4,X32(L32(c,(u32)R(17)+(u32)(644))));}
L23:{if(++c->n>c->lim)return 1;W(31,0x3bda04u);W(5,X32((u32)R(16)-(u32)R(2))); {u32 s=(u32)R(29);int e=fn_003C0478(c);if(e||(u32)R(31)!=0x3bda04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(5,X32((u32)R(16)-(u32)R(2)));}
L25:{W(4,X32(L32(c,(u32)R(17)+(u32)(644))));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3bda10u);W(16,X32((u32)R(17)+(u32)(128))); {u32 s=(u32)R(29);int e=fn_003C0460(c);if(e||(u32)R(31)!=0x3bda10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(16,X32((u32)R(17)+(u32)(128)));}
L28:{W(3,X32(L32(c,(u32)R(17)+(u32)(640))));}
L29:{W(5,R(29)+R(0));}
L30:{W(6,X32((u32)R(0)+(u32)(1)));}
L31:{W(7,X32((u32)R(0)+(u32)(4)));}
L32:{W(3,X32((u32)R(3)<<4));}
L33:{W(8,X32((u32)R(0)+(u32)(1)));}
L34:{W(3,X32((u32)R(17)+(u32)R(3)));}
L35:{S32(c,(u32)R(3)+(u32)(140),R(2));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3bda38u);W(4,X32(L32(c,(u32)R(17)+(u32)(644)))); {u32 s=(u32)R(29);int e=fn_003C05A8(c);if(e||(u32)R(31)!=0x3bda38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(4,X32(L32(c,(u32)R(17)+(u32)(644))));}
L38:{W(3,X32(L32(c,(u32)R(17)+(u32)(640))));}
L39:{W(5,R(29)|4ull);}
L40:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L41:{W(6,X32((u32)R(0)+(u32)(1)));}
L42:{W(3,X32((u32)R(3)<<4));}
L43:{W(7,X32((u32)R(0)+(u32)(4)));}
L44:{W(3,X32((u32)R(16)+(u32)R(3)));}
L45:{W(8,X32((u32)R(0)+(u32)(1)));}
L46:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L47:{if(++c->n>c->lim)return 1;W(31,0x3bda64u);W(4,X32(L32(c,(u32)R(17)+(u32)(644)))); {u32 s=(u32)R(29);int e=fn_003C05A8(c);if(e||(u32)R(31)!=0x3bda64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(4,X32(L32(c,(u32)R(17)+(u32)(644))));}
L49:{W(3,X32(L32(c,(u32)R(17)+(u32)(640))));}
L50:{W(5,R(29)|8ull);}
L51:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L52:{W(6,X32((u32)R(0)+(u32)(1)));}
L53:{W(3,X32((u32)R(3)<<4));}
L54:{W(7,X32((u32)R(0)+(u32)(4)));}
L55:{W(3,X32((u32)R(17)+(u32)R(3)));}
L56:{W(8,X32((u32)R(0)+(u32)(1)));}
L57:{S32(c,(u32)R(3)+(u32)(132),R(2));}
L58:{if(++c->n>c->lim)return 1;W(31,0x3bda90u);W(4,X32(L32(c,(u32)R(17)+(u32)(644)))); {u32 s=(u32)R(29);int e=fn_003C05A8(c);if(e||(u32)R(31)!=0x3bda90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L60;}
L59:{W(4,X32(L32(c,(u32)R(17)+(u32)(644))));}
L60:{W(3,X32(L32(c,(u32)R(17)+(u32)(640))));}
L61:{W(4,X32(L32(c,(u32)R(29)+(u32)(8))));}
L62:{W(3,X32((u32)R(3)<<4));}
L63:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L64:{W(3,X32((u32)R(17)+(u32)R(3)));}
L65:{S32(c,(u32)R(3)+(u32)(136),R(4));}
L66:{W(2,X32(L32(c,(u32)R(17)+(u32)(640))));}
L67:{LQ(c,(u32)R(29)+(u32)(32),17);}
L68:{W(2,X32((u32)R(2)<<4));}
L69:{W(16,X32((u32)R(16)+(u32)R(2)));}
L70:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L71:{LQ(c,(u32)R(29)+(u32)(48),16);}
L72:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L73:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003BDAC8(c);
RES:switch((u32)R(31)){case 0x3bd9c4u:goto L9;case 0x3bd9e4u:goto L17;case 0x3bd9f0u:goto L20;case 0x3bd9f8u:goto L22;case 0x3bda04u:goto L25;case 0x3bda10u:goto L28;case 0x3bda38u:goto L38;case 0x3bda64u:goto L49;case 0x3bda90u:goto L60;case 0x3bdac8u:return fn_003BDAC8(c);}return 9;}
EXPORT int fn_003BDAC8(Ctx*c){c->cur=0x3bdac8u;fcnt[(0x3bdac8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32((u32)R(0)+(u32)(-1)));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L4:{W(16,R(4)+R(0));}
L5:{S32(c,(u32)R(16)+(u32)(644),R(5));}
L6:{S32(c,(u32)R(16)+(u32)(640),R(2));}
L7:{S8(c,(u32)R(16)+(u32)(0),R(0));}
L8:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bdafcu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bdafcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(5)+(u32)R(4)));}
L13:{W(4,X32(L32(c,(u32)R(16)+(u32)(644))));}
L14:{W(5,R(29)+R(0));}
L15:{W(6,X32((u32)R(0)+(u32)(4)));}
L16:{W(7,X32((u32)R(0)+(u32)(1)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3bdb14u);W(8,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003C05A8(c);if(e||(u32)R(31)!=0x3bdb14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(8,X32((u32)R(0)+(u32)(1)));}
L19:{W(3,X32(0x50330000u));}
L20:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L21:{W(3,R(3)|17663ull);}
L22:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L32;}goto L24;}
L23:{W(5,X32(L32(c,(u32)R(29)+(u32)(0))));}
L24:{W(4,X32(L32(c,(u32)R(16)+(u32)(644))));}
L25:{W(3,X32(0xff440000u));}
L26:{W(3,R(3)|13136ull);}
L27:{W(2,X32(L32(c,(u32)R(4)+(u32)(24))));}
L28:{W(2,R(2)^1ull);}
L29:{S32(c,(u32)R(4)+(u32)(24),R(2));}
L30:{S32(c,(u32)R(29)+(u32)(0),R(3));}
L31:{W(5,X32(L32(c,(u32)R(29)+(u32)(0))));}
L32:{if(++c->n>c->lim)return 1;W(31,0x3bdb50u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDC40(c);if(e||(u32)R(31)!=0x3bdb50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,R(16)+R(0));}
L34:{W(2,R(16)+R(0));}
L35:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L36:{LQ(c,(u32)R(29)+(u32)(32),16);}
L37:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L38:{W(29,X32((u32)R(29)+(u32)(48)));}
L39:{;}
return fn_003BDB68(c);
RES:switch((u32)R(31)){case 0x3bdafcu:goto L13;case 0x3bdb14u:goto L19;case 0x3bdb28u:goto L24;case 0x3bdb50u:goto L34;case 0x3bdb64u:goto L39;}return 9;}
EXPORT int fn_003BDB68(Ctx*c){c->cur=0x3bdb68u;fcnt[(0x3bdb68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(4)+R(0));}
L6:{W(5,X32(L32(c,(u32)R(17)+(u32)(644))));}
L7:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bdb98u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bdb98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(5)+(u32)R(4)));}
L12:{W(16,R(16)&1ull);}
L13:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L18;}goto L15;}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{if(++c->n>c->lim)return 1;W(31,0x3bdbacu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3bdbacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(17)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BDBC0(c);
RES:switch((u32)R(31)){case 0x3bdb98u:goto L12;case 0x3bdba4u:goto L15;case 0x3bdbacu:goto L17;case 0x3bdbc0u:return fn_003BDBC0(c);}return 9;}
EXPORT int fn_003BDBC0(Ctx*c){c->cur=0x3bdbc0u;fcnt[(0x3bdbc0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3bdbd0u);W(6,X32((u32)R(0)+(u32)(127))); {u32 s=(u32)R(29);int e=fn_004F4CC0(c);if(e||(u32)R(31)!=0x3bdbd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(6,X32((u32)R(0)+(u32)(127)));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003BDBE0(c);
RES:switch((u32)R(31)){case 0x3bdbd0u:goto L4;case 0x3bdbdcu:goto L7;}return 9;}
EXPORT int fn_003BDBE0(Ctx*c){c->cur=0x3bdbe0u;fcnt[(0x3bdbe0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32(L32(c,(u32)R(4)+(u32)(640))));}
L4:{W(2,X32((u32)R(2)<<4));}
L5:{W(2,X32((u32)R(2)+(u32)(128)));}
L6:{W(16,X32((u32)R(4)+(u32)R(2)));}
L7:{W(3,X32(L32(c,(u32)R(16)+(u32)(8))));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L9:{W(2,R(2)<R(3));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L18;}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3bdc18u);W(4,X32(L32(c,(u32)R(4)+(u32)(644)))); {u32 s=(u32)R(29);int e=fn_003C0460(c);if(e||(u32)R(31)!=0x3bdc18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32(L32(c,(u32)R(4)+(u32)(644))));}
L14:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L15:{W(3,X32(L32(c,(u32)R(16)+(u32)(12))));}
L16:{W(3,X32((u32)R(3)+(u32)R(4)));}
L17:{W(5,R(2)<R(3));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(2,R(5)+R(0));}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
return fn_003BDC40(c);
RES:switch((u32)R(31)){case 0x3bdc10u:goto L12;case 0x3bdc18u:goto L14;case 0x3bdc3cu:goto L23;}return 9;}
EXPORT int fn_003BDC40(Ctx*c){c->cur=0x3bdc40u;fcnt[(0x3bdc40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(17,X32((u32)R(16)+(u32)(128)));}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{W(18,R(5)+R(0));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(640))));}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(644))));}
L10:{W(2,X32((u32)R(2)+(u32)(1)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3bdc74u);S32(c,(u32)R(16)+(u32)(640),R(2)); {u32 s=(u32)R(29);int e=fn_003C0460(c);if(e||(u32)R(31)!=0x3bdc74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(640),R(2));}
L13:{W(3,X32(L32(c,(u32)R(16)+(u32)(640))));}
L14:{W(2,X32((u32)R(2)+(u32)(-4)));}
L15:{W(5,R(29)+R(0));}
L16:{W(6,X32((u32)R(0)+(u32)(1)));}
L17:{W(3,X32((u32)R(3)<<4));}
L18:{W(7,X32((u32)R(0)+(u32)(4)));}
L19:{W(3,X32((u32)R(16)+(u32)R(3)));}
L20:{W(8,X32((u32)R(0)+(u32)(1)));}
L21:{S32(c,(u32)R(3)+(u32)(140),R(2));}
L22:{W(2,X32(L32(c,(u32)R(16)+(u32)(640))));}
L23:{W(2,X32((u32)R(2)<<4));}
L24:{W(2,X32((u32)R(17)+(u32)R(2)));}
L25:{S32(c,(u32)R(2)+(u32)(0),R(18));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3bdcb0u);W(4,X32(L32(c,(u32)R(16)+(u32)(644)))); {u32 s=(u32)R(29);int e=fn_003C05A8(c);if(e||(u32)R(31)!=0x3bdcb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32(L32(c,(u32)R(16)+(u32)(644))));}
L28:{W(3,X32(L32(c,(u32)R(16)+(u32)(640))));}
L29:{W(5,R(29)|4ull);}
L30:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L31:{W(6,X32((u32)R(0)+(u32)(1)));}
L32:{W(3,X32((u32)R(3)<<4));}
L33:{W(7,X32((u32)R(0)+(u32)(4)));}
L34:{W(3,X32((u32)R(16)+(u32)R(3)));}
L35:{W(8,X32((u32)R(0)+(u32)(1)));}
L36:{S32(c,(u32)R(3)+(u32)(132),R(2));}
L37:{if(++c->n>c->lim)return 1;W(31,0x3bdcdcu);W(4,X32(L32(c,(u32)R(16)+(u32)(644)))); {u32 s=(u32)R(29);int e=fn_003C05A8(c);if(e||(u32)R(31)!=0x3bdcdcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32(L32(c,(u32)R(16)+(u32)(644))));}
L39:{W(3,X32(L32(c,(u32)R(16)+(u32)(640))));}
L40:{W(4,X32(L32(c,(u32)R(29)+(u32)(4))));}
L41:{W(3,X32((u32)R(3)<<4));}
L42:{LQ(c,(u32)R(29)+(u32)(32),18);}
L43:{W(3,X32((u32)R(16)+(u32)R(3)));}
L44:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L45:{S32(c,(u32)R(3)+(u32)(136),R(4));}
L46:{W(2,X32(L32(c,(u32)R(16)+(u32)(640))));}
L47:{LQ(c,(u32)R(29)+(u32)(64),16);}
L48:{W(2,X32((u32)R(2)<<4));}
L49:{W(17,X32((u32)R(17)+(u32)R(2)));}
L50:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L51:{LQ(c,(u32)R(29)+(u32)(48),17);}
L52:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L53:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003BDD18(c);
RES:switch((u32)R(31)){case 0x3bdc74u:goto L13;case 0x3bdcb0u:goto L28;case 0x3bdcdcu:goto L39;case 0x3bdd18u:return fn_003BDD18(c);}return 9;}
EXPORT int fn_003BDD18(Ctx*c){c->cur=0x3bdd18u;fcnt[(0x3bdd18u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{SQ(c,(u32)R(29)+(u32)(16),18);}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(640))));}
L7:{W(4,X32(L32(c,(u32)R(16)+(u32)(644))));}
L8:{W(2,X32((u32)R(2)<<4));}
L9:{W(3,X32((u32)R(16)+(u32)R(2)));}
L10:{W(2,R(3)+R(0));}
L11:{W(18,X32(L32(c,(u32)R(3)+(u32)(136))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3bdd50u);W(17,X32(L32(c,(u32)R(2)+(u32)(140)))); {u32 s=(u32)R(29);int e=fn_003C0460(c);if(e||(u32)R(31)!=0x3bdd50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(17,X32(L32(c,(u32)R(2)+(u32)(140))));}
L14:{W(17,X32((u32)R(17)+(u32)R(18)));}
L15:{W(4,X32(L32(c,(u32)R(16)+(u32)(644))));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bdd60u);W(5,X32((u32)R(17)-(u32)R(2))); {u32 s=(u32)R(29);int e=fn_003C0478(c);if(e||(u32)R(31)!=0x3bdd60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(17)-(u32)R(2)));}
L18:{W(2,X32(L32(c,(u32)R(16)+(u32)(640))));}
L19:{LQ(c,(u32)R(29)+(u32)(32),17);}
L20:{W(2,X32((u32)R(2)+(u32)(-1)));}
L21:{LQ(c,(u32)R(29)+(u32)(16),18);}
L22:{S32(c,(u32)R(16)+(u32)(640),R(2));}
L23:{LQ(c,(u32)R(29)+(u32)(48),16);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(64)));}
L27:{;}
return fn_003BDD88(c);
RES:switch((u32)R(31)){case 0x3bdd50u:goto L14;case 0x3bdd60u:goto L18;case 0x3bdd84u:goto L27;}return 9;}
EXPORT int fn_003BDD88(Ctx*c){c->cur=0x3bdd88u;fcnt[(0x3bdd88u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(640))));}
L1:{W(2,X32((u32)R(2)<<4));}
L2:{W(4,X32((u32)R(4)+(u32)R(2)));}
L3:{W(2,X32(L32(c,(u32)R(4)+(u32)(128))));return 0;}
L4:{W(2,X32(L32(c,(u32)R(4)+(u32)(128))));}
L5:{;}
return fn_003BDDA0(c);
}
EXPORT int fn_003BDDA0(Ctx*c){c->cur=0x3bdda0u;fcnt[(0x3bdda0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(644))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(644))));}
return fn_003BDDA8(c);
}
EXPORT int fn_003BDDA8(Ctx*c){c->cur=0x3bdda8u;fcnt[(0x3bdda8u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(24))));}
L3:{;}
L4:{S32(c,(u32)R(2)+(u32)(24),R(5));}
L5:{;}
return fn_003BDDC0(c);
}
EXPORT int fn_003BDDC0(Ctx*c){c->cur=0x3bddc0u;fcnt[(0x3bddc0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-18864))));}
L4:{W(16,X32((u32)R(3)+(u32)(-18864)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bdde4u);; {u32 s=(u32)R(29);int e=fn_001CA058(c);if(e||(u32)R(31)!=0x3bdde4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-2440)));}
L12:{W(6,X32((u32)R(6)+(u32)(-32288)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3bddfcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3bddfcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BDE10(c);
RES:switch((u32)R(31)){case 0x3bdddcu:goto L7;case 0x3bdde4u:goto L9;case 0x3bddfcu:goto L15;case 0x3bde10u:return fn_003BDE10(c);}return 9;}
EXPORT int fn_003BDE10(Ctx*c){c->cur=0x3bde10u;fcnt[(0x3bde10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(3,X32((u32)R(0)+(u32)(1)));}
L4:{SQ(c,(u32)R(29)+(u32)(48),16);}
L5:{W(17,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),18);}
L7:{W(2,X32((u32)R(2)+(u32)(-2488)));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(16,R(5)+R(0));}
L10:{S32(c,(u32)R(17)+(u32)(4),R(0));}
L11:{W(4,X32((u32)R(0)+(u32)(36)));}
L12:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L13:{S32(c,(u32)R(17)+(u32)(12),R(3));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3bde50u);S32(c,(u32)R(17)+(u32)(8),R(3)); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x3bde50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{S32(c,(u32)R(17)+(u32)(8),R(3));}
L16:{W(18,R(2)+R(0));}
L17:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L22;}goto L19;}
L18:{W(2,R(0)+R(0));}
L19:{W(2,X32((u32)R(16)+(u32)(-1)));}
L20:{W(2,R(16)&R(2));}
L21:{W(2,R(2)<(u64)(s64)(1));}
L22:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L29;}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{if(++c->n>c->lim)return 1;W(31,0x3bde78u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0039EE70(c);if(e||(u32)R(31)!=0x3bde78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,R(16)+R(0));}
L26:{W(2,X32((u32)R(2)+(u32)(1)));}
L27:{W(3,X32((u32)R(0)+(u32)(1)));}
L28:{W(4,X32((u32)R(3)<<(R(2)&31)));}
L29:{W(5,R(4)+R(0));}
L30:{W(6,X32((u32)R(0)+(u32)(120)));}
L31:{W(4,R(18)+R(0));}
L32:{if(++c->n>c->lim)return 1;W(31,0x3bde98u);W(7,X32((u32)R(0)+(u32)(50))); {u32 s=(u32)R(29);int e=fn_003BCA20(c);if(e||(u32)R(31)!=0x3bde98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(7,X32((u32)R(0)+(u32)(50)));}
L34:{W(3,X32(L32(c,(u32)R(17)+(u32)(8))));}
L35:{S32(c,(u32)R(17)+(u32)(16),R(18));}
L36:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(12),R(3)); if(b){goto L45;}goto L38;}
L37:{S32(c,(u32)R(18)+(u32)(12),R(3));}
L38:{W(3,X32(L32(c,(u32)R(18)+(u32)(8))));}
L39:{W(2,X32(L32(c,(u32)R(18)+(u32)(16))));}
L40:{W(2,R(2)<R(3));}
L41:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L46;}goto L43;}
L42:{W(2,R(17)+R(0));}
L43:{if(++c->n>c->lim)return 1;W(31,0x3bdec4u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC3C8(c);if(e||(u32)R(31)!=0x3bdec4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,R(18)+R(0));}
L45:{W(2,R(17)+R(0));}
L46:{S32(c,(u32)R(17)+(u32)(20),R(0));}
L47:{LQ(c,(u32)R(29)+(u32)(48),16);}
L48:{LQ(c,(u32)R(29)+(u32)(32),17);}
L49:{LQ(c,(u32)R(29)+(u32)(16),18);}
L50:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L51:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L52:{W(29,X32((u32)R(29)+(u32)(64)));}
L53:{;}
return fn_003BDEE8(c);
RES:switch((u32)R(31)){case 0x3bde50u:goto L16;case 0x3bde5cu:goto L19;case 0x3bde70u:goto L24;case 0x3bde78u:goto L26;case 0x3bde98u:goto L34;case 0x3bdea8u:goto L38;case 0x3bdebcu:goto L43;case 0x3bdec4u:goto L45;case 0x3bdee4u:goto L53;}return 9;}
EXPORT int fn_003BDEE8(Ctx*c){c->cur=0x3bdee8u;fcnt[(0x3bdee8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{W(2,X32((u32)R(2)+(u32)(-2488)));}
L4:{SQ(c,(u32)R(29)+(u32)(48),18);}
L5:{W(17,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),19);}
L7:{W(18,X32(0x540000u));}
L8:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L9:{W(19,R(5)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(80),16);}
L11:{W(16,X32(L32(c,(u32)R(17)+(u32)(16))));}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(0),R(2)); if(b){goto L38;}goto L14;}
L13:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L14:{W(4,R(29)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3bdf2cu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCE90(c);if(e||(u32)R(31)!=0x3bdf2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(16)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3bdf34u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCEA0(c);if(e||(u32)R(31)!=0x3bdf34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,R(29)+R(0));}
L19:{W(5,R(2)+R(0));}
L20:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L33;}goto L22;}
L21:{;}
L22:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L23:{;}
L24:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L25:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L26:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bdf58u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bdf58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32((u32)R(5)+(u32)R(4)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3bdf60u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCEC0(c);if(e||(u32)R(31)!=0x3bdf60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,R(29)+R(0));}
L30:{W(5,R(2)+R(0));}
L31:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(5)+(u32)(0)))); goto L24;}goto L33;}
L32:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3bdf74u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCCB8(c);if(e||(u32)R(31)!=0x3bdf74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,R(16)+R(0));}
L35:{W(4,R(16)+R(0));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3bdf80u);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_003BCA70(c);if(e||(u32)R(31)!=0x3bdf80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(5,X32((u32)R(0)+(u32)(3)));}
L38:{W(5,X32(L32(c,(u32)R(17)+(u32)(20))));}
L39:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(18)+(u32)(-19656))); if(b){goto L47;}goto L41;}
L40:{W(2,X32((u32)R(18)+(u32)(-19656)));}
L41:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L42:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L43:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L44:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bdfa0u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bdfa0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(4,X32((u32)R(5)+(u32)R(4)));}
L46:{W(2,X32((u32)R(18)+(u32)(-19656)));}
L47:{W(3,R(19)&1ull);}
L48:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(0),R(2)); if(b){goto L52;}goto L50;}
L49:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L50:{if(++c->n>c->lim)return 1;W(31,0x3bdfb8u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BF430(c);if(e||(u32)R(31)!=0x3bdfb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(4,R(17)+R(0));}
L52:{LQ(c,(u32)R(29)+(u32)(80),16);}
L53:{LQ(c,(u32)R(29)+(u32)(64),17);}
L54:{LQ(c,(u32)R(29)+(u32)(48),18);}
L55:{LQ(c,(u32)R(29)+(u32)(32),19);}
L56:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L57:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L58:{W(29,X32((u32)R(29)+(u32)(96)));}
L59:{;}
return fn_003BDFD8(c);
RES:switch((u32)R(31)){case 0x3bdf20u:goto L14;case 0x3bdf2cu:goto L17;case 0x3bdf34u:goto L19;case 0x3bdf40u:goto L22;case 0x3bdf58u:goto L28;case 0x3bdf60u:goto L30;case 0x3bdf6cu:goto L33;case 0x3bdf74u:goto L35;case 0x3bdf80u:goto L38;case 0x3bdf8cu:goto L41;case 0x3bdfa0u:goto L46;case 0x3bdfb0u:goto L50;case 0x3bdfb8u:goto L52;case 0x3bdfd4u:goto L59;}return 9;}
EXPORT int fn_003BDFD8(Ctx*c){c->cur=0x3bdfd8u;fcnt[(0x3bdfd8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L4:{W(17,R(4)+R(0));}
L5:{W(4,R(29)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x3bdff8u);W(5,X32(L32(c,(u32)R(5)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003BCE90(c);if(e||(u32)R(31)!=0x3bdff8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,X32(L32(c,(u32)R(5)+(u32)(16))));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3be000u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCEA0(c);if(e||(u32)R(31)!=0x3be000u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,R(29)+R(0));}
L10:{W(16,R(2)+R(0));}
L11:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(48),16); goto L26;}goto L13;}
L12:{LQ(c,(u32)R(29)+(u32)(48),16);}
L13:{;}
L14:{if(++c->n>c->lim)return 1;W(31,0x3be018u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCF30(c);if(e||(u32)R(31)!=0x3be018u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(29)+R(0));}
L16:{W(6,R(16)+R(0));}
L17:{W(5,R(2)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3be028u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BE1A0(c);if(e||(u32)R(31)!=0x3be028u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(17)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3be030u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCEC0(c);if(e||(u32)R(31)!=0x3be030u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,R(29)+R(0));}
L22:{W(16,R(2)+R(0));}
L23:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L14;}goto L25;}
L24:{;}
L25:{LQ(c,(u32)R(29)+(u32)(48),16);}
L26:{LQ(c,(u32)R(29)+(u32)(32),17);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L28:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003BE050(c);
RES:switch((u32)R(31)){case 0x3bdff8u:goto L8;case 0x3be000u:goto L10;case 0x3be00cu:goto L13;case 0x3be018u:goto L16;case 0x3be028u:goto L20;case 0x3be030u:goto L22;case 0x3be03cu:goto L25;case 0x3be050u:return fn_003BE050(c);}return 9;}
EXPORT int fn_003BE050(Ctx*c){c->cur=0x3be050u;fcnt[(0x3be050u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(16))));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));return 0;}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L3:{;}
return fn_003BE060(c);
}
EXPORT int fn_003BE060(Ctx*c){c->cur=0x3be060u;fcnt[(0x3be060u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),17);}
L2:{SQ(c,(u32)R(29)+(u32)(64),18);}
L3:{W(17,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),19);}
L5:{W(18,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(96),16);}
L7:{W(19,R(4)+R(0));}
L8:{int b=R(18)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(32),R(31)); if(b){goto L12;}goto L10;}
L9:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L46;}goto L12;}
L11:{W(2,R(0)+R(0));}
L12:{W(5,X32(L32(c,(u32)R(19)+(u32)(16))));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3be09cu);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCDC8(c);if(e||(u32)R(31)!=0x3be09cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(29)+R(0));}
L15:{W(4,R(29)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3be0a8u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC650(c);if(e||(u32)R(31)!=0x3be0a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,R(18)+R(0));}
L18:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,R(2)+R(0)); if(b){goto L23;}goto L20;}
L19:{W(16,R(2)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3be0b8u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC728(c);if(e||(u32)R(31)!=0x3be0b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,R(29)+R(0));}
L22:{W(16,R(2)+R(0));}
L23:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L34;}goto L25;}
L24:{W(5,R(16)+R(0));}
L25:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L26:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L27:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L28:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3be0d8u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be0d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,X32((u32)R(17)+(u32)R(4)));}
L30:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L20;}goto L32;}
L31:{W(2,R(16)+R(0));}
L32:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(96),16); if(b){goto L47;}goto L34;}
L33:{LQ(c,(u32)R(29)+(u32)(96),16);}
L34:{W(7,X32(L32(c,(u32)R(19)+(u32)(20))));}
L35:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L45;}goto L37;}
L36:{W(5,R(17)+R(0));}
L37:{W(3,X32(L32(c,(u32)R(7)+(u32)(0))));}
L38:{W(6,R(18)+R(0));}
L39:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L40:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L41:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3be10cu);W(4,X32((u32)R(7)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be10cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,X32((u32)R(7)+(u32)R(4)));}
L43:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(96),16); if(b){goto L47;}goto L45;}
L44:{LQ(c,(u32)R(29)+(u32)(96),16);}
L45:{W(2,R(16)+R(0));}
L46:{LQ(c,(u32)R(29)+(u32)(96),16);}
L47:{LQ(c,(u32)R(29)+(u32)(80),17);}
L48:{LQ(c,(u32)R(29)+(u32)(64),18);}
L49:{LQ(c,(u32)R(29)+(u32)(48),19);}
L50:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L51:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L52:{W(29,X32((u32)R(29)+(u32)(112)));}
L53:{;}
return fn_003BE138(c);
RES:switch((u32)R(31)){case 0x3be088u:goto L10;case 0x3be090u:goto L12;case 0x3be09cu:goto L15;case 0x3be0a8u:goto L18;case 0x3be0b0u:goto L20;case 0x3be0b8u:goto L22;case 0x3be0c4u:goto L25;case 0x3be0d8u:goto L30;case 0x3be0e0u:goto L32;case 0x3be0e8u:goto L34;case 0x3be0f4u:goto L37;case 0x3be10cu:goto L43;case 0x3be114u:goto L45;case 0x3be134u:goto L53;}return 9;}
EXPORT int fn_003BE138(Ctx*c){c->cur=0x3be138u;fcnt[(0x3be138u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(17,R(4)+R(0)); if(b){goto L12;}goto L7;}
L6:{W(17,R(4)+R(0));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3be168u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be168u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(16)+(u32)R(4)));}
L12:{W(5,X32(L32(c,(u32)R(17)+(u32)(20))));}
L13:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(20),R(16)); goto L21;}goto L15;}
L14:{S32(c,(u32)R(17)+(u32)(20),R(16));}
L15:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L16:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L17:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L18:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3be188u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be188u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32((u32)R(5)+(u32)R(4)));}
L20:{S32(c,(u32)R(17)+(u32)(20),R(16));}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{LQ(c,(u32)R(29)+(u32)(16),17);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BE1A0(c);
RES:switch((u32)R(31)){case 0x3be154u:goto L7;case 0x3be168u:goto L12;case 0x3be174u:goto L15;case 0x3be188u:goto L20;case 0x3be1a0u:return fn_003BE1A0(c);}return 9;}
EXPORT int fn_003BE1A0(Ctx*c){c->cur=0x3be1a0u;fcnt[(0x3be1a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(6)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),18);}
L7:{W(18,X32(L32(c,(u32)R(4)+(u32)(16))));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3be1d4u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be1d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(16)+(u32)R(4)));}
L13:{W(4,R(18)+R(0));}
L14:{W(5,R(17)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3be1e4u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCCF8(c);if(e||(u32)R(31)!=0x3be1e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(6,R(16)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(48),16);}
L18:{LQ(c,(u32)R(29)+(u32)(32),17);}
L19:{LQ(c,(u32)R(29)+(u32)(16),18);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(64)));}
L23:{;}
return fn_003BE200(c);
RES:switch((u32)R(31)){case 0x3be1d4u:goto L13;case 0x3be1e4u:goto L17;case 0x3be1fcu:goto L23;}return 9;}
EXPORT int fn_003BE200(Ctx*c){c->cur=0x3be200u;fcnt[(0x3be200u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3be21cu);W(4,X32(L32(c,(u32)R(4)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003BCAD8(c);if(e||(u32)R(31)!=0x3be21cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,X32(L32(c,(u32)R(4)+(u32)(16))));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L20;}goto L9;}
L8:{LQ(c,(u32)R(29)+(u32)(32),16);}
L9:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(16,R(2)+R(0)); if(b){goto L19;}goto L11;}
L10:{W(16,R(2)+R(0));}
L11:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L12:{W(16,X32((u32)R(16)+(u32)(-1)));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3be244u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be244u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(17)+(u32)R(4)));}
L17:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L12;}goto L19;}
L18:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
L24:{W(29,X32((u32)R(29)+(u32)(32)));}
L25:{;}
L26:{W(29,X32((u32)R(29)+(u32)(48)));}
L27:{;}
return fn_003BE270(c);
RES:switch((u32)R(31)){case 0x3be21cu:goto L7;case 0x3be224u:goto L9;case 0x3be22cu:goto L11;case 0x3be244u:goto L17;case 0x3be24cu:goto L19;case 0x3be260u:goto L24;}return 9;}
EXPORT int fn_003BE270(Ctx*c){c->cur=0x3be270u;fcnt[(0x3be270u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3be280u);W(4,X32(L32(c,(u32)R(4)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003BC3C8(c);if(e||(u32)R(31)!=0x3be280u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(16))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003BE290(c);
RES:switch((u32)R(31)){case 0x3be280u:goto L4;case 0x3be28cu:goto L7;}return 9;}
EXPORT int fn_003BE290(Ctx*c){c->cur=0x3be290u;fcnt[(0x3be290u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(12),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(12),R(5));}
L2:{W(29,X32((u32)R(29)+(u32)(80)));}
L3:{;}
return fn_003BE2A0(c);
}
EXPORT int fn_003BE2A0(Ctx*c){c->cur=0x3be2a0u;fcnt[(0x3be2a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,X32((u32)R(0)+(u32)(5000)));}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{SQ(c,(u32)R(29)+(u32)(64),16);}
L4:{W(17,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(32),18);}
L6:{W(4,X32((u32)R(0)+(u32)(36)));}
L7:{SQ(c,(u32)R(29)+(u32)(16),19);}
L8:{W(18,X32((u32)R(17)+(u32)(32)));}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(19,R(5)+R(0));}
L11:{S32(c,(u32)R(17)+(u32)(12),R(2));}
L12:{S32(c,(u32)R(17)+(u32)(0),R(0));}
L13:{W(2,X32((u32)R(17)+(u32)(52)));}
L14:{S32(c,(u32)R(17)+(u32)(4),R(0));}
L15:{S32(c,(u32)R(17)+(u32)(8),R(0));}
L16:{S32(c,(u32)R(17)+(u32)(16),R(0));}
L17:{S32(c,(u32)R(17)+(u32)(20),R(0));}
L18:{S32(c,(u32)R(17)+(u32)(24),R(0));}
L19:{S32(c,(u32)R(17)+(u32)(28),R(0));}
L20:{S8(c,(u32)R(18)+(u32)(16),R(0));}
L21:{S32(c,(u32)R(17)+(u32)(32),R(0));}
L22:{S32(c,(u32)R(18)+(u32)(4),R(0));}
L23:{S8(c,(u32)R(2)+(u32)(16),R(0));}
L24:{S32(c,(u32)R(17)+(u32)(52),R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3be30cu);S32(c,(u32)R(2)+(u32)(4),R(0)); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x3be30cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{S32(c,(u32)R(2)+(u32)(4),R(0));}
L27:{W(5,X32(L32(c,(u32)R(19)+(u32)(0))));}
L28:{W(16,R(2)+R(0));}
L29:{W(6,X32((u32)R(0)+(u32)(200)));}
L30:{W(4,R(16)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3be324u);W(7,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCA20(c);if(e||(u32)R(31)!=0x3be324u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(7,R(5)+R(0));}
L33:{S32(c,(u32)R(17)+(u32)(24),R(16));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3be330u);W(4,X32((u32)R(0)+(u32)(36))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x3be330u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32((u32)R(0)+(u32)(36)));}
L36:{W(5,X32(L32(c,(u32)R(19)+(u32)(4))));}
L37:{W(16,R(2)+R(0));}
L38:{W(4,R(16)+R(0));}
L39:{W(6,X32((u32)R(0)+(u32)(200)));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3be348u);W(7,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCA20(c);if(e||(u32)R(31)!=0x3be348u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(7,R(5)+R(0));}
L42:{S32(c,(u32)R(17)+(u32)(28),R(16));}
L43:{W(4,X32(L32(c,(u32)R(19)+(u32)(8))));}
L44:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(4)<<3)); if(b){goto L57;}goto L46;}
L45:{W(16,X32((u32)R(4)<<3));}
L46:{if(++c->n>c->lim)return 1;W(31,0x3be360u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x3be360u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(4,R(16)+R(0));}
L48:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(32),R(2)); if(b){goto L58;}goto L50;}
L49:{S32(c,(u32)R(17)+(u32)(32),R(2));}
L50:{S32(c,(u32)R(18)+(u32)(4),R(2));}
L51:{W(3,X32(L32(c,(u32)R(17)+(u32)(32))));}
L52:{S32(c,(u32)R(18)+(u32)(8),R(3));}
L53:{W(2,X32(L32(c,(u32)R(17)+(u32)(32))));}
L54:{W(2,X32((u32)R(2)+(u32)R(16)));}
L55:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(12),R(2)); if(b){goto L59;}goto L57;}
L56:{S32(c,(u32)R(18)+(u32)(12),R(2));}
L57:{S32(c,(u32)R(17)+(u32)(32),R(0));}
L58:{S32(c,(u32)R(18)+(u32)(4),R(0));}
L59:{W(4,X32((u32)R(0)+(u32)(256)));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3be398u);W(16,X32((u32)R(17)+(u32)(52))); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x3be398u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{W(16,X32((u32)R(17)+(u32)(52)));}
L62:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(52),R(2)); if(b){goto L71;}goto L64;}
L63:{S32(c,(u32)R(17)+(u32)(52),R(2));}
L64:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L65:{W(3,X32(L32(c,(u32)R(17)+(u32)(52))));}
L66:{S32(c,(u32)R(16)+(u32)(8),R(3));}
L67:{W(2,X32(L32(c,(u32)R(17)+(u32)(52))));}
L68:{W(2,X32((u32)R(2)+(u32)(256)));}
L69:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(2)); if(b){goto L72;}goto L71;}
L70:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L71:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L72:{if(++c->n>c->lim)return 1;W(31,0x3be3c8u);; {u32 s=(u32)R(29);int e=fn_003B5FD0(c);if(e||(u32)R(31)!=0x3be3c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L74;}
L73:{;}
L74:{W(7,X32(L32(c,(u32)R(19)+(u32)(16))));}
L75:{W(4,X32(0x5e0000u));}
L76:{W(5,X32(L32(c,(u32)R(19)+(u32)(12))));}
L77:{W(3,X32(0x520000u));}
L78:{W(6,X32(0x520000u));}
L79:{S32(c,(u32)R(4)+(u32)(5888),R(2));}
L80:{W(4,R(17)+R(0));}
L81:{S32(c,(u32)R(3)+(u32)(-3328),R(5));}
L82:{if(++c->n>c->lim)return 1;W(31,0x3be3f0u);S32(c,(u32)R(6)+(u32)(-3324),R(7)); {u32 s=(u32)R(29);int e=fn_003BF2B0(c);if(e||(u32)R(31)!=0x3be3f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L84;}
L83:{S32(c,(u32)R(6)+(u32)(-3324),R(7));}
L84:{W(2,R(17)+R(0));}
L85:{LQ(c,(u32)R(29)+(u32)(64),16);}
L86:{LQ(c,(u32)R(29)+(u32)(48),17);}
L87:{LQ(c,(u32)R(29)+(u32)(32),18);}
L88:{LQ(c,(u32)R(29)+(u32)(16),19);}
L89:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L90:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L91:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003BE410(c);
RES:switch((u32)R(31)){case 0x3be30cu:goto L27;case 0x3be324u:goto L33;case 0x3be330u:goto L36;case 0x3be348u:goto L42;case 0x3be358u:goto L46;case 0x3be360u:goto L48;case 0x3be368u:goto L50;case 0x3be384u:goto L57;case 0x3be398u:goto L62;case 0x3be3a0u:goto L64;case 0x3be3bcu:goto L71;case 0x3be3c8u:goto L74;case 0x3be3f0u:goto L84;case 0x3be410u:return fn_003BE410(c);}return 9;}
EXPORT int fn_003BE410(Ctx*c){c->cur=0x3be410u;fcnt[(0x3be410u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(8,X32((u32)R(17)+(u32)(52)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(7,X32(L32(c,(u32)R(8)+(u32)(4))));}
L8:{W(6,X32(L32(c,(u32)R(8)+(u32)(12))));}
L9:{W(2,R(7)<R(6));}
L10:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(17)+(u32)(52)))); goto L27;}goto L12;}
L11:{W(3,X32(L32(c,(u32)R(17)+(u32)(52))));}
L12:{W(2,X32(L32(c,(u32)R(8)+(u32)(8))));}
L13:{W(18,R(5)&1ull);}
L14:{W(4,R(2)+R(0));}
L15:{int b=R(4)==R(6);if(++c->n>c->lim)return 1;W(16,X32((u32)R(17)+(u32)(32))); if(b){goto L67;}goto L17;}
L16:{W(16,X32((u32)R(17)+(u32)(32)));}
L17:{W(2,X32((u32)R(2)+(u32)(4)));}
L18:{;}
L19:{;}
L20:{;}
L21:{;}
L22:{;}
L23:{int b=R(2)!=R(6);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L18;}goto L25;}
L24:{W(2,X32((u32)R(2)+(u32)(4)));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(8)+(u32)(4),R(4)); if(b){goto L68;}goto L27;}
L26:{S32(c,(u32)R(8)+(u32)(4),R(4));}
L27:{W(2,R(7)<R(3));}
L28:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(7)+R(0)); if(b){goto L45;}goto L30;}
L29:{W(2,R(7)+R(0));}
L30:{W(18,R(5)&1ull);}
L31:{W(2,R(3)+R(0));}
L32:{W(4,X32(L32(c,(u32)R(8)+(u32)(8))));}
L33:{int b=R(3)==R(7);if(++c->n>c->lim)return 1;W(16,X32((u32)R(17)+(u32)(32))); if(b){goto L67;}goto L35;}
L34:{W(16,X32((u32)R(17)+(u32)(32)));}
L35:{W(2,X32((u32)R(2)+(u32)(4)));}
L36:{;}
L37:{;}
L38:{;}
L39:{;}
L40:{;}
L41:{int b=R(2)!=R(7);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L36;}goto L43;}
L42:{W(2,X32((u32)R(2)+(u32)(4)));}
L43:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(8)+(u32)(4),R(4)); if(b){goto L68;}goto L45;}
L44:{S32(c,(u32)R(8)+(u32)(4),R(4));}
L45:{W(18,R(5)&1ull);}
L46:{W(4,X32(L32(c,(u32)R(8)+(u32)(8))));}
L47:{int b=R(3)==R(6);if(++c->n>c->lim)return 1;W(16,X32((u32)R(17)+(u32)(32))); if(b){goto L57;}goto L49;}
L48:{W(16,X32((u32)R(17)+(u32)(32)));}
L49:{W(3,X32((u32)R(3)+(u32)(4)));}
L50:{;}
L51:{;}
L52:{;}
L53:{;}
L54:{;}
L55:{int b=R(3)!=R(6);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(4))); if(b){goto L50;}goto L57;}
L56:{W(3,X32((u32)R(3)+(u32)(4)));}
L57:{int b=R(4)==R(2);if(++c->n>c->lim)return 1;W(3,R(4)+R(0)); if(b){goto L67;}goto L59;}
L58:{W(3,R(4)+R(0));}
L59:{W(3,X32((u32)R(3)+(u32)(4)));}
L60:{;}
L61:{;}
L62:{;}
L63:{;}
L64:{;}
L65:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)(4))); goto L60;}goto L67;}
L66:{W(3,X32((u32)R(3)+(u32)(4)));}
L67:{S32(c,(u32)R(8)+(u32)(4),R(4));}
L68:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(8)+(u32)(0),R(4)); if(b){goto L72;}goto L70;}
L69:{S32(c,(u32)R(8)+(u32)(0),R(4));}
L70:{if(++c->n>c->lim)return 1;W(31,0x3be530u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x3be530u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L72;}
L71:{;}
L72:{W(6,X32(L32(c,(u32)R(16)+(u32)(4))));}
L73:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L74:{W(2,R(6)<R(5));}
L75:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(17)+(u32)(32)))); goto L91;}goto L77;}
L76:{W(3,X32(L32(c,(u32)R(17)+(u32)(32))));}
L77:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L78:{W(4,R(2)+R(0));}
L79:{int b=R(4)==R(5);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(4),R(4)); goto L128;}goto L81;}
L80:{S32(c,(u32)R(16)+(u32)(4),R(4));}
L81:{W(2,X32((u32)R(2)+(u32)(8)));}
L82:{;}
L83:{;}
L84:{;}
L85:{;}
L86:{;}
L87:{int b=R(2)!=R(5);if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(2)+(u32)(8))); goto L82;}goto L89;}
L88:{W(2,X32((u32)R(2)+(u32)(8)));}
L89:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(4)); if(b){goto L128;}goto L91;}
L90:{S32(c,(u32)R(16)+(u32)(4),R(4));}
L91:{W(2,R(6)<R(3));}
L92:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(6)+R(0)); if(b){goto L107;}goto L94;}
L93:{W(2,R(6)+R(0));}
L94:{W(2,R(3)+R(0));}
L95:{int b=R(3)==R(6);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(16)+(u32)(8)))); if(b){goto L127;}goto L97;}
L96:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L97:{W(2,X32((u32)R(2)+(u32)(8)));}
L98:{;}
L99:{;}
L100:{;}
L101:{;}
L102:{;}
L103:{int b=R(2)!=R(6);if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(2)+(u32)(8))); goto L98;}goto L105;}
L104:{W(2,X32((u32)R(2)+(u32)(8)));}
L105:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(4)); if(b){goto L128;}goto L107;}
L106:{S32(c,(u32)R(16)+(u32)(4),R(4));}
L107:{int b=R(3)==R(5);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(16)+(u32)(8)))); if(b){goto L117;}goto L109;}
L108:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L109:{W(3,X32((u32)R(3)+(u32)(8)));}
L110:{;}
L111:{;}
L112:{;}
L113:{;}
L114:{;}
L115:{int b=R(3)!=R(5);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(8))); if(b){goto L110;}goto L117;}
L116:{W(3,X32((u32)R(3)+(u32)(8)));}
L117:{int b=R(4)==R(2);if(++c->n>c->lim)return 1;W(3,R(4)+R(0)); if(b){goto L127;}goto L119;}
L118:{W(3,R(4)+R(0));}
L119:{W(3,X32((u32)R(3)+(u32)(8)));}
L120:{;}
L121:{;}
L122:{;}
L123:{;}
L124:{;}
L125:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)(8))); goto L120;}goto L127;}
L126:{W(3,X32((u32)R(3)+(u32)(8)));}
L127:{S32(c,(u32)R(16)+(u32)(4),R(4));}
L128:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(4)); if(b){goto L132;}goto L130;}
L129:{S32(c,(u32)R(16)+(u32)(0),R(4));}
L130:{if(++c->n>c->lim)return 1;W(31,0x3be620u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x3be620u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L132;}
L131:{;}
L132:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L137;}goto L134;}
L133:{LQ(c,(u32)R(29)+(u32)(48),16);}
L134:{if(++c->n>c->lim)return 1;W(31,0x3be630u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3be630u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L136;}
L135:{W(4,R(17)+R(0));}
L136:{LQ(c,(u32)R(29)+(u32)(48),16);}
L137:{LQ(c,(u32)R(29)+(u32)(32),17);}
L138:{LQ(c,(u32)R(29)+(u32)(16),18);}
L139:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L140:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L141:{W(29,X32((u32)R(29)+(u32)(64)));}
L142:{W(29,X32((u32)R(29)+(u32)(64)));}
L143:{;}
return fn_003BE650(c);
RES:switch((u32)R(31)){case 0x3be440u:goto L12;case 0x3be454u:goto L17;case 0x3be474u:goto L25;case 0x3be47cu:goto L27;case 0x3be488u:goto L30;case 0x3be49cu:goto L35;case 0x3be4bcu:goto L43;case 0x3be4c4u:goto L45;case 0x3be4d4u:goto L49;case 0x3be4f4u:goto L57;case 0x3be4fcu:goto L59;case 0x3be51cu:goto L67;case 0x3be528u:goto L70;case 0x3be530u:goto L72;case 0x3be544u:goto L77;case 0x3be554u:goto L81;case 0x3be574u:goto L89;case 0x3be57cu:goto L91;case 0x3be588u:goto L94;case 0x3be594u:goto L97;case 0x3be5b4u:goto L105;case 0x3be5bcu:goto L107;case 0x3be5c4u:goto L109;case 0x3be5e4u:goto L117;case 0x3be5ecu:goto L119;case 0x3be60cu:goto L127;case 0x3be618u:goto L130;case 0x3be620u:goto L132;case 0x3be628u:goto L134;case 0x3be630u:goto L136;case 0x3be648u:goto L142;}return 9;}
EXPORT int fn_003BE650(Ctx*c){c->cur=0x3be650u;fcnt[(0x3be650u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),18);}
L2:{SQ(c,(u32)R(29)+(u32)(144),16);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(128),17);}
L5:{SQ(c,(u32)R(29)+(u32)(96),19);}
L6:{SQ(c,(u32)R(29)+(u32)(80),20);}
L7:{SQ(c,(u32)R(29)+(u32)(64),21);}
L8:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L9:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L10:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(144),16); if(b){goto L159;}goto L12;}
L11:{LQ(c,(u32)R(29)+(u32)(144),16);}
L12:{W(20,X32((u32)R(18)+(u32)(32)));}
L13:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L14:{W(5,X32(L32(c,(u32)R(20)+(u32)(4))));}
L15:{W(2,R(5)<R(4));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(20)+(u32)(12)))); goto L21;}goto L18;}
L17:{W(3,X32(L32(c,(u32)R(20)+(u32)(12))));}
L18:{W(2,X32((u32)R(5)-(u32)R(4)));}
L19:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((s32)R(2)>>3)); if(b){goto L27;}goto L21;}
L20:{W(2,X32((s32)R(2)>>3));}
L21:{W(2,X32(L32(c,(u32)R(20)+(u32)(8))));}
L22:{W(3,X32((u32)R(3)-(u32)R(4)));}
L23:{W(2,X32((u32)R(5)-(u32)R(2)));}
L24:{W(3,X32((s32)R(3)>>3));}
L25:{W(2,X32((s32)R(2)>>3));}
L26:{W(2,X32((u32)R(3)+(u32)R(2)));}
L27:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L153;}goto L29;}
L28:{;}
L29:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L30:{W(2,ldl(c,(u32)R(4)+(u32)(7),R(2)));}
L31:{W(2,ldr(c,(u32)R(4)+(u32)(0),R(2)));}
L32:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L33:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L34:{W(2,X32(L32(c,(u32)R(20)+(u32)(4))));}
L35:{W(3,X32(L32(c,(u32)R(20)+(u32)(12))));}
L36:{W(2,R(2)<R(3));}
L37:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(20)+(u32)(4),R(4)); goto L39;}goto L39;}
L38:{S32(c,(u32)R(20)+(u32)(4),R(4));}
L39:{W(3,X32(L32(c,(u32)R(18)+(u32)(32))));}
L40:{W(3,X32((u32)R(3)+(u32)(8)));}
L41:{S32(c,(u32)R(18)+(u32)(32),R(3));}
L42:{W(2,X32(L32(c,(u32)R(20)+(u32)(12))));}
L43:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L48;}goto L45;}
L44:{W(5,X32(L32(c,(u32)R(29)+(u32)(4))));}
L45:{W(2,X32(L32(c,(u32)R(20)+(u32)(8))));}
L46:{S32(c,(u32)R(18)+(u32)(32),R(2));}
L47:{W(5,X32(L32(c,(u32)R(29)+(u32)(4))));}
L48:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(18)+(u32)(52))); if(b){goto L75;}goto L50;}
L49:{W(4,X32((u32)R(18)+(u32)(52)));}
L50:{W(3,X32(L32(c,(u32)R(4)+(u32)(4))));}
L51:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L52:{W(2,R(3)<R(2));}
L53:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L76;}goto L55;}
L54:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L55:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(0),R(5)); goto L57;}goto L57;}
L56:{S32(c,(u32)R(3)+(u32)(0),R(5));}
L57:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L58:{W(3,X32(L32(c,(u32)R(4)+(u32)(12))));}
L59:{W(2,X32((u32)R(2)+(u32)(4)));}
L60:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(4),R(2)); if(b){goto L64;}goto L62;}
L61:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L62:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L63:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L64:{W(5,X32(L32(c,(u32)R(18)+(u32)(52))));}
L65:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L66:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L76;}goto L68;}
L67:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L68:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L69:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L70:{W(2,X32((u32)R(2)-(u32)R(3)));}
L71:{W(2,X32((s32)R(2)>>2));}
L72:{W(2,X32((u32)R(2)<<2));}
L73:{W(2,X32((u32)R(5)+(u32)R(2)));}
L74:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L75:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L76:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(4)))); goto L156;}goto L78;}
L77:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L78:{W(4,R(2)+R(0));}
L79:{if(++c->n>c->lim)return 1;W(31,0x3be794u);S32(c,(u32)R(18)+(u32)(20),R(2)); {u32 s=(u32)R(29);int e=fn_003BFDA8(c);if(e||(u32)R(31)!=0x3be794u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L81;}
L80:{S32(c,(u32)R(18)+(u32)(20),R(2));}
L81:{W(2,R(2)^4ull);}
L82:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(18)+(u32)(20)))); goto L144;}goto L84;}
L83:{W(5,X32(L32(c,(u32)R(18)+(u32)(20))));}
L84:{W(4,X32(L32(c,(u32)R(18)+(u32)(20))));}
L85:{if(++c->n>c->lim)return 1;W(31,0x3be7acu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003BFE60(c);if(e||(u32)R(31)!=0x3be7acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L87;}
L86:{W(5,X32((u32)R(0)+(u32)(2)));}
L87:{if(++c->n>c->lim)return 1;W(31,0x3be7b4u);W(4,X32(L32(c,(u32)R(29)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003BFD90(c);if(e||(u32)R(31)!=0x3be7b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L89;}
L88:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L89:{W(21,R(2)+R(0));}
L90:{W(5,X32((u32)R(0)+(u32)(46)));}
L91:{if(++c->n>c->lim)return 1;W(31,0x3be7c4u);W(4,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_004F9968(c);if(e||(u32)R(31)!=0x3be7c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L93;}
L92:{W(4,R(21)+R(0));}
L93:{W(4,X32((u32)R(2)+(u32)(1)));}
L94:{if(++c->n>c->lim)return 1;W(31,0x3be7d0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3480(c);if(e||(u32)R(31)!=0x3be7d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L96;}
L95:{W(5,R(0)+R(0));}
L96:{W(5,X32(L32(c,(u32)R(18)+(u32)(24))));}
L97:{W(4,X32((u32)R(29)+(u32)(16)));}
L98:{if(++c->n>c->lim)return 1;W(31,0x3be7e0u);W(16,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCDC8(c);if(e||(u32)R(31)!=0x3be7e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L100;}
L99:{W(16,R(2)+R(0));}
L100:{W(4,X32((u32)R(29)+(u32)(16)));}
L101:{if(++c->n>c->lim)return 1;W(31,0x3be7ecu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC650(c);if(e||(u32)R(31)!=0x3be7ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L103;}
L102:{W(5,R(16)+R(0));}
L103:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L104:{if(++c->n>c->lim)return 1;W(31,0x3be7f8u);W(19,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFD90(c);if(e||(u32)R(31)!=0x3be7f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L106;}
L105:{W(19,R(2)+R(0));}
L106:{if(++c->n>c->lim)return 1;W(31,0x3be800u);W(4,X32(L32(c,(u32)R(2)+(u32)(264)))); {u32 s=(u32)R(29);int e=fn_003A39E8(c);if(e||(u32)R(31)!=0x3be800u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L108;}
L107:{W(4,X32(L32(c,(u32)R(2)+(u32)(264))));}
L108:{W(6,X32(L32(c,(u32)R(18)+(u32)(16))));}
L109:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(5,R(21)+R(0)); if(b){goto L116;}goto L111;}
L110:{W(5,R(21)+R(0));}
L111:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L112:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L113:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L114:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3be820u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be820u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L116;}
L115:{W(4,X32((u32)R(6)+(u32)R(4)));}
L116:{W(17,X32(L32(c,(u32)R(19)+(u32)(0))));}
L117:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L118:{W(16,(u64)(s64)(s16)L16(c,(u32)R(17)+(u32)(32)));}
L119:{W(17,X32((u32)R(17)+(u32)(32)));}
L120:{if(++c->n>c->lim)return 1;W(31,0x3be838u);W(16,X32((u32)R(19)+(u32)R(16))); {u32 s=(u32)R(29);int e=fn_003BFD90(c);if(e||(u32)R(31)!=0x3be838u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L122;}
L121:{W(16,X32((u32)R(19)+(u32)R(16)));}
L122:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L123:{W(4,R(16)+R(0));}
L124:{W(6,X32(L32(c,(u32)R(29)+(u32)(0))));}
L125:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3be84cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be84cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L127;}
L126:{W(5,R(2)+R(0));}
L127:{if(++c->n>c->lim)return 1;W(31,0x3be854u);W(4,X32(L32(c,(u32)R(18)+(u32)(20)))); {u32 s=(u32)R(29);int e=fn_003BFDA8(c);if(e||(u32)R(31)!=0x3be854u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L129;}
L128:{W(4,X32(L32(c,(u32)R(18)+(u32)(20))));}
L129:{W(3,X32((u32)R(0)+(u32)(2)));}
L130:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;if(b){W(6,X32(L32(c,(u32)R(18)+(u32)(16)))); goto L136;}goto L132;}
L131:{W(6,X32(L32(c,(u32)R(18)+(u32)(16))));}
L132:{W(4,X32(L32(c,(u32)R(18)+(u32)(20))));}
L133:{if(++c->n>c->lim)return 1;W(31,0x3be86cu);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_003BFE60(c);if(e||(u32)R(31)!=0x3be86cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L135;}
L134:{W(5,X32((u32)R(0)+(u32)(3)));}
L135:{W(6,X32(L32(c,(u32)R(18)+(u32)(16))));}
L136:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(5,R(21)+R(0)); if(b){goto L143;}goto L138;}
L137:{W(5,R(21)+R(0));}
L138:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L139:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L140:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L141:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3be88cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be88cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L143;}
L142:{W(4,X32((u32)R(6)+(u32)R(4)));}
L143:{W(5,X32(L32(c,(u32)R(18)+(u32)(20))));}
L144:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(4)))); goto L156;}goto L146;}
L145:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L146:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L147:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L148:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L149:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3be8acu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be8acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L151;}
L150:{W(4,X32((u32)R(5)+(u32)R(4)));}
L151:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(20),R(0)); if(b){goto L155;}goto L153;}
L152:{S32(c,(u32)R(18)+(u32)(20),R(0));}
L153:{if(++c->n>c->lim)return 1;W(31,0x3be8bcu);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003BF1D8(c);if(e||(u32)R(31)!=0x3be8bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L155;}
L154:{W(4,R(18)+R(0));}
L155:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L156:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(18)+(u32)(32)))); goto L14;}goto L158;}
L157:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L158:{LQ(c,(u32)R(29)+(u32)(144),16);}
L159:{LQ(c,(u32)R(29)+(u32)(128),17);}
L160:{LQ(c,(u32)R(29)+(u32)(112),18);}
L161:{LQ(c,(u32)R(29)+(u32)(96),19);}
L162:{LQ(c,(u32)R(29)+(u32)(80),20);}
L163:{LQ(c,(u32)R(29)+(u32)(64),21);}
L164:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L165:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L166:{W(29,X32((u32)R(29)+(u32)(160)));}
L167:{;}
return fn_003BE8F0(c);
RES:switch((u32)R(31)){case 0x3be680u:goto L12;case 0x3be698u:goto L18;case 0x3be6a4u:goto L21;case 0x3be6c4u:goto L29;case 0x3be6ecu:goto L39;case 0x3be704u:goto L45;case 0x3be718u:goto L50;case 0x3be72cu:goto L55;case 0x3be734u:goto L57;case 0x3be748u:goto L62;case 0x3be760u:goto L68;case 0x3be788u:goto L78;case 0x3be794u:goto L81;case 0x3be7a0u:goto L84;case 0x3be7acu:goto L87;case 0x3be7b4u:goto L89;case 0x3be7c4u:goto L93;case 0x3be7d0u:goto L96;case 0x3be7e0u:goto L100;case 0x3be7ecu:goto L103;case 0x3be7f8u:goto L106;case 0x3be800u:goto L108;case 0x3be80cu:goto L111;case 0x3be820u:goto L116;case 0x3be838u:goto L122;case 0x3be84cu:goto L127;case 0x3be854u:goto L129;case 0x3be860u:goto L132;case 0x3be86cu:goto L135;case 0x3be878u:goto L138;case 0x3be88cu:goto L143;case 0x3be898u:goto L146;case 0x3be8acu:goto L151;case 0x3be8b4u:goto L153;case 0x3be8bcu:goto L155;case 0x3be8c8u:goto L158;case 0x3be8ecu:goto L167;}return 9;}
EXPORT int fn_003BE8F0(Ctx*c){c->cur=0x3be8f0u;fcnt[(0x3be8f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(64),18);}
L5:{W(5,X32((u32)R(0)+(u32)(1)));}
L6:{SQ(c,(u32)R(29)+(u32)(32),20);}
L7:{W(18,R(4)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(48),19);}
L9:{W(20,R(6)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L11:{W(4,X32((u32)R(0)+(u32)(304)));}
L12:{W(3,X32(L32(c,(u32)R(16)+(u32)(268))));}
L13:{W(2,X32(L32(c,(u32)R(18)+(u32)(0))));}
L14:{W(3,R(0)<R(3));}
L15:{W(2,R(0)<R(2));}
L16:{W(3,R(3)|R(2));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3be93cu);S32(c,(u32)R(16)+(u32)(268),R(3)); {u32 s=(u32)R(29);int e=fn_003BF3D8(c);if(e||(u32)R(31)!=0x3be93cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{S32(c,(u32)R(16)+(u32)(268),R(3));}
L19:{W(4,R(2)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3be948u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFBA0(c);if(e||(u32)R(31)!=0x3be948u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(5,R(16)+R(0));}
L22:{W(17,R(2)+R(0));}
L23:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L24:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L25:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L26:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3be960u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be960u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32((u32)R(17)+(u32)R(4)));}
L28:{S32(c,(u32)R(29)+(u32)(0),R(0));}
L29:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(0)); if(b){goto L37;}goto L31;}
L30:{S32(c,(u32)R(29)+(u32)(4),R(0));}
L31:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L32:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L33:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L34:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3be980u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3be980u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32((u32)R(17)+(u32)R(4)));}
L36:{S32(c,(u32)R(29)+(u32)(0),R(17));}
L37:{W(4,X32((u32)R(18)+(u32)(32)));}
L38:{W(3,X32(L32(c,(u32)R(4)+(u32)(4))));}
L39:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L40:{W(2,R(3)<R(2));}
L41:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(17)+R(0)); goto L68;}goto L43;}
L42:{W(4,R(17)+R(0));}
L43:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(4)+(u32)(4)))); goto L50;}goto L45;}
L44:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L45:{W(2,ldl(c,(u32)R(29)+(u32)(7),R(2)));}
L46:{W(2,ldr(c,(u32)R(29)+(u32)(0),R(2)));}
L47:{sdl(c,(u32)R(3)+(u32)(7),R(2));}
L48:{sdr(c,(u32)R(3)+(u32)(0),R(2));}
L49:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L50:{W(3,X32(L32(c,(u32)R(4)+(u32)(12))));}
L51:{W(2,X32((u32)R(2)+(u32)(8)));}
L52:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(4),R(2)); if(b){goto L56;}goto L54;}
L53:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L54:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L55:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L56:{W(5,X32(L32(c,(u32)R(18)+(u32)(32))));}
L57:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L58:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;if(b){W(4,R(17)+R(0)); goto L68;}goto L60;}
L59:{W(4,R(17)+R(0));}
L60:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L61:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L62:{W(2,X32((u32)R(2)-(u32)R(3)));}
L63:{W(2,X32((s32)R(2)>>3));}
L64:{W(2,X32((u32)R(2)<<3));}
L65:{W(2,X32((u32)R(5)+(u32)R(2)));}
L66:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L67:{W(4,R(17)+R(0));}
L68:{if(++c->n>c->lim)return 1;W(31,0x3bea08u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFDD0(c);if(e||(u32)R(31)!=0x3bea08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{W(5,R(16)+R(0));}
L70:{W(5,X32((u32)R(0)+(u32)(1)));}
L71:{if(++c->n>c->lim)return 1;W(31,0x3bea14u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFE60(c);if(e||(u32)R(31)!=0x3bea14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L73;}
L72:{W(4,R(17)+R(0));}
L73:{W(5,X32(L32(c,(u32)R(16)+(u32)(256))));}
L74:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(268)))); goto L79;}goto L76;}
L75:{W(2,X32(L32(c,(u32)R(16)+(u32)(268))));}
L76:{if(++c->n>c->lim)return 1;W(31,0x3bea28u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFED0(c);if(e||(u32)R(31)!=0x3bea28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L78;}
L77:{W(4,R(17)+R(0));}
L78:{W(2,X32(L32(c,(u32)R(16)+(u32)(268))));}
L79:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(19,X32((u32)R(0)+(u32)(1))); if(b){goto L110;}goto L81;}
L80:{W(19,X32((u32)R(0)+(u32)(1)));}
L81:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L99;}goto L83;}
L82:{W(4,R(17)+R(0));}
L83:{;}
L84:{if(++c->n>c->lim)return 1;W(31,0x3bea48u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003BEB98(c);if(e||(u32)R(31)!=0x3bea48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L86;}
L85:{W(4,R(18)+R(0));}
L86:{if(++c->n>c->lim)return 1;W(31,0x3bea50u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFF38(c);if(e||(u32)R(31)!=0x3bea50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L88;}
L87:{W(4,R(17)+R(0));}
L88:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L99;}goto L90;}
L89:{W(4,R(17)+R(0));}
L90:{if(++c->n>c->lim)return 1;W(31,0x3bea60u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFF38(c);if(e||(u32)R(31)!=0x3bea60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L92;}
L91:{W(4,R(17)+R(0));}
L92:{if(++c->n>c->lim)return 1;W(31,0x3bea68u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0468(c);if(e||(u32)R(31)!=0x3bea68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L94;}
L93:{W(4,R(2)+R(0));}
L94:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L99;}goto L96;}
L95:{W(4,R(17)+R(0));}
L96:{if(++c->n>c->lim)return 1;W(31,0x3bea78u);; {u32 s=(u32)R(29);int e=fn_003A11B0(c);if(e||(u32)R(31)!=0x3bea78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L98;}
L97:{;}
L98:{W(4,R(17)+R(0));}
L99:{if(++c->n>c->lim)return 1;W(31,0x3bea84u);W(16,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFDA8(c);if(e||(u32)R(31)!=0x3bea84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L101;}
L100:{W(16,R(0)+R(0));}
L101:{W(2,R(2)^3ull);}
L102:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L108;}goto L104;}
L103:{;}
L104:{if(++c->n>c->lim)return 1;W(31,0x3bea98u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFDA8(c);if(e||(u32)R(31)!=0x3bea98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L106;}
L105:{W(4,R(17)+R(0));}
L106:{W(2,R(2)^5ull);}
L107:{if(R(2)!=0){W(16,R(19));}}
L108:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L84;}goto L110;}
L109:{;}
L110:{S32(c,(u32)R(20)+(u32)(0),R(17));}
L111:{LQ(c,(u32)R(29)+(u32)(96),16);}
L112:{LQ(c,(u32)R(29)+(u32)(80),17);}
L113:{LQ(c,(u32)R(29)+(u32)(64),18);}
L114:{LQ(c,(u32)R(29)+(u32)(48),19);}
L115:{LQ(c,(u32)R(29)+(u32)(32),20);}
L116:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L117:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L118:{W(29,X32((u32)R(29)+(u32)(112)));}
L119:{;}
return fn_003BEAD0(c);
RES:switch((u32)R(31)){case 0x3be93cu:goto L19;case 0x3be948u:goto L22;case 0x3be960u:goto L28;case 0x3be96cu:goto L31;case 0x3be980u:goto L36;case 0x3be99cu:goto L43;case 0x3be9a4u:goto L45;case 0x3be9c8u:goto L54;case 0x3be9e0u:goto L60;case 0x3bea08u:goto L70;case 0x3bea14u:goto L73;case 0x3bea20u:goto L76;case 0x3bea28u:goto L78;case 0x3bea34u:goto L81;case 0x3bea3cu:goto L83;case 0x3bea48u:goto L86;case 0x3bea50u:goto L88;case 0x3bea58u:goto L90;case 0x3bea60u:goto L92;case 0x3bea68u:goto L94;case 0x3bea70u:goto L96;case 0x3bea78u:goto L98;case 0x3bea84u:goto L101;case 0x3bea90u:goto L104;case 0x3bea98u:goto L106;case 0x3beaa8u:goto L110;case 0x3beaccu:goto L119;}return 9;}
EXPORT int fn_003BEAD0(Ctx*c){c->cur=0x3bead0u;fcnt[(0x3bead0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{SQ(c,(u32)R(29)+(u32)(64),18);}
L4:{W(17,R(5)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(48),19);}
L6:{W(18,R(4)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L8:{W(19,X32((u32)R(17)+(u32)(1)));}
L9:{W(4,R(19)+R(0));}
L10:{W(5,R(0)+R(0));}
L11:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(0))); if(b){goto L30;}goto L13;}
L12:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(0)));}
L13:{;}
L14:{if(++c->n>c->lim)return 1;W(31,0x3beb10u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3480(c);if(e||(u32)R(31)!=0x3beb10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(0)+R(0));}
L16:{W(4,X32(L32(c,(u32)R(18)+(u32)(24))));}
L17:{W(5,R(2)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x3beb20u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCB98(c);if(e||(u32)R(31)!=0x3beb20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(6,R(16)+R(0));}
L20:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(0))); goto L28;}goto L22;}
L21:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(0)));}
L22:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L23:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L24:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L25:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3beb3cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3beb3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32((u32)R(16)+(u32)R(4)));}
L27:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(0)));}
L28:{W(4,R(19)+R(0));}
L29:{W(5,R(0)+R(0));}
L30:{W(2,R(2)^46ull);}
L31:{if(++c->n>c->lim)return 1;W(31,0x3beb54u);if(R(2)!=0){W(4,R(17));} {u32 s=(u32)R(29);int e=fn_003A3480(c);if(e||(u32)R(31)!=0x3beb54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{if(R(2)!=0){W(4,R(17));}}
L33:{W(5,X32(L32(c,(u32)R(18)+(u32)(24))));}
L34:{W(16,R(2)+R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3beb64u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCDC8(c);if(e||(u32)R(31)!=0x3beb64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(4,R(29)+R(0));}
L37:{W(5,R(16)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3beb70u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC650(c);if(e||(u32)R(31)!=0x3beb70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,R(29)+R(0));}
L40:{W(16,R(2)+R(0));}
L41:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(17)+R(0)); goto L14;}goto L43;}
L42:{W(4,R(17)+R(0));}
L43:{LQ(c,(u32)R(29)+(u32)(96),16);}
L44:{LQ(c,(u32)R(29)+(u32)(80),17);}
L45:{LQ(c,(u32)R(29)+(u32)(64),18);}
L46:{LQ(c,(u32)R(29)+(u32)(48),19);}
L47:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L48:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L49:{W(29,X32((u32)R(29)+(u32)(112)));}
return fn_003BEB98(c);
RES:switch((u32)R(31)){case 0x3beb04u:goto L13;case 0x3beb10u:goto L16;case 0x3beb20u:goto L20;case 0x3beb28u:goto L22;case 0x3beb3cu:goto L27;case 0x3beb54u:goto L33;case 0x3beb64u:goto L37;case 0x3beb70u:goto L40;case 0x3beb7cu:goto L43;case 0x3beb98u:return fn_003BEB98(c);}return 9;}
EXPORT int fn_003BEB98(Ctx*c){c->cur=0x3beb98u;fcnt[(0x3beb98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),18);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(4,X32((u32)R(18)+(u32)(32)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(6,X32(L32(c,(u32)R(18)+(u32)(32))));}
L8:{W(5,X32(L32(c,(u32)R(4)+(u32)(4))));}
L9:{W(2,R(5)<R(6));}
L10:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,R(0)+R(0)); if(b){goto L15;}goto L12;}
L11:{W(7,R(0)+R(0));}
L12:{W(2,X32((u32)R(5)-(u32)R(6)));}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((s32)R(2)>>3)); if(b){goto L22;}goto L15;}
L14:{W(2,X32((s32)R(2)>>3));}
L15:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L16:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L17:{W(3,X32((u32)R(5)-(u32)R(3)));}
L18:{W(2,X32((u32)R(2)-(u32)R(6)));}
L19:{W(3,X32((s32)R(3)>>3));}
L20:{W(2,X32((s32)R(2)>>3));}
L21:{W(2,X32((u32)R(2)+(u32)R(3)));}
L22:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(7,X32((u32)R(0)+(u32)(1))); goto L27;}goto L24;}
L23:{W(7,X32((u32)R(0)+(u32)(1)));}
L24:{W(2,X32(L32(c,(u32)R(18)+(u32)(20))));}
L25:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(7,X32((u32)R(0)+(u32)(1))); goto L27;}goto L27;}
L26:{W(7,X32((u32)R(0)+(u32)(1)));}
L27:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(18)+(u32)(52))); if(b){goto L58;}goto L29;}
L28:{W(16,X32((u32)R(18)+(u32)(52)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3bec14u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003BF1D8(c);if(e||(u32)R(31)!=0x3bec14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,R(18)+R(0));}
L31:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(18)+(u32)(52))); if(b){goto L58;}goto L33;}
L32:{W(16,X32((u32)R(18)+(u32)(52)));}
L33:{;}
L34:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L35:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L36:{W(3,R(3)<R(2));}
L37:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(17,X32(L32(c,(u32)R(4)+(u32)(0)))); if(b){goto L40;}goto L39;}
L38:{W(17,X32(L32(c,(u32)R(4)+(u32)(0))));}
L39:{S32(c,(u32)R(16)+(u32)(4),R(4));}
L40:{W(3,X32(L32(c,(u32)R(18)+(u32)(52))));}
L41:{W(3,X32((u32)R(3)+(u32)(4)));}
L42:{S32(c,(u32)R(18)+(u32)(52),R(3));}
L43:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L44:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L49;}goto L46;}
L45:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L46:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L47:{S32(c,(u32)R(18)+(u32)(52),R(2));}
L48:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L49:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L50:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L51:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bec6cu);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bec6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(17)+(u32)R(4)));}
L53:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L54:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L55:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L56:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bec80u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bec80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(4,X32((u32)R(17)+(u32)R(4)));}
L58:{W(4,X32(L32(c,(u32)R(18)+(u32)(52))));}
L59:{W(5,X32(L32(c,(u32)R(16)+(u32)(4))));}
L60:{W(2,X32((u32)R(5)-(u32)R(4)));}
L61:{W(3,R(5)<R(4));}
L62:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((s32)R(2)>>2)); if(b){goto L71;}goto L64;}
L63:{W(2,X32((s32)R(2)>>2));}
L64:{W(3,X32(L32(c,(u32)R(16)+(u32)(12))));}
L65:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L66:{W(3,X32((u32)R(3)-(u32)R(4)));}
L67:{W(2,X32((u32)R(5)-(u32)R(2)));}
L68:{W(3,X32((s32)R(3)>>2));}
L69:{W(2,X32((s32)R(2)>>2));}
L70:{W(2,X32((u32)R(3)+(u32)R(2)));}
L71:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(18)+(u32)(52)))); goto L34;}goto L73;}
L72:{W(4,X32(L32(c,(u32)R(18)+(u32)(52))));}
L73:{LQ(c,(u32)R(29)+(u32)(48),16);}
L74:{LQ(c,(u32)R(29)+(u32)(32),17);}
L75:{LQ(c,(u32)R(29)+(u32)(16),18);}
L76:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L77:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L78:{W(29,X32((u32)R(29)+(u32)(64)));}
L79:{;}
return fn_003BECD8(c);
RES:switch((u32)R(31)){case 0x3bebc8u:goto L12;case 0x3bebd4u:goto L15;case 0x3bebf8u:goto L24;case 0x3bec04u:goto L27;case 0x3bec0cu:goto L29;case 0x3bec14u:goto L31;case 0x3bec1cu:goto L33;case 0x3bec34u:goto L39;case 0x3bec50u:goto L46;case 0x3bec6cu:goto L53;case 0x3bec80u:goto L58;case 0x3bec98u:goto L64;case 0x3becbcu:goto L73;case 0x3becd4u:goto L79;}return 9;}
EXPORT int fn_003BECD8(Ctx*c){c->cur=0x3becd8u;fcnt[(0x3becd8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L5:{SQ(c,(u32)R(29)+(u32)(64),16);}
L6:{W(16,X32(L32(c,(u32)R(17)+(u32)(24))));}
L7:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(18,X32(0x5e0000u)); if(b){goto L32;}goto L9;}
L8:{W(18,X32(0x5e0000u));}
L9:{W(4,R(29)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3bed08u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCE90(c);if(e||(u32)R(31)!=0x3bed08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(16)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3bed10u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCEA0(c);if(e||(u32)R(31)!=0x3bed10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(29)+R(0));}
L14:{W(5,R(2)+R(0));}
L15:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L27;}goto L17;}
L16:{;}
L17:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L18:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L20:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bed30u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bed30u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,X32((u32)R(5)+(u32)R(4)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3bed38u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCEC0(c);if(e||(u32)R(31)!=0x3bed38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(29)+R(0));}
L24:{W(5,R(2)+R(0));}
L25:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(5)+(u32)(0)))); goto L18;}goto L27;}
L26:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L27:{if(++c->n>c->lim)return 1;W(31,0x3bed4cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCCB8(c);if(e||(u32)R(31)!=0x3bed4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,R(16)+R(0));}
L29:{W(4,R(16)+R(0));}
L30:{if(++c->n>c->lim)return 1;W(31,0x3bed58u);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_003BCA70(c);if(e||(u32)R(31)!=0x3bed58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(5,X32((u32)R(0)+(u32)(3)));}
L32:{W(16,X32(L32(c,(u32)R(17)+(u32)(28))));}
L33:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(4,R(29)+R(0)); if(b){goto L58;}goto L35;}
L34:{W(4,R(29)+R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3bed6cu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCE90(c);if(e||(u32)R(31)!=0x3bed6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(5,R(16)+R(0));}
L37:{if(++c->n>c->lim)return 1;W(31,0x3bed74u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCEA0(c);if(e||(u32)R(31)!=0x3bed74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,R(29)+R(0));}
L39:{W(5,R(2)+R(0));}
L40:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L53;}goto L42;}
L41:{;}
L42:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L43:{;}
L44:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L45:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L46:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bed98u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bed98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(4,X32((u32)R(5)+(u32)R(4)));}
L48:{if(++c->n>c->lim)return 1;W(31,0x3beda0u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCEC0(c);if(e||(u32)R(31)!=0x3beda0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(4,R(29)+R(0));}
L50:{W(5,R(2)+R(0));}
L51:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(5)+(u32)(0)))); goto L44;}goto L53;}
L52:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L53:{if(++c->n>c->lim)return 1;W(31,0x3bedb4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCCB8(c);if(e||(u32)R(31)!=0x3bedb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L55;}
L54:{W(4,R(16)+R(0));}
L55:{W(4,R(16)+R(0));}
L56:{if(++c->n>c->lim)return 1;W(31,0x3bedc0u);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_003BCA70(c);if(e||(u32)R(31)!=0x3bedc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(5,X32((u32)R(0)+(u32)(3)));}
L58:{W(2,X32((u32)R(0)+(u32)(1)));}
L59:{W(4,X32((u32)R(18)+(u32)(5904)));}
L60:{if(++c->n>c->lim)return 1;W(31,0x3bedd0u);S32(c,(u32)R(17)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_003B6210(c);if(e||(u32)R(31)!=0x3bedd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L62:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L66;}goto L64;}
L63:{W(4,R(17)+R(0));}
L64:{if(++c->n>c->lim)return 1;W(31,0x3bede0u);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_003BE410(c);if(e||(u32)R(31)!=0x3bede0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{W(5,X32((u32)R(0)+(u32)(3)));}
L66:{LQ(c,(u32)R(29)+(u32)(64),16);}
L67:{LQ(c,(u32)R(29)+(u32)(48),17);}
L68:{LQ(c,(u32)R(29)+(u32)(32),18);}
L69:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L70:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L71:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_003BEDF8(c);
RES:switch((u32)R(31)){case 0x3becfcu:goto L9;case 0x3bed08u:goto L12;case 0x3bed10u:goto L14;case 0x3bed1cu:goto L17;case 0x3bed30u:goto L22;case 0x3bed38u:goto L24;case 0x3bed44u:goto L27;case 0x3bed4cu:goto L29;case 0x3bed58u:goto L32;case 0x3bed64u:goto L35;case 0x3bed6cu:goto L37;case 0x3bed74u:goto L39;case 0x3bed80u:goto L42;case 0x3bed98u:goto L48;case 0x3beda0u:goto L50;case 0x3bedacu:goto L53;case 0x3bedb4u:goto L55;case 0x3bedc0u:goto L58;case 0x3bedd0u:goto L62;case 0x3bedd8u:goto L64;case 0x3bede0u:goto L66;case 0x3bedf8u:return fn_003BEDF8(c);}return 9;}
EXPORT int fn_003BEDF8(Ctx*c){c->cur=0x3bedf8u;fcnt[(0x3bedf8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{W(17,R(4)+R(0));}
L4:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(32),R(31)); if(b){goto L21;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L6:{W(3,X32((u32)R(0)+(u32)(128)));}
L7:{W(5,X32((u32)R(0)+(u32)(32)));}
L8:{W(6,X32(0x10000u));}
L9:{W(2,X32((u32)R(0)+(u32)(16)));}
L10:{S32(c,(u32)R(29)+(u32)(8),R(5));}
L11:{W(4,X32((u32)R(0)+(u32)(72)));}
L12:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L13:{W(16,X32(0x520000u));}
L14:{S32(c,(u32)R(29)+(u32)(4),R(3));}
L15:{S32(c,(u32)R(29)+(u32)(12),R(6));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bee40u);S32(c,(u32)R(29)+(u32)(16),R(0)); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x3bee40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{S32(c,(u32)R(29)+(u32)(16),R(0));}
L18:{W(4,R(2)+R(0));}
L19:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(29)+R(0)); if(b){goto L26;}goto L21;}
L20:{W(5,R(29)+R(0));}
L21:{W(4,X32((u32)R(0)+(u32)(72)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3bee58u);W(16,X32(0x520000u)); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x3bee58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(16,X32(0x520000u));}
L24:{W(4,R(2)+R(0));}
L25:{W(5,R(17)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3bee68u);; {u32 s=(u32)R(29);int e=fn_003BE2A0(c);if(e||(u32)R(31)!=0x3bee68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{;}
L28:{S32(c,(u32)R(16)+(u32)(-3320),R(2));}
L29:{W(4,X32((u32)R(0)+(u32)(4)));}
L30:{if(++c->n>c->lim)return 1;W(31,0x3bee78u);W(16,X32(0x520000u)); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x3bee78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(16,X32(0x520000u));}
L32:{S32(c,(u32)R(16)+(u32)(-3316),R(2));}
L33:{W(3,X32(0x590000u));}
L34:{W(3,X32((u32)R(3)+(u32)(-2304)));}
L35:{LQ(c,(u32)R(29)+(u32)(64),16);}
L36:{LQ(c,(u32)R(29)+(u32)(48),17);}
L37:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L38:{S32(c,(u32)R(2)+(u32)(0),R(3));}
L39:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L40:{W(29,X32((u32)R(29)+(u32)(80)));}
L41:{;}
return fn_003BEEA0(c);
RES:switch((u32)R(31)){case 0x3bee10u:goto L6;case 0x3bee40u:goto L18;case 0x3bee4cu:goto L21;case 0x3bee58u:goto L24;case 0x3bee68u:goto L28;case 0x3bee78u:goto L32;case 0x3bee9cu:goto L41;}return 9;}
EXPORT int fn_003BEEA0(Ctx*c){c->cur=0x3beea0u;fcnt[(0x3beea0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{W(17,X32(0x520000u));}
L3:{SQ(c,(u32)R(29)+(u32)(32),16);}
L4:{W(6,X32(L32(c,(u32)R(17)+(u32)(-3316))));}
L5:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L13;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L8:{W(5,X32((u32)R(0)+(u32)(3)));}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L11:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3beed4u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3beed4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(6)+(u32)R(4)));}
L13:{W(16,X32(0x520000u));}
L14:{S32(c,(u32)R(17)+(u32)(-3316),R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3beee4u);W(4,X32(L32(c,(u32)R(16)+(u32)(-3320)))); {u32 s=(u32)R(29);int e=fn_003BECD8(c);if(e||(u32)R(31)!=0x3beee4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32(L32(c,(u32)R(16)+(u32)(-3320))));}
L17:{S32(c,(u32)R(16)+(u32)(-3320),R(0));}
L18:{LQ(c,(u32)R(29)+(u32)(32),16);}
L19:{LQ(c,(u32)R(29)+(u32)(16),17);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(48)));}
L23:{;}
return fn_003BEF00(c);
RES:switch((u32)R(31)){case 0x3beebcu:goto L7;case 0x3beed4u:goto L13;case 0x3beee4u:goto L17;case 0x3beefcu:goto L23;}return 9;}
EXPORT int fn_003BEF00(Ctx*c){c->cur=0x3bef00u;fcnt[(0x3bef00u-0x100000u)>>2]++;
L0:{W(2,X32(0x520000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(4,X32(L32(c,(u32)R(2)+(u32)(-3320))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3bef18u);; {u32 s=(u32)R(29);int e=fn_003BEB98(c);if(e||(u32)R(31)!=0x3bef18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_003BEF28(c);
RES:switch((u32)R(31)){case 0x3bef18u:goto L6;case 0x3bef24u:goto L9;}return 9;}
EXPORT int fn_003BEF28(Ctx*c){c->cur=0x3bef28u;fcnt[(0x3bef28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(6)<<32);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),18);}
L7:{W(16,R(16)>>32);}
L8:{W(18,X32(L32(c,(u32)R(4)+(u32)(28))));}
L9:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bef60u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bef60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(17)+(u32)R(4)));}
L14:{W(4,R(18)+R(0));}
L15:{W(5,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3bef70u);W(6,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCCF8(c);if(e||(u32)R(31)!=0x3bef70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(6,R(17)+R(0));}
L18:{LQ(c,(u32)R(29)+(u32)(48),16);}
L19:{LQ(c,(u32)R(29)+(u32)(32),17);}
L20:{LQ(c,(u32)R(29)+(u32)(16),18);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003BEF88(c);
RES:switch((u32)R(31)){case 0x3bef60u:goto L14;case 0x3bef70u:goto L18;case 0x3bef88u:return fn_003BEF88(c);}return 9;}
EXPORT int fn_003BEF88(Ctx*c){c->cur=0x3bef88u;fcnt[(0x3bef88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(16,R(5)+R(0));}
L4:{W(18,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(48),17);}
L6:{W(4,R(6)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(16),19);}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3befb4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3480(c);if(e||(u32)R(31)!=0x3befb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(0)+R(0));}
L11:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{W(19,R(2)+R(0));}
L13:{W(17,X32(L32(c,(u32)R(18)+(u32)(24))));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L15:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3befd0u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3befd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(16)+(u32)R(4)));}
L18:{W(4,R(17)+R(0));}
L19:{W(5,R(19)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3befe0u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCCF8(c);if(e||(u32)R(31)!=0x3befe0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(6,R(16)+R(0));}
L22:{LQ(c,(u32)R(29)+(u32)(64),16);}
L23:{LQ(c,(u32)R(29)+(u32)(48),17);}
L24:{LQ(c,(u32)R(29)+(u32)(32),18);}
L25:{LQ(c,(u32)R(29)+(u32)(16),19);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(80)));}
L29:{;}
return fn_003BF000(c);
RES:switch((u32)R(31)){case 0x3befb4u:goto L11;case 0x3befd0u:goto L18;case 0x3befe0u:goto L22;case 0x3beffcu:goto L29;}return 9;}
EXPORT int fn_003BF000(Ctx*c){c->cur=0x3bf000u;fcnt[(0x3bf000u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(12),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(12),R(5));}
return fn_003BF008(c);
}
EXPORT int fn_003BF008(Ctx*c){c->cur=0x3bf008u;fcnt[(0x3bf008u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
return fn_003BF010(c);
}
EXPORT int fn_003BF010(Ctx*c){c->cur=0x3bf010u;fcnt[(0x3bf010u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L3:{W(16,R(5)<<32);}
L4:{W(16,R(16)>>32);}
L5:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));}
L6:{W(4,R(29)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bf034u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCDC8(c);if(e||(u32)R(31)!=0x3bf034u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,R(2)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3bf040u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC650(c);if(e||(u32)R(31)!=0x3bf040u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(29)+R(0));}
L12:{LQ(c,(u32)R(29)+(u32)(48),16);}
L13:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L14:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003BF050(c);
RES:switch((u32)R(31)){case 0x3bf034u:goto L9;case 0x3bf040u:goto L12;case 0x3bf050u:return fn_003BF050(c);}return 9;}
EXPORT int fn_003BF050(Ctx*c){c->cur=0x3bf050u;fcnt[(0x3bf050u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(3,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{W(5,R(0)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),17);}
L5:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L6:{W(17,R(4)+R(0));}
L7:{W(4,X32((u32)R(3)+(u32)(1)));}
L8:{W(2,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(0)));}
L9:{W(2,R(2)^46ull);}
L10:{if(++c->n>c->lim)return 1;W(31,0x3bf080u);if(R(2)!=0){W(4,R(3));} {u32 s=(u32)R(29);int e=fn_003A3480(c);if(e||(u32)R(31)!=0x3bf080u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{if(R(2)!=0){W(4,R(3));}}
L12:{W(5,X32(L32(c,(u32)R(17)+(u32)(24))));}
L13:{W(4,R(29)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3bf090u);W(16,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCDC8(c);if(e||(u32)R(31)!=0x3bf090u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(16,R(2)+R(0));}
L16:{W(5,R(16)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3bf09cu);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC650(c);if(e||(u32)R(31)!=0x3bf09cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,R(29)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(64),16);}
L20:{LQ(c,(u32)R(29)+(u32)(48),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L22:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(80)));}
L24:{W(2,R(8)+R(0));}
L25:{;}
L26:{W(29,X32((u32)R(29)+(u32)(320)));}
L27:{;}
return fn_003BF0C0(c);
RES:switch((u32)R(31)){case 0x3bf080u:goto L12;case 0x3bf090u:goto L16;case 0x3bf09cu:goto L19;case 0x3bf0b0u:goto L24;}return 9;}
EXPORT int fn_003BF0C0(Ctx*c){c->cur=0x3bf0c0u;fcnt[(0x3bf0c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3bf0d0u);; {u32 s=(u32)R(29);int e=fn_003BE650(c);if(e||(u32)R(31)!=0x3bf0d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
L8:{;}
L9:{;}
L10:{W(2,R(2)<R(3));}
L11:{;}
return fn_003BF0F0(c);
RES:switch((u32)R(31)){case 0x3bf0d0u:goto L4;case 0x3bf0dcu:goto L7;}return 9;}
EXPORT int fn_003BF0F0(Ctx*c){c->cur=0x3bf0f0u;fcnt[(0x3bf0f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{SQ(c,(u32)R(29)+(u32)(48),18);}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L6:{W(18,R(5)<<32);}
L7:{W(4,R(29)+R(0));}
L8:{W(16,R(18)>>32);}
L9:{if(++c->n>c->lim)return 1;W(31,0x3bf11cu);W(5,X32(L32(c,(u32)R(17)+(u32)(28)))); {u32 s=(u32)R(29);int e=fn_003BCDC8(c);if(e||(u32)R(31)!=0x3bf11cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32(L32(c,(u32)R(17)+(u32)(28))));}
L11:{W(5,R(16)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3bf128u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BC650(c);if(e||(u32)R(31)!=0x3bf128u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(29)+R(0));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,R(18)+R(0)); if(b){goto L28;}goto L16;}
L15:{W(16,R(18)+R(0));}
L16:{W(5,R(2)+R(0));}
L17:{;}
L18:{if(++c->n>c->lim)return 1;W(31,0x3bf140u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BF178(c);if(e||(u32)R(31)!=0x3bf140u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(17)+R(0));}
L20:{W(5,X32(L32(c,(u32)R(17)+(u32)(28))));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3bf14cu);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCDC8(c);if(e||(u32)R(31)!=0x3bf14cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,R(29)+R(0));}
L23:{W(4,R(29)+R(0));}
L24:{if(++c->n>c->lim)return 1;W(31,0x3bf158u);W(5,R(16)>>32); {u32 s=(u32)R(29);int e=fn_003BC650(c);if(e||(u32)R(31)!=0x3bf158u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(5,R(16)>>32);}
L26:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,R(2)+R(0)); goto L18;}goto L28;}
L27:{W(5,R(2)+R(0));}
L28:{LQ(c,(u32)R(29)+(u32)(80),16);}
L29:{LQ(c,(u32)R(29)+(u32)(64),17);}
L30:{LQ(c,(u32)R(29)+(u32)(48),18);}
L31:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L32:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L33:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_003BF178(c);
RES:switch((u32)R(31)){case 0x3bf11cu:goto L11;case 0x3bf128u:goto L14;case 0x3bf130u:goto L16;case 0x3bf140u:goto L20;case 0x3bf14cu:goto L23;case 0x3bf158u:goto L26;case 0x3bf160u:goto L28;case 0x3bf178u:return fn_003BF178(c);}return 9;}
EXPORT int fn_003BF178(Ctx*c){c->cur=0x3bf178u;fcnt[(0x3bf178u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3bf194u);W(4,X32(L32(c,(u32)R(4)+(u32)(28)))); {u32 s=(u32)R(29);int e=fn_003BCAD8(c);if(e||(u32)R(31)!=0x3bf194u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,X32(L32(c,(u32)R(4)+(u32)(28))));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L20;}goto L9;}
L8:{LQ(c,(u32)R(29)+(u32)(32),16);}
L9:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(16,R(2)+R(0)); if(b){goto L19;}goto L11;}
L10:{W(16,R(2)+R(0));}
L11:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L12:{W(16,X32((u32)R(16)+(u32)(-1)));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf1bcu);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf1bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(17)+(u32)R(4)));}
L17:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L12;}goto L19;}
L18:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L19:{LQ(c,(u32)R(29)+(u32)(32),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BF1D8(c);
RES:switch((u32)R(31)){case 0x3bf194u:goto L7;case 0x3bf19cu:goto L9;case 0x3bf1a4u:goto L11;case 0x3bf1bcu:goto L17;case 0x3bf1c4u:goto L19;case 0x3bf1d8u:return fn_003BF1D8(c);}return 9;}
EXPORT int fn_003BF1D8(Ctx*c){c->cur=0x3bf1d8u;fcnt[(0x3bf1d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3bf1f4u);W(17,X32(0x5e0000u)); {u32 s=(u32)R(29);int e=fn_003B5FD0(c);if(e||(u32)R(31)!=0x3bf1f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,X32(0x5e0000u));}
L7:{W(3,X32(L32(c,(u32)R(17)+(u32)(5888))));}
L8:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L42;}goto L10;}
L9:{W(2,X32(0x520000u));}
L10:{W(4,X32((u32)R(16)+(u32)(32)));}
L11:{W(6,X32(L32(c,(u32)R(16)+(u32)(32))));}
L12:{W(5,X32(L32(c,(u32)R(4)+(u32)(4))));}
L13:{W(2,R(5)<R(6));}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,R(0)+R(0)); if(b){goto L19;}goto L16;}
L15:{W(7,R(0)+R(0));}
L16:{W(2,X32((u32)R(5)-(u32)R(6)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((s32)R(2)>>3)); if(b){goto L26;}goto L19;}
L18:{W(2,X32((s32)R(2)>>3));}
L19:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L20:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L21:{W(3,X32((u32)R(5)-(u32)R(3)));}
L22:{W(2,X32((u32)R(2)-(u32)R(6)));}
L23:{W(3,X32((s32)R(3)>>3));}
L24:{W(2,X32((s32)R(2)>>3));}
L25:{W(2,X32((u32)R(2)+(u32)R(3)));}
L26:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(7,X32((u32)R(0)+(u32)(1))); goto L31;}goto L28;}
L27:{W(7,X32((u32)R(0)+(u32)(1)));}
L28:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L29:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(7,X32((u32)R(0)+(u32)(1))); goto L31;}goto L31;}
L30:{W(7,X32((u32)R(0)+(u32)(1)));}
L31:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L48;}goto L33;}
L32:{W(2,X32(0x520000u));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3bf264u);W(4,X32(L32(c,(u32)R(2)+(u32)(-3336)))); {u32 s=(u32)R(29);int e=fn_003A39E8(c);if(e||(u32)R(31)!=0x3bf264u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32(L32(c,(u32)R(2)+(u32)(-3336))));}
L35:{W(3,X32(0x520000u));}
L36:{W(4,X32(0x5e0000u));}
L37:{S32(c,(u32)R(3)+(u32)(-3332),R(2));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3bf278u);W(4,X32((u32)R(4)+(u32)(5904))); {u32 s=(u32)R(29);int e=fn_003B5B60(c);if(e||(u32)R(31)!=0x3bf278u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,X32((u32)R(4)+(u32)(5904)));}
L40:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L49;}goto L42;}
L41:{LQ(c,(u32)R(29)+(u32)(32),16);}
L42:{if(++c->n>c->lim)return 1;W(31,0x3bf288u);W(4,X32(L32(c,(u32)R(2)+(u32)(-3332)))); {u32 s=(u32)R(29);int e=fn_003A39E8(c);if(e||(u32)R(31)!=0x3bf288u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(4,X32(L32(c,(u32)R(2)+(u32)(-3332))));}
L44:{W(3,X32(0x520000u));}
L45:{W(4,X32(L32(c,(u32)R(17)+(u32)(5888))));}
L46:{if(++c->n>c->lim)return 1;W(31,0x3bf298u);S32(c,(u32)R(3)+(u32)(-3336),R(2)); {u32 s=(u32)R(29);int e=fn_003B5B60(c);if(e||(u32)R(31)!=0x3bf298u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{S32(c,(u32)R(3)+(u32)(-3336),R(2));}
L48:{LQ(c,(u32)R(29)+(u32)(32),16);}
L49:{LQ(c,(u32)R(29)+(u32)(16),17);}
L50:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L51:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L52:{W(29,X32((u32)R(29)+(u32)(48)));}
L53:{;}
return fn_003BF2B0(c);
RES:switch((u32)R(31)){case 0x3bf1f4u:goto L7;case 0x3bf200u:goto L10;case 0x3bf218u:goto L16;case 0x3bf224u:goto L19;case 0x3bf248u:goto L28;case 0x3bf254u:goto L31;case 0x3bf25cu:goto L33;case 0x3bf264u:goto L35;case 0x3bf278u:goto L40;case 0x3bf280u:goto L42;case 0x3bf288u:goto L44;case 0x3bf298u:goto L48;case 0x3bf2acu:goto L53;}return 9;}
EXPORT int fn_003BF2B0(Ctx*c){c->cur=0x3bf2b0u;fcnt[(0x3bf2b0u-0x100000u)>>2]++;
L0:{W(2,X32(0x520000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(7,X32(L32(c,(u32)R(2)+(u32)(-3324))));}
L3:{W(6,R(4)+R(0));}
L4:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(2,X32(0x520000u));}
L7:{W(4,X32(0x5e0000u));}
L8:{W(5,X32(0x3c0000u));}
L9:{W(8,X32(L32(c,(u32)R(2)+(u32)(-3328))));}
L10:{W(4,X32((u32)R(4)+(u32)(5904)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3bf2e4u);W(5,X32((u32)R(5)+(u32)(-3904))); {u32 s=(u32)R(29);int e=fn_003B6120(c);if(e||(u32)R(31)!=0x3bf2e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(5)+(u32)(-3904)));}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L24;}goto L15;}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(2,X32(0x520000u));}
L16:{W(4,X32(0x5e0000u));}
L17:{W(5,X32(0x3c0000u));}
L18:{W(7,X32(L32(c,(u32)R(2)+(u32)(-3328))));}
L19:{W(4,X32((u32)R(4)+(u32)(5904)));}
L20:{W(5,X32((u32)R(5)+(u32)(-3904)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3bf30cu);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003B6040(c);if(e||(u32)R(31)!=0x3bf30cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(8,R(0)+R(0));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BF318(c);
RES:switch((u32)R(31)){case 0x3bf2c8u:goto L6;case 0x3bf2e4u:goto L13;case 0x3bf2ecu:goto L15;case 0x3bf30cu:goto L23;case 0x3bf318u:return fn_003BF318(c);}return 9;}
EXPORT int fn_003BF318(Ctx*c){c->cur=0x3bf318u;fcnt[(0x3bf318u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19800))));}
L4:{W(16,X32((u32)R(3)+(u32)(-19800)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(5,X32(0x590000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3bf344u);W(5,X32((u32)R(5)+(u32)(-2280))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x3bf344u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(-2280)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BF358(c);
RES:switch((u32)R(31)){case 0x3bf334u:goto L7;case 0x3bf344u:goto L11;case 0x3bf358u:return fn_003BF358(c);}return 9;}
EXPORT int fn_003BF358(Ctx*c){c->cur=0x3bf358u;fcnt[(0x3bf358u-0x100000u)>>2]++;
L0:{W(2,X32(0x590000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32((u32)R(2)+(u32)(-2304)));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bf37cu);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3bf37cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BF388(c);
RES:switch((u32)R(31)){case 0x3bf374u:goto L7;case 0x3bf37cu:goto L9;case 0x3bf388u:return fn_003BF388(c);}return 9;}
EXPORT int fn_003BF388(Ctx*c){c->cur=0x3bf388u;fcnt[(0x3bf388u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L3:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L4:{W(5,X32(L32(c,(u32)R(2)+(u32)(20))));}
L5:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x3bf3a4u);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf3a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,X32((u32)R(4)+(u32)R(3)));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BF3B0(c);
RES:switch((u32)R(31)){case 0x3bf3a4u:goto L7;case 0x3bf3b0u:return fn_003BF3B0(c);}return 9;}
EXPORT int fn_003BF3B0(Ctx*c){c->cur=0x3bf3b0u;fcnt[(0x3bf3b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3bf3c0u);; {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x3bf3c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_003BF3D8(c);
RES:switch((u32)R(31)){case 0x3bf3c0u:goto L4;case 0x3bf3ccu:goto L7;}return 9;}
EXPORT int fn_003BF3D8(Ctx*c){c->cur=0x3bf3d8u;fcnt[(0x3bf3d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x3bf3f4u);W(4,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_003A39E8(c);if(e||(u32)R(31)!=0x3bf3f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,R(5)+R(0));}
L7:{W(17,R(2)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x3bf400u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x3bf400u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,R(16)+R(0));}
L10:{W(16,R(2)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3bf40cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003A39E8(c);if(e||(u32)R(31)!=0x3bf40cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,R(17)+R(0));}
L13:{W(2,R(16)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),17);}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(48)));}
L19:{;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_003BF430(c);
RES:switch((u32)R(31)){case 0x3bf3f4u:goto L7;case 0x3bf400u:goto L10;case 0x3bf40cu:goto L13;case 0x3bf424u:goto L19;}return 9;}
EXPORT int fn_003BF430(Ctx*c){c->cur=0x3bf430u;fcnt[(0x3bf430u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3bf440u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x3bf440u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003BF450(c);
RES:switch((u32)R(31)){case 0x3bf440u:goto L4;case 0x3bf44cu:goto L7;}return 9;}
EXPORT int fn_003BF450(Ctx*c){c->cur=0x3bf450u;fcnt[(0x3bf450u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-848)));}
L1:{SQ(c,(u32)R(29)+(u32)(736),22);}
L2:{SQ(c,(u32)R(29)+(u32)(768),20);}
L3:{W(22,R(6)+R(0));}
L4:{S32(c,(u32)R(29)+(u32)(672),R(4));}
L5:{W(20,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(832),16);}
L7:{W(4,R(22)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(752),21);}
L9:{SQ(c,(u32)R(29)+(u32)(816),17);}
L10:{SQ(c,(u32)R(29)+(u32)(800),18);}
L11:{SQ(c,(u32)R(29)+(u32)(784),19);}
L12:{SQ(c,(u32)R(29)+(u32)(720),23);}
L13:{SQ(c,(u32)R(29)+(u32)(704),30);}
L14:{S64(c,(u32)R(29)+(u32)(688),R(31));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3bf494u);W(16,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFF38(c);if(e||(u32)R(31)!=0x3bf494u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(16,R(0)+R(0));}
L17:{W(21,R(2)+R(0));}
L18:{int b=R(21)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(21)+(u32)(12)))); goto L34;}goto L20;}
L19:{W(2,X32(L32(c,(u32)R(21)+(u32)(12))));}
L20:{W(4,X32((u32)R(0)+(u32)(88)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3bf4acu);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003BF3D8(c);if(e||(u32)R(31)!=0x3bf4acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,X32((u32)R(0)+(u32)(1)));}
L23:{W(16,X32((u32)R(0)+(u32)(1)));}
L24:{W(4,R(2)+R(0));}
L25:{W(5,R(20)+R(0));}
L26:{W(6,R(22)+R(0));}
L27:{if(++c->n>c->lim)return 1;W(31,0x3bf4c4u);W(7,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003C0268(c);if(e||(u32)R(31)!=0x3bf4c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(7,X32((u32)R(0)+(u32)(1)));}
L29:{W(21,R(2)+R(0));}
L30:{W(4,R(22)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x3bf4d4u);W(5,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFED0(c);if(e||(u32)R(31)!=0x3bf4d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(5,R(21)+R(0));}
L33:{W(2,X32(L32(c,(u32)R(21)+(u32)(12))));}
L34:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(20)+(u32)(256),R(21)); goto L45;}goto L36;}
L35:{S32(c,(u32)R(20)+(u32)(256),R(21));}
L36:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(4,R(22)+R(0)); if(b){goto L40;}goto L38;}
L37:{W(4,R(22)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3bf4f0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFED0(c);if(e||(u32)R(31)!=0x3bf4f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(5,R(0)+R(0));}
L40:{W(4,R(22)+R(0));}
L41:{if(++c->n>c->lim)return 1;W(31,0x3bf4fcu);W(5,X32((u32)R(0)+(u32)(5))); {u32 s=(u32)R(29);int e=fn_003BFE60(c);if(e||(u32)R(31)!=0x3bf4fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(5,X32((u32)R(0)+(u32)(5)));}
L43:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(832),16); if(b){goto L339;}goto L45;}
L44:{LQ(c,(u32)R(29)+(u32)(832),16);}
L45:{W(2,X32(L32(c,(u32)R(21)+(u32)(0))));}
L46:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L47:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L48:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf518u);W(4,X32((u32)R(21)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf518u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(4,X32((u32)R(21)+(u32)R(4)));}
L50:{W(3,X32(L32(c,(u32)R(29)+(u32)(672))));}
L51:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L52:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(21)+R(0)); if(b){goto L64;}goto L54;}
L53:{W(4,R(21)+R(0));}
L54:{W(16,X32(L32(c,(u32)R(2)+(u32)(0))));}
L55:{W(17,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(8)));}
L56:{W(16,X32((u32)R(16)+(u32)(8)));}
L57:{if(++c->n>c->lim)return 1;W(31,0x3bf53cu);W(17,X32((u32)R(2)+(u32)R(17))); {u32 s=(u32)R(29);int e=fn_003C0458(c);if(e||(u32)R(31)!=0x3bf53cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L59;}
L58:{W(17,X32((u32)R(2)+(u32)R(17)));}
L59:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L60:{W(4,R(17)+R(0));}
L61:{W(6,R(2)+R(0));}
L62:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf550u);W(5,R(20)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf550u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(5,R(20)+R(0));}
L64:{if(++c->n>c->lim)return 1;W(31,0x3bf558u);W(30,X32((u32)R(0)+(u32)(1024))); {u32 s=(u32)R(29);int e=fn_003A39D8(c);if(e||(u32)R(31)!=0x3bf558u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{W(30,X32((u32)R(0)+(u32)(1024)));}
L66:{W(17,R(2)+R(0));}
L67:{if(++c->n>c->lim)return 1;W(31,0x3bf564u);W(4,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003A39E8(c);if(e||(u32)R(31)!=0x3bf564u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L69;}
L68:{W(4,X32((u32)R(0)+(u32)(1)));}
L69:{S32(c,(u32)R(29)+(u32)(676),R(0));}
L70:{if(++c->n>c->lim)return 1;W(31,0x3bf570u);W(4,X32((u32)R(0)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003BF3B0(c);if(e||(u32)R(31)!=0x3bf570u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L72;}
L71:{W(4,X32((u32)R(0)+(u32)(24)));}
L72:{W(5,X32((u32)R(0)+(u32)(1024)));}
L73:{if(++c->n>c->lim)return 1;W(31,0x3bf57cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDE10(c);if(e||(u32)R(31)!=0x3bf57cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L75;}
L74:{W(4,R(2)+R(0));}
L75:{W(16,R(2)+R(0));}
L76:{if(++c->n>c->lim)return 1;W(31,0x3bf588u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003A39E8(c);if(e||(u32)R(31)!=0x3bf588u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L78;}
L77:{W(4,R(17)+R(0));}
L78:{W(19,R(16)+R(0));}
L79:{W(4,R(16)+R(0));}
L80:{if(++c->n>c->lim)return 1;W(31,0x3bf598u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BE290(c);if(e||(u32)R(31)!=0x3bf598u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(5,R(0)+R(0));}
L82:{W(5,X32(L32(c,(u32)R(20)+(u32)(260))));}
L83:{if(++c->n>c->lim)return 1;W(31,0x3bf5a4u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003BE138(c);if(e||(u32)R(31)!=0x3bf5a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L85;}
L84:{W(4,R(19)+R(0));}
L85:{W(2,X32(L32(c,(u32)R(19)+(u32)(0))));}
L86:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L87:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L88:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf5b8u);W(4,X32((u32)R(19)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf5b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L90;}
L89:{W(4,X32((u32)R(19)+(u32)R(4)));}
L90:{W(5,X32(L32(c,(u32)R(20)+(u32)(256))));}
L91:{if(++c->n>c->lim)return 1;W(31,0x3bf5c4u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDAC8(c);if(e||(u32)R(31)!=0x3bf5c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L93;}
L92:{W(4,R(29)+R(0));}
L93:{W(4,R(29)+R(0));}
L94:{if(++c->n>c->lim)return 1;W(31,0x3bf5d0u);W(5,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDBC0(c);if(e||(u32)R(31)!=0x3bf5d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L96;}
L95:{W(5,R(20)+R(0));}
L96:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L256;}goto L98;}
L97:{;}
L98:{if(++c->n>c->lim)return 1;W(31,0x3bf5e0u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BD9A0(c);if(e||(u32)R(31)!=0x3bf5e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L100;}
L99:{W(4,R(29)+R(0));}
L100:{if(++c->n>c->lim)return 1;W(31,0x3bf5e8u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDD88(c);if(e||(u32)R(31)!=0x3bf5e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L102;}
L101:{W(4,R(29)+R(0));}
L102:{W(3,X32(0x520000u));}
L103:{W(5,R(2)+R(0));}
L104:{if(++c->n>c->lim)return 1;W(31,0x3bf5f8u);W(4,X32(L32(c,(u32)R(3)+(u32)(-3320)))); {u32 s=(u32)R(29);int e=fn_003BF010(c);if(e||(u32)R(31)!=0x3bf5f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L106;}
L105:{W(4,X32(L32(c,(u32)R(3)+(u32)(-3320))));}
L106:{W(18,R(2)+R(0));}
L107:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(29)+(u32)(672)))); if(b){goto L252;}goto L109;}
L108:{W(4,X32(L32(c,(u32)R(29)+(u32)(672))));}
L109:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L110:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(0)))); goto L123;}goto L112;}
L111:{W(2,X32(L32(c,(u32)R(18)+(u32)(0))));}
L112:{W(16,X32(L32(c,(u32)R(2)+(u32)(0))));}
L113:{W(4,R(29)+R(0));}
L114:{W(17,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(24)));}
L115:{W(16,X32((u32)R(16)+(u32)(24)));}
L116:{if(++c->n>c->lim)return 1;W(31,0x3bf628u);W(17,X32((u32)R(2)+(u32)R(17))); {u32 s=(u32)R(29);int e=fn_003BDD88(c);if(e||(u32)R(31)!=0x3bf628u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L118;}
L117:{W(17,X32((u32)R(2)+(u32)R(17)));}
L118:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L119:{W(4,R(17)+R(0));}
L120:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf638u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf638u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L122;}
L121:{W(5,R(2)+R(0));}
L122:{W(2,X32(L32(c,(u32)R(18)+(u32)(0))));}
L123:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L124:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L125:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf64cu);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf64cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L127;}
L126:{W(4,X32((u32)R(18)+(u32)R(4)));}
L127:{W(2,X32(L32(c,(u32)R(18)+(u32)(0))));}
L128:{W(4,X32(0x270000u));}
L129:{S32(c,(u32)R(29)+(u32)(656),R(0));}
L130:{W(8,X32((u32)R(4)+(u32)(12576)));}
L131:{W(3,X32(0x3c0000u));}
L132:{W(6,X32((u32)R(0)+(u32)(1)));}
L133:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L134:{W(5,X32((u32)R(3)+(u32)(-1592)));}
L135:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L136:{W(9,R(18)+R(0));}
L137:{W(7,X32((u32)R(18)+(u32)R(7)));}
L138:{if(++c->n>c->lim)return 1;W(31,0x3bf680u);S64(c,(u32)R(29)+(u32)(664),R(0)); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x3bf680u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L140;}
L139:{S64(c,(u32)R(29)+(u32)(664),R(0));}
L140:{W(16,R(2)+R(0));}
L141:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(29)+(u32)(656))); if(b){goto L168;}goto L143;}
L142:{W(5,X32((u32)R(29)+(u32)(656)));}
L143:{S32(c,(u32)R(16)+(u32)(16),R(29));}
L144:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L145:{W(6,X32((u32)R(29)+(u32)(664)));}
L146:{W(7,R(0)+R(0));}
L147:{W(8,R(0)+R(0));}
L148:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L149:{W(9,R(19)+R(0));}
L150:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L151:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bf6b4u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf6b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L153;}
L152:{W(4,X32((u32)R(16)+(u32)R(4)));}
L153:{W(5,X32(L32(c,(u32)R(29)+(u32)(656))));}
L154:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(23,X32((u32)R(29)+(u32)(664))); if(b){goto L161;}goto L156;}
L155:{W(23,X32((u32)R(29)+(u32)(664)));}
L156:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L157:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L158:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L159:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf6d4u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf6d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L161;}
L160:{W(4,X32((u32)R(5)+(u32)R(4)));}
L161:{W(4,X32(L32(c,(u32)R(29)+(u32)(676))));}
L162:{W(3,X32(L32(c,(u32)R(16)+(u32)(12))));}
L163:{W(2,R(4)^1ull);}
L164:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L165:{if(R(2)==0){W(4,R(3));}}
L166:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(676),R(4)); if(b){goto L178;}goto L168;}
L167:{S32(c,(u32)R(29)+(u32)(676),R(4));}
L168:{W(2,X32(L32(c,(u32)R(18)+(u32)(0))));}
L169:{W(7,X32(L32(c,(u32)R(20)+(u32)(256))));}
L170:{W(6,X32((u32)R(29)+(u32)(664)));}
L171:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L172:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L173:{W(8,X32(L32(c,(u32)R(20)+(u32)(264))));}
L174:{W(4,X32((u32)R(18)+(u32)R(4)));}
L175:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf714u);W(9,X32(L32(c,(u32)R(20)+(u32)(260)))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf714u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L177;}
L176:{W(9,X32(L32(c,(u32)R(20)+(u32)(260))));}
L177:{W(23,X32((u32)R(29)+(u32)(664)));}
L178:{W(2,X32(L32(c,(u32)R(18)+(u32)(0))));}
L179:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L180:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L181:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf72cu);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf72cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L183;}
L182:{W(4,X32((u32)R(18)+(u32)R(4)));}
L183:{W(3,X32(L32(c,(u32)R(29)+(u32)(672))));}
L184:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L185:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(29)+R(0)); if(b){goto L198;}goto L187;}
L186:{W(4,R(29)+R(0));}
L187:{W(16,X32(L32(c,(u32)R(2)+(u32)(0))));}
L188:{W(17,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(32)));}
L189:{W(16,X32((u32)R(16)+(u32)(32)));}
L190:{if(++c->n>c->lim)return 1;W(31,0x3bf750u);W(17,X32((u32)R(2)+(u32)R(17))); {u32 s=(u32)R(29);int e=fn_003BDD88(c);if(e||(u32)R(31)!=0x3bf750u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L192;}
L191:{W(17,X32((u32)R(2)+(u32)R(17)));}
L192:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L193:{W(4,R(17)+R(0));}
L194:{W(6,X32(L32(c,(u32)R(29)+(u32)(656))));}
L195:{W(5,R(2)+R(0));}
L196:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf768u);W(7,R(23)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf768u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L198;}
L197:{W(7,R(23)+R(0));}
L198:{W(2,X32(L32(c,(u32)R(29)+(u32)(656))));}
L199:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L254;}goto L201;}
L200:{;}
L201:{if(++c->n>c->lim)return 1;W(31,0x3bf77cu);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003BE050(c);if(e||(u32)R(31)!=0x3bf77cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L203;}
L202:{W(4,R(19)+R(0));}
L203:{W(2,(s64)R(2)<(s64)R(30));}
L204:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,L64(c,(u32)R(29)+(u32)(664))); if(b){goto L241;}goto L206;}
L205:{W(5,L64(c,(u32)R(29)+(u32)(664)));}
L206:{if(++c->n>c->lim)return 1;W(31,0x3bf790u);W(30,X32((u32)R(30)<<1)); {u32 s=(u32)R(29);int e=fn_003A39D8(c);if(e||(u32)R(31)!=0x3bf790u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L208;}
L207:{W(30,X32((u32)R(30)<<1));}
L208:{W(18,R(2)+R(0));}
L209:{if(++c->n>c->lim)return 1;W(31,0x3bf79cu);W(4,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003A39E8(c);if(e||(u32)R(31)!=0x3bf79cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L211;}
L210:{W(4,X32((u32)R(0)+(u32)(1)));}
L211:{W(17,R(19)+R(0));}
L212:{if(++c->n>c->lim)return 1;W(31,0x3bf7a8u);W(4,X32((u32)R(0)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003BF3B0(c);if(e||(u32)R(31)!=0x3bf7a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L214;}
L213:{W(4,X32((u32)R(0)+(u32)(24)));}
L214:{W(5,R(30)+R(0));}
L215:{if(++c->n>c->lim)return 1;W(31,0x3bf7b4u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDE10(c);if(e||(u32)R(31)!=0x3bf7b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L217;}
L216:{W(4,R(2)+R(0));}
L217:{W(16,R(2)+R(0));}
L218:{if(++c->n>c->lim)return 1;W(31,0x3bf7c0u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003A39E8(c);if(e||(u32)R(31)!=0x3bf7c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L220;}
L219:{W(4,R(18)+R(0));}
L220:{W(19,R(16)+R(0));}
L221:{W(4,R(16)+R(0));}
L222:{if(++c->n>c->lim)return 1;W(31,0x3bf7d0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BE290(c);if(e||(u32)R(31)!=0x3bf7d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L224;}
L223:{W(5,R(0)+R(0));}
L224:{W(5,X32(L32(c,(u32)R(20)+(u32)(260))));}
L225:{if(++c->n>c->lim)return 1;W(31,0x3bf7dcu);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003BE138(c);if(e||(u32)R(31)!=0x3bf7dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L227;}
L226:{W(4,R(19)+R(0));}
L227:{W(2,X32(L32(c,(u32)R(19)+(u32)(0))));}
L228:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L229:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L230:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf7f0u);W(4,X32((u32)R(19)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf7f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L232;}
L231:{W(4,X32((u32)R(19)+(u32)R(4)));}
L232:{W(4,R(19)+R(0));}
L233:{if(++c->n>c->lim)return 1;W(31,0x3bf7fcu);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDFD8(c);if(e||(u32)R(31)!=0x3bf7fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L235;}
L234:{W(5,R(17)+R(0));}
L235:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L236:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L237:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L238:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf810u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf810u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L240;}
L239:{W(4,X32((u32)R(17)+(u32)R(4)));}
L240:{W(5,L64(c,(u32)R(29)+(u32)(664)));}
L241:{W(4,R(19)+R(0));}
L242:{if(++c->n>c->lim)return 1;W(31,0x3bf820u);W(6,X32(L32(c,(u32)R(29)+(u32)(656)))); {u32 s=(u32)R(29);int e=fn_003BE1A0(c);if(e||(u32)R(31)!=0x3bf820u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L244;}
L243:{W(6,X32(L32(c,(u32)R(29)+(u32)(656))));}
L244:{W(5,X32(L32(c,(u32)R(29)+(u32)(656))));}
L245:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L246:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L247:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L248:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf838u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf838u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L250;}
L249:{W(4,X32((u32)R(5)+(u32)R(4)));}
L250:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L254;}goto L252;}
L251:{;}
L252:{if(++c->n>c->lim)return 1;W(31,0x3bf848u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDD88(c);if(e||(u32)R(31)!=0x3bf848u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L254;}
L253:{W(4,R(29)+R(0));}
L254:{if(++c->n>c->lim)return 1;W(31,0x3bf850u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDD18(c);if(e||(u32)R(31)!=0x3bf850u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L256;}
L255:{W(4,R(29)+R(0));}
L256:{if(++c->n>c->lim)return 1;W(31,0x3bf858u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDBE0(c);if(e||(u32)R(31)!=0x3bf858u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L258;}
L257:{W(4,R(29)+R(0));}
L258:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(19)+R(0)); if(b){goto L265;}goto L260;}
L259:{W(4,R(19)+R(0));}
L260:{if(++c->n>c->lim)return 1;W(31,0x3bf868u);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFDA8(c);if(e||(u32)R(31)!=0x3bf868u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L262;}
L261:{W(4,R(22)+R(0));}
L262:{W(2,R(2)^4ull);}
L263:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(19)+R(0)); if(b){goto L98;}goto L265;}
L264:{W(4,R(19)+R(0));}
L265:{if(++c->n>c->lim)return 1;W(31,0x3bf87cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BE138(c);if(e||(u32)R(31)!=0x3bf87cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L267;}
L266:{W(5,R(0)+R(0));}
L267:{if(++c->n>c->lim)return 1;W(31,0x3bf884u);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFDA8(c);if(e||(u32)R(31)!=0x3bf884u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L269;}
L268:{W(4,R(22)+R(0));}
L269:{W(2,R(2)^4ull);}
L270:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(21)+(u32)(0)))); goto L317;}goto L272;}
L271:{W(2,X32(L32(c,(u32)R(21)+(u32)(0))));}
L272:{W(4,X32(L32(c,(u32)R(29)+(u32)(676))));}
L273:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(21)+(u32)(0)))); goto L317;}goto L275;}
L274:{W(2,X32(L32(c,(u32)R(21)+(u32)(0))));}
L275:{if(++c->n>c->lim)return 1;W(31,0x3bf8a4u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003BE050(c);if(e||(u32)R(31)!=0x3bf8a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L277;}
L276:{W(4,R(19)+R(0));}
L277:{W(4,R(2)+R(0));}
L278:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L283;}goto L280;}
L279:{W(2,R(0)+R(0));}
L280:{W(2,X32((u32)R(4)+(u32)(-1)));}
L281:{W(2,R(4)&R(2));}
L282:{W(2,R(2)<(u64)(s64)(1));}
L283:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,R(4)+R(0)); if(b){goto L290;}goto L285;}
L284:{W(16,R(4)+R(0));}
L285:{if(++c->n>c->lim)return 1;W(31,0x3bf8ccu);; {u32 s=(u32)R(29);int e=fn_0039EE70(c);if(e||(u32)R(31)!=0x3bf8ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L287;}
L286:{;}
L287:{W(2,X32((u32)R(2)+(u32)(1)));}
L288:{W(3,X32((u32)R(0)+(u32)(1)));}
L289:{W(16,X32((u32)R(3)<<(R(2)&31)));}
L290:{W(5,X32(L32(c,(u32)R(20)+(u32)(264))));}
L291:{if(++c->n>c->lim)return 1;W(31,0x3bf8e4u);W(4,X32((u32)R(0)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_003BF3D8(c);if(e||(u32)R(31)!=0x3bf8e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L293;}
L292:{W(4,X32((u32)R(0)+(u32)(24)));}
L293:{W(5,R(16)+R(0));}
L294:{if(++c->n>c->lim)return 1;W(31,0x3bf8f0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDE10(c);if(e||(u32)R(31)!=0x3bf8f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L296;}
L295:{W(4,R(2)+R(0));}
L296:{W(16,R(2)+R(0));}
L297:{W(5,R(0)+R(0));}
L298:{if(++c->n>c->lim)return 1;W(31,0x3bf900u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BE290(c);if(e||(u32)R(31)!=0x3bf900u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L300;}
L299:{W(4,R(16)+R(0));}
L300:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L301:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L302:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L303:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf914u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf914u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L305;}
L304:{W(4,X32((u32)R(16)+(u32)R(4)));}
L305:{W(4,R(16)+R(0));}
L306:{if(++c->n>c->lim)return 1;W(31,0x3bf920u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003BDFD8(c);if(e||(u32)R(31)!=0x3bf920u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L308;}
L307:{W(5,R(19)+R(0));}
L308:{W(4,R(22)+R(0));}
L309:{if(++c->n>c->lim)return 1;W(31,0x3bf92cu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFDF8(c);if(e||(u32)R(31)!=0x3bf92cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L311;}
L310:{W(5,R(16)+R(0));}
L311:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L312:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L313:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L314:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf940u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf940u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L316;}
L315:{W(4,X32((u32)R(16)+(u32)R(4)));}
L316:{W(2,X32(L32(c,(u32)R(21)+(u32)(0))));}
L317:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L318:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L319:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf954u);W(4,X32((u32)R(21)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf954u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L321;}
L320:{W(4,X32((u32)R(21)+(u32)R(4)));}
L321:{W(2,X32(L32(c,(u32)R(19)+(u32)(0))));}
L322:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L323:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L324:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf968u);W(4,X32((u32)R(19)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf968u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L326;}
L325:{W(4,X32((u32)R(19)+(u32)R(4)));}
L326:{W(2,X32(L32(c,(u32)R(29)+(u32)(672))));}
L327:{W(6,X32(L32(c,(u32)R(2)+(u32)(8))));}
L328:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(5,R(20)+R(0)); if(b){goto L335;}goto L330;}
L329:{W(5,R(20)+R(0));}
L330:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L331:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L332:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L333:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bf98cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bf98cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L335;}
L334:{W(4,X32((u32)R(6)+(u32)R(4)));}
L335:{W(4,R(29)+R(0));}
L336:{if(++c->n>c->lim)return 1;W(31,0x3bf998u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003BDB68(c);if(e||(u32)R(31)!=0x3bf998u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L338;}
L337:{W(5,X32((u32)R(0)+(u32)(2)));}
L338:{LQ(c,(u32)R(29)+(u32)(832),16);}
L339:{LQ(c,(u32)R(29)+(u32)(816),17);}
L340:{LQ(c,(u32)R(29)+(u32)(800),18);}
L341:{LQ(c,(u32)R(29)+(u32)(784),19);}
L342:{LQ(c,(u32)R(29)+(u32)(768),20);}
L343:{LQ(c,(u32)R(29)+(u32)(752),21);}
L344:{LQ(c,(u32)R(29)+(u32)(736),22);}
L345:{LQ(c,(u32)R(29)+(u32)(720),23);}
L346:{LQ(c,(u32)R(29)+(u32)(704),30);}
L347:{W(31,L64(c,(u32)R(29)+(u32)(688)));}
L348:{W(29,X32((u32)R(29)+(u32)(848)));return 0;}
L349:{W(29,X32((u32)R(29)+(u32)(848)));}
return fn_003BF9C8(c);
RES:switch((u32)R(31)){case 0x3bf494u:goto L17;case 0x3bf4a0u:goto L20;case 0x3bf4acu:goto L23;case 0x3bf4c4u:goto L29;case 0x3bf4d4u:goto L33;case 0x3bf4e0u:goto L36;case 0x3bf4e8u:goto L38;case 0x3bf4f0u:goto L40;case 0x3bf4fcu:goto L43;case 0x3bf504u:goto L45;case 0x3bf518u:goto L50;case 0x3bf528u:goto L54;case 0x3bf53cu:goto L59;case 0x3bf550u:goto L64;case 0x3bf558u:goto L66;case 0x3bf564u:goto L69;case 0x3bf570u:goto L72;case 0x3bf57cu:goto L75;case 0x3bf588u:goto L78;case 0x3bf598u:goto L82;case 0x3bf5a4u:goto L85;case 0x3bf5b8u:goto L90;case 0x3bf5c4u:goto L93;case 0x3bf5d0u:goto L96;case 0x3bf5d8u:goto L98;case 0x3bf5e0u:goto L100;case 0x3bf5e8u:goto L102;case 0x3bf5f8u:goto L106;case 0x3bf604u:goto L109;case 0x3bf610u:goto L112;case 0x3bf628u:goto L118;case 0x3bf638u:goto L122;case 0x3bf64cu:goto L127;case 0x3bf680u:goto L140;case 0x3bf68cu:goto L143;case 0x3bf6b4u:goto L153;case 0x3bf6c0u:goto L156;case 0x3bf6d4u:goto L161;case 0x3bf6f0u:goto L168;case 0x3bf714u:goto L177;case 0x3bf72cu:goto L183;case 0x3bf73cu:goto L187;case 0x3bf750u:goto L192;case 0x3bf768u:goto L198;case 0x3bf774u:goto L201;case 0x3bf77cu:goto L203;case 0x3bf788u:goto L206;case 0x3bf790u:goto L208;case 0x3bf79cu:goto L211;case 0x3bf7a8u:goto L214;case 0x3bf7b4u:goto L217;case 0x3bf7c0u:goto L220;case 0x3bf7d0u:goto L224;case 0x3bf7dcu:goto L227;case 0x3bf7f0u:goto L232;case 0x3bf7fcu:goto L235;case 0x3bf810u:goto L240;case 0x3bf820u:goto L244;case 0x3bf838u:goto L250;case 0x3bf840u:goto L252;case 0x3bf848u:goto L254;case 0x3bf850u:goto L256;case 0x3bf858u:goto L258;case 0x3bf860u:goto L260;case 0x3bf868u:goto L262;case 0x3bf874u:goto L265;case 0x3bf87cu:goto L267;case 0x3bf884u:goto L269;case 0x3bf890u:goto L272;case 0x3bf89cu:goto L275;case 0x3bf8a4u:goto L277;case 0x3bf8b0u:goto L280;case 0x3bf8c4u:goto L285;case 0x3bf8ccu:goto L287;case 0x3bf8e4u:goto L293;case 0x3bf8f0u:goto L296;case 0x3bf900u:goto L300;case 0x3bf914u:goto L305;case 0x3bf920u:goto L308;case 0x3bf92cu:goto L311;case 0x3bf940u:goto L316;case 0x3bf954u:goto L321;case 0x3bf968u:goto L326;case 0x3bf978u:goto L330;case 0x3bf98cu:goto L335;case 0x3bf998u:goto L338;case 0x3bf9c8u:return fn_003BF9C8(c);}return 9;}
EXPORT int fn_003BF9C8(Ctx*c){c->cur=0x3bf9c8u;fcnt[(0x3bf9c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,X32((u32)R(2)+(u32)(-18544)));}
L5:{W(3,X32(L32(c,(u32)R(2)+(u32)(-18544))));}
L6:{W(18,R(2)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(48),16);}
L8:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L27;}goto L10;}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(3,X32(0x620000u));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(-8040))));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(3)+(u32)(-8040))); if(b){goto L22;}goto L14;}
L13:{W(16,X32((u32)R(3)+(u32)(-8040)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3bfa08u);; {u32 s=(u32)R(29);int e=fn_001CA058(c);if(e||(u32)R(31)!=0x3bfa08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{;}
L16:{W(5,X32(0x590000u));}
L17:{W(6,X32(0x620000u));}
L18:{W(5,X32((u32)R(5)+(u32)(-2128)));}
L19:{W(6,X32((u32)R(6)+(u32)(-32288)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3bfa20u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3bfa20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,R(16)+R(0));}
L22:{W(5,X32(0x590000u));}
L23:{W(4,R(17)+R(0));}
L24:{W(5,X32((u32)R(5)+(u32)(-2096)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x3bfa34u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3bfa34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(6,R(16)+R(0));}
L27:{W(2,X32((u32)R(18)+(u32)(-18544)));}
L28:{LQ(c,(u32)R(29)+(u32)(48),16);}
L29:{LQ(c,(u32)R(29)+(u32)(32),17);}
L30:{LQ(c,(u32)R(29)+(u32)(16),18);}
L31:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L32:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L33:{W(29,X32((u32)R(29)+(u32)(64)));}
L34:{S32(c,(u32)R(4)+(u32)(16),R(0));}
L35:{;}
return fn_003BFA58(c);
RES:switch((u32)R(31)){case 0x3bf9f0u:goto L10;case 0x3bfa00u:goto L14;case 0x3bfa08u:goto L16;case 0x3bfa20u:goto L22;case 0x3bfa34u:goto L27;case 0x3bfa50u:goto L34;}return 9;}
EXPORT int fn_003BFA58(Ctx*c){c->cur=0x3bfa58u;fcnt[(0x3bfa58u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
return fn_003BFA60(c);
}
EXPORT int fn_003BFA60(Ctx*c){c->cur=0x3bfa60u;fcnt[(0x3bfa60u-0x100000u)>>2]++;
L0:{W(2,X32(0x540000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32((u32)R(2)+(u32)(-19656)));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bfa84u);; {u32 s=(u32)R(29);int e=fn_003BF430(c);if(e||(u32)R(31)!=0x3bfa84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BFA90(c);
RES:switch((u32)R(31)){case 0x3bfa7cu:goto L7;case 0x3bfa84u:goto L9;case 0x3bfa90u:return fn_003BFA90(c);}return 9;}
EXPORT int fn_003BFA90(Ctx*c){c->cur=0x3bfa90u;fcnt[(0x3bfa90u-0x100000u)>>2]++;
L0:{W(2,X32(0x540000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32((u32)R(2)+(u32)(-19656)));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bfab4u);; {u32 s=(u32)R(29);int e=fn_003BF430(c);if(e||(u32)R(31)!=0x3bfab4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003BFAC0(c);
RES:switch((u32)R(31)){case 0x3bfaacu:goto L7;case 0x3bfab4u:goto L9;case 0x3bfac0u:return fn_003BFAC0(c);}return 9;}
EXPORT int fn_003BFAC0(Ctx*c){c->cur=0x3bfac0u;fcnt[(0x3bfac0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8088))));}
L4:{W(16,X32((u32)R(3)+(u32)(8088)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bfae4u);; {u32 s=(u32)R(29);int e=fn_001CA008(c);if(e||(u32)R(31)!=0x3bfae4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-2064)));}
L12:{W(6,X32((u32)R(6)+(u32)(-32304)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3bfafcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3bfafcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{S32(c,(u32)R(4)+(u32)(8),R(0));}
L21:{;}
return fn_003BFB18(c);
RES:switch((u32)R(31)){case 0x3bfadcu:goto L7;case 0x3bfae4u:goto L9;case 0x3bfafcu:goto L15;case 0x3bfb10u:goto L20;}return 9;}
EXPORT int fn_003BFB18(Ctx*c){c->cur=0x3bfb18u;fcnt[(0x3bfb18u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(8,R(9)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(9,X32(L32(c,(u32)R(4)+(u32)(0))));}
L4:{W(7,X32(L32(c,(u32)R(4)+(u32)(16))));}
L5:{W(2,(u64)(s64)(s16)L16(c,(u32)R(9)+(u32)(48)));}
L6:{W(3,X32(L32(c,(u32)R(9)+(u32)(52))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bfb3cu);W(4,X32((u32)R(4)+(u32)R(2))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bfb3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(4)+(u32)R(2)));}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
L12:{W(29,X32((u32)R(29)+(u32)(80)));}
L13:{;}
return fn_003BFB50(c);
RES:switch((u32)R(31)){case 0x3bfb3cu:goto L9;case 0x3bfb48u:goto L12;}return 9;}
EXPORT int fn_003BFB50(Ctx*c){c->cur=0x3bfb50u;fcnt[(0x3bfb50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8104))));}
L4:{W(16,X32((u32)R(3)+(u32)(8104)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3bfb74u);; {u32 s=(u32)R(29);int e=fn_001CA058(c);if(e||(u32)R(31)!=0x3bfb74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-1864)));}
L12:{W(6,X32((u32)R(6)+(u32)(-32288)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3bfb8cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3bfb8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003BFBA0(c);
RES:switch((u32)R(31)){case 0x3bfb6cu:goto L7;case 0x3bfb74u:goto L9;case 0x3bfb8cu:goto L15;case 0x3bfba0u:return fn_003BFBA0(c);}return 9;}
EXPORT int fn_003BFBA0(Ctx*c){c->cur=0x3bfba0u;fcnt[(0x3bfba0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-1904)));}
L4:{W(16,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(3,X32((u32)R(16)+(u32)(32)));}
L7:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L8:{W(6,R(3)+R(0));}
L9:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L10:{S8(c,(u32)R(16)+(u32)(32),R(0));}
L11:{W(4,R(5)|R(6));}
L12:{W(4,R(4)&7ull);}
L13:{S32(c,(u32)R(3)+(u32)(256),R(0));}
L14:{S32(c,(u32)R(3)+(u32)(260),R(0));}
L15:{S32(c,(u32)R(3)+(u32)(264),R(0));}
L16:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(3)+(u32)(268),R(0)); if(b){goto L40;}goto L18;}
L17:{S32(c,(u32)R(3)+(u32)(268),R(0));}
L18:{W(2,X32((u32)R(5)+(u32)(256)));}
L19:{W(3,ldl(c,(u32)R(5)+(u32)(7),R(3)));}
L20:{W(3,ldr(c,(u32)R(5)+(u32)(0),R(3)));}
L21:{W(4,ldl(c,(u32)R(5)+(u32)(15),R(4)));}
L22:{W(4,ldr(c,(u32)R(5)+(u32)(8),R(4)));}
L23:{W(7,ldl(c,(u32)R(5)+(u32)(23),R(7)));}
L24:{W(7,ldr(c,(u32)R(5)+(u32)(16),R(7)));}
L25:{W(8,ldl(c,(u32)R(5)+(u32)(31),R(8)));}
L26:{W(8,ldr(c,(u32)R(5)+(u32)(24),R(8)));}
L27:{sdl(c,(u32)R(6)+(u32)(7),R(3));}
L28:{sdr(c,(u32)R(6)+(u32)(0),R(3));}
L29:{sdl(c,(u32)R(6)+(u32)(15),R(4));}
L30:{sdr(c,(u32)R(6)+(u32)(8),R(4));}
L31:{sdl(c,(u32)R(6)+(u32)(23),R(7));}
L32:{sdr(c,(u32)R(6)+(u32)(16),R(7));}
L33:{sdl(c,(u32)R(6)+(u32)(31),R(8));}
L34:{sdr(c,(u32)R(6)+(u32)(24),R(8));}
L35:{W(5,X32((u32)R(5)+(u32)(32)));}
L36:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(32))); if(b){goto L19;}goto L38;}
L37:{W(6,X32((u32)R(6)+(u32)(32)));}
L38:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L52;}goto L40;}
L39:{;}
L40:{W(2,X32((u32)R(5)+(u32)(256)));}
L41:{W(3,L64(c,(u32)R(5)+(u32)(0)));}
L42:{W(4,L64(c,(u32)R(5)+(u32)(8)));}
L43:{W(7,L64(c,(u32)R(5)+(u32)(16)));}
L44:{W(8,L64(c,(u32)R(5)+(u32)(24)));}
L45:{S64(c,(u32)R(6)+(u32)(0),R(3));}
L46:{S64(c,(u32)R(6)+(u32)(8),R(4));}
L47:{S64(c,(u32)R(6)+(u32)(16),R(7));}
L48:{S64(c,(u32)R(6)+(u32)(24),R(8));}
L49:{W(5,X32((u32)R(5)+(u32)(32)));}
L50:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(32))); if(b){goto L41;}goto L52;}
L51:{W(6,X32((u32)R(6)+(u32)(32)));}
L52:{W(2,ldl(c,(u32)R(5)+(u32)(7),R(2)));}
L53:{W(2,ldr(c,(u32)R(5)+(u32)(0),R(2)));}
L54:{W(3,ldl(c,(u32)R(5)+(u32)(15),R(3)));}
L55:{W(3,ldr(c,(u32)R(5)+(u32)(8),R(3)));}
L56:{sdl(c,(u32)R(6)+(u32)(7),R(2));}
L57:{sdr(c,(u32)R(6)+(u32)(0),R(2));}
L58:{sdl(c,(u32)R(6)+(u32)(15),R(3));}
L59:{if(++c->n>c->lim)return 1;W(31,0x3bfc94u);sdr(c,(u32)R(6)+(u32)(8),R(3)); {u32 s=(u32)R(29);int e=fn_003B6610(c);if(e||(u32)R(31)!=0x3bfc94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L61;}
L60:{sdr(c,(u32)R(6)+(u32)(8),R(3));}
L61:{W(5,X32(L32(c,(u32)R(16)+(u32)(292))));}
L62:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L63:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L64:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L65:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L66:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L67:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(28),R(0)); if(b){goto L74;}goto L69;}
L68:{S32(c,(u32)R(16)+(u32)(28),R(0));}
L69:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L70:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L71:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L72:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bfcc8u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bfcc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L74;}
L73:{W(4,X32((u32)R(5)+(u32)R(4)));}
L74:{W(2,R(16)+R(0));}
L75:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L76:{LQ(c,(u32)R(29)+(u32)(16),16);}
L77:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L78:{W(29,X32((u32)R(29)+(u32)(32)));}
L79:{;}
return fn_003BFCE0(c);
RES:switch((u32)R(31)){case 0x3bfbe8u:goto L18;case 0x3bfc38u:goto L38;case 0x3bfc40u:goto L40;case 0x3bfc70u:goto L52;case 0x3bfc94u:goto L61;case 0x3bfcb4u:goto L69;case 0x3bfcc8u:goto L74;case 0x3bfcdcu:goto L79;}return 9;}
EXPORT int fn_003BFCE0(Ctx*c){c->cur=0x3bfce0u;fcnt[(0x3bfce0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-1904)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L8:{W(6,X32(L32(c,(u32)R(16)+(u32)(24))));}
L9:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L16;}goto L11;}
L10:{W(17,R(5)+R(0));}
L11:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L12:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L13:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L14:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bfd20u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bfd20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32((u32)R(6)+(u32)R(4)));}
L16:{W(5,X32(L32(c,(u32)R(16)+(u32)(292))));}
L17:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(28)))); goto L25;}goto L19;}
L18:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L19:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L20:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L21:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bfd40u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bfd40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32((u32)R(5)+(u32)R(4)));}
L24:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L25:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x540000u)); if(b){goto L33;}goto L27;}
L26:{W(2,X32(0x540000u));}
L27:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L28:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L29:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L30:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bfd60u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bfd60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,X32((u32)R(5)+(u32)R(4)));}
L32:{W(2,X32(0x540000u));}
L33:{W(3,R(17)&1ull);}
L34:{W(2,X32((u32)R(2)+(u32)(-19656)));}
L35:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(2)); if(b){goto L39;}goto L37;}
L36:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L37:{if(++c->n>c->lim)return 1;W(31,0x3bfd7cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BF430(c);if(e||(u32)R(31)!=0x3bfd7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,R(16)+R(0));}
L39:{LQ(c,(u32)R(29)+(u32)(32),16);}
L40:{LQ(c,(u32)R(29)+(u32)(16),17);}
L41:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L42:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L43:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BFD90(c);
RES:switch((u32)R(31)){case 0x3bfd0cu:goto L11;case 0x3bfd20u:goto L16;case 0x3bfd2cu:goto L19;case 0x3bfd40u:goto L24;case 0x3bfd4cu:goto L27;case 0x3bfd60u:goto L32;case 0x3bfd74u:goto L37;case 0x3bfd7cu:goto L39;case 0x3bfd90u:return fn_003BFD90(c);}return 9;}
EXPORT int fn_003BFD90(Ctx*c){c->cur=0x3bfd90u;fcnt[(0x3bfd90u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(32)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(32)));}
L2:{S32(c,(u32)R(4)+(u32)(20),R(2));}
L3:{;}
return fn_003BFDA0(c);
}
EXPORT int fn_003BFDA0(Ctx*c){c->cur=0x3bfda0u;fcnt[(0x3bfda0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(24))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(24))));}
return fn_003BFDA8(c);
}
EXPORT int fn_003BFDA8(Ctx*c){c->cur=0x3bfda8u;fcnt[(0x3bfda8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(20))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(20))));}
L2:{W(2,X32((u32)R(2)-(u32)R(3)));}
L3:{;}
return fn_003BFDB8(c);
}
EXPORT int fn_003BFDB8(Ctx*c){c->cur=0x3bfdb8u;fcnt[(0x3bfdb8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(20))));}
L1:{W(2,R(2)^3ull);}
L2:{W(2,R(2)<(u64)(s64)(1));return 0;}
L3:{W(2,R(2)<(u64)(s64)(1));}
L4:{W(29,X32((u32)R(29)+(u32)(48)));}
L5:{;}
return fn_003BFDD0(c);
}
EXPORT int fn_003BFDD0(Ctx*c){c->cur=0x3bfdd0u;fcnt[(0x3bfdd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(4)+(u32)(32)));}
L2:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L6;}goto L4;}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x3bfde8u);W(6,X32((u32)R(0)+(u32)(255))); {u32 s=(u32)R(29);int e=fn_004F4CC0(c);if(e||(u32)R(31)!=0x3bfde8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(6,X32((u32)R(0)+(u32)(255)));}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_003BFDF8(c);
RES:switch((u32)R(31)){case 0x3bfde0u:goto L4;case 0x3bfde8u:goto L6;case 0x3bfdf4u:goto L9;}return 9;}
EXPORT int fn_003BFDF8(Ctx*c){c->cur=0x3bfdf8u;fcnt[(0x3bfdf8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(17,R(4)+R(0)); if(b){goto L12;}goto L7;}
L6:{W(17,R(4)+R(0));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bfe28u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bfe28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(16)+(u32)R(4)));}
L12:{W(5,X32(L32(c,(u32)R(17)+(u32)(24))));}
L13:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(24),R(16)); goto L21;}goto L15;}
L14:{S32(c,(u32)R(17)+(u32)(24),R(16));}
L15:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L16:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L17:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L18:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bfe48u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bfe48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32((u32)R(5)+(u32)R(4)));}
L20:{S32(c,(u32)R(17)+(u32)(24),R(16));}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{LQ(c,(u32)R(29)+(u32)(16),17);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BFE60(c);
RES:switch((u32)R(31)){case 0x3bfe14u:goto L7;case 0x3bfe28u:goto L12;case 0x3bfe34u:goto L15;case 0x3bfe48u:goto L20;case 0x3bfe60u:return fn_003BFE60(c);}return 9;}
EXPORT int fn_003BFE60(Ctx*c){c->cur=0x3bfe60u;fcnt[(0x3bfe60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32((u32)R(0)+(u32)(2)));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(16,R(4)+R(0));}
L5:{W(17,R(5)+R(0));}
L6:{int b=R(17)==R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L19;}goto L8;}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(2,X32((u32)R(0)+(u32)(3)));}
L9:{int b=R(17)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(20),R(17)); goto L23;}goto L11;}
L10:{S32(c,(u32)R(16)+(u32)(20),R(17));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3bfe94u);; {u32 s=(u32)R(29);int e=fn_003B6610(c);if(e||(u32)R(31)!=0x3bfe94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{S32(c,(u32)R(16)+(u32)(16),R(2));}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3bfea4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003BFED0(c);if(e||(u32)R(31)!=0x3bfea4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(20),R(17)); if(b){goto L23;}goto L19;}
L18:{S32(c,(u32)R(16)+(u32)(20),R(17));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3bfeb4u);; {u32 s=(u32)R(29);int e=fn_003B6610(c);if(e||(u32)R(31)!=0x3bfeb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{;}
L21:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L22:{S32(c,(u32)R(16)+(u32)(20),R(17));}
L23:{LQ(c,(u32)R(29)+(u32)(32),16);}
L24:{LQ(c,(u32)R(29)+(u32)(16),17);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BFED0(c);
RES:switch((u32)R(31)){case 0x3bfe80u:goto L8;case 0x3bfe8cu:goto L11;case 0x3bfe94u:goto L13;case 0x3bfea4u:goto L17;case 0x3bfeacu:goto L19;case 0x3bfeb4u:goto L21;case 0x3bfed0u:return fn_003BFED0(c);}return 9;}
EXPORT int fn_003BFED0(Ctx*c){c->cur=0x3bfed0u;fcnt[(0x3bfed0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(17,R(4)+R(0)); if(b){goto L12;}goto L7;}
L6:{W(17,R(4)+R(0));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bff00u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bff00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(16)+(u32)R(4)));}
L12:{W(5,X32(L32(c,(u32)R(17)+(u32)(28))));}
L13:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(28),R(16)); goto L21;}goto L15;}
L14:{S32(c,(u32)R(17)+(u32)(28),R(16));}
L15:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L16:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L17:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L18:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3bff20u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bff20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32((u32)R(5)+(u32)R(4)));}
L20:{S32(c,(u32)R(17)+(u32)(28),R(16));}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{LQ(c,(u32)R(29)+(u32)(16),17);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003BFF38(c);
RES:switch((u32)R(31)){case 0x3bfeecu:goto L7;case 0x3bff00u:goto L12;case 0x3bff0cu:goto L15;case 0x3bff20u:goto L20;case 0x3bff38u:return fn_003BFF38(c);}return 9;}
EXPORT int fn_003BFF38(Ctx*c){c->cur=0x3bff38u;fcnt[(0x3bff38u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));}
return fn_003BFF40(c);
}
EXPORT int fn_003BFF40(Ctx*c){c->cur=0x3bff40u;fcnt[(0x3bff40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(48),18);}
L3:{W(16,X32(0x10000u));}
L4:{SQ(c,(u32)R(29)+(u32)(64),17);}
L5:{W(18,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),19);}
L7:{W(4,X32(0x20000u));}
L8:{SQ(c,(u32)R(29)+(u32)(16),20);}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(5,X32(L32(c,(u32)R(18)+(u32)(8))));}
L11:{W(2,X32(L32(c,(u32)R(18)+(u32)(16))));}
L12:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L13:{if(R(2)!=0){W(16,R(4));}}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(128)));}
L15:{W(2,X32(L32(c,(u32)R(3)+(u32)(132))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bff88u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bff88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(5)+(u32)R(4)));}
L18:{W(3,R(2)+R(0));}
L19:{W(2,X32(L32(c,(u32)R(18)+(u32)(20))));}
L20:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(28),R(3)); if(b){goto L25;}goto L22;}
L21:{S32(c,(u32)R(18)+(u32)(28),R(3));}
L22:{S32(c,(u32)R(18)+(u32)(68),R(3));}
L23:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(60),R(3)); if(b){goto L126;}goto L25;}
L24:{S32(c,(u32)R(18)+(u32)(60),R(3));}
L25:{W(2,X32((u32)R(16)<<1));}
L26:{W(2,R(3)<R(2));}
L27:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(18)+(u32)(8)))); if(b){goto L48;}goto L29;}
L28:{W(5,X32(L32(c,(u32)R(18)+(u32)(8))));}
L29:{W(16,R(3)+R(0));}
L30:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L31:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(136)));}
L32:{W(2,X32(L32(c,(u32)R(3)+(u32)(140))));}
L33:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3bffccu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3bffccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32((u32)R(5)+(u32)R(4)));}
L35:{W(4,R(16)+R(0));}
L36:{if(++c->n>c->lim)return 1;W(31,0x3bffd8u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3bffd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(5,R(2)+R(0));}
L38:{W(4,X32((u32)R(0)+(u32)(1)));}
L39:{W(5,R(2)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3bffe8u);W(6,X32((u32)R(0)+(u32)(128))); {u32 s=(u32)R(29);int e=fn_003A3AA0(c);if(e||(u32)R(31)!=0x3bffe8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(6,X32((u32)R(0)+(u32)(128)));}
L42:{W(4,X32(L32(c,(u32)R(18)+(u32)(28))));}
L43:{W(3,X32((u32)R(0)+(u32)(1)));}
L44:{S32(c,(u32)R(18)+(u32)(44),R(2));}
L45:{S32(c,(u32)R(18)+(u32)(40),R(3));}
L46:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(68),R(4)); if(b){goto L76;}goto L48;}
L47:{S32(c,(u32)R(18)+(u32)(68),R(4));}
L48:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L49:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(136)));}
L50:{W(2,X32(L32(c,(u32)R(3)+(u32)(140))));}
L51:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3c0014u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c0014u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32((u32)R(5)+(u32)R(4)));}
L53:{W(5,R(2)+R(0));}
L54:{if(++c->n>c->lim)return 1;W(31,0x3c0020u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3c0020u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(4,R(16)+R(0));}
L56:{W(5,R(2)+R(0));}
L57:{W(6,X32((u32)R(0)+(u32)(128)));}
L58:{if(++c->n>c->lim)return 1;W(31,0x3c0030u);W(4,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003A3AA0(c);if(e||(u32)R(31)!=0x3c0030u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L60;}
L59:{W(4,X32((u32)R(0)+(u32)(1)));}
L60:{S32(c,(u32)R(18)+(u32)(44),R(2));}
L61:{W(5,X32(L32(c,(u32)R(18)+(u32)(8))));}
L62:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L63:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(136)));}
L64:{W(2,X32(L32(c,(u32)R(3)+(u32)(140))));}
L65:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3c004cu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c004cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L67;}
L66:{W(4,X32((u32)R(5)+(u32)R(4)));}
L67:{W(5,R(2)+R(0));}
L68:{if(++c->n>c->lim)return 1;W(31,0x3c0058u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3c0058u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{W(4,R(16)+R(0));}
L70:{W(5,R(2)+R(0));}
L71:{W(4,X32((u32)R(0)+(u32)(1)));}
L72:{if(++c->n>c->lim)return 1;W(31,0x3c0068u);W(6,X32((u32)R(0)+(u32)(128))); {u32 s=(u32)R(29);int e=fn_003A3AA0(c);if(e||(u32)R(31)!=0x3c0068u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L74;}
L73:{W(6,X32((u32)R(0)+(u32)(128)));}
L74:{S32(c,(u32)R(18)+(u32)(48),R(2));}
L75:{S32(c,(u32)R(18)+(u32)(68),R(16));}
L76:{W(4,X32(L32(c,(u32)R(18)+(u32)(40))));}
L77:{W(2,X32((u32)R(0)+(u32)(4)));}
L78:{W(3,X32((u32)R(18)+(u32)(44)));}
L79:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L80:{if(R(4)!=0){W(2,R(0));}}
L81:{W(6,X32(L32(c,(u32)R(18)+(u32)(36))));}
L82:{W(3,X32((u32)R(3)+(u32)R(2)));}
L83:{W(19,X32(L32(c,(u32)R(18)+(u32)(68))));}
L84:{W(2,R(6)<R(5));}
L85:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(20,X32(L32(c,(u32)R(3)+(u32)(0)))); if(b){goto L124;}goto L87;}
L86:{W(20,X32(L32(c,(u32)R(3)+(u32)(0))));}
L87:{W(2,X32((u32)R(6)+(u32)R(19)));}
L88:{W(2,R(2)<R(5));}
L89:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(8,X32(L32(c,(u32)R(18)+(u32)(8)))); goto L112;}goto L91;}
L90:{W(8,X32(L32(c,(u32)R(18)+(u32)(8))));}
L91:{W(4,X32(L32(c,(u32)R(18)+(u32)(8))));}
L92:{W(19,X32((u32)R(5)-(u32)R(6)));}
L93:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L94:{W(16,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L95:{W(17,X32((u32)R(3)+(u32)(32)));}
L96:{W(5,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(136)));}
L97:{W(2,X32(L32(c,(u32)R(3)+(u32)(140))));}
L98:{W(16,X32((u32)R(4)+(u32)R(16)));}
L99:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3c00d4u);W(4,X32((u32)R(4)+(u32)R(5))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c00d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L101;}
L100:{W(4,X32((u32)R(4)+(u32)R(5)));}
L101:{W(5,R(2)+R(0));}
L102:{if(++c->n>c->lim)return 1;W(31,0x3c00e0u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3c00e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L104;}
L103:{W(4,R(19)+R(0));}
L104:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L105:{W(4,R(16)+R(0));}
L106:{W(5,R(20)+R(0));}
L107:{W(6,R(2)+R(0));}
L108:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3c00f8u);W(7,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c00f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L110;}
L109:{W(7,X32((u32)R(0)+(u32)(1)));}
L110:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(18)+(u32)(36)))); if(b){goto L121;}goto L112;}
L111:{W(2,X32(L32(c,(u32)R(18)+(u32)(36))));}
L112:{W(5,R(20)+R(0));}
L113:{W(6,R(19)+R(0));}
L114:{W(7,X32((u32)R(0)+(u32)(1)));}
L115:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L116:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L117:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L118:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3c0120u);W(4,X32((u32)R(8)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c0120u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L120;}
L119:{W(4,X32((u32)R(8)+(u32)R(4)));}
L120:{W(2,X32(L32(c,(u32)R(18)+(u32)(36))));}
L121:{S32(c,(u32)R(18)+(u32)(64),R(19));}
L122:{W(2,X32((u32)R(2)+(u32)R(19)));}
L123:{S32(c,(u32)R(18)+(u32)(36),R(2));}
L124:{if(++c->n>c->lim)return 1;W(31,0x3c0138u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0AB0(c);if(e||(u32)R(31)!=0x3c0138u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L126;}
L125:{W(4,R(18)+R(0));}
L126:{LQ(c,(u32)R(29)+(u32)(80),16);}
L127:{LQ(c,(u32)R(29)+(u32)(64),17);}
L128:{LQ(c,(u32)R(29)+(u32)(48),18);}
L129:{LQ(c,(u32)R(29)+(u32)(32),19);}
L130:{LQ(c,(u32)R(29)+(u32)(16),20);}
L131:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L132:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L133:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_003C0158(c);
RES:switch((u32)R(31)){case 0x3bff88u:goto L18;case 0x3bff98u:goto L22;case 0x3bffa4u:goto L25;case 0x3bffb4u:goto L29;case 0x3bffccu:goto L35;case 0x3bffd8u:goto L38;case 0x3bffe8u:goto L42;case 0x3c0000u:goto L48;case 0x3c0014u:goto L53;case 0x3c0020u:goto L56;case 0x3c0030u:goto L60;case 0x3c004cu:goto L67;case 0x3c0058u:goto L70;case 0x3c0068u:goto L74;case 0x3c009cu:goto L87;case 0x3c00acu:goto L91;case 0x3c00d4u:goto L101;case 0x3c00e0u:goto L104;case 0x3c00f8u:goto L110;case 0x3c0100u:goto L112;case 0x3c0120u:goto L120;case 0x3c0138u:goto L126;case 0x3c0158u:return fn_003C0158(c);}return 9;}
EXPORT int fn_003C0158(Ctx*c){c->cur=0x3c0158u;fcnt[(0x3c0158u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(8120))));}
L4:{W(16,X32((u32)R(3)+(u32)(8120)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x3c017cu);; {u32 s=(u32)R(29);int e=fn_001CA058(c);if(e||(u32)R(31)!=0x3c017cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x590000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-1696)));}
L12:{W(6,X32((u32)R(6)+(u32)(-32288)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3c0194u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x3c0194u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
L24:{W(29,X32((u32)R(29)+(u32)(32)));}
L25:{;}
L26:{W(29,X32((u32)R(29)+(u32)(32)));}
L27:{;}
L28:{W(29,X32((u32)R(29)+(u32)(32)));}
L29:{;}
L30:{W(29,X32((u32)R(29)+(u32)(32)));}
L31:{;}
L32:{W(29,X32((u32)R(29)+(u32)(32)));}
L33:{;}
L34:{S32(c,(u32)R(4)+(u32)(24),R(5));}
L35:{;}
L36:{W(29,X32((u32)R(29)+(u32)(80)));}
L37:{;}
L38:{W(29,X32((u32)R(29)+(u32)(96)));}
L39:{;}
return fn_003C01F8(c);
RES:switch((u32)R(31)){case 0x3c0174u:goto L7;case 0x3c017cu:goto L9;case 0x3c0194u:goto L15;case 0x3c01a8u:goto L20;}return 9;}
EXPORT int fn_003C01F8(Ctx*c){c->cur=0x3c01f8u;fcnt[(0x3c01f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-1736)));}
L4:{W(16,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(32),17);}
L6:{SQ(c,(u32)R(29)+(u32)(16),18);}
L7:{W(17,R(7)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(18,R(5)+R(0));}
L10:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3c022cu);S32(c,(u32)R(16)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003C0338(c);if(e||(u32)R(31)!=0x3c022cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L13:{W(17,R(17)^1ull);}
L14:{W(2,X32((u32)R(0)+(u32)(1)));}
L15:{W(17,R(17)<(u64)(s64)(1));}
L16:{S32(c,(u32)R(16)+(u32)(16),R(2));}
L17:{S32(c,(u32)R(16)+(u32)(20),R(17));}
L18:{W(5,R(18)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3c024cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C09F0(c);if(e||(u32)R(31)!=0x3c024cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,R(16)+R(0));}
L21:{W(2,R(16)+R(0));}
L22:{LQ(c,(u32)R(29)+(u32)(32),17);}
L23:{LQ(c,(u32)R(29)+(u32)(48),16);}
L24:{LQ(c,(u32)R(29)+(u32)(16),18);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003C0268(c);
RES:switch((u32)R(31)){case 0x3c022cu:goto L13;case 0x3c024cu:goto L21;case 0x3c0268u:return fn_003C0268(c);}return 9;}
EXPORT int fn_003C0268(Ctx*c){c->cur=0x3c0268u;fcnt[(0x3c0268u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(2,X32((u32)R(2)+(u32)(-1736)));}
L4:{W(17,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{SQ(c,(u32)R(29)+(u32)(16),18);}
L7:{W(16,R(7)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(18,R(5)+R(0));}
L10:{S32(c,(u32)R(17)+(u32)(4),R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3c029cu);S32(c,(u32)R(17)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003C0338(c);if(e||(u32)R(31)!=0x3c029cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L13:{W(16,R(16)^1ull);}
L14:{W(5,R(18)+R(0));}
L15:{W(16,R(16)<(u64)(s64)(1));}
L16:{W(4,R(17)+R(0));}
L17:{S32(c,(u32)R(17)+(u32)(20),R(16));}
L18:{W(2,X32(L32(c,(u32)R(18)+(u32)(268))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3c02bcu);S32(c,(u32)R(17)+(u32)(16),R(2)); {u32 s=(u32)R(29);int e=fn_003C09F0(c);if(e||(u32)R(31)!=0x3c02bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{S32(c,(u32)R(17)+(u32)(16),R(2));}
L21:{W(2,R(17)+R(0));}
L22:{LQ(c,(u32)R(29)+(u32)(48),16);}
L23:{LQ(c,(u32)R(29)+(u32)(32),17);}
L24:{LQ(c,(u32)R(29)+(u32)(16),18);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003C02D8(c);
RES:switch((u32)R(31)){case 0x3c029cu:goto L13;case 0x3c02bcu:goto L21;case 0x3c02d8u:return fn_003C02D8(c);}return 9;}
EXPORT int fn_003C02D8(Ctx*c){c->cur=0x3c02d8u;fcnt[(0x3c02d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-1736)));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(16,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),18);}
L7:{W(17,R(5)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(18,R(6)+R(0));}
L10:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3c030cu);S32(c,(u32)R(16)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003C0338(c);if(e||(u32)R(31)!=0x3c030cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L13:{W(5,R(17)+R(0));}
L14:{W(6,R(18)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3c031cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0A78(c);if(e||(u32)R(31)!=0x3c031cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(2,R(16)+R(0));}
L18:{LQ(c,(u32)R(29)+(u32)(32),17);}
L19:{LQ(c,(u32)R(29)+(u32)(48),16);}
L20:{LQ(c,(u32)R(29)+(u32)(16),18);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003C0338(c);
RES:switch((u32)R(31)){case 0x3c030cu:goto L13;case 0x3c031cu:goto L17;case 0x3c0338u:return fn_003C0338(c);}return 9;}
EXPORT int fn_003C0338(Ctx*c){c->cur=0x3c0338u;fcnt[(0x3c0338u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(4,X32(L32(c,(u32)R(2)+(u32)(-3320))));}
L6:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L7:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L8:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L9:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L10:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L11:{S32(c,(u32)R(16)+(u32)(28),R(0));}
L12:{S32(c,(u32)R(16)+(u32)(32),R(0));}
L13:{S32(c,(u32)R(16)+(u32)(36),R(0));}
L14:{S32(c,(u32)R(16)+(u32)(40),R(0));}
L15:{S32(c,(u32)R(16)+(u32)(44),R(0));}
L16:{S32(c,(u32)R(16)+(u32)(48),R(0));}
L17:{S32(c,(u32)R(16)+(u32)(52),R(0));}
L18:{S32(c,(u32)R(16)+(u32)(56),R(0));}
L19:{S32(c,(u32)R(16)+(u32)(60),R(0));}
L20:{S32(c,(u32)R(16)+(u32)(64),R(0));}
L21:{S32(c,(u32)R(16)+(u32)(68),R(0));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3c0398u);S32(c,(u32)R(16)+(u32)(72),R(0)); {u32 s=(u32)R(29);int e=fn_003BF008(c);if(e||(u32)R(31)!=0x3c0398u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S32(c,(u32)R(16)+(u32)(72),R(0));}
L24:{S32(c,(u32)R(16)+(u32)(76),R(2));}
L25:{S64(c,(u32)R(16)+(u32)(80),R(0));}
L26:{LQ(c,(u32)R(29)+(u32)(16),16);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003C03B0(c);
RES:switch((u32)R(31)){case 0x3c0398u:goto L24;case 0x3c03b0u:return fn_003C03B0(c);}return 9;}
EXPORT int fn_003C03B0(Ctx*c){c->cur=0x3c03b0u;fcnt[(0x3c03b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x590000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(-1736)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L8:{W(3,X32(L32(c,(u32)R(16)+(u32)(8))));}
L9:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L19;}goto L11;}
L10:{W(17,R(5)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3c03e4u);; {u32 s=(u32)R(29);int e=fn_003C0AB0(c);if(e||(u32)R(31)!=0x3c03e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(5,X32(L32(c,(u32)R(16)+(u32)(8))));}
L14:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L16:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3c03fcu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c03fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(5)+(u32)R(4)));}
L19:{W(4,X32(L32(c,(u32)R(16)+(u32)(44))));}
L20:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(48)))); goto L25;}goto L22;}
L21:{W(4,X32(L32(c,(u32)R(16)+(u32)(48))));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3c0410u);; {u32 s=(u32)R(29);int e=fn_003A3BC0(c);if(e||(u32)R(31)!=0x3c0410u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{;}
L24:{W(4,X32(L32(c,(u32)R(16)+(u32)(48))));}
L25:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x540000u)); if(b){goto L30;}goto L27;}
L26:{W(2,X32(0x540000u));}
L27:{if(++c->n>c->lim)return 1;W(31,0x3c0424u);; {u32 s=(u32)R(29);int e=fn_003A3BC0(c);if(e||(u32)R(31)!=0x3c0424u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{;}
L29:{W(2,X32(0x540000u));}
L30:{W(3,R(17)&1ull);}
L31:{W(2,X32((u32)R(2)+(u32)(-19656)));}
L32:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(2)); if(b){goto L36;}goto L34;}
L33:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L34:{if(++c->n>c->lim)return 1;W(31,0x3c0440u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003BF430(c);if(e||(u32)R(31)!=0x3c0440u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,R(16)+R(0));}
L36:{LQ(c,(u32)R(29)+(u32)(32),16);}
L37:{LQ(c,(u32)R(29)+(u32)(16),17);}
L38:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L39:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L40:{W(29,X32((u32)R(29)+(u32)(48)));}
L41:{;}
return fn_003C0458(c);
RES:switch((u32)R(31)){case 0x3c03dcu:goto L11;case 0x3c03e4u:goto L13;case 0x3c03fcu:goto L19;case 0x3c0408u:goto L22;case 0x3c0410u:goto L24;case 0x3c041cu:goto L27;case 0x3c0424u:goto L29;case 0x3c0438u:goto L34;case 0x3c0440u:goto L36;case 0x3c0454u:goto L41;}return 9;}
EXPORT int fn_003C0458(Ctx*c){c->cur=0x3c0458u;fcnt[(0x3c0458u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));}
return fn_003C0460(c);
}
EXPORT int fn_003C0460(Ctx*c){c->cur=0x3c0460u;fcnt[(0x3c0460u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(32))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32))));}
return fn_003C0468(c);
}
EXPORT int fn_003C0468(Ctx*c){c->cur=0x3c0468u;fcnt[(0x3c0468u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L1:{W(2,R(2)<(u64)(s64)(1));return 0;}
L2:{W(2,R(2)<(u64)(s64)(1));}
L3:{;}
return fn_003C0478(c);
}
EXPORT int fn_003C0478(Ctx*c){c->cur=0x3c0478u;fcnt[(0x3c0478u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L6:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L44;}goto L8;}
L7:{W(17,R(5)+R(0));}
L8:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L45;}goto L10;}
L9:{LQ(c,(u32)R(29)+(u32)(32),16);}
L10:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L11:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(16)+(u32)(56)))); goto L17;}goto L13;}
L12:{W(3,X32(L32(c,(u32)R(16)+(u32)(56))));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3c04b4u);; {u32 s=(u32)R(29);int e=fn_003C0540(c);if(e||(u32)R(31)!=0x3c04b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{;}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L45;}goto L17;}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{W(2,X32(L32(c,(u32)R(16)+(u32)(60))));}
L18:{W(3,X32((u32)R(3)+(u32)R(17)));}
L19:{W(2,R(2)<R(3));}
L20:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(56)))); goto L28;}goto L22;}
L21:{W(4,X32(L32(c,(u32)R(16)+(u32)(56))));}
L22:{W(2,X32(L32(c,(u32)R(16)+(u32)(32))));}
L23:{S32(c,(u32)R(16)+(u32)(56),R(3));}
L24:{W(2,X32((u32)R(2)+(u32)R(17)));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(32),R(2)); if(b){goto L44;}goto L27;}
L26:{S32(c,(u32)R(16)+(u32)(32),R(2));}
L27:{;}
L28:{W(2,X32(L32(c,(u32)R(16)+(u32)(60))));}
L29:{W(3,X32((u32)R(4)+(u32)R(17)));}
L30:{W(5,X32(L32(c,(u32)R(16)+(u32)(32))));}
L31:{W(3,R(2)<R(3));}
L32:{W(2,X32((u32)R(2)-(u32)R(4)));}
L33:{if(R(3)==0){W(2,R(17));}}
L34:{W(4,X32((u32)R(4)+(u32)R(2)));}
L35:{W(5,X32((u32)R(5)+(u32)R(2)));}
L36:{S32(c,(u32)R(16)+(u32)(56),R(4));}
L37:{W(17,X32((u32)R(17)-(u32)R(2)));}
L38:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(32),R(5)); if(b){goto L44;}goto L40;}
L39:{S32(c,(u32)R(16)+(u32)(32),R(5));}
L40:{if(++c->n>c->lim)return 1;W(31,0x3c0520u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0898(c);if(e||(u32)R(31)!=0x3c0520u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,R(16)+R(0));}
L42:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(16)+(u32)(56)))); if(b){goto L28;}goto L44;}
L43:{W(4,X32(L32(c,(u32)R(16)+(u32)(56))));}
L44:{LQ(c,(u32)R(29)+(u32)(32),16);}
L45:{LQ(c,(u32)R(29)+(u32)(16),17);}
L46:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L47:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L48:{W(29,X32((u32)R(29)+(u32)(48)));}
L49:{;}
return fn_003C0540(c);
RES:switch((u32)R(31)){case 0x3c0498u:goto L8;case 0x3c04a0u:goto L10;case 0x3c04acu:goto L13;case 0x3c04b4u:goto L15;case 0x3c04bcu:goto L17;case 0x3c04d0u:goto L22;case 0x3c04e4u:goto L27;case 0x3c0518u:goto L40;case 0x3c0520u:goto L42;case 0x3c0528u:goto L44;case 0x3c053cu:goto L49;}return 9;}
EXPORT int fn_003C0540(Ctx*c){c->cur=0x3c0540u;fcnt[(0x3c0540u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(4)+R(0));}
L6:{W(6,X32(L32(c,(u32)R(17)+(u32)(8))));}
L7:{W(5,X32(L32(c,(u32)R(17)+(u32)(32))));}
L8:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L9:{W(5,X32((u32)R(5)+(u32)R(16)));}
L10:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(48)));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(52))));}
L12:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3c0578u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c0578u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32((u32)R(6)+(u32)R(4)));}
L14:{W(2,X32(L32(c,(u32)R(17)+(u32)(32))));}
L15:{W(3,X32(L32(c,(u32)R(17)+(u32)(16))));}
L16:{W(2,X32((u32)R(2)+(u32)R(16)));}
L17:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(32),R(2)); if(b){goto L21;}goto L19;}
L18:{S32(c,(u32)R(17)+(u32)(32),R(2));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3c0594u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0AB0(c);if(e||(u32)R(31)!=0x3c0594u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,R(17)+R(0));}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{LQ(c,(u32)R(29)+(u32)(16),17);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003C05A8(c);
RES:switch((u32)R(31)){case 0x3c0578u:goto L14;case 0x3c058cu:goto L19;case 0x3c0594u:goto L21;case 0x3c05a8u:return fn_003C05A8(c);}return 9;}
EXPORT int fn_003C05A8(Ctx*c){c->cur=0x3c05a8u;fcnt[(0x3c05a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L3:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(4)+(u32)(20)))); goto L7;}goto L5;}
L4:{W(2,X32(L32(c,(u32)R(4)+(u32)(20))));}
L5:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L15;}goto L7;}
L6:{W(2,R(0)+R(0));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L13;}goto L9;}
L8:{;}
L9:{if(++c->n>c->lim)return 1;W(31,0x3c05d4u);; {u32 s=(u32)R(29);int e=fn_003C05F0(c);if(e||(u32)R(31)!=0x3c05d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L16;}goto L13;}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x3c05e4u);; {u32 s=(u32)R(29);int e=fn_003C07F8(c);if(e||(u32)R(31)!=0x3c05e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{;}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003C05F0(c);
RES:switch((u32)R(31)){case 0x3c05bcu:goto L5;case 0x3c05c4u:goto L7;case 0x3c05ccu:goto L9;case 0x3c05d4u:goto L11;case 0x3c05dcu:goto L13;case 0x3c05e4u:goto L15;case 0x3c05f0u:return fn_003C05F0(c);}return 9;}
EXPORT int fn_003C05F0(Ctx*c){c->cur=0x3c05f0u;fcnt[(0x3c05f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),22);}
L2:{SQ(c,(u32)R(29)+(u32)(16),23);}
L3:{W(22,R(6)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(96),18);}
L5:{W(23,R(7)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(112),17);}
L7:{muls(c,(u32)R(22),(u32)R(23));W(18,c->lo);}
L8:{SQ(c,(u32)R(29)+(u32)(64),20);}
L9:{W(17,R(4)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(48),21);}
L11:{W(20,R(8)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(128),16);}
L13:{W(21,R(5)+R(0));}
L14:{SQ(c,(u32)R(29)+(u32)(80),19);}
L15:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L16:{W(4,X32(L32(c,(u32)R(17)+(u32)(72))));}
L17:{W(7,X32(L32(c,(u32)R(17)+(u32)(56))));}
L18:{W(3,X32(L32(c,(u32)R(17)+(u32)(60))));}
L19:{W(4,X32((u32)R(4)+(u32)R(18)));}
L20:{W(2,X32((u32)R(7)+(u32)R(18)));}
L21:{W(3,R(3)<R(2));}
L22:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(72),R(4)); if(b){goto L36;}goto L24;}
L23:{S32(c,(u32)R(17)+(u32)(72),R(4));}
L24:{W(6,X32(L32(c,(u32)R(17)+(u32)(52))));}
L25:{W(4,R(17)+R(0));}
L26:{W(6,X32((u32)R(6)+(u32)R(7)));}
L27:{if(++c->n>c->lim)return 1;W(31,0x3c0664u);W(7,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0740(c);if(e||(u32)R(31)!=0x3c0664u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(7,R(18)+R(0));}
L29:{W(2,X32(L32(c,(u32)R(17)+(u32)(56))));}
L30:{W(3,X32(L32(c,(u32)R(17)+(u32)(32))));}
L31:{W(2,X32((u32)R(2)+(u32)R(18)));}
L32:{W(3,X32((u32)R(3)+(u32)R(18)));}
L33:{S32(c,(u32)R(17)+(u32)(56),R(2));}
L34:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(32),R(3)); if(b){goto L65;}goto L36;}
L35:{S32(c,(u32)R(17)+(u32)(32),R(3));}
L36:{int b=(s64)R(18)<=0;if(++c->n>c->lim)return 1;W(19,R(21)+R(0)); if(b){goto L65;}goto L38;}
L37:{W(19,R(21)+R(0));}
L38:{W(6,X32(L32(c,(u32)R(17)+(u32)(56))));}
L39:{;}
L40:{W(5,R(19)+R(0));}
L41:{W(16,X32(L32(c,(u32)R(17)+(u32)(60))));}
L42:{W(4,R(17)+R(0));}
L43:{W(2,X32((u32)R(6)+(u32)R(18)));}
L44:{W(3,X32(L32(c,(u32)R(17)+(u32)(52))));}
L45:{W(2,R(16)<R(2));}
L46:{W(8,R(20)+R(0));}
L47:{W(16,X32((u32)R(16)-(u32)R(6)));}
L48:{if(R(2)==0){W(16,R(18));}}
L49:{W(6,X32((u32)R(3)+(u32)R(6)));}
L50:{W(7,R(16)+R(0));}
L51:{if(++c->n>c->lim)return 1;W(31,0x3c06c4u);W(18,X32((u32)R(18)-(u32)R(16))); {u32 s=(u32)R(29);int e=fn_003C0740(c);if(e||(u32)R(31)!=0x3c06c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(18,X32((u32)R(18)-(u32)R(16)));}
L53:{W(19,X32((u32)R(19)+(u32)R(16)));}
L54:{W(3,X32(L32(c,(u32)R(17)+(u32)(56))));}
L55:{W(2,X32(L32(c,(u32)R(17)+(u32)(32))));}
L56:{W(3,X32((u32)R(3)+(u32)R(16)));}
L57:{W(2,X32((u32)R(2)+(u32)R(16)));}
L58:{S32(c,(u32)R(17)+(u32)(56),R(3));}
L59:{int b=(s64)R(18)<=0;if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(32),R(2)); if(b){goto L65;}goto L61;}
L60:{S32(c,(u32)R(17)+(u32)(32),R(2));}
L61:{if(++c->n>c->lim)return 1;W(31,0x3c06ecu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0898(c);if(e||(u32)R(31)!=0x3c06ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L63;}
L62:{W(4,R(17)+R(0));}
L63:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(17)+(u32)(56)))); if(b){goto L40;}goto L65;}
L64:{W(6,X32(L32(c,(u32)R(17)+(u32)(56))));}
L65:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L66:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L72;}goto L68;}
L67:{W(4,R(17)+R(0));}
L68:{W(5,R(21)+R(0));}
L69:{W(6,R(22)+R(0));}
L70:{if(++c->n>c->lim)return 1;W(31,0x3c0710u);W(7,R(23)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0B40(c);if(e||(u32)R(31)!=0x3c0710u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L72;}
L71:{W(7,R(23)+R(0));}
L72:{LQ(c,(u32)R(29)+(u32)(128),16);}
L73:{W(2,X32((u32)R(0)+(u32)(1)));}
L74:{LQ(c,(u32)R(29)+(u32)(112),17);}
L75:{LQ(c,(u32)R(29)+(u32)(96),18);}
L76:{LQ(c,(u32)R(29)+(u32)(80),19);}
L77:{LQ(c,(u32)R(29)+(u32)(64),20);}
L78:{LQ(c,(u32)R(29)+(u32)(48),21);}
L79:{LQ(c,(u32)R(29)+(u32)(32),22);}
L80:{LQ(c,(u32)R(29)+(u32)(16),23);}
L81:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L82:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L83:{W(29,X32((u32)R(29)+(u32)(144)));}
return fn_003C0740(c);
RES:switch((u32)R(31)){case 0x3c0650u:goto L24;case 0x3c0664u:goto L29;case 0x3c0680u:goto L36;case 0x3c0688u:goto L38;case 0x3c06c4u:goto L53;case 0x3c06e4u:goto L61;case 0x3c06ecu:goto L63;case 0x3c06f4u:goto L65;case 0x3c0700u:goto L68;case 0x3c0710u:goto L72;case 0x3c0740u:return fn_003C0740(c);}return 9;}
EXPORT int fn_003C0740(Ctx*c){c->cur=0x3c0740u;fcnt[(0x3c0740u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(4,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(5,R(8)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(2,X32((u32)R(0)+(u32)(1)));}
L6:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L13;}goto L8;}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(5,R(6)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x3c076cu);W(6,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_004F3F88(c);if(e||(u32)R(31)!=0x3c076cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(6,R(7)+R(0));}
L11:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L41;}goto L13;}
L12:{LQ(c,(u32)R(29)+(u32)(32),16);}
L13:{W(8,R(7)+R(0));}
L14:{W(17,X32(0x520000u));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3c0784u);W(7,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003A58D8(c);if(e||(u32)R(31)!=0x3c0784u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(7,X32((u32)R(0)+(u32)(1)));}
L17:{W(16,R(2)+R(0));}
L18:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L20:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L21:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3c079cu);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c079cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(16)+(u32)R(4)));}
L23:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(16)+(u32)(0)))); if(b){goto L29;}goto L25;}
L24:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L25:{;}
L26:{if(++c->n>c->lim)return 1;W(31,0x3c07b0u);W(4,X32(L32(c,(u32)R(17)+(u32)(-3320)))); {u32 s=(u32)R(29);int e=fn_003BF1D8(c);if(e||(u32)R(31)!=0x3c07b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32(L32(c,(u32)R(17)+(u32)(-3320))));}
L28:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L29:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L30:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L31:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3c07c4u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c07c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,X32((u32)R(16)+(u32)R(4)));}
L33:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L26;}goto L35;}
L34:{;}
L35:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L36:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L37:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L38:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3c07e0u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c07e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,X32((u32)R(16)+(u32)R(4)));}
L40:{LQ(c,(u32)R(29)+(u32)(32),16);}
L41:{LQ(c,(u32)R(29)+(u32)(16),17);}
L42:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L43:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L44:{W(29,X32((u32)R(29)+(u32)(48)));}
L45:{;}
return fn_003C07F8(c);
RES:switch((u32)R(31)){case 0x3c0760u:goto L8;case 0x3c076cu:goto L11;case 0x3c0774u:goto L13;case 0x3c0784u:goto L17;case 0x3c079cu:goto L23;case 0x3c07a4u:goto L25;case 0x3c07b0u:goto L28;case 0x3c07c4u:goto L33;case 0x3c07ccu:goto L35;case 0x3c07e0u:goto L40;case 0x3c07f4u:goto L45;}return 9;}
EXPORT int fn_003C07F8(Ctx*c){c->cur=0x3c07f8u;fcnt[(0x3c07f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
return fn_003C0800(c);
}
EXPORT int fn_003C0800(Ctx*c){c->cur=0x3c0800u;fcnt[(0x3c0800u-0x100000u)>>2]++;
L0:{SQ(c,(u32)R(29)+(u32)(64),17);}
L1:{W(16,R(4)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(48),18);}
L3:{SQ(c,(u32)R(29)+(u32)(32),19);}
L4:{W(18,R(5)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(16),20);}
L6:{W(19,R(7)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(20,R(6)+R(0));}
L9:{muls(c,(u32)R(20),(u32)R(19));W(17,c->lo);}
L10:{W(7,R(8)+R(0));}
L11:{W(9,X32(L32(c,(u32)R(16)+(u32)(8))));}
L12:{W(2,X32(L32(c,(u32)R(9)+(u32)(0))));}
L13:{W(6,R(17)+R(0));}
L14:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L15:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L16:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3c0848u);W(4,X32((u32)R(9)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c0848u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(9)+(u32)R(4)));}
L18:{W(2,X32(L32(c,(u32)R(16)+(u32)(32))));}
L19:{W(4,R(16)+R(0));}
L20:{W(2,X32((u32)R(2)+(u32)R(17)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x3c085cu);S32(c,(u32)R(16)+(u32)(32),R(2)); {u32 s=(u32)R(29);int e=fn_003C0AB0(c);if(e||(u32)R(31)!=0x3c085cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{S32(c,(u32)R(16)+(u32)(32),R(2));}
L23:{W(4,R(16)+R(0));}
L24:{W(5,R(18)+R(0));}
L25:{W(6,R(20)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x3c0870u);W(7,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0B40(c);if(e||(u32)R(31)!=0x3c0870u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(7,R(19)+R(0));}
L28:{LQ(c,(u32)R(29)+(u32)(80),16);}
L29:{W(2,X32((u32)R(0)+(u32)(1)));}
L30:{LQ(c,(u32)R(29)+(u32)(64),17);}
L31:{LQ(c,(u32)R(29)+(u32)(48),18);}
L32:{LQ(c,(u32)R(29)+(u32)(32),19);}
L33:{LQ(c,(u32)R(29)+(u32)(16),20);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L35:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(96)));}
L37:{;}
return fn_003C0898(c);
RES:switch((u32)R(31)){case 0x3c0848u:goto L18;case 0x3c085cu:goto L23;case 0x3c0870u:goto L28;case 0x3c0894u:goto L37;}return 9;}
EXPORT int fn_003C0898(Ctx*c){c->cur=0x3c0898u;fcnt[(0x3c0898u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3c08acu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0AB0(c);if(e||(u32)R(31)!=0x3c08acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(L32(c,(u32)R(16)+(u32)(40))));}
L6:{W(6,X32((u32)R(16)+(u32)(44)));}
L7:{W(8,X32(L32(c,(u32)R(16)+(u32)(64))));}
L8:{W(5,X32((u32)R(0)+(u32)(4)));}
L9:{W(3,R(3)<(u64)(s64)(1));}
L10:{W(4,R(16)+R(0));}
L11:{S32(c,(u32)R(16)+(u32)(40),R(3));}
L12:{W(2,X32((u32)R(3)<<2));}
L13:{W(2,X32((u32)R(6)+(u32)R(2)));}
L14:{if(R(3)!=0){W(5,R(0));}}
L15:{W(7,X32(L32(c,(u32)R(2)+(u32)(0))));}
L16:{W(6,X32((u32)R(6)+(u32)R(5)));}
L17:{S32(c,(u32)R(16)+(u32)(60),R(8));}
L18:{S32(c,(u32)R(16)+(u32)(52),R(7));}
L19:{S32(c,(u32)R(16)+(u32)(56),R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3c08f0u);W(5,X32(L32(c,(u32)R(6)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_003C0900(c);if(e||(u32)R(31)!=0x3c08f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(5,X32(L32(c,(u32)R(6)+(u32)(0))));}
L22:{LQ(c,(u32)R(29)+(u32)(16),16);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003C0900(c);
RES:switch((u32)R(31)){case 0x3c08acu:goto L5;case 0x3c08f0u:goto L22;case 0x3c0900u:return fn_003C0900(c);}return 9;}
EXPORT int fn_003C0900(Ctx*c){c->cur=0x3c0900u;fcnt[(0x3c0900u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),18);}
L2:{SQ(c,(u32)R(29)+(u32)(16),20);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(80),16);}
L5:{W(20,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(64),17);}
L7:{SQ(c,(u32)R(29)+(u32)(32),19);}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L10:{W(3,X32(L32(c,(u32)R(18)+(u32)(36))));}
L11:{W(2,R(3)<R(5));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(19,X32(L32(c,(u32)R(18)+(u32)(68)))); if(b){goto L51;}goto L14;}
L13:{W(19,X32(L32(c,(u32)R(18)+(u32)(68))));}
L14:{W(2,X32((u32)R(3)+(u32)R(19)));}
L15:{W(2,R(2)<R(5));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(8,X32(L32(c,(u32)R(18)+(u32)(8)))); goto L39;}goto L18;}
L17:{W(8,X32(L32(c,(u32)R(18)+(u32)(8))));}
L18:{W(4,X32(L32(c,(u32)R(18)+(u32)(8))));}
L19:{W(19,X32((u32)R(5)-(u32)R(3)));}
L20:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L21:{W(16,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L22:{W(17,X32((u32)R(3)+(u32)(32)));}
L23:{W(5,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(136)));}
L24:{W(2,X32(L32(c,(u32)R(3)+(u32)(140))));}
L25:{W(16,X32((u32)R(4)+(u32)R(16)));}
L26:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3c0970u);W(4,X32((u32)R(4)+(u32)R(5))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c0970u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32((u32)R(4)+(u32)R(5)));}
L28:{W(5,R(2)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3c097cu);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F640(c);if(e||(u32)R(31)!=0x3c097cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,R(19)+R(0));}
L31:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L32:{W(4,R(16)+R(0));}
L33:{W(5,R(20)+R(0));}
L34:{W(6,R(2)+R(0));}
L35:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3c0994u);W(7,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c0994u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(7,X32((u32)R(0)+(u32)(1)));}
L37:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(18)+(u32)(36)))); if(b){goto L48;}goto L39;}
L38:{W(2,X32(L32(c,(u32)R(18)+(u32)(36))));}
L39:{W(5,R(20)+R(0));}
L40:{W(6,R(19)+R(0));}
L41:{W(7,X32((u32)R(0)+(u32)(1)));}
L42:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L43:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(32)));}
L44:{W(3,X32(L32(c,(u32)R(2)+(u32)(36))));}
L45:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3c09bcu);W(4,X32((u32)R(8)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c09bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,X32((u32)R(8)+(u32)R(4)));}
L47:{W(2,X32(L32(c,(u32)R(18)+(u32)(36))));}
L48:{S32(c,(u32)R(18)+(u32)(64),R(19));}
L49:{W(2,X32((u32)R(2)+(u32)R(19)));}
L50:{S32(c,(u32)R(18)+(u32)(36),R(2));}
L51:{LQ(c,(u32)R(29)+(u32)(80),16);}
L52:{LQ(c,(u32)R(29)+(u32)(64),17);}
L53:{LQ(c,(u32)R(29)+(u32)(48),18);}
L54:{LQ(c,(u32)R(29)+(u32)(32),19);}
L55:{LQ(c,(u32)R(29)+(u32)(16),20);}
L56:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L57:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L58:{W(29,X32((u32)R(29)+(u32)(96)));}
L59:{;}
return fn_003C09F0(c);
RES:switch((u32)R(31)){case 0x3c0938u:goto L14;case 0x3c0948u:goto L18;case 0x3c0970u:goto L28;case 0x3c097cu:goto L31;case 0x3c0994u:goto L37;case 0x3c099cu:goto L39;case 0x3c09bcu:goto L47;case 0x3c09ecu:goto L59;}return 9;}
EXPORT int fn_003C09F0(Ctx*c){c->cur=0x3c09f0u;fcnt[(0x3c09f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(6,R(0)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(7,R(0)+R(0));}
L4:{W(16,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,X32((u32)R(16)+(u32)(8)));}
L7:{W(8,X32((u32)R(0)+(u32)(1)));}
L8:{W(9,R(0)+R(0));}
L9:{W(10,X32((u32)R(0)+(u32)(1)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3c0a20u);W(11,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_003A11E0(c);if(e||(u32)R(31)!=0x3c0a20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(11,X32((u32)R(0)+(u32)(1)));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(12),R(0)); goto L30;}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3c0a34u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_003C0AB0(c);if(e||(u32)R(31)!=0x3c0a34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(5,X32(L32(c,(u32)R(16)+(u32)(8))));}
L18:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L19:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(192)));}
L20:{W(2,X32(L32(c,(u32)R(3)+(u32)(196))));}
L21:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3c0a4cu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c0a4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32((u32)R(5)+(u32)R(4)));}
L23:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L27;}goto L25;}
L24:{W(2,X32((u32)R(0)+(u32)(1)));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(12),R(0)); if(b){goto L30;}goto L27;}
L26:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L27:{W(4,R(16)+R(0));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3c0a68u);S32(c,(u32)R(16)+(u32)(12),R(2)); {u32 s=(u32)R(29);int e=fn_003BFF40(c);if(e||(u32)R(31)!=0x3c0a68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L30:{LQ(c,(u32)R(29)+(u32)(16),16);}
L31:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L32:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L33:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003C0A78(c);
RES:switch((u32)R(31)){case 0x3c0a20u:goto L12;case 0x3c0a2cu:goto L15;case 0x3c0a34u:goto L17;case 0x3c0a4cu:goto L23;case 0x3c0a54u:goto L25;case 0x3c0a5cu:goto L27;case 0x3c0a68u:goto L30;case 0x3c0a78u:return fn_003C0A78(c);}return 9;}
EXPORT int fn_003C0A78(Ctx*c){c->cur=0x3c0a78u;fcnt[(0x3c0a78u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));}
L1:{S32(c,(u32)R(4)+(u32)(52),R(5));}
L2:{S32(c,(u32)R(4)+(u32)(20),R(2));}
L3:{S32(c,(u32)R(4)+(u32)(68),R(6));}
L4:{S32(c,(u32)R(4)+(u32)(12),R(2));}
L5:{S32(c,(u32)R(4)+(u32)(28),R(6));}
L6:{S32(c,(u32)R(4)+(u32)(60),R(6));}
L7:{S32(c,(u32)R(4)+(u32)(40),R(0));}
L8:{S32(c,(u32)R(4)+(u32)(56),R(0));}
L9:{S32(c,(u32)R(4)+(u32)(36),R(0));}
L10:{S32(c,(u32)R(4)+(u32)(32),R(0));}
L11:{S32(c,(u32)R(4)+(u32)(64),R(0));return 0;}
L12:{S32(c,(u32)R(4)+(u32)(64),R(0));}
L13:{;}
return fn_003C0AB0(c);
}
EXPORT int fn_003C0AB0(Ctx*c){c->cur=0x3c0ab0u;fcnt[(0x3c0ab0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(5,X32(L32(c,(u32)R(16)+(u32)(8))));}
L6:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L32;}goto L8;}
L7:{LQ(c,(u32)R(29)+(u32)(32),16);}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(17,X32(0x520000u)); if(b){goto L24;}goto L11;}
L10:{W(17,X32(0x520000u));}
L11:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L12:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(176)));}
L13:{W(3,X32(L32(c,(u32)R(2)+(u32)(180))));}
L14:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x3c0af0u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c0af0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32((u32)R(5)+(u32)R(4)));}
L16:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L32;}goto L18;}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{if(++c->n>c->lim)return 1;W(31,0x3c0b00u);W(4,X32(L32(c,(u32)R(17)+(u32)(-3320)))); {u32 s=(u32)R(29);int e=fn_003BF1D8(c);if(e||(u32)R(31)!=0x3c0b00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32(L32(c,(u32)R(17)+(u32)(-3320))));}
L20:{if(++c->n>c->lim)return 1;W(31,0x3c0b08u);; {u32 s=(u32)R(29);int e=fn_003B65D0(c);if(e||(u32)R(31)!=0x3c0b08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{;}
L22:{S64(c,(u32)R(16)+(u32)(80),R(2));}
L23:{W(5,X32(L32(c,(u32)R(16)+(u32)(8))));}
L24:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L25:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(168)));}
L26:{W(2,X32(L32(c,(u32)R(3)+(u32)(172))));}
L27:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x3c0b24u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x3c0b24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,X32((u32)R(5)+(u32)R(4)));}
L29:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L18;}goto L31;}
L30:{;}
L31:{LQ(c,(u32)R(29)+(u32)(32),16);}
L32:{LQ(c,(u32)R(29)+(u32)(16),17);}
L33:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L34:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L35:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_003C0B40(c);
RES:switch((u32)R(31)){case 0x3c0ad0u:goto L8;case 0x3c0adcu:goto L11;case 0x3c0af0u:goto L16;case 0x3c0af8u:goto L18;case 0x3c0b00u:goto L20;case 0x3c0b08u:goto L22;case 0x3c0b24u:goto L29;case 0x3c0b2cu:goto L31;case 0x3c0b40u:return fn_003C0B40(c);}return 9;}
EXPORT int fn_003C0B40(Ctx*c){c->cur=0x3c0b40u;fcnt[(0x3c0b40u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(24))));}
L1:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(10,R(5)+R(0)); if(b){goto L28;}goto L3;}
L2:{W(10,R(5)+R(0));}
L3:{W(2,X32((u32)R(0)+(u32)(1)));}
L4:{int b=R(7)==R(2);if(++c->n>c->lim)return 1;; if(b){goto L28;}goto L6;}
L5:{;}
L6:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L28;}goto L8;}
L7:{W(3,R(0)+R(0));}
L8:{W(9,X32((u32)R(7)+(u32)(-1)));}
L9:{muls(c,(u32)R(3),(u32)R(7));W(2,c->lo);}
L10:{W(5,X32((u32)R(2)+(u32)R(10)));}
L11:{W(4,X32((u32)R(5)+(u32)R(9)));}
L12:{W(2,R(5)<R(4));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(3)+(u32)(1))); if(b){goto L24;}goto L15;}
L14:{W(8,X32((u32)R(3)+(u32)(1)));}
L15:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L16:{W(3,L8(c,(u32)R(5)+(u32)(0)));}
L17:{S8(c,(u32)R(5)+(u32)(0),R(2));}
L18:{S8(c,(u32)R(4)+(u32)(0),R(3));}
L19:{W(5,X32((u32)R(5)+(u32)(1)));}
L20:{W(4,X32((u32)R(4)+(u32)(-1)));}
L21:{W(2,R(5)<R(4));}
L22:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,L8(c,(u32)R(4)+(u32)(0))); goto L16;}goto L24;}
L23:{W(2,L8(c,(u32)R(4)+(u32)(0)));}
L24:{W(3,R(8)+R(0));}
L25:{W(2,R(3)<R(6));}
L26:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;muls(c,(u32)R(3),(u32)R(7));W(2,c->lo); if(b){goto L10;}goto L28;}
L27:{muls(c,(u32)R(3),(u32)R(7));W(2,c->lo);}
L28:{;return 0;}
L29:{;}
return fn_003C0BB8(c);
}
EXPORT int fn_003C0BB8(Ctx*c){c->cur=0x3c0bb8u;fcnt[(0x3c0bb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(64),18);}
L5:{W(17,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(48),19);}
L7:{W(18,R(6)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(32),20);}
L9:{SQ(c,(u32)R(29)+(u32)(16),21);}
L10:{W(20,R(0)+R(0));}
L11:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3c0bf0u);W(21,X32(0x5e0000u)); {u32 s=(u32)R(29);int e=fn_003C10F0(c);if(e||(u32)R(31)!=0x3c0bf0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(21,X32(0x5e0000u));}
L14:{if(++c->n>c->lim)return 1;W(31,0x3c0bf8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9028(c);if(e||(u32)R(31)!=0x3c0bf8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(2)+R(0));}
L16:{W(19,R(2)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x3c0c04u);W(4,X32((u32)R(19)+(u32)(104))); {u32 s=(u32)R(29);int e=fn_003CE658(c);if(e||(u32)R(31)!=0x3c0c04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(19)+(u32)(104)));}
L19:{S32(c,(u32)R(19)+(u32)(80),R(0));}
L20:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L21:{S32(c,(u32)R(19)+(u32)(12),R(17));}
L22:{W(2,X32((u32)R(3)>>4));}
L23:{S32(c,(u32)R(19)+(u32)(100),R(18));}
L24:{W(2,R(2)&31ull);}
L25:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(19)+(u32)(8),R(3)); if(b){goto L72;}goto L27;}
L26:{S32(c,(u32)R(19)+(u32)(8),R(3));}
L27:{W(16,X32((u32)R(19)+(u32)(16)));}
L28:{W(18,R(16)+R(0));}
L29:{;}
L30:{W(2,X32(L32(c,(u32)R(19)+(u32)(8))));}
L31:{W(5,X32(L32(c,(u32)R(19)+(u32)(12))));}
L32:{W(2,X32((u32)R(2)>>4));}
L33:{W(4,X32(L32(c,(u32)R(21)+(u32)(21368))));}
L34:{W(2,R(2)&31ull);}
L35:{divu(c,(u32)R(5),(u32)R(2));}
L36:{W(5,c->lo);}
L37:{if(++c->n>c->lim)return 1;W(31,0x3c0c54u);W(4,X32((u32)R(4)+(u32)(144))); {u32 s=(u32)R(29);int e=fn_003CF848(c);if(e||(u32)R(31)!=0x3c0c54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32((u32)R(4)+(u32)(144)));}
L39:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(2)); if(b){goto L65;}goto L41;}
L40:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L41:{int b=R(20)==R(0);if(++c->n>c->lim)return 1;W(17,R(0)+R(0)); if(b){goto L54;}goto L43;}
L42:{W(17,R(0)+R(0));}
L43:{W(16,R(18)+R(0));}
L44:{W(4,X32(L32(c,(u32)R(21)+(u32)(21368))));}
L45:{;}
L46:{W(17,X32((u32)R(17)+(u32)(1)));}
L47:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L48:{W(4,X32((u32)R(4)+(u32)(144)));}
L49:{if(++c->n>c->lim)return 1;W(31,0x3c0c84u);W(16,X32((u32)R(16)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003CFC80(c);if(e||(u32)R(31)!=0x3c0c84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(16,X32((u32)R(16)+(u32)(4)));}
L51:{W(2,R(17)<R(20));}
L52:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(21)+(u32)(21368)))); if(b){goto L46;}goto L54;}
L53:{W(4,X32(L32(c,(u32)R(21)+(u32)(21368))));}
L54:{int b=R(19)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(19)+(u32)(104))); if(b){goto L63;}goto L56;}
L55:{W(4,X32((u32)R(19)+(u32)(104)));}
L56:{if(++c->n>c->lim)return 1;W(31,0x3c0ca0u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3c0ca0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(5,X32((u32)R(0)+(u32)(2)));}
L58:{if(++c->n>c->lim)return 1;W(31,0x3c0ca8u);; {u32 s=(u32)R(29);int e=fn_003C10F0(c);if(e||(u32)R(31)!=0x3c0ca8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L60;}
L59:{;}
L60:{W(4,R(2)+R(0));}
L61:{if(++c->n>c->lim)return 1;W(31,0x3c0cb4u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3c0cb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L63;}
L62:{W(5,R(19)+R(0));}
L63:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L92;}goto L65;}
L64:{W(2,R(0)+R(0));}
L65:{W(2,X32(L32(c,(u32)R(19)+(u32)(8))));}
L66:{W(20,X32((u32)R(20)+(u32)(1)));}
L67:{W(2,X32((u32)R(2)>>4));}
L68:{W(2,R(2)&31ull);}
L69:{W(2,R(20)<R(2));}
L70:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(4))); if(b){goto L30;}goto L72;}
L71:{W(16,X32((u32)R(16)+(u32)(4)));}
L72:{W(2,X32(L32(c,(u32)R(19)+(u32)(8))));}
L73:{W(3,X32((u32)R(2)>>4));}
L74:{W(3,R(3)&31ull);}
L75:{W(2,R(3)<(u64)(s64)(16));}
L76:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)<<2)); if(b){goto L87;}goto L78;}
L77:{W(2,X32((u32)R(3)<<2));}
L78:{W(2,X32((u32)R(2)+(u32)(16)));}
L79:{W(4,X32((u32)R(2)+(u32)R(19)));}
L80:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L81:{W(3,X32((u32)R(3)+(u32)(1)));}
L82:{W(2,R(3)<(u64)(s64)(16));}
L83:{;}
L84:{;}
L85:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(4))); if(b){goto L80;}goto L87;}
L86:{W(4,X32((u32)R(4)+(u32)(4)));}
L87:{W(4,X32(L32(c,(u32)R(21)+(u32)(21368))));}
L88:{W(5,R(19)+R(0));}
L89:{if(++c->n>c->lim)return 1;W(31,0x3c0d24u);W(4,X32((u32)R(4)+(u32)(136))); {u32 s=(u32)R(29);int e=fn_003CB530(c);if(e||(u32)R(31)!=0x3c0d24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L91;}
L90:{W(4,X32((u32)R(4)+(u32)(136)));}
L91:{W(2,R(19)+R(0));}
L92:{LQ(c,(u32)R(29)+(u32)(96),16);}
L93:{LQ(c,(u32)R(29)+(u32)(80),17);}
L94:{LQ(c,(u32)R(29)+(u32)(64),18);}
L95:{LQ(c,(u32)R(29)+(u32)(48),19);}
L96:{LQ(c,(u32)R(29)+(u32)(32),20);}
L97:{LQ(c,(u32)R(29)+(u32)(16),21);}
L98:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L99:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L100:{W(29,X32((u32)R(29)+(u32)(112)));}
L101:{;}
return fn_003C0D50(c);
RES:switch((u32)R(31)){case 0x3c0bf0u:goto L14;case 0x3c0bf8u:goto L16;case 0x3c0c04u:goto L19;case 0x3c0c24u:goto L27;case 0x3c0c54u:goto L39;case 0x3c0c5cu:goto L41;case 0x3c0c64u:goto L43;case 0x3c0c84u:goto L51;case 0x3c0c90u:goto L54;case 0x3c0c98u:goto L56;case 0x3c0ca0u:goto L58;case 0x3c0ca8u:goto L60;case 0x3c0cb4u:goto L63;case 0x3c0cbcu:goto L65;case 0x3c0cd8u:goto L72;case 0x3c0cf0u:goto L78;case 0x3c0d14u:goto L87;case 0x3c0d24u:goto L91;case 0x3c0d4cu:goto L101;}return 9;}
EXPORT int fn_003C0D50(Ctx*c){c->cur=0x3c0d50u;fcnt[(0x3c0d50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-224)));}
L1:{W(2,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(176),18);}
L3:{SQ(c,(u32)R(29)+(u32)(160),19);}
L4:{W(18,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(112),22);}
L6:{W(4,R(5)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(96),23);}
L8:{W(19,R(6)+R(0));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(-3304))));}
L10:{W(23,R(2)+R(0));}
L11:{SQ(c,(u32)R(29)+(u32)(208),16);}
L12:{W(22,R(7)+R(0));}
L13:{SQ(c,(u32)R(29)+(u32)(192),17);}
L14:{SQ(c,(u32)R(29)+(u32)(144),20);}
L15:{SQ(c,(u32)R(29)+(u32)(128),21);}
L16:{S64(c,(u32)R(29)+(u32)(80),R(31));}
L17:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L87;}goto L19;}
L18:{W(2,R(0)+R(0));}
L19:{W(2,X32(L32(c,(u32)R(18)+(u32)(8))));}
L20:{W(7,R(0)+R(0));}
L21:{W(5,X32(L32(c,(u32)R(18)+(u32)(16))));}
L22:{W(20,X32(0x5e0000u));}
L23:{W(2,X32((u32)R(2)>>4));}
L24:{W(6,R(2)&31ull);}
L25:{divu(c,(u32)R(4),(u32)R(6));}
L26:{W(3,c->lo);}
L27:{divu(c,(u32)R(19),(u32)R(6));}
L28:{S32(c,(u32)R(29)+(u32)(0),R(3));}
L29:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L30:{S32(c,(u32)R(29)+(u32)(12),R(6));}
L31:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L32:{W(4,c->lo);}
L33:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(8),R(4)); if(b){goto L46;}goto L35;}
L34:{S32(c,(u32)R(29)+(u32)(8),R(4));}
L35:{W(8,R(6)+R(0));}
L36:{W(5,X32((u32)R(18)+(u32)(16)));}
L37:{W(6,X32((u32)R(29)+(u32)(16)));}
L38:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L39:{W(7,X32((u32)R(7)+(u32)(1)));}
L40:{W(5,X32((u32)R(5)+(u32)(4)));}
L41:{W(4,R(7)<R(8));}
L42:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L43:{S32(c,(u32)R(6)+(u32)(0),R(3));}
L44:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(4))); if(b){goto L38;}goto L46;}
L45:{W(6,X32((u32)R(6)+(u32)(4)));}
L46:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(21,X32(0x5e0000u)); if(b){goto L72;}goto L48;}
L47:{W(21,X32(0x5e0000u));}
L48:{W(17,R(0)+R(0));}
L49:{W(5,X32(L32(c,(u32)R(29)+(u32)(16))));}
L50:{if(++c->n>c->lim)return 1;W(31,0x3c0e20u);W(4,X32((u32)R(4)+(u32)(144))); {u32 s=(u32)R(29);int e=fn_003CFAE0(c);if(e||(u32)R(31)!=0x3c0e20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(4,X32((u32)R(4)+(u32)(144)));}
L52:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L53:{W(3,X32(L32(c,(u32)R(18)+(u32)(8))));}
L54:{W(4,X32((u32)R(4)-(u32)R(2)));}
L55:{W(3,X32((u32)R(3)>>4));}
L56:{W(3,R(3)&31ull);}
L57:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(0),R(4)); if(b){goto L72;}goto L59;}
L58:{S32(c,(u32)R(29)+(u32)(0),R(4));}
L59:{W(16,X32((u32)R(29)+(u32)(16)));}
L60:{W(4,X32(L32(c,(u32)R(20)+(u32)(21368))));}
L61:{W(17,X32((u32)R(17)+(u32)(1)));}
L62:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L63:{if(++c->n>c->lim)return 1;W(31,0x3c0e54u);W(4,X32((u32)R(4)+(u32)(144))); {u32 s=(u32)R(29);int e=fn_003CFB98(c);if(e||(u32)R(31)!=0x3c0e54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L65;}
L64:{W(4,X32((u32)R(4)+(u32)(144)));}
L65:{W(3,X32(L32(c,(u32)R(18)+(u32)(8))));}
L66:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L67:{W(3,X32((u32)R(3)>>4));}
L68:{W(3,R(3)&31ull);}
L69:{W(3,R(17)<R(3));}
L70:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(4))); if(b){goto L60;}goto L72;}
L71:{W(16,X32((u32)R(16)+(u32)(4)));}
L72:{W(4,X32(L32(c,(u32)R(21)+(u32)(21368))));}
L73:{W(5,X32(L32(c,(u32)R(29)+(u32)(16))));}
L74:{if(++c->n>c->lim)return 1;W(31,0x3c0e80u);W(4,X32((u32)R(4)+(u32)(144))); {u32 s=(u32)R(29);int e=fn_003CFAE0(c);if(e||(u32)R(31)!=0x3c0e80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L76;}
L75:{W(4,X32((u32)R(4)+(u32)(144)));}
L76:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L77:{W(3,R(3)<R(2));}
L78:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(20)+(u32)(21368)))); if(b){goto L48;}goto L80;}
L79:{W(4,X32(L32(c,(u32)R(20)+(u32)(21368))));}
L80:{S32(c,(u32)R(22)+(u32)(0),R(19));}
L81:{if(++c->n>c->lim)return 1;W(31,0x3c0e9cu);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003C57D0(c);if(e||(u32)R(31)!=0x3c0e9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L83;}
L82:{W(4,R(29)+R(0));}
L83:{W(2,X32((u32)R(0)+(u32)(3)));}
L84:{S32(c,(u32)R(23)+(u32)(-3304),R(18));}
L85:{S32(c,(u32)R(18)+(u32)(80),R(2));}
L86:{W(2,X32((u32)R(0)+(u32)(1)));}
L87:{LQ(c,(u32)R(29)+(u32)(208),16);}
L88:{LQ(c,(u32)R(29)+(u32)(192),17);}
L89:{LQ(c,(u32)R(29)+(u32)(176),18);}
L90:{LQ(c,(u32)R(29)+(u32)(160),19);}
L91:{LQ(c,(u32)R(29)+(u32)(144),20);}
L92:{LQ(c,(u32)R(29)+(u32)(128),21);}
L93:{LQ(c,(u32)R(29)+(u32)(112),22);}
L94:{LQ(c,(u32)R(29)+(u32)(96),23);}
L95:{W(31,L64(c,(u32)R(29)+(u32)(80)));}
L96:{W(29,X32((u32)R(29)+(u32)(224)));return 0;}
L97:{W(29,X32((u32)R(29)+(u32)(224)));}
return fn_003C0ED8(c);
RES:switch((u32)R(31)){case 0x3c0d9cu:goto L19;case 0x3c0ddcu:goto L35;case 0x3c0e08u:goto L46;case 0x3c0e10u:goto L48;case 0x3c0e20u:goto L52;case 0x3c0e3cu:goto L59;case 0x3c0e54u:goto L65;case 0x3c0e70u:goto L72;case 0x3c0e80u:goto L76;case 0x3c0e90u:goto L80;case 0x3c0e9cu:goto L83;case 0x3c0ed8u:return fn_003C0ED8(c);}return 9;}
EXPORT int fn_003C0ED8(Ctx*c){c->cur=0x3c0ed8u;fcnt[(0x3c0ed8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-208)));}
L1:{W(3,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(160),18);}
L3:{SQ(c,(u32)R(29)+(u32)(112),21);}
L4:{W(18,R(4)+R(0));}
L5:{W(2,X32(L32(c,(u32)R(3)+(u32)(-3304))));}
L6:{W(21,R(3)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(192),16);}
L8:{SQ(c,(u32)R(29)+(u32)(176),17);}
L9:{SQ(c,(u32)R(29)+(u32)(144),19);}
L10:{SQ(c,(u32)R(29)+(u32)(128),20);}
L11:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(96),R(31)); if(b){goto L91;}goto L13;}
L12:{S64(c,(u32)R(29)+(u32)(96),R(31));}
L13:{W(2,X32(L32(c,(u32)R(18)+(u32)(88))));}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L19;}goto L16;}
L15:{W(2,X32(0x520000u));}
L16:{W(3,X32(L32(c,(u32)R(2)+(u32)(-3016))));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(3)+(u32)(10768)))); if(b){goto L21;}goto L19;}
L18:{W(4,X32(L32(c,(u32)R(3)+(u32)(10768))));}
L19:{W(3,X32(L32(c,(u32)R(2)+(u32)(-3016))));}
L20:{W(4,X32(L32(c,(u32)R(3)+(u32)(10776))));}
L21:{S32(c,(u32)R(29)+(u32)(0),R(4));}
L22:{W(3,X32(L32(c,(u32)R(18)+(u32)(8))));}
L23:{W(7,R(0)+R(0));}
L24:{W(4,X32(L32(c,(u32)R(18)+(u32)(84))));}
L25:{W(19,X32(0x5e0000u));}
L26:{W(3,X32((u32)R(3)>>4));}
L27:{W(2,X32(L32(c,(u32)R(18)+(u32)(96))));}
L28:{W(6,R(3)&31ull);}
L29:{W(5,X32(L32(c,(u32)R(18)+(u32)(16))));}
L30:{divu(c,(u32)R(4),(u32)R(6));}
L31:{W(4,c->lo);}
L32:{divu(c,(u32)R(2),(u32)R(6));}
L33:{S32(c,(u32)R(29)+(u32)(4),R(4));}
L34:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L35:{S32(c,(u32)R(29)+(u32)(16),R(6));}
L36:{S32(c,(u32)R(29)+(u32)(8),R(3));}
L37:{W(2,c->lo);}
L38:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(12),R(2)); if(b){goto L52;}goto L40;}
L39:{S32(c,(u32)R(29)+(u32)(12),R(2));}
L40:{W(8,R(6)+R(0));}
L41:{W(5,X32((u32)R(18)+(u32)(16)));}
L42:{W(6,X32((u32)R(29)+(u32)(20)));}
L43:{;}
L44:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L45:{W(7,X32((u32)R(7)+(u32)(1)));}
L46:{W(5,X32((u32)R(5)+(u32)(4)));}
L47:{W(4,R(7)<R(8));}
L48:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L49:{S32(c,(u32)R(6)+(u32)(0),R(3));}
L50:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(4))); if(b){goto L44;}goto L52;}
L51:{W(6,X32((u32)R(6)+(u32)(4)));}
L52:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(20,X32(0x5e0000u)); if(b){goto L78;}goto L54;}
L53:{W(20,X32(0x5e0000u));}
L54:{W(17,R(0)+R(0));}
L55:{W(5,X32(L32(c,(u32)R(29)+(u32)(20))));}
L56:{if(++c->n>c->lim)return 1;W(31,0x3c0fc0u);W(4,X32((u32)R(4)+(u32)(144))); {u32 s=(u32)R(29);int e=fn_003CFAE0(c);if(e||(u32)R(31)!=0x3c0fc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(4,X32((u32)R(4)+(u32)(144)));}
L58:{W(4,X32(L32(c,(u32)R(29)+(u32)(4))));}
L59:{W(3,X32(L32(c,(u32)R(18)+(u32)(8))));}
L60:{W(4,X32((u32)R(4)-(u32)R(2)));}
L61:{W(3,X32((u32)R(3)>>4));}
L62:{W(3,R(3)&31ull);}
L63:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(4)); if(b){goto L78;}goto L65;}
L64:{S32(c,(u32)R(29)+(u32)(4),R(4));}
L65:{W(16,X32((u32)R(29)+(u32)(20)));}
L66:{W(4,X32(L32(c,(u32)R(19)+(u32)(21368))));}
L67:{W(17,X32((u32)R(17)+(u32)(1)));}
L68:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L69:{if(++c->n>c->lim)return 1;W(31,0x3c0ff4u);W(4,X32((u32)R(4)+(u32)(144))); {u32 s=(u32)R(29);int e=fn_003CFB98(c);if(e||(u32)R(31)!=0x3c0ff4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L71;}
L70:{W(4,X32((u32)R(4)+(u32)(144)));}
L71:{W(3,X32(L32(c,(u32)R(18)+(u32)(8))));}
L72:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L73:{W(3,X32((u32)R(3)>>4));}
L74:{W(3,R(3)&31ull);}
L75:{W(3,R(17)<R(3));}
L76:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(4))); if(b){goto L66;}goto L78;}
L77:{W(16,X32((u32)R(16)+(u32)(4)));}
L78:{W(4,X32(L32(c,(u32)R(20)+(u32)(21368))));}
L79:{W(5,X32(L32(c,(u32)R(29)+(u32)(20))));}
L80:{if(++c->n>c->lim)return 1;W(31,0x3c1020u);W(4,X32((u32)R(4)+(u32)(144))); {u32 s=(u32)R(29);int e=fn_003CFAE0(c);if(e||(u32)R(31)!=0x3c1020u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(4,X32((u32)R(4)+(u32)(144)));}
L82:{W(3,X32(L32(c,(u32)R(29)+(u32)(4))));}
L83:{W(3,R(3)<R(2));}
L84:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(19)+(u32)(21368)))); if(b){goto L54;}goto L86;}
L85:{W(4,X32(L32(c,(u32)R(19)+(u32)(21368))));}
L86:{if(++c->n>c->lim)return 1;W(31,0x3c1038u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003C56C8(c);if(e||(u32)R(31)!=0x3c1038u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L88;}
L87:{W(4,R(29)+R(0));}
L88:{S32(c,(u32)R(21)+(u32)(-3304),R(18));}
L89:{W(2,X32((u32)R(0)+(u32)(2)));}
L90:{S32(c,(u32)R(18)+(u32)(80),R(2));}
L91:{LQ(c,(u32)R(29)+(u32)(192),16);}
L92:{LQ(c,(u32)R(29)+(u32)(176),17);}
L93:{LQ(c,(u32)R(29)+(u32)(160),18);}
L94:{LQ(c,(u32)R(29)+(u32)(144),19);}
L95:{LQ(c,(u32)R(29)+(u32)(128),20);}
L96:{LQ(c,(u32)R(29)+(u32)(112),21);}
L97:{W(31,L64(c,(u32)R(29)+(u32)(96)));}
L98:{W(29,X32((u32)R(29)+(u32)(208)));return 0;}
L99:{W(29,X32((u32)R(29)+(u32)(208)));}
return fn_003C1068(c);
RES:switch((u32)R(31)){case 0x3c0f0cu:goto L13;case 0x3c0f18u:goto L16;case 0x3c0f24u:goto L19;case 0x3c0f78u:goto L40;case 0x3c0fa8u:goto L52;case 0x3c0fb0u:goto L54;case 0x3c0fc0u:goto L58;case 0x3c0fdcu:goto L65;case 0x3c0ff4u:goto L71;case 0x3c1010u:goto L78;case 0x3c1020u:goto L82;case 0x3c1030u:goto L86;case 0x3c1038u:goto L88;case 0x3c1068u:return fn_003C1068(c);}return 9;}
EXPORT int fn_003C1068(Ctx*c){c->cur=0x3c1068u;fcnt[(0x3c1068u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(32),R(31)); if(b){goto L30;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L26;}goto L7;}
L6:{W(16,X32(0x5e0000u));}
L7:{W(4,X32(0x590000u));}
L8:{W(4,X32((u32)R(4)+(u32)(-1560)));}
L9:{W(16,X32((u32)R(16)+(u32)(6176)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x3c1098u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3c1098u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(4,X32(0x590000u));}
L13:{W(5,R(0)+R(0));}
L14:{W(4,X32((u32)R(4)+(u32)(-1544)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x3c10acu);S64(c,(u32)R(29)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x3c10acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{S64(c,(u32)R(29)+(u32)(0),R(2));}
L17:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L18:{W(4,R(16)+R(0));}
L19:{W(5,R(29)+R(0));}
L20:{W(6,X32((u32)R(29)+(u32)(16)));}
L21:{W(7,X32((u32)R(0)+(u32)(112)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x3c10c8u);W(8,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003CF4D0(c);if(e||(u32)R(31)!=0x3c10c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(8,X32((u32)R(0)+(u32)(8)));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L31;}goto L26;}
L25:{LQ(c,(u32)R(29)+(u32)(48),16);}
L26:{W(4,X32(0x5e0000u));}
L27:{W(5,X32((u32)R(0)+(u32)(2)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x3c10e0u);W(4,X32((u32)R(4)+(u32)(6176))); {u32 s=(u32)R(29);int e=fn_003CF590(c);if(e||(u32)R(31)!=0x3c10e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,X32((u32)R(4)+(u32)(6176)));}
L30:{LQ(c,(u32)R(29)+(u32)(48),16);}
L31:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L32:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L33:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_003C10F0(c);
RES:switch((u32)R(31)){case 0x3c107cu:goto L5;case 0x3c1084u:goto L7;case 0x3c1098u:goto L12;case 0x3c10acu:goto L17;case 0x3c10c8u:goto L24;case 0x3c10d0u:goto L26;case 0x3c10e0u:goto L30;case 0x3c10f0u:return fn_003C10F0(c);}return 9;}
EXPORT int fn_003C10F0(Ctx*c){c->cur=0x3c10f0u;fcnt[(0x3c10f0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5e0000u));}
L1:{W(2,X32((u32)R(2)+(u32)(6176)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)(6176)));}
L3:{;}
L4:{W(29,X32((u32)R(29)+(u32)(16)));}
L5:{;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_003C1118(c);
}
EXPORT int fn_003C1118(Ctx*c){c->cur=0x3c1118u;fcnt[(0x3c1118u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),19);}
L5:{W(18,R(0)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(64),16);}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L9:{W(2,X32((u32)R(2)>>4));}
L10:{W(2,R(2)&31ull);}
L11:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(19,X32(0x5e0000u)); if(b){goto L27;}goto L13;}
L12:{W(19,X32(0x5e0000u));}
L13:{W(16,X32((u32)R(17)+(u32)(16)));}
L14:{W(4,X32(L32(c,(u32)R(19)+(u32)(21368))));}
L15:{;}
L16:{W(18,X32((u32)R(18)+(u32)(1)));}
L17:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L18:{W(4,X32((u32)R(4)+(u32)(144)));}
L19:{if(++c->n>c->lim)return 1;W(31,0x3c116cu);W(16,X32((u32)R(16)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_003CFC80(c);if(e||(u32)R(31)!=0x3c116cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(16,X32((u32)R(16)+(u32)(4)));}
L21:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L22:{W(2,X32((u32)R(2)>>4));}
L23:{W(2,R(2)&31ull);}
L24:{W(2,R(18)<R(2));}
L25:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(19)+(u32)(21368)))); goto L16;}goto L27;}
L26:{W(4,X32(L32(c,(u32)R(19)+(u32)(21368))));}
L27:{W(4,X32(L32(c,(u32)R(19)+(u32)(21368))));}
L28:{W(5,R(17)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x3c1194u);W(4,X32((u32)R(4)+(u32)(136))); {u32 s=(u32)R(29);int e=fn_003CB570(c);if(e||(u32)R(31)!=0x3c1194u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,X32((u32)R(4)+(u32)(136)));}
L31:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(17)+(u32)(104))); if(b){goto L40;}goto L33;}
L32:{W(4,X32((u32)R(17)+(u32)(104)));}
L33:{if(++c->n>c->lim)return 1;W(31,0x3c11a4u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_003CEA88(c);if(e||(u32)R(31)!=0x3c11a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(5,X32((u32)R(0)+(u32)(2)));}
L35:{if(++c->n>c->lim)return 1;W(31,0x3c11acu);; {u32 s=(u32)R(29);int e=fn_003C10F0(c);if(e||(u32)R(31)!=0x3c11acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{;}
L37:{W(4,R(2)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x3c11b8u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_003C9058(c);if(e||(u32)R(31)!=0x3c11b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(5,R(17)+R(0));}
L40:{LQ(c,(u32)R(29)+(u32)(64),16);}
L41:{LQ(c,(u32)R(29)+(u32)(48),17);}
L42:{LQ(c,(u32)R(29)+(u32)(32),18);}
L43:{LQ(c,(u32)R(29)+(u32)(16),19);}
L44:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L45:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L46:{W(29,X32((u32)R(29)+(u32)(80)));}
L47:{;}
L48:{W(29,X32((u32)R(29)+(u32)(16)));}
L49:{;}
return fn_003C11E0(c);
RES:switch((u32)R(31)){case 0x3c114cu:goto L13;case 0x3c116cu:goto L21;case 0x3c1184u:goto L27;case 0x3c1194u:goto L31;case 0x3c119cu:goto L33;case 0x3c11a4u:goto L35;case 0x3c11acu:goto L37;case 0x3c11b8u:goto L40;case 0x3c11d4u:goto L47;}return 9;}
EXPORT int fn_003C11E0(Ctx*c){c->cur=0x3c11e0u;fcnt[(0x3c11e0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
return fn_003C11E8(c);
}
EXPORT int fn_003C11E8(Ctx*c){c->cur=0x3c11e8u;fcnt[(0x3c11e8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(8)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(8)));}
return fn_003C11F0(c);
}
EXPORT int fn_003C11F0(Ctx*c){c->cur=0x3c11f0u;fcnt[(0x3c11f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),16);}
L2:{SQ(c,(u32)R(29)+(u32)(96),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(80),18);}
L5:{W(17,R(10)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(64),19);}
L7:{W(18,R(8)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(48),20);}
L9:{W(19,R(6)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(32),21);}
L11:{W(20,R(7)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(16),22);}
L13:{W(21,R(9)+R(0));}
L14:{W(22,R(5)+R(0));}
L15:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L16:{if(++c->n>c->lim)return 1;W(31,0x3c1238u);W(4,X32((u32)R(16)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_003C14E0(c);if(e||(u32)R(31)!=0x3c1238u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(16)+(u32)(8)));}
L18:{int b=R(20)!=R(0);if(++c->n>c->lim)return 1;W(5,R(2)+R(0)); if(b){goto L32;}goto L20;}
L19:{W(5,R(2)+R(0));}
L20:{W(6,X32(0x520000u));}
L21:{W(2,X32(L32(c,(u32)R(6)+(u32)(-3312))));}
L22:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L59;}goto L24;}
L23:{W(2,R(0)+R(0));}
L24:{W(4,X32(0x520000u));}
L25:{W(2,X32(L32(c,(u32)R(4)+(u32)(-3016))));}
L26:{W(3,X32(L32(c,(u32)R(2)+(u32)(10768))));}
L27:{S32(c,(u32)R(18)+(u32)(0),R(3));}
L28:{W(2,X32(L32(c,(u32)R(4)+(u32)(-3016))));}
L29:{W(3,X32(L32(c,(u32)R(2)+(u32)(10772))));}
L30:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(-3312),R(16)); if(b){goto L43;}goto L32;}
L31:{S32(c,(u32)R(6)+(u32)(-3312),R(16));}
L32:{W(6,X32(0x520000u));}
L33:{W(2,X32(L32(c,(u32)R(6)+(u32)(-3308))));}
L34:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L59;}goto L36;}
L35:{W(2,R(0)+R(0));}
L36:{W(4,X32(0x520000u));}
L37:{W(2,X32(L32(c,(u32)R(4)+(u32)(-3016))));}
L38:{W(3,X32(L32(c,(u32)R(2)+(u32)(10776))));}
L39:{S32(c,(u32)R(18)+(u32)(0),R(3));}
L40:{W(2,X32(L32(c,(u32)R(4)+(u32)(-3016))));}
L41:{W(3,X32(L32(c,(u32)R(2)+(u32)(10780))));}
L42:{S32(c,(u32)R(6)+(u32)(-3308),R(16));}
L43:{W(2,R(3)<R(19));}
L44:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(0),R(19)); goto L47;}goto L46;}
L45:{S32(c,(u32)R(17)+(u32)(0),R(19));}
L46:{S32(c,(u32)R(17)+(u32)(0),R(3));}
L47:{W(2,X32((u32)R(0)+(u32)(2)));}
L48:{W(4,X32((u32)R(0)+(u32)(1)));}
L49:{S32(c,(u32)R(21)+(u32)(0),R(2));}
L50:{W(2,X32((u32)R(0)+(u32)(1)));}
L51:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L52:{divu(c,(u32)R(3),(u32)R(5));}
L53:{W(3,c->lo);}
L54:{muls(c,(u32)R(3),(u32)R(5));W(3,c->lo);}
L55:{S32(c,(u32)R(17)+(u32)(0),R(3));}
L56:{S32(c,(u32)R(16)+(u32)(80),R(4));}
L57:{S32(c,(u32)R(16)+(u32)(84),R(22));}
L58:{S32(c,(u32)R(16)+(u32)(88),R(20));}
L59:{LQ(c,(u32)R(29)+(u32)(112),16);}
L60:{LQ(c,(u32)R(29)+(u32)(96),17);}
L61:{LQ(c,(u32)R(29)+(u32)(80),18);}
L62:{LQ(c,(u32)R(29)+(u32)(64),19);}
L63:{LQ(c,(u32)R(29)+(u32)(48),20);}
L64:{LQ(c,(u32)R(29)+(u32)(32),21);}
L65:{LQ(c,(u32)R(29)+(u32)(16),22);}
L66:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L67:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L68:{W(29,X32((u32)R(29)+(u32)(128)));}
L69:{;}
return fn_003C1308(c);
RES:switch((u32)R(31)){case 0x3c1238u:goto L18;case 0x3c1240u:goto L20;case 0x3c1250u:goto L24;case 0x3c1270u:goto L32;case 0x3c1280u:goto L36;case 0x3c12a8u:goto L46;case 0x3c1304u:goto L69;}return 9;}
EXPORT int fn_003C1308(Ctx*c){c->cur=0x3c1308u;fcnt[(0x3c1308u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x3c1318u);S32(c,(u32)R(4)+(u32)(96),R(5)); {u32 s=(u32)R(29);int e=fn_003C0ED8(c);if(e||(u32)R(31)!=0x3c1318u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{S32(c,(u32)R(4)+(u32)(96),R(5));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_003C1328(c);
RES:switch((u32)R(31)){case 0x3c1318u:goto L4;case 0x3c1324u:goto L7;}return 9;}
EXPORT int fn_003C1328(Ctx*c){c->cur=0x3c1328u;fcnt[(0x3c1328u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32((u32)R(0)+(u32)(1)));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(16,R(4)+R(0));}
L5:{W(2,X32(L32(c,(u32)R(16)+(u32)(80))));}
L6:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;; if(b){goto L12;}goto L8;}
L7:{;}
L8:{if(++c->n>c->lim)return 1;W(31,0x3c1350u);; {u32 s=(u32)R(29);int e=fn_003C0ED8(c);if(e||(u32)R(31)!=0x3c1350u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L30;}goto L12;}
L11:{W(2,R(0)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x3c1360u);; {u32 s=(u32)R(29);int e=fn_003C5EB8(c);if(e||(u32)R(31)!=0x3c1360u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{;}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L30;}goto L16;}
L15:{W(2,R(0)+R(0));}
L16:{W(2,X32(0x520000u));}
L17:{W(4,X32(L32(c,(u32)R(16)+(u32)(80))));}
L18:{W(3,X32((u32)R(0)+(u32)(2)));}
L19:{int b=R(4)!=R(3);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(-3304),R(0)); if(b){goto L28;}goto L21;}
L20:{S32(c,(u32)R(2)+(u32)(-3304),R(0));}
L21:{W(2,X32(L32(c,(u32)R(16)+(u32)(88))));}
L22:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L27;}goto L24;}
L23:{W(2,X32(0x520000u));}
L24:{W(2,X32(0x520000u));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(-3312),R(0)); if(b){goto L28;}goto L27;}
L26:{S32(c,(u32)R(2)+(u32)(-3312),R(0));}
L27:{S32(c,(u32)R(2)+(u32)(-3308),R(0));}
L28:{S32(c,(u32)R(16)+(u32)(80),R(0));}
L29:{W(2,X32((u32)R(0)+(u32)(1)));}
L30:{LQ(c,(u32)R(29)+(u32)(16),16);}
L31:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L32:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L33:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_003C13B0(c);
RES:switch((u32)R(31)){case 0x3c1348u:goto L8;case 0x3c1350u:goto L10;case 0x3c1358u:goto L12;case 0x3c1360u:goto L14;case 0x3c1368u:goto L16;case 0x3c137cu:goto L21;case 0x3c1388u:goto L24;case 0x3c1394u:goto L27;case 0x3c13b0u:return fn_003C13B0(c);}return 9;}
EXPORT int fn_003C13B0(Ctx*c){c->cur=0x3c13b0u;fcnt[(0x3c13b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3c13c4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003C1068(c);if(e||(u32)R(31)!=0x3c13c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003C13D0(c);
RES:switch((u32)R(31)){case 0x3c13c4u:goto L5;case 0x3c13d0u:return fn_003C13D0(c);}return 9;}
EXPORT int fn_003C13D0(Ctx*c){c->cur=0x3c13d0u;fcnt[(0x3c13d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x3c13e4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_003C1068(c);if(e||(u32)R(31)!=0x3c13e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_003C13F0(c);
RES:switch((u32)R(31)){case 0x3c13e4u:goto L5;case 0x3c13f0u:return fn_003C13F0(c);}return 9;}
EXPORT int fn_003C13F0(Ctx*c){c->cur=0x3c13f0u;fcnt[(0x3c13f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{W(16,X32((u32)R(2)+(u32)(-3296)));}
L5:{SQ(c,(u32)R(29)+(u32)(16),18);}
L6:{W(17,R(4)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(18,X32((u32)R(16)+(u32)(144)));}
L9:{W(5,X32(L32(c,(u32)R(16)+(u32)(8))));}
L10:{W(4,R(17)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x3c1424u);W(6,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_004F3EF4(c);if(e||(u32)R(31)!=0x3c1424u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(6,X32((u32)R(0)+(u32)(4)));}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(24))); goto L17;}goto L15;}
L14:{W(16,X32((u32)R(16)+(u32)(24)));}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(16)+(u32)(0)))); if(b){goto L21;}goto L17;}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L17:{W(2,R(16)<R(18));}
L18:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(8)))); goto L10;}goto L20;}
L19:{W(5,X32(L32(c,(u32)R(16)+(u32)(8))));}
L20:{W(2,X32((u32)R(0)+(u32)(7)));}
L21:{LQ(c,(u32)R(29)+(u32)(48),16);}
L22:{LQ(c,(u32)R(29)+(u32)(32),17);}
L23:{LQ(c,(u32)R(29)+(u32)(16),18);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(64)));}
L27:{;}
L28:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L29:{;}
L30:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L31:{;}
L32:{W(2,X32(L32(c,(u32)R(4)+(u32)(16))));}
L33:{;}
L34:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L35:{;}
return fn_003C1480(c);
RES:switch((u32)R(31)){case 0x3c1424u:goto L13;case 0x3c142cu:goto L15;case 0x3c1434u:goto L17;case 0x3c1440u:goto L20;case 0x3c145cu:goto L27;}return 9;}
EXPORT int fn_003C1480(Ctx*c){c->cur=0x3c1480u;fcnt[(0x3c1480u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(24)));}
L1:{W(2,X32(0x520000u));}
L2:{muls(c,(u32)R(4),(u32)R(3));W(4,c->lo);}
L3:{W(2,X32((u32)R(2)+(u32)(-3296)));}
L4:{W(4,X32((u32)R(4)+(u32)R(2)));}
L5:{W(2,X32(L32(c,(u32)R(4)+(u32)(20))));return 0;}
L6:{W(2,X32(L32(c,(u32)R(4)+(u32)(20))));}
L7:{;}
return fn_003C14A0(c);
}
EXPORT int fn_003C14A0(Ctx*c){c->cur=0x3c14a0u;fcnt[(0x3c14a0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(2,R(2)&15ull);return 0;}
L2:{W(2,R(2)&15ull);}
L3:{;}
return fn_003C14B0(c);
}
EXPORT int fn_003C14B0(Ctx*c){c->cur=0x3c14b0u;fcnt[(0x3c14b0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(2,X32((u32)R(2)>>4));}
L2:{W(2,R(2)&31ull);return 0;}
L3:{W(2,R(2)&31ull);}
return fn_003C14C0(c);
}
EXPORT int fn_003C14C0(Ctx*c){c->cur=0x3c14c0u;fcnt[(0x3c14c0u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(2,X32(0x10000u));}
L2:{W(2,R(2)|65535ull);}
L3:{W(3,X32((u32)R(3)>>9));}
L4:{W(2,R(3)&R(2));return 0;}
L5:{W(2,R(3)&R(2));}
L6:{W(29,X32((u32)R(29)+(u32)(32)));}
L7:{;}
return fn_003C14E0(c);
}
EXPORT int fn_003C14E0(Ctx*c){c->cur=0x3c14e0u;fcnt[(0x3c14e0u-0x100000u)>>2]++;
L0:{W(5,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(3,X32(0x520000u));}
L2:{W(4,X32((u32)R(0)+(u32)(24)));}
L3:{W(3,X32((u32)R(3)+(u32)(-3296)));}
L4:{W(2,R(5)&15ull);}
L5:{muls(c,(u32)R(2),(u32)R(4));W(2,c->lo);}
L6:{W(5,X32((u32)R(5)>>4));}
L7:{W(5,R(5)&31ull);}
L8:{W(3,X32((u32)R(3)+(u32)R(2)));}
L9:{W(2,X32(L32(c,(u32)R(3)+(u32)(16))));}
L10:{muls(c,(u32)R(2),(u32)R(5));W(2,c->lo);return 0;}
L11:{muls(c,(u32)R(2),(u32)R(5));W(2,c->lo);}
return fn_003C1510(c);
}
EXPORT int fn_003C1510(Ctx*c){c->cur=0x3c1510u;fcnt[(0x3c1510u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(3,X32(0x520000u));}
L2:{W(4,X32((u32)R(0)+(u32)(24)));}
L3:{W(3,X32((u32)R(3)+(u32)(-3296)));}
L4:{W(2,R(2)&15ull);}
L5:{muls(c,(u32)R(2),(u32)R(4));W(2,c->lo);}
L6:{W(3,X32((u32)R(3)+(u32)R(2)));}
L7:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));return 0;}
L8:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L9:{;}
return fn_003C1538(c);
}
EXPORT int fn_003C1538(Ctx*c){c->cur=0x3c1538u;fcnt[(0x3c1538u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(3,X32((u32)R(0)+(u32)(-16)));}
L2:{W(5,R(5)&15ull);}
L3:{W(7,R(7)&31ull);}
L4:{W(2,R(2)&R(3));}
L5:{W(9,X32((u32)R(0)+(u32)(-497)));}
L6:{W(2,R(2)|R(5));}
L7:{W(8,X32(0x10000u));}
L8:{W(7,X32((u32)R(7)<<4));}
L9:{W(2,R(2)&R(9));}
L10:{W(3,X32(0xfc000000u));}
L11:{W(8,R(8)|65535ull);}
L12:{W(3,R(3)|511ull);}
L13:{W(2,R(2)|R(7));}
L14:{W(2,R(2)&R(3));}
L15:{W(6,R(6)&R(8));}
L16:{W(6,X32((u32)R(6)<<9));}
L17:{W(3,X32(0x83ff0000u));}
L18:{W(2,R(2)|R(6));}
L19:{W(3,R(3)|65535ull);}
L20:{W(5,X32(0x40000000u));}
L21:{W(2,R(2)&R(3));}
L22:{W(2,R(2)|R(5));}
L23:{S32(c,(u32)R(4)+(u32)(0),R(2));return 0;}
L24:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L25:{;}
return fn_003C15A0(c);
}
EXPORT int fn_003C15A0(Ctx*c){c->cur=0x3c15a0u;fcnt[(0x3c15a0u-0x100000u)>>2]++;
L0:{W(7,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(3,X32((u32)R(0)+(u32)(24)));}
L2:{W(6,X32(0x520000u));}
L3:{W(2,R(7)&15ull);}
L4:{W(6,X32((u32)R(6)+(u32)(-3296)));}
L5:{muls(c,(u32)R(2),(u32)R(3));W(2,c->lo);}
L6:{W(7,X32((u32)R(7)>>4));}
L7:{W(7,R(7)&31ull);}
L8:{W(8,X32((u32)R(6)+(u32)R(2)));}
L9:{W(4,X32(L32(c,(u32)R(8)+(u32)(12))));}
L10:{W(6,R(8)+R(0));}
L11:{W(3,X32(L32(c,(u32)R(6)+(u32)(16))));}
L12:{divu(c,(u32)R(5),(u32)R(4));}
L13:{W(5,c->lo);}
L14:{W(2,c->hi);}
L15:{muls(c,(u32)R(3),(u32)R(7));W(3,c->lo);}
L16:{muls(c,(u32)R(2),(u32)R(3));W(2,c->lo);}
L17:{muls(c,(u32)R(5),(u32)R(3));W(5,c->lo);}
L18:{divu(c,(u32)R(2),(u32)R(4));}
L19:{W(2,c->lo);}
L20:{W(2,X32((u32)R(5)+(u32)R(2)));return 0;}
L21:{W(2,X32((u32)R(5)+(u32)R(2)));}
return fn_003C15F8(c);
}
EXPORT int fn_003C15F8(Ctx*c){c->cur=0x3c15f8u;fcnt[(0x3c15f8u-0x100000u)>>2]++;
L0:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(3,X32((u32)R(0)+(u32)(24)));}
L2:{W(4,X32(0x520000u));}
L3:{W(2,R(6)&15ull);}
L4:{W(4,X32((u32)R(4)+(u32)(-3296)));}
L5:{muls(c,(u32)R(2),(u32)R(3));W(2,c->lo);}
L6:{W(6,X32((u32)R(6)>>4));}
L7:{W(6,R(6)&31ull);}
L8:{W(7,X32((u32)R(4)+(u32)R(2)));}
L9:{W(3,X32(L32(c,(u32)R(7)+(u32)(16))));}
L10:{W(4,R(7)+R(0));}
L11:{W(8,X32(L32(c,(u32)R(4)+(u32)(12))));}
L12:{muls(c,(u32)R(3),(u32)R(6));W(3,c->lo);}
L13:{divu(c,(u32)R(5),(u32)R(3));}
L14:{W(5,c->lo);}
L15:{W(2,c->hi);}
L16:{muls(c,(u32)R(2),(u32)R(8));W(2,c->lo);}
L17:{muls(c,(u32)R(5),(u32)R(8));W(5,c->lo);}
L18:{divu(c,(u32)R(2),(u32)R(3));}
L19:{W(2,c->lo);}
L20:{W(2,X32((u32)R(5)+(u32)R(2)));return 0;}
L21:{W(2,X32((u32)R(5)+(u32)R(2)));}
return fn_003C1650(c);
}
EXPORT int fn_003C1650(Ctx*c){c->cur=0x3c1650u;fcnt[(0x3c1650u-0x100000u)>>2]++;
L0:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(3,X32(0x520000u));}
L2:{W(4,X32((u32)R(0)+(u32)(24)));}
L3:{W(3,X32((u32)R(3)+(u32)(-3296)));}
L4:{W(2,R(6)&15ull);}
L5:{muls(c,(u32)R(2),(u32)R(4));W(2,c->lo);}
L6:{W(6,X32((u32)R(6)>>4));}
L7:{W(6,R(6)&31ull);}
L8:{W(3,X32((u32)R(3)+(u32)R(2)));}
L9:{W(2,X32(L32(c,(u32)R(3)+(u32)(16))));}
L10:{muls(c,(u32)R(2),(u32)R(6));W(2,c->lo);}
L11:{muls(c,(u32)R(5),(u32)R(2));W(2,c->lo);return 0;}
L12:{muls(c,(u32)R(5),(u32)R(2));W(2,c->lo);}
L13:{;}
return fn_003C1688(c);
}
EXPORT int fn_003C1688(Ctx*c){c->cur=0x3c1688u;fcnt[(0x3c1688u-0x100000u)>>2]++;
L0:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(3,X32(0x520000u));}
L2:{W(4,X32((u32)R(0)+(u32)(24)));}
L3:{W(3,X32((u32)R(3)+(u32)(-3296)));}
L4:{W(2,R(6)&15ull);}
L5:{muls(c,(u32)R(2),(u32)R(4));W(2,c->lo);}
L6:{W(6,X32((u32)R(6)>>4));}
L7:{W(6,R(6)&31ull);}
L8:{W(3,X32((u32)R(3)+(u32)R(2)));}
L9:{W(2,X32(L32(c,(u32)R(3)+(u32)(16))));}
L10:{muls(c,(u32)R(2),(u32)R(6));W(2,c->lo);}
L11:{divu(c,(u32)R(5),(u32)R(2));}
L12:{W(2,c->lo);}
L13:{;return 0;}
L14:{;}
L15:{;}
return fn_003C16C8(c);
}
EXPORT int fn_003C16C8(Ctx*c){c->cur=0x3c16c8u;fcnt[(0x3c16c8u-0x100000u)>>2]++;
L0:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(7,X32((u32)R(0)+(u32)(24)));}
L2:{W(2,X32(0x520000u));}
L3:{W(3,X32(0x10000u));}
L4:{W(4,R(6)&15ull);}
L5:{W(8,X32((u32)R(6)>>4));}
L6:{muls(c,(u32)R(4),(u32)R(7));W(4,c->lo);}
L7:{W(2,X32((u32)R(2)+(u32)(-3296)));}
L8:{W(3,R(3)|65535ull);}
L9:{W(6,X32((u32)R(6)>>9));}
L10:{W(6,R(6)&R(3));}
L11:{W(8,R(8)&31ull);}
L12:{W(9,X32((u32)R(0)+(u32)(1000)));}
L13:{W(7,X32((u32)R(2)+(u32)R(4)));}
L14:{W(3,X32(L32(c,(u32)R(7)+(u32)(16))));}
L15:{W(2,R(7)+R(0));}
L16:{W(4,X32(L32(c,(u32)R(2)+(u32)(12))));}
L17:{muls(c,(u32)R(3),(u32)R(8));W(3,c->lo);}
L18:{divu(c,(u32)R(5),(u32)R(3));}
L19:{W(5,c->lo);}
L20:{W(2,c->hi);}
L21:{muls(c,(u32)R(2),(u32)R(4));W(2,c->lo);}
L22:{muls(c,(u32)R(5),(u32)R(4));W(5,c->lo);}
L23:{divu(c,(u32)R(2),(u32)R(3));}
L24:{W(2,c->lo);}
L25:{W(5,X32((u32)R(5)+(u32)R(2)));}
L26:{divu(c,(u32)R(5),(u32)R(6));}
L27:{W(5,c->lo);}
L28:{W(2,c->hi);}
L29:{muls(c,(u32)R(2),(u32)R(9));W(2,c->lo);}
L30:{muls(c,(u32)R(5),(u32)R(9));W(5,c->lo);}
L31:{divu(c,(u32)R(2),(u32)R(6));}
L32:{W(2,c->lo);}
L33:{W(2,X32((u32)R(5)+(u32)R(2)));return 0;}
L34:{W(2,X32((u32)R(5)+(u32)R(2)));}
L35:{;}
return fn_003C1758(c);
}
