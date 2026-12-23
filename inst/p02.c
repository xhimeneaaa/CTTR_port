#include "rt.h"
EXPORT int fn_0012B6C0(Ctx*c){c->cur=0x12b6c0u;fcnt[(0x12b6c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{c->f[20]=c->f[12];}
L6:{if(++c->n>c->lim)return 1;W(31,0x12b6e0u);W(4,X32((u32)R(0)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b6e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(12)));}
L8:{c->f[12]=c->f[20];}
L9:{W(4,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12b6f0u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00100B10(c);if(e||(u32)R(31)!=0x12b6f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,X32((u32)R(0)+(u32)(1)));}
L12:{W(4,R(16)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x12b6fcu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12b6fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(16),16);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{c->f[20]=L32(c,(u32)R(29)+(u32)(32));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_0012B710(c);
RES:switch((u32)R(31)){case 0x12b6e0u:goto L8;case 0x12b6f0u:goto L12;case 0x12b6fcu:goto L15;case 0x12b710u:return fn_0012B710(c);}return 9;}
EXPORT int fn_0012B710(Ctx*c){c->cur=0x12b710u;fcnt[(0x12b710u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{S32(c,(u32)R(29)+(u32)(48),c->f[20]);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{c->f[20]=c->f[12];}
L8:{if(++c->n>c->lim)return 1;W(31,0x12b738u);W(4,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b738u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32((u32)R(0)+(u32)(16)));}
L10:{c->f[12]=c->f[20];}
L11:{W(5,R(16)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12b748u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00100EF8(c);if(e||(u32)R(31)!=0x12b748u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(2)+R(0));}
L14:{W(4,R(17)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x12b754u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12b754u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(2)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{c->f[20]=L32(c,(u32)R(29)+(u32)(48));}
L21:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(64)));}
L23:{;}
return fn_0012B770(c);
RES:switch((u32)R(31)){case 0x12b738u:goto L10;case 0x12b748u:goto L14;case 0x12b754u:goto L17;case 0x12b76cu:goto L23;}return 9;}
EXPORT int fn_0012B770(Ctx*c){c->cur=0x12b770u;fcnt[(0x12b770u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x12b788u);W(4,X32((u32)R(0)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b788u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,X32((u32)R(0)+(u32)(20)));}
L6:{W(4,R(2)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12b794u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00105140(c);if(e||(u32)R(31)!=0x12b794u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,R(0)+R(0));}
L9:{W(4,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12b7a0u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12b7a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(2)+R(0));}
L12:{LQ(c,(u32)R(29)+(u32)(16),16);}
L13:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_0012B7B0(c);
RES:switch((u32)R(31)){case 0x12b788u:goto L6;case 0x12b794u:goto L9;case 0x12b7a0u:goto L12;case 0x12b7b0u:return fn_0012B7B0(c);}return 9;}
EXPORT int fn_0012B7B0(Ctx*c){c->cur=0x12b7b0u;fcnt[(0x12b7b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x12b7c8u);W(4,X32((u32)R(0)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b7c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,X32((u32)R(0)+(u32)(20)));}
L6:{W(4,R(2)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12b7d4u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00105140(c);if(e||(u32)R(31)!=0x12b7d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,X32((u32)R(0)+(u32)(1)));}
L9:{W(4,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12b7e0u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12b7e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(2)+R(0));}
L12:{LQ(c,(u32)R(29)+(u32)(16),16);}
L13:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_0012B7F0(c);
RES:switch((u32)R(31)){case 0x12b7c8u:goto L6;case 0x12b7d4u:goto L9;case 0x12b7e0u:goto L12;case 0x12b7f0u:return fn_0012B7F0(c);}return 9;}
EXPORT int fn_0012B7F0(Ctx*c){c->cur=0x12b7f0u;fcnt[(0x12b7f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x12b808u);W(4,X32((u32)R(0)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b808u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,X32((u32)R(0)+(u32)(20)));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12b810u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00101AE0(c);if(e||(u32)R(31)!=0x12b810u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12b81cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12b81cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(2)+R(0));}
L11:{LQ(c,(u32)R(29)+(u32)(16),16);}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(32)));}
L15:{;}
return fn_0012B830(c);
RES:switch((u32)R(31)){case 0x12b808u:goto L6;case 0x12b810u:goto L8;case 0x12b81cu:goto L11;case 0x12b82cu:goto L15;}return 9;}
EXPORT int fn_0012B830(Ctx*c){c->cur=0x12b830u;fcnt[(0x12b830u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x12b848u);W(4,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b848u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,X32((u32)R(0)+(u32)(4)));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12b850u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00101648(c);if(e||(u32)R(31)!=0x12b850u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12b85cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12b85cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(2)+R(0));}
L11:{LQ(c,(u32)R(29)+(u32)(16),16);}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(32)));}
L15:{;}
return fn_0012B870(c);
RES:switch((u32)R(31)){case 0x12b848u:goto L6;case 0x12b850u:goto L8;case 0x12b85cu:goto L11;case 0x12b86cu:goto L15;}return 9;}
EXPORT int fn_0012B870(Ctx*c){c->cur=0x12b870u;fcnt[(0x12b870u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),19);}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{W(19,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),17);}
L5:{W(16,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),18);}
L7:{W(17,R(7)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(18,R(5)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12b8a0u);W(4,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b8a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(0)+(u32)(16)));}
L12:{W(6,R(16)+R(0));}
L13:{W(7,R(17)+R(0));}
L14:{W(5,R(18)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x12b8b4u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00102448(c);if(e||(u32)R(31)!=0x12b8b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(2)+R(0));}
L17:{W(4,R(19)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x12b8c0u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12b8c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(2)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(64),16);}
L21:{LQ(c,(u32)R(29)+(u32)(48),17);}
L22:{LQ(c,(u32)R(29)+(u32)(32),18);}
L23:{LQ(c,(u32)R(29)+(u32)(16),19);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(80)));}
L27:{;}
return fn_0012B8E0(c);
RES:switch((u32)R(31)){case 0x12b8a0u:goto L12;case 0x12b8b4u:goto L17;case 0x12b8c0u:goto L20;case 0x12b8dcu:goto L27;}return 9;}
EXPORT int fn_0012B8E0(Ctx*c){c->cur=0x12b8e0u;fcnt[(0x12b8e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12b900u);W(4,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b900u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(8)));}
L8:{W(5,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12b90cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00102580(c);if(e||(u32)R(31)!=0x12b90cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(2)+R(0));}
L11:{W(4,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12b918u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12b918u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(2)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{LQ(c,(u32)R(29)+(u32)(16),17);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(48)));}
L19:{;}
return fn_0012B930(c);
RES:switch((u32)R(31)){case 0x12b900u:goto L8;case 0x12b90cu:goto L11;case 0x12b918u:goto L14;case 0x12b92cu:goto L19;}return 9;}
EXPORT int fn_0012B930(Ctx*c){c->cur=0x12b930u;fcnt[(0x12b930u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x12b948u);W(4,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b948u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,X32((u32)R(0)+(u32)(4)));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12b950u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00102688(c);if(e||(u32)R(31)!=0x12b950u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12b95cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12b95cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,R(2)+R(0));}
L11:{LQ(c,(u32)R(29)+(u32)(16),16);}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(32)));}
L15:{;}
return fn_0012B970(c);
RES:switch((u32)R(31)){case 0x12b948u:goto L6;case 0x12b950u:goto L8;case 0x12b95cu:goto L11;case 0x12b96cu:goto L15;}return 9;}
EXPORT int fn_0012B970(Ctx*c){c->cur=0x12b970u;fcnt[(0x12b970u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12b990u);W(4,X32((u32)R(0)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b990u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(12)));}
L8:{W(5,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12b99cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00102798(c);if(e||(u32)R(31)!=0x12b99cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(2)+R(0));}
L11:{W(4,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12b9a8u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12b9a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(2)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{LQ(c,(u32)R(29)+(u32)(16),17);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(48)));}
L19:{;}
return fn_0012B9C0(c);
RES:switch((u32)R(31)){case 0x12b990u:goto L8;case 0x12b99cu:goto L11;case 0x12b9a8u:goto L14;case 0x12b9bcu:goto L19;}return 9;}
EXPORT int fn_0012B9C0(Ctx*c){c->cur=0x12b9c0u;fcnt[(0x12b9c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),18);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(16,R(6)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x12b9e8u);W(4,X32((u32)R(0)+(u32)(40))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12b9e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32((u32)R(0)+(u32)(40)));}
L10:{W(6,R(16)+R(0));}
L11:{W(5,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12b9f8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00102A40(c);if(e||(u32)R(31)!=0x12b9f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(2)+R(0));}
L14:{W(4,R(18)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x12ba04u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12ba04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(2)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(48),16);}
L18:{LQ(c,(u32)R(29)+(u32)(32),17);}
L19:{LQ(c,(u32)R(29)+(u32)(16),18);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(64)));}
L23:{;}
return fn_0012BA20(c);
RES:switch((u32)R(31)){case 0x12b9e8u:goto L10;case 0x12b9f8u:goto L14;case 0x12ba04u:goto L17;case 0x12ba1cu:goto L23;}return 9;}
EXPORT int fn_0012BA20(Ctx*c){c->cur=0x12ba20u;fcnt[(0x12ba20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12ba40u);W(4,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12ba40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(8)));}
L8:{W(6,R(17)+R(0));}
L9:{W(5,R(16)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12ba50u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00102D38(c);if(e||(u32)R(31)!=0x12ba50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(5,R(2)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x12ba5cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12ba5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,X32(L32(c,(u32)R(16)+(u32)(52))));}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(2,R(2)|2ull);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{S32(c,(u32)R(16)+(u32)(52),R(2));}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(48)));}
L23:{;}
return fn_0012BA80(c);
RES:switch((u32)R(31)){case 0x12ba40u:goto L8;case 0x12ba50u:goto L12;case 0x12ba5cu:goto L15;case 0x12ba7cu:goto L23;}return 9;}
EXPORT int fn_0012BA80(Ctx*c){c->cur=0x12ba80u;fcnt[(0x12ba80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),18);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(16,R(6)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x12baa8u);W(4,X32((u32)R(0)+(u32)(40))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12baa8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32((u32)R(0)+(u32)(40)));}
L10:{W(6,R(16)+R(0));}
L11:{W(5,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12bab8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00103330(c);if(e||(u32)R(31)!=0x12bab8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(2)+R(0));}
L14:{W(4,R(18)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x12bac4u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12bac4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(2)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(48),16);}
L18:{LQ(c,(u32)R(29)+(u32)(32),17);}
L19:{LQ(c,(u32)R(29)+(u32)(16),18);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(64)));}
L23:{;}
return fn_0012BAE0(c);
RES:switch((u32)R(31)){case 0x12baa8u:goto L10;case 0x12bab8u:goto L14;case 0x12bac4u:goto L17;case 0x12badcu:goto L23;}return 9;}
EXPORT int fn_0012BAE0(Ctx*c){c->cur=0x12bae0u;fcnt[(0x12bae0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(52))));}
L1:{W(2,R(2)|2ull);}
L2:{S32(c,(u32)R(4)+(u32)(52),R(2));return 0;}
L3:{S32(c,(u32)R(4)+(u32)(52),R(2));}
return fn_0012BAF0(c);
}
EXPORT int fn_0012BAF0(Ctx*c){c->cur=0x12baf0u;fcnt[(0x12baf0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12bb10u);W(4,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12bb10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(8)));}
L8:{W(5,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12bb1cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00103860(c);if(e||(u32)R(31)!=0x12bb1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(2)+R(0));}
L11:{W(4,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12bb28u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12bb28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(2)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{LQ(c,(u32)R(29)+(u32)(16),17);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(48)));}
L19:{;}
return fn_0012BB40(c);
RES:switch((u32)R(31)){case 0x12bb10u:goto L8;case 0x12bb1cu:goto L11;case 0x12bb28u:goto L14;case 0x12bb3cu:goto L19;}return 9;}
EXPORT int fn_0012BB40(Ctx*c){c->cur=0x12bb40u;fcnt[(0x12bb40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),18);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(16,R(6)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x12bb68u);W(4,X32((u32)R(0)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12bb68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32((u32)R(0)+(u32)(12)));}
L10:{W(6,R(16)+R(0));}
L11:{W(5,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12bb78u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00103BC8(c);if(e||(u32)R(31)!=0x12bb78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(2)+R(0));}
L14:{W(4,R(18)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x12bb84u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12bb84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(2)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(48),16);}
L18:{LQ(c,(u32)R(29)+(u32)(32),17);}
L19:{LQ(c,(u32)R(29)+(u32)(16),18);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(64)));}
L23:{;}
return fn_0012BBA0(c);
RES:switch((u32)R(31)){case 0x12bb68u:goto L10;case 0x12bb78u:goto L14;case 0x12bb84u:goto L17;case 0x12bb9cu:goto L23;}return 9;}
EXPORT int fn_0012BBA0(Ctx*c){c->cur=0x12bba0u;fcnt[(0x12bba0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12bbc0u);W(4,X32((u32)R(0)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12bbc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(12)));}
L8:{W(5,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12bbccu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00103F28(c);if(e||(u32)R(31)!=0x12bbccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(2)+R(0));}
L11:{W(4,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12bbd8u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12bbd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(2)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{LQ(c,(u32)R(29)+(u32)(16),17);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(48)));}
L19:{;}
return fn_0012BBF0(c);
RES:switch((u32)R(31)){case 0x12bbc0u:goto L8;case 0x12bbccu:goto L11;case 0x12bbd8u:goto L14;case 0x12bbecu:goto L19;}return 9;}
EXPORT int fn_0012BBF0(Ctx*c){c->cur=0x12bbf0u;fcnt[(0x12bbf0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12bc10u);W(4,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12bc10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(8)));}
L8:{W(5,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12bc1cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00104518(c);if(e||(u32)R(31)!=0x12bc1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(2)+R(0));}
L11:{W(4,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12bc28u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12bc28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(2)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{LQ(c,(u32)R(29)+(u32)(16),17);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(48)));}
L19:{;}
return fn_0012BC40(c);
RES:switch((u32)R(31)){case 0x12bc10u:goto L8;case 0x12bc1cu:goto L11;case 0x12bc28u:goto L14;case 0x12bc3cu:goto L19;}return 9;}
EXPORT int fn_0012BC40(Ctx*c){c->cur=0x12bc40u;fcnt[(0x12bc40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(5)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12bc60u);W(4,X32((u32)R(0)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12bc60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(0)+(u32)(8)));}
L8:{W(5,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12bc6cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_001047A0(c);if(e||(u32)R(31)!=0x12bc6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(2)+R(0));}
L11:{W(4,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12bc78u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12bc78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(2)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{LQ(c,(u32)R(29)+(u32)(16),17);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(48)));}
L19:{;}
return fn_0012BC90(c);
RES:switch((u32)R(31)){case 0x12bc60u:goto L8;case 0x12bc6cu:goto L11;case 0x12bc78u:goto L14;case 0x12bc8cu:goto L19;}return 9;}
EXPORT int fn_0012BC90(Ctx*c){c->cur=0x12bc90u;fcnt[(0x12bc90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),19);}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{W(19,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),17);}
L5:{W(16,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),18);}
L7:{W(17,R(7)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(18,R(5)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12bcc0u);W(4,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12bcc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(0)+(u32)(16)));}
L12:{W(6,R(16)+R(0));}
L13:{W(7,R(17)+R(0));}
L14:{W(5,R(18)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x12bcd4u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00104AC8(c);if(e||(u32)R(31)!=0x12bcd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(2)+R(0));}
L17:{W(4,R(19)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x12bce0u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12bce0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(2)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(64),16);}
L21:{LQ(c,(u32)R(29)+(u32)(48),17);}
L22:{LQ(c,(u32)R(29)+(u32)(32),18);}
L23:{LQ(c,(u32)R(29)+(u32)(16),19);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(80)));}
L27:{;}
return fn_0012BD00(c);
RES:switch((u32)R(31)){case 0x12bcc0u:goto L12;case 0x12bcd4u:goto L17;case 0x12bce0u:goto L20;case 0x12bcfcu:goto L27;}return 9;}
EXPORT int fn_0012BD00(Ctx*c){c->cur=0x12bd00u;fcnt[(0x12bd00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),18);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(16,R(6)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x12bd28u);W(4,X32((u32)R(0)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12bd28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32((u32)R(0)+(u32)(12)));}
L10:{W(6,R(16)+R(0));}
L11:{W(5,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12bd38u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00104CE0(c);if(e||(u32)R(31)!=0x12bd38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(2)+R(0));}
L14:{W(4,R(18)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x12bd44u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12bd44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(2)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(48),16);}
L18:{LQ(c,(u32)R(29)+(u32)(32),17);}
L19:{LQ(c,(u32)R(29)+(u32)(16),18);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(64)));}
L23:{;}
return fn_0012BD60(c);
RES:switch((u32)R(31)){case 0x12bd28u:goto L10;case 0x12bd38u:goto L14;case 0x12bd44u:goto L17;case 0x12bd5cu:goto L23;}return 9;}
EXPORT int fn_0012BD60(Ctx*c){c->cur=0x12bd60u;fcnt[(0x12bd60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(3,X32(0x510000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(5,X32(L32(c,(u32)R(3)+(u32)(-5080))));}
L4:{W(17,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(32),16);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(2,X32(L32(c,(u32)R(5)+(u32)(4))));}
L8:{W(4,X32((u32)R(0)+(u32)(12)));}
L9:{W(2,X32((u32)R(2)+(u32)(-4)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12bd90u);S32(c,(u32)R(5)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12bd90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L12:{W(3,X32(0x510000u));}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x12bda0u);W(5,X32(L32(c,(u32)R(3)+(u32)(-5076)))); {u32 s=(u32)R(29);int e=fn_00105EA8(c);if(e||(u32)R(31)!=0x12bda0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,X32(L32(c,(u32)R(3)+(u32)(-5076))));}
L16:{W(16,R(2)+R(0));}
L17:{W(4,R(17)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x12bdb0u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12bdb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(16)+R(0));}
L20:{W(2,X32(0x510000u));}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{S32(c,(u32)R(2)+(u32)(-5072),R(16));}
L23:{LQ(c,(u32)R(29)+(u32)(32),16);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(48)));}
L27:{;}
return fn_0012BDD0(c);
RES:switch((u32)R(31)){case 0x12bd90u:goto L12;case 0x12bda0u:goto L16;case 0x12bdb0u:goto L20;case 0x12bdccu:goto L27;}return 9;}
EXPORT int fn_0012BDD0(Ctx*c){c->cur=0x12bdd0u;fcnt[(0x12bdd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(3,X32(0x510000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(5,X32(L32(c,(u32)R(3)+(u32)(-5080))));}
L4:{W(17,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(32),16);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(2,X32(L32(c,(u32)R(5)+(u32)(4))));}
L8:{W(4,X32((u32)R(0)+(u32)(12)));}
L9:{W(2,X32((u32)R(2)+(u32)(-4)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12be00u);S32(c,(u32)R(5)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12be00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L12:{W(3,X32(0x510000u));}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x12be10u);W(5,X32(L32(c,(u32)R(3)+(u32)(-5076)))); {u32 s=(u32)R(29);int e=fn_001060D8(c);if(e||(u32)R(31)!=0x12be10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,X32(L32(c,(u32)R(3)+(u32)(-5076))));}
L16:{W(16,R(2)+R(0));}
L17:{W(4,R(17)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x12be20u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12be20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(16)+R(0));}
L20:{W(2,X32(0x510000u));}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{S32(c,(u32)R(2)+(u32)(-5072),R(16));}
L23:{LQ(c,(u32)R(29)+(u32)(32),16);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(48)));}
L27:{;}
return fn_0012BE40(c);
RES:switch((u32)R(31)){case 0x12be00u:goto L12;case 0x12be10u:goto L16;case 0x12be20u:goto L20;case 0x12be3cu:goto L27;}return 9;}
EXPORT int fn_0012BE40(Ctx*c){c->cur=0x12be40u;fcnt[(0x12be40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{W(17,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),16);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x12be5cu);W(4,X32((u32)R(0)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12be5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,X32((u32)R(0)+(u32)(12)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12be64u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00106000(c);if(e||(u32)R(31)!=0x12be64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(2)+R(0));}
L9:{W(16,R(2)+R(0));}
L10:{W(4,R(17)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x12be74u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0012BF10(c);if(e||(u32)R(31)!=0x12be74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,R(16)+R(0));}
L13:{W(2,X32(0x510000u));}
L14:{LQ(c,(u32)R(29)+(u32)(16),17);}
L15:{S32(c,(u32)R(2)+(u32)(-5072),R(16));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_0012BE90(c);
RES:switch((u32)R(31)){case 0x12be5cu:goto L7;case 0x12be64u:goto L9;case 0x12be74u:goto L13;case 0x12be90u:return fn_0012BE90(c);}return 9;}
EXPORT int fn_0012BE90(Ctx*c){c->cur=0x12be90u;fcnt[(0x12be90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,X32((u32)R(16)+(u32)(28)));}
L6:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L23;}goto L8;}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(6,X32(L32(c,(u32)R(16)+(u32)(44))));}
L9:{W(18,X32((u32)R(5)<<2));}
L10:{W(5,R(18)+R(0));}
L11:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L12:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L13:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L14:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x12bed0u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12bed0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32((u32)R(6)+(u32)R(4)));}
L16:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(28),R(2)); if(b){goto L24;}goto L18;}
L17:{S32(c,(u32)R(16)+(u32)(28),R(2));}
L18:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L19:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L20:{W(2,X32((u32)R(2)+(u32)R(18)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(8),R(2)); if(b){goto L26;}goto L23;}
L22:{S32(c,(u32)R(17)+(u32)(8),R(2));}
L23:{S32(c,(u32)R(16)+(u32)(28),R(0));}
L24:{S32(c,(u32)R(17)+(u32)(8),R(0));}
L25:{S32(c,(u32)R(17)+(u32)(4),R(0));}
L26:{LQ(c,(u32)R(29)+(u32)(48),16);}
L27:{LQ(c,(u32)R(29)+(u32)(32),17);}
L28:{LQ(c,(u32)R(29)+(u32)(16),18);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_0012BF10(c);
RES:switch((u32)R(31)){case 0x12beb0u:goto L8;case 0x12bed0u:goto L16;case 0x12bed8u:goto L18;case 0x12beecu:goto L23;case 0x12bf10u:return fn_0012BF10(c);}return 9;}
EXPORT int fn_0012BF10(Ctx*c){c->cur=0x12bf10u;fcnt[(0x12bf10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,X32(0x510000u));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(4,X32(L32(c,(u32)R(16)+(u32)(-5072))));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x510000u)); if(b){goto L11;}goto L7;}
L6:{W(2,X32(0x510000u));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12bf34u);; {u32 s=(u32)R(29);int e=fn_0012C250(c);if(e||(u32)R(31)!=0x12bf34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(-5072),R(0)); if(b){goto L22;}goto L11;}
L10:{S32(c,(u32)R(16)+(u32)(-5072),R(0));}
L11:{W(4,X32(L32(c,(u32)R(2)+(u32)(-5080))));}
L12:{W(3,X32(L32(c,(u32)R(4)+(u32)(4))));}
L13:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L14:{W(2,R(3)<R(2));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)+(u32)(4))); if(b){goto L20;}goto L17;}
L16:{W(2,X32((u32)R(3)+(u32)(4)));}
L17:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(4),R(2)); if(b){goto L20;}goto L19;}
L18:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L19:{S32(c,(u32)R(3)+(u32)(0),R(5));}
L20:{W(2,X32(0x510000u));}
L21:{S32(c,(u32)R(2)+(u32)(-5076),R(5));}
L22:{LQ(c,(u32)R(29)+(u32)(16),16);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(32)));}
L26:{W(29,X32((u32)R(29)+(u32)(32)));}
L27:{;}
return fn_0012BF80(c);
RES:switch((u32)R(31)){case 0x12bf2cu:goto L7;case 0x12bf34u:goto L9;case 0x12bf3cu:goto L11;case 0x12bf54u:goto L17;case 0x12bf5cu:goto L19;case 0x12bf78u:goto L26;}return 9;}
EXPORT int fn_0012BF80(Ctx*c){c->cur=0x12bf80u;fcnt[(0x12bf80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x12bf90u);W(5,X32((u32)R(0)+(u32)(56))); {u32 s=(u32)R(29);int e=fn_003A3A10(c);if(e||(u32)R(31)!=0x12bf90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(5,X32((u32)R(0)+(u32)(56)));}
L4:{if(++c->n>c->lim)return 1;W(31,0x12bf98u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_001280B0(c);if(e||(u32)R(31)!=0x12bf98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
L10:{;}
L11:{;}
return fn_0012BFB0(c);
RES:switch((u32)R(31)){case 0x12bf90u:goto L4;case 0x12bf98u:goto L6;case 0x12bfa4u:goto L9;}return 9;}
EXPORT int fn_0012BFB0(Ctx*c){c->cur=0x12bfb0u;fcnt[(0x12bfb0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-20656))));}
L4:{W(16,X32((u32)R(3)+(u32)(-20656)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(5,X32(0x540000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12bfdcu);W(5,X32((u32)R(5)+(u32)(1104))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x12bfdcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(1104)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_0012BFF0(c);
RES:switch((u32)R(31)){case 0x12bfccu:goto L7;case 0x12bfdcu:goto L11;case 0x12bff0u:return fn_0012BFF0(c);}return 9;}
EXPORT int fn_0012BFF0(Ctx*c){c->cur=0x12bff0u;fcnt[(0x12bff0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x12c004u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00128758(c);if(e||(u32)R(31)!=0x12c004u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_0012C010(c);
RES:switch((u32)R(31)){case 0x12c004u:goto L5;case 0x12c010u:return fn_0012C010(c);}return 9;}
EXPORT int fn_0012C010(Ctx*c){c->cur=0x12c010u;fcnt[(0x12c010u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x12c024u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00128758(c);if(e||(u32)R(31)!=0x12c024u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_0012C030(c);
RES:switch((u32)R(31)){case 0x12c024u:goto L5;case 0x12c030u:return fn_0012C030(c);}return 9;}
EXPORT int fn_0012C030(Ctx*c){c->cur=0x12c030u;fcnt[(0x12c030u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(28408))));}
L4:{W(16,X32((u32)R(3)+(u32)(28408)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12c054u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x12c054u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(1208)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x12c06cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x12c06cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_0012C080(c);
RES:switch((u32)R(31)){case 0x12c04cu:goto L7;case 0x12c054u:goto L9;case 0x12c06cu:goto L15;case 0x12c080u:return fn_0012C080(c);}return 9;}
EXPORT int fn_0012C080(Ctx*c){c->cur=0x12c080u;fcnt[(0x12c080u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x12c09cu);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x12c09cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{W(3,X32(0x540000u));}
L8:{S32(c,(u32)R(16)+(u32)(4),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(1144)));}
L10:{W(2,R(16)+R(0));}
L11:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L12:{LQ(c,(u32)R(29)+(u32)(32),16);}
L13:{LQ(c,(u32)R(29)+(u32)(16),17);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(48)));}
L17:{;}
return fn_0012C0C8(c);
RES:switch((u32)R(31)){case 0x12c09cu:goto L7;case 0x12c0c4u:goto L17;}return 9;}
EXPORT int fn_0012C0C8(Ctx*c){c->cur=0x12c0c8u;fcnt[(0x12c0c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(1144)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L8:{W(6,X32(L32(c,(u32)R(16)+(u32)(4))));}
L9:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L17;}goto L11;}
L10:{W(17,R(5)+R(0));}
L11:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L12:{W(5,X32((u32)R(0)+(u32)(3)));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12c10cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c10cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(6)+(u32)R(4)));}
L17:{W(6,X32(L32(c,(u32)R(16)+(u32)(8))));}
L18:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(3))); if(b){goto L25;}goto L20;}
L19:{W(5,X32((u32)R(0)+(u32)(3)));}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12c12cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c12cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(6)+(u32)R(4)));}
L25:{W(4,R(16)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x12c138u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x12c138u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(5,R(17)+R(0));}
L28:{LQ(c,(u32)R(29)+(u32)(32),16);}
L29:{LQ(c,(u32)R(29)+(u32)(16),17);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(48)));}
L33:{;}
return fn_0012C150(c);
RES:switch((u32)R(31)){case 0x12c0f4u:goto L11;case 0x12c10cu:goto L17;case 0x12c118u:goto L20;case 0x12c12cu:goto L25;case 0x12c138u:goto L28;case 0x12c14cu:goto L33;}return 9;}
EXPORT int fn_0012C150(Ctx*c){c->cur=0x12c150u;fcnt[(0x12c150u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{W(16,X32((u32)R(4)+(u32)(4)));}
L4:{SQ(c,(u32)R(29)+(u32)(48),18);}
L5:{W(17,X32((u32)R(0)+(u32)(1)));}
L6:{SQ(c,(u32)R(29)+(u32)(32),19);}
L7:{W(18,R(7)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(16),20);}
L9:{W(19,R(6)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{W(20,R(5)+R(0));}
L12:{W(8,X32(L32(c,(u32)R(16)+(u32)(0))));}
L13:{;}
L14:{W(5,R(20)+R(0));}
L15:{W(6,R(19)+R(0));}
L16:{W(7,R(18)+R(0));}
L17:{W(16,X32((u32)R(16)+(u32)(4)));}
L18:{int b=R(8)==R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)+(u32)(-1))); if(b){goto L25;}goto L20;}
L19:{W(17,X32((u32)R(17)+(u32)(-1)));}
L20:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L21:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L23:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12c1b4u);W(4,X32((u32)R(8)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c1b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(8)+(u32)R(4)));}
L25:{int b=(s64)R(17)>=0;if(++c->n>c->lim)return 1;if(b){W(8,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L14;}goto L27;}
L26:{W(8,X32(L32(c,(u32)R(16)+(u32)(0))));}
L27:{LQ(c,(u32)R(29)+(u32)(80),16);}
L28:{LQ(c,(u32)R(29)+(u32)(64),17);}
L29:{LQ(c,(u32)R(29)+(u32)(48),18);}
L30:{LQ(c,(u32)R(29)+(u32)(32),19);}
L31:{LQ(c,(u32)R(29)+(u32)(16),20);}
L32:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L33:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L34:{W(29,X32((u32)R(29)+(u32)(96)));}
L35:{;}
return fn_0012C1E0(c);
RES:switch((u32)R(31)){case 0x12c1a0u:goto L20;case 0x12c1b4u:goto L25;case 0x12c1bcu:goto L27;case 0x12c1dcu:goto L35;}return 9;}
EXPORT int fn_0012C1E0(Ctx*c){c->cur=0x12c1e0u;fcnt[(0x12c1e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,X32((u32)R(4)+(u32)(4)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,X32((u32)R(0)+(u32)(1)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(18,R(5)+R(0));}
L8:{W(6,X32(L32(c,(u32)R(16)+(u32)(0))));}
L9:{;}
L10:{W(5,R(18)+R(0));}
L11:{W(16,X32((u32)R(16)+(u32)(4)));}
L12:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)+(u32)(-1))); if(b){goto L19;}goto L14;}
L13:{W(17,X32((u32)R(17)+(u32)(-1)));}
L14:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L15:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(48)));}
L16:{W(3,X32(L32(c,(u32)R(2)+(u32)(52))));}
L17:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12c22cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c22cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32((u32)R(6)+(u32)R(4)));}
L19:{int b=(s64)R(17)>=0;if(++c->n>c->lim)return 1;if(b){W(6,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L10;}goto L21;}
L20:{W(6,X32(L32(c,(u32)R(16)+(u32)(0))));}
L21:{LQ(c,(u32)R(29)+(u32)(48),16);}
L22:{LQ(c,(u32)R(29)+(u32)(32),17);}
L23:{LQ(c,(u32)R(29)+(u32)(16),18);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(64)));}
L27:{;}
return fn_0012C250(c);
RES:switch((u32)R(31)){case 0x12c218u:goto L14;case 0x12c22cu:goto L19;case 0x12c234u:goto L21;case 0x12c24cu:goto L27;}return 9;}
EXPORT int fn_0012C250(Ctx*c){c->cur=0x12c250u;fcnt[(0x12c250u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(8),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(8),R(5));}
return fn_0012C258(c);
}
EXPORT int fn_0012C258(Ctx*c){c->cur=0x12c258u;fcnt[(0x12c258u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(5,X32((u32)R(5)<<2));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(4,X32((u32)R(4)+(u32)R(5)));}
L4:{W(5,X32(L32(c,(u32)R(4)+(u32)(4))));}
L5:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L6:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L7:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L8:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x12c280u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c280u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32((u32)R(5)+(u32)R(4)));}
L10:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L11:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
return fn_0012C290(c);
RES:switch((u32)R(31)){case 0x12c280u:goto L10;case 0x12c28cu:goto L13;}return 9;}
EXPORT int fn_0012C290(Ctx*c){c->cur=0x12c290u;fcnt[(0x12c290u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(5,X32((u32)R(5)<<2));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(4,X32((u32)R(4)+(u32)R(5)));}
L4:{W(5,X32(L32(c,(u32)R(4)+(u32)(4))));}
L5:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L6:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L7:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L8:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12c2b8u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c2b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32((u32)R(5)+(u32)R(4)));}
L10:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L11:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
return fn_0012C2C8(c);
RES:switch((u32)R(31)){case 0x12c2b8u:goto L10;case 0x12c2c4u:goto L13;}return 9;}
EXPORT int fn_0012C2C8(Ctx*c){c->cur=0x12c2c8u;fcnt[(0x12c2c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-20736))));}
L4:{W(16,X32((u32)R(3)+(u32)(-20736)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(5,X32(0x540000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12c2f4u);W(5,X32((u32)R(5)+(u32)(1312))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x12c2f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(1312)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_0012C308(c);
RES:switch((u32)R(31)){case 0x12c2e4u:goto L7;case 0x12c2f4u:goto L11;case 0x12c308u:return fn_0012C308(c);}return 9;}
EXPORT int fn_0012C308(Ctx*c){c->cur=0x12c308u;fcnt[(0x12c308u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_0012C310(c);
}
EXPORT int fn_0012C310(Ctx*c){c->cur=0x12c310u;fcnt[(0x12c310u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_0012C318(c);
}
EXPORT int fn_0012C318(Ctx*c){c->cur=0x12c318u;fcnt[(0x12c318u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_0012C320(c);
}
EXPORT int fn_0012C320(Ctx*c){c->cur=0x12c320u;fcnt[(0x12c320u-0x100000u)>>2]++;
L0:{W(3,X32(0x540000u));}
L1:{W(2,R(4)+R(0));}
L2:{W(3,X32((u32)R(3)+(u32)(1248)));}
L3:{S32(c,(u32)R(4)+(u32)(0),R(3));return 0;}
L4:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L5:{;}
return fn_0012C338(c);
}
EXPORT int fn_0012C338(Ctx*c){c->cur=0x12c338u;fcnt[(0x12c338u-0x100000u)>>2]++;
L0:{W(2,X32(0x540000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32((u32)R(2)+(u32)(1248)));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12c35cu);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x12c35cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_0012C368(c);
RES:switch((u32)R(31)){case 0x12c354u:goto L7;case 0x12c35cu:goto L9;case 0x12c368u:return fn_0012C368(c);}return 9;}
EXPORT int fn_0012C368(Ctx*c){c->cur=0x12c368u;fcnt[(0x12c368u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_0012C370(c);
}
EXPORT int fn_0012C370(Ctx*c){c->cur=0x12c370u;fcnt[(0x12c370u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_0012C378(c);
}
EXPORT int fn_0012C378(Ctx*c){c->cur=0x12c378u;fcnt[(0x12c378u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(5,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{W(5,X32((u32)R(5)+(u32)(1352)));}
L4:{W(17,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(64),16);}
L6:{SQ(c,(u32)R(29)+(u32)(32),18);}
L7:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L8:{if(++c->n>c->lim)return 1;W(31,0x12c3a0u);W(6,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_001D4B68(c);if(e||(u32)R(31)!=0x12c3a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(6,X32((u32)R(0)+(u32)(2)));}
L10:{W(16,X32((u32)R(17)+(u32)(24)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x12c3acu);W(4,X32((u32)R(17)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_00266038(c);if(e||(u32)R(31)!=0x12c3acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(17)+(u32)(16)));}
L13:{W(3,X32(0x540000u));}
L14:{W(2,X32(0x540000u));}
L15:{W(3,X32((u32)R(3)+(u32)(1392)));}
L16:{W(2,X32((u32)R(2)+(u32)(1440)));}
L17:{S32(c,(u32)R(17)+(u32)(20),R(3));}
L18:{W(4,X32((u32)R(0)+(u32)(2200)));}
L19:{S32(c,(u32)R(17)+(u32)(12),R(2));}
L20:{if(++c->n>c->lim)return 1;W(31,0x12c3d0u);S8(c,(u32)R(16)+(u32)(12),R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12c3d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{S8(c,(u32)R(16)+(u32)(12),R(0));}
L22:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(24),R(2)); if(b){goto L29;}goto L24;}
L23:{S32(c,(u32)R(17)+(u32)(24),R(2));}
L24:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L25:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L26:{W(2,X32((u32)R(2)+(u32)(2200)));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(8),R(2)); if(b){goto L31;}goto L29;}
L28:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L29:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L30:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L31:{W(16,X32((u32)R(17)+(u32)(40)));}
L32:{W(4,X32((u32)R(0)+(u32)(2200)));}
L33:{if(++c->n>c->lim)return 1;W(31,0x12c404u);S8(c,(u32)R(16)+(u32)(12),R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12c404u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{S8(c,(u32)R(16)+(u32)(12),R(0));}
L35:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(40),R(2)); if(b){goto L42;}goto L37;}
L36:{S32(c,(u32)R(17)+(u32)(40),R(2));}
L37:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L38:{W(2,X32(L32(c,(u32)R(17)+(u32)(40))));}
L39:{W(2,X32((u32)R(2)+(u32)(2200)));}
L40:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(8),R(2)); if(b){goto L44;}goto L42;}
L41:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L42:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L43:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L44:{W(4,R(0)+R(0));}
L45:{if(++c->n>c->lim)return 1;W(31,0x12c434u);W(16,X32((u32)R(17)+(u32)(68))); {u32 s=(u32)R(29);int e=fn_003A3D30(c);if(e||(u32)R(31)!=0x12c434u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(16,X32((u32)R(17)+(u32)(68)));}
L47:{W(18,X32((u32)R(17)+(u32)(56)));}
L48:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L49:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L50:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(8)));}
L51:{W(5,X32(L32(c,(u32)R(3)+(u32)(12))));}
L52:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x12c450u);W(4,X32((u32)R(2)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c450u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(4,X32((u32)R(2)+(u32)R(4)));}
L54:{W(4,X32(L32(c,(u32)R(29)+(u32)(4))));}
L55:{S32(c,(u32)R(16)+(u32)(4),R(4));}
L56:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L57:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L58:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L59:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x12c46cu);W(4,X32((u32)R(4)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c46cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L61;}
L60:{W(4,X32((u32)R(4)+(u32)R(3)));}
L61:{W(6,X32(L32(c,(u32)R(16)+(u32)(4))));}
L62:{W(5,X32((u32)R(0)+(u32)(64)));}
L63:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L64:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L65:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L66:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x12c488u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c488u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L68;}
L67:{W(4,X32((u32)R(6)+(u32)R(4)));}
L68:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(56),R(2)); if(b){goto L75;}goto L70;}
L69:{S32(c,(u32)R(17)+(u32)(56),R(2));}
L70:{S32(c,(u32)R(18)+(u32)(4),R(2));}
L71:{W(2,X32(L32(c,(u32)R(17)+(u32)(56))));}
L72:{W(2,X32((u32)R(2)+(u32)(64)));}
L73:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(8),R(2)); if(b){goto L77;}goto L75;}
L74:{S32(c,(u32)R(18)+(u32)(8),R(2));}
L75:{S32(c,(u32)R(18)+(u32)(8),R(0));}
L76:{S32(c,(u32)R(18)+(u32)(4),R(0));}
L77:{W(5,X32(L32(c,(u32)R(29)+(u32)(4))));}
L78:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L79:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L80:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L81:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12c4c4u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c4c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L83;}
L82:{W(4,X32((u32)R(5)+(u32)R(4)));}
L83:{W(2,X32((u32)R(0)+(u32)(15000)));}
L84:{W(3,X32(0x510000u));}
L85:{S32(c,(u32)R(17)+(u32)(76),R(0));}
L86:{W(4,X32((u32)R(0)+(u32)(64)));}
L87:{S32(c,(u32)R(17)+(u32)(120),R(2));}
L88:{S32(c,(u32)R(17)+(u32)(80),R(0));}
L89:{S32(c,(u32)R(17)+(u32)(84),R(0));}
L90:{S32(c,(u32)R(17)+(u32)(88),R(0));}
L91:{S32(c,(u32)R(17)+(u32)(92),R(0));}
L92:{S64(c,(u32)R(17)+(u32)(96),R(0));}
L93:{S32(c,(u32)R(17)+(u32)(104),R(0));}
L94:{S32(c,(u32)R(17)+(u32)(108),R(0));}
L95:{S32(c,(u32)R(17)+(u32)(112),R(0));}
L96:{S32(c,(u32)R(17)+(u32)(116),R(0));}
L97:{if(++c->n>c->lim)return 1;W(31,0x12c504u);S32(c,(u32)R(3)+(u32)(-5068),R(17)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12c504u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L99;}
L98:{S32(c,(u32)R(3)+(u32)(-5068),R(17));}
L99:{S8(c,(u32)R(2)+(u32)(0),R(0));}
L100:{if(++c->n>c->lim)return 1;W(31,0x12c510u);S32(c,(u32)R(17)+(u32)(92),R(2)); {u32 s=(u32)R(29);int e=fn_00265050(c);if(e||(u32)R(31)!=0x12c510u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L102;}
L101:{S32(c,(u32)R(17)+(u32)(92),R(2));}
L102:{W(5,X32((u32)R(17)+(u32)(16)));}
L103:{if(++c->n>c->lim)return 1;W(31,0x12c51cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00265060(c);if(e||(u32)R(31)!=0x12c51cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L105;}
L104:{W(4,R(2)+R(0));}
L105:{if(++c->n>c->lim)return 1;W(31,0x12c524u);; {u32 s=(u32)R(29);int e=fn_00265050(c);if(e||(u32)R(31)!=0x12c524u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L107;}
L106:{;}
L107:{if(++c->n>c->lim)return 1;W(31,0x12c52cu);W(16,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0023A380(c);if(e||(u32)R(31)!=0x12c52cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L109;}
L108:{W(16,R(2)+R(0));}
L109:{W(5,R(2)+R(0));}
L110:{if(++c->n>c->lim)return 1;W(31,0x12c538u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00265060(c);if(e||(u32)R(31)!=0x12c538u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L112;}
L111:{W(4,R(16)+R(0));}
L112:{W(2,R(17)+R(0));}
L113:{LQ(c,(u32)R(29)+(u32)(64),16);}
L114:{LQ(c,(u32)R(29)+(u32)(48),17);}
L115:{LQ(c,(u32)R(29)+(u32)(32),18);}
L116:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L117:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L118:{W(29,X32((u32)R(29)+(u32)(80)));}
L119:{;}
return fn_0012C558(c);
RES:switch((u32)R(31)){case 0x12c3a0u:goto L10;case 0x12c3acu:goto L13;case 0x12c3d0u:goto L22;case 0x12c3d8u:goto L24;case 0x12c3ecu:goto L29;case 0x12c404u:goto L35;case 0x12c40cu:goto L37;case 0x12c420u:goto L42;case 0x12c434u:goto L47;case 0x12c450u:goto L54;case 0x12c46cu:goto L61;case 0x12c488u:goto L68;case 0x12c490u:goto L70;case 0x12c4a4u:goto L75;case 0x12c4c4u:goto L83;case 0x12c504u:goto L99;case 0x12c510u:goto L102;case 0x12c51cu:goto L105;case 0x12c524u:goto L107;case 0x12c52cu:goto L109;case 0x12c538u:goto L112;case 0x12c554u:goto L119;}return 9;}
EXPORT int fn_0012C558(Ctx*c){c->cur=0x12c558u;fcnt[(0x12c558u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{W(3,X32(0x540000u));}
L4:{SQ(c,(u32)R(29)+(u32)(96),16);}
L5:{W(17,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),21);}
L7:{W(3,X32((u32)R(3)+(u32)(1440)));}
L8:{SQ(c,(u32)R(29)+(u32)(64),18);}
L9:{W(2,X32((u32)R(2)+(u32)(1392)));}
L10:{SQ(c,(u32)R(29)+(u32)(48),19);}
L11:{W(21,R(5)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(32),20);}
L13:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L14:{S32(c,(u32)R(17)+(u32)(12),R(3));}
L15:{if(++c->n>c->lim)return 1;W(31,0x12c59cu);S32(c,(u32)R(17)+(u32)(20),R(2)); {u32 s=(u32)R(29);int e=fn_00265050(c);if(e||(u32)R(31)!=0x12c59cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{S32(c,(u32)R(17)+(u32)(20),R(2));}
L17:{W(4,R(2)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x12c5a8u);W(5,X32((u32)R(17)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_002650B8(c);if(e||(u32)R(31)!=0x12c5a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,X32((u32)R(17)+(u32)(16)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x12c5b0u);; {u32 s=(u32)R(29);int e=fn_00265050(c);if(e||(u32)R(31)!=0x12c5b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{;}
L22:{if(++c->n>c->lim)return 1;W(31,0x12c5b8u);W(16,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0023A380(c);if(e||(u32)R(31)!=0x12c5b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(16,R(2)+R(0));}
L24:{W(4,R(16)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x12c5c4u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_002650B8(c);if(e||(u32)R(31)!=0x12c5c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(5,R(2)+R(0));}
L27:{W(3,X32((u32)R(17)+(u32)(24)));}
L28:{W(16,X32(L32(c,(u32)R(17)+(u32)(24))));}
L29:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L30:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;if(b){W(4,X32((u32)R(17)+(u32)(24))); goto L45;}goto L32;}
L31:{W(4,X32((u32)R(17)+(u32)(24)));}
L32:{W(18,R(3)+R(0));}
L33:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L34:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L35:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L36:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L37:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12c5f4u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c5f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32((u32)R(5)+(u32)R(4)));}
L39:{S32(c,(u32)R(16)+(u32)(0),R(0));}
L40:{W(16,X32((u32)R(16)+(u32)(4)));}
L41:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L42:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L34;}goto L44;}
L43:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L44:{W(4,X32((u32)R(17)+(u32)(24)));}
L45:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L46:{W(3,X32(L32(c,(u32)R(4)+(u32)(4))));}
L47:{W(20,R(4)+R(0));}
L48:{W(16,X32((u32)R(17)+(u32)(56)));}
L49:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;W(19,X32((u32)R(17)+(u32)(40))); if(b){goto L59;}goto L51;}
L50:{W(19,X32((u32)R(17)+(u32)(40)));}
L51:{W(2,X32((u32)R(2)+(u32)(4)));}
L52:{;}
L53:{;}
L54:{;}
L55:{;}
L56:{;}
L57:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L52;}goto L59;}
L58:{W(2,X32((u32)R(2)+(u32)(4)));}
L59:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L60:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L61:{W(4,X32(L32(c,(u32)R(17)+(u32)(92))));}
L62:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L66;}goto L64;}
L63:{;}
L64:{if(++c->n>c->lim)return 1;W(31,0x12c660u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x12c660u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{;}
L66:{if(++c->n>c->lim)return 1;W(31,0x12c668u);S32(c,(u32)R(17)+(u32)(92),R(0)); {u32 s=(u32)R(29);int e=fn_001022C0(c);if(e||(u32)R(31)!=0x12c668u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L68;}
L67:{S32(c,(u32)R(17)+(u32)(92),R(0));}
L68:{W(4,X32(L32(c,(u32)R(16)+(u32)(4))));}
L69:{W(2,X32(0x510000u));}
L70:{W(3,X32(L32(c,(u32)R(17)+(u32)(56))));}
L71:{int b=R(3)==R(4);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(-5068),R(0)); if(b){goto L81;}goto L73;}
L72:{S32(c,(u32)R(2)+(u32)(-5068),R(0));}
L73:{W(3,X32((u32)R(3)+(u32)(4)));}
L74:{;}
L75:{;}
L76:{;}
L77:{;}
L78:{;}
L79:{int b=R(3)!=R(4);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(4))); if(b){goto L74;}goto L81;}
L80:{W(3,X32((u32)R(3)+(u32)(4)));}
L81:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L82:{W(18,X32((u32)R(16)+(u32)(12)));}
L83:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(5)); if(b){goto L91;}goto L85;}
L84:{S32(c,(u32)R(16)+(u32)(4),R(5));}
L85:{W(6,X32(L32(c,(u32)R(18)+(u32)(4))));}
L86:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L87:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L88:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L89:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12c6c4u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c6c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L91;}
L90:{W(4,X32((u32)R(6)+(u32)R(4)));}
L91:{W(5,X32(L32(c,(u32)R(18)+(u32)(4))));}
L92:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L93:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L94:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L95:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12c6dcu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c6dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L97;}
L96:{W(4,X32((u32)R(5)+(u32)R(4)));}
L97:{W(3,X32(L32(c,(u32)R(19)+(u32)(4))));}
L98:{W(2,X32(L32(c,(u32)R(17)+(u32)(40))));}
L99:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(19)+(u32)(0)))); goto L110;}goto L101;}
L100:{W(4,X32(L32(c,(u32)R(19)+(u32)(0))));}
L101:{W(2,X32((u32)R(2)+(u32)(4)));}
L102:{;}
L103:{;}
L104:{;}
L105:{;}
L106:{;}
L107:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L102;}goto L109;}
L108:{W(2,X32((u32)R(2)+(u32)(4)));}
L109:{W(4,X32(L32(c,(u32)R(19)+(u32)(0))));}
L110:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(19)+(u32)(4),R(4)); if(b){goto L114;}goto L112;}
L111:{S32(c,(u32)R(19)+(u32)(4),R(4));}
L112:{if(++c->n>c->lim)return 1;W(31,0x12c720u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x12c720u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L114;}
L113:{;}
L114:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L115:{W(3,X32(L32(c,(u32)R(20)+(u32)(4))));}
L116:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(20)+(u32)(0)))); goto L128;}goto L118;}
L117:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L118:{W(2,X32((u32)R(2)+(u32)(4)));}
L119:{;}
L120:{;}
L121:{;}
L122:{;}
L123:{;}
L124:{;}
L125:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L120;}goto L127;}
L126:{W(2,X32((u32)R(2)+(u32)(4)));}
L127:{W(4,X32(L32(c,(u32)R(20)+(u32)(0))));}
L128:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(20)+(u32)(4),R(4)); if(b){goto L132;}goto L130;}
L129:{S32(c,(u32)R(20)+(u32)(4),R(4));}
L130:{if(++c->n>c->lim)return 1;W(31,0x12c768u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x12c768u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L132;}
L131:{;}
L132:{W(4,R(17)+R(0));}
L133:{if(++c->n>c->lim)return 1;W(31,0x12c774u);W(5,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_001D4C30(c);if(e||(u32)R(31)!=0x12c774u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L135;}
L134:{W(5,R(21)+R(0));}
L135:{LQ(c,(u32)R(29)+(u32)(96),16);}
L136:{LQ(c,(u32)R(29)+(u32)(80),17);}
L137:{LQ(c,(u32)R(29)+(u32)(64),18);}
L138:{LQ(c,(u32)R(29)+(u32)(48),19);}
L139:{LQ(c,(u32)R(29)+(u32)(32),20);}
L140:{LQ(c,(u32)R(29)+(u32)(16),21);}
L141:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L142:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L143:{W(29,X32((u32)R(29)+(u32)(112)));}
return fn_0012C798(c);
RES:switch((u32)R(31)){case 0x12c59cu:goto L17;case 0x12c5a8u:goto L20;case 0x12c5b0u:goto L22;case 0x12c5b8u:goto L24;case 0x12c5c4u:goto L27;case 0x12c5d8u:goto L32;case 0x12c5f4u:goto L39;case 0x12c608u:goto L44;case 0x12c624u:goto L51;case 0x12c644u:goto L59;case 0x12c658u:goto L64;case 0x12c660u:goto L66;case 0x12c668u:goto L68;case 0x12c67cu:goto L73;case 0x12c69cu:goto L81;case 0x12c6acu:goto L85;case 0x12c6c4u:goto L91;case 0x12c6dcu:goto L97;case 0x12c6ecu:goto L101;case 0x12c70cu:goto L109;case 0x12c718u:goto L112;case 0x12c720u:goto L114;case 0x12c730u:goto L118;case 0x12c754u:goto L127;case 0x12c760u:goto L130;case 0x12c768u:goto L132;case 0x12c774u:goto L135;case 0x12c798u:return fn_0012C798(c);}return 9;}
EXPORT int fn_0012C798(Ctx*c){c->cur=0x12c798u;fcnt[(0x12c798u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{W(16,X32(0x5c0000u));}
L3:{SQ(c,(u32)R(29)+(u32)(48),18);}
L4:{SQ(c,(u32)R(29)+(u32)(16),20);}
L5:{W(18,R(4)+R(0));}
L6:{S32(c,(u32)R(29)+(u32)(96),c->f[20]);}
L7:{W(20,R(5)+R(0));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(-10792))));}
L9:{c->f[20]=c->f[12];}
L10:{SQ(c,(u32)R(29)+(u32)(64),17);}
L11:{SQ(c,(u32)R(29)+(u32)(32),19);}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L21;}goto L14;}
L13:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L14:{W(4,X32(0x540000u));}
L15:{if(++c->n>c->lim)return 1;W(31,0x12c7dcu);W(4,X32((u32)R(4)+(u32)(1376))); {u32 s=(u32)R(29);int e=fn_00303F58(c);if(e||(u32)R(31)!=0x12c7dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(4)+(u32)(1376)));}
L17:{W(3,X32(0x5c0000u));}
L18:{W(4,X32((u32)R(0)+(u32)(1)));}
L19:{S64(c,(u32)R(3)+(u32)(-10800),R(2));}
L20:{S32(c,(u32)R(16)+(u32)(-10792),R(4));}
L21:{W(2,X32(L32(c,(u32)R(18)+(u32)(104))));}
L22:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(80),16); if(b){goto L78;}goto L24;}
L23:{LQ(c,(u32)R(29)+(u32)(80),16);}
L24:{W(4,L64(c,(u32)R(18)+(u32)(96)));}
L25:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L78;}goto L27;}
L26:{W(2,X32(0x5c0000u));}
L27:{W(3,L64(c,(u32)R(2)+(u32)(-10800)));}
L28:{int b=R(4)==R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(18)+(u32)(40))); if(b){goto L78;}goto L30;}
L29:{W(2,X32((u32)R(18)+(u32)(40)));}
L30:{W(16,X32(L32(c,(u32)R(18)+(u32)(40))));}
L31:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L32:{W(17,R(2)+R(0));}
L33:{int b=R(16)==R(3);if(++c->n>c->lim)return 1;W(19,X32((u32)R(18)+(u32)(56))); if(b){goto L46;}goto L35;}
L34:{W(19,X32((u32)R(18)+(u32)(56)));}
L35:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L36:{W(3,X32(L32(c,(u32)R(4)+(u32)(32))));}
L37:{W(2,X32(L32(c,(u32)R(4)+(u32)(48))));}
L38:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(4)))); goto L43;}goto L40;}
L39:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L40:{if(++c->n>c->lim)return 1;W(31,0x12c840u);c->f[12]=c->f[20]; {u32 s=(u32)R(29);int e=fn_001285E0(c);if(e||(u32)R(31)!=0x12c840u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{c->f[12]=c->f[20];}
L42:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L43:{W(16,X32((u32)R(16)+(u32)(4)));}
L44:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L36;}goto L46;}
L45:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L46:{W(16,X32(L32(c,(u32)R(18)+(u32)(56))));}
L47:{W(2,X32(L32(c,(u32)R(19)+(u32)(4))));}
L48:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(116)))); goto L71;}goto L50;}
L49:{W(2,X32(L32(c,(u32)R(18)+(u32)(116))));}
L50:{W(17,R(19)+R(0));}
L51:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L52:{c->f[12]=c->f[20];}
L53:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L54:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(32)));}
L55:{W(2,X32(L32(c,(u32)R(3)+(u32)(36))));}
L56:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x12c880u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12c880u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(4,X32((u32)R(5)+(u32)R(4)));}
L58:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(4))); goto L67;}goto L60;}
L59:{W(16,X32((u32)R(16)+(u32)(4)));}
L60:{W(4,X32(L32(c,(u32)R(17)+(u32)(4))));}
L61:{W(2,X32((u32)R(4)+(u32)(-4)));}
L62:{W(3,R(16)<R(2));}
L63:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(4),R(2)); if(b){goto L67;}goto L65;}
L64:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L65:{W(2,X32(L32(c,(u32)R(4)+(u32)(-4))));}
L66:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L67:{W(2,X32(L32(c,(u32)R(19)+(u32)(4))));}
L68:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L52;}goto L70;}
L69:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L70:{W(2,X32(L32(c,(u32)R(18)+(u32)(116))));}
L71:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(80),16); if(b){goto L78;}goto L73;}
L72:{LQ(c,(u32)R(29)+(u32)(80),16);}
L73:{W(2,X32(L32(c,(u32)R(18)+(u32)(120))));}
L74:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)-(u32)R(20))); if(b){goto L78;}goto L76;}
L75:{W(2,X32((u32)R(2)-(u32)R(20)));}
L76:{S32(c,(u32)R(18)+(u32)(120),R(2));}
L77:{LQ(c,(u32)R(29)+(u32)(80),16);}
L78:{LQ(c,(u32)R(29)+(u32)(64),17);}
L79:{LQ(c,(u32)R(29)+(u32)(48),18);}
L80:{LQ(c,(u32)R(29)+(u32)(32),19);}
L81:{LQ(c,(u32)R(29)+(u32)(16),20);}
L82:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L83:{c->f[20]=L32(c,(u32)R(29)+(u32)(96));}
L84:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L85:{W(29,X32((u32)R(29)+(u32)(112)));}
return fn_0012C8F0(c);
RES:switch((u32)R(31)){case 0x12c7d0u:goto L14;case 0x12c7dcu:goto L17;case 0x12c7f8u:goto L24;case 0x12c804u:goto L27;case 0x12c810u:goto L30;case 0x12c824u:goto L35;case 0x12c838u:goto L40;case 0x12c840u:goto L42;case 0x12c850u:goto L46;case 0x12c860u:goto L50;case 0x12c880u:goto L58;case 0x12c888u:goto L60;case 0x12c89cu:goto L65;case 0x12c8b0u:goto L70;case 0x12c8bcu:goto L73;case 0x12c8c8u:goto L76;case 0x12c8f0u:return fn_0012C8F0(c);}return 9;}
EXPORT int fn_0012C8F0(Ctx*c){c->cur=0x12c8f0u;fcnt[(0x12c8f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),18);}
L2:{SQ(c,(u32)R(29)+(u32)(16),21);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(96),16);}
L5:{SQ(c,(u32)R(29)+(u32)(80),17);}
L6:{SQ(c,(u32)R(29)+(u32)(48),19);}
L7:{SQ(c,(u32)R(29)+(u32)(32),20);}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(2,X32(L32(c,(u32)R(18)+(u32)(104))));}
L10:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(21,R(5)+R(0)); if(b){goto L59;}goto L12;}
L11:{W(21,R(5)+R(0));}
L12:{int b=R(21)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(18)+(u32)(24))); if(b){goto L87;}goto L14;}
L13:{W(2,X32((u32)R(18)+(u32)(24)));}
L14:{W(17,X32(L32(c,(u32)R(18)+(u32)(24))));}
L15:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L16:{int b=R(17)==R(3);if(++c->n>c->lim)return 1;W(20,R(2)+R(0)); if(b){goto L87;}goto L18;}
L17:{W(20,R(2)+R(0));}
L18:{W(19,X32((u32)R(18)+(u32)(40)));}
L19:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L20:{W(6,X32((u32)R(18)+(u32)(96)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x12c94cu);W(5,X32(L32(c,(u32)R(18)+(u32)(92)))); {u32 s=(u32)R(29);int e=fn_0012A4B8(c);if(e||(u32)R(31)!=0x12c94cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,X32(L32(c,(u32)R(18)+(u32)(92))));}
L23:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L24:{W(16,X32((u32)R(2)+(u32)(20)));}
L25:{if(++c->n>c->lim)return 1;W(31,0x12c95cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00303C78(c);if(e||(u32)R(31)!=0x12c95cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{W(3,L64(c,(u32)R(18)+(u32)(96)));}
L28:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(19)+(u32)(4)))); goto L42;}goto L30;}
L29:{W(2,X32(L32(c,(u32)R(19)+(u32)(4))));}
L30:{if(++c->n>c->lim)return 1;W(31,0x12c970u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00303C78(c);if(e||(u32)R(31)!=0x12c970u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,R(16)+R(0));}
L32:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(20)+(u32)(4)))); goto L54;}goto L34;}
L33:{W(2,X32(L32(c,(u32)R(20)+(u32)(4))));}
L34:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L35:{W(4,X32(L32(c,(u32)R(18)+(u32)(108))));}
L36:{W(3,X32(L32(c,(u32)R(2)+(u32)(52))));}
L37:{W(3,X32((u32)R(3)>>2));}
L38:{W(3,R(3)&1ull);}
L39:{int b=R(4)!=R(3);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(20)+(u32)(4)))); goto L54;}goto L41;}
L40:{W(2,X32(L32(c,(u32)R(20)+(u32)(4))));}
L41:{W(2,X32(L32(c,(u32)R(19)+(u32)(4))));}
L42:{W(3,X32(L32(c,(u32)R(19)+(u32)(8))));}
L43:{W(2,R(2)<R(3));}
L44:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(20)+(u32)(4)))); goto L54;}goto L46;}
L45:{W(2,X32(L32(c,(u32)R(20)+(u32)(4))));}
L46:{W(2,X32(L32(c,(u32)R(18)+(u32)(44))));}
L47:{W(3,R(2)+R(0));}
L48:{W(2,X32((u32)R(2)+(u32)(4)));}
L49:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(44),R(2)); if(b){goto L53;}goto L51;}
L50:{S32(c,(u32)R(18)+(u32)(44),R(2));}
L51:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L52:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L53:{W(2,X32(L32(c,(u32)R(20)+(u32)(4))));}
L54:{W(17,X32((u32)R(17)+(u32)(4)));}
L55:{int b=R(17)!=R(2);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L20;}goto L57;}
L56:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L57:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(104),R(21)); if(b){goto L88;}goto L59;}
L58:{S32(c,(u32)R(18)+(u32)(104),R(21));}
L59:{int b=R(21)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(18)+(u32)(104),R(21)); goto L88;}goto L61;}
L60:{S32(c,(u32)R(18)+(u32)(104),R(21));}
L61:{W(2,X32((u32)R(18)+(u32)(24)));}
L62:{W(16,X32(L32(c,(u32)R(18)+(u32)(24))));}
L63:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L64:{W(20,R(2)+R(0));}
L65:{int b=R(16)==R(3);if(++c->n>c->lim)return 1;W(17,X32((u32)R(18)+(u32)(40))); if(b){goto L73;}goto L67;}
L66:{W(17,X32((u32)R(18)+(u32)(40)));}
L67:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L68:{if(++c->n>c->lim)return 1;W(31,0x12ca08u);W(16,X32((u32)R(16)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_0012A558(c);if(e||(u32)R(31)!=0x12ca08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{W(16,X32((u32)R(16)+(u32)(4)));}
L70:{W(2,X32(L32(c,(u32)R(20)+(u32)(4))));}
L71:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L68;}goto L73;}
L72:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L73:{W(2,X32(L32(c,(u32)R(18)+(u32)(40))));}
L74:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L75:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(0)))); goto L86;}goto L77;}
L76:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L77:{W(2,X32((u32)R(2)+(u32)(4)));}
L78:{;}
L79:{;}
L80:{;}
L81:{;}
L82:{;}
L83:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L78;}goto L85;}
L84:{W(2,X32((u32)R(2)+(u32)(4)));}
L85:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L86:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L87:{S32(c,(u32)R(18)+(u32)(104),R(21));}
L88:{LQ(c,(u32)R(29)+(u32)(96),16);}
L89:{LQ(c,(u32)R(29)+(u32)(80),17);}
L90:{LQ(c,(u32)R(29)+(u32)(64),18);}
L91:{LQ(c,(u32)R(29)+(u32)(48),19);}
L92:{LQ(c,(u32)R(29)+(u32)(32),20);}
L93:{LQ(c,(u32)R(29)+(u32)(16),21);}
L94:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L95:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L96:{W(29,X32((u32)R(29)+(u32)(112)));}
L97:{;}
return fn_0012CA78(c);
RES:switch((u32)R(31)){case 0x12c920u:goto L12;case 0x12c928u:goto L14;case 0x12c938u:goto L18;case 0x12c94cu:goto L23;case 0x12c95cu:goto L27;case 0x12c968u:goto L30;case 0x12c970u:goto L32;case 0x12c978u:goto L34;case 0x12c994u:goto L41;case 0x12c9a8u:goto L46;case 0x12c9bcu:goto L51;case 0x12c9d4u:goto L57;case 0x12c9dcu:goto L59;case 0x12c9e4u:goto L61;case 0x12c9fcu:goto L67;case 0x12ca08u:goto L70;case 0x12ca14u:goto L73;case 0x12ca24u:goto L77;case 0x12ca44u:goto L85;case 0x12ca74u:goto L97;}return 9;}
EXPORT int fn_0012CA78(Ctx*c){c->cur=0x12ca78u;fcnt[(0x12ca78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{SQ(c,(u32)R(29)+(u32)(48),17);}
L4:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(32),R(31)); if(b){goto L205;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5c0000u)); if(b){goto L169;}goto L8;}
L7:{W(16,X32(0x5c0000u));}
L8:{W(17,X32(0x540000u));}
L9:{W(17,X32((u32)R(17)+(u32)(1352)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12caa8u);W(16,X32((u32)R(16)+(u32)(-10784))); {u32 s=(u32)R(29);int e=fn_0012CDC0(c);if(e||(u32)R(31)!=0x12caa8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(16,X32((u32)R(16)+(u32)(-10784)));}
L12:{W(7,X32(0x540000u));}
L13:{W(4,R(16)+R(0));}
L14:{W(6,R(2)+R(0));}
L15:{W(7,X32((u32)R(7)+(u32)(1472)));}
L16:{W(8,R(0)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x12cac4u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0026E320(c);if(e||(u32)R(31)!=0x12cac4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,R(17)+R(0));}
L19:{W(4,X32(0x5c0000u));}
L20:{W(5,X32(0x540000u));}
L21:{W(6,X32(0x540000u));}
L22:{W(7,X32(0x130000u));}
L23:{W(7,X32((u32)R(7)+(u32)(-12760)));}
L24:{W(5,X32((u32)R(5)+(u32)(1480)));}
L25:{W(6,X32((u32)R(6)+(u32)(1504)));}
L26:{if(++c->n>c->lim)return 1;W(31,0x12cae8u);W(4,X32((u32)R(4)+(u32)(-10736))); {u32 s=(u32)R(29);int e=fn_00271B48(c);if(e||(u32)R(31)!=0x12cae8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32((u32)R(4)+(u32)(-10736)));}
L28:{W(3,X32(0x540000u));}
L29:{W(4,X32(0x5c0000u));}
L30:{W(7,X32((u32)R(3)+(u32)(1680)));}
L31:{W(2,ldl(c,(u32)R(7)+(u32)(7),R(2)));}
L32:{W(2,ldr(c,(u32)R(7)+(u32)(0),R(2)));}
L33:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L34:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L35:{W(4,X32((u32)R(4)+(u32)(-10704)));}
L36:{W(2,ldl(c,(u32)R(29)+(u32)(7),R(2)));}
L37:{W(2,ldr(c,(u32)R(29)+(u32)(0),R(2)));}
L38:{sdl(c,(u32)R(29)+(u32)(23),R(2));}
L39:{sdr(c,(u32)R(29)+(u32)(16),R(2));}
L40:{W(6,X32(0x540000u));}
L41:{W(7,X32(0x540000u));}
L42:{W(6,X32((u32)R(6)+(u32)(1536)));}
L43:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L44:{W(7,X32((u32)R(7)+(u32)(1568)));}
L45:{W(5,R(17)+R(0));}
L46:{if(++c->n>c->lim)return 1;W(31,0x12cb38u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x12cb38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(9,X32((u32)R(0)+(u32)(1)));}
L48:{W(3,X32(0x540000u));}
L49:{W(16,X32(0x540000u));}
L50:{W(6,X32((u32)R(3)+(u32)(1744)));}
L51:{W(2,ldl(c,(u32)R(6)+(u32)(7),R(2)));}
L52:{W(2,ldr(c,(u32)R(6)+(u32)(0),R(2)));}
L53:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L54:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L55:{W(16,X32((u32)R(16)+(u32)(1728)));}
L56:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L57:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L58:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L59:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L60:{W(6,X32(0x540000u));}
L61:{W(4,X32(0x5c0000u));}
L62:{W(6,X32((u32)R(6)+(u32)(1688)));}
L63:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L64:{W(5,R(17)+R(0));}
L65:{W(7,R(16)+R(0));}
L66:{W(4,X32((u32)R(4)+(u32)(-10672)));}
L67:{if(++c->n>c->lim)return 1;W(31,0x12cb8cu);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x12cb8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L69;}
L68:{W(9,X32((u32)R(0)+(u32)(1)));}
L69:{W(3,X32(0x540000u));}
L70:{W(4,X32(0x5c0000u));}
L71:{W(2,X32((u32)R(3)+(u32)(1784)));}
L72:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L73:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L74:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L75:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L76:{W(4,X32((u32)R(4)+(u32)(-10640)));}
L77:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L78:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L79:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L80:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L81:{W(6,X32(0x540000u));}
L82:{W(6,X32((u32)R(6)+(u32)(1752)));}
L83:{W(5,R(17)+R(0));}
L84:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L85:{W(7,R(16)+R(0));}
L86:{if(++c->n>c->lim)return 1;W(31,0x12cbd8u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x12cbd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L88;}
L87:{W(9,X32((u32)R(0)+(u32)(1)));}
L88:{W(3,X32(0x540000u));}
L89:{W(4,X32(0x5c0000u));}
L90:{W(2,X32((u32)R(3)+(u32)(1824)));}
L91:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L92:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L93:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L94:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L95:{W(4,X32((u32)R(4)+(u32)(-10608)));}
L96:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L97:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L98:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L99:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L100:{W(6,X32(0x540000u));}
L101:{W(7,R(16)+R(0));}
L102:{W(6,X32((u32)R(6)+(u32)(1792)));}
L103:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L104:{W(5,R(17)+R(0));}
L105:{if(++c->n>c->lim)return 1;W(31,0x12cc24u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x12cc24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L107;}
L106:{W(9,X32((u32)R(0)+(u32)(1)));}
L107:{W(3,X32(0x540000u));}
L108:{W(4,X32(0x5c0000u));}
L109:{W(2,X32((u32)R(3)+(u32)(1912)));}
L110:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L111:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L112:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L113:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L114:{W(4,X32((u32)R(4)+(u32)(-10576)));}
L115:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L116:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L117:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L118:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L119:{W(6,X32(0x540000u));}
L120:{W(7,X32(0x540000u));}
L121:{W(6,X32((u32)R(6)+(u32)(1832)));}
L122:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L123:{W(7,X32((u32)R(7)+(u32)(1848)));}
L124:{W(5,R(17)+R(0));}
L125:{if(++c->n>c->lim)return 1;W(31,0x12cc74u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x12cc74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L127;}
L126:{W(9,X32((u32)R(0)+(u32)(1)));}
L127:{W(3,X32(0x540000u));}
L128:{W(4,X32(0x5c0000u));}
L129:{W(2,X32((u32)R(3)+(u32)(1976)));}
L130:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L131:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L132:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L133:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L134:{W(4,X32((u32)R(4)+(u32)(-10544)));}
L135:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L136:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L137:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L138:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L139:{W(6,X32(0x540000u));}
L140:{W(7,X32(0x540000u));}
L141:{W(6,X32((u32)R(6)+(u32)(1920)));}
L142:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L143:{W(7,X32((u32)R(7)+(u32)(1944)));}
L144:{W(5,R(17)+R(0));}
L145:{if(++c->n>c->lim)return 1;W(31,0x12ccc4u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x12ccc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L147;}
L146:{W(9,X32((u32)R(0)+(u32)(1)));}
L147:{W(3,X32(0x540000u));}
L148:{W(4,X32(0x5c0000u));}
L149:{W(2,X32((u32)R(3)+(u32)(2048)));}
L150:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L151:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L152:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L153:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L154:{W(4,X32((u32)R(4)+(u32)(-10512)));}
L155:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L156:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L157:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L158:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L159:{W(6,X32(0x540000u));}
L160:{W(7,X32(0x540000u));}
L161:{W(5,R(17)+R(0));}
L162:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L163:{W(6,X32((u32)R(6)+(u32)(1984)));}
L164:{W(7,X32((u32)R(7)+(u32)(2008)));}
L165:{if(++c->n>c->lim)return 1;W(31,0x12cd14u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x12cd14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L167;}
L166:{W(9,X32((u32)R(0)+(u32)(1)));}
L167:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(64),16); if(b){goto L206;}goto L169;}
L168:{LQ(c,(u32)R(29)+(u32)(64),16);}
L169:{W(4,X32(0x5c0000u));}
L170:{W(5,X32((u32)R(0)+(u32)(2)));}
L171:{if(++c->n>c->lim)return 1;W(31,0x12cd2cu);W(4,X32((u32)R(4)+(u32)(-10512))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x12cd2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L173;}
L172:{W(4,X32((u32)R(4)+(u32)(-10512)));}
L173:{W(4,X32(0x5c0000u));}
L174:{W(5,X32((u32)R(0)+(u32)(2)));}
L175:{if(++c->n>c->lim)return 1;W(31,0x12cd3cu);W(4,X32((u32)R(4)+(u32)(-10544))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x12cd3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L177;}
L176:{W(4,X32((u32)R(4)+(u32)(-10544)));}
L177:{W(4,X32(0x5c0000u));}
L178:{W(5,X32((u32)R(0)+(u32)(2)));}
L179:{if(++c->n>c->lim)return 1;W(31,0x12cd4cu);W(4,X32((u32)R(4)+(u32)(-10576))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x12cd4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L181;}
L180:{W(4,X32((u32)R(4)+(u32)(-10576)));}
L181:{W(4,X32(0x5c0000u));}
L182:{W(5,X32((u32)R(0)+(u32)(2)));}
L183:{if(++c->n>c->lim)return 1;W(31,0x12cd5cu);W(4,X32((u32)R(4)+(u32)(-10608))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x12cd5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L185;}
L184:{W(4,X32((u32)R(4)+(u32)(-10608)));}
L185:{W(4,X32(0x5c0000u));}
L186:{W(5,X32((u32)R(0)+(u32)(2)));}
L187:{if(++c->n>c->lim)return 1;W(31,0x12cd6cu);W(4,X32((u32)R(4)+(u32)(-10640))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x12cd6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L189;}
L188:{W(4,X32((u32)R(4)+(u32)(-10640)));}
L189:{W(4,X32(0x5c0000u));}
L190:{W(5,X32((u32)R(0)+(u32)(2)));}
L191:{if(++c->n>c->lim)return 1;W(31,0x12cd7cu);W(4,X32((u32)R(4)+(u32)(-10672))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x12cd7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L193;}
L192:{W(4,X32((u32)R(4)+(u32)(-10672)));}
L193:{W(4,X32(0x5c0000u));}
L194:{W(5,X32((u32)R(0)+(u32)(2)));}
L195:{if(++c->n>c->lim)return 1;W(31,0x12cd8cu);W(4,X32((u32)R(4)+(u32)(-10704))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x12cd8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L197;}
L196:{W(4,X32((u32)R(4)+(u32)(-10704)));}
L197:{W(4,X32(0x5c0000u));}
L198:{W(5,X32((u32)R(0)+(u32)(2)));}
L199:{if(++c->n>c->lim)return 1;W(31,0x12cd9cu);W(4,X32((u32)R(4)+(u32)(-10736))); {u32 s=(u32)R(29);int e=fn_00271B90(c);if(e||(u32)R(31)!=0x12cd9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L201;}
L200:{W(4,X32((u32)R(4)+(u32)(-10736)));}
L201:{W(4,X32(0x5c0000u));}
L202:{W(5,X32((u32)R(0)+(u32)(2)));}
L203:{if(++c->n>c->lim)return 1;W(31,0x12cdacu);W(4,X32((u32)R(4)+(u32)(-10784))); {u32 s=(u32)R(29);int e=fn_0026E390(c);if(e||(u32)R(31)!=0x12cdacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L205;}
L204:{W(4,X32((u32)R(4)+(u32)(-10784)));}
L205:{LQ(c,(u32)R(29)+(u32)(64),16);}
L206:{LQ(c,(u32)R(29)+(u32)(48),17);}
L207:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L208:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L209:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_0012CDC0(c);
RES:switch((u32)R(31)){case 0x12ca90u:goto L6;case 0x12ca98u:goto L8;case 0x12caa8u:goto L12;case 0x12cac4u:goto L19;case 0x12cae8u:goto L28;case 0x12cb38u:goto L48;case 0x12cb8cu:goto L69;case 0x12cbd8u:goto L88;case 0x12cc24u:goto L107;case 0x12cc74u:goto L127;case 0x12ccc4u:goto L147;case 0x12cd14u:goto L167;case 0x12cd1cu:goto L169;case 0x12cd2cu:goto L173;case 0x12cd3cu:goto L177;case 0x12cd4cu:goto L181;case 0x12cd5cu:goto L185;case 0x12cd6cu:goto L189;case 0x12cd7cu:goto L193;case 0x12cd8cu:goto L197;case 0x12cd9cu:goto L201;case 0x12cdacu:goto L205;case 0x12cdc0u:return fn_0012CDC0(c);}return 9;}
EXPORT int fn_0012CDC0(Ctx*c){c->cur=0x12cdc0u;fcnt[(0x12cdc0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29224))));}
L4:{W(16,X32((u32)R(3)+(u32)(29224)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L18;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12cde4u);; {u32 s=(u32)R(29);int e=fn_00106DB8(c);if(e||(u32)R(31)!=0x12cde4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{if(++c->n>c->lim)return 1;W(31,0x12cdecu);; {u32 s=(u32)R(29);int e=fn_001D4948(c);if(e||(u32)R(31)!=0x12cdecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(5,X32(0x540000u));}
L12:{W(6,X32(0x540000u));}
L13:{W(5,X32((u32)R(5)+(u32)(2056)));}
L14:{W(6,X32((u32)R(6)+(u32)(2080)));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x12ce08u);W(7,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_00502928(c);if(e||(u32)R(31)!=0x12ce08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(7,X32((u32)R(0)+(u32)(2)));}
L18:{W(2,R(16)+R(0));}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{LQ(c,(u32)R(29)+(u32)(16),16);}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
L24:{W(29,X32((u32)R(29)+(u32)(32)));}
L25:{;}
return fn_0012CE28(c);
RES:switch((u32)R(31)){case 0x12cddcu:goto L7;case 0x12cde4u:goto L9;case 0x12cdecu:goto L11;case 0x12ce08u:goto L18;case 0x12ce1cu:goto L23;}return 9;}
EXPORT int fn_0012CE28(Ctx*c){c->cur=0x12ce28u;fcnt[(0x12ce28u-0x100000u)>>2]++;
L0:{W(3,X32(0x510000u));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(-5068))));return 0;}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(-5068))));}
L3:{;}
return fn_0012CE38(c);
}
EXPORT int fn_0012CE38(Ctx*c){c->cur=0x12ce38u;fcnt[(0x12ce38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L8:{W(5,X32(L32(c,(u32)R(2)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x12ce64u);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12ce64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(17)+(u32)R(4)));}
L11:{W(3,X32((u32)R(16)+(u32)(24)));}
L12:{W(4,X32(L32(c,(u32)R(3)+(u32)(8))));}
L13:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L14:{W(2,R(2)<R(4));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L24;}goto L17;}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L18:{W(3,R(2)+R(0));}
L19:{W(2,X32((u32)R(2)+(u32)(4)));}
L20:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(28),R(2)); if(b){goto L23;}goto L22;}
L21:{S32(c,(u32)R(16)+(u32)(28),R(2));}
L22:{S32(c,(u32)R(3)+(u32)(0),R(17));}
L23:{LQ(c,(u32)R(29)+(u32)(32),16);}
L24:{LQ(c,(u32)R(29)+(u32)(16),17);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_0012CEA8(c);
RES:switch((u32)R(31)){case 0x12ce64u:goto L11;case 0x12ce7cu:goto L17;case 0x12ce90u:goto L22;case 0x12cea8u:return fn_0012CEA8(c);}return 9;}
EXPORT int fn_0012CEA8(Ctx*c){c->cur=0x12cea8u;fcnt[(0x12cea8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(17,R(0)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),19);}
L5:{W(18,X32((u32)R(4)+(u32)(24)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(19,R(5)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(64),16);}
L9:{W(16,X32(L32(c,(u32)R(4)+(u32)(24))));}
L10:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L11:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L20;}goto L13;}
L12:{W(2,R(17)+R(0));}
L13:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x12cee8u);W(4,X32((u32)R(4)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_00303C78(c);if(e||(u32)R(31)!=0x12cee8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32((u32)R(4)+(u32)(12)));}
L16:{int b=R(2)!=R(19);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(4))); goto L10;}goto L18;}
L17:{W(16,X32((u32)R(16)+(u32)(4)));}
L18:{W(17,X32(L32(c,(u32)R(16)+(u32)(0))));}
L19:{W(2,R(17)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(64),16);}
L21:{LQ(c,(u32)R(29)+(u32)(48),17);}
L22:{LQ(c,(u32)R(29)+(u32)(32),18);}
L23:{LQ(c,(u32)R(29)+(u32)(16),19);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(80)));}
L27:{;}
L28:{W(2,X32((u32)R(0)+(u32)(1)));}
L29:{;}
return fn_0012CF20(c);
RES:switch((u32)R(31)){case 0x12cedcu:goto L13;case 0x12cee8u:goto L16;case 0x12cef0u:goto L18;case 0x12cf14u:goto L27;}return 9;}
EXPORT int fn_0012CF20(Ctx*c){c->cur=0x12cf20u;fcnt[(0x12cf20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),18);}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{W(18,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),17);}
L5:{W(16,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),19);}
L7:{W(17,R(7)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(19,R(8)+R(0));}
L10:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(76),R(5)); if(b){goto L17;}goto L12;}
L11:{S32(c,(u32)R(18)+(u32)(76),R(5));}
L12:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12cf64u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12cf64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(5)+(u32)R(4)));}
L17:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(80),R(16)); if(b){goto L24;}goto L19;}
L18:{S32(c,(u32)R(18)+(u32)(80),R(16));}
L19:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L20:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L21:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12cf80u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12cf80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32((u32)R(16)+(u32)R(4)));}
L24:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(84),R(17)); if(b){goto L31;}goto L26;}
L25:{S32(c,(u32)R(18)+(u32)(84),R(17));}
L26:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L27:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L28:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L29:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12cf9cu);W(4,X32((u32)R(17)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12cf9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,X32((u32)R(17)+(u32)R(4)));}
L31:{int b=R(19)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(88),R(19)); if(b){goto L38;}goto L33;}
L32:{S32(c,(u32)R(18)+(u32)(88),R(19));}
L33:{W(2,X32(L32(c,(u32)R(19)+(u32)(0))));}
L34:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L35:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L36:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12cfb8u);W(4,X32((u32)R(19)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12cfb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(4,X32((u32)R(19)+(u32)R(4)));}
L38:{LQ(c,(u32)R(29)+(u32)(64),16);}
L39:{LQ(c,(u32)R(29)+(u32)(48),17);}
L40:{LQ(c,(u32)R(29)+(u32)(32),18);}
L41:{LQ(c,(u32)R(29)+(u32)(16),19);}
L42:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L43:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L44:{W(29,X32((u32)R(29)+(u32)(80)));}
L45:{;}
return fn_0012CFD8(c);
RES:switch((u32)R(31)){case 0x12cf50u:goto L12;case 0x12cf64u:goto L17;case 0x12cf6cu:goto L19;case 0x12cf80u:goto L24;case 0x12cf88u:goto L26;case 0x12cf9cu:goto L31;case 0x12cfa4u:goto L33;case 0x12cfb8u:goto L38;case 0x12cfd4u:goto L45;}return 9;}
EXPORT int fn_0012CFD8(Ctx*c){c->cur=0x12cfd8u;fcnt[(0x12cfd8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(5,X32(L32(c,(u32)R(16)+(u32)(76))));}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(80)))); goto L14;}goto L7;}
L6:{W(5,X32(L32(c,(u32)R(16)+(u32)(80))));}
L7:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12d008u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12d008u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(5)+(u32)R(4)));}
L12:{S32(c,(u32)R(16)+(u32)(76),R(0));}
L13:{W(5,X32(L32(c,(u32)R(16)+(u32)(80))));}
L14:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(84)))); goto L23;}goto L16;}
L15:{W(5,X32(L32(c,(u32)R(16)+(u32)(84))));}
L16:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L17:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L18:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L19:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12d02cu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12d02cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,X32((u32)R(5)+(u32)R(4)));}
L21:{S32(c,(u32)R(16)+(u32)(80),R(0));}
L22:{W(5,X32(L32(c,(u32)R(16)+(u32)(84))));}
L23:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(16)+(u32)(88)))); goto L32;}goto L25;}
L24:{W(5,X32(L32(c,(u32)R(16)+(u32)(88))));}
L25:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L26:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L27:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L28:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12d050u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12d050u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,X32((u32)R(5)+(u32)R(4)));}
L30:{S32(c,(u32)R(16)+(u32)(84),R(0));}
L31:{W(5,X32(L32(c,(u32)R(16)+(u32)(88))));}
L32:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L41;}goto L34;}
L33:{LQ(c,(u32)R(29)+(u32)(16),16);}
L34:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L35:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L36:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L37:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12d074u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12d074u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32((u32)R(5)+(u32)R(4)));}
L39:{S32(c,(u32)R(16)+(u32)(88),R(0));}
L40:{LQ(c,(u32)R(29)+(u32)(16),16);}
L41:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L42:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L43:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_0012D088(c);
RES:switch((u32)R(31)){case 0x12cff4u:goto L7;case 0x12d008u:goto L12;case 0x12d018u:goto L16;case 0x12d02cu:goto L21;case 0x12d03cu:goto L25;case 0x12d050u:goto L30;case 0x12d060u:goto L34;case 0x12d074u:goto L39;case 0x12d088u:return fn_0012D088(c);}return 9;}
EXPORT int fn_0012D088(Ctx*c){c->cur=0x12d088u;fcnt[(0x12d088u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x12d098u);W(5,X32(L32(c,(u32)R(4)+(u32)(76)))); {u32 s=(u32)R(29);int e=fn_0012D628(c);if(e||(u32)R(31)!=0x12d098u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(5,X32(L32(c,(u32)R(4)+(u32)(76))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_0012D0A8(c);
RES:switch((u32)R(31)){case 0x12d098u:goto L4;case 0x12d0a4u:goto L7;}return 9;}
EXPORT int fn_0012D0A8(Ctx*c){c->cur=0x12d0a8u;fcnt[(0x12d0a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x12d0b8u);W(5,X32(L32(c,(u32)R(4)+(u32)(80)))); {u32 s=(u32)R(29);int e=fn_0012D628(c);if(e||(u32)R(31)!=0x12d0b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(5,X32(L32(c,(u32)R(4)+(u32)(80))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_0012D0C8(c);
RES:switch((u32)R(31)){case 0x12d0b8u:goto L4;case 0x12d0c4u:goto L7;}return 9;}
EXPORT int fn_0012D0C8(Ctx*c){c->cur=0x12d0c8u;fcnt[(0x12d0c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x12d0d8u);W(5,X32(L32(c,(u32)R(4)+(u32)(84)))); {u32 s=(u32)R(29);int e=fn_0012D628(c);if(e||(u32)R(31)!=0x12d0d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(5,X32(L32(c,(u32)R(4)+(u32)(84))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_0012D0E8(c);
RES:switch((u32)R(31)){case 0x12d0d8u:goto L4;case 0x12d0e4u:goto L7;}return 9;}
EXPORT int fn_0012D0E8(Ctx*c){c->cur=0x12d0e8u;fcnt[(0x12d0e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{if(++c->n>c->lim)return 1;W(31,0x12d100u);W(5,X32(L32(c,(u32)R(16)+(u32)(76)))); {u32 s=(u32)R(29);int e=fn_0012D698(c);if(e||(u32)R(31)!=0x12d100u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,X32(L32(c,(u32)R(16)+(u32)(76))));}
L6:{W(5,X32(L32(c,(u32)R(16)+(u32)(80))));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12d10cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0012D698(c);if(e||(u32)R(31)!=0x12d10cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(16)+R(0));}
L9:{W(5,X32(L32(c,(u32)R(16)+(u32)(84))));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12d118u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0012D698(c);if(e||(u32)R(31)!=0x12d118u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(16)+R(0));}
L12:{W(5,X32(L32(c,(u32)R(16)+(u32)(88))));}
L13:{if(++c->n>c->lim)return 1;W(31,0x12d124u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0012D698(c);if(e||(u32)R(31)!=0x12d124u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,X32(L32(c,(u32)R(16)+(u32)(92))));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{S8(c,(u32)R(2)+(u32)(0),R(0));}
L18:{S64(c,(u32)R(16)+(u32)(96),R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(16),16);}
L20:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_0012D140(c);
RES:switch((u32)R(31)){case 0x12d100u:goto L6;case 0x12d10cu:goto L9;case 0x12d118u:goto L12;case 0x12d124u:goto L15;case 0x12d140u:return fn_0012D140(c);}return 9;}
EXPORT int fn_0012D140(Ctx*c){c->cur=0x12d140u;fcnt[(0x12d140u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));}
L1:{S32(c,(u32)R(4)+(u32)(112),R(2));return 0;}
L2:{S32(c,(u32)R(4)+(u32)(112),R(2));}
L3:{;}
return fn_0012D150(c);
}
EXPORT int fn_0012D150(Ctx*c){c->cur=0x12d150u;fcnt[(0x12d150u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(112))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(112))));}
return fn_0012D158(c);
}
EXPORT int fn_0012D158(Ctx*c){c->cur=0x12d158u;fcnt[(0x12d158u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(18,R(6)+R(0)); if(b){goto L12;}goto L9;}
L8:{W(18,R(6)+R(0));}
L9:{W(2,X32(L32(c,(u32)R(17)+(u32)(92))));}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(2)+(u32)(0),R(0)); if(b){goto L18;}goto L12;}
L11:{S8(c,(u32)R(2)+(u32)(0),R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12d190u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004F47F8(c);if(e||(u32)R(31)!=0x12d190u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(16)+R(0));}
L14:{W(4,X32(L32(c,(u32)R(17)+(u32)(92))));}
L15:{W(5,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x12d1a0u);W(6,X32((u32)R(2)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_004F3F88(c);if(e||(u32)R(31)!=0x12d1a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(6,X32((u32)R(2)+(u32)(1)));}
L18:{if(++c->n>c->lim)return 1;W(31,0x12d1a8u);W(4,X32(L32(c,(u32)R(17)+(u32)(92)))); {u32 s=(u32)R(29);int e=fn_00303F58(c);if(e||(u32)R(31)!=0x12d1a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32(L32(c,(u32)R(17)+(u32)(92))));}
L20:{S32(c,(u32)R(17)+(u32)(108),R(18));}
L21:{W(4,R(17)+R(0));}
L22:{S64(c,(u32)R(17)+(u32)(96),R(2));}
L23:{if(++c->n>c->lim)return 1;W(31,0x12d1bcu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C8F0(c);if(e||(u32)R(31)!=0x12d1bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(5,R(0)+R(0));}
L25:{S32(c,(u32)R(17)+(u32)(112),R(0));}
L26:{LQ(c,(u32)R(29)+(u32)(48),16);}
L27:{LQ(c,(u32)R(29)+(u32)(32),17);}
L28:{LQ(c,(u32)R(29)+(u32)(16),18);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L30:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_0012D1D8(c);
RES:switch((u32)R(31)){case 0x12d17cu:goto L9;case 0x12d188u:goto L12;case 0x12d190u:goto L14;case 0x12d1a0u:goto L18;case 0x12d1a8u:goto L20;case 0x12d1bcu:goto L25;case 0x12d1d8u:return fn_0012D1D8(c);}return 9;}
EXPORT int fn_0012D1D8(Ctx*c){c->cur=0x12d1d8u;fcnt[(0x12d1d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x12d1f0u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00102270(c);if(e||(u32)R(31)!=0x12d1f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(16,R(4)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12d1f8u);; {u32 s=(u32)R(29);int e=fn_00103120(c);if(e||(u32)R(31)!=0x12d1f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{;}
L8:{if(++c->n>c->lim)return 1;W(31,0x12d200u);; {u32 s=(u32)R(29);int e=fn_00103AF0(c);if(e||(u32)R(31)!=0x12d200u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{if(++c->n>c->lim)return 1;W(31,0x12d208u);; {u32 s=(u32)R(29);int e=fn_00103ED0(c);if(e||(u32)R(31)!=0x12d208u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{;}
L12:{if(++c->n>c->lim)return 1;W(31,0x12d210u);; {u32 s=(u32)R(29);int e=fn_00104440(c);if(e||(u32)R(31)!=0x12d210u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{;}
L14:{if(++c->n>c->lim)return 1;W(31,0x12d218u);; {u32 s=(u32)R(29);int e=fn_001049F8(c);if(e||(u32)R(31)!=0x12d218u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{;}
L16:{if(++c->n>c->lim)return 1;W(31,0x12d220u);; {u32 s=(u32)R(29);int e=fn_00104F38(c);if(e||(u32)R(31)!=0x12d220u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{;}
L18:{if(++c->n>c->lim)return 1;W(31,0x12d228u);; {u32 s=(u32)R(29);int e=fn_00130F60(c);if(e||(u32)R(31)!=0x12d228u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{;}
L20:{W(3,X32((u32)R(16)+(u32)(24)));}
L21:{W(16,X32(L32(c,(u32)R(16)+(u32)(24))));}
L22:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L23:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;W(17,R(3)+R(0)); if(b){goto L31;}goto L25;}
L24:{W(17,R(3)+R(0));}
L25:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L26:{if(++c->n>c->lim)return 1;W(31,0x12d248u);W(16,X32((u32)R(16)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_0012A5E0(c);if(e||(u32)R(31)!=0x12d248u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(16,X32((u32)R(16)+(u32)(4)));}
L28:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L29:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L26;}goto L31;}
L30:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L31:{LQ(c,(u32)R(29)+(u32)(32),16);}
L32:{LQ(c,(u32)R(29)+(u32)(16),17);}
L33:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L34:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L35:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_0012D268(c);
RES:switch((u32)R(31)){case 0x12d1f0u:goto L6;case 0x12d1f8u:goto L8;case 0x12d200u:goto L10;case 0x12d208u:goto L12;case 0x12d210u:goto L14;case 0x12d218u:goto L16;case 0x12d220u:goto L18;case 0x12d228u:goto L20;case 0x12d23cu:goto L25;case 0x12d248u:goto L28;case 0x12d254u:goto L31;case 0x12d268u:return fn_0012D268(c);}return 9;}
EXPORT int fn_0012D268(Ctx*c){c->cur=0x12d268u;fcnt[(0x12d268u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{W(17,R(5)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(16),18);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12d28cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00101E30(c);if(e||(u32)R(31)!=0x12d28cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,R(17)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12d294u);; {u32 s=(u32)R(29);int e=fn_00102340(c);if(e||(u32)R(31)!=0x12d294u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(17,X32((u32)R(17)+(u32)R(2)));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12d2a0u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00102BD8(c);if(e||(u32)R(31)!=0x12d2a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(17)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x12d2a8u);; {u32 s=(u32)R(29);int e=fn_00103060(c);if(e||(u32)R(31)!=0x12d2a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{;}
L16:{W(17,X32((u32)R(17)+(u32)R(2)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x12d2b4u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00103AB8(c);if(e||(u32)R(31)!=0x12d2b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,R(17)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x12d2bcu);; {u32 s=(u32)R(29);int e=fn_00103A30(c);if(e||(u32)R(31)!=0x12d2bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{;}
L21:{W(17,X32((u32)R(17)+(u32)R(2)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x12d2c8u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00103E98(c);if(e||(u32)R(31)!=0x12d2c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(17)+R(0));}
L24:{if(++c->n>c->lim)return 1;W(31,0x12d2d0u);; {u32 s=(u32)R(29);int e=fn_00103E10(c);if(e||(u32)R(31)!=0x12d2d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{;}
L26:{W(17,X32((u32)R(17)+(u32)R(2)));}
L27:{if(++c->n>c->lim)return 1;W(31,0x12d2dcu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001043E8(c);if(e||(u32)R(31)!=0x12d2dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,R(17)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x12d2e4u);; {u32 s=(u32)R(29);int e=fn_001042D0(c);if(e||(u32)R(31)!=0x12d2e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{;}
L31:{W(17,X32((u32)R(17)+(u32)R(2)));}
L32:{if(++c->n>c->lim)return 1;W(31,0x12d2f0u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001049C0(c);if(e||(u32)R(31)!=0x12d2f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,R(17)+R(0));}
L34:{if(++c->n>c->lim)return 1;W(31,0x12d2f8u);; {u32 s=(u32)R(29);int e=fn_00104938(c);if(e||(u32)R(31)!=0x12d2f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{;}
L36:{W(17,X32((u32)R(17)+(u32)R(2)));}
L37:{if(++c->n>c->lim)return 1;W(31,0x12d304u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00104F00(c);if(e||(u32)R(31)!=0x12d304u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,R(17)+R(0));}
L39:{if(++c->n>c->lim)return 1;W(31,0x12d30cu);; {u32 s=(u32)R(29);int e=fn_00104E78(c);if(e||(u32)R(31)!=0x12d30cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{;}
L41:{W(17,X32((u32)R(17)+(u32)R(2)));}
L42:{if(++c->n>c->lim)return 1;W(31,0x12d318u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001310A0(c);if(e||(u32)R(31)!=0x12d318u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(4,R(17)+R(0));}
L44:{if(++c->n>c->lim)return 1;W(31,0x12d320u);; {u32 s=(u32)R(29);int e=fn_00130FA0(c);if(e||(u32)R(31)!=0x12d320u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{;}
L46:{W(4,X32((u32)R(16)+(u32)(24)));}
L47:{W(16,X32(L32(c,(u32)R(16)+(u32)(24))));}
L48:{W(3,X32(L32(c,(u32)R(4)+(u32)(4))));}
L49:{int b=R(16)==R(3);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)+(u32)R(2))); if(b){goto L61;}goto L51;}
L50:{W(17,X32((u32)R(17)+(u32)R(2)));}
L51:{W(18,R(4)+R(0));}
L52:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L53:{;}
L54:{W(5,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(0)));}
L55:{W(16,X32((u32)R(16)+(u32)(4)));}
L56:{if(++c->n>c->lim)return 1;W(31,0x12d350u);W(17,X32((u32)R(17)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_0012A638(c);if(e||(u32)R(31)!=0x12d350u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(17,X32((u32)R(17)+(u32)(1)));}
L58:{W(2,X32(L32(c,(u32)R(18)+(u32)(4))));}
L59:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L54;}goto L61;}
L60:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L61:{LQ(c,(u32)R(29)+(u32)(48),16);}
L62:{LQ(c,(u32)R(29)+(u32)(32),17);}
L63:{LQ(c,(u32)R(29)+(u32)(16),18);}
L64:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L65:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L66:{W(29,X32((u32)R(29)+(u32)(64)));}
L67:{;}
return fn_0012D378(c);
RES:switch((u32)R(31)){case 0x12d28cu:goto L9;case 0x12d294u:goto L11;case 0x12d2a0u:goto L14;case 0x12d2a8u:goto L16;case 0x12d2b4u:goto L19;case 0x12d2bcu:goto L21;case 0x12d2c8u:goto L24;case 0x12d2d0u:goto L26;case 0x12d2dcu:goto L29;case 0x12d2e4u:goto L31;case 0x12d2f0u:goto L34;case 0x12d2f8u:goto L36;case 0x12d304u:goto L39;case 0x12d30cu:goto L41;case 0x12d318u:goto L44;case 0x12d320u:goto L46;case 0x12d334u:goto L51;case 0x12d350u:goto L58;case 0x12d35cu:goto L61;case 0x12d374u:goto L67;}return 9;}
EXPORT int fn_0012D378(Ctx*c){c->cur=0x12d378u;fcnt[(0x12d378u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12d39cu);W(4,X32((u32)R(17)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_00266078(c);if(e||(u32)R(31)!=0x12d39cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(17)+(u32)(16)));}
L9:{W(18,R(16)+R(0));}
L10:{W(6,R(2)+R(0));}
L11:{W(5,R(0)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12d3b0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x12d3b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x12d3b8u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00101D28(c);if(e||(u32)R(31)!=0x12d3b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(18)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x12d3c0u);; {u32 s=(u32)R(29);int e=fn_00102340(c);if(e||(u32)R(31)!=0x12d3c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{;}
L18:{W(18,X32((u32)R(18)+(u32)R(2)));}
L19:{if(++c->n>c->lim)return 1;W(31,0x12d3ccu);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_001030B0(c);if(e||(u32)R(31)!=0x12d3ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,R(18)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x12d3d4u);; {u32 s=(u32)R(29);int e=fn_00103060(c);if(e||(u32)R(31)!=0x12d3d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{;}
L23:{W(18,X32((u32)R(18)+(u32)R(2)));}
L24:{if(++c->n>c->lim)return 1;W(31,0x12d3e0u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00103A80(c);if(e||(u32)R(31)!=0x12d3e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,R(18)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x12d3e8u);; {u32 s=(u32)R(29);int e=fn_00103A30(c);if(e||(u32)R(31)!=0x12d3e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{;}
L28:{W(18,X32((u32)R(18)+(u32)R(2)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x12d3f4u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00103E60(c);if(e||(u32)R(31)!=0x12d3f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,R(18)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x12d3fcu);; {u32 s=(u32)R(29);int e=fn_00103E10(c);if(e||(u32)R(31)!=0x12d3fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{;}
L33:{W(18,X32((u32)R(18)+(u32)R(2)));}
L34:{if(++c->n>c->lim)return 1;W(31,0x12d408u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00104320(c);if(e||(u32)R(31)!=0x12d408u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,R(18)+R(0));}
L36:{if(++c->n>c->lim)return 1;W(31,0x12d410u);; {u32 s=(u32)R(29);int e=fn_001042D0(c);if(e||(u32)R(31)!=0x12d410u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{;}
L38:{W(18,X32((u32)R(18)+(u32)R(2)));}
L39:{if(++c->n>c->lim)return 1;W(31,0x12d41cu);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00104988(c);if(e||(u32)R(31)!=0x12d41cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(4,R(18)+R(0));}
L41:{if(++c->n>c->lim)return 1;W(31,0x12d424u);; {u32 s=(u32)R(29);int e=fn_00104938(c);if(e||(u32)R(31)!=0x12d424u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{;}
L43:{W(18,X32((u32)R(18)+(u32)R(2)));}
L44:{if(++c->n>c->lim)return 1;W(31,0x12d430u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00104EC8(c);if(e||(u32)R(31)!=0x12d430u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(4,R(18)+R(0));}
L46:{if(++c->n>c->lim)return 1;W(31,0x12d438u);; {u32 s=(u32)R(29);int e=fn_00104E78(c);if(e||(u32)R(31)!=0x12d438u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{;}
L48:{W(18,X32((u32)R(18)+(u32)R(2)));}
L49:{if(++c->n>c->lim)return 1;W(31,0x12d444u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00130FF0(c);if(e||(u32)R(31)!=0x12d444u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,R(18)+R(0));}
L51:{if(++c->n>c->lim)return 1;W(31,0x12d44cu);; {u32 s=(u32)R(29);int e=fn_00130FA0(c);if(e||(u32)R(31)!=0x12d44cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{;}
L53:{W(4,X32((u32)R(17)+(u32)(24)));}
L54:{W(16,X32(L32(c,(u32)R(17)+(u32)(24))));}
L55:{W(3,X32(L32(c,(u32)R(4)+(u32)(4))));}
L56:{int b=R(16)==R(3);if(++c->n>c->lim)return 1;W(18,X32((u32)R(18)+(u32)R(2))); if(b){goto L67;}goto L58;}
L57:{W(18,X32((u32)R(18)+(u32)R(2)));}
L58:{W(17,R(4)+R(0));}
L59:{;}
L60:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L61:{if(++c->n>c->lim)return 1;W(31,0x12d474u);W(16,X32((u32)R(16)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_0012A5F8(c);if(e||(u32)R(31)!=0x12d474u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L63;}
L62:{W(16,X32((u32)R(16)+(u32)(4)));}
L63:{S8(c,(u32)R(18)+(u32)(0),R(2));}
L64:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L65:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;W(18,X32((u32)R(18)+(u32)(1))); if(b){goto L60;}goto L67;}
L66:{W(18,X32((u32)R(18)+(u32)(1)));}
L67:{LQ(c,(u32)R(29)+(u32)(48),16);}
L68:{LQ(c,(u32)R(29)+(u32)(32),17);}
L69:{LQ(c,(u32)R(29)+(u32)(16),18);}
L70:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L71:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L72:{W(29,X32((u32)R(29)+(u32)(64)));}
L73:{;}
return fn_0012D4A0(c);
RES:switch((u32)R(31)){case 0x12d39cu:goto L9;case 0x12d3b0u:goto L14;case 0x12d3b8u:goto L16;case 0x12d3c0u:goto L18;case 0x12d3ccu:goto L21;case 0x12d3d4u:goto L23;case 0x12d3e0u:goto L26;case 0x12d3e8u:goto L28;case 0x12d3f4u:goto L31;case 0x12d3fcu:goto L33;case 0x12d408u:goto L36;case 0x12d410u:goto L38;case 0x12d41cu:goto L41;case 0x12d424u:goto L43;case 0x12d430u:goto L46;case 0x12d438u:goto L48;case 0x12d444u:goto L51;case 0x12d44cu:goto L53;case 0x12d460u:goto L58;case 0x12d474u:goto L63;case 0x12d484u:goto L67;case 0x12d49cu:goto L73;}return 9;}
EXPORT int fn_0012D4A0(Ctx*c){c->cur=0x12d4a0u;fcnt[(0x12d4a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),16);}
L2:{SQ(c,(u32)R(29)+(u32)(96),17);}
L3:{SQ(c,(u32)R(29)+(u32)(80),18);}
L4:{SQ(c,(u32)R(29)+(u32)(64),19);}
L5:{SQ(c,(u32)R(29)+(u32)(48),20);}
L6:{SQ(c,(u32)R(29)+(u32)(32),21);}
L7:{SQ(c,(u32)R(29)+(u32)(16),22);}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12d4ccu);; {u32 s=(u32)R(29);int e=fn_00102340(c);if(e||(u32)R(31)!=0x12d4ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{if(++c->n>c->lim)return 1;W(31,0x12d4d4u);W(16,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00103060(c);if(e||(u32)R(31)!=0x12d4d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(16,R(2)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x12d4dcu);W(22,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00103A30(c);if(e||(u32)R(31)!=0x12d4dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(22,R(2)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x12d4e4u);W(21,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00103E10(c);if(e||(u32)R(31)!=0x12d4e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(21,R(2)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x12d4ecu);W(20,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_001042D0(c);if(e||(u32)R(31)!=0x12d4ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(20,R(2)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x12d4f4u);W(19,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00104938(c);if(e||(u32)R(31)!=0x12d4f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(19,R(2)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x12d4fcu);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00104E78(c);if(e||(u32)R(31)!=0x12d4fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(18,R(2)+R(0));}
L23:{if(++c->n>c->lim)return 1;W(31,0x12d504u);W(17,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00130FA0(c);if(e||(u32)R(31)!=0x12d504u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(17,R(2)+R(0));}
L25:{W(16,X32((u32)R(16)+(u32)R(22)));}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(16,X32((u32)R(16)+(u32)R(21)));}
L28:{LQ(c,(u32)R(29)+(u32)(16),22);}
L29:{W(16,X32((u32)R(16)+(u32)R(20)));}
L30:{LQ(c,(u32)R(29)+(u32)(32),21);}
L31:{W(16,X32((u32)R(16)+(u32)R(19)));}
L32:{LQ(c,(u32)R(29)+(u32)(48),20);}
L33:{W(16,X32((u32)R(16)+(u32)R(18)));}
L34:{LQ(c,(u32)R(29)+(u32)(64),19);}
L35:{W(16,X32((u32)R(16)+(u32)R(17)));}
L36:{LQ(c,(u32)R(29)+(u32)(80),18);}
L37:{W(16,X32((u32)R(16)+(u32)R(2)));}
L38:{LQ(c,(u32)R(29)+(u32)(96),17);}
L39:{W(2,X32((u32)R(16)+(u32)(550)));}
L40:{LQ(c,(u32)R(29)+(u32)(112),16);}
L41:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L42:{W(29,X32((u32)R(29)+(u32)(128)));}
L43:{;}
return fn_0012D550(c);
RES:switch((u32)R(31)){case 0x12d4ccu:goto L11;case 0x12d4d4u:goto L13;case 0x12d4dcu:goto L15;case 0x12d4e4u:goto L17;case 0x12d4ecu:goto L19;case 0x12d4f4u:goto L21;case 0x12d4fcu:goto L23;case 0x12d504u:goto L25;case 0x12d54cu:goto L43;}return 9;}
EXPORT int fn_0012D550(Ctx*c){c->cur=0x12d550u;fcnt[(0x12d550u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(116))));}
L1:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L10;}goto L3;}
L2:{;}
L3:{W(2,X32(L32(c,(u32)R(4)+(u32)(120))));}
L4:{int b=(s64)R(2)>0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L8;}goto L6;}
L5:{W(2,X32((u32)R(0)+(u32)(1)));}
L6:{S32(c,(u32)R(4)+(u32)(116),R(0));return 0;}
L7:{S32(c,(u32)R(4)+(u32)(116),R(0));}
L8:{W(2,R(0)+R(0));return 0;}
L9:{W(2,R(0)+R(0));}
L10:{W(2,R(0)+R(0));return 0;}
L11:{W(2,R(0)+R(0));}
return fn_0012D580(c);
}
EXPORT int fn_0012D580(Ctx*c){c->cur=0x12d580u;fcnt[(0x12d580u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(15000)));}
L1:{W(3,X32((u32)R(0)+(u32)(1)));}
L2:{S32(c,(u32)R(4)+(u32)(120),R(2));}
L3:{S32(c,(u32)R(4)+(u32)(116),R(3));return 0;}
L4:{S32(c,(u32)R(4)+(u32)(116),R(3));}
L5:{;}
return fn_0012D598(c);
}
EXPORT int fn_0012D598(Ctx*c){c->cur=0x12d598u;fcnt[(0x12d598u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(48),17);}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(4,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),19);}
L7:{W(17,R(0)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12d5c4u);W(19,X32((u32)R(16)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_00303F58(c);if(e||(u32)R(31)!=0x12d5c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(19,X32((u32)R(16)+(u32)(24)));}
L11:{W(16,X32(L32(c,(u32)R(16)+(u32)(24))));}
L12:{W(18,R(2)+R(0));}
L13:{;}
L14:{W(2,X32(L32(c,(u32)R(19)+(u32)(4))));}
L15:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;; if(b){goto L23;}goto L17;}
L16:{;}
L17:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L18:{if(++c->n>c->lim)return 1;W(31,0x12d5e8u);W(4,X32((u32)R(4)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_00303C78(c);if(e||(u32)R(31)!=0x12d5e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32((u32)R(4)+(u32)(12)));}
L20:{int b=R(2)!=R(18);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(4))); goto L14;}goto L22;}
L21:{W(16,X32((u32)R(16)+(u32)(4)));}
L22:{W(17,X32(L32(c,(u32)R(16)+(u32)(0))));}
L23:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L29;}goto L25;}
L24:{W(2,R(0)+R(0));}
L25:{W(2,X32(L32(c,(u32)R(17)+(u32)(48))));}
L26:{W(3,X32(L32(c,(u32)R(17)+(u32)(32))));}
L27:{W(2,R(2)^R(3));}
L28:{W(2,R(2)<(u64)(s64)(1));}
L29:{LQ(c,(u32)R(29)+(u32)(64),16);}
L30:{LQ(c,(u32)R(29)+(u32)(48),17);}
L31:{LQ(c,(u32)R(29)+(u32)(32),18);}
L32:{LQ(c,(u32)R(29)+(u32)(16),19);}
L33:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L34:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L35:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_0012D628(c);
RES:switch((u32)R(31)){case 0x12d5c4u:goto L11;case 0x12d5dcu:goto L17;case 0x12d5e8u:goto L20;case 0x12d5f0u:goto L22;case 0x12d5fcu:goto L25;case 0x12d628u:return fn_0012D628(c);}return 9;}
EXPORT int fn_0012D628(Ctx*c){c->cur=0x12d628u;fcnt[(0x12d628u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(4,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L24;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x12d644u);; {u32 s=(u32)R(29);int e=fn_001F4010(c);if(e||(u32)R(31)!=0x12d644u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{;}
L7:{W(16,R(2)+R(0));}
L8:{W(4,R(29)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12d654u);W(5,X32(L32(c,(u32)R(16)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003BCE90(c);if(e||(u32)R(31)!=0x12d654u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32(L32(c,(u32)R(16)+(u32)(16))));}
L11:{S32(c,(u32)R(29)+(u32)(8),R(16));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12d660u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCEA0(c);if(e||(u32)R(31)!=0x12d660u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(29)+R(0));}
L14:{W(3,R(2)+R(0));}
L15:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L25;}goto L17;}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{W(2,X32(L32(c,(u32)R(3)+(u32)(32))));}
L18:{W(4,R(29)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x12d67cu);S32(c,(u32)R(3)+(u32)(48),R(2)); {u32 s=(u32)R(29);int e=fn_003BCEC0(c);if(e||(u32)R(31)!=0x12d67cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{S32(c,(u32)R(3)+(u32)(48),R(2));}
L21:{W(3,R(2)+R(0));}
L22:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(32)))); goto L18;}goto L24;}
L23:{W(2,X32(L32(c,(u32)R(3)+(u32)(32))));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L26:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_0012D698(c);
RES:switch((u32)R(31)){case 0x12d63cu:goto L5;case 0x12d644u:goto L7;case 0x12d654u:goto L11;case 0x12d660u:goto L14;case 0x12d66cu:goto L17;case 0x12d67cu:goto L21;case 0x12d688u:goto L24;case 0x12d698u:return fn_0012D698(c);}return 9;}
EXPORT int fn_0012D698(Ctx*c){c->cur=0x12d698u;fcnt[(0x12d698u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(4,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L28;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x12d6b4u);; {u32 s=(u32)R(29);int e=fn_001F4010(c);if(e||(u32)R(31)!=0x12d6b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{;}
L7:{W(16,R(2)+R(0));}
L8:{W(4,R(29)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x12d6c4u);W(5,X32(L32(c,(u32)R(16)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_003BCE90(c);if(e||(u32)R(31)!=0x12d6c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32(L32(c,(u32)R(16)+(u32)(16))));}
L11:{W(4,R(29)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12d6d0u);S32(c,(u32)R(29)+(u32)(8),R(16)); {u32 s=(u32)R(29);int e=fn_003BCEA0(c);if(e||(u32)R(31)!=0x12d6d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{S32(c,(u32)R(29)+(u32)(8),R(16));}
L14:{W(4,R(2)+R(0));}
L15:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L29;}goto L17;}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{W(3,X32(L32(c,(u32)R(4)+(u32)(32))));}
L18:{W(2,X32(L32(c,(u32)R(4)+(u32)(48))));}
L19:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;; if(b){goto L23;}goto L21;}
L20:{;}
L21:{if(++c->n>c->lim)return 1;W(31,0x12d6f4u);; {u32 s=(u32)R(29);int e=fn_0012A5E0(c);if(e||(u32)R(31)!=0x12d6f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{;}
L23:{if(++c->n>c->lim)return 1;W(31,0x12d6fcu);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_003BCEC0(c);if(e||(u32)R(31)!=0x12d6fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,R(29)+R(0));}
L25:{W(4,R(2)+R(0));}
L26:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(4)+(u32)(32)))); goto L18;}goto L28;}
L27:{W(3,X32(L32(c,(u32)R(4)+(u32)(32))));}
L28:{LQ(c,(u32)R(29)+(u32)(32),16);}
L29:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_0012D718(c);
RES:switch((u32)R(31)){case 0x12d6acu:goto L5;case 0x12d6b4u:goto L7;case 0x12d6c4u:goto L11;case 0x12d6d0u:goto L14;case 0x12d6dcu:goto L17;case 0x12d6ecu:goto L21;case 0x12d6f4u:goto L23;case 0x12d6fcu:goto L25;case 0x12d708u:goto L28;case 0x12d718u:return fn_0012D718(c);}return 9;}
EXPORT int fn_0012D718(Ctx*c){c->cur=0x12d718u;fcnt[(0x12d718u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x12d72cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_0012CA78(c);if(e||(u32)R(31)!=0x12d72cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_0012D738(c);
RES:switch((u32)R(31)){case 0x12d72cu:goto L5;case 0x12d738u:return fn_0012D738(c);}return 9;}
EXPORT int fn_0012D738(Ctx*c){c->cur=0x12d738u;fcnt[(0x12d738u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x12d74cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_0012CA78(c);if(e||(u32)R(31)!=0x12d74cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_0012D758(c);
RES:switch((u32)R(31)){case 0x12d74cu:goto L5;case 0x12d758u:return fn_0012D758(c);}return 9;}
EXPORT int fn_0012D758(Ctx*c){c->cur=0x12d758u;fcnt[(0x12d758u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(1,X32(0x3dcc0000u));}
L2:{W(1,R(1)|52429ull);}
L3:{c->f[2]=(u32)R(1);}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{S32(c,(u32)R(29)+(u32)(64),c->f[20]);}
L6:{W(17,R(4)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(48),16);}
L8:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L9:{W(1,X32(0x3f800000u));}
L10:{c->f[1]=(u32)R(1);}
L11:{c->f[4]=L32(c,(u32)R(17)+(u32)(4));}
L12:{c->f[0]=L32(c,(u32)R(17)+(u32)(0));}
L13:{c->f[12]=fmul(c->f[12],c->f[4]);}
L14:{W(16,X32(L32(c,(u32)R(17)+(u32)(20))));}
L15:{W(5,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(33)));}
L16:{c->f[20]=(u32)R(0);}
L17:{c->f[3]=fadd(c->f[0],c->f[12]);}
L18:{S32(c,(u32)R(17)+(u32)(0),c->f[3]);}
L19:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L20:{W(2,X32((u32)R(2)>>20));}
L21:{W(2,R(2)&15ull);}
L22:{W(2,X32((u32)R(2)-(u32)R(5)));}
L23:{W(2,X32((u32)R(2)+(u32)(-1)));}
L24:{W(3,(s64)R(0)<(s64)R(2));}
L25:{if(R(3)==0){W(2,R(0));}}
L26:{c->f[0]=(u32)R(2);}
L27:{c->f[0]=ui((float)(s32)c->f[0]);}
L28:{c->f[0]=fmul(c->f[0],c->f[2]);}
L29:{c->f[0]=fadd(c->f[0],c->f[1]);}
L30:{c->cc=fl(c->f[0])<fl(c->f[3]);}
L31:{;}
L32:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){c->f[0]=c->f[20]; goto L73;}goto L34;}
L33:{c->f[0]=c->f[20];}
L34:{S32(c,(u32)R(17)+(u32)(0),c->f[0]);}
L35:{c->f[3]=fsub(c->f[3],c->f[0]);}
L36:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(32)));}
L37:{W(4,X32(0xff0f0000u));}
L38:{W(16,X32(L32(c,(u32)R(16)+(u32)(0))));}
L39:{W(4,R(4)|65535ull);}
L40:{W(2,X32((u32)R(5)-(u32)R(2)));}
L41:{c->f[2]=L32(c,(u32)R(17)+(u32)(28));}
L42:{W(16,X32((u32)R(16)>>20));}
L43:{W(5,X32(L32(c,(u32)R(17)+(u32)(24))));}
L44:{W(2,X32((u32)R(2)+(u32)(1)));}
L45:{W(16,R(16)&15ull);}
L46:{S32(c,(u32)R(29)+(u32)(0),R(16));}
L47:{W(3,(s64)R(2)<(s64)R(16));}
L48:{if(R(3)!=0){W(16,R(2));}}
L49:{c->f[20]=fdiv(c->f[3],c->f[4]);}
L50:{c->f[0]=(u32)R(16);}
L51:{c->f[0]=ui((float)(s32)c->f[0]);}
L52:{c->f[1]=L32(c,(u32)R(5)+(u32)(16));}
L53:{c->f[0]=fmul(c->f[0],c->f[2]);}
L54:{c->f[1]=fsub(c->f[1],c->f[0]);}
L55:{S32(c,(u32)R(5)+(u32)(16),c->f[1]);}
L56:{W(6,X32(L32(c,(u32)R(17)+(u32)(20))));}
L57:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L58:{W(2,X32((u32)R(3)>>20));}
L59:{W(2,R(2)&15ull);}
L60:{W(3,R(3)&R(4));}
L61:{W(2,X32((u32)R(2)-(u32)R(16)));}
L62:{W(2,R(2)&15ull);}
L63:{W(2,X32((u32)R(2)<<20));}
L64:{W(3,R(3)|R(2));}
L65:{if(++c->n>c->lim)return 1;W(31,0x12d864u);S32(c,(u32)R(6)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x12d864u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L67;}
L66:{S32(c,(u32)R(6)+(u32)(0),R(3));}
L67:{W(3,X32(L32(c,(u32)R(17)+(u32)(20))));}
L68:{W(4,R(2)+R(0));}
L69:{W(6,R(16)+R(0));}
L70:{if(++c->n>c->lim)return 1;W(31,0x12d878u);W(5,L16(c,(u32)R(3)+(u32)(10))); {u32 s=(u32)R(29);int e=fn_0022BA18(c);if(e||(u32)R(31)!=0x12d878u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L72;}
L71:{W(5,L16(c,(u32)R(3)+(u32)(10)));}
L72:{c->f[0]=c->f[20];}
L73:{LQ(c,(u32)R(29)+(u32)(48),16);}
L74:{LQ(c,(u32)R(29)+(u32)(32),17);}
L75:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L76:{c->f[20]=L32(c,(u32)R(29)+(u32)(64));}
L77:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L78:{W(29,X32((u32)R(29)+(u32)(80)));}
L79:{;}
return fn_0012D898(c);
RES:switch((u32)R(31)){case 0x12d7e0u:goto L34;case 0x12d864u:goto L67;case 0x12d878u:goto L72;case 0x12d894u:goto L79;}return 9;}
EXPORT int fn_0012D898(Ctx*c){c->cur=0x12d898u;fcnt[(0x12d898u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(13,R(4)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(10,R(0)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{SQ(c,(u32)R(29)+(u32)(16),18);}
L6:{SQ(c,(u32)R(29)+(u32)(0),19);}
L7:{W(2,L16(c,(u32)R(13)+(u32)(36)));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(8,X32(L32(c,(u32)R(13)+(u32)(28)))); if(b){goto L60;}goto L10;}
L9:{W(8,X32(L32(c,(u32)R(13)+(u32)(28))));}
L10:{W(14,X32(0x7f0000u));}
L11:{W(1,X32(0x3f800000u));}
L12:{c->f[3]=(u32)R(1);}
L13:{W(1,X32(0x3e4c0000u));}
L14:{W(1,R(1)|52429ull);}
L15:{c->f[2]=(u32)R(1);}
L16:{W(17,X32((u32)R(0)+(u32)(-113)));}
L17:{W(1,X32(0x3ecc0000u));}
L18:{W(1,R(1)|52429ull);}
L19:{c->f[1]=(u32)R(1);}
L20:{W(16,X32(0x520000u));}
L21:{W(25,R(0)|36969ull);}
L22:{W(24,X32((u32)R(0)+(u32)(18000)));}
L23:{W(14,R(14)|65535ull);}
L24:{W(15,X32(0x3f800000u));}
L25:{;}
L26:{W(3,X32(L32(c,(u32)R(8)+(u32)(32))));}
L27:{W(2,R(3)&128ull);}
L28:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)&R(17)); if(b){goto L55;}goto L30;}
L29:{W(2,R(3)&R(17));}
L30:{W(12,X32(L32(c,(u32)R(16)+(u32)(-4216))));}
L31:{W(2,R(2)|64ull);}
L32:{S32(c,(u32)R(8)+(u32)(32),R(2));}
L33:{W(4,X32(L32(c,(u32)R(12)+(u32)(0))));}
L34:{W(5,X32(L32(c,(u32)R(12)+(u32)(4))));}
L35:{W(6,R(4)&65535ull);}
L36:{W(3,R(5)&65535ull);}
L37:{muls(c,(u32)R(6),(u32)R(25));W(6,c->lo);}
L38:{muls(c,(u32)R(3),(u32)R(24));W(3,c->lo);}
L39:{W(4,X32((u32)R(4)>>16));}
L40:{W(5,X32((u32)R(5)>>16));}
L41:{W(6,X32((u32)R(6)+(u32)R(4)));}
L42:{W(3,X32((u32)R(3)+(u32)R(5)));}
L43:{W(2,X32((u32)R(6)<<16));}
L44:{W(4,R(3)&65535ull);}
L45:{S32(c,(u32)R(12)+(u32)(4),R(3));}
L46:{W(2,X32((u32)R(2)+(u32)R(4)));}
L47:{S32(c,(u32)R(12)+(u32)(0),R(6));}
L48:{W(2,R(2)&R(14));}
L49:{W(2,R(2)|R(15));}
L50:{c->f[0]=(u32)R(2);}
L51:{c->f[0]=fsub(c->f[0],c->f[3]);}
L52:{c->f[0]=fmul(c->f[0],c->f[2]);}
L53:{c->f[0]=fadd(c->f[0],c->f[1]);}
L54:{S32(c,(u32)R(8)+(u32)(20),c->f[0]);}
L55:{W(2,L16(c,(u32)R(13)+(u32)(36)));}
L56:{W(10,X32((u32)R(10)+(u32)(1)));}
L57:{W(2,(s64)R(10)<(s64)R(2));}
L58:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(8)+(u32)(48))); if(b){goto L26;}goto L60;}
L59:{W(8,X32((u32)R(8)+(u32)(48)));}
L60:{W(2,L16(c,(u32)R(13)+(u32)(34)));}
L61:{W(10,R(0)+R(0));}
L62:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(8,X32(L32(c,(u32)R(13)+(u32)(24)))); if(b){goto L130;}goto L64;}
L63:{W(8,X32(L32(c,(u32)R(13)+(u32)(24))));}
L64:{W(14,X32(0x7f0000u));}
L65:{W(1,X32(0x3f800000u));}
L66:{c->f[3]=(u32)R(1);}
L67:{W(1,X32(0x3e4c0000u));}
L68:{W(1,R(1)|52429ull);}
L69:{c->f[2]=(u32)R(1);}
L70:{W(19,X32((u32)R(0)+(u32)(-113)));}
L71:{W(1,X32(0x3ecc0000u));}
L72:{W(1,R(1)|52429ull);}
L73:{c->f[1]=(u32)R(1);}
L74:{W(18,X32(0x520000u));}
L75:{W(25,R(0)|36969ull);}
L76:{W(24,X32((u32)R(0)+(u32)(18000)));}
L77:{W(14,R(14)|65535ull);}
L78:{W(17,X32(0x3f800000u));}
L79:{W(16,X32(0x10000u));}
L80:{W(15,X32((u32)R(0)+(u32)(-16385)));}
L81:{;}
L82:{W(3,X32(L32(c,(u32)R(8)+(u32)(32))));}
L83:{W(2,R(3)&15ull);}
L84:{W(2,X32((u32)R(2)+(u32)(-1)));}
L85:{W(2,R(2)<(u64)(s64)(2));}
L86:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)&128ull); if(b){goto L125;}goto L88;}
L87:{W(2,R(3)&128ull);}
L88:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)&R(19)); if(b){goto L115;}goto L90;}
L89:{W(2,R(3)&R(19));}
L90:{W(12,X32(L32(c,(u32)R(18)+(u32)(-4216))));}
L91:{W(2,R(2)|64ull);}
L92:{S32(c,(u32)R(8)+(u32)(32),R(2));}
L93:{W(4,X32(L32(c,(u32)R(12)+(u32)(0))));}
L94:{W(5,X32(L32(c,(u32)R(12)+(u32)(4))));}
L95:{W(6,R(4)&65535ull);}
L96:{W(3,R(5)&65535ull);}
L97:{muls(c,(u32)R(6),(u32)R(25));W(6,c->lo);}
L98:{muls(c,(u32)R(3),(u32)R(24));W(3,c->lo);}
L99:{W(4,X32((u32)R(4)>>16));}
L100:{W(5,X32((u32)R(5)>>16));}
L101:{W(6,X32((u32)R(6)+(u32)R(4)));}
L102:{W(3,X32((u32)R(3)+(u32)R(5)));}
L103:{W(2,X32((u32)R(6)<<16));}
L104:{W(4,R(3)&65535ull);}
L105:{S32(c,(u32)R(12)+(u32)(4),R(3));}
L106:{W(2,X32((u32)R(2)+(u32)R(4)));}
L107:{S32(c,(u32)R(12)+(u32)(0),R(6));}
L108:{W(2,R(2)&R(14));}
L109:{W(2,R(2)|R(17));}
L110:{c->f[0]=(u32)R(2);}
L111:{c->f[0]=fsub(c->f[0],c->f[3]);}
L112:{c->f[0]=fmul(c->f[0],c->f[2]);}
L113:{c->f[0]=fadd(c->f[0],c->f[1]);}
L114:{S32(c,(u32)R(8)+(u32)(20),c->f[0]);}
L115:{W(2,X32(L32(c,(u32)R(13)+(u32)(36))));}
L116:{W(2,R(2)&R(16));}
L117:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,L16(c,(u32)R(13)+(u32)(34))); goto L126;}goto L119;}
L118:{W(2,L16(c,(u32)R(13)+(u32)(34)));}
L119:{W(2,X32(L32(c,(u32)R(8)+(u32)(32))));}
L120:{W(3,X32((u32)R(2)<<7));}
L121:{W(2,R(2)&R(15));}
L122:{W(3,R(3)&16384ull);}
L123:{W(2,R(2)|R(3));}
L124:{S32(c,(u32)R(8)+(u32)(32),R(2));}
L125:{W(2,L16(c,(u32)R(13)+(u32)(34)));}
L126:{W(10,X32((u32)R(10)+(u32)(1)));}
L127:{W(2,(s64)R(10)<(s64)R(2));}
L128:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(8)+(u32)(48))); if(b){goto L82;}goto L130;}
L129:{W(8,X32((u32)R(8)+(u32)(48)));}
L130:{LQ(c,(u32)R(29)+(u32)(48),16);}
L131:{c->f[0]=c->f[12];}
L132:{LQ(c,(u32)R(29)+(u32)(32),17);}
L133:{LQ(c,(u32)R(29)+(u32)(16),18);}
L134:{LQ(c,(u32)R(29)+(u32)(0),19);}
L135:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L136:{W(29,X32((u32)R(29)+(u32)(64)));}
L137:{;}
return fn_0012DAC0(c);
}
EXPORT int fn_0012DAC0(Ctx*c){c->cur=0x12dac0u;fcnt[(0x12dac0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(10,R(4)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(8,R(0)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{SQ(c,(u32)R(29)+(u32)(0),18);}
L6:{W(2,L16(c,(u32)R(10)+(u32)(34)));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(10)+(u32)(24)))); if(b){goto L76;}goto L9;}
L8:{W(6,X32(L32(c,(u32)R(10)+(u32)(24))));}
L9:{W(13,X32(0x7f0000u));}
L10:{W(1,X32(0x3f800000u));}
L11:{c->f[3]=(u32)R(1);}
L12:{W(1,X32(0x3ecc0000u));}
L13:{W(1,R(1)|52429ull);}
L14:{c->f[2]=(u32)R(1);}
L15:{W(18,X32(0x10000u));}
L16:{W(1,X32(0x3f4c0000u));}
L17:{W(1,R(1)|52429ull);}
L18:{c->f[1]=(u32)R(1);}
L19:{W(17,X32((u32)R(0)+(u32)(1)));}
L20:{W(16,X32((u32)R(0)+(u32)(-113)));}
L21:{W(25,X32(0x520000u));}
L22:{W(24,R(0)|36969ull);}
L23:{W(15,X32((u32)R(0)+(u32)(18000)));}
L24:{W(13,R(13)|65535ull);}
L25:{W(14,X32(0x3f800000u));}
L26:{W(3,X32(L32(c,(u32)R(6)+(u32)(32))));}
L27:{W(4,R(3)+R(0));}
L28:{W(3,R(3)&15ull);}
L29:{W(2,X32((u32)R(3)+(u32)(-1)));}
L30:{W(2,R(2)<(u64)(s64)(2));}
L31:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,L16(c,(u32)R(10)+(u32)(34))); goto L72;}goto L33;}
L32:{W(2,L16(c,(u32)R(10)+(u32)(34)));}
L33:{W(2,X32(L32(c,(u32)R(10)+(u32)(36))));}
L34:{W(2,R(2)&R(18));}
L35:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(4)&16384ull); if(b){goto L41;}goto L37;}
L36:{W(2,R(4)&16384ull);}
L37:{int b=R(3)!=R(17);if(++c->n>c->lim)return 1;W(2,R(4)&R(16)); if(b){goto L43;}goto L39;}
L38:{W(2,R(4)&R(16));}
L39:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,L16(c,(u32)R(10)+(u32)(34))); if(b){goto L72;}goto L41;}
L40:{W(2,L16(c,(u32)R(10)+(u32)(34)));}
L41:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(4)&R(16)); if(b){goto L71;}goto L43;}
L42:{W(2,R(4)&R(16));}
L43:{W(12,X32(L32(c,(u32)R(25)+(u32)(-4216))));}
L44:{W(2,R(2)|80ull);}
L45:{S32(c,(u32)R(6)+(u32)(32),R(2));}
L46:{W(3,X32(L32(c,(u32)R(12)+(u32)(0))));}
L47:{W(4,X32(L32(c,(u32)R(12)+(u32)(4))));}
L48:{W(5,R(3)&65535ull);}
L49:{W(2,R(4)&65535ull);}
L50:{muls(c,(u32)R(5),(u32)R(24));W(5,c->lo);}
L51:{muls(c,(u32)R(2),(u32)R(15));W(2,c->lo);}
L52:{W(3,X32((u32)R(3)>>16));}
L53:{W(4,X32((u32)R(4)>>16));}
L54:{W(5,X32((u32)R(5)+(u32)R(3)));}
L55:{W(2,X32((u32)R(2)+(u32)R(4)));}
L56:{W(3,X32((u32)R(5)<<16));}
L57:{W(4,R(2)&65535ull);}
L58:{S32(c,(u32)R(12)+(u32)(4),R(2));}
L59:{W(3,X32((u32)R(3)+(u32)R(4)));}
L60:{S32(c,(u32)R(12)+(u32)(0),R(5));}
L61:{W(3,R(3)&R(13));}
L62:{W(3,R(3)|R(14));}
L63:{W(2,X32(L32(c,(u32)R(6)+(u32)(32))));}
L64:{c->f[0]=(u32)R(3);}
L65:{W(2,R(2)|128ull);}
L66:{c->f[0]=fsub(c->f[0],c->f[3]);}
L67:{S32(c,(u32)R(6)+(u32)(32),R(2));}
L68:{c->f[0]=fmul(c->f[0],c->f[2]);}
L69:{c->f[0]=fadd(c->f[0],c->f[1]);}
L70:{S32(c,(u32)R(6)+(u32)(20),c->f[0]);}
L71:{W(2,L16(c,(u32)R(10)+(u32)(34)));}
L72:{W(8,X32((u32)R(8)+(u32)(1)));}
L73:{W(2,(s64)R(8)<(s64)R(2));}
L74:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(48))); if(b){goto L26;}goto L76;}
L75:{W(6,X32((u32)R(6)+(u32)(48)));}
L76:{LQ(c,(u32)R(29)+(u32)(32),16);}
L77:{c->f[0]=c->f[12];}
L78:{LQ(c,(u32)R(29)+(u32)(16),17);}
L79:{LQ(c,(u32)R(29)+(u32)(0),18);}
L80:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L81:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_0012DC08(c);
}
EXPORT int fn_0012DC08(Ctx*c){c->cur=0x12dc08u;fcnt[(0x12dc08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),19);}
L2:{SQ(c,(u32)R(29)+(u32)(16),20);}
L3:{W(19,R(4)+R(0));}
L4:{S32(c,(u32)R(29)+(u32)(96),c->f[20]);}
L5:{W(20,R(0)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(80),16);}
L7:{c->f[20]=c->f[12];}
L8:{SQ(c,(u32)R(29)+(u32)(64),17);}
L9:{SQ(c,(u32)R(29)+(u32)(48),18);}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{W(2,L16(c,(u32)R(19)+(u32)(32)));}
L12:{W(17,X32(L32(c,(u32)R(19)+(u32)(16))));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(18,X32(L32(c,(u32)R(19)+(u32)(20)))); if(b){goto L87;}goto L15;}
L14:{W(18,X32(L32(c,(u32)R(19)+(u32)(20))));}
L15:{;}
L16:{W(2,L8(c,(u32)R(17)+(u32)(0)));}
L17:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,L16(c,(u32)R(19)+(u32)(32))); goto L82;}goto L19;}
L18:{W(2,L16(c,(u32)R(19)+(u32)(32)));}
L19:{W(16,X32(L32(c,(u32)R(17)+(u32)(0))));}
L20:{W(3,X32((u32)R(16)>>24));}
L21:{W(16,X32((u32)R(16)>>20));}
L22:{W(3,R(3)&15ull);}
L23:{W(16,R(16)&15ull);}
L24:{W(2,(s64)R(16)<(s64)R(3));}
L25:{if(++c->n>c->lim)return 1;W(31,0x12dc74u);if(R(2)!=0){W(16,R(3));} {u32 s=(u32)R(29);int e=fn_002300E8(c);if(e||(u32)R(31)!=0x12dc74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{if(R(2)!=0){W(16,R(3));}}
L27:{W(5,X32(L32(c,(u32)R(17)+(u32)(4))));}
L28:{W(4,R(2)+R(0));}
L29:{W(6,R(16)+R(0));}
L30:{if(++c->n>c->lim)return 1;W(31,0x12dc88u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00230560(c);if(e||(u32)R(31)!=0x12dc88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(7,R(0)+R(0));}
L32:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L33:{W(2,X32(0xff0f0000u));}
L34:{W(2,R(2)|65535ull);}
L35:{W(5,X32(0xf0ff0000u));}
L36:{W(3,X32((u32)R(4)>>24));}
L37:{W(2,R(4)&R(2));}
L38:{W(3,R(3)&15ull);}
L39:{W(4,X32((u32)R(4)>>20));}
L40:{W(3,X32((u32)R(3)<<20));}
L41:{W(4,R(4)&15ull);}
L42:{W(2,R(2)|R(3));}
L43:{W(5,R(5)|65535ull);}
L44:{W(4,X32((u32)R(4)<<24));}
L45:{W(2,R(2)&R(5));}
L46:{W(2,R(2)|R(4));}
L47:{W(4,X32((u32)R(2)>>20));}
L48:{W(3,R(4)&15ull);}
L49:{int b=(s64)R(3)<0;if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(0),R(2)); if(b){goto L55;}goto L51;}
L50:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L51:{c->f[1]=(u32)R(3);}
L52:{c->f[1]=ui((float)(s32)c->f[1]);}
L53:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;c->f[0]=L32(c,(u32)R(18)+(u32)(4)); if(b){goto L62;}goto L55;}
L54:{c->f[0]=L32(c,(u32)R(18)+(u32)(4));}
L55:{W(2,R(4)&1ull);}
L56:{W(3,X32((u32)R(3)>>1));}
L57:{W(2,R(2)|R(3));}
L58:{c->f[1]=(u32)R(2);}
L59:{c->f[1]=ui((float)(s32)c->f[1]);}
L60:{c->f[1]=fadd(c->f[1],c->f[1]);}
L61:{c->f[0]=L32(c,(u32)R(18)+(u32)(4));}
L62:{W(4,X32(0xfffb0000u));}
L63:{W(4,R(4)|65535ull);}
L64:{c->f[0]=fadd(c->f[0],c->f[1]);}
L65:{S32(c,(u32)R(18)+(u32)(16),c->f[0]);}
L66:{W(2,L16(c,(u32)R(19)+(u32)(38)));}
L67:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L68:{W(2,R(2)&1ull);}
L69:{W(3,R(3)&R(4));}
L70:{W(2,X32((u32)R(2)<<18));}
L71:{W(3,R(3)|R(2));}
L72:{if(++c->n>c->lim)return 1;W(31,0x12dd30u);S32(c,(u32)R(17)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_002300E8(c);if(e||(u32)R(31)!=0x12dd30u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L74;}
L73:{S32(c,(u32)R(17)+(u32)(0),R(3));}
L74:{W(6,X32(L32(c,(u32)R(17)+(u32)(0))));}
L75:{W(4,R(2)+R(0));}
L76:{W(5,X32(L32(c,(u32)R(17)+(u32)(4))));}
L77:{W(7,X32((u32)R(0)+(u32)(1)));}
L78:{W(6,X32((u32)R(6)>>20));}
L79:{if(++c->n>c->lim)return 1;W(31,0x12dd4cu);W(6,R(6)&15ull); {u32 s=(u32)R(29);int e=fn_00230560(c);if(e||(u32)R(31)!=0x12dd4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L81;}
L80:{W(6,R(6)&15ull);}
L81:{W(2,L16(c,(u32)R(19)+(u32)(32)));}
L82:{W(20,X32((u32)R(20)+(u32)(1)));}
L83:{W(17,X32((u32)R(17)+(u32)(20)));}
L84:{W(2,(s64)R(20)<(s64)R(2));}
L85:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,X32((u32)R(18)+(u32)(24))); if(b){goto L16;}goto L87;}
L86:{W(18,X32((u32)R(18)+(u32)(24)));}
L87:{c->f[0]=c->f[20];}
L88:{LQ(c,(u32)R(29)+(u32)(80),16);}
L89:{LQ(c,(u32)R(29)+(u32)(64),17);}
L90:{LQ(c,(u32)R(29)+(u32)(48),18);}
L91:{LQ(c,(u32)R(29)+(u32)(32),19);}
L92:{LQ(c,(u32)R(29)+(u32)(16),20);}
L93:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L94:{c->f[20]=L32(c,(u32)R(29)+(u32)(96));}
L95:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L96:{W(29,X32((u32)R(29)+(u32)(112)));}
L97:{;}
return fn_0012DD90(c);
RES:switch((u32)R(31)){case 0x12dc44u:goto L15;case 0x12dc54u:goto L19;case 0x12dc74u:goto L27;case 0x12dc88u:goto L32;case 0x12dcd4u:goto L51;case 0x12dce4u:goto L55;case 0x12dd30u:goto L74;case 0x12dd4cu:goto L81;case 0x12dd64u:goto L87;case 0x12dd8cu:goto L97;}return 9;}
EXPORT int fn_0012DD90(Ctx*c){c->cur=0x12dd90u;fcnt[(0x12dd90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-208)));}
L1:{W(1,X32(0x3f800000u));}
L2:{c->f[0]=(u32)R(1);}
L3:{SQ(c,(u32)R(29)+(u32)(160),17);}
L4:{W(2,R(0)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(176),16);}
L6:{W(17,R(4)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(144),18);}
L8:{SQ(c,(u32)R(29)+(u32)(128),19);}
L9:{S64(c,(u32)R(29)+(u32)(112),R(31));}
L10:{S32(c,(u32)R(29)+(u32)(192),c->f[20]);}
L11:{W(3,X32(L32(c,(u32)R(17)+(u32)(24))));}
L12:{S32(c,(u32)R(29)+(u32)(60),c->f[0]);}
L13:{S32(c,(u32)R(29)+(u32)(0),c->f[0]);}
L14:{S32(c,(u32)R(29)+(u32)(4),R(0));}
L15:{S32(c,(u32)R(29)+(u32)(8),R(0));}
L16:{S32(c,(u32)R(29)+(u32)(12),R(0));}
L17:{S32(c,(u32)R(29)+(u32)(16),R(0));}
L18:{S32(c,(u32)R(29)+(u32)(20),c->f[0]);}
L19:{S32(c,(u32)R(29)+(u32)(24),R(0));}
L20:{S32(c,(u32)R(29)+(u32)(28),R(0));}
L21:{S32(c,(u32)R(29)+(u32)(32),R(0));}
L22:{S32(c,(u32)R(29)+(u32)(36),R(0));}
L23:{S32(c,(u32)R(29)+(u32)(40),c->f[0]);}
L24:{S32(c,(u32)R(29)+(u32)(44),R(0));}
L25:{S32(c,(u32)R(29)+(u32)(48),R(0));}
L26:{S32(c,(u32)R(29)+(u32)(52),R(0));}
L27:{S32(c,(u32)R(29)+(u32)(56),R(0));}
L28:{c->f[1]=L32(c,(u32)R(3)+(u32)(0));}
L29:{c->f[0]=L32(c,(u32)R(3)+(u32)(12));}
L30:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L31:{;}
L32:{int b=c->cc;if(++c->n>c->lim)return 1;W(4,R(5)+R(0)); if(b){goto L45;}goto L34;}
L33:{W(4,R(5)+R(0));}
L34:{c->f[1]=L32(c,(u32)R(3)+(u32)(4));}
L35:{c->f[0]=L32(c,(u32)R(3)+(u32)(16));}
L36:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L37:{;}
L38:{int b=c->cc;if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(0)+(u32)(1))); goto L46;}goto L40;}
L39:{W(2,X32((u32)R(0)+(u32)(1)));}
L40:{c->f[1]=L32(c,(u32)R(3)+(u32)(8));}
L41:{c->f[0]=L32(c,(u32)R(3)+(u32)(20));}
L42:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L43:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L46;}goto L45;}
L44:{;}
L45:{W(2,X32((u32)R(0)+(u32)(1)));}
L46:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(29)+(u32)(80),R(0)); goto L91;}goto L48;}
L47:{S32(c,(u32)R(29)+(u32)(80),R(0));}
L48:{c->f[0]=L32(c,(u32)R(3)+(u32)(0));}
L49:{W(2,X32((u32)R(3)+(u32)(12)));}
L50:{c->f[3]=L32(c,(u32)R(3)+(u32)(12));}
L51:{W(1,X32(0x3f000000u));}
L52:{c->f[1]=(u32)R(1);}
L53:{c->f[3]=fsub(c->f[3],c->f[0]);}
L54:{S32(c,(u32)R(29)+(u32)(96),c->f[3]);}
L55:{c->f[3]=fmul(c->f[3],c->f[1]);}
L56:{c->f[0]=L32(c,(u32)R(3)+(u32)(4));}
L57:{c->f[2]=L32(c,(u32)R(2)+(u32)(4));}
L58:{c->f[2]=fsub(c->f[2],c->f[0]);}
L59:{S32(c,(u32)R(29)+(u32)(100),c->f[2]);}
L60:{c->f[2]=fmul(c->f[2],c->f[1]);}
L61:{c->f[0]=L32(c,(u32)R(3)+(u32)(8));}
L62:{c->f[4]=L32(c,(u32)R(2)+(u32)(8));}
L63:{S32(c,(u32)R(29)+(u32)(96),c->f[3]);}
L64:{c->f[4]=fsub(c->f[4],c->f[0]);}
L65:{S32(c,(u32)R(29)+(u32)(100),c->f[2]);}
L66:{c->f[4]=fmul(c->f[4],c->f[1]);}
L67:{S32(c,(u32)R(29)+(u32)(104),c->f[4]);}
L68:{c->f[0]=L32(c,(u32)R(3)+(u32)(0));}
L69:{c->f[0]=fadd(c->f[0],c->f[3]);}
L70:{S32(c,(u32)R(29)+(u32)(80),c->f[0]);}
L71:{c->f[1]=L32(c,(u32)R(3)+(u32)(4));}
L72:{c->f[1]=fadd(c->f[1],c->f[2]);}
L73:{S32(c,(u32)R(29)+(u32)(84),c->f[1]);}
L74:{c->f[0]=L32(c,(u32)R(3)+(u32)(8));}
L75:{c->f[0]=fadd(c->f[0],c->f[4]);}
L76:{S32(c,(u32)R(29)+(u32)(88),c->f[0]);}
L77:{c->acc=fmul(c->f[3],c->f[3]);}
L78:{c->f[1]=L32(c,(u32)R(29)+(u32)(100));}
L79:{c->acc=fadd(c->acc,fmul(c->f[1],c->f[1]));}
L80:{c->f[0]=L32(c,(u32)R(29)+(u32)(104));}
L81:{c->f[0]=fadd(c->acc,fmul(c->f[0],c->f[0]));}
L82:{W(2,ldl(c,(u32)R(29)+(u32)(87),R(2)));}
L83:{W(2,ldr(c,(u32)R(29)+(u32)(80),R(2)));}
L84:{W(3,X32(L32(c,(u32)R(29)+(u32)(88))));}
L85:{sdl(c,(u32)R(29)+(u32)(71),R(2));}
L86:{sdr(c,(u32)R(29)+(u32)(64),R(2));}
L87:{S32(c,(u32)R(29)+(u32)(72),R(3));}
L88:{c->f[0]=ui(sqrtf(fabsf(fl(c->f[0]))));}
L89:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(76),c->f[0]); if(b){goto L100;}goto L91;}
L90:{S32(c,(u32)R(29)+(u32)(76),c->f[0]);}
L91:{S32(c,(u32)R(29)+(u32)(84),R(0));}
L92:{S32(c,(u32)R(29)+(u32)(88),R(0));}
L93:{W(2,ldl(c,(u32)R(29)+(u32)(87),R(2)));}
L94:{W(2,ldr(c,(u32)R(29)+(u32)(80),R(2)));}
L95:{W(3,X32(L32(c,(u32)R(29)+(u32)(88))));}
L96:{sdl(c,(u32)R(29)+(u32)(71),R(2));}
L97:{sdr(c,(u32)R(29)+(u32)(64),R(2));}
L98:{S32(c,(u32)R(29)+(u32)(72),R(3));}
L99:{S32(c,(u32)R(29)+(u32)(76),R(0));}
L100:{W(5,X32((u32)R(29)+(u32)(64)));}
L101:{if(++c->n>c->lim)return 1;W(31,0x12df2cu);W(6,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_002F3158(c);if(e||(u32)R(31)!=0x12df2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L103;}
L102:{W(6,X32((u32)R(0)+(u32)(2)));}
L103:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(176),16); if(b){goto L181;}goto L105;}
L104:{LQ(c,(u32)R(29)+(u32)(176),16);}
L105:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L106:{W(4,X32((u32)R(29)+(u32)(48)));}
L107:{W(1,X32(0x3f000000u));}
L108:{c->f[4]=(u32)R(1);}
L109:{c->f[2]=L32(c,(u32)R(2)+(u32)(12));}
L110:{c->f[0]=L32(c,(u32)R(2)+(u32)(0));}
L111:{c->f[3]=L32(c,(u32)R(2)+(u32)(20));}
L112:{c->f[1]=L32(c,(u32)R(2)+(u32)(8));}
L113:{c->f[0]=fadd(c->f[0],c->f[2]);}
L114:{c->f[5]=L32(c,(u32)R(2)+(u32)(4));}
L115:{c->f[1]=fadd(c->f[1],c->f[3]);}
L116:{W(3,X32(L32(c,(u32)R(17)+(u32)(20))));}
L117:{c->f[0]=fmul(c->f[0],c->f[4]);}
L118:{c->f[3]=L32(c,(u32)R(17)+(u32)(28));}
L119:{W(1,X32(0x3f800000u));}
L120:{c->f[2]=(u32)R(1);}
L121:{c->f[1]=fmul(c->f[1],c->f[4]);}
L122:{S32(c,(u32)R(29)+(u32)(48),c->f[0]);}
L123:{c->f[20]=fdiv(c->f[2],c->f[3]);}
L124:{S32(c,(u32)R(4)+(u32)(4),c->f[5]);}
L125:{S32(c,(u32)R(4)+(u32)(8),c->f[1]);}
L126:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L127:{W(2,X32((u32)R(2)>>20));}
L128:{W(2,R(2)&15ull);}
L129:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L180;}goto L131;}
L130:{W(16,R(0)+R(0));}
L131:{W(19,R(4)+R(0));}
L132:{W(18,X32(0x5e0000u));}
L133:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(32)));}
L134:{W(2,(s64)R(16)<(s64)R(2));}
L135:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(18)+(u32)(-1144)))); if(b){goto L141;}goto L137;}
L136:{W(3,X32(L32(c,(u32)R(18)+(u32)(-1144))));}
L137:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(33)));}
L138:{W(2,(s64)R(2)<(s64)R(16));}
L139:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){c->f[0]=L32(c,(u32)R(19)+(u32)(4)); goto L170;}goto L141;}
L140:{c->f[0]=L32(c,(u32)R(19)+(u32)(4));}
L141:{W(6,R(29)+R(0));}
L142:{W(5,R(0)+R(0));}
L143:{W(7,X32(L32(c,(u32)R(3)+(u32)(0))));}
L144:{W(2,X32(L32(c,(u32)R(7)+(u32)(8))));}
L145:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(192)));}
L146:{W(3,X32(L32(c,(u32)R(2)+(u32)(196))));}
L147:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12dfe4u);W(4,X32((u32)R(7)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12dfe4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L149;}
L148:{W(4,X32((u32)R(7)+(u32)R(4)));}
L149:{if(++c->n>c->lim)return 1;W(31,0x12dfecu);; {u32 s=(u32)R(29);int e=fn_002300E8(c);if(e||(u32)R(31)!=0x12dfecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L151;}
L150:{;}
L151:{if(++c->n>c->lim)return 1;W(31,0x12dff4u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00230340(c);if(e||(u32)R(31)!=0x12dff4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L153;}
L152:{W(4,R(2)+R(0));}
L153:{W(8,X32(L32(c,(u32)R(2)+(u32)(0))));}
L154:{W(5,X32((u32)R(0)+(u32)(2)));}
L155:{W(6,R(0)+R(0));}
L156:{W(7,R(0)+R(0));}
L157:{W(4,(u64)(s64)(s16)L16(c,(u32)R(8)+(u32)(72)));}
L158:{W(3,X32(L32(c,(u32)R(8)+(u32)(76))));}
L159:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12e014u);W(4,X32((u32)R(2)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12e014u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L161;}
L160:{W(4,X32((u32)R(2)+(u32)R(4)));}
L161:{W(4,X32(L32(c,(u32)R(18)+(u32)(-1144))));}
L162:{W(5,R(0)+R(0));}
L163:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L164:{W(2,X32(L32(c,(u32)R(6)+(u32)(8))));}
L165:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(136)));}
L166:{W(3,X32(L32(c,(u32)R(2)+(u32)(140))));}
L167:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12e034u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12e034u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L169;}
L168:{W(4,X32((u32)R(6)+(u32)R(4)));}
L169:{c->f[0]=L32(c,(u32)R(19)+(u32)(4));}
L170:{W(16,X32((u32)R(16)+(u32)(1)));}
L171:{W(3,X32(L32(c,(u32)R(17)+(u32)(20))));}
L172:{c->f[0]=fadd(c->f[0],c->f[20]);}
L173:{S32(c,(u32)R(19)+(u32)(4),c->f[0]);}
L174:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L175:{W(2,X32((u32)R(2)>>20));}
L176:{W(2,R(2)&15ull);}
L177:{W(2,(s64)R(16)<(s64)R(2));}
L178:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(32))); goto L134;}goto L180;}
L179:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(32)));}
L180:{LQ(c,(u32)R(29)+(u32)(176),16);}
L181:{LQ(c,(u32)R(29)+(u32)(160),17);}
L182:{LQ(c,(u32)R(29)+(u32)(144),18);}
L183:{LQ(c,(u32)R(29)+(u32)(128),19);}
L184:{W(31,L64(c,(u32)R(29)+(u32)(112)));}
L185:{c->f[20]=L32(c,(u32)R(29)+(u32)(192));}
L186:{W(29,X32((u32)R(29)+(u32)(208)));return 0;}
L187:{W(29,X32((u32)R(29)+(u32)(208)));}
return fn_0012E080(c);
RES:switch((u32)R(31)){case 0x12de18u:goto L34;case 0x12de30u:goto L40;case 0x12de44u:goto L45;case 0x12de50u:goto L48;case 0x12defcu:goto L91;case 0x12df2cu:goto L103;case 0x12df34u:goto L105;case 0x12df9cu:goto L131;case 0x12dfb4u:goto L137;case 0x12dfc4u:goto L141;case 0x12dfe4u:goto L149;case 0x12dfecu:goto L151;case 0x12dff4u:goto L153;case 0x12e014u:goto L161;case 0x12e034u:goto L169;case 0x12e060u:goto L180;case 0x12e080u:return fn_0012E080(c);}return 9;}
EXPORT int fn_0012E080(Ctx*c){c->cur=0x12e080u;fcnt[(0x12e080u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-272)));}
L1:{W(1,X32(0x3f800000u));}
L2:{c->f[0]=(u32)R(1);}
L3:{SQ(c,(u32)R(29)+(u32)(176),17);}
L4:{W(2,R(0)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(192),16);}
L6:{W(17,R(4)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(160),18);}
L8:{SQ(c,(u32)R(29)+(u32)(144),19);}
L9:{SQ(c,(u32)R(29)+(u32)(128),20);}
L10:{S64(c,(u32)R(29)+(u32)(112),R(31));}
L11:{S32(c,(u32)R(29)+(u32)(256),c->f[26]);}
L12:{S32(c,(u32)R(29)+(u32)(248),c->f[25]);}
L13:{S32(c,(u32)R(29)+(u32)(240),c->f[24]);}
L14:{S32(c,(u32)R(29)+(u32)(232),c->f[23]);}
L15:{S32(c,(u32)R(29)+(u32)(224),c->f[22]);}
L16:{S32(c,(u32)R(29)+(u32)(216),c->f[21]);}
L17:{S32(c,(u32)R(29)+(u32)(208),c->f[20]);}
L18:{W(3,X32(L32(c,(u32)R(17)+(u32)(24))));}
L19:{S32(c,(u32)R(29)+(u32)(60),c->f[0]);}
L20:{S32(c,(u32)R(29)+(u32)(0),c->f[0]);}
L21:{S32(c,(u32)R(29)+(u32)(4),R(0));}
L22:{S32(c,(u32)R(29)+(u32)(8),R(0));}
L23:{S32(c,(u32)R(29)+(u32)(12),R(0));}
L24:{S32(c,(u32)R(29)+(u32)(16),R(0));}
L25:{S32(c,(u32)R(29)+(u32)(20),c->f[0]);}
L26:{S32(c,(u32)R(29)+(u32)(24),R(0));}
L27:{S32(c,(u32)R(29)+(u32)(28),R(0));}
L28:{S32(c,(u32)R(29)+(u32)(32),R(0));}
L29:{S32(c,(u32)R(29)+(u32)(36),R(0));}
L30:{S32(c,(u32)R(29)+(u32)(40),c->f[0]);}
L31:{S32(c,(u32)R(29)+(u32)(44),R(0));}
L32:{S32(c,(u32)R(29)+(u32)(48),R(0));}
L33:{S32(c,(u32)R(29)+(u32)(52),R(0));}
L34:{S32(c,(u32)R(29)+(u32)(56),R(0));}
L35:{c->f[1]=L32(c,(u32)R(3)+(u32)(0));}
L36:{c->f[0]=L32(c,(u32)R(3)+(u32)(12));}
L37:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L38:{;}
L39:{int b=c->cc;if(++c->n>c->lim)return 1;W(4,R(5)+R(0)); if(b){goto L52;}goto L41;}
L40:{W(4,R(5)+R(0));}
L41:{c->f[1]=L32(c,(u32)R(3)+(u32)(4));}
L42:{c->f[0]=L32(c,(u32)R(3)+(u32)(16));}
L43:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L44:{;}
L45:{int b=c->cc;if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(0)+(u32)(1))); goto L53;}goto L47;}
L46:{W(2,X32((u32)R(0)+(u32)(1)));}
L47:{c->f[1]=L32(c,(u32)R(3)+(u32)(8));}
L48:{c->f[0]=L32(c,(u32)R(3)+(u32)(20));}
L49:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L50:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L53;}goto L52;}
L51:{;}
L52:{W(2,X32((u32)R(0)+(u32)(1)));}
L53:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(29)+(u32)(80),R(0)); goto L98;}goto L55;}
L54:{S32(c,(u32)R(29)+(u32)(80),R(0));}
L55:{c->f[0]=L32(c,(u32)R(3)+(u32)(0));}
L56:{W(2,X32((u32)R(3)+(u32)(12)));}
L57:{c->f[3]=L32(c,(u32)R(3)+(u32)(12));}
L58:{W(1,X32(0x3f000000u));}
L59:{c->f[1]=(u32)R(1);}
L60:{c->f[3]=fsub(c->f[3],c->f[0]);}
L61:{S32(c,(u32)R(29)+(u32)(96),c->f[3]);}
L62:{c->f[3]=fmul(c->f[3],c->f[1]);}
L63:{c->f[0]=L32(c,(u32)R(3)+(u32)(4));}
L64:{c->f[2]=L32(c,(u32)R(2)+(u32)(4));}
L65:{c->f[2]=fsub(c->f[2],c->f[0]);}
L66:{S32(c,(u32)R(29)+(u32)(100),c->f[2]);}
L67:{c->f[2]=fmul(c->f[2],c->f[1]);}
L68:{c->f[0]=L32(c,(u32)R(3)+(u32)(8));}
L69:{c->f[4]=L32(c,(u32)R(2)+(u32)(8));}
L70:{S32(c,(u32)R(29)+(u32)(96),c->f[3]);}
L71:{c->f[4]=fsub(c->f[4],c->f[0]);}
L72:{S32(c,(u32)R(29)+(u32)(100),c->f[2]);}
L73:{c->f[4]=fmul(c->f[4],c->f[1]);}
L74:{S32(c,(u32)R(29)+(u32)(104),c->f[4]);}
L75:{c->f[0]=L32(c,(u32)R(3)+(u32)(0));}
L76:{c->f[0]=fadd(c->f[0],c->f[3]);}
L77:{S32(c,(u32)R(29)+(u32)(80),c->f[0]);}
L78:{c->f[1]=L32(c,(u32)R(3)+(u32)(4));}
L79:{c->f[1]=fadd(c->f[1],c->f[2]);}
L80:{S32(c,(u32)R(29)+(u32)(84),c->f[1]);}
L81:{c->f[0]=L32(c,(u32)R(3)+(u32)(8));}
L82:{c->f[0]=fadd(c->f[0],c->f[4]);}
L83:{S32(c,(u32)R(29)+(u32)(88),c->f[0]);}
L84:{c->acc=fmul(c->f[3],c->f[3]);}
L85:{c->f[1]=L32(c,(u32)R(29)+(u32)(100));}
L86:{c->acc=fadd(c->acc,fmul(c->f[1],c->f[1]));}
L87:{c->f[0]=L32(c,(u32)R(29)+(u32)(104));}
L88:{c->f[0]=fadd(c->acc,fmul(c->f[0],c->f[0]));}
L89:{W(2,ldl(c,(u32)R(29)+(u32)(87),R(2)));}
L90:{W(2,ldr(c,(u32)R(29)+(u32)(80),R(2)));}
L91:{W(3,X32(L32(c,(u32)R(29)+(u32)(88))));}
L92:{sdl(c,(u32)R(29)+(u32)(71),R(2));}
L93:{sdr(c,(u32)R(29)+(u32)(64),R(2));}
L94:{S32(c,(u32)R(29)+(u32)(72),R(3));}
L95:{c->f[0]=ui(sqrtf(fabsf(fl(c->f[0]))));}
L96:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(76),c->f[0]); if(b){goto L107;}goto L98;}
L97:{S32(c,(u32)R(29)+(u32)(76),c->f[0]);}
L98:{S32(c,(u32)R(29)+(u32)(84),R(0));}
L99:{S32(c,(u32)R(29)+(u32)(88),R(0));}
L100:{W(2,ldl(c,(u32)R(29)+(u32)(87),R(2)));}
L101:{W(2,ldr(c,(u32)R(29)+(u32)(80),R(2)));}
L102:{W(3,X32(L32(c,(u32)R(29)+(u32)(88))));}
L103:{sdl(c,(u32)R(29)+(u32)(71),R(2));}
L104:{sdr(c,(u32)R(29)+(u32)(64),R(2));}
L105:{S32(c,(u32)R(29)+(u32)(72),R(3));}
L106:{S32(c,(u32)R(29)+(u32)(76),R(0));}
L107:{c->f[1]=L32(c,(u32)R(17)+(u32)(28));}
L108:{W(5,X32((u32)R(29)+(u32)(64)));}
L109:{W(1,X32(0x3f800000u));}
L110:{c->f[0]=(u32)R(1);}
L111:{c->f[23]=fdiv(c->f[0],c->f[1]);}
L112:{if(++c->n>c->lim)return 1;W(31,0x12e248u);W(6,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_002F3158(c);if(e||(u32)R(31)!=0x12e248u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L114;}
L113:{W(6,X32((u32)R(0)+(u32)(2)));}
L114:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(29)+(u32)(48))); if(b){goto L245;}goto L116;}
L115:{W(3,X32((u32)R(29)+(u32)(48)));}
L116:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L117:{W(1,X32(0x3f000000u));}
L118:{c->f[5]=(u32)R(1);}
L119:{W(20,R(3)+R(0));}
L120:{c->f[1]=L32(c,(u32)R(2)+(u32)(0));}
L121:{W(16,R(0)+R(0));}
L122:{c->f[2]=L32(c,(u32)R(2)+(u32)(12));}
L123:{c->f[0]=L32(c,(u32)R(2)+(u32)(8));}
L124:{c->f[3]=L32(c,(u32)R(2)+(u32)(20));}
L125:{c->f[1]=fadd(c->f[1],c->f[2]);}
L126:{c->f[4]=L32(c,(u32)R(2)+(u32)(4));}
L127:{c->f[0]=fadd(c->f[0],c->f[3]);}
L128:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(32)));}
L129:{c->f[1]=fmul(c->f[1],c->f[5]);}
L130:{c->f[0]=fmul(c->f[0],c->f[5]);}
L131:{S32(c,(u32)R(29)+(u32)(48),c->f[1]);}
L132:{S32(c,(u32)R(3)+(u32)(4),c->f[4]);}
L133:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;S32(c,(u32)R(3)+(u32)(8),c->f[0]); if(b){goto L174;}goto L135;}
L134:{S32(c,(u32)R(3)+(u32)(8),c->f[0]);}
L135:{W(19,X32(0x5e0000u));}
L136:{W(18,R(20)+R(0));}
L137:{;}
L138:{W(3,X32(L32(c,(u32)R(19)+(u32)(-1144))));}
L139:{W(6,R(29)+R(0));}
L140:{W(5,R(0)+R(0));}
L141:{W(16,X32((u32)R(16)+(u32)(1)));}
L142:{W(7,X32(L32(c,(u32)R(3)+(u32)(0))));}
L143:{W(2,X32(L32(c,(u32)R(7)+(u32)(8))));}
L144:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(192)));}
L145:{W(3,X32(L32(c,(u32)R(2)+(u32)(196))));}
L146:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12e2d0u);W(4,X32((u32)R(7)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12e2d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L148;}
L147:{W(4,X32((u32)R(7)+(u32)R(4)));}
L148:{if(++c->n>c->lim)return 1;W(31,0x12e2d8u);; {u32 s=(u32)R(29);int e=fn_002300E8(c);if(e||(u32)R(31)!=0x12e2d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L150;}
L149:{;}
L150:{if(++c->n>c->lim)return 1;W(31,0x12e2e0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00230340(c);if(e||(u32)R(31)!=0x12e2e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L152;}
L151:{W(4,R(2)+R(0));}
L152:{W(8,X32(L32(c,(u32)R(2)+(u32)(0))));}
L153:{W(6,R(0)+R(0));}
L154:{W(5,X32((u32)R(0)+(u32)(2)));}
L155:{W(7,R(0)+R(0));}
L156:{W(4,(u64)(s64)(s16)L16(c,(u32)R(8)+(u32)(72)));}
L157:{W(3,X32(L32(c,(u32)R(8)+(u32)(76))));}
L158:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12e300u);W(4,X32((u32)R(2)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12e300u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L160;}
L159:{W(4,X32((u32)R(2)+(u32)R(4)));}
L160:{W(4,X32(L32(c,(u32)R(19)+(u32)(-1144))));}
L161:{W(5,R(0)+R(0));}
L162:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L163:{W(2,X32(L32(c,(u32)R(6)+(u32)(8))));}
L164:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(136)));}
L165:{W(3,X32(L32(c,(u32)R(2)+(u32)(140))));}
L166:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12e320u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12e320u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L168;}
L167:{W(4,X32((u32)R(6)+(u32)R(4)));}
L168:{c->f[0]=L32(c,(u32)R(18)+(u32)(4));}
L169:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(32)));}
L170:{c->f[0]=fadd(c->f[0],c->f[23]);}
L171:{W(2,(s64)R(16)<(s64)R(2));}
L172:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(4),c->f[0]); if(b){goto L138;}goto L174;}
L173:{S32(c,(u32)R(18)+(u32)(4),c->f[0]);}
L174:{W(3,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(33)));}
L175:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(32)));}
L176:{W(16,X32((u32)R(3)+(u32)(1)));}
L177:{W(4,X32(L32(c,(u32)R(17)+(u32)(20))));}
L178:{W(3,X32((u32)R(3)-(u32)R(2)));}
L179:{c->f[21]=L32(c,(u32)R(20)+(u32)(4));}
L180:{W(3,X32((u32)R(3)+(u32)(1)));}
L181:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L182:{c->f[0]=(u32)R(3);}
L183:{c->f[0]=ui((float)(s32)c->f[0]);}
L184:{c->f[20]=L32(c,(u32)R(17)+(u32)(0));}
L185:{W(2,X32((u32)R(2)>>20));}
L186:{W(2,R(2)&15ull);}
L187:{W(2,(s64)R(16)<(s64)R(2));}
L188:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;c->f[24]=fmul(c->f[0],c->f[23]); if(b){goto L245;}goto L190;}
L189:{c->f[24]=fmul(c->f[0],c->f[23]);}
L190:{W(1,X32(0x3f800000u));}
L191:{c->f[22]=(u32)R(1);}
L192:{W(18,X32(0x5e0000u));}
L193:{c->f[26]=(u32)R(0);}
L194:{W(1,X32(0x3dcc0000u));}
L195:{W(1,R(1)|52429ull);}
L196:{c->f[25]=(u32)R(1);}
L197:{;}
L198:{c->f[1]=fl(c->f[20])<=fl(c->f[22])?c->f[20]:c->f[22];}
L199:{W(3,X32(L32(c,(u32)R(18)+(u32)(-1144))));}
L200:{c->f[1]=fl(c->f[1])>=fl(c->f[26])?c->f[1]:c->f[26];}
L201:{W(6,R(29)+R(0));}
L202:{c->f[0]=c->f[1]^0x80000000u;}
L203:{W(5,R(0)+R(0));}
L204:{W(16,X32((u32)R(16)+(u32)(1)));}
L205:{c->f[20]=fsub(c->f[20],c->f[25]);}
L206:{c->f[0]=fmul(c->f[0],c->f[1]);}
L207:{c->f[0]=fadd(c->f[0],c->f[22]);}
L208:{c->f[0]=fmul(c->f[0],c->f[24]);}
L209:{c->f[0]=fadd(c->f[21],c->f[0]);}
L210:{c->f[21]=fadd(c->f[21],c->f[23]);}
L211:{S32(c,(u32)R(20)+(u32)(4),c->f[0]);}
L212:{W(7,X32(L32(c,(u32)R(3)+(u32)(0))));}
L213:{W(2,X32(L32(c,(u32)R(7)+(u32)(8))));}
L214:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(192)));}
L215:{W(3,X32(L32(c,(u32)R(2)+(u32)(196))));}
L216:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12e3e8u);W(4,X32((u32)R(7)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12e3e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L218;}
L217:{W(4,X32((u32)R(7)+(u32)R(4)));}
L218:{if(++c->n>c->lim)return 1;W(31,0x12e3f0u);; {u32 s=(u32)R(29);int e=fn_002300E8(c);if(e||(u32)R(31)!=0x12e3f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L220;}
L219:{;}
L220:{if(++c->n>c->lim)return 1;W(31,0x12e3f8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00230340(c);if(e||(u32)R(31)!=0x12e3f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L222;}
L221:{W(4,R(2)+R(0));}
L222:{W(8,X32(L32(c,(u32)R(2)+(u32)(0))));}
L223:{W(6,R(0)+R(0));}
L224:{W(5,X32((u32)R(0)+(u32)(2)));}
L225:{W(7,R(0)+R(0));}
L226:{W(4,(u64)(s64)(s16)L16(c,(u32)R(8)+(u32)(72)));}
L227:{W(3,X32(L32(c,(u32)R(8)+(u32)(76))));}
L228:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12e418u);W(4,X32((u32)R(2)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12e418u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L230;}
L229:{W(4,X32((u32)R(2)+(u32)R(4)));}
L230:{W(4,X32(L32(c,(u32)R(18)+(u32)(-1144))));}
L231:{W(5,R(0)+R(0));}
L232:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L233:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L234:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(136)));}
L235:{W(6,X32(L32(c,(u32)R(2)+(u32)(140))));}
L236:{if(++c->n>c->lim)return 1;u32 t=(u32)R(6);W(31,0x12e438u);W(4,X32((u32)R(3)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12e438u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L238;}
L237:{W(4,X32((u32)R(3)+(u32)R(4)));}
L238:{W(3,X32(L32(c,(u32)R(17)+(u32)(20))));}
L239:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L240:{W(2,X32((u32)R(2)>>20));}
L241:{W(2,R(2)&15ull);}
L242:{W(2,(s64)R(16)<(s64)R(2));}
L243:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L198;}goto L245;}
L244:{;}
L245:{LQ(c,(u32)R(29)+(u32)(192),16);}
L246:{LQ(c,(u32)R(29)+(u32)(176),17);}
L247:{LQ(c,(u32)R(29)+(u32)(160),18);}
L248:{LQ(c,(u32)R(29)+(u32)(144),19);}
L249:{LQ(c,(u32)R(29)+(u32)(128),20);}
L250:{W(31,L64(c,(u32)R(29)+(u32)(112)));}
L251:{c->f[26]=L32(c,(u32)R(29)+(u32)(256));}
L252:{c->f[25]=L32(c,(u32)R(29)+(u32)(248));}
L253:{c->f[24]=L32(c,(u32)R(29)+(u32)(240));}
L254:{c->f[23]=L32(c,(u32)R(29)+(u32)(232));}
L255:{c->f[22]=L32(c,(u32)R(29)+(u32)(224));}
L256:{c->f[21]=L32(c,(u32)R(29)+(u32)(216));}
L257:{c->f[20]=L32(c,(u32)R(29)+(u32)(208));}
L258:{W(29,X32((u32)R(29)+(u32)(272)));return 0;}
L259:{W(29,X32((u32)R(29)+(u32)(272)));}
return fn_0012E490(c);
RES:switch((u32)R(31)){case 0x12e124u:goto L41;case 0x12e13cu:goto L47;case 0x12e150u:goto L52;case 0x12e15cu:goto L55;case 0x12e208u:goto L98;case 0x12e248u:goto L114;case 0x12e250u:goto L116;case 0x12e29cu:goto L135;case 0x12e2d0u:goto L148;case 0x12e2d8u:goto L150;case 0x12e2e0u:goto L152;case 0x12e300u:goto L160;case 0x12e320u:goto L168;case 0x12e338u:goto L174;case 0x12e378u:goto L190;case 0x12e3e8u:goto L218;case 0x12e3f0u:goto L220;case 0x12e3f8u:goto L222;case 0x12e418u:goto L230;case 0x12e438u:goto L238;case 0x12e454u:goto L245;case 0x12e490u:return fn_0012E490(c);}return 9;}
EXPORT int fn_0012E490(Ctx*c){c->cur=0x12e490u;fcnt[(0x12e490u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),23);}
L2:{W(23,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),30);}
L4:{SQ(c,(u32)R(29)+(u32)(144),16);}
L5:{W(4,X32((u32)R(23)+(u32)(236)));}
L6:{SQ(c,(u32)R(29)+(u32)(128),17);}
L7:{W(30,X32(0x540000u));}
L8:{SQ(c,(u32)R(29)+(u32)(112),18);}
L9:{SQ(c,(u32)R(29)+(u32)(96),19);}
L10:{SQ(c,(u32)R(29)+(u32)(80),20);}
L11:{SQ(c,(u32)R(29)+(u32)(64),21);}
L12:{SQ(c,(u32)R(29)+(u32)(48),22);}
L13:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L14:{if(++c->n>c->lim)return 1;W(31,0x12e4d0u);S32(c,(u32)R(23)+(u32)(228),R(5)); {u32 s=(u32)R(29);int e=fn_002EB3A0(c);if(e||(u32)R(31)!=0x12e4d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{S32(c,(u32)R(23)+(u32)(228),R(5));}
L16:{W(3,X32(L32(c,(u32)R(23)+(u32)(228))));}
L17:{W(4,X32((u32)R(0)+(u32)(68)));}
L18:{if(++c->n>c->lim)return 1;W(31,0x12e4e0u);muls(c,(u32)R(3),(u32)R(4));W(4,c->lo); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12e4e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{muls(c,(u32)R(3),(u32)R(4));W(4,c->lo);}
L20:{W(3,X32(L32(c,(u32)R(23)+(u32)(228))));}
L21:{W(6,R(0)+R(0));}
L22:{int b=(s64)R(3)<=0;if(++c->n>c->lim)return 1;S32(c,(u32)R(23)+(u32)(0),R(2)); if(b){goto L40;}goto L24;}
L23:{S32(c,(u32)R(23)+(u32)(0),R(2));}
L24:{W(5,X32((u32)R(0)+(u32)(-1)));}
L25:{W(4,R(0)+R(0));}
L26:{W(3,X32(L32(c,(u32)R(23)+(u32)(0))));}
L27:{W(6,X32((u32)R(6)+(u32)(1)));}
L28:{W(3,X32((u32)R(4)+(u32)R(3)));}
L29:{S8(c,(u32)R(3)+(u32)(10),R(5));}
L30:{W(2,X32(L32(c,(u32)R(23)+(u32)(0))));}
L31:{W(2,X32((u32)R(4)+(u32)R(2)));}
L32:{S8(c,(u32)R(2)+(u32)(11),R(5));}
L33:{W(3,X32(L32(c,(u32)R(23)+(u32)(0))));}
L34:{W(3,X32((u32)R(4)+(u32)R(3)));}
L35:{S8(c,(u32)R(3)+(u32)(12),R(5));}
L36:{W(2,X32(L32(c,(u32)R(23)+(u32)(228))));}
L37:{W(2,(s64)R(6)<(s64)R(2));}
L38:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(68))); if(b){goto L26;}goto L40;}
L39:{W(4,X32((u32)R(4)+(u32)(68)));}
L40:{W(2,X32(0x540000u));}
L41:{W(18,X32((u32)R(0)+(u32)(6)));}
L42:{W(6,X32((u32)R(2)+(u32)(2224)));}
L43:{W(3,ldl(c,(u32)R(6)+(u32)(7),R(3)));}
L44:{W(3,ldr(c,(u32)R(6)+(u32)(0),R(3)));}
L45:{sdl(c,(u32)R(23)+(u32)(11),R(3));}
L46:{sdr(c,(u32)R(23)+(u32)(4),R(3));}
L47:{W(19,X32((u32)R(0)+(u32)(8)));}
L48:{W(2,X32(0x540000u));}
L49:{W(20,X32((u32)R(0)+(u32)(5)));}
L50:{W(4,X32((u32)R(2)+(u32)(2232)));}
L51:{W(7,ldl(c,(u32)R(4)+(u32)(7),R(7)));}
L52:{W(7,ldr(c,(u32)R(4)+(u32)(0),R(7)));}
L53:{sdl(c,(u32)R(23)+(u32)(19),R(7));}
L54:{sdr(c,(u32)R(23)+(u32)(12),R(7));}
L55:{W(21,X32((u32)R(0)+(u32)(3)));}
L56:{W(2,X32(0x540000u));}
L57:{W(4,X32((u32)R(0)+(u32)(24)));}
L58:{W(8,X32((u32)R(2)+(u32)(2240)));}
L59:{W(5,ldl(c,(u32)R(8)+(u32)(7),R(5)));}
L60:{W(5,ldr(c,(u32)R(8)+(u32)(0),R(5)));}
L61:{sdl(c,(u32)R(23)+(u32)(27),R(5));}
L62:{sdr(c,(u32)R(23)+(u32)(20),R(5));}
L63:{W(22,X32((u32)R(0)+(u32)(2)));}
L64:{W(2,X32(0x540000u));}
L65:{W(7,X32((u32)R(2)+(u32)(2248)));}
L66:{W(3,ldl(c,(u32)R(7)+(u32)(7),R(3)));}
L67:{W(3,ldr(c,(u32)R(7)+(u32)(0),R(3)));}
L68:{sdl(c,(u32)R(23)+(u32)(35),R(3));}
L69:{sdr(c,(u32)R(23)+(u32)(28),R(3));}
L70:{W(2,X32(0x540000u));}
L71:{W(6,X32((u32)R(2)+(u32)(2256)));}
L72:{W(8,ldl(c,(u32)R(6)+(u32)(7),R(8)));}
L73:{W(8,ldr(c,(u32)R(6)+(u32)(0),R(8)));}
L74:{sdl(c,(u32)R(23)+(u32)(43),R(8));}
L75:{sdr(c,(u32)R(23)+(u32)(36),R(8));}
L76:{W(2,X32(0x540000u));}
L77:{W(5,X32((u32)R(2)+(u32)(2264)));}
L78:{W(7,ldl(c,(u32)R(5)+(u32)(7),R(7)));}
L79:{W(7,ldr(c,(u32)R(5)+(u32)(0),R(7)));}
L80:{sdl(c,(u32)R(23)+(u32)(51),R(7));}
L81:{sdr(c,(u32)R(23)+(u32)(44),R(7));}
L82:{W(2,X32(0x540000u));}
L83:{W(3,X32((u32)R(2)+(u32)(2272)));}
L84:{W(6,ldl(c,(u32)R(3)+(u32)(7),R(6)));}
L85:{W(6,ldr(c,(u32)R(3)+(u32)(0),R(6)));}
L86:{sdl(c,(u32)R(23)+(u32)(59),R(6));}
L87:{sdr(c,(u32)R(23)+(u32)(52),R(6));}
L88:{W(3,X32(0x540000u));}
L89:{W(2,X32(0x540000u));}
L90:{W(8,X32((u32)R(3)+(u32)(2280)));}
L91:{W(5,ldl(c,(u32)R(8)+(u32)(7),R(5)));}
L92:{W(5,ldr(c,(u32)R(8)+(u32)(0),R(5)));}
L93:{sdl(c,(u32)R(23)+(u32)(67),R(5));}
L94:{sdr(c,(u32)R(23)+(u32)(60),R(5));}
L95:{W(7,X32((u32)R(2)+(u32)(2288)));}
L96:{W(3,ldl(c,(u32)R(7)+(u32)(7),R(3)));}
L97:{W(3,ldr(c,(u32)R(7)+(u32)(0),R(3)));}
L98:{sdl(c,(u32)R(23)+(u32)(75),R(3));}
L99:{sdr(c,(u32)R(23)+(u32)(68),R(3));}
L100:{W(3,X32(0x540000u));}
L101:{W(6,X32((u32)R(3)+(u32)(2296)));}
L102:{W(8,ldl(c,(u32)R(6)+(u32)(7),R(8)));}
L103:{W(8,ldr(c,(u32)R(6)+(u32)(0),R(8)));}
L104:{sdl(c,(u32)R(23)+(u32)(83),R(8));}
L105:{sdr(c,(u32)R(23)+(u32)(76),R(8));}
L106:{W(2,X32(0x540000u));}
L107:{W(5,X32((u32)R(2)+(u32)(2304)));}
L108:{W(7,ldl(c,(u32)R(5)+(u32)(7),R(7)));}
L109:{W(7,ldr(c,(u32)R(5)+(u32)(0),R(7)));}
L110:{sdl(c,(u32)R(23)+(u32)(91),R(7));}
L111:{sdr(c,(u32)R(23)+(u32)(84),R(7));}
L112:{W(3,X32(0x540000u));}
L113:{W(2,X32((u32)R(3)+(u32)(2312)));}
L114:{W(6,ldl(c,(u32)R(2)+(u32)(7),R(6)));}
L115:{W(6,ldr(c,(u32)R(2)+(u32)(0),R(6)));}
L116:{sdl(c,(u32)R(23)+(u32)(99),R(6));}
L117:{sdr(c,(u32)R(23)+(u32)(92),R(6));}
L118:{W(2,X32(0x540000u));}
L119:{W(7,X32((u32)R(2)+(u32)(2320)));}
L120:{W(3,ldl(c,(u32)R(7)+(u32)(7),R(3)));}
L121:{W(3,ldr(c,(u32)R(7)+(u32)(0),R(3)));}
L122:{sdl(c,(u32)R(23)+(u32)(107),R(3));}
L123:{sdr(c,(u32)R(23)+(u32)(100),R(3));}
L124:{W(3,X32(0x540000u));}
L125:{W(6,X32((u32)R(3)+(u32)(2328)));}
L126:{W(8,ldl(c,(u32)R(6)+(u32)(7),R(8)));}
L127:{W(8,ldr(c,(u32)R(6)+(u32)(0),R(8)));}
L128:{sdl(c,(u32)R(23)+(u32)(115),R(8));}
L129:{sdr(c,(u32)R(23)+(u32)(108),R(8));}
L130:{W(2,X32(0x540000u));}
L131:{W(5,X32((u32)R(2)+(u32)(2336)));}
L132:{W(7,ldl(c,(u32)R(5)+(u32)(7),R(7)));}
L133:{W(7,ldr(c,(u32)R(5)+(u32)(0),R(7)));}
L134:{sdl(c,(u32)R(23)+(u32)(123),R(7));}
L135:{sdr(c,(u32)R(23)+(u32)(116),R(7));}
L136:{W(3,X32(0x540000u));}
L137:{W(2,X32((u32)R(3)+(u32)(2344)));}
L138:{W(6,ldl(c,(u32)R(2)+(u32)(7),R(6)));}
L139:{W(6,ldr(c,(u32)R(2)+(u32)(0),R(6)));}
L140:{sdl(c,(u32)R(23)+(u32)(163),R(6));}
L141:{sdr(c,(u32)R(23)+(u32)(156),R(6));}
L142:{W(2,X32(0x540000u));}
L143:{W(7,X32((u32)R(2)+(u32)(2352)));}
L144:{W(3,ldl(c,(u32)R(7)+(u32)(7),R(3)));}
L145:{W(3,ldr(c,(u32)R(7)+(u32)(0),R(3)));}
L146:{sdl(c,(u32)R(23)+(u32)(179),R(3));}
L147:{sdr(c,(u32)R(23)+(u32)(172),R(3));}
L148:{W(3,X32(0x540000u));}
L149:{W(6,X32((u32)R(3)+(u32)(2360)));}
L150:{W(8,ldl(c,(u32)R(6)+(u32)(7),R(8)));}
L151:{W(8,ldr(c,(u32)R(6)+(u32)(0),R(8)));}
L152:{sdl(c,(u32)R(23)+(u32)(187),R(8));}
L153:{sdr(c,(u32)R(23)+(u32)(180),R(8));}
L154:{W(2,X32(0x540000u));}
L155:{W(5,X32((u32)R(2)+(u32)(2368)));}
L156:{W(7,ldl(c,(u32)R(5)+(u32)(7),R(7)));}
L157:{W(7,ldr(c,(u32)R(5)+(u32)(0),R(7)));}
L158:{sdl(c,(u32)R(23)+(u32)(171),R(7));}
L159:{sdr(c,(u32)R(23)+(u32)(164),R(7));}
L160:{W(3,X32(0x540000u));}
L161:{W(2,X32((u32)R(3)+(u32)(2376)));}
L162:{W(6,ldl(c,(u32)R(2)+(u32)(7),R(6)));}
L163:{W(6,ldr(c,(u32)R(2)+(u32)(0),R(6)));}
L164:{sdl(c,(u32)R(23)+(u32)(203),R(6));}
L165:{sdr(c,(u32)R(23)+(u32)(196),R(6));}
L166:{W(2,X32(0x540000u));}
L167:{W(7,X32((u32)R(2)+(u32)(2384)));}
L168:{W(3,ldl(c,(u32)R(7)+(u32)(7),R(3)));}
L169:{W(3,ldr(c,(u32)R(7)+(u32)(0),R(3)));}
L170:{sdl(c,(u32)R(23)+(u32)(195),R(3));}
L171:{sdr(c,(u32)R(23)+(u32)(188),R(3));}
L172:{W(3,X32(0x540000u));}
L173:{W(6,X32((u32)R(3)+(u32)(2392)));}
L174:{W(8,ldl(c,(u32)R(6)+(u32)(7),R(8)));}
L175:{W(8,ldr(c,(u32)R(6)+(u32)(0),R(8)));}
L176:{sdl(c,(u32)R(23)+(u32)(131),R(8));}
L177:{sdr(c,(u32)R(23)+(u32)(124),R(8));}
L178:{W(2,X32(0x540000u));}
L179:{W(5,X32((u32)R(2)+(u32)(2400)));}
L180:{W(7,ldl(c,(u32)R(5)+(u32)(7),R(7)));}
L181:{W(7,ldr(c,(u32)R(5)+(u32)(0),R(7)));}
L182:{sdl(c,(u32)R(23)+(u32)(139),R(7));}
L183:{sdr(c,(u32)R(23)+(u32)(132),R(7));}
L184:{W(3,X32(0x540000u));}
L185:{W(2,X32((u32)R(3)+(u32)(2408)));}
L186:{W(6,ldl(c,(u32)R(2)+(u32)(7),R(6)));}
L187:{W(6,ldr(c,(u32)R(2)+(u32)(0),R(6)));}
L188:{sdl(c,(u32)R(23)+(u32)(147),R(6));}
L189:{sdr(c,(u32)R(23)+(u32)(140),R(6));}
L190:{W(2,X32(0x540000u));}
L191:{W(7,X32((u32)R(2)+(u32)(2416)));}
L192:{W(3,ldl(c,(u32)R(7)+(u32)(7),R(3)));}
L193:{W(3,ldr(c,(u32)R(7)+(u32)(0),R(3)));}
L194:{sdl(c,(u32)R(23)+(u32)(155),R(3));}
L195:{sdr(c,(u32)R(23)+(u32)(148),R(3));}
L196:{W(3,X32(0x540000u));}
L197:{W(6,X32((u32)R(3)+(u32)(2424)));}
L198:{W(8,ldl(c,(u32)R(6)+(u32)(7),R(8)));}
L199:{W(8,ldr(c,(u32)R(6)+(u32)(0),R(8)));}
L200:{sdl(c,(u32)R(23)+(u32)(211),R(8));}
L201:{sdr(c,(u32)R(23)+(u32)(204),R(8));}
L202:{W(2,X32(0x540000u));}
L203:{W(5,X32((u32)R(2)+(u32)(2432)));}
L204:{W(7,ldl(c,(u32)R(5)+(u32)(7),R(7)));}
L205:{W(7,ldr(c,(u32)R(5)+(u32)(0),R(7)));}
L206:{sdl(c,(u32)R(23)+(u32)(219),R(7));}
L207:{sdr(c,(u32)R(23)+(u32)(212),R(7));}
L208:{W(3,X32(0x540000u));}
L209:{W(2,X32((u32)R(3)+(u32)(2440)));}
L210:{W(6,ldl(c,(u32)R(2)+(u32)(7),R(6)));}
L211:{W(6,ldr(c,(u32)R(2)+(u32)(0),R(6)));}
L212:{sdl(c,(u32)R(23)+(u32)(227),R(6));}
L213:{sdr(c,(u32)R(23)+(u32)(220),R(6));}
L214:{S32(c,(u32)R(23)+(u32)(244),R(18));}
L215:{W(2,X32(L32(c,(u32)R(23)+(u32)(228))));}
L216:{W(2,X32((u32)R(2)+(u32)(-1)));}
L217:{if(++c->n>c->lim)return 1;W(31,0x12e7fcu);S32(c,(u32)R(23)+(u32)(232),R(2)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12e7fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L219;}
L218:{S32(c,(u32)R(23)+(u32)(232),R(2));}
L219:{W(17,R(2)+R(0));}
L220:{W(4,X32((u32)R(0)+(u32)(8)));}
L221:{if(++c->n>c->lim)return 1;W(31,0x12e80cu);S32(c,(u32)R(23)+(u32)(248),R(17)); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12e80cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L223;}
L222:{S32(c,(u32)R(23)+(u32)(248),R(17));}
L223:{W(16,R(2)+R(0));}
L224:{W(4,X32((u32)R(0)+(u32)(64)));}
L225:{if(++c->n>c->lim)return 1;W(31,0x12e81cu);S32(c,(u32)R(16)+(u32)(4),R(19)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12e81cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L227;}
L226:{S32(c,(u32)R(16)+(u32)(4),R(19));}
L227:{S32(c,(u32)R(17)+(u32)(0),R(16));}
L228:{W(4,X32((u32)R(0)+(u32)(8)));}
L229:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L230:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L231:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L232:{W(2,X32(0x540000u));}
L233:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L234:{W(8,X32((u32)R(2)+(u32)(2448)));}
L235:{W(3,ldl(c,(u32)R(8)+(u32)(7),R(3)));}
L236:{W(3,ldr(c,(u32)R(8)+(u32)(0),R(3)));}
L237:{sdl(c,(u32)R(5)+(u32)(7),R(3));}
L238:{sdr(c,(u32)R(5)+(u32)(0),R(3));}
L239:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L240:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L241:{W(3,X32(0x540000u));}
L242:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L243:{W(8,X32((u32)R(3)+(u32)(2456)));}
L244:{W(2,ldl(c,(u32)R(8)+(u32)(7),R(2)));}
L245:{W(2,ldr(c,(u32)R(8)+(u32)(0),R(2)));}
L246:{sdl(c,(u32)R(5)+(u32)(15),R(2));}
L247:{sdr(c,(u32)R(5)+(u32)(8),R(2));}
L248:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L249:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L250:{W(2,X32(0x540000u));}
L251:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L252:{W(8,X32((u32)R(2)+(u32)(2464)));}
L253:{W(3,ldl(c,(u32)R(8)+(u32)(7),R(3)));}
L254:{W(3,ldr(c,(u32)R(8)+(u32)(0),R(3)));}
L255:{sdl(c,(u32)R(5)+(u32)(23),R(3));}
L256:{sdr(c,(u32)R(5)+(u32)(16),R(3));}
L257:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L258:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L259:{W(3,X32(0x540000u));}
L260:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L261:{W(8,X32((u32)R(3)+(u32)(2472)));}
L262:{W(2,ldl(c,(u32)R(8)+(u32)(7),R(2)));}
L263:{W(2,ldr(c,(u32)R(8)+(u32)(0),R(2)));}
L264:{sdl(c,(u32)R(5)+(u32)(31),R(2));}
L265:{sdr(c,(u32)R(5)+(u32)(24),R(2));}
L266:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L267:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L268:{W(2,X32(0x540000u));}
L269:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L270:{W(8,X32((u32)R(2)+(u32)(2480)));}
L271:{W(3,ldl(c,(u32)R(8)+(u32)(7),R(3)));}
L272:{W(3,ldr(c,(u32)R(8)+(u32)(0),R(3)));}
L273:{sdl(c,(u32)R(5)+(u32)(39),R(3));}
L274:{sdr(c,(u32)R(5)+(u32)(32),R(3));}
L275:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L276:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L277:{W(3,X32(0x540000u));}
L278:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L279:{W(8,X32((u32)R(3)+(u32)(2488)));}
L280:{W(2,ldl(c,(u32)R(8)+(u32)(7),R(2)));}
L281:{W(2,ldr(c,(u32)R(8)+(u32)(0),R(2)));}
L282:{sdl(c,(u32)R(5)+(u32)(47),R(2));}
L283:{sdr(c,(u32)R(5)+(u32)(40),R(2));}
L284:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L285:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L286:{W(2,X32(0x540000u));}
L287:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L288:{W(8,X32((u32)R(2)+(u32)(2496)));}
L289:{W(3,ldl(c,(u32)R(8)+(u32)(7),R(3)));}
L290:{W(3,ldr(c,(u32)R(8)+(u32)(0),R(3)));}
L291:{sdl(c,(u32)R(5)+(u32)(55),R(3));}
L292:{sdr(c,(u32)R(5)+(u32)(48),R(3));}
L293:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L294:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L295:{W(3,X32(0x540000u));}
L296:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L297:{W(8,X32((u32)R(3)+(u32)(2504)));}
L298:{W(2,ldl(c,(u32)R(8)+(u32)(7),R(2)));}
L299:{W(2,ldr(c,(u32)R(8)+(u32)(0),R(2)));}
L300:{sdl(c,(u32)R(5)+(u32)(63),R(2));}
L301:{sdr(c,(u32)R(5)+(u32)(56),R(2));}
L302:{if(++c->n>c->lim)return 1;W(31,0x12e950u);W(17,X32(L32(c,(u32)R(23)+(u32)(248)))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12e950u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L304;}
L303:{W(17,X32(L32(c,(u32)R(23)+(u32)(248))));}
L304:{W(16,R(2)+R(0));}
L305:{W(4,X32((u32)R(0)+(u32)(48)));}
L306:{if(++c->n>c->lim)return 1;W(31,0x12e960u);S32(c,(u32)R(16)+(u32)(4),R(18)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12e960u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L308;}
L307:{S32(c,(u32)R(16)+(u32)(4),R(18));}
L308:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L309:{W(4,X32((u32)R(0)+(u32)(8)));}
L310:{S32(c,(u32)R(17)+(u32)(4),R(16));}
L311:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L312:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L313:{W(2,X32(0x540000u));}
L314:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L315:{W(8,X32((u32)R(2)+(u32)(2512)));}
L316:{W(3,ldl(c,(u32)R(8)+(u32)(7),R(3)));}
L317:{W(3,ldr(c,(u32)R(8)+(u32)(0),R(3)));}
L318:{sdl(c,(u32)R(5)+(u32)(7),R(3));}
L319:{sdr(c,(u32)R(5)+(u32)(0),R(3));}
L320:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L321:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L322:{W(3,X32(0x540000u));}
L323:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L324:{W(8,X32((u32)R(3)+(u32)(2520)));}
L325:{W(2,ldl(c,(u32)R(8)+(u32)(7),R(2)));}
L326:{W(2,ldr(c,(u32)R(8)+(u32)(0),R(2)));}
L327:{sdl(c,(u32)R(5)+(u32)(15),R(2));}
L328:{sdr(c,(u32)R(5)+(u32)(8),R(2));}
L329:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L330:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L331:{W(2,X32(0x540000u));}
L332:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L333:{W(8,X32((u32)R(2)+(u32)(2528)));}
L334:{W(3,ldl(c,(u32)R(8)+(u32)(7),R(3)));}
L335:{W(3,ldr(c,(u32)R(8)+(u32)(0),R(3)));}
L336:{sdl(c,(u32)R(5)+(u32)(23),R(3));}
L337:{sdr(c,(u32)R(5)+(u32)(16),R(3));}
L338:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L339:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L340:{W(3,X32(0x540000u));}
L341:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L342:{W(8,X32((u32)R(3)+(u32)(2536)));}
L343:{W(2,ldl(c,(u32)R(8)+(u32)(7),R(2)));}
L344:{W(2,ldr(c,(u32)R(8)+(u32)(0),R(2)));}
L345:{sdl(c,(u32)R(5)+(u32)(31),R(2));}
L346:{sdr(c,(u32)R(5)+(u32)(24),R(2));}
L347:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L348:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L349:{W(2,X32(0x540000u));}
L350:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L351:{W(8,X32((u32)R(2)+(u32)(2544)));}
L352:{W(3,ldl(c,(u32)R(8)+(u32)(7),R(3)));}
L353:{W(3,ldr(c,(u32)R(8)+(u32)(0),R(3)));}
L354:{sdl(c,(u32)R(5)+(u32)(39),R(3));}
L355:{sdr(c,(u32)R(5)+(u32)(32),R(3));}
L356:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L357:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L358:{W(3,X32(0x540000u));}
L359:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L360:{W(8,X32((u32)R(3)+(u32)(2552)));}
L361:{W(2,ldl(c,(u32)R(8)+(u32)(7),R(2)));}
L362:{W(2,ldr(c,(u32)R(8)+(u32)(0),R(2)));}
L363:{sdl(c,(u32)R(5)+(u32)(47),R(2));}
L364:{sdr(c,(u32)R(5)+(u32)(40),R(2));}
L365:{if(++c->n>c->lim)return 1;W(31,0x12ea4cu);W(17,X32(L32(c,(u32)R(23)+(u32)(248)))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12ea4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L367;}
L366:{W(17,X32(L32(c,(u32)R(23)+(u32)(248))));}
L367:{W(16,R(2)+R(0));}
L368:{W(4,X32((u32)R(0)+(u32)(64)));}
L369:{if(++c->n>c->lim)return 1;W(31,0x12ea5cu);S32(c,(u32)R(16)+(u32)(4),R(19)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12ea5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L371;}
L370:{S32(c,(u32)R(16)+(u32)(4),R(19));}
L371:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L372:{W(4,X32((u32)R(0)+(u32)(8)));}
L373:{S32(c,(u32)R(17)+(u32)(8),R(16));}
L374:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L375:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L376:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L377:{W(7,X32((u32)R(30)+(u32)(2560)));}
L378:{W(2,ldl(c,(u32)R(7)+(u32)(7),R(2)));}
L379:{W(2,ldr(c,(u32)R(7)+(u32)(0),R(2)));}
L380:{sdl(c,(u32)R(5)+(u32)(7),R(2));}
L381:{sdr(c,(u32)R(5)+(u32)(0),R(2));}
L382:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L383:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L384:{W(2,X32(0x540000u));}
L385:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L386:{W(7,X32((u32)R(2)+(u32)(2568)));}
L387:{W(8,ldl(c,(u32)R(7)+(u32)(7),R(8)));}
L388:{W(8,ldr(c,(u32)R(7)+(u32)(0),R(8)));}
L389:{sdl(c,(u32)R(5)+(u32)(15),R(8));}
L390:{sdr(c,(u32)R(5)+(u32)(8),R(8));}
L391:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L392:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L393:{W(3,X32(0x540000u));}
L394:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L395:{W(7,X32((u32)R(3)+(u32)(2576)));}
L396:{W(8,ldl(c,(u32)R(7)+(u32)(7),R(8)));}
L397:{W(8,ldr(c,(u32)R(7)+(u32)(0),R(8)));}
L398:{sdl(c,(u32)R(5)+(u32)(23),R(8));}
L399:{sdr(c,(u32)R(5)+(u32)(16),R(8));}
L400:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L401:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L402:{W(2,X32(0x540000u));}
L403:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L404:{W(7,X32((u32)R(2)+(u32)(2584)));}
L405:{W(8,ldl(c,(u32)R(7)+(u32)(7),R(8)));}
L406:{W(8,ldr(c,(u32)R(7)+(u32)(0),R(8)));}
L407:{sdl(c,(u32)R(5)+(u32)(31),R(8));}
L408:{sdr(c,(u32)R(5)+(u32)(24),R(8));}
L409:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L410:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L411:{W(3,X32(0x540000u));}
L412:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L413:{W(7,X32((u32)R(3)+(u32)(2592)));}
L414:{W(8,ldl(c,(u32)R(7)+(u32)(7),R(8)));}
L415:{W(8,ldr(c,(u32)R(7)+(u32)(0),R(8)));}
L416:{sdl(c,(u32)R(5)+(u32)(39),R(8));}
L417:{sdr(c,(u32)R(5)+(u32)(32),R(8));}
L418:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L419:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L420:{W(2,X32(0x540000u));}
L421:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L422:{W(7,X32((u32)R(2)+(u32)(2600)));}
L423:{W(8,ldl(c,(u32)R(7)+(u32)(7),R(8)));}
L424:{W(8,ldr(c,(u32)R(7)+(u32)(0),R(8)));}
L425:{sdl(c,(u32)R(5)+(u32)(47),R(8));}
L426:{sdr(c,(u32)R(5)+(u32)(40),R(8));}
L427:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L428:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L429:{W(3,X32(0x540000u));}
L430:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L431:{W(7,X32((u32)R(3)+(u32)(2608)));}
L432:{W(8,ldl(c,(u32)R(7)+(u32)(7),R(8)));}
L433:{W(8,ldr(c,(u32)R(7)+(u32)(0),R(8)));}
L434:{sdl(c,(u32)R(5)+(u32)(55),R(8));}
L435:{sdr(c,(u32)R(5)+(u32)(48),R(8));}
L436:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L437:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L438:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L439:{W(6,X32((u32)R(30)+(u32)(2560)));}
L440:{W(8,ldl(c,(u32)R(6)+(u32)(7),R(8)));}
L441:{W(8,ldr(c,(u32)R(6)+(u32)(0),R(8)));}
L442:{sdl(c,(u32)R(5)+(u32)(63),R(8));}
L443:{sdr(c,(u32)R(5)+(u32)(56),R(8));}
L444:{if(++c->n>c->lim)return 1;W(31,0x12eb88u);W(17,X32(L32(c,(u32)R(23)+(u32)(248)))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12eb88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L446;}
L445:{W(17,X32(L32(c,(u32)R(23)+(u32)(248))));}
L446:{W(16,R(2)+R(0));}
L447:{W(4,X32((u32)R(0)+(u32)(40)));}
L448:{if(++c->n>c->lim)return 1;W(31,0x12eb98u);S32(c,(u32)R(16)+(u32)(4),R(20)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12eb98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L450;}
L449:{S32(c,(u32)R(16)+(u32)(4),R(20));}
L450:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L451:{W(4,X32((u32)R(0)+(u32)(8)));}
L452:{S32(c,(u32)R(17)+(u32)(12),R(16));}
L453:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L454:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L455:{W(2,X32(0x540000u));}
L456:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L457:{W(6,X32((u32)R(2)+(u32)(2616)));}
L458:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L459:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L460:{sdl(c,(u32)R(5)+(u32)(7),R(7));}
L461:{sdr(c,(u32)R(5)+(u32)(0),R(7));}
L462:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L463:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L464:{W(3,X32(0x540000u));}
L465:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L466:{W(6,X32((u32)R(3)+(u32)(2624)));}
L467:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L468:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L469:{sdl(c,(u32)R(5)+(u32)(15),R(7));}
L470:{sdr(c,(u32)R(5)+(u32)(8),R(7));}
L471:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L472:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L473:{W(2,X32(0x540000u));}
L474:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L475:{W(6,X32((u32)R(2)+(u32)(2632)));}
L476:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L477:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L478:{sdl(c,(u32)R(5)+(u32)(23),R(7));}
L479:{sdr(c,(u32)R(5)+(u32)(16),R(7));}
L480:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L481:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L482:{W(3,X32(0x540000u));}
L483:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L484:{W(6,X32((u32)R(3)+(u32)(2640)));}
L485:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L486:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L487:{sdl(c,(u32)R(5)+(u32)(31),R(7));}
L488:{sdr(c,(u32)R(5)+(u32)(24),R(7));}
L489:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L490:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L491:{W(2,X32(0x540000u));}
L492:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L493:{W(6,X32((u32)R(2)+(u32)(2648)));}
L494:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L495:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L496:{sdl(c,(u32)R(5)+(u32)(39),R(7));}
L497:{sdr(c,(u32)R(5)+(u32)(32),R(7));}
L498:{if(++c->n>c->lim)return 1;W(31,0x12ec60u);W(17,X32(L32(c,(u32)R(23)+(u32)(248)))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12ec60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L500;}
L499:{W(17,X32(L32(c,(u32)R(23)+(u32)(248))));}
L500:{W(16,R(2)+R(0));}
L501:{W(4,X32((u32)R(0)+(u32)(24)));}
L502:{if(++c->n>c->lim)return 1;W(31,0x12ec70u);S32(c,(u32)R(16)+(u32)(4),R(21)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12ec70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L504;}
L503:{S32(c,(u32)R(16)+(u32)(4),R(21));}
L504:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L505:{W(4,X32((u32)R(0)+(u32)(8)));}
L506:{S32(c,(u32)R(17)+(u32)(16),R(16));}
L507:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L508:{W(3,X32(L32(c,(u32)R(2)+(u32)(16))));}
L509:{W(2,X32(0x540000u));}
L510:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L511:{W(6,X32((u32)R(2)+(u32)(2656)));}
L512:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L513:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L514:{sdl(c,(u32)R(5)+(u32)(7),R(7));}
L515:{sdr(c,(u32)R(5)+(u32)(0),R(7));}
L516:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L517:{W(2,X32(L32(c,(u32)R(3)+(u32)(16))));}
L518:{W(3,X32(0x540000u));}
L519:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L520:{W(6,X32((u32)R(3)+(u32)(2664)));}
L521:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L522:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L523:{sdl(c,(u32)R(5)+(u32)(15),R(7));}
L524:{sdr(c,(u32)R(5)+(u32)(8),R(7));}
L525:{W(2,X32(L32(c,(u32)R(23)+(u32)(248))));}
L526:{W(3,X32(L32(c,(u32)R(2)+(u32)(16))));}
L527:{W(2,X32(0x540000u));}
L528:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L529:{W(6,X32((u32)R(2)+(u32)(2672)));}
L530:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L531:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L532:{sdl(c,(u32)R(5)+(u32)(23),R(7));}
L533:{sdr(c,(u32)R(5)+(u32)(16),R(7));}
L534:{if(++c->n>c->lim)return 1;W(31,0x12ecf0u);W(17,X32(L32(c,(u32)R(23)+(u32)(248)))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x12ecf0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L536;}
L535:{W(17,X32(L32(c,(u32)R(23)+(u32)(248))));}
L536:{W(16,R(2)+R(0));}
L537:{W(4,X32((u32)R(0)+(u32)(16)));}
L538:{if(++c->n>c->lim)return 1;W(31,0x12ed00u);S32(c,(u32)R(16)+(u32)(4),R(22)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x12ed00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L540;}
L539:{S32(c,(u32)R(16)+(u32)(4),R(22));}
L540:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L541:{S32(c,(u32)R(17)+(u32)(20),R(16));}
L542:{W(2,R(23)+R(0));}
L543:{LQ(c,(u32)R(29)+(u32)(144),16);}
L544:{W(3,X32(L32(c,(u32)R(23)+(u32)(248))));}
L545:{LQ(c,(u32)R(29)+(u32)(128),17);}
L546:{W(4,X32(L32(c,(u32)R(3)+(u32)(20))));}
L547:{W(3,X32(0x540000u));}
L548:{LQ(c,(u32)R(29)+(u32)(112),18);}
L549:{W(5,X32(L32(c,(u32)R(4)+(u32)(0))));}
L550:{LQ(c,(u32)R(29)+(u32)(96),19);}
L551:{W(6,X32((u32)R(3)+(u32)(2680)));}
L552:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L553:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L554:{sdl(c,(u32)R(5)+(u32)(7),R(7));}
L555:{sdr(c,(u32)R(5)+(u32)(0),R(7));}
L556:{LQ(c,(u32)R(29)+(u32)(80),20);}
L557:{W(4,X32(L32(c,(u32)R(23)+(u32)(248))));}
L558:{LQ(c,(u32)R(29)+(u32)(64),21);}
L559:{W(3,X32(L32(c,(u32)R(4)+(u32)(20))));}
L560:{W(4,X32(0x540000u));}
L561:{LQ(c,(u32)R(29)+(u32)(48),22);}
L562:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L563:{LQ(c,(u32)R(29)+(u32)(32),23);}
L564:{W(6,X32((u32)R(4)+(u32)(2688)));}
L565:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L566:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L567:{sdl(c,(u32)R(5)+(u32)(15),R(7));}
L568:{sdr(c,(u32)R(5)+(u32)(8),R(7));}
L569:{LQ(c,(u32)R(29)+(u32)(16),30);}
L570:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L571:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L572:{W(29,X32((u32)R(29)+(u32)(160)));}
L573:{;}
return fn_0012ED88(c);
RES:switch((u32)R(31)){case 0x12e4d0u:goto L16;case 0x12e4e0u:goto L20;case 0x12e4f0u:goto L24;case 0x12e530u:goto L40;case 0x12e7fcu:goto L219;case 0x12e80cu:goto L223;case 0x12e81cu:goto L227;case 0x12e950u:goto L304;case 0x12e960u:goto L308;case 0x12ea4cu:goto L367;case 0x12ea5cu:goto L371;case 0x12eb88u:goto L446;case 0x12eb98u:goto L450;case 0x12ec60u:goto L500;case 0x12ec70u:goto L504;case 0x12ecf0u:goto L536;case 0x12ed00u:goto L540;case 0x12ed84u:goto L573;}return 9;}
EXPORT int fn_0012ED88(Ctx*c){c->cur=0x12ed88u;fcnt[(0x12ed88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{c->f[0]=(u32)R(0);}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{SQ(c,(u32)R(29)+(u32)(48),18);}
L4:{W(17,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(32),19);}
L6:{W(18,R(5)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(80),16);}
L8:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L9:{c->f[1]=L32(c,(u32)R(18)+(u32)(312));}
L10:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L11:{;}
L12:{int b=!c->cc;if(++c->n>c->lim)return 1;W(19,R(6)+R(0)); if(b){goto L105;}goto L14;}
L13:{W(19,R(6)+R(0));}
L14:{W(1,X32(0x41f00000u));}
L15:{c->f[0]=(u32)R(1);}
L16:{c->f[0]=fadd(c->f[1],c->f[0]);}
L17:{if(++c->n>c->lim)return 1;W(31,0x12edd4u);S32(c,(u32)R(18)+(u32)(312),c->f[0]); {u32 s=(u32)R(29);int e=fn_00130908(c);if(e||(u32)R(31)!=0x12edd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{S32(c,(u32)R(18)+(u32)(312),c->f[0]);}
L19:{if(++c->n>c->lim)return 1;W(31,0x12eddcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_002EB490(c);if(e||(u32)R(31)!=0x12eddcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,R(2)+R(0));}
L21:{W(2,X32(0x510000u));}
L22:{W(5,R(0)+R(0));}
L23:{if(++c->n>c->lim)return 1;W(31,0x12edecu);W(4,X32(L32(c,(u32)R(2)+(u32)(-4872)))); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x12edecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L25:{if(++c->n>c->lim)return 1;W(31,0x12edf4u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0023F5F8(c);if(e||(u32)R(31)!=0x12edf4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L27:{c->f[0]=L32(c,(u32)R(18)+(u32)(312));}
L28:{W(4,R(2)+R(0));}
L29:{W(1,X32(0x447a0000u));}
L30:{c->f[12]=(u32)R(1);}
L31:{if(++c->n>c->lim)return 1;W(31,0x12ee0cu);c->f[12]=fmul(c->f[0],c->f[12]); {u32 s=(u32)R(29);int e=fn_002413B0(c);if(e||(u32)R(31)!=0x12ee0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{c->f[12]=fmul(c->f[0],c->f[12]);}
L33:{W(2,X32(L32(c,(u32)R(17)+(u32)(244))));}
L34:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L180;}goto L36;}
L35:{W(5,R(0)+R(0));}
L36:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L37:{W(8,R(2)+R(0));}
L38:{W(11,X32((u32)R(0)+(u32)(2)));}
L39:{W(10,X32((u32)R(0)+(u32)(5)));}
L40:{W(9,X32((u32)R(0)+(u32)(6)));}
L41:{W(6,R(0)+R(0));}
L42:{W(3,R(4)+R(0));}
L43:{W(2,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(10)));}
L44:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;W(7,R(6)+R(0)); if(b){goto L57;}goto L46;}
L45:{W(7,R(6)+R(0));}
L46:{W(2,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(8)));}
L47:{int b=R(2)!=R(11);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(1))); goto L58;}goto L49;}
L48:{W(5,X32((u32)R(5)+(u32)(1)));}
L49:{W(2,X32(L32(c,(u32)R(3)+(u32)(16))));}
L50:{int b=R(2)!=R(18);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(1))); goto L58;}goto L52;}
L51:{W(5,X32((u32)R(5)+(u32)(1)));}
L52:{W(2,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(9)));}
L53:{int b=R(2)==R(10);if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(0)+(u32)(25))); goto L80;}goto L55;}
L54:{W(2,X32((u32)R(0)+(u32)(25)));}
L55:{int b=R(2)==R(9);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(15))); if(b){goto L64;}goto L57;}
L56:{W(2,X32((u32)R(0)+(u32)(15)));}
L57:{W(5,X32((u32)R(5)+(u32)(1)));}
L58:{W(4,X32((u32)R(4)+(u32)(68)));}
L59:{W(2,(s64)R(5)<(s64)R(8));}
L60:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(68))); if(b){goto L42;}goto L62;}
L61:{W(6,X32((u32)R(6)+(u32)(68)));}
L62:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L181;}goto L64;}
L63:{W(2,X32((u32)R(0)+(u32)(1)));}
L64:{W(1,X32(0x3f800000u));}
L65:{c->f[1]=(u32)R(1);}
L66:{S8(c,(u32)R(3)+(u32)(10),R(2));}
L67:{W(4,X32((u32)R(0)+(u32)(3)));}
L68:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L69:{W(2,X32((u32)R(7)+(u32)R(2)));}
L70:{S32(c,(u32)R(2)+(u32)(0),c->f[1]);}
L71:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L72:{W(3,X32((u32)R(7)+(u32)R(3)));}
L73:{c->f[0]=L32(c,(u32)R(3)+(u32)(0));}
L74:{c->f[1]=fdiv(c->f[1],c->f[0]);}
L75:{S32(c,(u32)R(3)+(u32)(4),c->f[1]);}
L76:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L77:{W(2,X32((u32)R(7)+(u32)R(2)));}
L78:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(2)+(u32)(9),R(4)); if(b){goto L180;}goto L80;}
L79:{S8(c,(u32)R(2)+(u32)(9),R(4));}
L80:{W(1,X32(0x40800000u));}
L81:{c->f[0]=(u32)R(1);}
L82:{S8(c,(u32)R(4)+(u32)(10),R(2));}
L83:{W(5,X32((u32)R(0)+(u32)(4)));}
L84:{W(1,X32(0x3f800000u));}
L85:{c->f[2]=(u32)R(1);}
L86:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L87:{W(2,X32((u32)R(6)+(u32)R(2)));}
L88:{S32(c,(u32)R(2)+(u32)(24),c->f[0]);}
L89:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L90:{W(4,X32((u32)R(6)+(u32)R(4)));}
L91:{W(2,X32(L32(c,(u32)R(4)+(u32)(16))));}
L92:{c->f[1]=L32(c,(u32)R(4)+(u32)(24));}
L93:{c->f[0]=L32(c,(u32)R(2)+(u32)(312));}
L94:{c->f[0]=fsub(c->f[0],c->f[1]);}
L95:{S32(c,(u32)R(4)+(u32)(0),c->f[0]);}
L96:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L97:{W(3,X32((u32)R(6)+(u32)R(3)));}
L98:{c->f[0]=L32(c,(u32)R(3)+(u32)(0));}
L99:{c->f[2]=fdiv(c->f[2],c->f[0]);}
L100:{S32(c,(u32)R(3)+(u32)(4),c->f[2]);}
L101:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L102:{W(2,X32((u32)R(6)+(u32)R(2)));}
L103:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(2)+(u32)(9),R(5)); if(b){goto L180;}goto L105;}
L104:{S8(c,(u32)R(2)+(u32)(9),R(5));}
L105:{if(++c->n>c->lim)return 1;W(31,0x12ef34u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00130910(c);if(e||(u32)R(31)!=0x12ef34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L107;}
L106:{W(4,R(17)+R(0));}
L107:{W(16,R(2)+R(0));}
L108:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(2))); if(b){goto L112;}goto L110;}
L109:{W(2,X32((u32)R(0)+(u32)(2)));}
L110:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L181;}goto L112;}
L111:{W(2,R(0)+R(0));}
L112:{W(1,X32(0x41f00000u));}
L113:{c->f[1]=(u32)R(1);}
L114:{S8(c,(u32)R(16)+(u32)(8),R(2));}
L115:{W(4,X32((u32)R(19)+(u32)(1)));}
L116:{S8(c,(u32)R(16)+(u32)(9),R(0));}
L117:{W(4,X32((u32)R(4)<<1));}
L118:{S32(c,(u32)R(16)+(u32)(16),R(18));}
L119:{W(1,X32(0x40800000u));}
L120:{c->f[0]=(u32)R(1);}
L121:{S32(c,(u32)R(18)+(u32)(312),c->f[1]);}
L122:{S32(c,(u32)R(16)+(u32)(24),c->f[0]);}
L123:{S8(c,(u32)R(16)+(u32)(64),R(4));}
L124:{W(3,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(8)));}
L125:{W(2,X32(L32(c,(u32)R(17)+(u32)(248))));}
L126:{W(3,X32((u32)R(3)<<2));}
L127:{W(5,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(9)));}
L128:{W(3,X32((u32)R(3)+(u32)R(2)));}
L129:{W(6,X32(L32(c,(u32)R(3)+(u32)(0))));}
L130:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L131:{W(2,(s64)R(5)<(s64)R(2));}
L132:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L137;}goto L134;}
L133:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L134:{W(2,X32((u32)R(0)+(u32)(-1)));}
L135:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(16)+(u32)(10),R(2)); if(b){goto L151;}goto L137;}
L136:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L137:{W(2,X32((u32)R(5)<<3));}
L138:{W(5,R(16)+R(0));}
L139:{W(2,X32((u32)R(2)+(u32)R(3)));}
L140:{W(3,ldl(c,(u32)R(2)+(u32)(7),R(3)));}
L141:{W(3,ldr(c,(u32)R(2)+(u32)(0),R(3)));}
L142:{sdl(c,(u32)R(29)+(u32)(7),R(3));}
L143:{sdr(c,(u32)R(29)+(u32)(0),R(3));}
L144:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(0)));}
L145:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L146:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x12efd8u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12efd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L148;}
L147:{W(4,X32((u32)R(6)+(u32)R(4)));}
L148:{W(3,L8(c,(u32)R(16)+(u32)(9)));}
L149:{W(3,X32((u32)R(3)+(u32)R(2)));}
L150:{S8(c,(u32)R(16)+(u32)(9),R(3));}
L151:{if(++c->n>c->lim)return 1;W(31,0x12efecu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00130910(c);if(e||(u32)R(31)!=0x12efecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L153;}
L152:{W(4,R(17)+R(0));}
L153:{W(16,R(2)+R(0));}
L154:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(18)+(u32)(312))); if(b){goto L180;}goto L156;}
L155:{W(3,X32((u32)R(18)+(u32)(312)));}
L156:{W(2,X32((u32)R(0)+(u32)(5)));}
L157:{S8(c,(u32)R(16)+(u32)(8),R(2));}
L158:{S32(c,(u32)R(16)+(u32)(16),R(3));}
L159:{S8(c,(u32)R(16)+(u32)(9),R(0));}
L160:{W(2,X32(L32(c,(u32)R(17)+(u32)(248))));}
L161:{W(6,X32(L32(c,(u32)R(2)+(u32)(20))));}
L162:{W(3,X32(L32(c,(u32)R(6)+(u32)(4))));}
L163:{int b=(s64)R(3)>0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L168;}goto L165;}
L164:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L165:{W(2,X32((u32)R(0)+(u32)(-1)));}
L166:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(16)+(u32)(10),R(2)); if(b){goto L180;}goto L168;}
L167:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L168:{W(5,R(16)+R(0));}
L169:{W(3,ldl(c,(u32)R(2)+(u32)(7),R(3)));}
L170:{W(3,ldr(c,(u32)R(2)+(u32)(0),R(3)));}
L171:{sdl(c,(u32)R(29)+(u32)(7),R(3));}
L172:{sdr(c,(u32)R(29)+(u32)(0),R(3));}
L173:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(0)));}
L174:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L175:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x12f04cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12f04cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L177;}
L176:{W(4,X32((u32)R(6)+(u32)R(4)));}
L177:{W(3,L8(c,(u32)R(16)+(u32)(9)));}
L178:{W(3,X32((u32)R(3)+(u32)R(2)));}
L179:{S8(c,(u32)R(16)+(u32)(9),R(3));}
L180:{W(2,X32((u32)R(0)+(u32)(1)));}
L181:{LQ(c,(u32)R(29)+(u32)(80),16);}
L182:{LQ(c,(u32)R(29)+(u32)(64),17);}
L183:{LQ(c,(u32)R(29)+(u32)(48),18);}
L184:{LQ(c,(u32)R(29)+(u32)(32),19);}
L185:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L186:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L187:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_0012F078(c);
RES:switch((u32)R(31)){case 0x12edc0u:goto L14;case 0x12edd4u:goto L19;case 0x12eddcu:goto L21;case 0x12edecu:goto L25;case 0x12edf4u:goto L27;case 0x12ee0cu:goto L33;case 0x12ee18u:goto L36;case 0x12ee40u:goto L46;case 0x12ee4cu:goto L49;case 0x12ee58u:goto L52;case 0x12ee64u:goto L55;case 0x12ee6cu:goto L57;case 0x12ee80u:goto L62;case 0x12ee88u:goto L64;case 0x12eec8u:goto L80;case 0x12ef2cu:goto L105;case 0x12ef34u:goto L107;case 0x12ef40u:goto L110;case 0x12ef48u:goto L112;case 0x12efa0u:goto L134;case 0x12efacu:goto L137;case 0x12efd8u:goto L148;case 0x12efecu:goto L153;case 0x12eff8u:goto L156;case 0x12f01cu:goto L165;case 0x12f028u:goto L168;case 0x12f04cu:goto L177;case 0x12f078u:return fn_0012F078(c);}return 9;}
EXPORT int fn_0012F078(Ctx*c){c->cur=0x12f078u;fcnt[(0x12f078u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-176)));}
L1:{W(3,R(0)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(112),17);}
L3:{S32(c,(u32)R(29)+(u32)(160),c->f[22]);}
L4:{W(17,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(128),16);}
L6:{SQ(c,(u32)R(29)+(u32)(96),18);}
L7:{SQ(c,(u32)R(29)+(u32)(80),19);}
L8:{SQ(c,(u32)R(29)+(u32)(64),20);}
L9:{SQ(c,(u32)R(29)+(u32)(48),21);}
L10:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L11:{S32(c,(u32)R(29)+(u32)(152),c->f[21]);}
L12:{S32(c,(u32)R(29)+(u32)(144),c->f[20]);}
L13:{W(2,X32(L32(c,(u32)R(17)+(u32)(228))));}
L14:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;c->f[22]=c->f[12]; if(b){goto L96;}goto L16;}
L15:{c->f[22]=c->f[12];}
L16:{W(21,X32((u32)R(0)+(u32)(68)));}
L17:{;}
L18:{c->f[0]=(u32)R(0);}
L19:{c->f[20]=c->f[22];}
L20:{c->cc=fl(c->f[0])<fl(c->f[20]);}
L21:{;}
L22:{int b=!c->cc;if(++c->n>c->lim)return 1;W(19,X32((u32)R(3)+(u32)(1))); if(b){goto L91;}goto L24;}
L23:{W(19,X32((u32)R(3)+(u32)(1)));}
L24:{muls(c,(u32)R(3),(u32)R(21));W(5,c->lo);}
L25:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L26:{W(2,X32((u32)R(5)+(u32)R(4)));}
L27:{W(3,(u64)(s64)(s8)L8(c,(u32)R(2)+(u32)(10)));}
L28:{int b=(s64)R(3)<0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(228)))); goto L92;}goto L30;}
L29:{W(2,X32(L32(c,(u32)R(17)+(u32)(228))));}
L30:{W(18,R(5)+R(0));}
L31:{c->f[21]=c->f[0];}
L32:{W(20,X32((u32)R(0)+(u32)(-1)));}
L33:{W(3,X32((u32)R(18)+(u32)R(4)));}
L34:{c->f[12]=c->f[20];}
L35:{W(2,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(10)));}
L36:{W(2,X32((u32)R(2)<<3));}
L37:{W(2,X32((u32)R(17)+(u32)R(2)));}
L38:{W(4,ldl(c,(u32)R(2)+(u32)(11),R(4)));}
L39:{W(4,ldr(c,(u32)R(2)+(u32)(4),R(4)));}
L40:{sdl(c,(u32)R(29)+(u32)(7),R(4));}
L41:{sdr(c,(u32)R(29)+(u32)(0),R(4));}
L42:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(0)));}
L43:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L44:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x12f130u);W(4,X32((u32)R(3)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12f130u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(4,X32((u32)R(3)+(u32)R(4)));}
L46:{c->f[20]=c->f[0];}
L47:{c->cc=fl(c->f[21])<fl(c->f[20]);}
L48:{;}
L49:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(228)))); goto L92;}goto L51;}
L50:{W(2,X32(L32(c,(u32)R(17)+(u32)(228))));}
L51:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L52:{W(2,X32(L32(c,(u32)R(17)+(u32)(244))));}
L53:{W(16,X32((u32)R(18)+(u32)R(3)));}
L54:{W(3,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(8)));}
L55:{W(2,(s64)R(3)<(s64)R(2));}
L56:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)<<2)); if(b){goto L84;}goto L58;}
L57:{W(3,X32((u32)R(3)<<2));}
L58:{W(2,X32(L32(c,(u32)R(17)+(u32)(248))));}
L59:{W(4,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(9)));}
L60:{W(3,X32((u32)R(3)+(u32)R(2)));}
L61:{W(6,X32(L32(c,(u32)R(3)+(u32)(0))));}
L62:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L63:{W(2,(s64)R(4)<(s64)R(2));}
L64:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L68;}goto L66;}
L65:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L66:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(16)+(u32)(10),R(20)); if(b){goto L84;}goto L68;}
L67:{S8(c,(u32)R(16)+(u32)(10),R(20));}
L68:{W(2,X32((u32)R(4)<<3));}
L69:{W(5,R(16)+R(0));}
L70:{W(2,X32((u32)R(2)+(u32)R(3)));}
L71:{W(8,ldl(c,(u32)R(2)+(u32)(7),R(8)));}
L72:{W(8,ldr(c,(u32)R(2)+(u32)(0),R(8)));}
L73:{sdl(c,(u32)R(29)+(u32)(23),R(8));}
L74:{sdr(c,(u32)R(29)+(u32)(16),R(8));}
L75:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(16)));}
L76:{W(2,X32(L32(c,(u32)R(29)+(u32)(20))));}
L77:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x12f1b4u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12f1b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L79;}
L78:{W(4,X32((u32)R(6)+(u32)R(4)));}
L79:{W(3,L8(c,(u32)R(16)+(u32)(9)));}
L80:{W(3,X32((u32)R(3)+(u32)R(2)));}
L81:{S8(c,(u32)R(16)+(u32)(9),R(3));}
L82:{c->cc=fl(c->f[21])<fl(c->f[20]);}
L83:{;}
L84:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(228)))); goto L92;}goto L86;}
L85:{W(2,X32(L32(c,(u32)R(17)+(u32)(228))));}
L86:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L87:{W(2,X32((u32)R(18)+(u32)R(4)));}
L88:{W(3,(u64)(s64)(s8)L8(c,(u32)R(2)+(u32)(10)));}
L89:{int b=(s64)R(3)>=0;if(++c->n>c->lim)return 1;W(3,X32((u32)R(18)+(u32)R(4))); if(b){goto L34;}goto L91;}
L90:{W(3,X32((u32)R(18)+(u32)R(4)));}
L91:{W(2,X32(L32(c,(u32)R(17)+(u32)(228))));}
L92:{W(3,R(19)+R(0));}
L93:{W(2,(s64)R(3)<(s64)R(2));}
L94:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L18;}goto L96;}
L95:{;}
L96:{LQ(c,(u32)R(29)+(u32)(128),16);}
L97:{LQ(c,(u32)R(29)+(u32)(112),17);}
L98:{LQ(c,(u32)R(29)+(u32)(96),18);}
L99:{LQ(c,(u32)R(29)+(u32)(80),19);}
L100:{LQ(c,(u32)R(29)+(u32)(64),20);}
L101:{LQ(c,(u32)R(29)+(u32)(48),21);}
L102:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L103:{c->f[22]=L32(c,(u32)R(29)+(u32)(160));}
L104:{c->f[21]=L32(c,(u32)R(29)+(u32)(152));}
L105:{c->f[20]=L32(c,(u32)R(29)+(u32)(144));}
L106:{W(29,X32((u32)R(29)+(u32)(176)));return 0;}
L107:{W(29,X32((u32)R(29)+(u32)(176)));}
L108:{W(29,X32((u32)R(29)+(u32)(16)));}
L109:{;}
L110:{W(29,X32((u32)R(29)+(u32)(112)));}
L111:{;}
return fn_0012F238(c);
RES:switch((u32)R(31)){case 0x12f0b8u:goto L16;case 0x12f0d8u:goto L24;case 0x12f0f0u:goto L30;case 0x12f130u:goto L46;case 0x12f144u:goto L51;case 0x12f160u:goto L58;case 0x12f180u:goto L66;case 0x12f188u:goto L68;case 0x12f1b4u:goto L79;case 0x12f1d0u:goto L86;case 0x12f1e4u:goto L91;case 0x12f1f8u:goto L96;case 0x12f228u:goto L108;}return 9;}
EXPORT int fn_0012F238(Ctx*c){c->cur=0x12f238u;fcnt[(0x12f238u-0x100000u)>>2]++;
L0:{W(2,R(0)|65535ull);}
L1:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L8;}goto L3;}
L2:{;}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L8;}goto L5;}
L4:{W(3,X32(0x5c0000u));}
L5:{W(2,X32(0xffff0000u));}
L6:{W(2,R(2)|255ull);}
L7:{S32(c,(u32)R(3)+(u32)(-10480),R(2));}
L8:{;return 0;}
L9:{;}
return fn_0012F260(c);
}
EXPORT int fn_0012F260(Ctx*c){c->cur=0x12f260u;fcnt[(0x12f260u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(0));}
L1:{c->f[1]=(u32)R(0);}
L2:{c->f[0]=fsub(c->f[0],c->f[12]);}
L3:{c->f[2]=c->f[1];}
L4:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L5:{;}
L6:{int b=!c->cc;if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),c->f[0]); if(b){goto L10;}goto L8;}
L7:{S32(c,(u32)R(4)+(u32)(0),c->f[0]);}
L8:{c->f[1]=c->f[0]^0x80000000u;}
L9:{S32(c,(u32)R(4)+(u32)(0),c->f[2]);}
L10:{c->f[0]=c->f[1];return 0;}
L11:{c->f[0]=c->f[1];}
return fn_0012F290(c);
}
EXPORT int fn_0012F290(Ctx*c){c->cur=0x12f290u;fcnt[(0x12f290u-0x100000u)>>2]++;
L0:{W(5,X32(L32(c,(u32)R(4)+(u32)(20))));}
L1:{W(3,X32(0x40000u));}
L2:{c->f[0]=c->f[12];}
L3:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L4:{W(2,R(2)|R(3));}
L5:{S32(c,(u32)R(5)+(u32)(0),R(2));return 0;}
L6:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L7:{;}
return fn_0012F2B0(c);
}
EXPORT int fn_0012F2B0(Ctx*c){c->cur=0x12f2b0u;fcnt[(0x12f2b0u-0x100000u)>>2]++;
L0:{W(5,X32(L32(c,(u32)R(4)+(u32)(20))));}
L1:{W(3,X32(0xfffb0000u));}
L2:{W(3,R(3)|65535ull);}
L3:{c->f[0]=c->f[12];}
L4:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L5:{W(2,R(2)&R(3));}
L6:{S32(c,(u32)R(5)+(u32)(0),R(2));return 0;}
L7:{S32(c,(u32)R(5)+(u32)(0),R(2));}
return fn_0012F2D0(c);
}
EXPORT int fn_0012F2D0(Ctx*c){c->cur=0x12f2d0u;fcnt[(0x12f2d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L5:{W(4,X32(0x80000u));}
L6:{c->f[20]=c->f[12];}
L7:{W(3,X32(L32(c,(u32)R(16)+(u32)(20))));}
L8:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L9:{W(2,R(2)|R(4));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12f300u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_002300E8(c);if(e||(u32)R(31)!=0x12f300u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L12:{W(3,X32(L32(c,(u32)R(16)+(u32)(20))));}
L13:{W(4,R(2)+R(0));}
L14:{W(7,R(0)+R(0));}
L15:{W(6,X32(L32(c,(u32)R(3)+(u32)(0))));}
L16:{W(5,X32(L32(c,(u32)R(3)+(u32)(4))));}
L17:{W(6,X32((u32)R(6)>>20));}
L18:{if(++c->n>c->lim)return 1;W(31,0x12f320u);W(6,R(6)&15ull); {u32 s=(u32)R(29);int e=fn_00230560(c);if(e||(u32)R(31)!=0x12f320u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(6,R(6)&15ull);}
L20:{c->f[0]=c->f[20];}
L21:{LQ(c,(u32)R(29)+(u32)(16),16);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L23:{c->f[20]=L32(c,(u32)R(29)+(u32)(32));}
L24:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_0012F338(c);
RES:switch((u32)R(31)){case 0x12f300u:goto L12;case 0x12f320u:goto L20;case 0x12f338u:return fn_0012F338(c);}return 9;}
EXPORT int fn_0012F338(Ctx*c){c->cur=0x12f338u;fcnt[(0x12f338u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(3,X32(0xfff70000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(3,R(3)|65535ull);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L7:{c->f[20]=c->f[12];}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(20))));}
L9:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L10:{W(2,R(2)&R(3));}
L11:{if(++c->n>c->lim)return 1;W(31,0x12f36cu);S32(c,(u32)R(4)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_002300E8(c);if(e||(u32)R(31)!=0x12f36cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L13:{W(3,X32(L32(c,(u32)R(16)+(u32)(20))));}
L14:{W(4,R(2)+R(0));}
L15:{W(7,X32((u32)R(0)+(u32)(1)));}
L16:{W(6,X32(L32(c,(u32)R(3)+(u32)(0))));}
L17:{W(5,X32(L32(c,(u32)R(3)+(u32)(4))));}
L18:{W(6,X32((u32)R(6)>>20));}
L19:{if(++c->n>c->lim)return 1;W(31,0x12f38cu);W(6,R(6)&15ull); {u32 s=(u32)R(29);int e=fn_00230560(c);if(e||(u32)R(31)!=0x12f38cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(6,R(6)&15ull);}
L21:{c->f[0]=c->f[20];}
L22:{LQ(c,(u32)R(29)+(u32)(16),16);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{c->f[20]=L32(c,(u32)R(29)+(u32)(32));}
L25:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(48)));}
L27:{;}
return fn_0012F3A8(c);
RES:switch((u32)R(31)){case 0x12f36cu:goto L13;case 0x12f38cu:goto L21;case 0x12f3a4u:goto L27;}return 9;}
EXPORT int fn_0012F3A8(Ctx*c){c->cur=0x12f3a8u;fcnt[(0x12f3a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),17);}
L2:{S32(c,(u32)R(29)+(u32)(104),c->f[21]);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(80),16);}
L5:{SQ(c,(u32)R(29)+(u32)(48),18);}
L6:{S32(c,(u32)R(29)+(u32)(96),c->f[20]);}
L7:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L8:{if(++c->n>c->lim)return 1;W(31,0x12f3d0u);c->f[21]=c->f[12]; {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x12f3d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{c->f[21]=c->f[12];}
L10:{W(4,R(2)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x12f3dcu);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_0022B770(c);if(e||(u32)R(31)!=0x12f3dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(0)+(u32)(1)));}
L13:{c->f[1]=L32(c,(u32)R(17)+(u32)(28));}
L14:{W(18,R(2)+R(0));}
L15:{W(1,X32(0x3f800000u));}
L16:{c->f[0]=(u32)R(1);}
L17:{W(3,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(32)));}
L18:{c->f[20]=fdiv(c->f[0],c->f[1]);}
L19:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L20:{c->f[3]=(u32)R(3);}
L21:{c->f[3]=ui((float)(s32)c->f[3]);}
L22:{W(1,X32(0x3f000000u));}
L23:{c->f[5]=(u32)R(1);}
L24:{c->f[0]=L32(c,(u32)R(2)+(u32)(12));}
L25:{W(16,R(3)+R(0));}
L26:{c->f[2]=L32(c,(u32)R(2)+(u32)(0));}
L27:{c->f[1]=L32(c,(u32)R(2)+(u32)(8));}
L28:{c->f[4]=L32(c,(u32)R(2)+(u32)(20));}
L29:{c->f[2]=fadd(c->f[2],c->f[0]);}
L30:{c->f[3]=fmul(c->f[3],c->f[20]);}
L31:{c->f[0]=L32(c,(u32)R(2)+(u32)(4));}
L32:{c->f[1]=fadd(c->f[1],c->f[4]);}
L33:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(33)));}
L34:{c->f[2]=fmul(c->f[2],c->f[5]);}
L35:{c->f[0]=fadd(c->f[0],c->f[3]);}
L36:{W(2,(s64)R(2)<(s64)R(16));}
L37:{c->f[1]=fmul(c->f[1],c->f[5]);}
L38:{S32(c,(u32)R(29)+(u32)(0),c->f[2]);}
L39:{S32(c,(u32)R(29)+(u32)(4),c->f[0]);}
L40:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(8),c->f[1]); if(b){goto L56;}goto L42;}
L41:{S32(c,(u32)R(29)+(u32)(8),c->f[1]);}
L42:{S32(c,(u32)R(29)+(u32)(16),R(0));}
L43:{W(4,R(18)+R(0));}
L44:{S32(c,(u32)R(29)+(u32)(20),R(0));}
L45:{W(5,R(29)+R(0));}
L46:{S32(c,(u32)R(29)+(u32)(24),R(0));}
L47:{if(++c->n>c->lim)return 1;W(31,0x12f46cu);W(6,X32((u32)R(29)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_001C1790(c);if(e||(u32)R(31)!=0x12f46cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(6,X32((u32)R(29)+(u32)(16)));}
L49:{W(16,X32((u32)R(16)+(u32)(1)));}
L50:{c->f[0]=L32(c,(u32)R(29)+(u32)(4));}
L51:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(33)));}
L52:{c->f[0]=fadd(c->f[0],c->f[20]);}
L53:{W(2,(s64)R(2)<(s64)R(16));}
L54:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),c->f[0]); if(b){goto L42;}goto L56;}
L55:{S32(c,(u32)R(29)+(u32)(4),c->f[0]);}
L56:{c->f[0]=c->f[21];}
L57:{LQ(c,(u32)R(29)+(u32)(80),16);}
L58:{LQ(c,(u32)R(29)+(u32)(64),17);}
L59:{LQ(c,(u32)R(29)+(u32)(48),18);}
L60:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L61:{c->f[21]=L32(c,(u32)R(29)+(u32)(104));}
L62:{c->f[20]=L32(c,(u32)R(29)+(u32)(96));}
L63:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L64:{W(29,X32((u32)R(29)+(u32)(112)));}
L65:{;}
return fn_0012F4B0(c);
RES:switch((u32)R(31)){case 0x12f3d0u:goto L10;case 0x12f3dcu:goto L13;case 0x12f450u:goto L42;case 0x12f46cu:goto L49;case 0x12f488u:goto L56;case 0x12f4acu:goto L65;}return 9;}
EXPORT int fn_0012F4B0(Ctx*c){c->cur=0x12f4b0u;fcnt[(0x12f4b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),17);}
L2:{S32(c,(u32)R(29)+(u32)(96),c->f[20]);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(80),16);}
L5:{SQ(c,(u32)R(29)+(u32)(48),18);}
L6:{SQ(c,(u32)R(29)+(u32)(32),19);}
L7:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L8:{if(++c->n>c->lim)return 1;W(31,0x12f4d8u);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x12f4d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{c->f[20]=c->f[12];}
L10:{if(++c->n>c->lim)return 1;W(31,0x12f4e0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0022B568(c);if(e||(u32)R(31)!=0x12f4e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(2)+R(0));}
L12:{W(19,R(2)+R(0));}
L13:{W(1,X32(0x3f000000u));}
L14:{c->f[5]=(u32)R(1);}
L15:{W(2,X32(L32(c,(u32)R(17)+(u32)(24))));}
L16:{W(3,X32(0xff0f0000u));}
L17:{W(4,X32(L32(c,(u32)R(17)+(u32)(20))));}
L18:{W(3,R(3)|65535ull);}
L19:{c->f[1]=L32(c,(u32)R(2)+(u32)(0));}
L20:{c->f[2]=L32(c,(u32)R(2)+(u32)(12));}
L21:{c->f[0]=L32(c,(u32)R(2)+(u32)(8));}
L22:{c->f[3]=L32(c,(u32)R(2)+(u32)(20));}
L23:{c->f[1]=fadd(c->f[1],c->f[2]);}
L24:{c->f[4]=L32(c,(u32)R(2)+(u32)(4));}
L25:{c->f[0]=fadd(c->f[0],c->f[3]);}
L26:{c->f[1]=fmul(c->f[1],c->f[5]);}
L27:{S32(c,(u32)R(29)+(u32)(4),c->f[4]);}
L28:{c->f[0]=fmul(c->f[0],c->f[5]);}
L29:{S32(c,(u32)R(29)+(u32)(0),c->f[1]);}
L30:{S32(c,(u32)R(29)+(u32)(8),c->f[0]);}
L31:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L32:{W(3,R(2)&R(3));}
L33:{W(18,X32((u32)R(2)>>20));}
L34:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L35:{W(18,R(18)&15ull);}
L36:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(32))); if(b){goto L44;}goto L38;}
L37:{W(16,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(32)));}
L38:{W(4,R(19)+R(0));}
L39:{W(5,R(29)+R(0));}
L40:{W(16,X32((u32)R(16)+(u32)(1)));}
L41:{W(6,L8(c,(u32)R(2)+(u32)(220)));}
L42:{if(++c->n>c->lim)return 1;W(31,0x12f560u);W(6,X32((u32)R(6)<<1)); {u32 s=(u32)R(29);int e=fn_00227C60(c);if(e||(u32)R(31)!=0x12f560u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(6,X32((u32)R(6)<<1));}
L44:{W(2,(u64)(s64)(s8)L8(c,(u32)R(17)+(u32)(33)));}
L45:{W(2,(s64)R(2)<(s64)R(16));}
L46:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(16)))); goto L38;}goto L48;}
L47:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L48:{W(5,X32(L32(c,(u32)R(17)+(u32)(20))));}
L49:{W(3,X32(0xff0f0000u));}
L50:{W(4,R(18)&15ull);}
L51:{W(3,R(3)|65535ull);}
L52:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L53:{W(4,X32((u32)R(4)<<20));}
L54:{c->f[0]=c->f[20];}
L55:{LQ(c,(u32)R(29)+(u32)(80),16);}
L56:{W(2,R(2)&R(3));}
L57:{LQ(c,(u32)R(29)+(u32)(64),17);}
L58:{W(2,R(2)|R(4));}
L59:{LQ(c,(u32)R(29)+(u32)(48),18);}
L60:{LQ(c,(u32)R(29)+(u32)(32),19);}
L61:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L62:{c->f[20]=L32(c,(u32)R(29)+(u32)(96));}
L63:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L64:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L65:{W(29,X32((u32)R(29)+(u32)(112)));}
return fn_0012F5B8(c);
RES:switch((u32)R(31)){case 0x12f4d8u:goto L10;case 0x12f4e0u:goto L12;case 0x12f548u:goto L38;case 0x12f560u:goto L44;case 0x12f570u:goto L48;case 0x12f5b8u:return fn_0012F5B8(c);}return 9;}
EXPORT int fn_0012F5B8(Ctx*c){c->cur=0x12f5b8u;fcnt[(0x12f5b8u-0x100000u)>>2]++;
L0:{W(5,X32(L32(c,(u32)R(4)+(u32)(16))));}
L1:{W(3,X32(0x4000000u));}
L2:{c->f[0]=c->f[12];}
L3:{W(2,X32(L32(c,(u32)R(5)+(u32)(216))));}
L4:{W(2,R(2)|R(3));}
L5:{S32(c,(u32)R(5)+(u32)(216),R(2));return 0;}
L6:{S32(c,(u32)R(5)+(u32)(216),R(2));}
L7:{;}
return fn_0012F5D8(c);
}
EXPORT int fn_0012F5D8(Ctx*c){c->cur=0x12f5d8u;fcnt[(0x12f5d8u-0x100000u)>>2]++;
L0:{W(5,X32(L32(c,(u32)R(4)+(u32)(16))));}
L1:{W(3,X32(0x8000000u));}
L2:{c->f[0]=c->f[12];}
L3:{W(2,X32(L32(c,(u32)R(5)+(u32)(216))));}
L4:{W(2,R(2)|R(3));}
L5:{S32(c,(u32)R(5)+(u32)(216),R(2));return 0;}
L6:{S32(c,(u32)R(5)+(u32)(216),R(2));}
L7:{;}
return fn_0012F5F8(c);
}
EXPORT int fn_0012F5F8(Ctx*c){c->cur=0x12f5f8u;fcnt[(0x12f5f8u-0x100000u)>>2]++;
L0:{W(5,X32(L32(c,(u32)R(4)+(u32)(16))));}
L1:{W(3,X32(0xfbff0000u));}
L2:{W(3,R(3)|65535ull);}
L3:{c->f[0]=c->f[12];}
L4:{W(2,X32(L32(c,(u32)R(5)+(u32)(216))));}
L5:{W(2,R(2)&R(3));}
L6:{S32(c,(u32)R(5)+(u32)(216),R(2));return 0;}
L7:{S32(c,(u32)R(5)+(u32)(216),R(2));}
return fn_0012F618(c);
}
EXPORT int fn_0012F618(Ctx*c){c->cur=0x12f618u;fcnt[(0x12f618u-0x100000u)>>2]++;
L0:{W(5,X32(L32(c,(u32)R(4)+(u32)(16))));}
L1:{W(3,X32(0xf7ff0000u));}
L2:{W(3,R(3)|65535ull);}
L3:{c->f[0]=c->f[12];}
L4:{W(2,X32(L32(c,(u32)R(5)+(u32)(216))));}
L5:{W(2,R(2)&R(3));}
L6:{S32(c,(u32)R(5)+(u32)(216),R(2));return 0;}
L7:{S32(c,(u32)R(5)+(u32)(216),R(2));}
return fn_0012F638(c);
}
EXPORT int fn_0012F638(Ctx*c){c->cur=0x12f638u;fcnt[(0x12f638u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{S32(c,(u32)R(29)+(u32)(16),c->f[20]);}
L3:{c->f[20]=c->f[12];}
L4:{W(5,X32(L32(c,(u32)R(4)+(u32)(16))));}
L5:{W(2,X32(L32(c,(u32)R(5)+(u32)(260))));}
L6:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(24)));}
L7:{W(3,X32(L32(c,(u32)R(2)+(u32)(28))));}
L8:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x12f660u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x12f660u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32((u32)R(5)+(u32)R(4)));}
L10:{c->f[0]=c->f[20];}
L11:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L12:{c->f[20]=L32(c,(u32)R(29)+(u32)(16));}
L13:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(32)));}
L15:{;}
return fn_0012F678(c);
RES:switch((u32)R(31)){case 0x12f660u:goto L10;case 0x12f674u:goto L15;}return 9;}
EXPORT int fn_0012F678(Ctx*c){c->cur=0x12f678u;fcnt[(0x12f678u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(5,X32((u32)R(0)+(u32)(1)));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(16,R(4)+R(0));}
L5:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L6:{c->f[20]=c->f[12];}
L7:{if(++c->n>c->lim)return 1;W(31,0x12f69cu);W(4,X32(L32(c,(u32)R(16)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_0022D528(c);if(e||(u32)R(31)!=0x12f69cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(16))));}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(16))));}
L10:{c->f[12]=L32(c,(u32)R(16)+(u32)(20));}
L11:{if(++c->n>c->lim)return 1;W(31,0x12f6acu);W(4,X32((u32)R(4)+(u32)(52))); {u32 s=(u32)R(29);int e=fn_0022D8F0(c);if(e||(u32)R(31)!=0x12f6acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(4)+(u32)(52)));}
L13:{c->f[0]=c->f[20];}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{c->f[20]=L32(c,(u32)R(29)+(u32)(32));}
L17:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(48)));}
L19:{;}
return fn_0012F6C8(c);
RES:switch((u32)R(31)){case 0x12f69cu:goto L9;case 0x12f6acu:goto L13;case 0x12f6c4u:goto L19;}return 9;}
EXPORT int fn_0012F6C8(Ctx*c){c->cur=0x12f6c8u;fcnt[(0x12f6c8u-0x100000u)>>2]++;
L0:{W(3,L8(c,(u32)R(4)+(u32)(64)));}
L1:{c->f[0]=c->f[12];}
L2:{W(2,X32(L32(c,(u32)R(4)+(u32)(16))));}
L3:{S8(c,(u32)R(2)+(u32)(220),R(3));return 0;}
L4:{S8(c,(u32)R(2)+(u32)(220),R(3));}
L5:{;}
return fn_0012F6E0(c);
}
EXPORT int fn_0012F6E0(Ctx*c){c->cur=0x12f6e0u;fcnt[(0x12f6e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S32(c,(u32)R(29)+(u32)(16),c->f[20]);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x12f6f4u);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_002300E8(c);if(e||(u32)R(31)!=0x12f6f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{c->f[20]=c->f[12];}
L5:{if(++c->n>c->lim)return 1;W(31,0x12f6fcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00230298(c);if(e||(u32)R(31)!=0x12f6fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,R(2)+R(0));}
L7:{c->f[0]=c->f[20];}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{c->f[20]=L32(c,(u32)R(29)+(u32)(16));}
L10:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_0012F710(c);
RES:switch((u32)R(31)){case 0x12f6f4u:goto L5;case 0x12f6fcu:goto L7;case 0x12f710u:return fn_0012F710(c);}return 9;}
EXPORT int fn_0012F710(Ctx*c){c->cur=0x12f710u;fcnt[(0x12f710u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x510000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(5,R(0)+R(0));}
L4:{W(16,R(4)+R(0));}
L5:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L6:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{if(++c->n>c->lim)return 1;W(31,0x12f738u);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x12f738u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{c->f[20]=c->f[12];}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L11:{W(5,X32(L32(c,(u32)R(16)+(u32)(20))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12f748u);W(4,X32(L32(c,(u32)R(3)+(u32)(20)))); {u32 s=(u32)R(29);int e=fn_00186E80(c);if(e||(u32)R(31)!=0x12f748u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32(L32(c,(u32)R(3)+(u32)(20))));}
L14:{c->f[0]=c->f[20];}
L15:{LQ(c,(u32)R(29)+(u32)(16),16);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{c->f[20]=L32(c,(u32)R(29)+(u32)(32));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_0012F760(c);
RES:switch((u32)R(31)){case 0x12f738u:goto L10;case 0x12f748u:goto L14;case 0x12f760u:return fn_0012F760(c);}return 9;}
EXPORT int fn_0012F760(Ctx*c){c->cur=0x12f760u;fcnt[(0x12f760u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x510000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(16,R(4)+R(0));}
L5:{S32(c,(u32)R(29)+(u32)(48),c->f[20]);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{c->f[20]=c->f[12];}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L9:{W(2,X32(L32(c,(u32)R(3)+(u32)(16))));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12f790u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0023F5D8(c);if(e||(u32)R(31)!=0x12f790u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x12f798u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_002DBFE8(c);if(e||(u32)R(31)!=0x12f798u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x12f7a0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_002A3C40(c);if(e||(u32)R(31)!=0x12f7a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(2)+R(0));}
L16:{W(17,R(2)+R(0));}
L17:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L18:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;c->f[0]=L32(c,(u32)R(16)+(u32)(16)); if(b){return fn_0012F7DC(c);}goto L20;}
L19:{c->f[0]=L32(c,(u32)R(16)+(u32)(16));}
L20:{W(1,X32(0x447a0000u));}
L21:{c->f[1]=(u32)R(1);}
L22:{W(1,X32(0xc2fe0000u));}
L23:{c->f[12]=(u32)R(1);}
L24:{c->f[0]=fmul(c->f[0],c->f[1]);}
L25:{c->f[1]=cvtw(c->f[0]);}
L26:{W(4,X32(c->f[1]));}
L27:{if(++c->n>c->lim)return 1;W(31,0x12f7d4u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_001A3688(c);if(e||(u32)R(31)!=0x12f7d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_0012F7D4(c);}
L28:{W(5,X32((u32)R(0)+(u32)(1)));}
return fn_0012F7D4(c);
RES:switch((u32)R(31)){case 0x12f790u:goto L12;case 0x12f798u:goto L14;case 0x12f7a0u:goto L16;case 0x12f7b0u:goto L20;case 0x12f7d4u:return fn_0012F7D4(c);}return 9;}
EXPORT int fn_0012F7D4(Ctx*c){c->cur=0x12f7d4u;fcnt[(0x12f7d4u-0x100000u)>>2]++;
L0:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(16)+(u32)(20)))); if(b){return fn_0012F7FC(c);}return fn_0012F7DC(c);}
L1:{W(5,X32(L32(c,(u32)R(16)+(u32)(20))));}
return fn_0012F7DC(c);
}
EXPORT int fn_0012F7DC(Ctx*c){c->cur=0x12f7dcu;fcnt[(0x12f7dcu-0x100000u)>>2]++;
L0:{W(1,X32(0x447a0000u));}
L1:{c->f[1]=(u32)R(1);}
L2:{c->f[0]=fmul(c->f[0],c->f[1]);}
L3:{c->f[1]=cvtw(c->f[0]);}
L4:{W(4,X32(c->f[1]));}
L5:{if(++c->n>c->lim)return 1;W(31,0x12f7f8u);; {u32 s=(u32)R(29);int e=fn_001A37A8(c);if(e||(u32)R(31)!=0x12f7f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{;}
L7:{W(5,X32(L32(c,(u32)R(16)+(u32)(20))));}
return fn_0012F7FC(c);
RES:switch((u32)R(31)){case 0x12f7f8u:goto L7;}return 9;}
EXPORT int fn_0012F7FC(Ctx*c){c->cur=0x12f7fcu;fcnt[(0x12f7fcu-0x100000u)>>2]++;
L0:{W(4,R(17)+R(0));}
L1:{if(++c->n>c->lim)return 1;W(31,0x12f808u);W(5,R(5)^1ull); {u32 s=(u32)R(29);int e=fn_002A2A78(c);if(e||(u32)R(31)!=0x12f808u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L3;}
L2:{W(5,R(5)^1ull);}
L3:{c->f[0]=c->f[20];}
L4:{LQ(c,(u32)R(29)+(u32)(32),16);}
L5:{LQ(c,(u32)R(29)+(u32)(16),17);}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{c->f[20]=L32(c,(u32)R(29)+(u32)(48));}
L8:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(64)));}
L10:{;}
return fn_0012F828(c);
RES:switch((u32)R(31)){case 0x12f808u:goto L3;case 0x12f824u:goto L10;}return 9;}
EXPORT int fn_0012F828(Ctx*c){c->cur=0x12f828u;fcnt[(0x12f828u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S32(c,(u32)R(29)+(u32)(40),c->f[21]);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L6:{c->f[21]=(u32)R(0);}
L7:{c->f[0]=L32(c,(u32)R(16)+(u32)(0));}
L8:{c->f[1]=c->f[21];}
L9:{c->f[0]=fsub(c->f[0],c->f[12]);}
L10:{c->cc=fl(c->f[0])<fl(c->f[21]);}
L11:{;}
L12:{int b=!c->cc;if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),c->f[0]); if(b){goto L16;}goto L14;}
L13:{S32(c,(u32)R(16)+(u32)(0),c->f[0]);}
L14:{c->f[21]=c->f[0]^0x80000000u;}
L15:{S32(c,(u32)R(16)+(u32)(0),c->f[1]);}
L16:{c->f[1]=L32(c,(u32)R(16)+(u32)(4));}
L17:{c->f[0]=L32(c,(u32)R(16)+(u32)(0));}
L18:{W(1,X32(0x3f800000u));}
L19:{c->f[20]=(u32)R(1);}
L20:{c->f[0]=fmul(c->f[0],c->f[1]);}
L21:{c->f[12]=L32(c,(u32)R(16)+(u32)(28));}
L22:{c->f[1]=L32(c,(u32)R(16)+(u32)(44));}
L23:{c->f[20]=fsub(c->f[20],c->f[0]);}
L24:{c->f[12]=fmul(c->f[12],c->f[20]);}
L25:{if(++c->n>c->lim)return 1;W(31,0x12f894u);c->f[12]=fadd(c->f[1],c->f[12]); {u32 s=(u32)R(29);int e=fn_001559F8(c);if(e||(u32)R(31)!=0x12f894u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{c->f[12]=fadd(c->f[1],c->f[12]);}
L27:{c->f[12]=L32(c,(u32)R(16)+(u32)(32));}
L28:{c->f[0]=L32(c,(u32)R(16)+(u32)(48));}
L29:{c->f[12]=fmul(c->f[12],c->f[20]);}
L30:{if(++c->n>c->lim)return 1;W(31,0x12f8a8u);c->f[12]=fadd(c->f[0],c->f[12]); {u32 s=(u32)R(29);int e=fn_00155A08(c);if(e||(u32)R(31)!=0x12f8a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{c->f[12]=fadd(c->f[0],c->f[12]);}
L32:{c->f[12]=L32(c,(u32)R(16)+(u32)(36));}
L33:{c->f[0]=L32(c,(u32)R(16)+(u32)(52));}
L34:{c->f[12]=fmul(c->f[12],c->f[20]);}
L35:{if(++c->n>c->lim)return 1;W(31,0x12f8bcu);c->f[12]=fadd(c->f[0],c->f[12]); {u32 s=(u32)R(29);int e=fn_00155A18(c);if(e||(u32)R(31)!=0x12f8bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{c->f[12]=fadd(c->f[0],c->f[12]);}
L37:{c->f[12]=L32(c,(u32)R(16)+(u32)(40));}
L38:{c->f[0]=L32(c,(u32)R(16)+(u32)(56));}
L39:{c->f[12]=fmul(c->f[12],c->f[20]);}
L40:{if(++c->n>c->lim)return 1;W(31,0x12f8d0u);c->f[12]=fadd(c->f[0],c->f[12]); {u32 s=(u32)R(29);int e=fn_00155A28(c);if(e||(u32)R(31)!=0x12f8d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{c->f[12]=fadd(c->f[0],c->f[12]);}
L42:{W(2,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(60)));}
L43:{W(3,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(62)));}
L44:{c->f[0]=(u32)R(2);}
L45:{c->f[0]=ui((float)(s32)c->f[0]);}
L46:{c->f[1]=(u32)R(3);}
L47:{c->f[1]=ui((float)(s32)c->f[1]);}
L48:{c->f[0]=fmul(c->f[0],c->f[20]);}
L49:{c->f[1]=fadd(c->f[1],c->f[0]);}
L50:{c->f[0]=cvtw(c->f[1]);}
L51:{W(4,X32(c->f[0]));}
L52:{if(++c->n>c->lim)return 1;W(31,0x12f900u);; {u32 s=(u32)R(29);int e=fn_00155A38(c);if(e||(u32)R(31)!=0x12f900u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{;}
L54:{c->f[0]=c->f[21];}
L55:{LQ(c,(u32)R(29)+(u32)(16),16);}
L56:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L57:{c->f[21]=L32(c,(u32)R(29)+(u32)(40));}
L58:{c->f[20]=L32(c,(u32)R(29)+(u32)(32));}
L59:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(48)));}
L61:{;}
return fn_0012F920(c);
RES:switch((u32)R(31)){case 0x12f860u:goto L14;case 0x12f894u:goto L27;case 0x12f8a8u:goto L32;case 0x12f8bcu:goto L37;case 0x12f8d0u:goto L42;case 0x12f900u:goto L54;case 0x12f91cu:goto L61;}return 9;}
EXPORT int fn_0012F920(Ctx*c){c->cur=0x12f920u;fcnt[(0x12f920u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{c->f[20]=(u32)R(0);}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L7:{c->f[4]=c->f[20];}
L8:{c->f[0]=L32(c,(u32)R(2)+(u32)(0));}
L9:{c->cc=fl(c->f[0])<=fl(c->f[20]);}
L10:{;}
L11:{int b=!c->cc;if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),c->f[0]); if(b){goto L15;}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(0),c->f[0]);}
L13:{c->f[20]=c->f[0]^0x80000000u;}
L14:{S32(c,(u32)R(16)+(u32)(0),c->f[4]);}
L15:{c->f[3]=L32(c,(u32)R(16)+(u32)(24));}
L16:{c->f[0]=L32(c,(u32)R(16)+(u32)(20));}
L17:{c->f[1]=fmul(c->f[12],c->f[3]);}
L18:{W(1,X32(0x3f800000u));}
L19:{c->f[2]=(u32)R(1);}
L20:{c->f[12]=fadd(c->f[0],c->f[1]);}
L21:{c->cc=fl(c->f[2])<fl(c->f[12]);}
L22:{;}
L23:{int b=!c->cc;if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(20),c->f[12]); if(b){goto L32;}goto L25;}
L24:{S32(c,(u32)R(16)+(u32)(20),c->f[12]);}
L25:{W(1,X32(0x40000000u));}
L26:{c->f[0]=(u32)R(1);}
L27:{c->f[1]=c->f[3]^0x80000000u;}
L28:{c->f[0]=fsub(c->f[0],c->f[12]);}
L29:{S32(c,(u32)R(16)+(u32)(24),c->f[1]);}
L30:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(20),c->f[0]); if(b){goto L39;}goto L32;}
L31:{S32(c,(u32)R(16)+(u32)(20),c->f[0]);}
L32:{c->cc=fl(c->f[12])<fl(c->f[4]);}
L33:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L39;}goto L35;}
L34:{;}
L35:{c->f[0]=c->f[3]^0x80000000u;}
L36:{c->f[1]=c->f[12]^0x80000000u;}
L37:{S32(c,(u32)R(16)+(u32)(24),c->f[0]);}
L38:{S32(c,(u32)R(16)+(u32)(20),c->f[1]);}
L39:{W(1,X32(0x437f0000u));}
L40:{c->f[1]=(u32)R(1);}
L41:{c->f[0]=L32(c,(u32)R(16)+(u32)(20));}
L42:{c->f[0]=fmul(c->f[0],c->f[1]);}
L43:{c->f[1]=cvtw(c->f[0]);}
L44:{W(4,X32(c->f[1]));}
L45:{if(++c->n>c->lim)return 1;W(31,0x12f9dcu);; {u32 s=(u32)R(29);int e=fn_00155A48(c);if(e||(u32)R(31)!=0x12f9dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{;}
L47:{W(1,X32(0x43460000u));}
L48:{c->f[1]=(u32)R(1);}
L49:{c->f[0]=L32(c,(u32)R(16)+(u32)(20));}
L50:{c->f[0]=fmul(c->f[0],c->f[1]);}
L51:{c->f[1]=cvtw(c->f[0]);}
L52:{W(4,X32(c->f[1]));}
L53:{if(++c->n>c->lim)return 1;W(31,0x12f9fcu);; {u32 s=(u32)R(29);int e=fn_00155A58(c);if(e||(u32)R(31)!=0x12f9fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L55;}
L54:{;}
L55:{W(1,X32(0x42a60000u));}
L56:{c->f[1]=(u32)R(1);}
L57:{c->f[0]=L32(c,(u32)R(16)+(u32)(20));}
L58:{c->f[0]=fmul(c->f[0],c->f[1]);}
L59:{c->f[1]=cvtw(c->f[0]);}
L60:{W(4,X32(c->f[1]));}
L61:{if(++c->n>c->lim)return 1;W(31,0x12fa1cu);; {u32 s=(u32)R(29);int e=fn_00155A68(c);if(e||(u32)R(31)!=0x12fa1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L63;}
L62:{;}
L63:{c->f[0]=c->f[20];}
L64:{LQ(c,(u32)R(29)+(u32)(16),16);}
L65:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L66:{c->f[20]=L32(c,(u32)R(29)+(u32)(32));}
L67:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L68:{W(29,X32((u32)R(29)+(u32)(48)));}
L69:{;}
return fn_0012FA38(c);
RES:switch((u32)R(31)){case 0x12f954u:goto L13;case 0x12f984u:goto L25;case 0x12f9a0u:goto L32;case 0x12f9acu:goto L35;case 0x12f9dcu:goto L47;case 0x12f9fcu:goto L55;case 0x12fa1cu:goto L63;case 0x12fa34u:goto L69;}return 9;}
EXPORT int fn_0012FA38(Ctx*c){c->cur=0x12fa38u;fcnt[(0x12fa38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L5:{c->f[20]=c->f[12];}
L6:{if(++c->n>c->lim)return 1;W(31,0x12fa58u);W(4,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(28))); {u32 s=(u32)R(29);int e=fn_00155A48(c);if(e||(u32)R(31)!=0x12fa58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(28)));}
L8:{if(++c->n>c->lim)return 1;W(31,0x12fa60u);W(4,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(30))); {u32 s=(u32)R(29);int e=fn_00155A58(c);if(e||(u32)R(31)!=0x12fa60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(30)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12fa68u);W(4,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00155A68(c);if(e||(u32)R(31)!=0x12fa68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(32)));}
L12:{c->f[0]=c->f[20];}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{c->f[20]=L32(c,(u32)R(29)+(u32)(32));}
L16:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_0012FA80(c);
RES:switch((u32)R(31)){case 0x12fa58u:goto L8;case 0x12fa60u:goto L10;case 0x12fa68u:goto L12;case 0x12fa80u:return fn_0012FA80(c);}return 9;}
EXPORT int fn_0012FA80(Ctx*c){c->cur=0x12fa80u;fcnt[(0x12fa80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{S32(c,(u32)R(29)+(u32)(16),c->f[20]);}
L3:{c->f[20]=c->f[12];}
L4:{W(4,X32(L32(c,(u32)R(4)+(u32)(64))));}
L5:{W(4,X32((u32)R(4)>>8));}
L6:{if(++c->n>c->lim)return 1;W(31,0x12faa0u);W(4,R(4)&1ull); {u32 s=(u32)R(29);int e=fn_00155AF8(c);if(e||(u32)R(31)!=0x12faa0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(4)&1ull);}
L8:{c->f[0]=c->f[20];}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{c->f[20]=L32(c,(u32)R(29)+(u32)(16));}
L11:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_0012FAB8(c);
RES:switch((u32)R(31)){case 0x12faa0u:goto L8;case 0x12fab4u:goto L13;}return 9;}
EXPORT int fn_0012FAB8(Ctx*c){c->cur=0x12fab8u;fcnt[(0x12fab8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(16))));}
L1:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){c->f[0]=L32(c,(u32)R(2)+(u32)(312)); goto L5;}goto L3;}
L2:{c->f[0]=L32(c,(u32)R(2)+(u32)(312));}
L3:{c->f[0]=c->f[12];return 0;}
L4:{c->f[0]=c->f[12];}
L5:{c->f[2]=(u32)R(0);}
L6:{c->f[0]=fsub(c->f[0],c->f[12]);}
L7:{c->f[3]=c->f[2];}
L8:{S32(c,(u32)R(2)+(u32)(312),c->f[0]);}
L9:{W(2,X32(L32(c,(u32)R(4)+(u32)(16))));}
L10:{c->f[1]=L32(c,(u32)R(4)+(u32)(24));}
L11:{c->f[0]=L32(c,(u32)R(2)+(u32)(312));}
L12:{c->f[0]=fsub(c->f[0],c->f[1]);}
L13:{c->cc=fl(c->f[0])<fl(c->f[2]);}
L14:{;}
L15:{int b=!c->cc;if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),c->f[0]); if(b){goto L19;}goto L17;}
L16:{S32(c,(u32)R(4)+(u32)(0),c->f[0]);}
L17:{c->f[2]=c->f[0]^0x80000000u;}
L18:{S32(c,(u32)R(4)+(u32)(0),c->f[3]);}
L19:{c->f[0]=c->f[2];return 0;}
L20:{c->f[0]=c->f[2];}
L21:{;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
L24:{W(29,X32((u32)R(29)+(u32)(48)));}
L25:{;}
return fn_0012FB20(c);
}
EXPORT int fn_0012FB20(Ctx*c){c->cur=0x12fb20u;fcnt[(0x12fb20u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(6)));}
L1:{W(3,X32((u32)R(0)+(u32)(-1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(2));}
L3:{S8(c,(u32)R(5)+(u32)(12),R(3));}
L4:{W(2,X32((u32)R(0)+(u32)(1)));}
L5:{S8(c,(u32)R(5)+(u32)(11),R(3));return 0;}
L6:{S8(c,(u32)R(5)+(u32)(11),R(3));}
L7:{;}
return fn_0012FB40(c);
}
EXPORT int fn_0012FB40(Ctx*c){c->cur=0x12fb40u;fcnt[(0x12fb40u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(7)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_0012FB50(c);
}
EXPORT int fn_0012FB50(Ctx*c){c->cur=0x12fb50u;fcnt[(0x12fb50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(5)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L5:{W(4,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(33)));}
L6:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L7:{W(3,X32((u32)R(3)>>20));}
L8:{W(3,R(3)&15ull);}
L9:{W(3,X32((u32)R(3)+(u32)(-1)));}
L10:{int b=R(4)==R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L16;}goto L12;}
L11:{W(2,X32((u32)R(0)+(u32)(4)));}
L12:{S8(c,(u32)R(16)+(u32)(11),R(0));}
L13:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L14:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L34;}goto L16;}
L15:{W(2,X32((u32)R(0)+(u32)(1)));}
L16:{W(1,X32(0x3f800000u));}
L17:{c->f[0]=(u32)R(1);}
L18:{W(2,X32((u32)R(0)+(u32)(1)));}
L19:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L20:{S32(c,(u32)R(16)+(u32)(4),c->f[0]);}
L21:{if(++c->n>c->lim)return 1;W(31,0x12fbacu);S32(c,(u32)R(16)+(u32)(0),c->f[0]); {u32 s=(u32)R(29);int e=fn_002300E8(c);if(e||(u32)R(31)!=0x12fbacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{S32(c,(u32)R(16)+(u32)(0),c->f[0]);}
L23:{W(3,X32(L32(c,(u32)R(16)+(u32)(20))));}
L24:{W(4,R(2)+R(0));}
L25:{W(5,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(32)));}
L26:{W(7,R(0)+R(0));}
L27:{W(6,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(33)));}
L28:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L29:{W(6,X32((u32)R(6)-(u32)R(5)));}
L30:{W(5,X32((u32)R(2)+(u32)R(5)));}
L31:{if(++c->n>c->lim)return 1;W(31,0x12fbd4u);W(6,X32((u32)R(6)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00230560(c);if(e||(u32)R(31)!=0x12fbd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(6,X32((u32)R(6)+(u32)(1)));}
L33:{W(2,X32((u32)R(0)+(u32)(4)));}
L34:{LQ(c,(u32)R(29)+(u32)(16),16);}
L35:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L36:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L37:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_0012FBE8(c);
RES:switch((u32)R(31)){case 0x12fb80u:goto L12;case 0x12fb90u:goto L16;case 0x12fbacu:goto L23;case 0x12fbd4u:goto L33;case 0x12fbe8u:return fn_0012FBE8(c);}return 9;}
EXPORT int fn_0012FBE8(Ctx*c){c->cur=0x12fbe8u;fcnt[(0x12fbe8u-0x100000u)>>2]++;
L0:{W(1,X32(0x3e800000u));}
L1:{c->f[0]=(u32)R(1);}
L2:{W(2,X32((u32)R(0)+(u32)(1)));}
L3:{W(1,X32(0x40800000u));}
L4:{c->f[1]=(u32)R(1);}
L5:{S32(c,(u32)R(5)+(u32)(0),c->f[0]);}
L6:{S32(c,(u32)R(5)+(u32)(4),c->f[1]);}
L7:{S8(c,(u32)R(5)+(u32)(10),R(0));return 0;}
L8:{S8(c,(u32)R(5)+(u32)(10),R(0));}
L9:{;}
return fn_0012FC10(c);
}
EXPORT int fn_0012FC10(Ctx*c){c->cur=0x12fc10u;fcnt[(0x12fc10u-0x100000u)>>2]++;
L0:{W(1,X32(0x3f800000u));}
L1:{c->f[1]=(u32)R(1);}
L2:{W(6,X32((u32)R(0)+(u32)(1)));}
L3:{c->f[2]=L32(c,(u32)R(5)+(u32)(28));}
L4:{W(2,X32((u32)R(0)+(u32)(1)));}
L5:{W(3,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(33)));}
L6:{W(4,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(32)));}
L7:{c->f[2]=fdiv(c->f[1],c->f[2]);}
L8:{W(1,X32(0x40a00000u));}
L9:{c->f[3]=(u32)R(1);}
L10:{W(3,X32((u32)R(3)-(u32)R(4)));}
L11:{S8(c,(u32)R(5)+(u32)(11),R(6));}
L12:{W(3,X32((u32)R(3)+(u32)(1)));}
L13:{S8(c,(u32)R(5)+(u32)(10),R(6));}
L14:{c->f[0]=(u32)R(3);}
L15:{c->f[0]=ui((float)(s32)c->f[0]);}
L16:{S32(c,(u32)R(5)+(u32)(0),R(0));}
L17:{c->f[0]=fmul(c->f[0],c->f[2]);}
L18:{c->f[0]=ui(sqrtf(fabsf(fl(c->f[0]))));}
L19:{c->f[1]=fdiv(c->f[1],c->f[0]);}
L20:{c->f[1]=fmul(c->f[1],c->f[3]);}
L21:{S32(c,(u32)R(5)+(u32)(4),c->f[1]);return 0;}
L22:{S32(c,(u32)R(5)+(u32)(4),c->f[1]);}
L23:{;}
return fn_0012FC70(c);
}
EXPORT int fn_0012FC70(Ctx*c){c->cur=0x12fc70u;fcnt[(0x12fc70u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(5)));}
L1:{W(3,X32((u32)R(0)+(u32)(-1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(2));}
L3:{S8(c,(u32)R(5)+(u32)(11),R(3));}
L4:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L5:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_0012FC88(c);
}
EXPORT int fn_0012FC88(Ctx*c){c->cur=0x12fc88u;fcnt[(0x12fc88u-0x100000u)>>2]++;
L0:{W(1,X32(0x3dcc0000u));}
L1:{W(1,R(1)|52429ull);}
L2:{c->f[0]=(u32)R(1);}
L3:{W(2,X32((u32)R(0)+(u32)(1)));}
L4:{W(1,X32(0x41200000u));}
L5:{c->f[1]=(u32)R(1);}
L6:{S32(c,(u32)R(5)+(u32)(0),c->f[0]);}
L7:{S32(c,(u32)R(5)+(u32)(4),c->f[1]);}
L8:{S8(c,(u32)R(5)+(u32)(10),R(0));return 0;}
L9:{S8(c,(u32)R(5)+(u32)(10),R(0));}
return fn_0012FCB0(c);
}
EXPORT int fn_0012FCB0(Ctx*c){c->cur=0x12fcb0u;fcnt[(0x12fcb0u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(3)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_0012FCC0(c);
}
EXPORT int fn_0012FCC0(Ctx*c){c->cur=0x12fcc0u;fcnt[(0x12fcc0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(16,R(5)+R(0));}
L4:{W(4,X32(L32(c,(u32)R(2)+(u32)(-15748))));}
L5:{W(1,X32(0x3f000000u));}
L6:{c->f[12]=(u32)R(1);}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{if(++c->n>c->lim)return 1;W(31,0x12fce8u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_0025A320(c);if(e||(u32)R(31)!=0x12fce8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(5,X32((u32)R(0)+(u32)(1)));}
L10:{W(3,X32((u32)R(0)+(u32)(13)));}
L11:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L12:{S8(c,(u32)R(16)+(u32)(10),R(3));}
L13:{W(2,X32((u32)R(0)+(u32)(1)));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(32)));}
L17:{;}
return fn_0012FD08(c);
RES:switch((u32)R(31)){case 0x12fce8u:goto L10;case 0x12fd04u:goto L17;}return 9;}
EXPORT int fn_0012FD08(Ctx*c){c->cur=0x12fd08u;fcnt[(0x12fd08u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(9)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_0012FD18(c);
}
EXPORT int fn_0012FD18(Ctx*c){c->cur=0x12fd18u;fcnt[(0x12fd18u-0x100000u)>>2]++;
L0:{W(1,X32(0x40000000u));}
L1:{c->f[0]=(u32)R(1);}
L2:{W(2,X32((u32)R(0)+(u32)(1)));}
L3:{W(1,X32(0x3f800000u));}
L4:{c->f[1]=(u32)R(1);}
L5:{S32(c,(u32)R(5)+(u32)(4),c->f[0]);}
L6:{S32(c,(u32)R(5)+(u32)(0),c->f[1]);}
L7:{S8(c,(u32)R(5)+(u32)(10),R(0));return 0;}
L8:{S8(c,(u32)R(5)+(u32)(10),R(0));}
L9:{;}
return fn_0012FD40(c);
}
EXPORT int fn_0012FD40(Ctx*c){c->cur=0x12fd40u;fcnt[(0x12fd40u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(12)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_0012FD50(c);
}
EXPORT int fn_0012FD50(Ctx*c){c->cur=0x12fd50u;fcnt[(0x12fd50u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(10)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_0012FD60(c);
}
EXPORT int fn_0012FD60(Ctx*c){c->cur=0x12fd60u;fcnt[(0x12fd60u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(11)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_0012FD70(c);
}
EXPORT int fn_0012FD70(Ctx*c){c->cur=0x12fd70u;fcnt[(0x12fd70u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(14)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_0012FD80(c);
}
EXPORT int fn_0012FD80(Ctx*c){c->cur=0x12fd80u;fcnt[(0x12fd80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32((u32)R(0)+(u32)(16)));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(16,R(5)+R(0));}
L5:{S8(c,(u32)R(16)+(u32)(10),R(3));}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(64))));}
L7:{W(2,R(2)|256ull);}
L8:{if(++c->n>c->lim)return 1;W(31,0x12fda8u);S32(c,(u32)R(16)+(u32)(64),R(2)); {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x12fda8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{S32(c,(u32)R(16)+(u32)(64),R(2));}
L10:{if(++c->n>c->lim)return 1;W(31,0x12fdb0u);W(4,X32((u32)R(2)+(u32)(68))); {u32 s=(u32)R(29);int e=fn_00130908(c);if(e||(u32)R(31)!=0x12fdb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(2)+(u32)(68)));}
L12:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L13:{if(++c->n>c->lim)return 1;W(31,0x12fdbcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_002EB240(c);if(e||(u32)R(31)!=0x12fdbcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(2)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(16),16);}
L16:{W(2,X32((u32)R(0)+(u32)(1)));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_0012FDD0(c);
RES:switch((u32)R(31)){case 0x12fda8u:goto L10;case 0x12fdb0u:goto L12;case 0x12fdbcu:goto L15;case 0x12fdd0u:return fn_0012FDD0(c);}return 9;}
EXPORT int fn_0012FDD0(Ctx*c){c->cur=0x12fdd0u;fcnt[(0x12fdd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32((u32)R(0)+(u32)(15)));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(16,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x12fdecu);S8(c,(u32)R(16)+(u32)(10),R(2)); {u32 s=(u32)R(29);int e=fn_00155A78(c);if(e||(u32)R(31)!=0x12fdecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x12fdf4u);S32(c,(u32)R(16)+(u32)(44),c->f[0]); {u32 s=(u32)R(29);int e=fn_00155A88(c);if(e||(u32)R(31)!=0x12fdf4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(44),c->f[0]);}
L9:{if(++c->n>c->lim)return 1;W(31,0x12fdfcu);S32(c,(u32)R(16)+(u32)(48),c->f[0]); {u32 s=(u32)R(29);int e=fn_00155A98(c);if(e||(u32)R(31)!=0x12fdfcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(16)+(u32)(48),c->f[0]);}
L11:{if(++c->n>c->lim)return 1;W(31,0x12fe04u);S32(c,(u32)R(16)+(u32)(52),c->f[0]); {u32 s=(u32)R(29);int e=fn_00155AA8(c);if(e||(u32)R(31)!=0x12fe04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(52),c->f[0]);}
L13:{if(++c->n>c->lim)return 1;W(31,0x12fe0cu);S32(c,(u32)R(16)+(u32)(56),c->f[0]); {u32 s=(u32)R(29);int e=fn_00155AB8(c);if(e||(u32)R(31)!=0x12fe0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(56),c->f[0]);}
L15:{c->f[0]=L32(c,(u32)R(16)+(u32)(48));}
L16:{W(4,R(2)+R(0));}
L17:{W(1,X32(0x41200000u));}
L18:{c->f[3]=(u32)R(1);}
L19:{W(3,X32((u32)R(0)+(u32)(75)));}
L20:{c->f[5]=L32(c,(u32)R(16)+(u32)(52));}
L21:{W(3,X32((u32)R(3)-(u32)R(4)));}
L22:{c->f[3]=fsub(c->f[3],c->f[0]);}
L23:{c->f[4]=L32(c,(u32)R(16)+(u32)(44));}
L24:{c->f[0]=L32(c,(u32)R(16)+(u32)(56));}
L25:{W(2,X32((u32)R(0)+(u32)(1)));}
L26:{W(1,X32(0x42480000u));}
L27:{c->f[2]=(u32)R(1);}
L28:{W(1,X32(0x3f400000u));}
L29:{c->f[1]=(u32)R(1);}
L30:{c->f[0]=c->f[0]^0x80000000u;}
L31:{c->f[2]=fsub(c->f[2],c->f[5]);}
L32:{S32(c,(u32)R(16)+(u32)(32),c->f[3]);}
L33:{c->f[1]=fsub(c->f[1],c->f[4]);}
L34:{W(1,X32(0x3f800000u));}
L35:{c->f[5]=(u32)R(1);}
L36:{S32(c,(u32)R(16)+(u32)(40),c->f[0]);}
L37:{S32(c,(u32)R(16)+(u32)(4),c->f[5]);}
L38:{S32(c,(u32)R(16)+(u32)(36),c->f[2]);}
L39:{S32(c,(u32)R(16)+(u32)(28),c->f[1]);}
L40:{S16(c,(u32)R(16)+(u32)(60),R(3));}
L41:{S16(c,(u32)R(16)+(u32)(62),R(4));}
L42:{S32(c,(u32)R(16)+(u32)(0),c->f[5]);}
L43:{LQ(c,(u32)R(29)+(u32)(16),16);}
L44:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L45:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L46:{W(29,X32((u32)R(29)+(u32)(32)));}
L47:{;}
return fn_0012FE90(c);
RES:switch((u32)R(31)){case 0x12fdecu:goto L7;case 0x12fdf4u:goto L9;case 0x12fdfcu:goto L11;case 0x12fe04u:goto L13;case 0x12fe0cu:goto L15;case 0x12fe8cu:goto L47;}return 9;}
EXPORT int fn_0012FE90(Ctx*c){c->cur=0x12fe90u;fcnt[(0x12fe90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32((u32)R(0)+(u32)(25)));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(16,R(5)+R(0));}
L5:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L6:{W(5,R(0)+R(0));}
L7:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L8:{W(2,X32(0x510000u));}
L9:{c->f[2]=L32(c,(u32)R(16)+(u32)(24));}
L10:{c->f[0]=L32(c,(u32)R(3)+(u32)(312));}
L11:{W(1,X32(0x3f800000u));}
L12:{c->f[1]=(u32)R(1);}
L13:{c->f[0]=fsub(c->f[0],c->f[2]);}
L14:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L15:{c->f[1]=fdiv(c->f[1],c->f[0]);}
L16:{S32(c,(u32)R(16)+(u32)(0),c->f[0]);}
L17:{if(++c->n>c->lim)return 1;W(31,0x12fedcu);S32(c,(u32)R(16)+(u32)(4),c->f[1]); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x12fedcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{S32(c,(u32)R(16)+(u32)(4),c->f[1]);}
L19:{if(++c->n>c->lim)return 1;W(31,0x12fee4u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0023F5F8(c);if(e||(u32)R(31)!=0x12fee4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L21:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L22:{W(4,R(2)+R(0));}
L23:{W(1,X32(0x447a0000u));}
L24:{c->f[0]=(u32)R(1);}
L25:{c->f[12]=L32(c,(u32)R(3)+(u32)(312));}
L26:{if(++c->n>c->lim)return 1;W(31,0x12ff00u);c->f[12]=fmul(c->f[12],c->f[0]); {u32 s=(u32)R(29);int e=fn_002413B0(c);if(e||(u32)R(31)!=0x12ff00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{c->f[12]=fmul(c->f[12],c->f[0]);}
L28:{LQ(c,(u32)R(29)+(u32)(16),16);}
L29:{W(2,X32((u32)R(0)+(u32)(1)));}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(32)));}
L33:{;}
return fn_0012FF18(c);
RES:switch((u32)R(31)){case 0x12fedcu:goto L19;case 0x12fee4u:goto L21;case 0x12ff00u:goto L28;case 0x12ff14u:goto L33;}return 9;}
EXPORT int fn_0012FF18(Ctx*c){c->cur=0x12ff18u;fcnt[(0x12ff18u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32((u32)R(0)+(u32)(25)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32((u32)R(0)+(u32)(1)));}
L4:{S8(c,(u32)R(5)+(u32)(10),R(2));}
L5:{W(2,X32(L32(c,(u32)R(5)+(u32)(16))));}
L6:{W(1,X32(0x3f800000u));}
L7:{c->f[0]=(u32)R(1);}
L8:{c->f[1]=L32(c,(u32)R(2)+(u32)(312));}
L9:{W(4,X32(L32(c,(u32)R(5)+(u32)(20))));}
L10:{c->f[0]=fdiv(c->f[0],c->f[1]);}
L11:{S8(c,(u32)R(5)+(u32)(64),R(3));}
L12:{S32(c,(u32)R(5)+(u32)(0),c->f[1]);}
L13:{S32(c,(u32)R(5)+(u32)(24),R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x12ff58u);S32(c,(u32)R(5)+(u32)(4),c->f[0]); {u32 s=(u32)R(29);int e=fn_002EB468(c);if(e||(u32)R(31)!=0x12ff58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{S32(c,(u32)R(5)+(u32)(4),c->f[0]);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(2,X32((u32)R(0)+(u32)(1)));}
L18:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_0012FF68(c);
RES:switch((u32)R(31)){case 0x12ff58u:goto L16;case 0x12ff68u:return fn_0012FF68(c);}return 9;}
EXPORT int fn_0012FF68(Ctx*c){c->cur=0x12ff68u;fcnt[(0x12ff68u-0x100000u)>>2]++;
L0:{c->f[6]=L32(c,(u32)R(5)+(u32)(28));}
L1:{W(7,X32((u32)R(0)+(u32)(15)));}
L2:{c->f[7]=L32(c,(u32)R(5)+(u32)(32));}
L3:{W(2,X32((u32)R(0)+(u32)(1)));}
L4:{c->f[4]=L32(c,(u32)R(5)+(u32)(36));}
L5:{c->f[12]=c->f[6]^0x80000000u;}
L6:{c->f[5]=L32(c,(u32)R(5)+(u32)(40));}
L7:{c->f[11]=c->f[7]^0x80000000u;}
L8:{W(6,L16(c,(u32)R(5)+(u32)(60)));}
L9:{c->f[9]=c->f[4]^0x80000000u;}
L10:{c->f[3]=L32(c,(u32)R(5)+(u32)(44));}
L11:{c->f[8]=c->f[5]^0x80000000u;}
L12:{c->f[2]=L32(c,(u32)R(5)+(u32)(48));}
L13:{W(4,X32((u32)R(6)<<16));}
L14:{c->f[1]=L32(c,(u32)R(5)+(u32)(52));}
L15:{c->f[3]=fadd(c->f[3],c->f[6]);}
L16:{c->f[0]=L32(c,(u32)R(5)+(u32)(56));}
L17:{c->f[2]=fadd(c->f[2],c->f[7]);}
L18:{W(3,L16(c,(u32)R(5)+(u32)(62)));}
L19:{c->f[1]=fadd(c->f[1],c->f[4]);}
L20:{c->f[0]=fadd(c->f[0],c->f[5]);}
L21:{W(1,X32(0x3f800000u));}
L22:{c->f[10]=(u32)R(1);}
L23:{W(4,X32((s32)R(4)>>16));}
L24:{W(3,X32((u32)R(3)+(u32)R(6)));}
L25:{W(4,X32((u32)R(0)-(u32)R(4)));}
L26:{S32(c,(u32)R(5)+(u32)(4),c->f[10]);}
L27:{S8(c,(u32)R(5)+(u32)(10),R(7));}
L28:{S32(c,(u32)R(5)+(u32)(44),c->f[3]);}
L29:{S32(c,(u32)R(5)+(u32)(48),c->f[2]);}
L30:{S32(c,(u32)R(5)+(u32)(52),c->f[1]);}
L31:{S32(c,(u32)R(5)+(u32)(56),c->f[0]);}
L32:{S16(c,(u32)R(5)+(u32)(62),R(3));}
L33:{S32(c,(u32)R(5)+(u32)(28),c->f[12]);}
L34:{S32(c,(u32)R(5)+(u32)(32),c->f[11]);}
L35:{S32(c,(u32)R(5)+(u32)(36),c->f[9]);}
L36:{S32(c,(u32)R(5)+(u32)(40),c->f[8]);}
L37:{S16(c,(u32)R(5)+(u32)(60),R(4));}
L38:{S32(c,(u32)R(5)+(u32)(0),c->f[10]);return 0;}
L39:{S32(c,(u32)R(5)+(u32)(0),c->f[10]);}
return fn_00130008(c);
}
EXPORT int fn_00130008(Ctx*c){c->cur=0x130008u;fcnt[(0x130008u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,X32((u32)R(0)+(u32)(-257)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32((u32)R(0)+(u32)(16)));}
L4:{S8(c,(u32)R(5)+(u32)(10),R(3));}
L5:{W(2,X32(L32(c,(u32)R(5)+(u32)(64))));}
L6:{W(4,X32(L32(c,(u32)R(5)+(u32)(20))));}
L7:{W(2,R(2)&R(6));}
L8:{if(++c->n>c->lim)return 1;W(31,0x130030u);S32(c,(u32)R(5)+(u32)(64),R(2)); {u32 s=(u32)R(29);int e=fn_002EB4C0(c);if(e||(u32)R(31)!=0x130030u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{S32(c,(u32)R(5)+(u32)(64),R(2));}
L10:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L11:{W(2,X32((u32)R(0)+(u32)(1)));}
L12:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00130040(c);
RES:switch((u32)R(31)){case 0x130030u:goto L10;case 0x130040u:return fn_00130040(c);}return 9;}
EXPORT int fn_00130040(Ctx*c){c->cur=0x130040u;fcnt[(0x130040u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32((u32)R(0)+(u32)(17)));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(16,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13005cu);S8(c,(u32)R(16)+(u32)(10),R(2)); {u32 s=(u32)R(29);int e=fn_00155AC8(c);if(e||(u32)R(31)!=0x13005cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x130064u);S16(c,(u32)R(16)+(u32)(28),R(2)); {u32 s=(u32)R(29);int e=fn_00155AD8(c);if(e||(u32)R(31)!=0x130064u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S16(c,(u32)R(16)+(u32)(28),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x13006cu);S16(c,(u32)R(16)+(u32)(30),R(2)); {u32 s=(u32)R(29);int e=fn_00155AE8(c);if(e||(u32)R(31)!=0x13006cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S16(c,(u32)R(16)+(u32)(30),R(2));}
L11:{W(1,X32(0x40000000u));}
L12:{c->f[0]=(u32)R(1);}
L13:{S16(c,(u32)R(16)+(u32)(32),R(2));}
L14:{S32(c,(u32)R(16)+(u32)(24),c->f[0]);}
L15:{W(2,X32((u32)R(0)+(u32)(1)));}
L16:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L17:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L18:{W(1,X32(0x3f800000u));}
L19:{c->f[0]=(u32)R(1);}
L20:{c->f[1]=L32(c,(u32)R(3)+(u32)(0));}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{c->f[0]=fdiv(c->f[0],c->f[1]);}
L23:{S32(c,(u32)R(16)+(u32)(4),c->f[0]);}
L24:{c->f[1]=L32(c,(u32)R(3)+(u32)(0));}
L25:{S32(c,(u32)R(16)+(u32)(0),c->f[1]);}
L26:{LQ(c,(u32)R(29)+(u32)(16),16);}
L27:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(32)));}
L29:{;}
return fn_001300B8(c);
RES:switch((u32)R(31)){case 0x13005cu:goto L7;case 0x130064u:goto L9;case 0x13006cu:goto L11;case 0x1300b4u:goto L29;}return 9;}
EXPORT int fn_001300B8(Ctx*c){c->cur=0x1300b8u;fcnt[(0x1300b8u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(18)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_001300C8(c);
}
EXPORT int fn_001300C8(Ctx*c){c->cur=0x1300c8u;fcnt[(0x1300c8u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(19)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_001300D8(c);
}
EXPORT int fn_001300D8(Ctx*c){c->cur=0x1300d8u;fcnt[(0x1300d8u-0x100000u)>>2]++;
L0:{W(1,X32(0x3f190000u));}
L1:{W(1,R(1)|39322ull);}
L2:{c->f[0]=(u32)R(1);}
L3:{W(2,X32((u32)R(0)+(u32)(1)));}
L4:{W(1,X32(0x3fd50000u));}
L5:{W(1,R(1)|21845ull);}
L6:{c->f[1]=(u32)R(1);}
L7:{S32(c,(u32)R(5)+(u32)(0),c->f[0]);}
L8:{S32(c,(u32)R(5)+(u32)(4),c->f[1]);}
L9:{S8(c,(u32)R(5)+(u32)(10),R(0));return 0;}
L10:{S8(c,(u32)R(5)+(u32)(10),R(0));}
L11:{;}
return fn_00130108(c);
}
EXPORT int fn_00130108(Ctx*c){c->cur=0x130108u;fcnt[(0x130108u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(20)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_00130118(c);
}
EXPORT int fn_00130118(Ctx*c){c->cur=0x130118u;fcnt[(0x130118u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(21)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_00130128(c);
}
EXPORT int fn_00130128(Ctx*c){c->cur=0x130128u;fcnt[(0x130128u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(22)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_00130138(c);
}
EXPORT int fn_00130138(Ctx*c){c->cur=0x130138u;fcnt[(0x130138u-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(0)+(u32)(24)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S8(c,(u32)R(5)+(u32)(10),R(3));return 0;}
L3:{S8(c,(u32)R(5)+(u32)(10),R(3));}
return fn_00130148(c);
}
EXPORT int fn_00130148(Ctx*c){c->cur=0x130148u;fcnt[(0x130148u-0x100000u)>>2]++;
L0:{W(6,X32(L32(c,(u32)R(5)+(u32)(20))));}
L1:{W(4,X32((u32)R(0)+(u32)(23)));}
L2:{W(3,X32((u32)R(0)+(u32)(2)));}
L3:{W(2,X32((u32)R(0)+(u32)(1)));}
L4:{S8(c,(u32)R(5)+(u32)(10),R(4));}
L5:{if(R(6)!=0){W(2,R(3));}return 0;}
L6:{if(R(6)!=0){W(2,R(3));}}
L7:{;}
return fn_00130168(c);
}
EXPORT int fn_00130168(Ctx*c){c->cur=0x130168u;fcnt[(0x130168u-0x100000u)>>2]++;
L0:{c->f[1]=L32(c,(u32)R(5)+(u32)(16));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{W(1,X32(0x3f800000u));}
L3:{c->f[0]=(u32)R(1);}
L4:{S8(c,(u32)R(5)+(u32)(10),R(0));}
L5:{c->f[0]=fdiv(c->f[0],c->f[1]);}
L6:{S32(c,(u32)R(5)+(u32)(0),c->f[1]);}
L7:{S32(c,(u32)R(5)+(u32)(4),c->f[0]);return 0;}
L8:{S32(c,(u32)R(5)+(u32)(4),c->f[0]);}
L9:{;}
return fn_00130190(c);
}
EXPORT int fn_00130190(Ctx*c){c->cur=0x130190u;fcnt[(0x130190u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(17,R(0)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),19);}
L5:{W(18,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(64),16);}
L7:{W(19,R(5)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x1301bcu);W(4,X32(L32(c,(u32)R(18)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x1301bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L11:{W(2,X32(L32(c,(u32)R(18)+(u32)(244))));}
L12:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;; if(b){goto L30;}goto L14;}
L13:{;}
L14:{W(3,X32(L32(c,(u32)R(18)+(u32)(248))));}
L15:{;}
L16:{W(2,X32((u32)R(17)<<2));}
L17:{W(2,X32((u32)R(2)+(u32)R(3)));}
L18:{W(16,X32(L32(c,(u32)R(2)+(u32)(0))));}
L19:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(244)))); goto L26;}goto L21;}
L20:{W(2,X32(L32(c,(u32)R(18)+(u32)(244))));}
L21:{if(++c->n>c->lim)return 1;W(31,0x1301ecu);W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x1301ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L23:{if(++c->n>c->lim)return 1;W(31,0x1301f4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x1301f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,R(16)+R(0));}
L25:{W(2,X32(L32(c,(u32)R(18)+(u32)(244))));}
L26:{W(17,X32((u32)R(17)+(u32)(1)));}
L27:{W(2,(s64)R(17)<(s64)R(2));}
L28:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(18)+(u32)(248)))); goto L16;}goto L30;}
L29:{W(3,X32(L32(c,(u32)R(18)+(u32)(248))));}
L30:{if(++c->n>c->lim)return 1;W(31,0x130210u);W(4,X32(L32(c,(u32)R(18)+(u32)(248)))); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x130210u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,X32(L32(c,(u32)R(18)+(u32)(248))));}
L32:{W(4,X32((u32)R(18)+(u32)(236)));}
L33:{if(++c->n>c->lim)return 1;W(31,0x13021cu);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_002EB3F8(c);if(e||(u32)R(31)!=0x13021cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(5,X32((u32)R(0)+(u32)(2)));}
L35:{W(2,R(19)&1ull);}
L36:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(64),16); if(b){goto L41;}goto L38;}
L37:{LQ(c,(u32)R(29)+(u32)(64),16);}
L38:{if(++c->n>c->lim)return 1;W(31,0x130230u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x130230u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,R(18)+R(0));}
L40:{LQ(c,(u32)R(29)+(u32)(64),16);}
L41:{LQ(c,(u32)R(29)+(u32)(48),17);}
L42:{LQ(c,(u32)R(29)+(u32)(32),18);}
L43:{LQ(c,(u32)R(29)+(u32)(16),19);}
L44:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L45:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L46:{W(29,X32((u32)R(29)+(u32)(80)));}
L47:{;}
return fn_00130250(c);
RES:switch((u32)R(31)){case 0x1301bcu:goto L11;case 0x1301c8u:goto L14;case 0x1301e4u:goto L21;case 0x1301ecu:goto L23;case 0x1301f4u:goto L25;case 0x130208u:goto L30;case 0x130210u:goto L32;case 0x13021cu:goto L35;case 0x130228u:goto L38;case 0x130230u:goto L40;case 0x13024cu:goto L47;}return 9;}
EXPORT int fn_00130250(Ctx*c){c->cur=0x130250u;fcnt[(0x130250u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{W(8,X32((u32)R(8)<<24));}
L2:{SQ(c,(u32)R(29)+(u32)(64),20);}
L3:{W(9,X32((u32)R(9)<<24));}
L4:{SQ(c,(u32)R(29)+(u32)(112),17);}
L5:{W(20,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(96),18);}
L7:{W(17,R(6)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(80),19);}
L9:{W(18,R(5)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(48),21);}
L11:{W(19,R(7)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(32),22);}
L13:{W(21,X32((s32)R(8)>>24));}
L14:{S32(c,(u32)R(29)+(u32)(144),c->f[20]);}
L15:{W(22,X32((s32)R(9)>>24));}
L16:{SQ(c,(u32)R(29)+(u32)(128),16);}
L17:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L18:{if(++c->n>c->lim)return 1;W(31,0x1302a0u);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_00130910(c);if(e||(u32)R(31)!=0x1302a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{c->f[20]=c->f[12];}
L20:{W(16,R(2)+R(0));}
L21:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(3,X32(0x40000u)); if(b){goto L25;}goto L23;}
L22:{W(3,X32(0x40000u));}
L23:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L60;}goto L25;}
L24:{W(2,R(0)+R(0));}
L25:{W(1,X32(0x3f800000u));}
L26:{c->f[0]=(u32)R(1);}
L27:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L28:{c->f[0]=fdiv(c->f[0],c->f[20]);}
L29:{W(2,R(2)|R(3));}
L30:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L31:{S32(c,(u32)R(16)+(u32)(16),R(18));}
L32:{S32(c,(u32)R(16)+(u32)(20),R(17));}
L33:{S32(c,(u32)R(16)+(u32)(24),R(19));}
L34:{S8(c,(u32)R(16)+(u32)(32),R(21));}
L35:{S8(c,(u32)R(16)+(u32)(33),R(22));}
L36:{S32(c,(u32)R(16)+(u32)(28),c->f[0]);}
L37:{S8(c,(u32)R(16)+(u32)(8),R(0));}
L38:{S8(c,(u32)R(16)+(u32)(9),R(0));}
L39:{W(2,X32(L32(c,(u32)R(20)+(u32)(248))));}
L40:{W(6,X32(L32(c,(u32)R(2)+(u32)(0))));}
L41:{W(3,X32(L32(c,(u32)R(6)+(u32)(4))));}
L42:{int b=(s64)R(3)>0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L47;}goto L44;}
L43:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L44:{W(2,X32((u32)R(0)+(u32)(-1)));}
L45:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(16)+(u32)(10),R(2)); if(b){goto L59;}goto L47;}
L46:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L47:{W(5,R(16)+R(0));}
L48:{W(3,ldl(c,(u32)R(2)+(u32)(7),R(3)));}
L49:{W(3,ldr(c,(u32)R(2)+(u32)(0),R(3)));}
L50:{sdl(c,(u32)R(29)+(u32)(7),R(3));}
L51:{sdr(c,(u32)R(29)+(u32)(0),R(3));}
L52:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(0)));}
L53:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L54:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x130330u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x130330u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(4,X32((u32)R(6)+(u32)R(4)));}
L56:{W(3,L8(c,(u32)R(16)+(u32)(9)));}
L57:{W(3,X32((u32)R(3)+(u32)R(2)));}
L58:{S8(c,(u32)R(16)+(u32)(9),R(3));}
L59:{W(2,X32((u32)R(0)+(u32)(1)));}
L60:{LQ(c,(u32)R(29)+(u32)(128),16);}
L61:{LQ(c,(u32)R(29)+(u32)(112),17);}
L62:{LQ(c,(u32)R(29)+(u32)(96),18);}
L63:{LQ(c,(u32)R(29)+(u32)(80),19);}
L64:{LQ(c,(u32)R(29)+(u32)(64),20);}
L65:{LQ(c,(u32)R(29)+(u32)(48),21);}
L66:{LQ(c,(u32)R(29)+(u32)(32),22);}
L67:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L68:{c->f[20]=L32(c,(u32)R(29)+(u32)(144));}
L69:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L70:{W(29,X32((u32)R(29)+(u32)(160)));}
L71:{;}
return fn_00130370(c);
RES:switch((u32)R(31)){case 0x1302a0u:goto L20;case 0x1302acu:goto L23;case 0x1302b4u:goto L25;case 0x130300u:goto L44;case 0x13030cu:goto L47;case 0x130330u:goto L56;case 0x13036cu:goto L71;}return 9;}
EXPORT int fn_00130370(Ctx*c){c->cur=0x130370u;fcnt[(0x130370u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),18);}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{W(18,R(4)+R(0));}
L4:{S32(c,(u32)R(29)+(u32)(80),c->f[20]);}
L5:{W(17,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(64),16);}
L7:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L8:{if(++c->n>c->lim)return 1;W(31,0x130398u);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_00130910(c);if(e||(u32)R(31)!=0x130398u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{c->f[20]=c->f[12];}
L10:{W(16,R(2)+R(0));}
L11:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L15;}goto L13;}
L12:{W(2,X32((u32)R(0)+(u32)(1)));}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L51;}goto L15;}
L14:{W(2,R(0)+R(0));}
L15:{S8(c,(u32)R(16)+(u32)(9),R(0));}
L16:{S8(c,(u32)R(16)+(u32)(8),R(2));}
L17:{W(3,X32(0x4000000u));}
L18:{S32(c,(u32)R(16)+(u32)(16),R(17));}
L19:{W(2,X32(L32(c,(u32)R(17)+(u32)(216))));}
L20:{W(2,R(2)|R(3));}
L21:{S32(c,(u32)R(17)+(u32)(216),R(2));}
L22:{S32(c,(u32)R(16)+(u32)(20),c->f[20]);}
L23:{W(3,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(8)));}
L24:{W(2,X32(L32(c,(u32)R(18)+(u32)(248))));}
L25:{W(3,X32((u32)R(3)<<2));}
L26:{W(4,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(9)));}
L27:{W(3,X32((u32)R(3)+(u32)R(2)));}
L28:{W(6,X32(L32(c,(u32)R(3)+(u32)(0))));}
L29:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L30:{W(2,(s64)R(4)<(s64)R(2));}
L31:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L36;}goto L33;}
L32:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L33:{W(2,X32((u32)R(0)+(u32)(-1)));}
L34:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(16)+(u32)(10),R(2)); if(b){goto L50;}goto L36;}
L35:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L36:{W(2,X32((u32)R(4)<<3));}
L37:{W(5,R(16)+R(0));}
L38:{W(2,X32((u32)R(2)+(u32)R(3)));}
L39:{W(3,ldl(c,(u32)R(2)+(u32)(7),R(3)));}
L40:{W(3,ldr(c,(u32)R(2)+(u32)(0),R(3)));}
L41:{sdl(c,(u32)R(29)+(u32)(7),R(3));}
L42:{sdr(c,(u32)R(29)+(u32)(0),R(3));}
L43:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(0)));}
L44:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L45:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x13042cu);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x13042cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,X32((u32)R(6)+(u32)R(4)));}
L47:{W(3,L8(c,(u32)R(16)+(u32)(9)));}
L48:{W(3,X32((u32)R(3)+(u32)R(2)));}
L49:{S8(c,(u32)R(16)+(u32)(9),R(3));}
L50:{W(2,X32((u32)R(0)+(u32)(1)));}
L51:{LQ(c,(u32)R(29)+(u32)(64),16);}
L52:{LQ(c,(u32)R(29)+(u32)(48),17);}
L53:{LQ(c,(u32)R(29)+(u32)(32),18);}
L54:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L55:{c->f[20]=L32(c,(u32)R(29)+(u32)(80));}
L56:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L57:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_00130458(c);
RES:switch((u32)R(31)){case 0x130398u:goto L10;case 0x1303a4u:goto L13;case 0x1303acu:goto L15;case 0x1303f4u:goto L33;case 0x130400u:goto L36;case 0x13042cu:goto L47;case 0x130458u:return fn_00130458(c);}return 9;}
EXPORT int fn_00130458(Ctx*c){c->cur=0x130458u;fcnt[(0x130458u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-176)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),20);}
L2:{SQ(c,(u32)R(29)+(u32)(144),17);}
L3:{W(20,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(128),18);}
L5:{W(17,R(11)&65535ull);}
L6:{SQ(c,(u32)R(29)+(u32)(112),19);}
L7:{W(18,R(5)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(80),21);}
L9:{W(19,R(7)&65535ull);}
L10:{SQ(c,(u32)R(29)+(u32)(64),22);}
L11:{W(21,R(6)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(48),23);}
L13:{W(22,R(9)&65535ull);}
L14:{SQ(c,(u32)R(29)+(u32)(32),30);}
L15:{W(23,R(8)+R(0));}
L16:{SQ(c,(u32)R(29)+(u32)(160),16);}
L17:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L18:{if(++c->n>c->lim)return 1;W(31,0x1304a8u);W(30,R(10)+R(0)); {u32 s=(u32)R(29);int e=fn_00130910(c);if(e||(u32)R(31)!=0x1304a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(30,R(10)+R(0));}
L20:{W(16,R(2)+R(0));}
L21:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){S16(c,(u32)R(16)+(u32)(36),R(17)); goto L25;}goto L23;}
L22:{S16(c,(u32)R(16)+(u32)(36),R(17));}
L23:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L59;}goto L25;}
L24:{W(2,R(0)+R(0));}
L25:{W(4,X32(0x10000u));}
L26:{W(3,X32((u32)R(0)+(u32)(3)));}
L27:{S32(c,(u32)R(16)+(u32)(16),R(18));}
L28:{W(2,X32(L32(c,(u32)R(16)+(u32)(36))));}
L29:{S8(c,(u32)R(16)+(u32)(8),R(3));}
L30:{W(2,R(2)|R(4));}
L31:{S32(c,(u32)R(16)+(u32)(20),R(21));}
L32:{S16(c,(u32)R(16)+(u32)(32),R(19));}
L33:{S32(c,(u32)R(16)+(u32)(24),R(23));}
L34:{S32(c,(u32)R(16)+(u32)(28),R(30));}
L35:{S16(c,(u32)R(16)+(u32)(34),R(22));}
L36:{S32(c,(u32)R(16)+(u32)(36),R(2));}
L37:{S8(c,(u32)R(16)+(u32)(9),R(0));}
L38:{W(2,X32(L32(c,(u32)R(20)+(u32)(248))));}
L39:{W(6,X32(L32(c,(u32)R(2)+(u32)(12))));}
L40:{W(3,X32(L32(c,(u32)R(6)+(u32)(4))));}
L41:{int b=(s64)R(3)>0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L46;}goto L43;}
L42:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L43:{W(2,X32((u32)R(0)+(u32)(-1)));}
L44:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(16)+(u32)(10),R(2)); if(b){goto L58;}goto L46;}
L45:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L46:{W(5,R(16)+R(0));}
L47:{W(3,ldl(c,(u32)R(2)+(u32)(7),R(3)));}
L48:{W(3,ldr(c,(u32)R(2)+(u32)(0),R(3)));}
L49:{sdl(c,(u32)R(29)+(u32)(7),R(3));}
L50:{sdr(c,(u32)R(29)+(u32)(0),R(3));}
L51:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(0)));}
L52:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L53:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x130534u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x130534u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L55;}
L54:{W(4,X32((u32)R(6)+(u32)R(4)));}
L55:{W(3,L8(c,(u32)R(16)+(u32)(9)));}
L56:{W(3,X32((u32)R(3)+(u32)R(2)));}
L57:{S8(c,(u32)R(16)+(u32)(9),R(3));}
L58:{W(2,X32((u32)R(0)+(u32)(1)));}
L59:{LQ(c,(u32)R(29)+(u32)(160),16);}
L60:{LQ(c,(u32)R(29)+(u32)(144),17);}
L61:{LQ(c,(u32)R(29)+(u32)(128),18);}
L62:{LQ(c,(u32)R(29)+(u32)(112),19);}
L63:{LQ(c,(u32)R(29)+(u32)(96),20);}
L64:{LQ(c,(u32)R(29)+(u32)(80),21);}
L65:{LQ(c,(u32)R(29)+(u32)(64),22);}
L66:{LQ(c,(u32)R(29)+(u32)(48),23);}
L67:{LQ(c,(u32)R(29)+(u32)(32),30);}
L68:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L69:{W(29,X32((u32)R(29)+(u32)(176)));return 0;}
L70:{W(29,X32((u32)R(29)+(u32)(176)));}
L71:{;}
return fn_00130578(c);
RES:switch((u32)R(31)){case 0x1304a8u:goto L20;case 0x1304b4u:goto L23;case 0x1304bcu:goto L25;case 0x130504u:goto L43;case 0x130510u:goto L46;case 0x130534u:goto L55;case 0x130574u:goto L71;}return 9;}
EXPORT int fn_00130578(Ctx*c){c->cur=0x130578u;fcnt[(0x130578u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-176)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),19);}
L2:{SQ(c,(u32)R(29)+(u32)(144),17);}
L3:{W(19,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(128),18);}
L5:{W(17,R(11)&65535ull);}
L6:{SQ(c,(u32)R(29)+(u32)(96),20);}
L7:{W(18,R(7)&65535ull);}
L8:{SQ(c,(u32)R(29)+(u32)(80),21);}
L9:{W(20,R(5)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(64),22);}
L11:{W(21,R(6)+R(0));}
L12:{SQ(c,(u32)R(29)+(u32)(48),23);}
L13:{W(22,R(9)&65535ull);}
L14:{SQ(c,(u32)R(29)+(u32)(32),30);}
L15:{W(23,R(8)+R(0));}
L16:{SQ(c,(u32)R(29)+(u32)(160),16);}
L17:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L18:{if(++c->n>c->lim)return 1;W(31,0x1305c8u);W(30,R(10)+R(0)); {u32 s=(u32)R(29);int e=fn_00130910(c);if(e||(u32)R(31)!=0x1305c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(30,R(10)+R(0));}
L20:{W(16,R(2)+R(0));}
L21:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){S16(c,(u32)R(16)+(u32)(36),R(17)); goto L25;}goto L23;}
L22:{S16(c,(u32)R(16)+(u32)(36),R(17));}
L23:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L60;}goto L25;}
L24:{W(2,R(0)+R(0));}
L25:{W(2,X32(0xfffe0000u));}
L26:{W(2,R(2)|65535ull);}
L27:{W(3,X32((u32)R(0)+(u32)(3)));}
L28:{W(4,X32(L32(c,(u32)R(16)+(u32)(36))));}
L29:{S8(c,(u32)R(16)+(u32)(8),R(3));}
L30:{W(4,R(4)&R(2));}
L31:{S32(c,(u32)R(16)+(u32)(16),R(20));}
L32:{S32(c,(u32)R(16)+(u32)(20),R(21));}
L33:{S16(c,(u32)R(16)+(u32)(32),R(18));}
L34:{S32(c,(u32)R(16)+(u32)(24),R(23));}
L35:{S32(c,(u32)R(16)+(u32)(28),R(30));}
L36:{S16(c,(u32)R(16)+(u32)(34),R(22));}
L37:{S32(c,(u32)R(16)+(u32)(36),R(4));}
L38:{S8(c,(u32)R(16)+(u32)(9),R(0));}
L39:{W(2,X32(L32(c,(u32)R(19)+(u32)(248))));}
L40:{W(6,X32(L32(c,(u32)R(2)+(u32)(12))));}
L41:{W(3,X32(L32(c,(u32)R(6)+(u32)(4))));}
L42:{int b=(s64)R(3)>0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L47;}goto L44;}
L43:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L44:{W(2,X32((u32)R(0)+(u32)(-1)));}
L45:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(16)+(u32)(10),R(2)); if(b){goto L59;}goto L47;}
L46:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L47:{W(5,R(16)+R(0));}
L48:{W(3,ldl(c,(u32)R(2)+(u32)(7),R(3)));}
L49:{W(3,ldr(c,(u32)R(2)+(u32)(0),R(3)));}
L50:{sdl(c,(u32)R(29)+(u32)(7),R(3));}
L51:{sdr(c,(u32)R(29)+(u32)(0),R(3));}
L52:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(0)));}
L53:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L54:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x130658u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x130658u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(4,X32((u32)R(6)+(u32)R(4)));}
L56:{W(3,L8(c,(u32)R(16)+(u32)(9)));}
L57:{W(3,X32((u32)R(3)+(u32)R(2)));}
L58:{S8(c,(u32)R(16)+(u32)(9),R(3));}
L59:{W(2,X32((u32)R(0)+(u32)(1)));}
L60:{LQ(c,(u32)R(29)+(u32)(160),16);}
L61:{LQ(c,(u32)R(29)+(u32)(144),17);}
L62:{LQ(c,(u32)R(29)+(u32)(128),18);}
L63:{LQ(c,(u32)R(29)+(u32)(112),19);}
L64:{LQ(c,(u32)R(29)+(u32)(96),20);}
L65:{LQ(c,(u32)R(29)+(u32)(80),21);}
L66:{LQ(c,(u32)R(29)+(u32)(64),22);}
L67:{LQ(c,(u32)R(29)+(u32)(48),23);}
L68:{LQ(c,(u32)R(29)+(u32)(32),30);}
L69:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L70:{W(29,X32((u32)R(29)+(u32)(176)));return 0;}
L71:{W(29,X32((u32)R(29)+(u32)(176)));}
return fn_00130698(c);
RES:switch((u32)R(31)){case 0x1305c8u:goto L20;case 0x1305d4u:goto L23;case 0x1305dcu:goto L25;case 0x130628u:goto L44;case 0x130634u:goto L47;case 0x130658u:goto L56;case 0x130698u:return fn_00130698(c);}return 9;}
EXPORT int fn_00130698(Ctx*c){c->cur=0x130698u;fcnt[(0x130698u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),18);}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{W(18,R(4)+R(0));}
L4:{S32(c,(u32)R(29)+(u32)(80),c->f[20]);}
L5:{W(17,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(64),16);}
L7:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L8:{if(++c->n>c->lim)return 1;W(31,0x1306c0u);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_00130910(c);if(e||(u32)R(31)!=0x1306c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{c->f[20]=c->f[12];}
L10:{W(16,R(2)+R(0));}
L11:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L15;}goto L13;}
L12:{W(2,X32((u32)R(0)+(u32)(4)));}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L40;}goto L15;}
L14:{W(2,R(0)+R(0));}
L15:{S32(c,(u32)R(16)+(u32)(20),R(17));}
L16:{S8(c,(u32)R(16)+(u32)(8),R(2));}
L17:{S32(c,(u32)R(16)+(u32)(16),c->f[20]);}
L18:{S8(c,(u32)R(16)+(u32)(9),R(0));}
L19:{W(2,X32(L32(c,(u32)R(18)+(u32)(248))));}
L20:{W(6,X32(L32(c,(u32)R(2)+(u32)(16))));}
L21:{W(3,X32(L32(c,(u32)R(6)+(u32)(4))));}
L22:{int b=(s64)R(3)>0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L27;}goto L24;}
L23:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L24:{W(2,X32((u32)R(0)+(u32)(-1)));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(16)+(u32)(10),R(2)); if(b){goto L39;}goto L27;}
L26:{S8(c,(u32)R(16)+(u32)(10),R(2));}
L27:{W(5,R(16)+R(0));}
L28:{W(3,ldl(c,(u32)R(2)+(u32)(7),R(3)));}
L29:{W(3,ldr(c,(u32)R(2)+(u32)(0),R(3)));}
L30:{sdl(c,(u32)R(29)+(u32)(7),R(3));}
L31:{sdr(c,(u32)R(29)+(u32)(0),R(3));}
L32:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(0)));}
L33:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L34:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x130728u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x130728u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,X32((u32)R(6)+(u32)R(4)));}
L36:{W(3,L8(c,(u32)R(16)+(u32)(9)));}
L37:{W(3,X32((u32)R(3)+(u32)R(2)));}
L38:{S8(c,(u32)R(16)+(u32)(9),R(3));}
L39:{W(2,X32((u32)R(0)+(u32)(1)));}
L40:{LQ(c,(u32)R(29)+(u32)(64),16);}
L41:{LQ(c,(u32)R(29)+(u32)(48),17);}
L42:{LQ(c,(u32)R(29)+(u32)(32),18);}
L43:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L44:{c->f[20]=L32(c,(u32)R(29)+(u32)(80));}
L45:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L46:{W(29,X32((u32)R(29)+(u32)(96)));}
L47:{;}
return fn_00130758(c);
RES:switch((u32)R(31)){case 0x1306c0u:goto L10;case 0x1306ccu:goto L13;case 0x1306d4u:goto L15;case 0x1306f8u:goto L24;case 0x130704u:goto L27;case 0x130728u:goto L36;case 0x130754u:goto L47;}return 9;}
EXPORT int fn_00130758(Ctx*c){c->cur=0x130758u;fcnt[(0x130758u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),19);}
L5:{W(17,R(0)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(48),18);}
L7:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(228))));}
L9:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(19,R(5)+R(0)); if(b){goto L35;}goto L11;}
L10:{W(19,R(5)+R(0));}
L11:{W(18,R(0)+R(0));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L13:{W(6,X32((u32)R(18)+(u32)R(2)));}
L14:{W(3,(u64)(s64)(s8)L8(c,(u32)R(6)+(u32)(10)));}
L15:{int b=(s64)R(3)<0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(228)))); goto L31;}goto L17;}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(228))));}
L17:{W(2,(u64)(s64)(s8)L8(c,(u32)R(6)+(u32)(11)));}
L18:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)<<3)); if(b){goto L30;}goto L20;}
L19:{W(2,X32((u32)R(2)<<3));}
L20:{W(5,R(19)+R(0));}
L21:{W(2,X32((u32)R(16)+(u32)R(2)));}
L22:{W(3,ldl(c,(u32)R(2)+(u32)(219),R(3)));}
L23:{W(3,ldr(c,(u32)R(2)+(u32)(212),R(3)));}
L24:{sdl(c,(u32)R(29)+(u32)(7),R(3));}
L25:{sdr(c,(u32)R(29)+(u32)(0),R(3));}
L26:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(0)));}
L27:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L28:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x1307d0u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x1307d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,X32((u32)R(6)+(u32)R(4)));}
L30:{W(2,X32(L32(c,(u32)R(16)+(u32)(228))));}
L31:{W(17,X32((u32)R(17)+(u32)(1)));}
L32:{W(2,(s64)R(17)<(s64)R(2));}
L33:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,X32((u32)R(18)+(u32)(68))); if(b){goto L12;}goto L35;}
L34:{W(18,X32((u32)R(18)+(u32)(68)));}
L35:{LQ(c,(u32)R(29)+(u32)(80),16);}
L36:{LQ(c,(u32)R(29)+(u32)(64),17);}
L37:{LQ(c,(u32)R(29)+(u32)(48),18);}
L38:{LQ(c,(u32)R(29)+(u32)(32),19);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L40:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_00130800(c);
RES:switch((u32)R(31)){case 0x130784u:goto L11;case 0x13079cu:goto L17;case 0x1307a8u:goto L20;case 0x1307d0u:goto L30;case 0x1307e4u:goto L35;case 0x130800u:return fn_00130800(c);}return 9;}
EXPORT int fn_00130800(Ctx*c){c->cur=0x130800u;fcnt[(0x130800u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),19);}
L5:{W(17,R(0)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(48),18);}
L7:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(228))));}
L9:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(19,R(5)+R(0)); if(b){goto L35;}goto L11;}
L10:{W(19,R(5)+R(0));}
L11:{W(18,R(0)+R(0));}
L12:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L13:{W(6,X32((u32)R(18)+(u32)R(2)));}
L14:{W(3,(u64)(s64)(s8)L8(c,(u32)R(6)+(u32)(10)));}
L15:{int b=(s64)R(3)<0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(228)))); goto L31;}goto L17;}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(228))));}
L17:{W(2,(u64)(s64)(s8)L8(c,(u32)R(6)+(u32)(12)));}
L18:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)<<3)); if(b){goto L30;}goto L20;}
L19:{W(2,X32((u32)R(2)<<3));}
L20:{W(5,R(19)+R(0));}
L21:{W(2,X32((u32)R(16)+(u32)R(2)));}
L22:{W(3,ldl(c,(u32)R(2)+(u32)(219),R(3)));}
L23:{W(3,ldr(c,(u32)R(2)+(u32)(212),R(3)));}
L24:{sdl(c,(u32)R(29)+(u32)(7),R(3));}
L25:{sdr(c,(u32)R(29)+(u32)(0),R(3));}
L26:{W(4,(u64)(s64)(s16)L16(c,(u32)R(29)+(u32)(0)));}
L27:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L28:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x130878u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x130878u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,X32((u32)R(6)+(u32)R(4)));}
L30:{W(2,X32(L32(c,(u32)R(16)+(u32)(228))));}
L31:{W(17,X32((u32)R(17)+(u32)(1)));}
L32:{W(2,(s64)R(17)<(s64)R(2));}
L33:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,X32((u32)R(18)+(u32)(68))); if(b){goto L12;}goto L35;}
L34:{W(18,X32((u32)R(18)+(u32)(68)));}
L35:{LQ(c,(u32)R(29)+(u32)(80),16);}
L36:{LQ(c,(u32)R(29)+(u32)(64),17);}
L37:{LQ(c,(u32)R(29)+(u32)(48),18);}
L38:{LQ(c,(u32)R(29)+(u32)(32),19);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L40:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_001308A8(c);
RES:switch((u32)R(31)){case 0x13082cu:goto L11;case 0x130844u:goto L17;case 0x130850u:goto L20;case 0x130878u:goto L30;case 0x13088cu:goto L35;case 0x1308a8u:return fn_001308A8(c);}return 9;}
EXPORT int fn_001308A8(Ctx*c){c->cur=0x1308a8u;fcnt[(0x1308a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(3,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(228))));}
L4:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(4,R(0)+R(0)); if(b){goto L17;}goto L6;}
L5:{W(4,R(0)+R(0));}
L6:{W(6,X32((u32)R(0)+(u32)(-1)));}
L7:{W(5,R(0)+R(0));}
L8:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L9:{W(4,X32((u32)R(4)+(u32)(1)));}
L10:{W(2,X32((u32)R(5)+(u32)R(2)));}
L11:{S8(c,(u32)R(2)+(u32)(10),R(6));}
L12:{W(2,X32(L32(c,(u32)R(3)+(u32)(228))));}
L13:{W(2,(s64)R(4)<(s64)R(2));}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(68))); if(b){goto L8;}goto L16;}
L15:{W(5,X32((u32)R(5)+(u32)(68)));}
L16:{W(2,X32(L32(c,(u32)R(3)+(u32)(228))));}
L17:{W(4,X32((u32)R(3)+(u32)(236)));}
L18:{W(2,X32((u32)R(2)+(u32)(-1)));}
L19:{if(++c->n>c->lim)return 1;W(31,0x1308fcu);S32(c,(u32)R(3)+(u32)(232),R(2)); {u32 s=(u32)R(29);int e=fn_002EB508(c);if(e||(u32)R(31)!=0x1308fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{S32(c,(u32)R(3)+(u32)(232),R(2));}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00130908(c);
RES:switch((u32)R(31)){case 0x1308c0u:goto L6;case 0x1308e8u:goto L16;case 0x1308fcu:goto L21;case 0x130908u:return fn_00130908(c);}return 9;}
EXPORT int fn_00130908(Ctx*c){c->cur=0x130908u;fcnt[(0x130908u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(236)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(236)));}
return fn_00130910(c);
}
EXPORT int fn_00130910(Ctx*c){c->cur=0x130910u;fcnt[(0x130910u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(228))));}
L1:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(7,R(0)+R(0)); if(b){goto L22;}goto L3;}
L2:{W(7,R(0)+R(0));}
L3:{W(8,X32(L32(c,(u32)R(4)+(u32)(0))));}
L4:{W(6,R(2)+R(0));}
L5:{W(10,X32((u32)R(0)+(u32)(68)));}
L6:{W(9,X32((u32)R(0)+(u32)(-1)));}
L7:{W(2,X32(L32(c,(u32)R(4)+(u32)(232))));}
L8:{W(2,X32((u32)R(2)+(u32)(1)));}
L9:{divs(c,(u32)R(2),(u32)R(6));}
L10:{W(3,c->hi);}
L11:{muls(c,(u32)R(3),(u32)R(10));W(2,c->lo);}
L12:{S32(c,(u32)R(4)+(u32)(232),R(3));}
L13:{W(5,X32((u32)R(2)+(u32)R(8)));}
L14:{W(2,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(10)));}
L15:{int b=R(2)!=R(9);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(1))); if(b){goto L19;}goto L17;}
L16:{W(7,X32((u32)R(7)+(u32)(1)));}
L17:{W(2,R(5)+R(0));return 0;}
L18:{W(2,R(5)+R(0));}
L19:{W(2,(s64)R(7)<(s64)R(6));}
L20:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(4)+(u32)(232)))); goto L8;}goto L22;}
L21:{W(2,X32(L32(c,(u32)R(4)+(u32)(232))));}
L22:{W(2,R(0)+R(0));return 0;}
L23:{W(2,R(0)+R(0));}
L24:{;}
L25:{;}
return fn_00130978(c);
}
EXPORT int fn_00130978(Ctx*c){c->cur=0x130978u;fcnt[(0x130978u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x13098cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_0012F238(c);if(e||(u32)R(31)!=0x13098cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00130998(c);
RES:switch((u32)R(31)){case 0x13098cu:goto L5;case 0x130998u:return fn_00130998(c);}return 9;}
EXPORT int fn_00130998(Ctx*c){c->cur=0x130998u;fcnt[(0x130998u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29240))));}
L4:{W(16,X32((u32)R(3)+(u32)(29240)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1309bcu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x1309bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(2776)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x1309d4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x1309d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_001309E8(c);
RES:switch((u32)R(31)){case 0x1309b4u:goto L7;case 0x1309bcu:goto L9;case 0x1309d4u:goto L15;case 0x1309e8u:return fn_001309E8(c);}return 9;}
EXPORT int fn_001309E8(Ctx*c){c->cur=0x1309e8u;fcnt[(0x1309e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(48),17);}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(17,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),19);}
L7:{W(18,R(7)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x130a14u);W(19,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x130a14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(19,R(5)+R(0));}
L11:{W(3,X32(0x540000u));}
L12:{S32(c,(u32)R(16)+(u32)(8),R(17));}
L13:{W(3,X32((u32)R(3)+(u32)(2712)));}
L14:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L15:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L16:{W(4,R(19)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x130a34u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00102238(c);if(e||(u32)R(31)!=0x130a34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,R(18)+R(0));}
L19:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L20:{W(2,R(16)+R(0));}
L21:{LQ(c,(u32)R(29)+(u32)(48),17);}
L22:{LQ(c,(u32)R(29)+(u32)(64),16);}
L23:{LQ(c,(u32)R(29)+(u32)(32),18);}
L24:{LQ(c,(u32)R(29)+(u32)(16),19);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_00130A58(c);
RES:switch((u32)R(31)){case 0x130a14u:goto L11;case 0x130a34u:goto L19;case 0x130a58u:return fn_00130A58(c);}return 9;}
EXPORT int fn_00130A58(Ctx*c){c->cur=0x130a58u;fcnt[(0x130a58u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(2712)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x130a74u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x130a74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00130A80(c);
RES:switch((u32)R(31)){case 0x130a74u:goto L7;case 0x130a80u:return fn_00130A80(c);}return 9;}
EXPORT int fn_00130A80(Ctx*c){c->cur=0x130a80u;fcnt[(0x130a80u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(4))));}
L1:{W(5,X32(L32(c,(u32)R(4)+(u32)(8))));}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L3:{W(2,R(2)&1ull);}
L4:{W(2,R(2)^R(5));}
L5:{W(2,R(2)<(u64)(s64)(1));return 0;}
L6:{W(2,R(2)<(u64)(s64)(1));}
L7:{;}
return fn_00130AA0(c);
}
EXPORT int fn_00130AA0(Ctx*c){c->cur=0x130aa0u;fcnt[(0x130aa0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{S32(c,(u32)R(29)+(u32)(64),c->f[20]);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),16);}
L5:{SQ(c,(u32)R(29)+(u32)(16),18);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x130ac4u);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x130ac4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{c->f[20]=c->f[12];}
L9:{if(++c->n>c->lim)return 1;W(31,0x130accu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0022B568(c);if(e||(u32)R(31)!=0x130accu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(2)+R(0));}
L11:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L17;}goto L13;}
L12:{W(2,X32((u32)R(0)+(u32)(4)));}
L13:{W(3,X32(0x510000u));}
L14:{S32(c,(u32)R(3)+(u32)(-5064),R(2));}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L82;}goto L17;}
L16:{W(2,X32((u32)R(0)+(u32)(1)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x130aecu);; {u32 s=(u32)R(29);int e=fn_00240D30(c);if(e||(u32)R(31)!=0x130aecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{;}
L19:{W(4,R(2)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x130af8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00240D40(c);if(e||(u32)R(31)!=0x130af8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(5,R(0)+R(0));}
L22:{if(++c->n>c->lim)return 1;W(31,0x130b00u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0023F5F8(c);if(e||(u32)R(31)!=0x130b00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(2)+R(0));}
L24:{W(3,X32(0x510000u));}
L25:{W(16,R(2)+R(0));}
L26:{W(2,X32(L32(c,(u32)R(3)+(u32)(-5064))));}
L27:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,R(3)+R(0)); if(b){goto L60;}goto L29;}
L28:{W(18,R(3)+R(0));}
L29:{c->f[1]=L32(c,(u32)R(17)+(u32)(12));}
L30:{W(3,X32((u32)R(0)+(u32)(1)));}
L31:{c->f[0]=L32(c,(u32)R(17)+(u32)(8));}
L32:{W(2,X32(0x510000u));}
L33:{W(17,X32(0x510000u));}
L34:{S32(c,(u32)R(18)+(u32)(-5064),R(3));}
L35:{S32(c,(u32)R(2)+(u32)(-5048),c->f[1]);}
L36:{if(++c->n>c->lim)return 1;W(31,0x130b38u);S32(c,(u32)R(17)+(u32)(-5052),c->f[0]); {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x130b38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{S32(c,(u32)R(17)+(u32)(-5052),c->f[0]);}
L38:{W(4,R(2)+R(0));}
L39:{if(++c->n>c->lim)return 1;W(31,0x130b44u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_0022BB78(c);if(e||(u32)R(31)!=0x130b44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(5,X32((u32)R(0)+(u32)(1)));}
L41:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(4,X32(0x540000u)); if(b){goto L65;}goto L43;}
L42:{W(4,X32(0x540000u));}
L43:{if(++c->n>c->lim)return 1;W(31,0x130b54u);W(4,X32((u32)R(4)+(u32)(2824))); {u32 s=(u32)R(29);int e=fn_00318F30(c);if(e||(u32)R(31)!=0x130b54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,X32((u32)R(4)+(u32)(2824)));}
L45:{W(1,X32(0x40800000u));}
L46:{c->f[12]=(u32)R(1);}
L47:{W(4,R(16)+R(0));}
L48:{W(1,X32(0x3f800000u));}
L49:{c->f[13]=(u32)R(1);}
L50:{W(6,R(0)+R(0));}
L51:{if(++c->n>c->lim)return 1;W(31,0x130b74u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00241358(c);if(e||(u32)R(31)!=0x130b74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(5,R(2)+R(0));}
L53:{c->f[13]=L32(c,(u32)R(17)+(u32)(-5052));}
L54:{W(1,X32(0x42f00000u));}
L55:{c->f[12]=(u32)R(1);}
L56:{if(++c->n>c->lim)return 1;W(31,0x130b88u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_002413D0(c);if(e||(u32)R(31)!=0x130b88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(4,R(16)+R(0));}
L58:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x510000u)); if(b){goto L66;}goto L60;}
L59:{W(2,X32(0x510000u));}
L60:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L65;}goto L62;}
L61:{W(4,R(16)+R(0));}
L62:{W(2,X32(0x510000u));}
L63:{if(++c->n>c->lim)return 1;W(31,0x130ba4u);c->f[12]=L32(c,(u32)R(2)+(u32)(-5052)); {u32 s=(u32)R(29);int e=fn_002413F0(c);if(e||(u32)R(31)!=0x130ba4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L65;}
L64:{c->f[12]=L32(c,(u32)R(2)+(u32)(-5052));}
L65:{W(2,X32(0x510000u));}
L66:{W(3,X32(L32(c,(u32)R(2)+(u32)(-5056))));}
L67:{int b=(s64)R(3)<=0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(2))); if(b){goto L78;}goto L69;}
L68:{W(2,X32((u32)R(0)+(u32)(2)));}
L69:{W(2,X32(0x510000u));}
L70:{c->f[1]=(u32)R(0);}
L71:{c->f[0]=L32(c,(u32)R(2)+(u32)(-5052));}
L72:{c->f[0]=fsub(c->f[0],c->f[20]);}
L73:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L74:{;}
L75:{int b=!c->cc;if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(-5052),c->f[0]); if(b){goto L79;}goto L77;}
L76:{S32(c,(u32)R(2)+(u32)(-5052),c->f[0]);}
L77:{W(2,X32((u32)R(0)+(u32)(3)));}
L78:{S32(c,(u32)R(18)+(u32)(-5064),R(2));}
L79:{W(2,X32(L32(c,(u32)R(18)+(u32)(-5064))));}
L80:{W(2,X32((u32)R(2)+(u32)(-2)));}
L81:{W(2,R(2)<(u64)(s64)(2));}
L82:{LQ(c,(u32)R(29)+(u32)(48),16);}
L83:{LQ(c,(u32)R(29)+(u32)(32),17);}
L84:{LQ(c,(u32)R(29)+(u32)(16),18);}
L85:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L86:{c->f[20]=L32(c,(u32)R(29)+(u32)(64));}
L87:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L88:{W(29,X32((u32)R(29)+(u32)(80)));}
L89:{;}
return fn_00130C08(c);
RES:switch((u32)R(31)){case 0x130ac4u:goto L9;case 0x130accu:goto L11;case 0x130ad4u:goto L13;case 0x130ae4u:goto L17;case 0x130aecu:goto L19;case 0x130af8u:goto L22;case 0x130b00u:goto L24;case 0x130b14u:goto L29;case 0x130b38u:goto L38;case 0x130b44u:goto L41;case 0x130b4cu:goto L43;case 0x130b54u:goto L45;case 0x130b74u:goto L53;case 0x130b88u:goto L58;case 0x130b90u:goto L60;case 0x130b98u:goto L62;case 0x130ba4u:goto L65;case 0x130bb4u:goto L69;case 0x130bd4u:goto L77;case 0x130c04u:goto L89;}return 9;}
EXPORT int fn_00130C08(Ctx*c){c->cur=0x130c08u;fcnt[(0x130c08u-0x100000u)>>2]++;
L0:{W(2,R(0)|65535ull);}
L1:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L8;}goto L3;}
L2:{;}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L8;}goto L5;}
L4:{W(3,X32(0x5c0000u));}
L5:{W(2,X32(0xffff0000u));}
L6:{W(2,R(2)|255ull);}
L7:{S32(c,(u32)R(3)+(u32)(-10464),R(2));}
L8:{;return 0;}
L9:{;}
return fn_00130C30(c);
}
EXPORT int fn_00130C30(Ctx*c){c->cur=0x130c30u;fcnt[(0x130c30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29256))));}
L4:{W(16,X32((u32)R(3)+(u32)(29256)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x130c54u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x130c54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(2960)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x130c6cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x130c6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00130C80(c);
RES:switch((u32)R(31)){case 0x130c4cu:goto L7;case 0x130c54u:goto L9;case 0x130c6cu:goto L15;case 0x130c80u:return fn_00130C80(c);}return 9;}
EXPORT int fn_00130C80(Ctx*c){c->cur=0x130c80u;fcnt[(0x130c80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S32(c,(u32)R(29)+(u32)(56),c->f[21]);}
L5:{W(17,R(5)+R(0));}
L6:{S32(c,(u32)R(29)+(u32)(48),c->f[20]);}
L7:{c->f[21]=c->f[13];}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x130cacu);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x130cacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{c->f[20]=c->f[12];}
L11:{W(6,X32(0x510000u));}
L12:{W(3,X32(0x540000u));}
L13:{W(5,X32(L32(c,(u32)R(6)+(u32)(-5044))));}
L14:{W(3,X32((u32)R(3)+(u32)(2896)));}
L15:{W(2,X32(0x610000u));}
L16:{S32(c,(u32)R(16)+(u32)(4),R(17));}
L17:{W(4,X32((u32)R(5)<<2));}
L18:{S32(c,(u32)R(16)+(u32)(8),c->f[20]);}
L19:{S32(c,(u32)R(16)+(u32)(12),c->f[21]);}
L20:{W(2,X32((u32)R(2)+(u32)(29272)));}
L21:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L22:{W(5,X32((u32)R(5)+(u32)(1)));}
L23:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L24:{W(4,X32((u32)R(4)+(u32)R(2)));}
L25:{S32(c,(u32)R(6)+(u32)(-5044),R(5));}
L26:{W(2,R(16)+R(0));}
L27:{S32(c,(u32)R(4)+(u32)(0),R(16));}
L28:{LQ(c,(u32)R(29)+(u32)(32),16);}
L29:{LQ(c,(u32)R(29)+(u32)(16),17);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{c->f[21]=L32(c,(u32)R(29)+(u32)(56));}
L32:{c->f[20]=L32(c,(u32)R(29)+(u32)(48));}
L33:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L34:{W(29,X32((u32)R(29)+(u32)(64)));}
L35:{;}
return fn_00130D10(c);
RES:switch((u32)R(31)){case 0x130cacu:goto L11;case 0x130d0cu:goto L35;}return 9;}
EXPORT int fn_00130D10(Ctx*c){c->cur=0x130d10u;fcnt[(0x130d10u-0x100000u)>>2]++;
L0:{W(7,X32(0x510000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(3,X32(L32(c,(u32)R(7)+(u32)(-5044))));}
L3:{W(2,X32(0x540000u));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(6,R(4)+R(0));}
L6:{W(2,X32((u32)R(2)+(u32)(2896)));}
L7:{W(3,X32((u32)R(3)+(u32)(-1)));}
L8:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x130d3cu);S32(c,(u32)R(7)+(u32)(-5044),R(3)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x130d3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(7)+(u32)(-5044),R(3));}
L11:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L12:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00130D48(c);
RES:switch((u32)R(31)){case 0x130d3cu:goto L11;case 0x130d48u:return fn_00130D48(c);}return 9;}
EXPORT int fn_00130D48(Ctx*c){c->cur=0x130d48u;fcnt[(0x130d48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x130d64u);W(17,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x130d64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(4)+R(0));}
L7:{W(4,R(2)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x130d70u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0022BB78(c);if(e||(u32)R(31)!=0x130d70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(5,R(0)+R(0));}
L10:{W(2,X32(0x510000u));}
L11:{W(4,X32(0x510000u));}
L12:{W(3,X32(L32(c,(u32)R(2)+(u32)(-5060))));}
L13:{if(++c->n>c->lim)return 1;W(31,0x130d84u);S32(c,(u32)R(4)+(u32)(-5056),R(3)); {u32 s=(u32)R(29);int e=fn_00240D30(c);if(e||(u32)R(31)!=0x130d84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(4)+(u32)(-5056),R(3));}
L15:{W(4,R(2)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x130d90u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00240D40(c);if(e||(u32)R(31)!=0x130d90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,R(0)+R(0));}
L18:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L23;}goto L20;}
L19:{W(16,R(0)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x130da0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0023F5F8(c);if(e||(u32)R(31)!=0x130da0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,R(2)+R(0));}
L22:{W(16,R(2)+R(0));}
L23:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(18,X32(0x510000u)); if(b){goto L54;}goto L25;}
L24:{W(18,X32(0x510000u));}
L25:{if(++c->n>c->lim)return 1;W(31,0x130db4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00241410(c);if(e||(u32)R(31)!=0x130db4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(4,R(16)+R(0));}
L27:{W(3,X32(L32(c,(u32)R(18)+(u32)(-5064))));}
L28:{W(2,X32((u32)R(0)+(u32)(2)));}
L29:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(4,X32(0x540000u)); if(b){goto L44;}goto L31;}
L30:{W(4,X32(0x540000u));}
L31:{W(4,X32(0x540000u));}
L32:{if(++c->n>c->lim)return 1;W(31,0x130dd0u);W(4,X32((u32)R(4)+(u32)(2848))); {u32 s=(u32)R(29);int e=fn_00318F30(c);if(e||(u32)R(31)!=0x130dd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,X32((u32)R(4)+(u32)(2848)));}
L34:{W(1,X32(0x40800000u));}
L35:{c->f[12]=(u32)R(1);}
L36:{W(4,R(16)+R(0));}
L37:{W(1,X32(0x3f800000u));}
L38:{c->f[13]=(u32)R(1);}
L39:{W(5,R(2)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x130df0u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00241358(c);if(e||(u32)R(31)!=0x130df0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(6,R(0)+R(0));}
L42:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(18)+(u32)(-5064)))); if(b){goto L55;}goto L44;}
L43:{W(3,X32(L32(c,(u32)R(18)+(u32)(-5064))));}
L44:{if(++c->n>c->lim)return 1;W(31,0x130e00u);W(4,X32((u32)R(4)+(u32)(2872))); {u32 s=(u32)R(29);int e=fn_00318F30(c);if(e||(u32)R(31)!=0x130e00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(4,X32((u32)R(4)+(u32)(2872)));}
L46:{W(1,X32(0x40800000u));}
L47:{c->f[12]=(u32)R(1);}
L48:{W(4,R(16)+R(0));}
L49:{W(1,X32(0x3f800000u));}
L50:{c->f[13]=(u32)R(1);}
L51:{W(5,R(2)+R(0));}
L52:{if(++c->n>c->lim)return 1;W(31,0x130e20u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00241358(c);if(e||(u32)R(31)!=0x130e20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(6,R(0)+R(0));}
L54:{W(3,X32(L32(c,(u32)R(18)+(u32)(-5064))));}
L55:{W(2,X32((u32)R(0)+(u32)(2)));}
L56:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L62;}goto L58;}
L57:{;}
L58:{W(2,X32(L32(c,(u32)R(17)+(u32)(16))));}
L59:{W(2,X32((u32)R(2)+(u32)(1)));}
L60:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(16),R(2)); if(b){goto L64;}goto L62;}
L61:{S32(c,(u32)R(17)+(u32)(16),R(2));}
L62:{if(++c->n>c->lim)return 1;W(31,0x130e48u);W(4,X32(L32(c,(u32)R(17)+(u32)(4)))); {u32 s=(u32)R(29);int e=fn_0012A5E0(c);if(e||(u32)R(31)!=0x130e48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(4,X32(L32(c,(u32)R(17)+(u32)(4))));}
L64:{S32(c,(u32)R(18)+(u32)(-5064),R(0));}
L65:{LQ(c,(u32)R(29)+(u32)(48),16);}
L66:{LQ(c,(u32)R(29)+(u32)(32),17);}
L67:{LQ(c,(u32)R(29)+(u32)(16),18);}
L68:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L69:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L70:{W(29,X32((u32)R(29)+(u32)(64)));}
L71:{;}
return fn_00130E68(c);
RES:switch((u32)R(31)){case 0x130d64u:goto L7;case 0x130d70u:goto L10;case 0x130d84u:goto L15;case 0x130d90u:goto L18;case 0x130d98u:goto L20;case 0x130da0u:goto L22;case 0x130dacu:goto L25;case 0x130db4u:goto L27;case 0x130dc4u:goto L31;case 0x130dd0u:goto L34;case 0x130df0u:goto L42;case 0x130df8u:goto L44;case 0x130e00u:goto L46;case 0x130e20u:goto L54;case 0x130e30u:goto L58;case 0x130e40u:goto L62;case 0x130e48u:goto L64;case 0x130e64u:goto L71;}return 9;}
EXPORT int fn_00130E68(Ctx*c){c->cur=0x130e68u;fcnt[(0x130e68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L7;}goto L3;}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x130e7cu);W(4,X32(L32(c,(u32)R(4)+(u32)(4)))); {u32 s=(u32)R(29);int e=fn_0012A5E0(c);if(e||(u32)R(31)!=0x130e7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(4,X32(L32(c,(u32)R(4)+(u32)(4))));}
L5:{W(2,X32(0x510000u));}
L6:{S32(c,(u32)R(2)+(u32)(-5064),R(0));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00130E90(c);
RES:switch((u32)R(31)){case 0x130e74u:goto L3;case 0x130e7cu:goto L5;case 0x130e90u:return fn_00130E90(c);}return 9;}
EXPORT int fn_00130E90(Ctx*c){c->cur=0x130e90u;fcnt[(0x130e90u-0x100000u)>>2]++;
L0:{W(2,X32(0x510000u));}
L1:{W(3,X32(0x510000u));}
L2:{S32(c,(u32)R(2)+(u32)(-5060),R(4));}
L3:{S32(c,(u32)R(3)+(u32)(-5056),R(4));return 0;}
L4:{S32(c,(u32)R(3)+(u32)(-5056),R(4));}
L5:{;}
return fn_00130EA8(c);
}
EXPORT int fn_00130EA8(Ctx*c){c->cur=0x130ea8u;fcnt[(0x130ea8u-0x100000u)>>2]++;
L0:{W(3,X32(0x510000u));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(-5056))));return 0;}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(-5056))));}
L3:{;}
return fn_00130EB8(c);
}
EXPORT int fn_00130EB8(Ctx*c){c->cur=0x130eb8u;fcnt[(0x130eb8u-0x100000u)>>2]++;
L0:{W(2,X32(0x510000u));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{W(3,X32(L32(c,(u32)R(2)+(u32)(-5064))));}
L3:{int b=R(3)!=R(4);if(++c->n>c->lim)return 1;W(4,X32(0x510000u)); if(b){goto L14;}goto L5;}
L4:{W(4,X32(0x510000u));}
L5:{W(2,X32(0x510000u));}
L6:{c->f[1]=L32(c,(u32)R(2)+(u32)(-5048));}
L7:{W(3,X32(0x510000u));}
L8:{c->f[0]=L32(c,(u32)R(4)+(u32)(-5052));}
L9:{W(2,X32(L32(c,(u32)R(3)+(u32)(-5056))));}
L10:{c->f[0]=fadd(c->f[0],c->f[1]);}
L11:{W(2,X32((u32)R(2)+(u32)(-1)));}
L12:{S32(c,(u32)R(3)+(u32)(-5056),R(2));}
L13:{S32(c,(u32)R(4)+(u32)(-5052),c->f[0]);}
L14:{;return 0;}
L15:{;}
return fn_00130EF8(c);
}
EXPORT int fn_00130EF8(Ctx*c){c->cur=0x130ef8u;fcnt[(0x130ef8u-0x100000u)>>2]++;
L0:{W(3,X32(0x510000u));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(-5064))));}
L2:{W(2,R(2)^1ull);}
L3:{W(2,R(2)<(u64)(s64)(1));return 0;}
L4:{W(2,R(2)<(u64)(s64)(1));}
L5:{;}
return fn_00130F10(c);
}
EXPORT int fn_00130F10(Ctx*c){c->cur=0x130f10u;fcnt[(0x130f10u-0x100000u)>>2]++;
L0:{W(3,X32(0x510000u));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(-5044))));return 0;}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(-5044))));}
L3:{;}
return fn_00130F20(c);
}
EXPORT int fn_00130F20(Ctx*c){c->cur=0x130f20u;fcnt[(0x130f20u-0x100000u)>>2]++;
L0:{W(2,X32(0x510000u));}
L1:{W(4,X32(L32(c,(u32)R(2)+(u32)(-5044))));}
L2:{int b=(s64)R(4)<=0;if(++c->n>c->lim)return 1;W(6,R(0)+R(0)); if(b){goto L13;}goto L4;}
L3:{W(6,R(0)+R(0));}
L4:{W(2,X32(0x610000u));}
L5:{W(5,X32((u32)R(2)+(u32)(29272)));}
L6:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L7:{W(4,X32((u32)R(4)+(u32)(-1)));}
L8:{W(5,X32((u32)R(5)+(u32)(4)));}
L9:{W(2,X32(L32(c,(u32)R(3)+(u32)(16))));}
L10:{W(2,(s64)R(0)<(s64)R(2));}
L11:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(2)+(u32)R(6))); if(b){goto L6;}goto L13;}
L12:{W(6,X32((u32)R(2)+(u32)R(6)));}
L13:{W(2,R(6)+R(0));return 0;}
L14:{W(2,R(6)+R(0));}
L15:{;}
return fn_00130F60(c);
}
EXPORT int fn_00130F60(Ctx*c){c->cur=0x130f60u;fcnt[(0x130f60u-0x100000u)>>2]++;
L0:{W(2,X32(0x510000u));}
L1:{W(3,X32(L32(c,(u32)R(2)+(u32)(-5044))));}
L2:{int b=(s64)R(3)<=0;if(++c->n>c->lim)return 1;W(2,X32(0x610000u)); if(b){goto L13;}goto L4;}
L3:{W(2,X32(0x610000u));}
L4:{W(4,X32((u32)R(2)+(u32)(29272)));}
L5:{;}
L6:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L7:{W(3,X32((u32)R(3)+(u32)(-1)));}
L8:{W(4,X32((u32)R(4)+(u32)(4)));}
L9:{;}
L10:{;}
L11:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(16),R(0)); if(b){goto L6;}goto L13;}
L12:{S32(c,(u32)R(2)+(u32)(16),R(0));}
L13:{;return 0;}
L14:{;}
L15:{;}
return fn_00130FA0(c);
}
EXPORT int fn_00130FA0(Ctx*c){c->cur=0x130fa0u;fcnt[(0x130fa0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{W(17,X32(0x5c0000u));}
L3:{SQ(c,(u32)R(29)+(u32)(32),16);}
L4:{W(2,X32(L32(c,(u32)R(17)+(u32)(-10468))));}
L5:{W(16,X32(0x5c0000u));}
L6:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L14;}goto L8;}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{W(4,X32((u32)R(0)+(u32)(20)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x130fccu);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_00266058(c);if(e||(u32)R(31)!=0x130fccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(0)+(u32)(4)));}
L11:{W(3,X32((u32)R(0)+(u32)(1)));}
L12:{S32(c,(u32)R(16)+(u32)(-10472),R(2));}
L13:{S32(c,(u32)R(17)+(u32)(-10468),R(3));}
L14:{W(2,X32(L32(c,(u32)R(16)+(u32)(-10472))));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00130FF0(c);
RES:switch((u32)R(31)){case 0x130fc0u:goto L8;case 0x130fccu:goto L11;case 0x130ff0u:return fn_00130FF0(c);}return 9;}
EXPORT int fn_00130FF0(Ctx*c){c->cur=0x130ff0u;fcnt[(0x130ff0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),18);}
L2:{W(18,X32(0x5c0000u));}
L3:{SQ(c,(u32)R(29)+(u32)(48),16);}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(16,X32(0x5c0000u));}
L6:{W(2,X32(L32(c,(u32)R(18)+(u32)(-10468))));}
L7:{W(17,R(4)+R(0));}
L8:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L16;}goto L10;}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(4,X32((u32)R(0)+(u32)(20)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x131024u);W(5,X32((u32)R(0)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_00266058(c);if(e||(u32)R(31)!=0x131024u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(5,X32((u32)R(0)+(u32)(4)));}
L13:{W(3,X32((u32)R(0)+(u32)(1)));}
L14:{S32(c,(u32)R(16)+(u32)(-10472),R(2));}
L15:{S32(c,(u32)R(18)+(u32)(-10468),R(3));}
L16:{W(6,X32(L32(c,(u32)R(16)+(u32)(-10472))));}
L17:{W(4,R(17)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x131040u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x131040u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(0)+R(0));}
L20:{W(7,X32(0x510000u));}
L21:{W(4,R(17)+R(0));}
L22:{W(2,X32(L32(c,(u32)R(7)+(u32)(-5044))));}
L23:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L37;}goto L25;}
L24:{W(5,R(0)+R(0));}
L25:{W(2,X32(0x610000u));}
L26:{W(6,X32((u32)R(2)+(u32)(29272)));}
L27:{;}
L28:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L29:{W(5,X32((u32)R(5)+(u32)(1)));}
L30:{W(6,X32((u32)R(6)+(u32)(4)));}
L31:{W(2,X32(L32(c,(u32)R(3)+(u32)(16))));}
L32:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L33:{W(2,X32(L32(c,(u32)R(7)+(u32)(-5044))));}
L34:{W(2,(s64)R(5)<(s64)R(2));}
L35:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(4))); if(b){goto L28;}goto L37;}
L36:{W(4,X32((u32)R(4)+(u32)(4)));}
L37:{LQ(c,(u32)R(29)+(u32)(48),16);}
L38:{LQ(c,(u32)R(29)+(u32)(32),17);}
L39:{LQ(c,(u32)R(29)+(u32)(16),18);}
L40:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L41:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L42:{W(29,X32((u32)R(29)+(u32)(64)));}
L43:{;}
return fn_001310A0(c);
RES:switch((u32)R(31)){case 0x131018u:goto L10;case 0x131024u:goto L13;case 0x131040u:goto L20;case 0x131054u:goto L25;case 0x131084u:goto L37;case 0x13109cu:goto L43;}return 9;}
EXPORT int fn_001310A0(Ctx*c){c->cur=0x1310a0u;fcnt[(0x1310a0u-0x100000u)>>2]++;
L0:{W(2,X32(0x510000u));}
L1:{W(5,X32(L32(c,(u32)R(2)+(u32)(-5044))));}
L2:{int b=(s64)R(5)<=0;if(++c->n>c->lim)return 1;W(2,X32(0x610000u)); if(b){goto L13;}goto L4;}
L3:{W(2,X32(0x610000u));}
L4:{W(6,X32((u32)R(2)+(u32)(29272)));}
L5:{;}
L6:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L7:{W(5,X32((u32)R(5)+(u32)(-1)));}
L8:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L9:{W(6,X32((u32)R(6)+(u32)(4)));}
L10:{W(4,X32((u32)R(4)+(u32)(4)));}
L11:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(3)+(u32)(16),R(2)); if(b){goto L6;}goto L13;}
L12:{S32(c,(u32)R(3)+(u32)(16),R(2));}
L13:{;return 0;}
L14:{;}
L15:{;}
return fn_001310E0(c);
}
EXPORT int fn_001310E0(Ctx*c){c->cur=0x1310e0u;fcnt[(0x1310e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x1310f4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00130C08(c);if(e||(u32)R(31)!=0x1310f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00131100(c);
RES:switch((u32)R(31)){case 0x1310f4u:goto L5;case 0x131100u:return fn_00131100(c);}return 9;}
EXPORT int fn_00131100(Ctx*c){c->cur=0x131100u;fcnt[(0x131100u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29296))));}
L4:{W(16,X32((u32)R(3)+(u32)(29296)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x131124u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x131124u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(3072)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13113cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13113cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00131150(c);
RES:switch((u32)R(31)){case 0x13111cu:goto L7;case 0x131124u:goto L9;case 0x13113cu:goto L15;case 0x131150u:return fn_00131150(c);}return 9;}
EXPORT int fn_00131150(Ctx*c){c->cur=0x131150u;fcnt[(0x131150u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x131170u);W(18,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x131170u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(18,R(5)+R(0));}
L8:{W(3,X32(0x540000u));}
L9:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L10:{W(3,X32((u32)R(3)+(u32)(3008)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x131184u);S32(c,(u32)R(16)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_00194428(c);if(e||(u32)R(31)!=0x131184u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L13:{W(17,R(2)+R(0));}
L14:{W(4,R(18)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x131194u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A3428(c);if(e||(u32)R(31)!=0x131194u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(4,R(17)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x1311a0u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_001944B8(c);if(e||(u32)R(31)!=0x1311a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(2)+R(0));}
L20:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L21:{W(2,R(16)+R(0));}
L22:{LQ(c,(u32)R(29)+(u32)(32),17);}
L23:{LQ(c,(u32)R(29)+(u32)(48),16);}
L24:{LQ(c,(u32)R(29)+(u32)(16),18);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_001311C0(c);
RES:switch((u32)R(31)){case 0x131170u:goto L8;case 0x131184u:goto L13;case 0x131194u:goto L17;case 0x1311a0u:goto L20;case 0x1311c0u:return fn_001311C0(c);}return 9;}
EXPORT int fn_001311C0(Ctx*c){c->cur=0x1311c0u;fcnt[(0x1311c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(3008)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x1311dcu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x1311dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001311E8(c);
RES:switch((u32)R(31)){case 0x1311dcu:goto L7;case 0x1311e8u:return fn_001311E8(c);}return 9;}
EXPORT int fn_001311E8(Ctx*c){c->cur=0x1311e8u;fcnt[(0x1311e8u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(4))));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));return 0;}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L3:{;}
L4:{W(29,X32((u32)R(29)+(u32)(16)));}
L5:{;}
L6:{W(29,X32((u32)R(29)+(u32)(112)));}
L7:{;}
return fn_00131208(c);
}
EXPORT int fn_00131208(Ctx*c){c->cur=0x131208u;fcnt[(0x131208u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29312))));}
L4:{W(16,X32((u32)R(3)+(u32)(29312)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x13122cu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x13122cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(3272)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x131244u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x131244u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00131258(c);
RES:switch((u32)R(31)){case 0x131224u:goto L7;case 0x13122cu:goto L9;case 0x131244u:goto L15;case 0x131258u:return fn_00131258(c);}return 9;}
EXPORT int fn_00131258(Ctx*c){c->cur=0x131258u;fcnt[(0x131258u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x13126cu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x13126cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x540000u));}
L6:{W(2,R(16)+R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(3208)));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L10:{LQ(c,(u32)R(29)+(u32)(16),16);}
L11:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_00131290(c);
RES:switch((u32)R(31)){case 0x13126cu:goto L5;case 0x13128cu:goto L13;}return 9;}
EXPORT int fn_00131290(Ctx*c){c->cur=0x131290u;fcnt[(0x131290u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(3208)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x1312acu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x1312acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001312B8(c);
RES:switch((u32)R(31)){case 0x1312acu:goto L7;case 0x1312b8u:return fn_001312B8(c);}return 9;}
EXPORT int fn_001312B8(Ctx*c){c->cur=0x1312b8u;fcnt[(0x1312b8u-0x100000u)>>2]++;
L0:{W(2,X32(0x510000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x1312d0u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x1312d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,R(0)+R(0));}
L6:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,R(0)+R(0)); goto L15;}goto L8;}
L7:{W(2,R(0)+R(0));}
L8:{W(4,X32(L32(c,(u32)R(2)+(u32)(20))));}
L9:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L15;}goto L11;}
L10:{W(2,R(0)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x1312ecu);; {u32 s=(u32)R(29);int e=fn_0017EBE0(c);if(e||(u32)R(31)!=0x1312ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L16;}goto L15;}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(16)));}
L18:{;}
L19:{;}
return fn_00131308(c);
RES:switch((u32)R(31)){case 0x1312d0u:goto L6;case 0x1312d8u:goto L8;case 0x1312e4u:goto L11;case 0x1312ecu:goto L13;case 0x1312f4u:goto L15;case 0x131300u:goto L18;}return 9;}
EXPORT int fn_00131308(Ctx*c){c->cur=0x131308u;fcnt[(0x131308u-0x100000u)>>2]++;
L0:{W(6,R(4)+R(0));}
L1:{W(2,X32(L32(c,(u32)R(6)+(u32)(20))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(24)))); goto L14;}goto L4;}
L3:{W(2,X32(L32(c,(u32)R(6)+(u32)(24))));}
L4:{W(4,X32(0x520000u));}
L5:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L6:{W(3,X32(L32(c,(u32)R(4)+(u32)(-15840))));}
L7:{W(7,R(4)+R(0));}
L8:{W(2,X32((u32)R(2)<<2));}
L9:{W(5,X32((u32)R(0)+(u32)(1)));}
L10:{W(3,X32((u32)R(3)+(u32)R(2)));}
L11:{W(4,X32(L32(c,(u32)R(3)+(u32)(8))));}
L12:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(20),R(5)); if(b){goto L35;}goto L14;}
L13:{S32(c,(u32)R(6)+(u32)(20),R(5));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(7,X32(0x520000u)); if(b){goto L36;}goto L16;}
L15:{W(7,X32(0x520000u));}
L16:{W(3,X32(0x520000u));}
L17:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19556))));}
L18:{W(2,X32(L32(c,(u32)R(2)+(u32)(24))));}
L19:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(4)))); goto L37;}goto L21;}
L20:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L21:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L22:{W(2,R(3)<(u64)(s64)(2));}
L23:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32(0x520000u)); if(b){goto L29;}goto L25;}
L24:{W(4,X32(0x520000u));}
L25:{W(2,X32((u32)R(0)+(u32)(3)));}
L26:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(4)))); goto L37;}goto L28;}
L27:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L28:{W(4,X32(0x520000u));}
L29:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L30:{W(3,X32(L32(c,(u32)R(4)+(u32)(-15840))));}
L31:{W(7,R(4)+R(0));}
L32:{W(2,X32((u32)R(2)<<2));}
L33:{W(3,X32((u32)R(3)+(u32)R(2)));}
L34:{W(4,X32(L32(c,(u32)R(3)+(u32)(8))));}
L35:{S32(c,(u32)R(6)+(u32)(8),R(4));}
L36:{W(2,X32(L32(c,(u32)R(6)+(u32)(4))));}
L37:{W(3,X32(L32(c,(u32)R(7)+(u32)(-15840))));}
L38:{W(2,X32((u32)R(2)<<2));}
L39:{W(5,X32(L32(c,(u32)R(6)+(u32)(8))));}
L40:{W(3,X32((u32)R(3)+(u32)R(2)));}
L41:{W(4,X32(L32(c,(u32)R(6)+(u32)(16))));}
L42:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L43:{W(2,X32((u32)R(2)-(u32)R(5)));}
L44:{W(4,(s64)R(2)<(s64)R(4));}
L45:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(12),R(2)); if(b){goto L59;}goto L47;}
L46:{S32(c,(u32)R(6)+(u32)(12),R(2));}
L47:{W(2,X32(L32(c,(u32)R(6)+(u32)(24))));}
L48:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32(0x520000u)); if(b){goto L56;}goto L50;}
L49:{W(4,X32(0x520000u));}
L50:{W(5,X32((u32)R(0)+(u32)(4)));}
L51:{W(2,X32(L32(c,(u32)R(4)+(u32)(-19556))));}
L52:{W(3,X32(L32(c,(u32)R(2)+(u32)(24))));}
L53:{W(4,X32(L32(c,(u32)R(3)+(u32)(12))));}
L54:{int b=R(4)!=R(5);if(++c->n>c->lim)return 1;; if(b){goto L59;}goto L56;}
L55:{;}
L56:{S32(c,(u32)R(6)+(u32)(20),R(0));}
L57:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L58:{W(2,X32((u32)R(0)+(u32)(1)));}
L59:{W(2,R(0)+R(0));return 0;}
L60:{W(2,R(0)+R(0));}
L61:{;}
return fn_00131400(c);
}
EXPORT int fn_00131400(Ctx*c){c->cur=0x131400u;fcnt[(0x131400u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29328))));}
L4:{W(16,X32((u32)R(3)+(u32)(29328)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x131424u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x131424u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(3384)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13143cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13143cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00131450(c);
RES:switch((u32)R(31)){case 0x13141cu:goto L7;case 0x131424u:goto L9;case 0x13143cu:goto L15;case 0x131450u:return fn_00131450(c);}return 9;}
EXPORT int fn_00131450(Ctx*c){c->cur=0x131450u;fcnt[(0x131450u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(48),17);}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(17,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),19);}
L7:{W(18,R(6)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x13147cu);W(19,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x13147cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(19,R(7)+R(0));}
L11:{W(3,X32(0x540000u));}
L12:{S32(c,(u32)R(16)+(u32)(4),R(17));}
L13:{W(3,X32((u32)R(3)+(u32)(3320)));}
L14:{S32(c,(u32)R(16)+(u32)(16),R(18));}
L15:{S32(c,(u32)R(16)+(u32)(24),R(19));}
L16:{W(2,R(16)+R(0));}
L17:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L18:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L19:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L20:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L21:{LQ(c,(u32)R(29)+(u32)(64),16);}
L22:{LQ(c,(u32)R(29)+(u32)(48),17);}
L23:{LQ(c,(u32)R(29)+(u32)(32),18);}
L24:{LQ(c,(u32)R(29)+(u32)(16),19);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_001314C0(c);
RES:switch((u32)R(31)){case 0x13147cu:goto L11;case 0x1314c0u:return fn_001314C0(c);}return 9;}
EXPORT int fn_001314C0(Ctx*c){c->cur=0x1314c0u;fcnt[(0x1314c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(3320)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x1314dcu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x1314dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001314E8(c);
RES:switch((u32)R(31)){case 0x1314dcu:goto L7;case 0x1314e8u:return fn_001314E8(c);}return 9;}
EXPORT int fn_001314E8(Ctx*c){c->cur=0x1314e8u;fcnt[(0x1314e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29344))));}
L4:{W(16,X32((u32)R(3)+(u32)(29344)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x13150cu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x13150cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(3496)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x131524u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x131524u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00131538(c);
RES:switch((u32)R(31)){case 0x131504u:goto L7;case 0x13150cu:goto L9;case 0x131524u:goto L15;case 0x131538u:return fn_00131538(c);}return 9;}
EXPORT int fn_00131538(Ctx*c){c->cur=0x131538u;fcnt[(0x131538u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x13155cu);W(18,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x13155cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(6)+R(0));}
L9:{W(3,X32(0x540000u));}
L10:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L11:{W(3,X32((u32)R(3)+(u32)(3432)));}
L12:{W(4,R(17)+R(0));}
L13:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L14:{if(++c->n>c->lim)return 1;W(31,0x131578u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A34E8(c);if(e||(u32)R(31)!=0x131578u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(0)+R(0));}
L16:{W(4,R(18)+R(0));}
L17:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L18:{if(++c->n>c->lim)return 1;W(31,0x131588u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A34E8(c);if(e||(u32)R(31)!=0x131588u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,R(0)+R(0));}
L20:{W(3,X32(0x510000u));}
L21:{W(5,X32((u32)R(16)+(u32)(8)));}
L22:{W(4,X32(L32(c,(u32)R(3)+(u32)(-5136))));}
L23:{if(++c->n>c->lim)return 1;W(31,0x13159cu);S32(c,(u32)R(16)+(u32)(12),R(2)); {u32 s=(u32)R(29);int e=fn_00106BC0(c);if(e||(u32)R(31)!=0x13159cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L25:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L26:{W(2,R(16)+R(0));}
L27:{LQ(c,(u32)R(29)+(u32)(32),17);}
L28:{LQ(c,(u32)R(29)+(u32)(48),16);}
L29:{LQ(c,(u32)R(29)+(u32)(16),18);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(64)));}
L33:{;}
return fn_001315C0(c);
RES:switch((u32)R(31)){case 0x13155cu:goto L9;case 0x131578u:goto L16;case 0x131588u:goto L20;case 0x13159cu:goto L25;case 0x1315bcu:goto L33;}return 9;}
EXPORT int fn_001315C0(Ctx*c){c->cur=0x1315c0u;fcnt[(0x1315c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(3432)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x1315dcu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x1315dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001315E8(c);
RES:switch((u32)R(31)){case 0x1315dcu:goto L7;case 0x1315e8u:return fn_001315E8(c);}return 9;}
EXPORT int fn_001315E8(Ctx*c){c->cur=0x1315e8u;fcnt[(0x1315e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(4)))); goto L13;}goto L7;}
L6:{W(4,X32(L32(c,(u32)R(16)+(u32)(4))));}
L7:{W(2,X32(0x510000u));}
L8:{W(5,X32((u32)R(16)+(u32)(8)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x131614u);W(4,X32(L32(c,(u32)R(2)+(u32)(-5136)))); {u32 s=(u32)R(29);int e=fn_00106BC0(c);if(e||(u32)R(31)!=0x131614u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32(L32(c,(u32)R(2)+(u32)(-5136))));}
L11:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L12:{W(4,X32(L32(c,(u32)R(16)+(u32)(4))));}
L13:{if(++c->n>c->lim)return 1;W(31,0x131624u);W(5,X32((u32)R(16)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_00106550(c);if(e||(u32)R(31)!=0x131624u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,X32((u32)R(16)+(u32)(12)));}
L15:{LQ(c,(u32)R(29)+(u32)(16),16);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(32)));}
L19:{;}
return fn_00131638(c);
RES:switch((u32)R(31)){case 0x131604u:goto L7;case 0x131614u:goto L11;case 0x131624u:goto L15;case 0x131634u:goto L19;}return 9;}
EXPORT int fn_00131638(Ctx*c){c->cur=0x131638u;fcnt[(0x131638u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x131648u);W(4,X32(L32(c,(u32)R(4)+(u32)(4)))); {u32 s=(u32)R(29);int e=fn_00106538(c);if(e||(u32)R(31)!=0x131648u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(4))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00131658(c);
RES:switch((u32)R(31)){case 0x131648u:goto L4;case 0x131654u:goto L7;}return 9;}
EXPORT int fn_00131658(Ctx*c){c->cur=0x131658u;fcnt[(0x131658u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(5,R(29)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{W(16,R(4)+R(0));}
L5:{W(17,X32(0x510000u));}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{W(4,X32(L32(c,(u32)R(17)+(u32)(-5136))));}
L8:{W(6,R(29)|4ull);}
L9:{S32(c,(u32)R(29)+(u32)(0),R(0));}
L10:{W(7,R(29)|8ull);}
L11:{S32(c,(u32)R(29)+(u32)(4),R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x131690u);S32(c,(u32)R(29)+(u32)(8),R(0)); {u32 s=(u32)R(29);int e=fn_00106C20(c);if(e||(u32)R(31)!=0x131690u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{S32(c,(u32)R(29)+(u32)(8),R(0));}
L14:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L15:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L16:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L21;}goto L18;}
L17:{LQ(c,(u32)R(29)+(u32)(48),16);}
L18:{if(++c->n>c->lim)return 1;W(31,0x1316a8u);W(4,X32(L32(c,(u32)R(17)+(u32)(-5136)))); {u32 s=(u32)R(29);int e=fn_00106C10(c);if(e||(u32)R(31)!=0x1316a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32(L32(c,(u32)R(17)+(u32)(-5136))));}
L20:{LQ(c,(u32)R(29)+(u32)(48),16);}
L21:{LQ(c,(u32)R(29)+(u32)(32),17);}
L22:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L23:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(64)));}
L25:{;}
return fn_001316C0(c);
RES:switch((u32)R(31)){case 0x131690u:goto L14;case 0x1316a0u:goto L18;case 0x1316a8u:goto L20;case 0x1316bcu:goto L25;}return 9;}
EXPORT int fn_001316C0(Ctx*c){c->cur=0x1316c0u;fcnt[(0x1316c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L51;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5c0000u)); if(b){goto L35;}goto L7;}
L6:{W(16,X32(0x5c0000u));}
L7:{W(5,X32(0x540000u));}
L8:{W(16,X32((u32)R(16)+(u32)(-10456)));}
L9:{W(5,X32((u32)R(5)+(u32)(3608)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x1316f0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0026E660(c);if(e||(u32)R(31)!=0x1316f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(16)+R(0));}
L12:{W(4,X32(0x5c0000u));}
L13:{W(5,X32(0x540000u));}
L14:{W(4,X32((u32)R(4)+(u32)(-10424)));}
L15:{W(5,X32((u32)R(5)+(u32)(3632)));}
L16:{W(6,R(0)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x13170cu);W(7,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0026E588(c);if(e||(u32)R(31)!=0x13170cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(7,R(16)+R(0));}
L19:{W(4,X32(0x5c0000u));}
L20:{W(5,X32(0x540000u));}
L21:{W(4,X32((u32)R(4)+(u32)(-10400)));}
L22:{W(5,X32((u32)R(5)+(u32)(3664)));}
L23:{W(6,X32((u32)R(0)+(u32)(1)));}
L24:{if(++c->n>c->lim)return 1;W(31,0x131728u);W(7,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0026E588(c);if(e||(u32)R(31)!=0x131728u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(7,R(16)+R(0));}
L26:{W(4,X32(0x5c0000u));}
L27:{W(5,X32(0x540000u));}
L28:{W(4,X32((u32)R(4)+(u32)(-10376)));}
L29:{W(5,X32((u32)R(5)+(u32)(3688)));}
L30:{W(7,R(16)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x131744u);W(6,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_0026E588(c);if(e||(u32)R(31)!=0x131744u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(6,X32((u32)R(0)+(u32)(2)));}
L33:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(16),16); if(b){goto L52;}goto L35;}
L34:{LQ(c,(u32)R(29)+(u32)(16),16);}
L35:{W(4,X32(0x5c0000u));}
L36:{W(5,X32((u32)R(0)+(u32)(2)));}
L37:{if(++c->n>c->lim)return 1;W(31,0x13175cu);W(4,X32((u32)R(4)+(u32)(-10376))); {u32 s=(u32)R(29);int e=fn_0026E5D8(c);if(e||(u32)R(31)!=0x13175cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32((u32)R(4)+(u32)(-10376)));}
L39:{W(4,X32(0x5c0000u));}
L40:{W(5,X32((u32)R(0)+(u32)(2)));}
L41:{if(++c->n>c->lim)return 1;W(31,0x13176cu);W(4,X32((u32)R(4)+(u32)(-10400))); {u32 s=(u32)R(29);int e=fn_0026E5D8(c);if(e||(u32)R(31)!=0x13176cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,X32((u32)R(4)+(u32)(-10400)));}
L43:{W(4,X32(0x5c0000u));}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{if(++c->n>c->lim)return 1;W(31,0x13177cu);W(4,X32((u32)R(4)+(u32)(-10424))); {u32 s=(u32)R(29);int e=fn_0026E5D8(c);if(e||(u32)R(31)!=0x13177cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,X32((u32)R(4)+(u32)(-10424)));}
L47:{W(4,X32(0x5c0000u));}
L48:{W(5,X32((u32)R(0)+(u32)(2)));}
L49:{if(++c->n>c->lim)return 1;W(31,0x13178cu);W(4,X32((u32)R(4)+(u32)(-10456))); {u32 s=(u32)R(29);int e=fn_0026E698(c);if(e||(u32)R(31)!=0x13178cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,X32((u32)R(4)+(u32)(-10456)));}
L51:{LQ(c,(u32)R(29)+(u32)(16),16);}
L52:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L53:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L54:{W(29,X32((u32)R(29)+(u32)(32)));}
L55:{;}
return fn_001317A0(c);
RES:switch((u32)R(31)){case 0x1316d4u:goto L5;case 0x1316dcu:goto L7;case 0x1316f0u:goto L12;case 0x13170cu:goto L19;case 0x131728u:goto L26;case 0x131744u:goto L33;case 0x13174cu:goto L35;case 0x13175cu:goto L39;case 0x13176cu:goto L43;case 0x13177cu:goto L47;case 0x13178cu:goto L51;case 0x13179cu:goto L55;}return 9;}
EXPORT int fn_001317A0(Ctx*c){c->cur=0x1317a0u;fcnt[(0x1317a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29360))));}
L4:{W(16,X32((u32)R(3)+(u32)(29360)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1317c4u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x1317c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(3712)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x1317dcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x1317dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_001317F0(c);
RES:switch((u32)R(31)){case 0x1317bcu:goto L7;case 0x1317c4u:goto L9;case 0x1317dcu:goto L15;case 0x1317f0u:return fn_001317F0(c);}return 9;}
EXPORT int fn_001317F0(Ctx*c){c->cur=0x1317f0u;fcnt[(0x1317f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13180cu);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x13180cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{W(3,X32(0x540000u));}
L8:{S32(c,(u32)R(16)+(u32)(4),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(3544)));}
L10:{W(2,R(16)+R(0));}
L11:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L12:{LQ(c,(u32)R(29)+(u32)(32),16);}
L13:{LQ(c,(u32)R(29)+(u32)(16),17);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(48)));}
L17:{;}
return fn_00131838(c);
RES:switch((u32)R(31)){case 0x13180cu:goto L7;case 0x131834u:goto L17;}return 9;}
EXPORT int fn_00131838(Ctx*c){c->cur=0x131838u;fcnt[(0x131838u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(3544)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x131854u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x131854u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00131860(c);
RES:switch((u32)R(31)){case 0x131854u:goto L7;case 0x131860u:return fn_00131860(c);}return 9;}
EXPORT int fn_00131860(Ctx*c){c->cur=0x131860u;fcnt[(0x131860u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13187cu);W(4,X32(L32(c,(u32)R(2)+(u32)(-18152)))); {u32 s=(u32)R(29);int e=fn_00212DE8(c);if(e||(u32)R(31)!=0x13187cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,X32(L32(c,(u32)R(2)+(u32)(-18152))));}
L7:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L31;}goto L9;}
L8:{W(2,R(0)+R(0));}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(4))));}
L10:{W(2,X32((u32)R(0)+(u32)(1)));}
L11:{int b=R(4)==R(2);if(++c->n>c->lim)return 1;W(2,(s64)R(4)<2); if(b){goto L25;}goto L13;}
L12:{W(2,(s64)R(4)<2);}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(2))); if(b){goto L19;}goto L15;}
L14:{W(2,X32((u32)R(0)+(u32)(2)));}
L15:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(-1))); if(b){goto L23;}goto L17;}
L16:{W(5,X32((u32)R(0)+(u32)(-1)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x510000u)); if(b){goto L29;}goto L19;}
L18:{W(2,X32(0x510000u));}
L19:{int b=R(4)==R(2);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(-1))); if(b){goto L27;}goto L21;}
L20:{W(5,X32((u32)R(0)+(u32)(-1)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x510000u)); if(b){goto L29;}goto L23;}
L22:{W(2,X32(0x510000u));}
L23:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(4))); if(b){goto L28;}goto L25;}
L24:{W(5,X32((u32)R(0)+(u32)(4)));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(1))); if(b){goto L28;}goto L27;}
L26:{W(5,X32((u32)R(0)+(u32)(1)));}
L27:{W(5,X32((u32)R(0)+(u32)(7)));}
L28:{W(2,X32(0x510000u));}
L29:{if(++c->n>c->lim)return 1;W(31,0x1318dcu);W(4,X32(L32(c,(u32)R(2)+(u32)(-5132)))); {u32 s=(u32)R(29);int e=fn_0010B860(c);if(e||(u32)R(31)!=0x1318dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,X32(L32(c,(u32)R(2)+(u32)(-5132))));}
L31:{LQ(c,(u32)R(29)+(u32)(16),16);}
L32:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L33:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L34:{W(29,X32((u32)R(29)+(u32)(32)));}
L35:{;}
return fn_001318F0(c);
RES:switch((u32)R(31)){case 0x13187cu:goto L7;case 0x131884u:goto L9;case 0x131894u:goto L13;case 0x13189cu:goto L15;case 0x1318a4u:goto L17;case 0x1318acu:goto L19;case 0x1318b4u:goto L21;case 0x1318bcu:goto L23;case 0x1318c4u:goto L25;case 0x1318ccu:goto L27;case 0x1318dcu:goto L31;case 0x1318ecu:goto L35;}return 9;}
EXPORT int fn_001318F0(Ctx*c){c->cur=0x1318f0u;fcnt[(0x1318f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x131904u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_001316C0(c);if(e||(u32)R(31)!=0x131904u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00131910(c);
RES:switch((u32)R(31)){case 0x131904u:goto L5;case 0x131910u:return fn_00131910(c);}return 9;}
EXPORT int fn_00131910(Ctx*c){c->cur=0x131910u;fcnt[(0x131910u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x131924u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_001316C0(c);if(e||(u32)R(31)!=0x131924u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00131930(c);
RES:switch((u32)R(31)){case 0x131924u:goto L5;case 0x131930u:return fn_00131930(c);}return 9;}
EXPORT int fn_00131930(Ctx*c){c->cur=0x131930u;fcnt[(0x131930u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29376))));}
L4:{W(16,X32((u32)R(3)+(u32)(29376)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x131954u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x131954u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(3832)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13196cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13196cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00131980(c);
RES:switch((u32)R(31)){case 0x13194cu:goto L7;case 0x131954u:goto L9;case 0x13196cu:goto L15;case 0x131980u:return fn_00131980(c);}return 9;}
EXPORT int fn_00131980(Ctx*c){c->cur=0x131980u;fcnt[(0x131980u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13199cu);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x13199cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{W(3,X32(0x540000u));}
L8:{W(4,R(17)+R(0));}
L9:{W(3,X32((u32)R(3)+(u32)(3768)));}
L10:{W(5,R(0)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x1319b4u);S32(c,(u32)R(16)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_003A3538(c);if(e||(u32)R(31)!=0x1319b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L13:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L14:{W(2,R(16)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(16),17);}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_001319D0(c);
RES:switch((u32)R(31)){case 0x13199cu:goto L7;case 0x1319b4u:goto L13;case 0x1319d0u:return fn_001319D0(c);}return 9;}
EXPORT int fn_001319D0(Ctx*c){c->cur=0x1319d0u;fcnt[(0x1319d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(3768)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x1319ecu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x1319ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001319F8(c);
RES:switch((u32)R(31)){case 0x1319ecu:goto L7;case 0x1319f8u:return fn_001319F8(c);}return 9;}
EXPORT int fn_001319F8(Ctx*c){c->cur=0x1319f8u;fcnt[(0x1319f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x131a08u);W(4,X32(L32(c,(u32)R(4)+(u32)(4)))); {u32 s=(u32)R(29);int e=fn_002D0DA8(c);if(e||(u32)R(31)!=0x131a08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(4))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(112)));}
L11:{;}
return fn_00131A28(c);
RES:switch((u32)R(31)){case 0x131a08u:goto L4;case 0x131a14u:goto L7;}return 9;}
EXPORT int fn_00131A28(Ctx*c){c->cur=0x131a28u;fcnt[(0x131a28u-0x100000u)>>2]++;
L0:{W(2,R(0)|65535ull);}
L1:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L8;}goto L3;}
L2:{;}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L8;}goto L5;}
L4:{W(3,X32(0x5c0000u));}
L5:{W(2,X32(0xffff0000u));}
L6:{W(2,R(2)|255ull);}
L7:{S32(c,(u32)R(3)+(u32)(-10352),R(2));}
L8:{;return 0;}
L9:{;}
return fn_00131A50(c);
}
EXPORT int fn_00131A50(Ctx*c){c->cur=0x131a50u;fcnt[(0x131a50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29392))));}
L4:{W(16,X32((u32)R(3)+(u32)(29392)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x131a74u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x131a74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(4040)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x131a8cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x131a8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00131AA0(c);
RES:switch((u32)R(31)){case 0x131a6cu:goto L7;case 0x131a74u:goto L9;case 0x131a8cu:goto L15;case 0x131aa0u:return fn_00131AA0(c);}return 9;}
EXPORT int fn_00131AA0(Ctx*c){c->cur=0x131aa0u;fcnt[(0x131aa0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x131abcu);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x131abcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{W(3,X32(0x540000u));}
L8:{S32(c,(u32)R(16)+(u32)(4),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(3976)));}
L10:{W(2,R(16)+R(0));}
L11:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L12:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L13:{LQ(c,(u32)R(29)+(u32)(32),16);}
L14:{LQ(c,(u32)R(29)+(u32)(16),17);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00131AE8(c);
RES:switch((u32)R(31)){case 0x131abcu:goto L7;case 0x131ae8u:return fn_00131AE8(c);}return 9;}
EXPORT int fn_00131AE8(Ctx*c){c->cur=0x131ae8u;fcnt[(0x131ae8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(3976)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x131b04u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x131b04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00131B10(c);
RES:switch((u32)R(31)){case 0x131b04u:goto L7;case 0x131b10u:return fn_00131B10(c);}return 9;}
EXPORT int fn_00131B10(Ctx*c){c->cur=0x131b10u;fcnt[(0x131b10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L7:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x510000u)); if(b){goto L26;}goto L9;}
L8:{W(2,X32(0x510000u));}
L9:{W(5,R(0)+R(0));}
L10:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L11:{if(++c->n>c->lim)return 1;W(31,0x131b44u);W(18,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x131b44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(18,R(0)+R(0));}
L13:{W(16,X32(L32(c,(u32)R(2)+(u32)(244))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x131b50u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00192668(c);if(e||(u32)R(31)!=0x131b50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(16)+R(0));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(18,X32((u32)R(0)+(u32)(1))); goto L22;}goto L18;}
L17:{W(18,X32((u32)R(0)+(u32)(1)));}
L18:{if(++c->n>c->lim)return 1;W(31,0x131b60u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001924D0(c);if(e||(u32)R(31)!=0x131b60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(16)+R(0));}
L20:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(18,X32((u32)R(0)+(u32)(1))); goto L22;}goto L22;}
L21:{W(18,X32((u32)R(0)+(u32)(1)));}
L22:{int b=R(18)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(8),R(18)); if(b){goto L26;}goto L24;}
L23:{S32(c,(u32)R(17)+(u32)(8),R(18));}
L24:{if(++c->n>c->lim)return 1;W(31,0x131b78u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00131BA0(c);if(e||(u32)R(31)!=0x131b78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,R(17)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x131b80u);W(4,X32(L32(c,(u32)R(17)+(u32)(4)))); {u32 s=(u32)R(29);int e=fn_0012A5E0(c);if(e||(u32)R(31)!=0x131b80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32(L32(c,(u32)R(17)+(u32)(4))));}
L28:{LQ(c,(u32)R(29)+(u32)(48),16);}
L29:{W(2,X32((u32)R(0)+(u32)(1)));}
L30:{LQ(c,(u32)R(29)+(u32)(32),17);}
L31:{LQ(c,(u32)R(29)+(u32)(16),18);}
L32:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L33:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L34:{W(29,X32((u32)R(29)+(u32)(64)));}
L35:{;}
return fn_00131BA0(c);
RES:switch((u32)R(31)){case 0x131b34u:goto L9;case 0x131b44u:goto L13;case 0x131b50u:goto L16;case 0x131b58u:goto L18;case 0x131b60u:goto L20;case 0x131b68u:goto L22;case 0x131b70u:goto L24;case 0x131b78u:goto L26;case 0x131b80u:goto L28;case 0x131b9cu:goto L35;}return 9;}
EXPORT int fn_00131BA0(Ctx*c){c->cur=0x131ba0u;fcnt[(0x131ba0u-0x100000u)>>2]++;
L0:{W(2,X32(0x510000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x131bb8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x131bb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,R(0)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x131bc0u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0023F5E8(c);if(e||(u32)R(31)!=0x131bc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L8:{W(4,R(2)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x131bccu);W(5,X32((u32)R(0)+(u32)(9))); {u32 s=(u32)R(29);int e=fn_002403D0(c);if(e||(u32)R(31)!=0x131bccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(0)+(u32)(9)));}
L11:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L12:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(16)));}
L14:{;}
L15:{;}
return fn_00131BE0(c);
RES:switch((u32)R(31)){case 0x131bb8u:goto L6;case 0x131bc0u:goto L8;case 0x131bccu:goto L11;case 0x131bd8u:goto L14;}return 9;}
EXPORT int fn_00131BE0(Ctx*c){c->cur=0x131be0u;fcnt[(0x131be0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x131bf4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00131A28(c);if(e||(u32)R(31)!=0x131bf4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
L10:{W(29,X32((u32)R(29)+(u32)(112)));}
L11:{;}
return fn_00131C10(c);
RES:switch((u32)R(31)){case 0x131bf4u:goto L5;case 0x131c00u:goto L8;}return 9;}
EXPORT int fn_00131C10(Ctx*c){c->cur=0x131c10u;fcnt[(0x131c10u-0x100000u)>>2]++;
L0:{W(2,R(0)|65535ull);}
L1:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L8;}goto L3;}
L2:{;}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L8;}goto L5;}
L4:{W(3,X32(0x5c0000u));}
L5:{W(2,X32(0xffff0000u));}
L6:{W(2,R(2)|255ull);}
L7:{S32(c,(u32)R(3)+(u32)(-10344),R(2));}
L8:{;return 0;}
L9:{;}
return fn_00131C38(c);
}
EXPORT int fn_00131C38(Ctx*c){c->cur=0x131c38u;fcnt[(0x131c38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29408))));}
L4:{W(16,X32((u32)R(3)+(u32)(29408)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x131c5cu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x131c5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(4232)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x131c74u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x131c74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00131C88(c);
RES:switch((u32)R(31)){case 0x131c54u:goto L7;case 0x131c5cu:goto L9;case 0x131c74u:goto L15;case 0x131c88u:return fn_00131C88(c);}return 9;}
EXPORT int fn_00131C88(Ctx*c){c->cur=0x131c88u;fcnt[(0x131c88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x131ca4u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x131ca4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{W(3,X32(0x540000u));}
L8:{S32(c,(u32)R(16)+(u32)(4),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(4168)));}
L10:{W(2,R(16)+R(0));}
L11:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L12:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L13:{LQ(c,(u32)R(29)+(u32)(32),16);}
L14:{LQ(c,(u32)R(29)+(u32)(16),17);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00131CD0(c);
RES:switch((u32)R(31)){case 0x131ca4u:goto L7;case 0x131cd0u:return fn_00131CD0(c);}return 9;}
EXPORT int fn_00131CD0(Ctx*c){c->cur=0x131cd0u;fcnt[(0x131cd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(4168)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x131cecu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x131cecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00131CF8(c);
RES:switch((u32)R(31)){case 0x131cecu:goto L7;case 0x131cf8u:return fn_00131CF8(c);}return 9;}
EXPORT int fn_00131CF8(Ctx*c){c->cur=0x131cf8u;fcnt[(0x131cf8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x510000u)); if(b){goto L16;}goto L7;}
L6:{W(2,X32(0x510000u));}
L7:{W(5,R(0)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x131d20u);W(4,X32(L32(c,(u32)R(2)+(u32)(-4872)))); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x131d20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L10:{if(++c->n>c->lim)return 1;W(31,0x131d28u);W(4,X32(L32(c,(u32)R(2)+(u32)(244)))); {u32 s=(u32)R(29);int e=fn_00192670(c);if(e||(u32)R(31)!=0x131d28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(2)+(u32)(244))));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(8),R(2)); if(b){goto L16;}goto L14;}
L13:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L14:{if(++c->n>c->lim)return 1;W(31,0x131d38u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00131D58(c);if(e||(u32)R(31)!=0x131d38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x131d40u);W(4,X32(L32(c,(u32)R(16)+(u32)(4)))); {u32 s=(u32)R(29);int e=fn_0012A5E0(c);if(e||(u32)R(31)!=0x131d40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32(L32(c,(u32)R(16)+(u32)(4))));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(2,X32((u32)R(0)+(u32)(1)));}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
return fn_00131D58(c);
RES:switch((u32)R(31)){case 0x131d14u:goto L7;case 0x131d20u:goto L10;case 0x131d28u:goto L12;case 0x131d30u:goto L14;case 0x131d38u:goto L16;case 0x131d40u:goto L18;case 0x131d54u:goto L23;}return 9;}
EXPORT int fn_00131D58(Ctx*c){c->cur=0x131d58u;fcnt[(0x131d58u-0x100000u)>>2]++;
L0:{W(2,X32(0x510000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x131d70u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x131d70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,R(0)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x131d78u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0023F5E8(c);if(e||(u32)R(31)!=0x131d78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L8:{W(4,R(2)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x131d84u);W(5,X32((u32)R(0)+(u32)(13))); {u32 s=(u32)R(29);int e=fn_002403D0(c);if(e||(u32)R(31)!=0x131d84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(0)+(u32)(13)));}
L11:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L12:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(16)));}
L14:{;}
L15:{;}
return fn_00131D98(c);
RES:switch((u32)R(31)){case 0x131d70u:goto L6;case 0x131d78u:goto L8;case 0x131d84u:goto L11;case 0x131d90u:goto L14;}return 9;}
EXPORT int fn_00131D98(Ctx*c){c->cur=0x131d98u;fcnt[(0x131d98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x131dacu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00131C10(c);if(e||(u32)R(31)!=0x131dacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00131DB8(c);
RES:switch((u32)R(31)){case 0x131dacu:goto L5;case 0x131db8u:return fn_00131DB8(c);}return 9;}
EXPORT int fn_00131DB8(Ctx*c){c->cur=0x131db8u;fcnt[(0x131db8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29424))));}
L4:{W(16,X32((u32)R(3)+(u32)(29424)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x131ddcu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x131ddcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(4344)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x131df4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x131df4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00131E08(c);
RES:switch((u32)R(31)){case 0x131dd4u:goto L7;case 0x131ddcu:goto L9;case 0x131df4u:goto L15;case 0x131e08u:return fn_00131E08(c);}return 9;}
EXPORT int fn_00131E08(Ctx*c){c->cur=0x131e08u;fcnt[(0x131e08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x131e2cu);W(18,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x131e2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(6)+R(0));}
L9:{W(3,X32(0x540000u));}
L10:{S32(c,(u32)R(16)+(u32)(4),R(17));}
L11:{W(3,X32((u32)R(3)+(u32)(4280)));}
L12:{S32(c,(u32)R(16)+(u32)(8),R(18));}
L13:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L14:{W(2,R(16)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(48),16);}
L16:{LQ(c,(u32)R(29)+(u32)(32),17);}
L17:{LQ(c,(u32)R(29)+(u32)(16),18);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(64)));}
L21:{;}
return fn_00131E60(c);
RES:switch((u32)R(31)){case 0x131e2cu:goto L9;case 0x131e5cu:goto L21;}return 9;}
EXPORT int fn_00131E60(Ctx*c){c->cur=0x131e60u;fcnt[(0x131e60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(4280)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x131e7cu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x131e7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00131E88(c);
RES:switch((u32)R(31)){case 0x131e7cu:goto L7;case 0x131e88u:return fn_00131E88(c);}return 9;}
EXPORT int fn_00131E88(Ctx*c){c->cur=0x131e88u;fcnt[(0x131e88u-0x100000u)>>2]++;
L0:{W(5,X32(0x520000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L2:{W(3,X32(L32(c,(u32)R(5)+(u32)(-15840))));}
L3:{W(2,X32((u32)R(2)<<2));}
L4:{W(5,X32(L32(c,(u32)R(4)+(u32)(8))));}
L5:{W(3,X32((u32)R(3)+(u32)R(2)));}
L6:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L7:{W(2,(s64)R(2)<(s64)R(5));}
L8:{W(2,R(2)^1ull);return 0;}
L9:{W(2,R(2)^1ull);}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
L12:{W(29,X32((u32)R(29)+(u32)(112)));}
L13:{;}
return fn_00131EC0(c);
}
EXPORT int fn_00131EC0(Ctx*c){c->cur=0x131ec0u;fcnt[(0x131ec0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29440))));}
L4:{W(16,X32((u32)R(3)+(u32)(29440)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x131ee4u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x131ee4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(4544)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x131efcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x131efcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00131F10(c);
RES:switch((u32)R(31)){case 0x131edcu:goto L7;case 0x131ee4u:goto L9;case 0x131efcu:goto L15;case 0x131f10u:return fn_00131F10(c);}return 9;}
EXPORT int fn_00131F10(Ctx*c){c->cur=0x131f10u;fcnt[(0x131f10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x131f24u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x131f24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x540000u));}
L6:{W(2,R(16)+R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(4480)));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L10:{LQ(c,(u32)R(29)+(u32)(16),16);}
L11:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_00131F48(c);
RES:switch((u32)R(31)){case 0x131f24u:goto L5;case 0x131f44u:goto L13;}return 9;}
EXPORT int fn_00131F48(Ctx*c){c->cur=0x131f48u;fcnt[(0x131f48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(4480)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x131f64u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x131f64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00131F70(c);
RES:switch((u32)R(31)){case 0x131f64u:goto L7;case 0x131f70u:return fn_00131F70(c);}return 9;}
EXPORT int fn_00131F70(Ctx*c){c->cur=0x131f70u;fcnt[(0x131f70u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x510000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(5,R(0)+R(0));}
L4:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L5:{SQ(c,(u32)R(29)+(u32)(32),16);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x131f94u);W(17,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x131f94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(17,R(0)+R(0));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,R(17)+R(0)); goto L24;}goto L11;}
L10:{W(2,R(17)+R(0));}
L11:{W(16,X32(L32(c,(u32)R(2)+(u32)(24))));}
L12:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L24;}goto L14;}
L13:{W(2,R(17)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x131fb0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0023F5E8(c);if(e||(u32)R(31)!=0x131fb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(16)+R(0));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(17,X32((u32)R(0)+(u32)(1))); goto L23;}goto L18;}
L17:{W(17,X32((u32)R(0)+(u32)(1)));}
L18:{if(++c->n>c->lim)return 1;W(31,0x131fc0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0023F5F8(c);if(e||(u32)R(31)!=0x131fc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(16)+R(0));}
L20:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L24;}goto L22;}
L21:{W(2,R(17)+R(0));}
L22:{W(17,X32((u32)R(0)+(u32)(1)));}
L23:{W(2,R(17)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
L30:{;}
L31:{;}
return fn_00131FF0(c);
RES:switch((u32)R(31)){case 0x131f94u:goto L9;case 0x131f9cu:goto L11;case 0x131fa8u:goto L14;case 0x131fb0u:goto L16;case 0x131fb8u:goto L18;case 0x131fc0u:goto L20;case 0x131fc8u:goto L22;case 0x131fe4u:goto L29;}return 9;}
EXPORT int fn_00131FF0(Ctx*c){c->cur=0x131ff0u;fcnt[(0x131ff0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29456))));}
return fn_00132000(c);
}
EXPORT int fn_00132000(Ctx*c){c->cur=0x132000u;fcnt[(0x132000u-0x100000u)>>2]++;
L0:{W(16,X32((u32)R(3)+(u32)(29456)));}
L1:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L3;}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x132014u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x132014u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{;}
L5:{W(5,X32(0x540000u));}
L6:{W(6,X32(0x5c0000u));}
L7:{W(5,X32((u32)R(5)+(u32)(4648)));}
L8:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x13202cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13202cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132040(c);
RES:switch((u32)R(31)){case 0x13200cu:goto L3;case 0x132014u:goto L5;case 0x13202cu:goto L11;case 0x132040u:return fn_00132040(c);}return 9;}
EXPORT int fn_00132040(Ctx*c){c->cur=0x132040u;fcnt[(0x132040u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132064u);W(18,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x132064u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(6)+R(0));}
L9:{W(3,X32(0x540000u));}
L10:{W(5,R(17)+R(0));}
L11:{W(3,X32((u32)R(3)+(u32)(4584)));}
L12:{W(4,X32((u32)R(16)+(u32)(4)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13207cu);S32(c,(u32)R(16)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_00303CC8(c);if(e||(u32)R(31)!=0x13207cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L15:{W(4,R(18)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x132088u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A34E8(c);if(e||(u32)R(31)!=0x132088u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,R(0)+R(0));}
L18:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L19:{W(2,R(16)+R(0));}
L20:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L21:{LQ(c,(u32)R(29)+(u32)(48),16);}
L22:{LQ(c,(u32)R(29)+(u32)(32),17);}
L23:{LQ(c,(u32)R(29)+(u32)(16),18);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(64)));}
L27:{;}
return fn_001320B0(c);
RES:switch((u32)R(31)){case 0x132064u:goto L9;case 0x13207cu:goto L15;case 0x132088u:goto L18;case 0x1320acu:goto L27;}return 9;}
EXPORT int fn_001320B0(Ctx*c){c->cur=0x1320b0u;fcnt[(0x1320b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(4584)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x1320dcu);W(4,X32((u32)R(16)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_001321F8(c);if(e||(u32)R(31)!=0x1320dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(16)+(u32)(16)));}
L11:{W(4,X32((u32)R(16)+(u32)(4)));}
L12:{if(++c->n>c->lim)return 1;W(31,0x1320e8u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_00303D48(c);if(e||(u32)R(31)!=0x1320e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,X32((u32)R(0)+(u32)(2)));}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x1320f4u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x1320f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(17)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00132108(c);
RES:switch((u32)R(31)){case 0x1320dcu:goto L11;case 0x1320e8u:goto L14;case 0x1320f4u:goto L17;case 0x132108u:return fn_00132108(c);}return 9;}
EXPORT int fn_00132108(Ctx*c){c->cur=0x132108u;fcnt[(0x132108u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(4,X32(L32(c,(u32)R(4)+(u32)(16))));}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L9;}goto L5;}
L4:{W(2,R(0)+R(0));}
L5:{if(++c->n>c->lim)return 1;W(31,0x132124u);; {u32 s=(u32)R(29);int e=fn_00134640(c);if(e||(u32)R(31)!=0x132124u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{;}
L7:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L10;}goto L9;}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00132138(c);
RES:switch((u32)R(31)){case 0x13211cu:goto L5;case 0x132124u:goto L7;case 0x13212cu:goto L9;case 0x132138u:return fn_00132138(c);}return 9;}
EXPORT int fn_00132138(Ctx*c){c->cur=0x132138u;fcnt[(0x132138u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x132148u);W(4,X32(L32(c,(u32)R(4)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_001346C0(c);if(e||(u32)R(31)!=0x132148u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32(L32(c,(u32)R(4)+(u32)(16))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00132158(c);
RES:switch((u32)R(31)){case 0x132148u:goto L4;case 0x132154u:goto L7;}return 9;}
EXPORT int fn_00132158(Ctx*c){c->cur=0x132158u;fcnt[(0x132158u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{W(16,R(7)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x132178u);W(4,X32((u32)R(17)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_00303C78(c);if(e||(u32)R(31)!=0x132178u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(17)+(u32)(4)));}
L8:{W(3,L64(c,(u32)R(16)+(u32)(0)));}
L9:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L18;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{W(4,X32(L32(c,(u32)R(17)+(u32)(12))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x132190u);W(16,X32((u32)R(17)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_001343A0(c);if(e||(u32)R(31)!=0x132190u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(16,X32((u32)R(17)+(u32)(16)));}
L14:{W(4,R(16)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x13219cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00132240(c);if(e||(u32)R(31)!=0x13219cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(2)+R(0));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_001321B0(c);
RES:switch((u32)R(31)){case 0x132178u:goto L8;case 0x132184u:goto L11;case 0x132190u:goto L14;case 0x13219cu:goto L17;case 0x1321b0u:return fn_001321B0(c);}return 9;}
EXPORT int fn_001321B0(Ctx*c){c->cur=0x1321b0u;fcnt[(0x1321b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(4,X32(L32(c,(u32)R(16)+(u32)(16))));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L14;}goto L7;}
L6:{LQ(c,(u32)R(29)+(u32)(16),16);}
L7:{if(++c->n>c->lim)return 1;W(31,0x1321d4u);; {u32 s=(u32)R(29);int e=fn_001346C0(c);if(e||(u32)R(31)!=0x1321d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{if(++c->n>c->lim)return 1;W(31,0x1321dcu);W(4,X32(L32(c,(u32)R(16)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_001346C8(c);if(e||(u32)R(31)!=0x1321dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32(L32(c,(u32)R(16)+(u32)(16))));}
L11:{if(++c->n>c->lim)return 1;W(31,0x1321e4u);W(4,X32((u32)R(16)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_001321F8(c);if(e||(u32)R(31)!=0x1321e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(16)+(u32)(16)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(32)));}
L17:{;}
return fn_001321F8(c);
RES:switch((u32)R(31)){case 0x1321ccu:goto L7;case 0x1321d4u:goto L9;case 0x1321dcu:goto L11;case 0x1321e4u:goto L13;case 0x1321f4u:goto L17;}return 9;}
EXPORT int fn_001321F8(Ctx*c){c->cur=0x1321f8u;fcnt[(0x1321f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L14;}goto L7;}
L6:{LQ(c,(u32)R(29)+(u32)(16),16);}
L7:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x132228u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x132228u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(5)+(u32)R(4)));}
L12:{S32(c,(u32)R(16)+(u32)(0),R(0));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(32)));}
L17:{;}
return fn_00132240(c);
RES:switch((u32)R(31)){case 0x132214u:goto L7;case 0x132228u:goto L12;case 0x13223cu:goto L17;}return 9;}
EXPORT int fn_00132240(Ctx*c){c->cur=0x132240u;fcnt[(0x132240u-0x100000u)>>2]++;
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
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x132270u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x132270u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(16)+(u32)R(4)));}
L12:{W(5,X32(L32(c,(u32)R(17)+(u32)(0))));}
L13:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(0),R(16)); goto L21;}goto L15;}
L14:{S32(c,(u32)R(17)+(u32)(0),R(16));}
L15:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L16:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L17:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L18:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x132290u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x132290u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32((u32)R(5)+(u32)R(4)));}
L20:{S32(c,(u32)R(17)+(u32)(0),R(16));}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{LQ(c,(u32)R(29)+(u32)(16),17);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(48)));}
L26:{W(29,X32((u32)R(29)+(u32)(16)));}
L27:{;}
L28:{W(29,X32((u32)R(29)+(u32)(112)));}
L29:{;}
return fn_001322B8(c);
RES:switch((u32)R(31)){case 0x13225cu:goto L7;case 0x132270u:goto L12;case 0x13227cu:goto L15;case 0x132290u:goto L20;case 0x1322a8u:goto L26;}return 9;}
EXPORT int fn_001322B8(Ctx*c){c->cur=0x1322b8u;fcnt[(0x1322b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29472))));}
L4:{W(16,X32((u32)R(3)+(u32)(29472)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1322dcu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x1322dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(4848)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x1322f4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x1322f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132308(c);
RES:switch((u32)R(31)){case 0x1322d4u:goto L7;case 0x1322dcu:goto L9;case 0x1322f4u:goto L15;case 0x132308u:return fn_00132308(c);}return 9;}
EXPORT int fn_00132308(Ctx*c){c->cur=0x132308u;fcnt[(0x132308u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x13231cu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x13231cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x540000u));}
L6:{W(2,R(16)+R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(4784)));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L10:{LQ(c,(u32)R(29)+(u32)(16),16);}
L11:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_00132340(c);
RES:switch((u32)R(31)){case 0x13231cu:goto L5;case 0x13233cu:goto L13;}return 9;}
EXPORT int fn_00132340(Ctx*c){c->cur=0x132340u;fcnt[(0x132340u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(4784)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13235cu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x13235cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00132368(c);
RES:switch((u32)R(31)){case 0x13235cu:goto L7;case 0x132368u:return fn_00132368(c);}return 9;}
EXPORT int fn_00132368(Ctx*c){c->cur=0x132368u;fcnt[(0x132368u-0x100000u)>>2]++;
L0:{W(2,X32(0x510000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x132380u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x132380u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,R(0)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x132388u);W(4,X32(L32(c,(u32)R(2)+(u32)(244)))); {u32 s=(u32)R(29);int e=fn_001924A0(c);if(e||(u32)R(31)!=0x132388u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32(L32(c,(u32)R(2)+(u32)(244))));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
L12:{;}
L13:{;}
L14:{W(29,X32((u32)R(29)+(u32)(16)));}
L15:{;}
L16:{W(29,X32((u32)R(29)+(u32)(112)));}
L17:{;}
return fn_001323B0(c);
RES:switch((u32)R(31)){case 0x132380u:goto L6;case 0x132388u:goto L8;case 0x132394u:goto L11;}return 9;}
EXPORT int fn_001323B0(Ctx*c){c->cur=0x1323b0u;fcnt[(0x1323b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29488))));}
L4:{W(16,X32((u32)R(3)+(u32)(29488)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1323d4u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x1323d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(5040)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x1323ecu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x1323ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132400(c);
RES:switch((u32)R(31)){case 0x1323ccu:goto L7;case 0x1323d4u:goto L9;case 0x1323ecu:goto L15;case 0x132400u:return fn_00132400(c);}return 9;}
EXPORT int fn_00132400(Ctx*c){c->cur=0x132400u;fcnt[(0x132400u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13241cu);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x13241cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{W(3,X32(0x540000u));}
L8:{S32(c,(u32)R(16)+(u32)(4),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(4976)));}
L10:{W(2,R(16)+R(0));}
L11:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L12:{LQ(c,(u32)R(29)+(u32)(32),16);}
L13:{LQ(c,(u32)R(29)+(u32)(16),17);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(48)));}
L17:{;}
return fn_00132448(c);
RES:switch((u32)R(31)){case 0x13241cu:goto L7;case 0x132444u:goto L17;}return 9;}
EXPORT int fn_00132448(Ctx*c){c->cur=0x132448u;fcnt[(0x132448u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(4976)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x132464u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x132464u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00132470(c);
RES:switch((u32)R(31)){case 0x132464u:goto L7;case 0x132470u:return fn_00132470(c);}return 9;}
EXPORT int fn_00132470(Ctx*c){c->cur=0x132470u;fcnt[(0x132470u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x510000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),16);}
L5:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132494u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x132494u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,R(0)+R(0));}
L9:{W(16,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x1324a0u);W(4,X32(L32(c,(u32)R(16)+(u32)(244)))); {u32 s=(u32)R(29);int e=fn_001924A0(c);if(e||(u32)R(31)!=0x1324a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32(L32(c,(u32)R(16)+(u32)(244))));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(17)+(u32)(4)))); goto L19;}goto L14;}
L13:{W(4,X32(L32(c,(u32)R(17)+(u32)(4))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x1324b0u);W(4,X32(L32(c,(u32)R(16)+(u32)(20)))); {u32 s=(u32)R(29);int e=fn_0017E9E8(c);if(e||(u32)R(31)!=0x1324b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32(L32(c,(u32)R(16)+(u32)(20))));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L24;}goto L18;}
L17:{W(2,X32((u32)R(0)+(u32)(1)));}
L18:{W(4,X32(L32(c,(u32)R(17)+(u32)(4))));}
L19:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L24;}goto L21;}
L20:{W(2,R(0)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x1324ccu);; {u32 s=(u32)R(29);int e=fn_0012A5E0(c);if(e||(u32)R(31)!=0x1324ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{;}
L23:{W(2,R(0)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(32),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),17);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(48)));}
L29:{;}
L30:{;}
L31:{;}
L32:{W(29,X32((u32)R(29)+(u32)(16)));}
L33:{;}
L34:{W(29,X32((u32)R(29)+(u32)(112)));}
L35:{;}
return fn_00132500(c);
RES:switch((u32)R(31)){case 0x132494u:goto L9;case 0x1324a0u:goto L12;case 0x1324a8u:goto L14;case 0x1324b0u:goto L16;case 0x1324b8u:goto L18;case 0x1324c4u:goto L21;case 0x1324ccu:goto L23;case 0x1324e4u:goto L29;}return 9;}
EXPORT int fn_00132500(Ctx*c){c->cur=0x132500u;fcnt[(0x132500u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29504))));}
L4:{W(16,X32((u32)R(3)+(u32)(29504)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132524u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x132524u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(5232)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13253cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13253cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132550(c);
RES:switch((u32)R(31)){case 0x13251cu:goto L7;case 0x132524u:goto L9;case 0x13253cu:goto L15;case 0x132550u:return fn_00132550(c);}return 9;}
EXPORT int fn_00132550(Ctx*c){c->cur=0x132550u;fcnt[(0x132550u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x132564u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x132564u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x540000u));}
L6:{W(2,R(16)+R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(5168)));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L10:{LQ(c,(u32)R(29)+(u32)(16),16);}
L11:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_00132588(c);
RES:switch((u32)R(31)){case 0x132564u:goto L5;case 0x132584u:goto L13;}return 9;}
EXPORT int fn_00132588(Ctx*c){c->cur=0x132588u;fcnt[(0x132588u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(5168)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x1325a4u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x1325a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001325B0(c);
RES:switch((u32)R(31)){case 0x1325a4u:goto L7;case 0x1325b0u:return fn_001325B0(c);}return 9;}
EXPORT int fn_001325B0(Ctx*c){c->cur=0x1325b0u;fcnt[(0x1325b0u-0x100000u)>>2]++;
L0:{W(2,X32(0x510000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x1325c8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x1325c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,R(0)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x1325d0u);W(4,X32(L32(c,(u32)R(2)+(u32)(244)))); {u32 s=(u32)R(29);int e=fn_001924F0(c);if(e||(u32)R(31)!=0x1325d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32(L32(c,(u32)R(2)+(u32)(244))));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(16)));}
L11:{;}
L12:{;}
L13:{;}
return fn_001325E8(c);
RES:switch((u32)R(31)){case 0x1325c8u:goto L6;case 0x1325d0u:goto L8;case 0x1325dcu:goto L11;}return 9;}
EXPORT int fn_001325E8(Ctx*c){c->cur=0x1325e8u;fcnt[(0x1325e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29520))));}
L4:{W(16,X32((u32)R(3)+(u32)(29520)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x13260cu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x13260cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(5344)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x132624u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x132624u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132638(c);
RES:switch((u32)R(31)){case 0x132604u:goto L7;case 0x13260cu:goto L9;case 0x132624u:goto L15;case 0x132638u:return fn_00132638(c);}return 9;}
EXPORT int fn_00132638(Ctx*c){c->cur=0x132638u;fcnt[(0x132638u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x132654u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x132654u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{W(3,X32(0x540000u));}
L8:{S32(c,(u32)R(16)+(u32)(4),R(17));}
L9:{W(3,X32((u32)R(3)+(u32)(5280)));}
L10:{W(2,R(16)+R(0));}
L11:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L12:{LQ(c,(u32)R(29)+(u32)(32),16);}
L13:{LQ(c,(u32)R(29)+(u32)(16),17);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(48)));}
L17:{;}
return fn_00132680(c);
RES:switch((u32)R(31)){case 0x132654u:goto L7;case 0x13267cu:goto L17;}return 9;}
EXPORT int fn_00132680(Ctx*c){c->cur=0x132680u;fcnt[(0x132680u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(5280)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13269cu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x13269cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001326A8(c);
RES:switch((u32)R(31)){case 0x13269cu:goto L7;case 0x1326a8u:return fn_001326A8(c);}return 9;}
EXPORT int fn_001326A8(Ctx*c){c->cur=0x1326a8u;fcnt[(0x1326a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x1326c4u);W(4,X32(L32(c,(u32)R(2)+(u32)(-19564)))); {u32 s=(u32)R(29);int e=fn_00200540(c);if(e||(u32)R(31)!=0x1326c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,X32(L32(c,(u32)R(2)+(u32)(-19564))));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L18;}goto L9;}
L8:{W(2,R(0)+R(0));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L18;}goto L12;}
L11:{W(2,X32((u32)R(0)+(u32)(1)));}
L12:{if(++c->n>c->lim)return 1;W(31,0x1326e0u);; {u32 s=(u32)R(29);int e=fn_0012CE28(c);if(e||(u32)R(31)!=0x1326e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{;}
L14:{if(++c->n>c->lim)return 1;W(31,0x1326e8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012D150(c);if(e||(u32)R(31)!=0x1326e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(2)+R(0));}
L16:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(16),16); if(b){goto L19;}goto L18;}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132700(c);
RES:switch((u32)R(31)){case 0x1326c4u:goto L7;case 0x1326ccu:goto L9;case 0x1326d8u:goto L12;case 0x1326e0u:goto L14;case 0x1326e8u:goto L16;case 0x1326f0u:goto L18;case 0x132700u:return fn_00132700(c);}return 9;}
EXPORT int fn_00132700(Ctx*c){c->cur=0x132700u;fcnt[(0x132700u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L51;}goto L7;}
L6:{W(2,X32(0x520000u));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132724u);; {u32 s=(u32)R(29);int e=fn_00240D30(c);if(e||(u32)R(31)!=0x132724u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(4,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x132730u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00240D40(c);if(e||(u32)R(31)!=0x132730u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x132738u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0023F5F8(c);if(e||(u32)R(31)!=0x132738u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(2)+R(0));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(2)+R(0)); if(b){goto L18;}goto L16;}
L15:{W(4,R(2)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x132748u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00241388(c);if(e||(u32)R(31)!=0x132748u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,R(0)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x132750u);; {u32 s=(u32)R(29);int e=fn_0021A858(c);if(e||(u32)R(31)!=0x132750u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{;}
L20:{W(3,X32(0x540000u));}
L21:{W(5,X32(L32(c,(u32)R(16)+(u32)(4))));}
L22:{W(3,X32((u32)R(3)+(u32)(5384)));}
L23:{W(4,R(2)+R(0));}
L24:{S32(c,(u32)R(29)+(u32)(0),R(3));}
L25:{if(++c->n>c->lim)return 1;W(31,0x13276cu);W(6,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_0021A2C8(c);if(e||(u32)R(31)!=0x13276cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(6,R(29)+R(0));}
L27:{W(3,R(2)+R(0));}
L28:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x270000u)); if(b){goto L42;}goto L30;}
L29:{W(5,X32(0x270000u));}
L30:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L31:{W(8,X32(0x100000u));}
L32:{W(5,X32((u32)R(5)+(u32)(-16064)));}
L33:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L34:{W(8,X32((u32)R(8)+(u32)(28976)));}
L35:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L36:{W(9,R(3)+R(0));}
L37:{W(7,X32((u32)R(3)+(u32)R(7)));}
L38:{if(++c->n>c->lim)return 1;W(31,0x1327a0u);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x1327a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(6,X32((u32)R(0)+(u32)(1)));}
L40:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(2)+R(0)); if(b){goto L43;}goto L42;}
L41:{W(5,R(2)+R(0));}
L42:{W(5,R(0)+R(0));}
L43:{W(2,X32(0x520000u));}
L44:{W(6,X32(L32(c,(u32)R(16)+(u32)(12))));}
L45:{if(++c->n>c->lim)return 1;W(31,0x1327bcu);W(4,X32(L32(c,(u32)R(2)+(u32)(-18152)))); {u32 s=(u32)R(29);int e=fn_00212D18(c);if(e||(u32)R(31)!=0x1327bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,X32(L32(c,(u32)R(2)+(u32)(-18152))));}
L47:{W(3,X32((u32)R(0)+(u32)(1)));}
L48:{W(2,R(0)+R(0));}
L49:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(8),R(3)); if(b){goto L57;}goto L51;}
L50:{S32(c,(u32)R(16)+(u32)(8),R(3));}
L51:{if(++c->n>c->lim)return 1;W(31,0x1327d4u);W(4,X32(L32(c,(u32)R(2)+(u32)(-18152)))); {u32 s=(u32)R(29);int e=fn_00212DE8(c);if(e||(u32)R(31)!=0x1327d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(4,X32(L32(c,(u32)R(2)+(u32)(-18152))));}
L53:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(8),R(0)); goto L55;}goto L55;}
L54:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L55:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L56:{W(2,R(2)^1ull);}
L57:{LQ(c,(u32)R(29)+(u32)(32),16);}
L58:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L59:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(48)));}
L61:{;}
return fn_001327F8(c);
RES:switch((u32)R(31)){case 0x13271cu:goto L7;case 0x132724u:goto L9;case 0x132730u:goto L12;case 0x132738u:goto L14;case 0x132740u:goto L16;case 0x132748u:goto L18;case 0x132750u:goto L20;case 0x13276cu:goto L27;case 0x132778u:goto L30;case 0x1327a0u:goto L40;case 0x1327a8u:goto L42;case 0x1327bcu:goto L47;case 0x1327ccu:goto L51;case 0x1327d4u:goto L53;case 0x1327dcu:goto L55;case 0x1327f4u:goto L61;}return 9;}
EXPORT int fn_001327F8(Ctx*c){c->cur=0x1327f8u;fcnt[(0x1327f8u-0x100000u)>>2]++;
L0:{W(2,R(0)|65535ull);}
L1:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L8;}goto L3;}
L2:{;}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L8;}goto L5;}
L4:{W(3,X32(0x5c0000u));}
L5:{W(2,X32(0xffff0000u));}
L6:{W(2,R(2)|255ull);}
L7:{S32(c,(u32)R(3)+(u32)(-10336),R(2));}
L8:{;return 0;}
L9:{;}
return fn_00132820(c);
}
EXPORT int fn_00132820(Ctx*c){c->cur=0x132820u;fcnt[(0x132820u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29536))));}
L4:{W(16,X32((u32)R(3)+(u32)(29536)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132844u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x132844u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(5504)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13285cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13285cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132870(c);
RES:switch((u32)R(31)){case 0x13283cu:goto L7;case 0x132844u:goto L9;case 0x13285cu:goto L15;case 0x132870u:return fn_00132870(c);}return 9;}
EXPORT int fn_00132870(Ctx*c){c->cur=0x132870u;fcnt[(0x132870u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(6)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132894u);W(18,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x132894u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(5)+R(0));}
L9:{W(3,X32(0x540000u));}
L10:{S32(c,(u32)R(16)+(u32)(12),R(17));}
L11:{W(3,X32((u32)R(3)+(u32)(5408)));}
L12:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L13:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L14:{if(++c->n>c->lim)return 1;W(31,0x1328b0u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_004F47F8(c);if(e||(u32)R(31)!=0x1328b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(18)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x1328b8u);W(4,X32((u32)R(2)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x1328b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,X32((u32)R(2)+(u32)(1)));}
L18:{W(5,R(18)+R(0));}
L19:{W(4,R(2)+R(0));}
L20:{if(++c->n>c->lim)return 1;W(31,0x1328c8u);S32(c,(u32)R(16)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_004F46E0(c);if(e||(u32)R(31)!=0x1328c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L22:{W(2,R(16)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(32),17);}
L24:{LQ(c,(u32)R(29)+(u32)(48),16);}
L25:{LQ(c,(u32)R(29)+(u32)(16),18);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(64)));}
L29:{;}
return fn_001328E8(c);
RES:switch((u32)R(31)){case 0x132894u:goto L9;case 0x1328b0u:goto L16;case 0x1328b8u:goto L18;case 0x1328c8u:goto L22;case 0x1328e4u:goto L29;}return 9;}
EXPORT int fn_001328E8(Ctx*c){c->cur=0x1328e8u;fcnt[(0x1328e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(5408)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(4))));}
L9:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L13;}goto L11;}
L10:{W(17,R(5)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x13291cu);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x13291cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x132928u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x132928u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_00132940(c);
RES:switch((u32)R(31)){case 0x132914u:goto L11;case 0x13291cu:goto L13;case 0x132928u:goto L16;case 0x13293cu:goto L21;}return 9;}
EXPORT int fn_00132940(Ctx*c){c->cur=0x132940u;fcnt[(0x132940u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29552))));}
L4:{W(16,X32((u32)R(3)+(u32)(29552)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132964u);; {u32 s=(u32)R(29);int e=fn_0010BD70(c);if(e||(u32)R(31)!=0x132964u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(5528)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13297cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13297cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132990(c);
RES:switch((u32)R(31)){case 0x13295cu:goto L7;case 0x132964u:goto L9;case 0x13297cu:goto L15;case 0x132990u:return fn_00132990(c);}return 9;}
EXPORT int fn_00132990(Ctx*c){c->cur=0x132990u;fcnt[(0x132990u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(8),R(0));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(8),R(0));}
return fn_00132998(c);
}
EXPORT int fn_00132998(Ctx*c){c->cur=0x132998u;fcnt[(0x132998u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(5)+R(0));}
L4:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L19;}goto L6;}
L5:{W(2,R(0)+R(0));}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L7:{W(5,X32(0x270000u));}
L8:{W(8,X32(0x100000u));}
L9:{W(9,R(16)+R(0));}
L10:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L11:{W(5,X32((u32)R(5)+(u32)(-16064)));}
L12:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L13:{W(8,X32((u32)R(8)+(u32)(28976)));}
L14:{W(7,X32((u32)R(16)+(u32)R(7)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x1329dcu);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x1329dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(6,X32((u32)R(0)+(u32)(1)));}
L17:{if(R(2)==0){W(16,R(0));}}
L18:{W(2,R(16)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(16),16);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
return fn_001329F8(c);
RES:switch((u32)R(31)){case 0x1329b0u:goto L6;case 0x1329dcu:goto L17;case 0x1329f4u:goto L23;}return 9;}
EXPORT int fn_001329F8(Ctx*c){c->cur=0x1329f8u;fcnt[(0x1329f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x132a0cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_001327F8(c);if(e||(u32)R(31)!=0x132a0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00132A18(c);
RES:switch((u32)R(31)){case 0x132a0cu:goto L5;case 0x132a18u:return fn_00132A18(c);}return 9;}
EXPORT int fn_00132A18(Ctx*c){c->cur=0x132a18u;fcnt[(0x132a18u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29568))));}
L4:{W(16,X32((u32)R(3)+(u32)(29568)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132a3cu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x132a3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(5688)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x132a54u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x132a54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132A68(c);
RES:switch((u32)R(31)){case 0x132a34u:goto L7;case 0x132a3cu:goto L9;case 0x132a54u:goto L15;case 0x132a68u:return fn_00132A68(c);}return 9;}
EXPORT int fn_00132A68(Ctx*c){c->cur=0x132a68u;fcnt[(0x132a68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x132a88u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x132a88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(17,R(5)+R(0));}
L8:{W(18,X32((u32)R(16)+(u32)(4)));}
L9:{W(3,X32(0x540000u));}
L10:{W(5,R(17)+R(0));}
L11:{W(3,X32((u32)R(3)+(u32)(5624)));}
L12:{W(4,R(18)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x132aa4u);S32(c,(u32)R(16)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_00303CC8(c);if(e||(u32)R(31)!=0x132aa4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L15:{if(++c->n>c->lim)return 1;W(31,0x132aacu);S32(c,(u32)R(16)+(u32)(12),R(0)); {u32 s=(u32)R(29);int e=fn_0012CE28(c);if(e||(u32)R(31)!=0x132aacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L17:{W(17,R(2)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x132ab8u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00303C78(c);if(e||(u32)R(31)!=0x132ab8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(18)+R(0));}
L20:{W(4,R(17)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x132ac4u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012CEA8(c);if(e||(u32)R(31)!=0x132ac4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(2)+R(0));}
L23:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L24:{W(2,R(16)+R(0));}
L25:{LQ(c,(u32)R(29)+(u32)(32),17);}
L26:{LQ(c,(u32)R(29)+(u32)(48),16);}
L27:{LQ(c,(u32)R(29)+(u32)(16),18);}
L28:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L29:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L30:{W(29,X32((u32)R(29)+(u32)(64)));}
L31:{;}
return fn_00132AE8(c);
RES:switch((u32)R(31)){case 0x132a88u:goto L8;case 0x132aa4u:goto L15;case 0x132aacu:goto L17;case 0x132ab8u:goto L20;case 0x132ac4u:goto L23;case 0x132ae4u:goto L31;}return 9;}
EXPORT int fn_00132AE8(Ctx*c){c->cur=0x132ae8u;fcnt[(0x132ae8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(5624)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L9:{W(4,X32((u32)R(16)+(u32)(4)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x132b18u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_00303D48(c);if(e||(u32)R(31)!=0x132b18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,X32((u32)R(0)+(u32)(2)));}
L12:{W(4,R(16)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x132b24u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x132b24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(17)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00132B38(c);
RES:switch((u32)R(31)){case 0x132b18u:goto L12;case 0x132b24u:goto L15;case 0x132b38u:return fn_00132B38(c);}return 9;}
EXPORT int fn_00132B38(Ctx*c){c->cur=0x132b38u;fcnt[(0x132b38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(2,X32(L32(c,(u32)R(17)+(u32)(12))));}
L6:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(17)+(u32)(12)))); goto L18;}goto L8;}
L7:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L8:{if(++c->n>c->lim)return 1;W(31,0x132b60u);; {u32 s=(u32)R(29);int e=fn_0012CE28(c);if(e||(u32)R(31)!=0x132b60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{W(16,R(2)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x132b6cu);W(4,X32((u32)R(17)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_00303C78(c);if(e||(u32)R(31)!=0x132b6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32((u32)R(17)+(u32)(4)));}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x132b78u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012CEA8(c);if(e||(u32)R(31)!=0x132b78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(2)+R(0));}
L16:{S32(c,(u32)R(17)+(u32)(12),R(2));}
L17:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L18:{LQ(c,(u32)R(29)+(u32)(32),16);}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(48))));}
L20:{W(4,X32(L32(c,(u32)R(3)+(u32)(32))));}
L21:{LQ(c,(u32)R(29)+(u32)(16),17);}
L22:{W(2,R(2)^R(4));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(2,R(2)<(u64)(s64)(1));}
L25:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(48)));}
L27:{;}
L28:{W(29,X32((u32)R(29)+(u32)(16)));}
L29:{;}
L30:{W(29,X32((u32)R(29)+(u32)(112)));}
L31:{;}
return fn_00132BB8(c);
RES:switch((u32)R(31)){case 0x132b58u:goto L8;case 0x132b60u:goto L10;case 0x132b6cu:goto L13;case 0x132b78u:goto L16;case 0x132ba4u:goto L27;}return 9;}
EXPORT int fn_00132BB8(Ctx*c){c->cur=0x132bb8u;fcnt[(0x132bb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29584))));}
L4:{W(16,X32((u32)R(3)+(u32)(29584)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132bdcu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x132bdcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(5888)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x132bf4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x132bf4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132C08(c);
RES:switch((u32)R(31)){case 0x132bd4u:goto L7;case 0x132bdcu:goto L9;case 0x132bf4u:goto L15;case 0x132c08u:return fn_00132C08(c);}return 9;}
EXPORT int fn_00132C08(Ctx*c){c->cur=0x132c08u;fcnt[(0x132c08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x132c1cu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x132c1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x540000u));}
L6:{W(2,R(16)+R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(5824)));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L10:{LQ(c,(u32)R(29)+(u32)(16),16);}
L11:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_00132C40(c);
RES:switch((u32)R(31)){case 0x132c1cu:goto L5;case 0x132c3cu:goto L13;}return 9;}
EXPORT int fn_00132C40(Ctx*c){c->cur=0x132c40u;fcnt[(0x132c40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(5824)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x132c5cu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x132c5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00132C68(c);
RES:switch((u32)R(31)){case 0x132c5cu:goto L7;case 0x132c68u:return fn_00132C68(c);}return 9;}
EXPORT int fn_00132C68(Ctx*c){c->cur=0x132c68u;fcnt[(0x132c68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S32(c,(u32)R(29)+(u32)(16),c->f[20]);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x132c7cu);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_00115B28(c);if(e||(u32)R(31)!=0x132c7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{c->f[20]=c->f[12];}
L5:{c->f[12]=c->f[20];}
L6:{if(++c->n>c->lim)return 1;W(31,0x132c88u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00115578(c);if(e||(u32)R(31)!=0x132c88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x132c90u);; {u32 s=(u32)R(29);int e=fn_00115B28(c);if(e||(u32)R(31)!=0x132c90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{W(2,X32(L32(c,(u32)R(2)+(u32)(20))));}
L11:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L12:{W(2,~(R(0)|R(2)));}
L13:{c->f[20]=L32(c,(u32)R(29)+(u32)(16));}
L14:{W(2,R(2)<(u64)(s64)(1));}
L15:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(32)));}
L17:{;}
L18:{;}
L19:{;}
return fn_00132CB8(c);
RES:switch((u32)R(31)){case 0x132c7cu:goto L5;case 0x132c88u:goto L8;case 0x132c90u:goto L10;case 0x132cacu:goto L17;}return 9;}
EXPORT int fn_00132CB8(Ctx*c){c->cur=0x132cb8u;fcnt[(0x132cb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L38;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5c0000u)); if(b){goto L30;}goto L8;}
L7:{W(16,X32(0x5c0000u));}
L8:{W(17,X32(0x540000u));}
L9:{W(16,X32((u32)R(16)+(u32)(-10328)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x132ce8u);W(17,X32((u32)R(17)+(u32)(6008))); {u32 s=(u32)R(29);int e=fn_00132D68(c);if(e||(u32)R(31)!=0x132ce8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(17,X32((u32)R(17)+(u32)(6008)));}
L12:{W(7,X32(0x540000u));}
L13:{W(4,R(16)+R(0));}
L14:{W(5,R(17)+R(0));}
L15:{W(6,R(2)+R(0));}
L16:{W(7,X32((u32)R(7)+(u32)(6032)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x132d04u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0026E320(c);if(e||(u32)R(31)!=0x132d04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(8,R(0)+R(0));}
L19:{W(4,X32(0x5c0000u));}
L20:{W(5,X32(0x540000u));}
L21:{W(6,X32(0x540000u));}
L22:{W(7,X32(0x130000u));}
L23:{W(4,X32((u32)R(4)+(u32)(-10280)));}
L24:{W(5,X32((u32)R(5)+(u32)(6040)));}
L25:{W(6,X32((u32)R(6)+(u32)(6080)));}
L26:{if(++c->n>c->lim)return 1;W(31,0x132d28u);W(7,X32((u32)R(7)+(u32)(12040))); {u32 s=(u32)R(29);int e=fn_00271B48(c);if(e||(u32)R(31)!=0x132d28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(7,X32((u32)R(7)+(u32)(12040)));}
L28:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L39;}goto L30;}
L29:{LQ(c,(u32)R(29)+(u32)(32),16);}
L30:{W(4,X32(0x5c0000u));}
L31:{W(5,X32((u32)R(0)+(u32)(2)));}
L32:{if(++c->n>c->lim)return 1;W(31,0x132d40u);W(4,X32((u32)R(4)+(u32)(-10280))); {u32 s=(u32)R(29);int e=fn_00271B90(c);if(e||(u32)R(31)!=0x132d40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,X32((u32)R(4)+(u32)(-10280)));}
L34:{W(4,X32(0x5c0000u));}
L35:{W(5,X32((u32)R(0)+(u32)(2)));}
L36:{if(++c->n>c->lim)return 1;W(31,0x132d50u);W(4,X32((u32)R(4)+(u32)(-10328))); {u32 s=(u32)R(29);int e=fn_0026E390(c);if(e||(u32)R(31)!=0x132d50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(4,X32((u32)R(4)+(u32)(-10328)));}
L38:{LQ(c,(u32)R(29)+(u32)(32),16);}
L39:{LQ(c,(u32)R(29)+(u32)(16),17);}
L40:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L41:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L42:{W(29,X32((u32)R(29)+(u32)(48)));}
L43:{;}
return fn_00132D68(c);
RES:switch((u32)R(31)){case 0x132cd0u:goto L6;case 0x132cd8u:goto L8;case 0x132ce8u:goto L12;case 0x132d04u:goto L19;case 0x132d28u:goto L28;case 0x132d30u:goto L30;case 0x132d40u:goto L34;case 0x132d50u:goto L38;case 0x132d64u:goto L43;}return 9;}
EXPORT int fn_00132D68(Ctx*c){c->cur=0x132d68u;fcnt[(0x132d68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29600))));}
L4:{W(16,X32((u32)R(3)+(u32)(29600)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132d8cu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x132d8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(6112)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x132da4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x132da4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132DB8(c);
RES:switch((u32)R(31)){case 0x132d84u:goto L7;case 0x132d8cu:goto L9;case 0x132da4u:goto L15;case 0x132db8u:return fn_00132DB8(c);}return 9;}
EXPORT int fn_00132DB8(Ctx*c){c->cur=0x132db8u;fcnt[(0x132db8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x132dd8u);W(18,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x132dd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(18,R(5)+R(0));}
L8:{W(3,X32(0x540000u));}
L9:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L10:{W(3,X32((u32)R(3)+(u32)(5944)));}
L11:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L12:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L13:{if(++c->n>c->lim)return 1;W(31,0x132df4u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_004F47F8(c);if(e||(u32)R(31)!=0x132df4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(18)+R(0));}
L15:{W(17,X32((u32)R(2)+(u32)(1)));}
L16:{if(++c->n>c->lim)return 1;W(31,0x132e00u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x132e00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(17)+R(0));}
L18:{W(6,R(17)+R(0));}
L19:{W(5,R(18)+R(0));}
L20:{W(4,R(2)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x132e14u);S32(c,(u32)R(16)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_004F3F88(c);if(e||(u32)R(31)!=0x132e14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{S32(c,(u32)R(16)+(u32)(4),R(2));}
L23:{W(4,R(18)+R(0));}
L24:{if(++c->n>c->lim)return 1;W(31,0x132e20u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00102238(c);if(e||(u32)R(31)!=0x132e20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(5,R(0)+R(0));}
L26:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L27:{W(2,R(16)+R(0));}
L28:{LQ(c,(u32)R(29)+(u32)(32),17);}
L29:{LQ(c,(u32)R(29)+(u32)(48),16);}
L30:{LQ(c,(u32)R(29)+(u32)(16),18);}
L31:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L32:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L33:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_00132E40(c);
RES:switch((u32)R(31)){case 0x132dd8u:goto L8;case 0x132df4u:goto L15;case 0x132e00u:goto L18;case 0x132e14u:goto L23;case 0x132e20u:goto L26;case 0x132e40u:return fn_00132E40(c);}return 9;}
EXPORT int fn_00132E40(Ctx*c){c->cur=0x132e40u;fcnt[(0x132e40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(5944)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(4))));}
L9:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L13;}goto L11;}
L10:{W(17,R(5)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x132e74u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x132e74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x132e80u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x132e80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_00132E98(c);
RES:switch((u32)R(31)){case 0x132e6cu:goto L11;case 0x132e74u:goto L13;case 0x132e80u:goto L16;case 0x132e94u:goto L21;}return 9;}
EXPORT int fn_00132E98(Ctx*c){c->cur=0x132e98u;fcnt[(0x132e98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x132eacu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00209200(c);if(e||(u32)R(31)!=0x132eacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(16)+(u32)(4)))); goto L14;}goto L9;}
L8:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L9:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L23;}goto L11;}
L10:{W(2,R(0)+R(0));}
L11:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L12:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L23;}goto L14;}
L13:{W(2,X32((u32)R(0)+(u32)(1)));}
L14:{W(2,X32(0x510000u));}
L15:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L16:{W(4,X32((u32)R(0)+(u32)(1)));}
L17:{S32(c,(u32)R(2)+(u32)(-5040),R(3));}
L18:{S32(c,(u32)R(16)+(u32)(8),R(4));}
L19:{W(2,R(0)+R(0));}
L20:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L21:{W(3,R(3)|1ull);}
L22:{S32(c,(u32)R(5)+(u32)(4),R(3));}
L23:{LQ(c,(u32)R(29)+(u32)(16),16);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(32)));}
L27:{;}
return fn_00132F08(c);
RES:switch((u32)R(31)){case 0x132eacu:goto L5;case 0x132ebcu:goto L9;case 0x132ec4u:goto L11;case 0x132ed0u:goto L14;case 0x132f04u:goto L27;}return 9;}
EXPORT int fn_00132F08(Ctx*c){c->cur=0x132f08u;fcnt[(0x132f08u-0x100000u)>>2]++;
L0:{W(3,X32(0x510000u));}
L1:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(3)+(u32)(-5040)))); if(b){goto L4;}goto L3;}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(-5040))));}
L3:{S32(c,(u32)R(3)+(u32)(-5040),R(0));}
L4:{;return 0;}
L5:{;}
L6:{W(29,X32((u32)R(29)+(u32)(32)));}
L7:{;}
return fn_00132F28(c);
}
EXPORT int fn_00132F28(Ctx*c){c->cur=0x132f28u;fcnt[(0x132f28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x132f3cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00132CB8(c);if(e||(u32)R(31)!=0x132f3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00132F48(c);
RES:switch((u32)R(31)){case 0x132f3cu:goto L5;case 0x132f48u:return fn_00132F48(c);}return 9;}
EXPORT int fn_00132F48(Ctx*c){c->cur=0x132f48u;fcnt[(0x132f48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x132f5cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00132CB8(c);if(e||(u32)R(31)!=0x132f5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00132F68(c);
RES:switch((u32)R(31)){case 0x132f5cu:goto L5;case 0x132f68u:return fn_00132F68(c);}return 9;}
EXPORT int fn_00132F68(Ctx*c){c->cur=0x132f68u;fcnt[(0x132f68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29616))));}
L4:{W(16,X32((u32)R(3)+(u32)(29616)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x132f8cu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x132f8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(6216)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x132fa4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x132fa4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00132FB8(c);
RES:switch((u32)R(31)){case 0x132f84u:goto L7;case 0x132f8cu:goto L9;case 0x132fa4u:goto L15;case 0x132fb8u:return fn_00132FB8(c);}return 9;}
EXPORT int fn_00132FB8(Ctx*c){c->cur=0x132fb8u;fcnt[(0x132fb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x132fccu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x132fccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x540000u));}
L6:{W(2,R(16)+R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(6152)));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L10:{LQ(c,(u32)R(29)+(u32)(16),16);}
L11:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_00132FF0(c);
RES:switch((u32)R(31)){case 0x132fccu:goto L5;case 0x132fecu:goto L13;}return 9;}
EXPORT int fn_00132FF0(Ctx*c){c->cur=0x132ff0u;fcnt[(0x132ff0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(6152)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13300cu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x13300cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00133018(c);
RES:switch((u32)R(31)){case 0x13300cu:goto L7;case 0x133018u:return fn_00133018(c);}return 9;}
EXPORT int fn_00133018(Ctx*c){c->cur=0x133018u;fcnt[(0x133018u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x133030u);W(17,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00240D30(c);if(e||(u32)R(31)!=0x133030u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(17,R(0)+R(0));}
L6:{if(++c->n>c->lim)return 1;W(31,0x133038u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00240DC0(c);if(e||(u32)R(31)!=0x133038u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,R(2)+R(0));}
L8:{W(16,R(2)+R(0));}
L9:{W(2,X32((u32)R(0)+(u32)(1)));}
L10:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L16;}goto L12;}
L11:{W(2,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x133050u);; {u32 s=(u32)R(29);int e=fn_002113E8(c);if(e||(u32)R(31)!=0x133050u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{;}
L14:{if(R(2)==0){W(17,R(16));}}
L15:{W(2,R(17)+R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{LQ(c,(u32)R(29)+(u32)(16),17);}
L18:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(48)));}
L21:{;}
return fn_00133070(c);
RES:switch((u32)R(31)){case 0x133030u:goto L6;case 0x133038u:goto L8;case 0x133048u:goto L12;case 0x133050u:goto L14;case 0x13306cu:goto L21;}return 9;}
EXPORT int fn_00133070(Ctx*c){c->cur=0x133070u;fcnt[(0x133070u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x520000u));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{W(16,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(16),18);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(4,X32(L32(c,(u32)R(2)+(u32)(-15840))));}
L8:{W(3,X32(L32(c,(u32)R(16)+(u32)(8))));}
L9:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L10:{W(3,X32((u32)R(3)<<2));}
L11:{W(4,X32((u32)R(4)+(u32)R(3)));}
L12:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L13:{W(2,(s64)R(2)<(s64)R(5));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(0)+(u32)(-2))); if(b){goto L20;}goto L16;}
L15:{W(4,X32((u32)R(0)+(u32)(-2)));}
L16:{W(3,X32(L32(c,(u32)R(16)+(u32)(20))));}
L17:{W(2,X32((u32)R(0)+(u32)(1)));}
L18:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,R(3)&R(4)); if(b){goto L63;}goto L20;}
L19:{W(3,R(3)&R(4));}
L20:{W(18,X32(0x510000u));}
L21:{W(5,R(0)+R(0));}
L22:{if(++c->n>c->lim)return 1;W(31,0x1330d0u);W(4,X32(L32(c,(u32)R(18)+(u32)(-4872)))); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x1330d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32(L32(c,(u32)R(18)+(u32)(-4872))));}
L24:{if(++c->n>c->lim)return 1;W(31,0x1330d8u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0023F5F8(c);if(e||(u32)R(31)!=0x1330d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L26:{W(17,R(2)+R(0));}
L27:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(16)+(u32)(20)))); if(b){goto L33;}goto L29;}
L28:{W(3,X32(L32(c,(u32)R(16)+(u32)(20))));}
L29:{W(4,X32((u32)R(0)+(u32)(-2)));}
L30:{W(2,X32((u32)R(0)+(u32)(1)));}
L31:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,R(3)&R(4)); if(b){goto L63;}goto L33;}
L32:{W(3,R(3)&R(4));}
L33:{W(2,X32((u32)R(3)>>1));}
L34:{W(2,R(2)&1ull);}
L35:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(18)+(u32)(-4872)))); if(b){goto L50;}goto L37;}
L36:{W(4,X32(L32(c,(u32)R(18)+(u32)(-4872))));}
L37:{W(2,R(3)|2ull);}
L38:{if(++c->n>c->lim)return 1;W(31,0x133110u);S32(c,(u32)R(16)+(u32)(20),R(2)); {u32 s=(u32)R(29);int e=fn_0014BCB8(c);if(e||(u32)R(31)!=0x133110u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L40:{if(++c->n>c->lim)return 1;W(31,0x133118u);; {u32 s=(u32)R(29);int e=fn_002E95B8(c);if(e||(u32)R(31)!=0x133118u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{;}
L42:{W(3,X32((u32)R(0)+(u32)(1)));}
L43:{W(4,R(17)+R(0));}
L44:{S32(c,(u32)R(2)+(u32)(716),R(3));}
L45:{W(6,X32((u32)R(0)+(u32)(1)));}
L46:{W(7,R(0)+R(0));}
L47:{W(8,X32((u32)R(0)+(u32)(5)));}
L48:{if(++c->n>c->lim)return 1;W(31,0x133138u);W(5,X32(L32(c,(u32)R(16)+(u32)(16)))); {u32 s=(u32)R(29);int e=fn_00241480(c);if(e||(u32)R(31)!=0x133138u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(5,X32(L32(c,(u32)R(16)+(u32)(16))));}
L50:{if(++c->n>c->lim)return 1;W(31,0x133140u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_002414C0(c);if(e||(u32)R(31)!=0x133140u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(4,R(17)+R(0));}
L52:{W(5,R(2)+R(0));}
L53:{W(2,R(5)^5ull);}
L54:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(16)+(u32)(20)))); goto L58;}goto L56;}
L55:{W(3,X32(L32(c,(u32)R(16)+(u32)(20))));}
L56:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L64;}goto L58;}
L57:{W(2,R(0)+R(0));}
L58:{W(4,X32((u32)R(0)+(u32)(-2)));}
L59:{W(5,R(5)<(u64)(s64)(1));}
L60:{W(2,X32((u32)R(0)+(u32)(1)));}
L61:{W(3,R(3)&R(4));}
L62:{W(3,R(3)|R(5));}
L63:{S32(c,(u32)R(16)+(u32)(20),R(3));}
L64:{LQ(c,(u32)R(29)+(u32)(48),16);}
L65:{LQ(c,(u32)R(29)+(u32)(32),17);}
L66:{LQ(c,(u32)R(29)+(u32)(16),18);}
L67:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L68:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L69:{W(29,X32((u32)R(29)+(u32)(64)));}
L70:{W(29,X32((u32)R(29)+(u32)(16)));}
L71:{;}
L72:{W(29,X32((u32)R(29)+(u32)(112)));}
L73:{;}
return fn_00133198(c);
RES:switch((u32)R(31)){case 0x1330b0u:goto L16;case 0x1330c0u:goto L20;case 0x1330d0u:goto L24;case 0x1330d8u:goto L26;case 0x1330e4u:goto L29;case 0x1330f4u:goto L33;case 0x133104u:goto L37;case 0x133110u:goto L40;case 0x133118u:goto L42;case 0x133138u:goto L50;case 0x133140u:goto L52;case 0x133150u:goto L56;case 0x133158u:goto L58;case 0x133188u:goto L70;}return 9;}
EXPORT int fn_00133198(Ctx*c){c->cur=0x133198u;fcnt[(0x133198u-0x100000u)>>2]++;
L0:{W(2,R(0)|65535ull);}
L1:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L8;}goto L3;}
L2:{;}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L8;}goto L5;}
L4:{W(3,X32(0x5c0000u));}
L5:{W(2,X32(0xffff0000u));}
L6:{W(2,R(2)|255ull);}
L7:{S32(c,(u32)R(3)+(u32)(-10248),R(2));}
L8:{;return 0;}
L9:{;}
return fn_001331C0(c);
}
EXPORT int fn_001331C0(Ctx*c){c->cur=0x1331c0u;fcnt[(0x1331c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29632))));}
L4:{W(16,X32((u32)R(3)+(u32)(29632)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1331e4u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x1331e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(6416)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x1331fcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x1331fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00133210(c);
RES:switch((u32)R(31)){case 0x1331dcu:goto L7;case 0x1331e4u:goto L9;case 0x1331fcu:goto L15;case 0x133210u:return fn_00133210(c);}return 9;}
EXPORT int fn_00133210(Ctx*c){c->cur=0x133210u;fcnt[(0x133210u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(64),17);}
L4:{SQ(c,(u32)R(29)+(u32)(48),18);}
L5:{W(17,R(8)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),19);}
L7:{W(18,R(5)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(16),20);}
L9:{W(19,R(6)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{if(++c->n>c->lim)return 1;W(31,0x133244u);W(20,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x133244u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(20,R(7)+R(0));}
L13:{W(3,X32(L32(c,(u32)R(16)+(u32)(20))));}
L14:{W(4,X32((u32)R(0)+(u32)(-2)));}
L15:{W(5,X32((u32)R(0)+(u32)(-3)));}
L16:{W(2,X32(0x540000u));}
L17:{W(3,R(3)&R(4));}
L18:{S32(c,(u32)R(16)+(u32)(4),R(18));}
L19:{W(3,R(3)&R(5));}
L20:{S32(c,(u32)R(16)+(u32)(8),R(19));}
L21:{S32(c,(u32)R(16)+(u32)(12),R(20));}
L22:{W(2,X32((u32)R(2)+(u32)(6352)));}
L23:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L24:{W(4,R(17)+R(0));}
L25:{S32(c,(u32)R(16)+(u32)(20),R(3));}
L26:{if(++c->n>c->lim)return 1;W(31,0x133280u);S32(c,(u32)R(16)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_00318F30(c);if(e||(u32)R(31)!=0x133280u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L28:{S32(c,(u32)R(16)+(u32)(16),R(2));}
L29:{W(2,R(16)+R(0));}
L30:{LQ(c,(u32)R(29)+(u32)(64),17);}
L31:{LQ(c,(u32)R(29)+(u32)(80),16);}
L32:{LQ(c,(u32)R(29)+(u32)(48),18);}
L33:{LQ(c,(u32)R(29)+(u32)(32),19);}
L34:{LQ(c,(u32)R(29)+(u32)(16),20);}
L35:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L36:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L37:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_001332A8(c);
RES:switch((u32)R(31)){case 0x133244u:goto L13;case 0x133280u:goto L28;case 0x1332a8u:return fn_001332A8(c);}return 9;}
EXPORT int fn_001332A8(Ctx*c){c->cur=0x1332a8u;fcnt[(0x1332a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(6352)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x1332c4u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x1332c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001332D0(c);
RES:switch((u32)R(31)){case 0x1332c4u:goto L7;case 0x1332d0u:return fn_001332D0(c);}return 9;}
EXPORT int fn_001332D0(Ctx*c){c->cur=0x1332d0u;fcnt[(0x1332d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L5:{W(2,R(2)&1ull);}
L6:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L12;}goto L8;}
L7:{W(2,X32(0x520000u));}
L8:{if(++c->n>c->lim)return 1;W(31,0x1332f8u);W(4,X32(L32(c,(u32)R(16)+(u32)(4)))); {u32 s=(u32)R(29);int e=fn_0012A5E0(c);if(e||(u32)R(31)!=0x1332f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(4))));}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x510000u)); if(b){goto L17;}goto L12;}
L11:{W(2,X32(0x510000u));}
L12:{W(5,X32(L32(c,(u32)R(16)+(u32)(8))));}
L13:{W(4,X32(L32(c,(u32)R(2)+(u32)(-15840))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x133310u);W(6,X32(L32(c,(u32)R(16)+(u32)(12)))); {u32 s=(u32)R(29);int e=fn_002401D8(c);if(e||(u32)R(31)!=0x133310u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(6,X32(L32(c,(u32)R(16)+(u32)(12))));}
L16:{W(2,X32(0x510000u));}
L17:{if(++c->n>c->lim)return 1;W(31,0x13331cu);W(4,X32(L32(c,(u32)R(2)+(u32)(-4872)))); {u32 s=(u32)R(29);int e=fn_0014BD20(c);if(e||(u32)R(31)!=0x13331cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x133324u);; {u32 s=(u32)R(29);int e=fn_002E95B8(c);if(e||(u32)R(31)!=0x133324u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{;}
L21:{S32(c,(u32)R(2)+(u32)(716),R(0));}
L22:{W(3,X32((u32)R(0)+(u32)(-3)));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L25:{W(2,R(2)&R(3));}
L26:{S32(c,(u32)R(16)+(u32)(20),R(2));}
L27:{LQ(c,(u32)R(29)+(u32)(16),16);}
L28:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00133348(c);
RES:switch((u32)R(31)){case 0x1332f0u:goto L8;case 0x1332f8u:goto L10;case 0x133300u:goto L12;case 0x133310u:goto L16;case 0x13331cu:goto L19;case 0x133324u:goto L21;case 0x133348u:return fn_00133348(c);}return 9;}
EXPORT int fn_00133348(Ctx*c){c->cur=0x133348u;fcnt[(0x133348u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(4)+R(0));}
L2:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L4;}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(2,X32(L32(c,(u32)R(6)+(u32)(20))));}
L5:{W(3,X32((u32)R(0)+(u32)(-2)));}
L6:{W(5,X32(L32(c,(u32)R(6)+(u32)(0))));}
L7:{W(2,R(2)&R(3));}
L8:{W(1,X32(0x3f800000u));}
L9:{c->f[12]=(u32)R(1);}
L10:{S32(c,(u32)R(6)+(u32)(20),R(2));}
L11:{W(4,(u64)(s64)(s16)L16(c,(u32)R(5)+(u32)(24)));}
L12:{W(2,X32(L32(c,(u32)R(5)+(u32)(28))));}
L13:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x133384u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x133384u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,X32((u32)R(6)+(u32)R(4)));}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L17:{W(29,X32((u32)R(29)+(u32)(16)));}
L18:{;}
L19:{;}
return fn_00133398(c);
RES:switch((u32)R(31)){case 0x133358u:goto L4;case 0x133384u:goto L15;case 0x133390u:goto L18;}return 9;}
EXPORT int fn_00133398(Ctx*c){c->cur=0x133398u;fcnt[(0x133398u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x1333acu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00133198(c);if(e||(u32)R(31)!=0x1333acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001333B8(c);
RES:switch((u32)R(31)){case 0x1333acu:goto L5;case 0x1333b8u:return fn_001333B8(c);}return 9;}
EXPORT int fn_001333B8(Ctx*c){c->cur=0x1333b8u;fcnt[(0x1333b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29648))));}
L4:{W(16,X32((u32)R(3)+(u32)(29648)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1333dcu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x1333dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(6528)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x1333f4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x1333f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00133408(c);
RES:switch((u32)R(31)){case 0x1333d4u:goto L7;case 0x1333dcu:goto L9;case 0x1333f4u:goto L15;case 0x133408u:return fn_00133408(c);}return 9;}
EXPORT int fn_00133408(Ctx*c){c->cur=0x133408u;fcnt[(0x133408u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x133424u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x133424u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{W(3,X32(0x540000u));}
L8:{W(5,R(17)+R(0));}
L9:{W(3,X32((u32)R(3)+(u32)(6464)));}
L10:{W(4,X32((u32)R(16)+(u32)(4)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x13343cu);S32(c,(u32)R(16)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_00303CC8(c);if(e||(u32)R(31)!=0x13343cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L13:{W(2,R(16)+R(0));}
L14:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00133458(c);
RES:switch((u32)R(31)){case 0x133424u:goto L7;case 0x13343cu:goto L13;case 0x133458u:return fn_00133458(c);}return 9;}
EXPORT int fn_00133458(Ctx*c){c->cur=0x133458u;fcnt[(0x133458u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6464)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L9:{W(4,X32((u32)R(16)+(u32)(4)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x133488u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_00303D48(c);if(e||(u32)R(31)!=0x133488u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,X32((u32)R(0)+(u32)(2)));}
L12:{W(4,R(16)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x133494u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x133494u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(17)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_001334A8(c);
RES:switch((u32)R(31)){case 0x133488u:goto L12;case 0x133494u:goto L15;case 0x1334a8u:return fn_001334A8(c);}return 9;}
EXPORT int fn_001334A8(Ctx*c){c->cur=0x1334a8u;fcnt[(0x1334a8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(12))));}
L1:{W(2,R(0)<R(2));return 0;}
L2:{W(2,R(0)<R(2));}
L3:{;}
return fn_001334B8(c);
}
EXPORT int fn_001334B8(Ctx*c){c->cur=0x1334b8u;fcnt[(0x1334b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(17,R(4)+R(0));}
L4:{W(16,R(7)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x1334d8u);W(4,X32((u32)R(17)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_00303C78(c);if(e||(u32)R(31)!=0x1334d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(4,X32((u32)R(17)+(u32)(4)));}
L8:{W(3,L64(c,(u32)R(16)+(u32)(0)));}
L9:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L13;}goto L11;}
L10:{LQ(c,(u32)R(29)+(u32)(32),16);}
L11:{W(2,X32((u32)R(0)+(u32)(1)));}
L12:{S32(c,(u32)R(17)+(u32)(12),R(2));}
L13:{LQ(c,(u32)R(29)+(u32)(16),17);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(48)));}
L17:{;}
return fn_00133500(c);
RES:switch((u32)R(31)){case 0x1334d8u:goto L8;case 0x1334e4u:goto L11;case 0x1334fcu:goto L17;}return 9;}
EXPORT int fn_00133500(Ctx*c){c->cur=0x133500u;fcnt[(0x133500u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(12),R(0));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(12),R(0));}
return fn_00133508(c);
}
EXPORT int fn_00133508(Ctx*c){c->cur=0x133508u;fcnt[(0x133508u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,X32(0x510000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(5,R(0)+R(0));}
L4:{W(18,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L7:{SQ(c,(u32)R(29)+(u32)(32),17);}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(17,R(0)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x133538u);S32(c,(u32)R(29)+(u32)(64),c->f[20]); {u32 s=(u32)R(29);int e=fn_0014BDC0(c);if(e||(u32)R(31)!=0x133538u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{S32(c,(u32)R(29)+(u32)(64),c->f[20]);}
L12:{W(16,R(2)+R(0));}
L13:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L59;}goto L15;}
L14:{W(2,R(17)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x13354cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0014A260(c);if(e||(u32)R(31)!=0x13354cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{W(3,R(2)+R(0));}
L18:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(3))); if(b){goto L22;}goto L20;}
L19:{W(2,X32((u32)R(0)+(u32)(3)));}
L20:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L41;}goto L22;}
L21:{W(2,X32((u32)R(0)+(u32)(4)));}
L22:{W(4,X32(L32(c,(u32)R(18)+(u32)(4))));}
L23:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L29;}goto L25;}
L24:{W(2,X32((u32)R(0)+(u32)(1)));}
L25:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L26:{W(3,X32(L32(c,(u32)R(2)+(u32)(96))));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(17,R(0)<R(3)); if(b){goto L58;}goto L29;}
L28:{W(17,R(0)<R(3));}
L29:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L59;}goto L31;}
L30:{W(2,R(17)+R(0));}
L31:{W(4,X32(L32(c,(u32)R(16)+(u32)(28))));}
L32:{if(++c->n>c->lim)return 1;W(31,0x133590u);W(17,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00165BE0(c);if(e||(u32)R(31)!=0x133590u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(17,X32((u32)R(0)+(u32)(1)));}
L34:{c->f[20]=L32(c,(u32)R(2)+(u32)(280));}
L35:{if(++c->n>c->lim)return 1;W(31,0x13359cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_001729A0(c);if(e||(u32)R(31)!=0x13359cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(4,R(2)+R(0));}
L37:{c->f[0]=L32(c,(u32)R(2)+(u32)(120));}
L38:{c->cc=fl(c->f[0])<=fl(c->f[20]);}
L39:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L56;}goto L41;}
L40:{;}
L41:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L59;}goto L43;}
L42:{W(2,R(17)+R(0));}
L43:{W(3,X32(L32(c,(u32)R(18)+(u32)(4))));}
L44:{W(2,X32((u32)R(0)+(u32)(2)));}
L45:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L59;}goto L47;}
L46:{W(2,R(17)+R(0));}
L47:{W(4,X32(L32(c,(u32)R(16)+(u32)(28))));}
L48:{if(++c->n>c->lim)return 1;W(31,0x1335d0u);W(17,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00165DA0(c);if(e||(u32)R(31)!=0x1335d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(17,X32((u32)R(0)+(u32)(1)));}
L50:{c->f[1]=L32(c,(u32)R(2)+(u32)(52));}
L51:{W(1,X32(0xbe990000u));}
L52:{W(1,R(1)|39322ull);}
L53:{c->f[0]=(u32)R(1);}
L54:{c->cc=fl(c->f[1])<fl(c->f[0]);}
L55:{;}
L56:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){W(17,R(0)+R(0)); goto L58;}goto L58;}
L57:{W(17,R(0)+R(0));}
L58:{W(2,R(17)+R(0));}
L59:{LQ(c,(u32)R(29)+(u32)(48),16);}
L60:{LQ(c,(u32)R(29)+(u32)(32),17);}
L61:{LQ(c,(u32)R(29)+(u32)(16),18);}
L62:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L63:{c->f[20]=L32(c,(u32)R(29)+(u32)(64));}
L64:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L65:{W(29,X32((u32)R(29)+(u32)(80)));}
L66:{W(29,X32((u32)R(29)+(u32)(16)));}
L67:{;}
L68:{W(29,X32((u32)R(29)+(u32)(112)));}
L69:{;}
return fn_00133620(c);
RES:switch((u32)R(31)){case 0x133538u:goto L12;case 0x133544u:goto L15;case 0x13354cu:goto L17;case 0x133558u:goto L20;case 0x133560u:goto L22;case 0x13356cu:goto L25;case 0x13357cu:goto L29;case 0x133584u:goto L31;case 0x133590u:goto L34;case 0x13359cu:goto L37;case 0x1335acu:goto L41;case 0x1335b4u:goto L43;case 0x1335c4u:goto L47;case 0x1335d0u:goto L50;case 0x1335f0u:goto L58;case 0x133610u:goto L66;}return 9;}
EXPORT int fn_00133620(Ctx*c){c->cur=0x133620u;fcnt[(0x133620u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L55;}goto L5;}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5c0000u)); if(b){goto L39;}goto L7;}
L6:{W(16,X32(0x5c0000u));}
L7:{W(2,X32(0xffff0000u));}
L8:{W(16,X32((u32)R(16)+(u32)(-10232)));}
L9:{W(3,X32(0x5c0000u));}
L10:{W(2,R(2)|255ull);}
L11:{W(5,X32(0x540000u));}
L12:{S32(c,(u32)R(3)+(u32)(-10240),R(2));}
L13:{W(5,X32((u32)R(5)+(u32)(6720)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x133660u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0026E660(c);if(e||(u32)R(31)!=0x133660u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(16)+R(0));}
L16:{W(4,X32(0x5c0000u));}
L17:{W(5,X32(0x540000u));}
L18:{W(4,X32((u32)R(4)+(u32)(-10200)));}
L19:{W(5,X32((u32)R(5)+(u32)(6744)));}
L20:{W(6,R(0)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x13367cu);W(7,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0026E588(c);if(e||(u32)R(31)!=0x13367cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(7,R(16)+R(0));}
L23:{W(4,X32(0x5c0000u));}
L24:{W(5,X32(0x540000u));}
L25:{W(4,X32((u32)R(4)+(u32)(-10176)));}
L26:{W(5,X32((u32)R(5)+(u32)(6776)));}
L27:{W(6,X32((u32)R(0)+(u32)(1)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x133698u);W(7,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0026E588(c);if(e||(u32)R(31)!=0x133698u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(7,R(16)+R(0));}
L30:{W(4,X32(0x5c0000u));}
L31:{W(5,X32(0x540000u));}
L32:{W(4,X32((u32)R(4)+(u32)(-10152)));}
L33:{W(5,X32((u32)R(5)+(u32)(6808)));}
L34:{W(7,R(16)+R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x1336b4u);W(6,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_0026E588(c);if(e||(u32)R(31)!=0x1336b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(6,X32((u32)R(0)+(u32)(2)));}
L37:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(16),16); if(b){goto L56;}goto L39;}
L38:{LQ(c,(u32)R(29)+(u32)(16),16);}
L39:{W(4,X32(0x5c0000u));}
L40:{W(5,X32((u32)R(0)+(u32)(2)));}
L41:{if(++c->n>c->lim)return 1;W(31,0x1336ccu);W(4,X32((u32)R(4)+(u32)(-10152))); {u32 s=(u32)R(29);int e=fn_0026E5D8(c);if(e||(u32)R(31)!=0x1336ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,X32((u32)R(4)+(u32)(-10152)));}
L43:{W(4,X32(0x5c0000u));}
L44:{W(5,X32((u32)R(0)+(u32)(2)));}
L45:{if(++c->n>c->lim)return 1;W(31,0x1336dcu);W(4,X32((u32)R(4)+(u32)(-10176))); {u32 s=(u32)R(29);int e=fn_0026E5D8(c);if(e||(u32)R(31)!=0x1336dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,X32((u32)R(4)+(u32)(-10176)));}
L47:{W(4,X32(0x5c0000u));}
L48:{W(5,X32((u32)R(0)+(u32)(2)));}
L49:{if(++c->n>c->lim)return 1;W(31,0x1336ecu);W(4,X32((u32)R(4)+(u32)(-10200))); {u32 s=(u32)R(29);int e=fn_0026E5D8(c);if(e||(u32)R(31)!=0x1336ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,X32((u32)R(4)+(u32)(-10200)));}
L51:{W(4,X32(0x5c0000u));}
L52:{W(5,X32((u32)R(0)+(u32)(2)));}
L53:{if(++c->n>c->lim)return 1;W(31,0x1336fcu);W(4,X32((u32)R(4)+(u32)(-10232))); {u32 s=(u32)R(29);int e=fn_0026E698(c);if(e||(u32)R(31)!=0x1336fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L55;}
L54:{W(4,X32((u32)R(4)+(u32)(-10232)));}
L55:{LQ(c,(u32)R(29)+(u32)(16),16);}
L56:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L57:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L58:{W(29,X32((u32)R(29)+(u32)(32)));}
L59:{;}
return fn_00133710(c);
RES:switch((u32)R(31)){case 0x133634u:goto L5;case 0x13363cu:goto L7;case 0x133660u:goto L16;case 0x13367cu:goto L23;case 0x133698u:goto L30;case 0x1336b4u:goto L37;case 0x1336bcu:goto L39;case 0x1336ccu:goto L43;case 0x1336dcu:goto L47;case 0x1336ecu:goto L51;case 0x1336fcu:goto L55;case 0x13370cu:goto L59;}return 9;}
EXPORT int fn_00133710(Ctx*c){c->cur=0x133710u;fcnt[(0x133710u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29664))));}
L4:{W(16,X32((u32)R(3)+(u32)(29664)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x133734u);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x133734u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(6840)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13374cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13374cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00133760(c);
RES:switch((u32)R(31)){case 0x13372cu:goto L7;case 0x133734u:goto L9;case 0x13374cu:goto L15;case 0x133760u:return fn_00133760(c);}return 9;}
EXPORT int fn_00133760(Ctx*c){c->cur=0x133760u;fcnt[(0x133760u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S32(c,(u32)R(29)+(u32)(64),c->f[20]);}
L7:{W(18,R(6)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x13378cu);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x13378cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{c->f[20]=c->f[12];}
L11:{W(3,X32(0x540000u));}
L12:{S32(c,(u32)R(16)+(u32)(4),R(17));}
L13:{W(3,X32((u32)R(3)+(u32)(6656)));}
L14:{S32(c,(u32)R(16)+(u32)(12),c->f[20]);}
L15:{S32(c,(u32)R(16)+(u32)(8),c->f[20]);}
L16:{W(4,R(18)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x1337acu);S32(c,(u32)R(16)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_00318F30(c);if(e||(u32)R(31)!=0x1337acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L19:{S32(c,(u32)R(16)+(u32)(16),R(2));}
L20:{W(2,R(16)+R(0));}
L21:{LQ(c,(u32)R(29)+(u32)(32),17);}
L22:{LQ(c,(u32)R(29)+(u32)(48),16);}
L23:{LQ(c,(u32)R(29)+(u32)(16),18);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{c->f[20]=L32(c,(u32)R(29)+(u32)(64));}
L26:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_001337D0(c);
RES:switch((u32)R(31)){case 0x13378cu:goto L11;case 0x1337acu:goto L19;case 0x1337d0u:return fn_001337D0(c);}return 9;}
EXPORT int fn_001337D0(Ctx*c){c->cur=0x1337d0u;fcnt[(0x1337d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(6656)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x1337ecu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x1337ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001337F8(c);
RES:switch((u32)R(31)){case 0x1337ecu:goto L7;case 0x1337f8u:return fn_001337F8(c);}return 9;}
EXPORT int fn_001337F8(Ctx*c){c->cur=0x1337f8u;fcnt[(0x1337f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x133814u);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_00133508(c);if(e||(u32)R(31)!=0x133814u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{c->f[20]=c->f[12];}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){c->f[1]=L32(c,(u32)R(16)+(u32)(12)); goto L27;}goto L9;}
L8:{c->f[1]=L32(c,(u32)R(16)+(u32)(12));}
L9:{c->f[1]=L32(c,(u32)R(16)+(u32)(8));}
L10:{c->f[0]=(u32)R(0);}
L11:{c->cc=fl(c->f[1])<=fl(c->f[0]);}
L12:{;}
L13:{int b=!c->cc;if(++c->n>c->lim)return 1;W(2,X32(0x520000u)); if(b){goto L19;}goto L15;}
L14:{W(2,X32(0x520000u));}
L15:{if(++c->n>c->lim)return 1;W(31,0x13383cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00133890(c);if(e||(u32)R(31)!=0x13383cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,R(16)+R(0));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L33;}goto L19;}
L18:{W(2,X32((u32)R(0)+(u32)(1)));}
L19:{if(++c->n>c->lim)return 1;W(31,0x13384cu);W(4,X32(L32(c,(u32)R(2)+(u32)(-18152)))); {u32 s=(u32)R(29);int e=fn_00212E40(c);if(e||(u32)R(31)!=0x13384cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,X32(L32(c,(u32)R(2)+(u32)(-18152))));}
L21:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L33;}goto L23;}
L22:{W(2,R(0)+R(0));}
L23:{c->f[0]=L32(c,(u32)R(16)+(u32)(8));}
L24:{c->f[0]=fsub(c->f[0],c->f[20]);}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(8),c->f[0]); if(b){goto L33;}goto L27;}
L26:{S32(c,(u32)R(16)+(u32)(8),c->f[0]);}
L27:{c->f[0]=L32(c,(u32)R(16)+(u32)(8));}
L28:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L29:{;}
L30:{int b=c->cc;if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L33;}goto L32;}
L31:{W(2,X32((u32)R(0)+(u32)(1)));}
L32:{W(2,R(0)+R(0));}
L33:{LQ(c,(u32)R(29)+(u32)(16),16);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L35:{c->f[20]=L32(c,(u32)R(29)+(u32)(32));}
L36:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L37:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00133890(c);
RES:switch((u32)R(31)){case 0x133814u:goto L7;case 0x13381cu:goto L9;case 0x133834u:goto L15;case 0x13383cu:goto L17;case 0x133844u:goto L19;case 0x13384cu:goto L21;case 0x133854u:goto L23;case 0x133864u:goto L27;case 0x133878u:goto L32;case 0x133890u:return fn_00133890(c);}return 9;}
EXPORT int fn_00133890(Ctx*c){c->cur=0x133890u;fcnt[(0x133890u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x1338a8u);W(17,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00240D30(c);if(e||(u32)R(31)!=0x1338a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(17,R(4)+R(0));}
L6:{W(4,R(2)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1338b4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00240D40(c);if(e||(u32)R(31)!=0x1338b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,R(0)+R(0));}
L9:{W(16,R(2)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x1338c0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0023F5F8(c);if(e||(u32)R(31)!=0x1338c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(16)+R(0));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(2)+R(0)); if(b){goto L23;}goto L14;}
L13:{W(4,R(2)+R(0));}
L14:{W(5,X32(L32(c,(u32)R(17)+(u32)(16))));}
L15:{W(1,X32(0x40800000u));}
L16:{c->f[12]=(u32)R(1);}
L17:{W(1,X32(0x3f800000u));}
L18:{c->f[13]=(u32)R(1);}
L19:{if(++c->n>c->lim)return 1;W(31,0x1338e4u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00241358(c);if(e||(u32)R(31)!=0x1338e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(6,R(0)+R(0));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L35;}goto L23;}
L22:{LQ(c,(u32)R(29)+(u32)(32),16);}
L23:{if(++c->n>c->lim)return 1;W(31,0x1338f4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0023F5E8(c);if(e||(u32)R(31)!=0x1338f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,R(16)+R(0));}
L25:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L35;}goto L27;}
L26:{LQ(c,(u32)R(29)+(u32)(32),16);}
L27:{W(5,X32(L32(c,(u32)R(17)+(u32)(16))));}
L28:{W(1,X32(0x40800000u));}
L29:{c->f[12]=(u32)R(1);}
L30:{W(1,X32(0x3f800000u));}
L31:{c->f[13]=(u32)R(1);}
L32:{if(++c->n>c->lim)return 1;W(31,0x133918u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00240418(c);if(e||(u32)R(31)!=0x133918u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,R(2)+R(0));}
L34:{LQ(c,(u32)R(29)+(u32)(32),16);}
L35:{LQ(c,(u32)R(29)+(u32)(16),17);}
L36:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L37:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L38:{W(29,X32((u32)R(29)+(u32)(48)));}
L39:{;}
L40:{;}
L41:{;}
return fn_00133938(c);
RES:switch((u32)R(31)){case 0x1338a8u:goto L6;case 0x1338b4u:goto L9;case 0x1338c0u:goto L12;case 0x1338c8u:goto L14;case 0x1338e4u:goto L21;case 0x1338ecu:goto L23;case 0x1338f4u:goto L25;case 0x1338fcu:goto L27;case 0x133918u:goto L34;case 0x13392cu:goto L39;}return 9;}
EXPORT int fn_00133938(Ctx*c){c->cur=0x133938u;fcnt[(0x133938u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x13394cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00133620(c);if(e||(u32)R(31)!=0x13394cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00133958(c);
RES:switch((u32)R(31)){case 0x13394cu:goto L5;case 0x133958u:return fn_00133958(c);}return 9;}
EXPORT int fn_00133958(Ctx*c){c->cur=0x133958u;fcnt[(0x133958u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x13396cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00133620(c);if(e||(u32)R(31)!=0x13396cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00133978(c);
RES:switch((u32)R(31)){case 0x13396cu:goto L5;case 0x133978u:return fn_00133978(c);}return 9;}
EXPORT int fn_00133978(Ctx*c){c->cur=0x133978u;fcnt[(0x133978u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29680))));}
L4:{W(16,X32((u32)R(3)+(u32)(29680)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x13399cu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x13399cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(6960)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x1339b4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x1339b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_001339C8(c);
RES:switch((u32)R(31)){case 0x133994u:goto L7;case 0x13399cu:goto L9;case 0x1339b4u:goto L15;case 0x1339c8u:return fn_001339C8(c);}return 9;}
EXPORT int fn_001339C8(Ctx*c){c->cur=0x1339c8u;fcnt[(0x1339c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1339ecu);W(18,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x1339ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,R(6)+R(0));}
L9:{W(3,X32(0x540000u));}
L10:{W(5,R(17)+R(0));}
L11:{W(3,X32((u32)R(3)+(u32)(6896)));}
L12:{W(4,X32((u32)R(16)+(u32)(4)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x133a04u);S32(c,(u32)R(16)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_00303CC8(c);if(e||(u32)R(31)!=0x133a04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L15:{W(4,R(18)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x133a10u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003A34E8(c);if(e||(u32)R(31)!=0x133a10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,R(0)+R(0));}
L18:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L19:{W(3,R(0)|65535ull);}
L20:{S16(c,(u32)R(16)+(u32)(18),R(3));}
L21:{W(2,R(16)+R(0));}
L22:{S16(c,(u32)R(16)+(u32)(16),R(3));}
L23:{LQ(c,(u32)R(29)+(u32)(48),16);}
L24:{LQ(c,(u32)R(29)+(u32)(32),17);}
L25:{LQ(c,(u32)R(29)+(u32)(16),18);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(64)));}
L29:{;}
return fn_00133A40(c);
RES:switch((u32)R(31)){case 0x1339ecu:goto L9;case 0x133a04u:goto L15;case 0x133a10u:goto L18;case 0x133a3cu:goto L29;}return 9;}
EXPORT int fn_00133A40(Ctx*c){c->cur=0x133a40u;fcnt[(0x133a40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(6896)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L9:{W(4,X32((u32)R(16)+(u32)(4)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x133a70u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_00303D48(c);if(e||(u32)R(31)!=0x133a70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,X32((u32)R(0)+(u32)(2)));}
L12:{W(4,R(16)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x133a7cu);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x133a7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(17)+R(0));}
L15:{LQ(c,(u32)R(29)+(u32)(32),16);}
L16:{LQ(c,(u32)R(29)+(u32)(16),17);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00133A90(c);
RES:switch((u32)R(31)){case 0x133a70u:goto L12;case 0x133a7cu:goto L15;case 0x133a90u:return fn_00133A90(c);}return 9;}
EXPORT int fn_00133A90(Ctx*c){c->cur=0x133a90u;fcnt[(0x133a90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(0)|65535ull);}
L6:{W(2,L16(c,(u32)R(16)+(u32)(16)));}
L7:{int b=R(2)==R(17);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L39;}goto L9;}
L8:{W(2,R(0)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x133abcu);; {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x133abcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{if(++c->n>c->lim)return 1;W(31,0x133ac4u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0022B568(c);if(e||(u32)R(31)!=0x133ac4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,R(2)+R(0));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L39;}goto L15;}
L14:{W(2,R(0)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x133ad4u);; {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x133ad4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{;}
L17:{if(++c->n>c->lim)return 1;W(31,0x133adcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0022B558(c);if(e||(u32)R(31)!=0x133adcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(4,R(2)+R(0));}
L19:{W(4,L16(c,(u32)R(2)+(u32)(214)));}
L20:{W(2,L16(c,(u32)R(16)+(u32)(18)));}
L21:{W(3,R(4)&65535ull);}
L22:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(2,R(0)+R(0)); goto L39;}goto L24;}
L23:{W(2,R(0)+R(0));}
L24:{int b=R(3)==R(17);if(++c->n>c->lim)return 1;S16(c,(u32)R(16)+(u32)(18),R(4)); if(b){goto L38;}goto L26;}
L25:{S16(c,(u32)R(16)+(u32)(18),R(4));}
L26:{if(++c->n>c->lim)return 1;W(31,0x133b00u);; {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x133b00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{;}
L28:{if(++c->n>c->lim)return 1;W(31,0x133b08u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0022B568(c);if(e||(u32)R(31)!=0x133b08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,R(2)+R(0));}
L30:{W(5,L16(c,(u32)R(16)+(u32)(18)));}
L31:{if(++c->n>c->lim)return 1;W(31,0x133b14u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00227FC0(c);if(e||(u32)R(31)!=0x133b14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(4,R(2)+R(0));}
L33:{W(2,L16(c,(u32)R(2)+(u32)(14)));}
L34:{W(3,L16(c,(u32)R(16)+(u32)(16)));}
L35:{W(2,R(2)^R(3));}
L36:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)<(u64)(s64)(1)); if(b){goto L39;}goto L38;}
L37:{W(2,R(2)<(u64)(s64)(1));}
L38:{W(2,R(0)+R(0));}
L39:{LQ(c,(u32)R(29)+(u32)(32),16);}
L40:{LQ(c,(u32)R(29)+(u32)(16),17);}
L41:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L42:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L43:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00133B40(c);
RES:switch((u32)R(31)){case 0x133ab4u:goto L9;case 0x133abcu:goto L11;case 0x133ac4u:goto L13;case 0x133accu:goto L15;case 0x133ad4u:goto L17;case 0x133adcu:goto L19;case 0x133af0u:goto L24;case 0x133af8u:goto L26;case 0x133b00u:goto L28;case 0x133b08u:goto L30;case 0x133b14u:goto L33;case 0x133b28u:goto L38;case 0x133b40u:return fn_00133B40(c);}return 9;}
EXPORT int fn_00133B40(Ctx*c){c->cur=0x133b40u;fcnt[(0x133b40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),18);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(18,R(4)+R(0));}
L4:{W(16,R(7)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(32),17);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x133b64u);W(4,X32((u32)R(18)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_00303C78(c);if(e||(u32)R(31)!=0x133b64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(18)+(u32)(4)));}
L9:{W(3,L64(c,(u32)R(16)+(u32)(0)));}
L10:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L33;}goto L12;}
L11:{LQ(c,(u32)R(29)+(u32)(48),16);}
L12:{if(++c->n>c->lim)return 1;W(31,0x133b78u);; {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x133b78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{;}
L14:{if(++c->n>c->lim)return 1;W(31,0x133b80u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0022B568(c);if(e||(u32)R(31)!=0x133b80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(2)+R(0));}
L16:{W(17,R(2)+R(0));}
L17:{W(5,X32(L32(c,(u32)R(18)+(u32)(12))));}
L18:{W(4,R(17)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x133b94u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00228070(c);if(e||(u32)R(31)!=0x133b94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(6,R(0)+R(0));}
L21:{W(16,R(2)+R(0));}
L22:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L32;}goto L24;}
L23:{W(4,R(17)+R(0));}
L24:{if(++c->n>c->lim)return 1;W(31,0x133ba8u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00228058(c);if(e||(u32)R(31)!=0x133ba8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(5,R(0)+R(0));}
L26:{W(3,X32(0xc28f0000u));}
L27:{W(2,X32((u32)R(16)-(u32)R(2)));}
L28:{W(3,R(3)|23593ull);}
L29:{muls(c,(u32)R(2),(u32)R(3));W(2,c->lo);}
L30:{W(2,X32((s32)R(2)>>2));}
L31:{S16(c,(u32)R(18)+(u32)(16),R(2));}
L32:{LQ(c,(u32)R(29)+(u32)(48),16);}
L33:{LQ(c,(u32)R(29)+(u32)(32),17);}
L34:{LQ(c,(u32)R(29)+(u32)(16),18);}
L35:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L36:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L37:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_00133BD8(c);
RES:switch((u32)R(31)){case 0x133b64u:goto L9;case 0x133b70u:goto L12;case 0x133b78u:goto L14;case 0x133b80u:goto L16;case 0x133b94u:goto L21;case 0x133ba0u:goto L24;case 0x133ba8u:goto L26;case 0x133bd8u:return fn_00133BD8(c);}return 9;}
EXPORT int fn_00133BD8(Ctx*c){c->cur=0x133bd8u;fcnt[(0x133bd8u-0x100000u)>>2]++;
L0:{W(2,R(0)|65535ull);}
L1:{S16(c,(u32)R(4)+(u32)(16),R(2));return 0;}
L2:{S16(c,(u32)R(4)+(u32)(16),R(2));}
L3:{;}
return fn_00133BE8(c);
}
EXPORT int fn_00133BE8(Ctx*c){c->cur=0x133be8u;fcnt[(0x133be8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29696))));}
L4:{W(16,X32((u32)R(3)+(u32)(29696)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x133c0cu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x133c0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(7072)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x133c24u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x133c24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00133C38(c);
RES:switch((u32)R(31)){case 0x133c04u:goto L7;case 0x133c0cu:goto L9;case 0x133c24u:goto L15;case 0x133c38u:return fn_00133C38(c);}return 9;}
EXPORT int fn_00133C38(Ctx*c){c->cur=0x133c38u;fcnt[(0x133c38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(4)+R(0));}
L3:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x133c54u);c->f[20]=c->f[12]; {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x133c54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{c->f[20]=c->f[12];}
L7:{W(1,X32(0xbf800000u));}
L8:{c->f[0]=(u32)R(1);}
L9:{W(3,X32(0x540000u));}
L10:{W(3,X32((u32)R(3)+(u32)(7008)));}
L11:{S32(c,(u32)R(16)+(u32)(4),c->f[20]);}
L12:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L13:{W(2,R(16)+R(0));}
L14:{S32(c,(u32)R(16)+(u32)(8),c->f[0]);}
L15:{LQ(c,(u32)R(29)+(u32)(16),16);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{c->f[20]=L32(c,(u32)R(29)+(u32)(32));}
L18:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00133C88(c);
RES:switch((u32)R(31)){case 0x133c54u:goto L7;case 0x133c88u:return fn_00133C88(c);}return 9;}
EXPORT int fn_00133C88(Ctx*c){c->cur=0x133c88u;fcnt[(0x133c88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(7008)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x133ca4u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x133ca4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00133CB0(c);
RES:switch((u32)R(31)){case 0x133ca4u:goto L7;case 0x133cb0u:return fn_00133CB0(c);}return 9;}
EXPORT int fn_00133CB0(Ctx*c){c->cur=0x133cb0u;fcnt[(0x133cb0u-0x100000u)>>2]++;
L0:{c->f[1]=(u32)R(0);}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(8));}
L2:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L3:{;}
L4:{int b=!c->cc;if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L9;}goto L6;}
L5:{W(2,X32((u32)R(0)+(u32)(1)));}
L6:{c->f[0]=L32(c,(u32)R(4)+(u32)(4));}
L7:{S32(c,(u32)R(4)+(u32)(8),c->f[0]);}
L8:{c->f[0]=L32(c,(u32)R(4)+(u32)(8));}
L9:{c->f[0]=fsub(c->f[0],c->f[12]);}
L10:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L11:{;}
L12:{int b=c->cc;if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(8),c->f[0]); if(b){goto L15;}goto L14;}
L13:{S32(c,(u32)R(4)+(u32)(8),c->f[0]);}
L14:{W(2,R(0)+R(0));}
L15:{;return 0;}
L16:{;}
L17:{;}
return fn_00133CF8(c);
}
EXPORT int fn_00133CF8(Ctx*c){c->cur=0x133cf8u;fcnt[(0x133cf8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29712))));}
L4:{W(16,X32((u32)R(3)+(u32)(29712)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x133d1cu);; {u32 s=(u32)R(29);int e=fn_0012C2C8(c);if(e||(u32)R(31)!=0x133d1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(7176)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20736)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x133d34u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x133d34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00133D48(c);
RES:switch((u32)R(31)){case 0x133d14u:goto L7;case 0x133d1cu:goto L9;case 0x133d34u:goto L15;case 0x133d48u:return fn_00133D48(c);}return 9;}
EXPORT int fn_00133D48(Ctx*c){c->cur=0x133d48u;fcnt[(0x133d48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x133d5cu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0012C320(c);if(e||(u32)R(31)!=0x133d5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x540000u));}
L6:{W(2,R(16)+R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(7112)));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L10:{LQ(c,(u32)R(29)+(u32)(16),16);}
L11:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(32)));}
L13:{;}
return fn_00133D80(c);
RES:switch((u32)R(31)){case 0x133d5cu:goto L5;case 0x133d7cu:goto L13;}return 9;}
EXPORT int fn_00133D80(Ctx*c){c->cur=0x133d80u;fcnt[(0x133d80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(7112)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x133d9cu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0012C338(c);if(e||(u32)R(31)!=0x133d9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00133DA8(c);
RES:switch((u32)R(31)){case 0x133d9cu:goto L7;case 0x133da8u:return fn_00133DA8(c);}return 9;}
EXPORT int fn_00133DA8(Ctx*c){c->cur=0x133da8u;fcnt[(0x133da8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x133db8u);; {u32 s=(u32)R(29);int e=fn_0012CE28(c);if(e||(u32)R(31)!=0x133db8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{if(++c->n>c->lim)return 1;W(31,0x133dc0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0012D550(c);if(e||(u32)R(31)!=0x133dc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_00133DD0(c);
RES:switch((u32)R(31)){case 0x133db8u:goto L4;case 0x133dc0u:goto L6;case 0x133dccu:goto L9;}return 9;}
EXPORT int fn_00133DD0(Ctx*c){c->cur=0x133dd0u;fcnt[(0x133dd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{W(1,X32(0x40800000u));}
L2:{c->f[1]=(u32)R(1);}
L3:{SQ(c,(u32)R(29)+(u32)(80),17);}
L4:{S32(c,(u32)R(29)+(u32)(128),c->f[22]);}
L5:{W(17,R(4)+R(0));}
L6:{S32(c,(u32)R(29)+(u32)(120),c->f[21]);}
L7:{S32(c,(u32)R(29)+(u32)(112),c->f[20]);}
L8:{SQ(c,(u32)R(29)+(u32)(96),16);}
L9:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L10:{W(1,X32(0x3f800000u));}
L11:{c->f[21]=(u32)R(1);}
L12:{c->f[0]=L32(c,(u32)R(17)+(u32)(24));}
L13:{c->f[12]=L32(c,(u32)R(17)+(u32)(20));}
L14:{c->f[0]=fmul(c->f[0],c->f[1]);}
L15:{c->f[12]=fadd(c->f[12],c->f[12]);}
L16:{c->f[20]=(u32)R(0);}
L17:{if(++c->n>c->lim)return 1;W(31,0x133e1cu);c->f[12]=fsub(c->f[0],c->f[12]); {u32 s=(u32)R(29);int e=fn_00107170(c);if(e||(u32)R(31)!=0x133e1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{c->f[12]=fsub(c->f[0],c->f[12]);}
L19:{c->f[1]=L32(c,(u32)R(17)+(u32)(20));}
L20:{c->f[1]=fadd(c->f[1],c->f[1]);}
L21:{c->f[1]=fsub(c->f[1],c->f[21]);}
L22:{c->f[0]=fsub(c->f[0],c->f[1]);}
L23:{c->f[0]=fl(c->f[0])<=fl(c->f[21])?c->f[0]:c->f[21];}
L24:{c->f[0]=fl(c->f[0])>=fl(c->f[20])?c->f[0]:c->f[20];}
L25:{c->f[22]=fsub(c->f[21],c->f[0]);}
L26:{c->cc=fl(c->f[20])<fl(c->f[22]);}
L27:{;}
L28:{int b=!c->cc;if(++c->n>c->lim)return 1;W(16,X32(0x5e0000u)); if(b){goto L90;}goto L30;}
L29:{W(16,X32(0x5e0000u));}
L30:{W(5,R(0)+R(0));}
L31:{W(2,X32(L32(c,(u32)R(16)+(u32)(-1144))));}
L32:{W(6,X32(L32(c,(u32)R(2)+(u32)(0))));}
L33:{W(3,X32(L32(c,(u32)R(6)+(u32)(8))));}
L34:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(128)));}
L35:{W(2,X32(L32(c,(u32)R(3)+(u32)(132))));}
L36:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x133e68u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x133e68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(4,X32((u32)R(6)+(u32)R(4)));}
L38:{c->f[12]=L32(c,(u32)R(17)+(u32)(28));}
L39:{W(4,R(29)+R(0));}
L40:{S32(c,(u32)R(29)+(u32)(56),c->f[20]);}
L41:{c->f[12]=fmul(c->f[12],c->f[22]);}
L42:{S32(c,(u32)R(29)+(u32)(60),c->f[21]);}
L43:{S32(c,(u32)R(29)+(u32)(0),c->f[21]);}
L44:{S32(c,(u32)R(29)+(u32)(4),c->f[20]);}
L45:{S32(c,(u32)R(29)+(u32)(8),c->f[20]);}
L46:{S32(c,(u32)R(29)+(u32)(12),c->f[20]);}
L47:{S32(c,(u32)R(29)+(u32)(16),c->f[20]);}
L48:{S32(c,(u32)R(29)+(u32)(20),c->f[21]);}
L49:{S32(c,(u32)R(29)+(u32)(24),c->f[20]);}
L50:{S32(c,(u32)R(29)+(u32)(28),c->f[20]);}
L51:{S32(c,(u32)R(29)+(u32)(32),c->f[20]);}
L52:{S32(c,(u32)R(29)+(u32)(36),c->f[20]);}
L53:{S32(c,(u32)R(29)+(u32)(40),c->f[21]);}
L54:{S32(c,(u32)R(29)+(u32)(44),c->f[20]);}
L55:{S32(c,(u32)R(29)+(u32)(48),c->f[20]);}
L56:{if(++c->n>c->lim)return 1;W(31,0x133eb8u);S32(c,(u32)R(29)+(u32)(52),c->f[20]); {u32 s=(u32)R(29);int e=fn_0039BD60(c);if(e||(u32)R(31)!=0x133eb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{S32(c,(u32)R(29)+(u32)(52),c->f[20]);}
L58:{c->f[0]=L32(c,(u32)R(17)+(u32)(32));}
L59:{W(3,X32((u32)R(29)+(u32)(48)));}
L60:{W(1,X32(0x41200000u));}
L61:{c->f[1]=(u32)R(1);}
L62:{W(6,R(29)+R(0));}
L63:{S32(c,(u32)R(3)+(u32)(4),c->f[0]);}
L64:{W(5,R(0)+R(0));}
L65:{S32(c,(u32)R(3)+(u32)(8),c->f[1]);}
L66:{W(2,X32(L32(c,(u32)R(16)+(u32)(-1144))));}
L67:{W(7,X32(L32(c,(u32)R(2)+(u32)(0))));}
L68:{W(3,X32(L32(c,(u32)R(7)+(u32)(8))));}
L69:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(120)));}
L70:{W(2,X32(L32(c,(u32)R(3)+(u32)(124))));}
L71:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x133ef4u);W(4,X32((u32)R(7)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x133ef4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L73;}
L72:{W(4,X32((u32)R(7)+(u32)R(4)));}
L73:{W(8,X32(L32(c,(u32)R(17)+(u32)(16))));}
L74:{W(5,X32((u32)R(0)+(u32)(2)));}
L75:{W(6,R(0)+R(0));}
L76:{W(7,R(0)+R(0));}
L77:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L78:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(72)));}
L79:{W(3,X32(L32(c,(u32)R(2)+(u32)(76))));}
L80:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x133f18u);W(4,X32((u32)R(8)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x133f18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(4,X32((u32)R(8)+(u32)R(4)));}
L82:{W(4,X32(L32(c,(u32)R(16)+(u32)(-1144))));}
L83:{W(5,R(0)+R(0));}
L84:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L85:{W(2,X32(L32(c,(u32)R(6)+(u32)(8))));}
L86:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(136)));}
L87:{W(3,X32(L32(c,(u32)R(2)+(u32)(140))));}
L88:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x133f38u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x133f38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L90;}
L89:{W(4,X32((u32)R(6)+(u32)R(4)));}
L90:{LQ(c,(u32)R(29)+(u32)(96),16);}
L91:{LQ(c,(u32)R(29)+(u32)(80),17);}
L92:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L93:{c->f[22]=L32(c,(u32)R(29)+(u32)(128));}
L94:{c->f[21]=L32(c,(u32)R(29)+(u32)(120));}
L95:{c->f[20]=L32(c,(u32)R(29)+(u32)(112));}
L96:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L97:{W(29,X32((u32)R(29)+(u32)(144)));}
L98:{;}
L99:{;}
return fn_00133F60(c);
RES:switch((u32)R(31)){case 0x133e1cu:goto L19;case 0x133e48u:goto L30;case 0x133e68u:goto L38;case 0x133eb8u:goto L58;case 0x133ef4u:goto L73;case 0x133f18u:goto L82;case 0x133f38u:goto L90;case 0x133f58u:goto L98;}return 9;}
EXPORT int fn_00133F60(Ctx*c){c->cur=0x133f60u;fcnt[(0x133f60u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29728))));}
L4:{W(16,X32((u32)R(3)+(u32)(29728)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x133f84u);; {u32 s=(u32)R(29);int e=fn_00214040(c);if(e||(u32)R(31)!=0x133f84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(7296)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20648)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x133f9cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x133f9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00133FB0(c);
RES:switch((u32)R(31)){case 0x133f7cu:goto L7;case 0x133f84u:goto L9;case 0x133f9cu:goto L15;case 0x133fb0u:return fn_00133FB0(c);}return 9;}
EXPORT int fn_00133FB0(Ctx*c){c->cur=0x133fb0u;fcnt[(0x133fb0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(6)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{S32(c,(u32)R(29)+(u32)(64),c->f[22]);}
L6:{S32(c,(u32)R(29)+(u32)(56),c->f[21]);}
L7:{c->f[22]=c->f[14];}
L8:{S32(c,(u32)R(29)+(u32)(48),c->f[20]);}
L9:{c->f[21]=c->f[13];}
L10:{c->f[20]=c->f[12];}
L11:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L12:{if(++c->n>c->lim)return 1;W(31,0x133fe8u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00214080(c);if(e||(u32)R(31)!=0x133fe8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(6,R(0)+R(0));}
L14:{W(3,X32(0x540000u));}
L15:{S32(c,(u32)R(17)+(u32)(20),c->f[20]);}
L16:{W(3,X32((u32)R(3)+(u32)(7232)));}
L17:{S32(c,(u32)R(17)+(u32)(28),c->f[21]);}
L18:{S32(c,(u32)R(17)+(u32)(12),R(3));}
L19:{S32(c,(u32)R(17)+(u32)(32),c->f[22]);}
L20:{S32(c,(u32)R(17)+(u32)(16),R(16));}
L21:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L22:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(8)));}
L23:{W(3,X32(L32(c,(u32)R(2)+(u32)(12))));}
L24:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x134018u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x134018u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,X32((u32)R(16)+(u32)R(4)));}
L26:{W(5,X32(L32(c,(u32)R(17)+(u32)(16))));}
L27:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L28:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(80)));}
L29:{W(3,X32(L32(c,(u32)R(2)+(u32)(84))));}
L30:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x134030u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x134030u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,X32((u32)R(5)+(u32)R(4)));}
L32:{c->f[1]=(u32)R(0);}
L33:{c->f[0]=L32(c,(u32)R(17)+(u32)(20));}
L34:{c->cc=fl(c->f[0])==fl(c->f[1]);}
L35:{;}
L36:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(24),c->f[1]); goto L43;}goto L38;}
L37:{S32(c,(u32)R(17)+(u32)(24),c->f[1]);}
L38:{W(1,X32(0x53680000u));}
L39:{W(1,R(1)|54437ull);}
L40:{c->f[0]=(u32)R(1);}
L41:{S32(c,(u32)R(17)+(u32)(20),c->f[0]);}
L42:{S32(c,(u32)R(17)+(u32)(24),c->f[1]);}
L43:{W(2,R(17)+R(0));}
L44:{LQ(c,(u32)R(29)+(u32)(32),16);}
L45:{LQ(c,(u32)R(29)+(u32)(16),17);}
L46:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L47:{c->f[22]=L32(c,(u32)R(29)+(u32)(64));}
L48:{c->f[21]=L32(c,(u32)R(29)+(u32)(56));}
L49:{c->f[20]=L32(c,(u32)R(29)+(u32)(48));}
L50:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L51:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_00134080(c);
RES:switch((u32)R(31)){case 0x133fe8u:goto L14;case 0x134018u:goto L26;case 0x134030u:goto L32;case 0x134048u:goto L38;case 0x134080u:return fn_00134080(c);}return 9;}
EXPORT int fn_00134080(Ctx*c){c->cur=0x134080u;fcnt[(0x134080u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(7232)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x1340acu);W(4,X32((u32)R(16)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_00134140(c);if(e||(u32)R(31)!=0x1340acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(16)+(u32)(16)));}
L11:{W(4,R(16)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x1340b8u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_002140F8(c);if(e||(u32)R(31)!=0x1340b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(17)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{LQ(c,(u32)R(29)+(u32)(16),17);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(48)));}
L19:{;}
return fn_001340D0(c);
RES:switch((u32)R(31)){case 0x1340acu:goto L11;case 0x1340b8u:goto L14;case 0x1340ccu:goto L19;}return 9;}
EXPORT int fn_001340D0(Ctx*c){c->cur=0x1340d0u;fcnt[(0x1340d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(1,X32(0x447a0000u));}
L2:{c->f[0]=(u32)R(1);}
L3:{SQ(c,(u32)R(29)+(u32)(16),16);}
L4:{W(5,R(0)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(16,R(4)+R(0));}
L7:{c->f[1]=L32(c,(u32)R(16)+(u32)(24));}
L8:{W(6,X32(L32(c,(u32)R(16)+(u32)(16))));}
L9:{c->f[1]=fadd(c->f[1],c->f[12]);}
L10:{c->f[12]=fmul(c->f[12],c->f[0]);}
L11:{S32(c,(u32)R(16)+(u32)(24),c->f[1]);}
L12:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L13:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(56)));}
L14:{W(3,X32(L32(c,(u32)R(2)+(u32)(60))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x134114u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x134114u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32((u32)R(6)+(u32)R(4)));}
L17:{c->f[1]=L32(c,(u32)R(16)+(u32)(20));}
L18:{c->f[0]=L32(c,(u32)R(16)+(u32)(24));}
L19:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L20:{;}
L21:{int b=c->cc;if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L24;}goto L23;}
L22:{W(2,X32((u32)R(0)+(u32)(1)));}
L23:{W(2,R(0)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(16),16);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00134140(c);
RES:switch((u32)R(31)){case 0x134114u:goto L17;case 0x13412cu:goto L23;case 0x134140u:return fn_00134140(c);}return 9;}
EXPORT int fn_00134140(Ctx*c){c->cur=0x134140u;fcnt[(0x134140u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L14;}goto L7;}
L6:{LQ(c,(u32)R(29)+(u32)(16),16);}
L7:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x134170u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x134170u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(5)+(u32)R(4)));}
L12:{S32(c,(u32)R(16)+(u32)(0),R(0));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(32)));}
L17:{;}
return fn_00134188(c);
RES:switch((u32)R(31)){case 0x13415cu:goto L7;case 0x134170u:goto L12;case 0x134184u:goto L17;}return 9;}
EXPORT int fn_00134188(Ctx*c){c->cur=0x134188u;fcnt[(0x134188u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,R(0)|65535ull);}
L2:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L32;}goto L4;}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L12;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32((u32)R(3)+(u32)(-10128)));}
L7:{S32(c,(u32)R(3)+(u32)(-10128),R(0));}
L8:{S32(c,(u32)R(2)+(u32)(8),R(0));}
L9:{S8(c,(u32)R(2)+(u32)(12),R(0));}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(4),R(0)); if(b){goto L32;}goto L12;}
L11:{S32(c,(u32)R(2)+(u32)(4),R(0));}
L12:{W(2,X32(0x5c0000u));}
L13:{W(5,X32((u32)R(2)+(u32)(-10128)));}
L14:{W(2,X32(L32(c,(u32)R(2)+(u32)(-10128))));}
L15:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L16:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(5)+(u32)(0)))); goto L28;}goto L18;}
L17:{W(4,X32(L32(c,(u32)R(5)+(u32)(0))));}
L18:{W(2,X32((u32)R(2)+(u32)(4)));}
L19:{;}
L20:{;}
L21:{;}
L22:{;}
L23:{;}
L24:{;}
L25:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(2)+(u32)(4))); goto L20;}goto L27;}
L26:{W(2,X32((u32)R(2)+(u32)(4)));}
L27:{W(4,X32(L32(c,(u32)R(5)+(u32)(0))));}
L28:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(4),R(4)); if(b){goto L32;}goto L30;}
L29:{S32(c,(u32)R(5)+(u32)(4),R(4));}
L30:{if(++c->n>c->lim)return 1;W(31,0x134208u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x134208u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{;}
L32:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L33:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L34:{W(29,X32((u32)R(29)+(u32)(16)));}
L35:{;}
L36:{W(29,X32((u32)R(29)+(u32)(16)));}
L37:{;}
return fn_00134220(c);
RES:switch((u32)R(31)){case 0x134198u:goto L4;case 0x1341a0u:goto L6;case 0x1341b8u:goto L12;case 0x1341d0u:goto L18;case 0x1341f4u:goto L27;case 0x134200u:goto L30;case 0x134208u:goto L32;case 0x134214u:goto L35;}return 9;}
EXPORT int fn_00134220(Ctx*c){c->cur=0x134220u;fcnt[(0x134220u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29744))));}
L4:{W(16,X32((u32)R(3)+(u32)(29744)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x134244u);; {u32 s=(u32)R(29);int e=fn_00106E50(c);if(e||(u32)R(31)!=0x134244u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x610000u));}
L11:{W(5,X32((u32)R(5)+(u32)(7472)));}
L12:{W(6,X32((u32)R(6)+(u32)(28472)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13425cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13425cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00134270(c);
RES:switch((u32)R(31)){case 0x13423cu:goto L7;case 0x134244u:goto L9;case 0x13425cu:goto L15;case 0x134270u:return fn_00134270(c);}return 9;}
EXPORT int fn_00134270(Ctx*c){c->cur=0x134270u;fcnt[(0x134270u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),18);}
L2:{W(18,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(48),16);}
L4:{SQ(c,(u32)R(29)+(u32)(32),17);}
L5:{W(4,X32((u32)R(0)+(u32)(128)));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x134294u);W(16,X32(0x5c0000u)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x134294u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(16,X32(0x5c0000u));}
L9:{W(17,X32((u32)R(16)+(u32)(-10128)));}
L10:{W(3,R(2)+R(0));}
L11:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(-10128),R(3)); if(b){goto L17;}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(-10128),R(3));}
L13:{W(2,X32((u32)R(3)+(u32)(128)));}
L14:{S32(c,(u32)R(17)+(u32)(4),R(3));}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(8),R(2)); if(b){goto L19;}goto L17;}
L16:{S32(c,(u32)R(17)+(u32)(8),R(2));}
L17:{S32(c,(u32)R(17)+(u32)(8),R(0));}
L18:{S32(c,(u32)R(17)+(u32)(4),R(0));}
L19:{W(4,X32(0x510000u));}
L20:{W(9,X32(0x540000u));}
L21:{W(6,R(18)+R(0));}
L22:{W(4,X32((u32)R(4)+(u32)(-5036)));}
L23:{W(9,X32((u32)R(9)+(u32)(7336)));}
L24:{W(5,X32((u32)R(0)+(u32)(28)));}
L25:{W(7,X32((u32)R(0)+(u32)(28)));}
L26:{W(8,R(0)+R(0));}
L27:{if(++c->n>c->lim)return 1;W(31,0x1342e4u);W(10,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_003A41F8(c);if(e||(u32)R(31)!=0x1342e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(10,X32((u32)R(0)+(u32)(16)));}
L29:{LQ(c,(u32)R(29)+(u32)(48),16);}
L30:{LQ(c,(u32)R(29)+(u32)(32),17);}
L31:{LQ(c,(u32)R(29)+(u32)(16),18);}
L32:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L33:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L34:{W(29,X32((u32)R(29)+(u32)(64)));}
L35:{;}
return fn_00134300(c);
RES:switch((u32)R(31)){case 0x134294u:goto L9;case 0x1342a4u:goto L13;case 0x1342b4u:goto L17;case 0x1342e4u:goto L29;case 0x1342fcu:goto L35;}return 9;}
EXPORT int fn_00134300(Ctx*c){c->cur=0x134300u;fcnt[(0x134300u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(16,X32((u32)R(2)+(u32)(-10128)));}
L5:{W(3,X32(L32(c,(u32)R(2)+(u32)(-10128))));}
L6:{W(17,X32(0x510000u));}
L7:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L25;}goto L9;}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(2,R(3)+R(0));}
L10:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L11:{W(4,R(2)+R(0));}
L12:{int b=R(4)==R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L21;}goto L14;}
L13:{W(2,X32((u32)R(2)+(u32)(4)));}
L14:{;}
L15:{;}
L16:{;}
L17:{;}
L18:{;}
L19:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L14;}goto L21;}
L20:{W(2,X32((u32)R(2)+(u32)(4)));}
L21:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(0),R(0)); goto L26;}goto L23;}
L22:{S32(c,(u32)R(16)+(u32)(0),R(0));}
L23:{if(++c->n>c->lim)return 1;W(31,0x134364u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x134364u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{;}
L25:{S32(c,(u32)R(16)+(u32)(0),R(0));}
L26:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L27:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L28:{W(5,X32(L32(c,(u32)R(17)+(u32)(-5036))));}
L29:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L30:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L31:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L32:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x134388u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x134388u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,X32((u32)R(5)+(u32)R(4)));}
L34:{S32(c,(u32)R(17)+(u32)(-5036),R(0));}
L35:{LQ(c,(u32)R(29)+(u32)(32),16);}
L36:{LQ(c,(u32)R(29)+(u32)(16),17);}
L37:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L38:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L39:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_001343A0(c);
RES:switch((u32)R(31)){case 0x134324u:goto L9;case 0x134338u:goto L14;case 0x134354u:goto L21;case 0x13435cu:goto L23;case 0x134364u:goto L25;case 0x134388u:goto L34;case 0x1343a0u:return fn_001343A0(c);}return 9;}
EXPORT int fn_001343A0(Ctx*c){c->cur=0x1343a0u;fcnt[(0x1343a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(2,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(3,X32((u32)R(2)+(u32)(-10128)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(16,R(4)+R(0));}
L6:{W(4,X32(L32(c,(u32)R(2)+(u32)(-10128))));}
L7:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L8:{int b=R(4)==R(2);if(++c->n>c->lim)return 1;W(5,R(2)+R(0)); if(b){goto L19;}goto L10;}
L9:{W(5,R(2)+R(0));}
L10:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L11:{;}
L12:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L13:{int b=R(2)!=R(16);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(4))); if(b){goto L17;}goto L15;}
L14:{W(4,X32((u32)R(4)+(u32)(4)));}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)+R(0)); if(b){goto L24;}goto L17;}
L16:{W(2,R(3)+R(0));}
L17:{int b=R(4)!=R(5);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(4)+(u32)(0)))); goto L12;}goto L19;}
L18:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x1343f4u);W(4,X32((u32)R(0)+(u32)(28))); {u32 s=(u32)R(29);int e=fn_001346D8(c);if(e||(u32)R(31)!=0x1343f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,X32((u32)R(0)+(u32)(28)));}
L21:{W(4,R(2)+R(0));}
L22:{if(++c->n>c->lim)return 1;W(31,0x134400u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00134410(c);if(e||(u32)R(31)!=0x134400u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(5,R(16)+R(0));}
L24:{LQ(c,(u32)R(29)+(u32)(16),16);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00134410(c);
RES:switch((u32)R(31)){case 0x1343c8u:goto L10;case 0x1343dcu:goto L15;case 0x1343e4u:goto L17;case 0x1343ecu:goto L19;case 0x1343f4u:goto L21;case 0x134400u:goto L24;case 0x134410u:return fn_00134410(c);}return 9;}
EXPORT int fn_00134410(Ctx*c){c->cur=0x134410u;fcnt[(0x134410u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),17);}
L2:{W(17,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(32),16);}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13442cu);W(16,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_00106EB8(c);if(e||(u32)R(31)!=0x13442cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(16,R(5)+R(0));}
L7:{W(3,X32(0x540000u));}
L8:{S32(c,(u32)R(17)+(u32)(8),R(16));}
L9:{W(3,X32((u32)R(3)+(u32)(7360)));}
L10:{S32(c,(u32)R(17)+(u32)(12),R(0));}
L11:{S32(c,(u32)R(17)+(u32)(0),R(3));}
L12:{W(2,X32(0x5c0000u));}
L13:{S32(c,(u32)R(17)+(u32)(16),R(0));}
L14:{W(4,X32((u32)R(2)+(u32)(-10128)));}
L15:{S32(c,(u32)R(17)+(u32)(20),R(0));}
L16:{S32(c,(u32)R(17)+(u32)(24),R(0));}
L17:{W(3,X32(L32(c,(u32)R(4)+(u32)(4))));}
L18:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L19:{W(2,R(3)<R(2));}
L20:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)+(u32)(4))); if(b){goto L25;}goto L22;}
L21:{W(2,X32((u32)R(3)+(u32)(4)));}
L22:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(4),R(2)); if(b){goto L25;}goto L24;}
L23:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L24:{S32(c,(u32)R(3)+(u32)(0),R(17));}
L25:{W(2,R(17)+R(0));}
L26:{LQ(c,(u32)R(29)+(u32)(32),16);}
L27:{LQ(c,(u32)R(29)+(u32)(16),17);}
L28:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L29:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L30:{W(29,X32((u32)R(29)+(u32)(48)));}
L31:{;}
return fn_00134490(c);
RES:switch((u32)R(31)){case 0x13442cu:goto L7;case 0x134468u:goto L22;case 0x134470u:goto L24;case 0x13448cu:goto L31;}return 9;}
EXPORT int fn_00134490(Ctx*c){c->cur=0x134490u;fcnt[(0x134490u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(7360)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(3,X32(0x5c0000u));}
L8:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L9:{W(6,X32((u32)R(3)+(u32)(-10128)));}
L10:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L11:{W(7,R(3)+R(0));}
L12:{W(4,X32(L32(c,(u32)R(6)+(u32)(4))));}
L13:{W(3,X32(L32(c,(u32)R(3)+(u32)(-10128))));}
L14:{int b=R(3)==R(4);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L36;}goto L16;}
L15:{W(17,R(5)+R(0));}
L16:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L17:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;W(5,X32((u32)R(7)+(u32)(-10128))); if(b){goto L22;}goto L19;}
L18:{W(5,X32((u32)R(7)+(u32)(-10128)));}
L19:{W(2,X32((u32)R(4)+(u32)(-4)));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(4),R(2)); if(b){goto L31;}goto L22;}
L21:{S32(c,(u32)R(6)+(u32)(4),R(2));}
L22:{W(3,X32((u32)R(3)+(u32)(4)));}
L23:{W(4,X32(L32(c,(u32)R(5)+(u32)(4))));}
L24:{int b=R(3)==R(4);if(++c->n>c->lim)return 1;if(b){W(4,R(16)+R(0)); goto L37;}goto L26;}
L25:{W(4,R(16)+R(0));}
L26:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L27:{int b=R(16)!=R(2);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(7)+(u32)(-10128))); goto L22;}goto L29;}
L28:{W(5,X32((u32)R(7)+(u32)(-10128)));}
L29:{W(2,X32((u32)R(4)+(u32)(-4)));}
L30:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L31:{W(2,R(3)<R(2));}
L32:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(16)+R(0)); goto L37;}goto L34;}
L33:{W(4,R(16)+R(0));}
L34:{W(2,X32(L32(c,(u32)R(4)+(u32)(-4))));}
L35:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L36:{W(4,R(16)+R(0));}
L37:{if(++c->n>c->lim)return 1;W(31,0x13452cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00106F00(c);if(e||(u32)R(31)!=0x13452cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(5,R(0)+R(0));}
L39:{W(2,R(17)&1ull);}
L40:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L45;}goto L42;}
L41:{LQ(c,(u32)R(29)+(u32)(32),16);}
L42:{if(++c->n>c->lim)return 1;W(31,0x134540u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00134708(c);if(e||(u32)R(31)!=0x134540u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(4,R(16)+R(0));}
L44:{LQ(c,(u32)R(29)+(u32)(32),16);}
L45:{LQ(c,(u32)R(29)+(u32)(16),17);}
L46:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L47:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L48:{W(29,X32((u32)R(29)+(u32)(48)));}
L49:{;}
return fn_00134558(c);
RES:switch((u32)R(31)){case 0x1344d0u:goto L16;case 0x1344dcu:goto L19;case 0x1344e8u:goto L22;case 0x1344f8u:goto L26;case 0x134504u:goto L29;case 0x134518u:goto L34;case 0x13452cu:goto L39;case 0x134538u:goto L42;case 0x134540u:goto L44;case 0x134554u:goto L49;}return 9;}
EXPORT int fn_00134558(Ctx*c){c->cur=0x134558u;fcnt[(0x134558u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L15;}goto L7;}
L6:{W(2,X32((u32)R(0)+(u32)(-1)));}
L7:{int b=R(9)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(20),R(0)); goto L16;}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(20),R(0)); goto L16;}goto L12;}
L11:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x134590u);W(9,X32((u32)R(0)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_00106F68(c);if(e||(u32)R(31)!=0x134590u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(9,X32((u32)R(0)+(u32)(-1)));}
L14:{S32(c,(u32)R(16)+(u32)(24),R(0));}
L15:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L16:{LQ(c,(u32)R(29)+(u32)(16),16);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_001345A8(c);
RES:switch((u32)R(31)){case 0x134574u:goto L7;case 0x13457cu:goto L9;case 0x134588u:goto L12;case 0x134590u:goto L14;case 0x1345a8u:return fn_001345A8(c);}return 9;}
EXPORT int fn_001345A8(Ctx*c){c->cur=0x1345a8u;fcnt[(0x1345a8u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(20),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(20),R(5));}
return fn_001345B0(c);
}
EXPORT int fn_001345B0(Ctx*c){c->cur=0x1345b0u;fcnt[(0x1345b0u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(5)+(u32)(12))));}
L1:{W(2,R(4)+R(0));}
L2:{W(5,ldl(c,(u32)R(3)+(u32)(7),R(5)));}
L3:{W(5,ldr(c,(u32)R(3)+(u32)(0),R(5)));}
L4:{W(6,X32(L32(c,(u32)R(3)+(u32)(8))));}
L5:{sdl(c,(u32)R(4)+(u32)(7),R(5));}
L6:{sdr(c,(u32)R(4)+(u32)(0),R(5));}
L7:{S32(c,(u32)R(4)+(u32)(8),R(6));return 0;}
L8:{S32(c,(u32)R(4)+(u32)(8),R(6));}
L9:{;}
return fn_001345D8(c);
}
EXPORT int fn_001345D8(Ctx*c){c->cur=0x1345d8u;fcnt[(0x1345d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(4,R(29)+R(0));}
L5:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L6:{W(3,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(80)));}
L7:{W(6,X32(L32(c,(u32)R(2)+(u32)(84))));}
L8:{if(++c->n>c->lim)return 1;u32 t=(u32)R(6);W(31,0x134600u);W(5,X32((u32)R(5)+(u32)R(3))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x134600u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(5,X32((u32)R(5)+(u32)R(3)));}
L10:{c->f[0]=L32(c,(u32)R(29)+(u32)(4));}
L11:{W(2,R(16)+R(0));}
L12:{W(1,X32(0x40400000u));}
L13:{c->f[1]=(u32)R(1);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L15:{c->f[0]=fadd(c->f[0],c->f[1]);}
L16:{S32(c,(u32)R(29)+(u32)(4),c->f[0]);}
L17:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L18:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L19:{W(4,X32(L32(c,(u32)R(29)+(u32)(8))));}
L20:{sdl(c,(u32)R(16)+(u32)(7),R(3));}
L21:{sdr(c,(u32)R(16)+(u32)(0),R(3));}
L22:{S32(c,(u32)R(16)+(u32)(8),R(4));}
L23:{LQ(c,(u32)R(29)+(u32)(32),16);}
L24:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00134640(c);
RES:switch((u32)R(31)){case 0x134600u:goto L10;case 0x134640u:return fn_00134640(c);}return 9;}
EXPORT int fn_00134640(Ctx*c){c->cur=0x134640u;fcnt[(0x134640u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x134654u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0022B0D0(c);if(e||(u32)R(31)!=0x134654u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13465cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0022B568(c);if(e||(u32)R(31)!=0x13465cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,R(2)+R(0));}
L7:{W(3,R(2)+R(0));}
L8:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L9:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(12)))); goto L14;}goto L11;}
L10:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L11:{S32(c,(u32)R(16)+(u32)(16),R(3));}
L12:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L13:{W(2,X32(L32(c,(u32)R(16)+(u32)(12))));}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(16)+(u32)(12)))); goto L24;}goto L16;}
L15:{W(3,X32(L32(c,(u32)R(16)+(u32)(12))));}
L16:{W(4,X32(L32(c,(u32)R(16)+(u32)(16))));}
L17:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(6,R(29)+R(0)); if(b){goto L23;}goto L19;}
L18:{W(6,R(29)+R(0));}
L19:{W(5,X32(L32(c,(u32)R(16)+(u32)(8))));}
L20:{if(++c->n>c->lim)return 1;W(31,0x134698u);S16(c,(u32)R(29)+(u32)(0),R(0)); {u32 s=(u32)R(29);int e=fn_00228070(c);if(e||(u32)R(31)!=0x134698u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{S16(c,(u32)R(29)+(u32)(0),R(0));}
L22:{S32(c,(u32)R(16)+(u32)(12),R(2));}
L23:{W(3,X32(L32(c,(u32)R(16)+(u32)(12))));}
L24:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L25:{W(3,R(0)<R(3));}
L26:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L27:{S32(c,(u32)R(16)+(u32)(24),R(3));}
L28:{W(2,R(0)<R(2));}
L29:{LQ(c,(u32)R(29)+(u32)(32),16);}
L30:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L31:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_001346C0(c);
RES:switch((u32)R(31)){case 0x134654u:goto L5;case 0x13465cu:goto L7;case 0x13466cu:goto L11;case 0x134680u:goto L16;case 0x13468cu:goto L19;case 0x134698u:goto L22;case 0x1346c0u:return fn_001346C0(c);}return 9;}
EXPORT int fn_001346C0(Ctx*c){c->cur=0x1346c0u;fcnt[(0x1346c0u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(20),R(0));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(20),R(0));}
return fn_001346C8(c);
}
EXPORT int fn_001346C8(Ctx*c){c->cur=0x1346c8u;fcnt[(0x1346c8u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(12),R(0));}
L1:{S32(c,(u32)R(4)+(u32)(16),R(0));return 0;}
L2:{S32(c,(u32)R(4)+(u32)(16),R(0));}
L3:{;}
return fn_001346D8(c);
}
EXPORT int fn_001346D8(Ctx*c){c->cur=0x1346d8u;fcnt[(0x1346d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x510000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(5,X32(L32(c,(u32)R(2)+(u32)(-5036))));}
L4:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L5:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(104)));}
L6:{W(2,X32(L32(c,(u32)R(3)+(u32)(108))));}
L7:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x1346fcu);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x1346fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32((u32)R(5)+(u32)R(4)));}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00134708(c);
RES:switch((u32)R(31)){case 0x1346fcu:goto L9;case 0x134708u:return fn_00134708(c);}return 9;}
EXPORT int fn_00134708(Ctx*c){c->cur=0x134708u;fcnt[(0x134708u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L3;}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,X32(0x510000u));}
L4:{W(5,R(4)+R(0));}
L5:{W(6,X32(L32(c,(u32)R(3)+(u32)(-5036))));}
L6:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L7:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(40)));}
L8:{W(3,X32(L32(c,(u32)R(2)+(u32)(44))));}
L9:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x134734u);W(4,X32((u32)R(6)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x134734u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(6)+(u32)R(4)));}
L11:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L12:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00134740(c);
RES:switch((u32)R(31)){case 0x134714u:goto L3;case 0x134734u:goto L11;case 0x134740u:return fn_00134740(c);}return 9;}
EXPORT int fn_00134740(Ctx*c){c->cur=0x134740u;fcnt[(0x134740u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x134754u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00134188(c);if(e||(u32)R(31)!=0x134754u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00134760(c);
RES:switch((u32)R(31)){case 0x134754u:goto L5;case 0x134760u:return fn_00134760(c);}return 9;}
EXPORT int fn_00134760(Ctx*c){c->cur=0x134760u;fcnt[(0x134760u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x134774u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00134188(c);if(e||(u32)R(31)!=0x134774u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00134780(c);
RES:switch((u32)R(31)){case 0x134774u:goto L5;case 0x134780u:return fn_00134780(c);}return 9;}
EXPORT int fn_00134780(Ctx*c){c->cur=0x134780u;fcnt[(0x134780u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-288)));}
L1:{SQ(c,(u32)R(29)+(u32)(256),16);}
L2:{SQ(c,(u32)R(29)+(u32)(224),18);}
L3:{W(16,X32((u32)R(29)+(u32)(16)));}
L4:{S32(c,(u32)R(29)+(u32)(280),c->f[21]);}
L5:{W(18,R(4)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(208),19);}
L7:{c->f[21]=c->f[12];}
L8:{SQ(c,(u32)R(29)+(u32)(192),20);}
L9:{W(4,R(16)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(240),17);}
L11:{W(5,R(18)+R(0));}
L12:{S64(c,(u32)R(29)+(u32)(176),R(31));}
L13:{W(20,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x1347c0u);S32(c,(u32)R(29)+(u32)(272),c->f[20]); {u32 s=(u32)R(29);int e=fn_002A2760(c);if(e||(u32)R(31)!=0x1347c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{S32(c,(u32)R(29)+(u32)(272),c->f[20]);}
L16:{W(4,R(29)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x1347ccu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00195358(c);if(e||(u32)R(31)!=0x1347ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,R(16)+R(0));}
L19:{W(5,X32((u32)R(0)+(u32)(2)));}
L20:{if(++c->n>c->lim)return 1;W(31,0x1347d8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00195308(c);if(e||(u32)R(31)!=0x1347d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(4,R(16)+R(0));}
L22:{if(++c->n>c->lim)return 1;W(31,0x1347e0u);W(4,X32(L32(c,(u32)R(18)+(u32)(388)))); {u32 s=(u32)R(29);int e=fn_001355B8(c);if(e||(u32)R(31)!=0x1347e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32(L32(c,(u32)R(18)+(u32)(388))));}
L24:{c->f[0]=L32(c,(u32)R(2)+(u32)(0));}
L25:{W(4,R(18)+R(0));}
L26:{c->f[1]=L32(c,(u32)R(29)+(u32)(0));}
L27:{c->f[2]=L32(c,(u32)R(29)+(u32)(4));}
L28:{c->f[1]=fadd(c->f[1],c->f[0]);}
L29:{c->f[3]=L32(c,(u32)R(29)+(u32)(8));}
L30:{S32(c,(u32)R(29)+(u32)(0),c->f[1]);}
L31:{c->f[0]=L32(c,(u32)R(2)+(u32)(4));}
L32:{c->f[2]=fadd(c->f[2],c->f[0]);}
L33:{S32(c,(u32)R(29)+(u32)(4),c->f[2]);}
L34:{c->f[0]=L32(c,(u32)R(2)+(u32)(8));}
L35:{S32(c,(u32)R(29)+(u32)(32),R(0));}
L36:{c->f[3]=fadd(c->f[3],c->f[0]);}
L37:{S32(c,(u32)R(29)+(u32)(36),R(0));}
L38:{S32(c,(u32)R(29)+(u32)(40),R(0));}
L39:{if(++c->n>c->lim)return 1;W(31,0x134824u);S32(c,(u32)R(29)+(u32)(8),c->f[3]); {u32 s=(u32)R(29);int e=fn_002A2150(c);if(e||(u32)R(31)!=0x134824u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{S32(c,(u32)R(29)+(u32)(8),c->f[3]);}
L41:{if(++c->n>c->lim)return 1;W(31,0x13482cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0015BE68(c);if(e||(u32)R(31)!=0x13482cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,R(2)+R(0));}
L43:{W(4,X32(L32(c,(u32)R(18)+(u32)(388))));}
L44:{W(3,ldl(c,(u32)R(2)+(u32)(7),R(3)));}
L45:{W(3,ldr(c,(u32)R(2)+(u32)(0),R(3)));}
L46:{W(5,X32(L32(c,(u32)R(2)+(u32)(8))));}
L47:{sdl(c,(u32)R(29)+(u32)(55),R(3));}
L48:{sdr(c,(u32)R(29)+(u32)(48),R(3));}
L49:{S32(c,(u32)R(29)+(u32)(56),R(5));}
L50:{W(2,ldl(c,(u32)R(29)+(u32)(55),R(2)));}
L51:{W(2,ldr(c,(u32)R(29)+(u32)(48),R(2)));}
L52:{W(3,X32(L32(c,(u32)R(29)+(u32)(56))));}
L53:{sdl(c,(u32)R(29)+(u32)(71),R(2));}
L54:{sdr(c,(u32)R(29)+(u32)(64),R(2));}
L55:{S32(c,(u32)R(29)+(u32)(72),R(3));}
L56:{if(++c->n>c->lim)return 1;W(31,0x134868u);; {u32 s=(u32)R(29);int e=fn_00135598(c);if(e||(u32)R(31)!=0x134868u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{;}
L58:{W(4,X32(L32(c,(u32)R(18)+(u32)(388))));}
L59:{if(++c->n>c->lim)return 1;W(31,0x134874u);W(16,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00135590(c);if(e||(u32)R(31)!=0x134874u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L61;}
L60:{W(16,R(2)+R(0));}
L61:{c->f[2]=L32(c,(u32)R(2)+(u32)(8));}
L62:{W(19,X32((u32)R(29)+(u32)(80)));}
L63:{c->f[1]=L32(c,(u32)R(2)+(u32)(0));}
L64:{W(4,R(16)+R(0));}
L65:{c->f[0]=L32(c,(u32)R(2)+(u32)(4));}
L66:{c->f[2]=c->f[2]^0x80000000u;}
L67:{c->f[1]=c->f[1]^0x80000000u;}
L68:{W(5,R(29)+R(0));}
L69:{c->f[0]=c->f[0]^0x80000000u;}
L70:{W(6,R(19)+R(0));}
L71:{W(7,X32((u32)R(29)+(u32)(32)));}
L72:{S32(c,(u32)R(29)+(u32)(88),c->f[2]);}
L73:{S32(c,(u32)R(29)+(u32)(80),c->f[1]);}
L74:{if(++c->n>c->lim)return 1;W(31,0x1348b0u);S32(c,(u32)R(29)+(u32)(84),c->f[0]); {u32 s=(u32)R(29);int e=fn_0039CC20(c);if(e||(u32)R(31)!=0x1348b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L76;}
L75:{S32(c,(u32)R(29)+(u32)(84),c->f[0]);}
L76:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;c->f[0]=L32(c,(u32)R(29)+(u32)(32)); if(b){goto L83;}goto L78;}
L77:{c->f[0]=L32(c,(u32)R(29)+(u32)(32));}
L78:{c->f[1]=L32(c,(u32)R(29)+(u32)(36));}
L79:{c->f[2]=L32(c,(u32)R(29)+(u32)(40));}
L80:{S32(c,(u32)R(29)+(u32)(64),c->f[0]);}
L81:{S32(c,(u32)R(29)+(u32)(68),c->f[1]);}
L82:{S32(c,(u32)R(29)+(u32)(72),c->f[2]);}
L83:{W(2,X32(L32(c,(u32)R(18)+(u32)(384))));}
L84:{if(++c->n>c->lim)return 1;W(31,0x1348d8u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0023F500(c);if(e||(u32)R(31)!=0x1348d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L86;}
L85:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L86:{W(4,X32(L32(c,(u32)R(18)+(u32)(384))));}
L87:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(17,R(2)+R(0)); if(b){goto L190;}goto L89;}
L88:{W(17,R(2)+R(0));}
L89:{if(++c->n>c->lim)return 1;W(31,0x1348ecu);; {u32 s=(u32)R(29);int e=fn_0014A460(c);if(e||(u32)R(31)!=0x1348ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L91;}
L90:{;}
L91:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L190;}goto L93;}
L92:{;}
L93:{W(2,X32(L32(c,(u32)R(18)+(u32)(384))));}
L94:{if(++c->n>c->lim)return 1;W(31,0x134900u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0023F448(c);if(e||(u32)R(31)!=0x134900u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L96;}
L95:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L96:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L190;}goto L98;}
L97:{;}
L98:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L190;}goto L100;}
L99:{;}
L100:{if(++c->n>c->lim)return 1;W(31,0x134918u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_002A2150(c);if(e||(u32)R(31)!=0x134918u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L102;}
L101:{W(4,R(18)+R(0));}
L102:{if(++c->n>c->lim)return 1;W(31,0x134920u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0015BE68(c);if(e||(u32)R(31)!=0x134920u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L104;}
L103:{W(4,R(2)+R(0));}
L104:{W(16,R(2)+R(0));}
L105:{if(++c->n>c->lim)return 1;W(31,0x13492cu);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_002A2150(c);if(e||(u32)R(31)!=0x13492cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L107;}
L106:{W(4,R(18)+R(0));}
L107:{if(++c->n>c->lim)return 1;W(31,0x134934u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0015BE70(c);if(e||(u32)R(31)!=0x134934u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L109;}
L108:{W(4,R(2)+R(0));}
L109:{W(1,X32(0x37270000u));}
L110:{W(1,R(1)|50604ull);}
L111:{c->f[12]=(u32)R(1);}
L112:{W(4,R(16)+R(0));}
L113:{if(++c->n>c->lim)return 1;W(31,0x13494cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F158(c);if(e||(u32)R(31)!=0x13494cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L115;}
L114:{W(5,R(2)+R(0));}
L115:{W(2,R(2)^1ull);}
L116:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x540000u)); if(b){goto L190;}goto L118;}
L117:{W(5,X32(0x540000u));}
L118:{W(4,R(17)+R(0));}
L119:{if(++c->n>c->lim)return 1;W(31,0x134964u);W(5,X32((u32)R(5)+(u32)(7600))); {u32 s=(u32)R(29);int e=fn_00197070(c);if(e||(u32)R(31)!=0x134964u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L121;}
L120:{W(5,X32((u32)R(5)+(u32)(7600)));}
L121:{W(5,X32(0x540000u));}
L122:{W(4,R(17)+R(0));}
L123:{W(5,X32((u32)R(5)+(u32)(7616)));}
L124:{if(++c->n>c->lim)return 1;W(31,0x134978u);c->f[20]=c->f[0]; {u32 s=(u32)R(29);int e=fn_00197070(c);if(e||(u32)R(31)!=0x134978u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L126;}
L125:{c->f[20]=c->f[0];}
L126:{S32(c,(u32)R(29)+(u32)(80),c->f[20]);}
L127:{W(4,R(19)+R(0));}
L128:{S32(c,(u32)R(29)+(u32)(84),c->f[0]);}
L129:{if(++c->n>c->lim)return 1;W(31,0x13498cu);S32(c,(u32)R(29)+(u32)(88),R(0)); {u32 s=(u32)R(29);int e=fn_0039F0D8(c);if(e||(u32)R(31)!=0x13498cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L131;}
L130:{S32(c,(u32)R(29)+(u32)(88),R(0));}
L131:{if(++c->n>c->lim)return 1;W(31,0x134994u);W(4,X32(L32(c,(u32)R(18)+(u32)(388)))); {u32 s=(u32)R(29);int e=fn_001355C8(c);if(e||(u32)R(31)!=0x134994u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L133;}
L132:{W(4,X32(L32(c,(u32)R(18)+(u32)(388))));}
L133:{c->f[1]=L32(c,(u32)R(29)+(u32)(80));}
L134:{W(16,X32((u32)R(29)+(u32)(96)));}
L135:{c->f[2]=L32(c,(u32)R(29)+(u32)(84));}
L136:{W(17,X32((u32)R(29)+(u32)(160)));}
L137:{c->f[3]=L32(c,(u32)R(29)+(u32)(88));}
L138:{c->f[1]=fmul(c->f[1],c->f[0]);}
L139:{c->f[2]=fmul(c->f[2],c->f[0]);}
L140:{W(1,X32(0x3f800000u));}
L141:{c->f[4]=(u32)R(1);}
L142:{c->f[3]=fmul(c->f[3],c->f[0]);}
L143:{S32(c,(u32)R(29)+(u32)(100),R(0));}
L144:{S32(c,(u32)R(29)+(u32)(80),c->f[1]);}
L145:{W(4,R(18)+R(0));}
L146:{S32(c,(u32)R(29)+(u32)(84),c->f[2]);}
L147:{S32(c,(u32)R(29)+(u32)(88),c->f[3]);}
L148:{S32(c,(u32)R(29)+(u32)(96),c->f[4]);}
L149:{S32(c,(u32)R(29)+(u32)(104),R(0));}
L150:{S32(c,(u32)R(29)+(u32)(108),R(0));}
L151:{S32(c,(u32)R(29)+(u32)(112),R(0));}
L152:{S32(c,(u32)R(16)+(u32)(20),c->f[4]);}
L153:{S32(c,(u32)R(29)+(u32)(120),R(0));}
L154:{S32(c,(u32)R(29)+(u32)(124),R(0));}
L155:{S32(c,(u32)R(29)+(u32)(128),R(0));}
L156:{S32(c,(u32)R(29)+(u32)(132),R(0));}
L157:{S32(c,(u32)R(16)+(u32)(40),c->f[4]);}
L158:{S32(c,(u32)R(29)+(u32)(140),R(0));}
L159:{S32(c,(u32)R(29)+(u32)(144),R(0));}
L160:{S32(c,(u32)R(29)+(u32)(148),R(0));}
L161:{S32(c,(u32)R(29)+(u32)(152),R(0));}
L162:{if(++c->n>c->lim)return 1;W(31,0x134a10u);S32(c,(u32)R(16)+(u32)(60),c->f[4]); {u32 s=(u32)R(29);int e=fn_002A2150(c);if(e||(u32)R(31)!=0x134a10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L164;}
L163:{S32(c,(u32)R(16)+(u32)(60),c->f[4]);}
L164:{W(5,R(2)+R(0));}
L165:{if(++c->n>c->lim)return 1;W(31,0x134a1cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0015BE80(c);if(e||(u32)R(31)!=0x134a1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L167;}
L166:{W(4,R(17)+R(0));}
L167:{if(++c->n>c->lim)return 1;W(31,0x134a24u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_002A2150(c);if(e||(u32)R(31)!=0x134a24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L169;}
L168:{W(4,R(18)+R(0));}
L169:{if(++c->n>c->lim)return 1;W(31,0x134a2cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0015BE78(c);if(e||(u32)R(31)!=0x134a2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L171;}
L170:{W(4,R(2)+R(0));}
L171:{W(5,R(17)+R(0));}
L172:{W(6,R(2)+R(0));}
L173:{if(++c->n>c->lim)return 1;W(31,0x134a3cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0039B298(c);if(e||(u32)R(31)!=0x134a3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L175;}
L174:{W(4,R(16)+R(0));}
L175:{W(4,R(19)+R(0));}
L176:{if(++c->n>c->lim)return 1;W(31,0x134a48u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0039F1E0(c);if(e||(u32)R(31)!=0x134a48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L178;}
L177:{W(5,R(16)+R(0));}
L178:{c->f[0]=L32(c,(u32)R(29)+(u32)(64));}
L179:{c->f[1]=L32(c,(u32)R(29)+(u32)(68));}
L180:{c->f[2]=L32(c,(u32)R(29)+(u32)(72));}
L181:{c->f[3]=L32(c,(u32)R(29)+(u32)(80));}
L182:{c->f[4]=L32(c,(u32)R(29)+(u32)(84));}
L183:{c->f[5]=L32(c,(u32)R(29)+(u32)(88));}
L184:{c->f[0]=fadd(c->f[0],c->f[3]);}
L185:{c->f[1]=fadd(c->f[1],c->f[4]);}
L186:{c->f[2]=fadd(c->f[2],c->f[5]);}
L187:{S32(c,(u32)R(29)+(u32)(64),c->f[0]);}
L188:{S32(c,(u32)R(29)+(u32)(68),c->f[1]);}
L189:{S32(c,(u32)R(29)+(u32)(72),c->f[2]);}
L190:{if(++c->n>c->lim)return 1;W(31,0x134a80u);W(4,X32(L32(c,(u32)R(18)+(u32)(388)))); {u32 s=(u32)R(29);int e=fn_00135508(c);if(e||(u32)R(31)!=0x134a80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L192;}
L191:{W(4,X32(L32(c,(u32)R(18)+(u32)(388))));}
L192:{c->f[0]=L32(c,(u32)R(2)+(u32)(0));}
L193:{c->f[1]=L32(c,(u32)R(29)+(u32)(64));}
L194:{W(4,X32(L32(c,(u32)R(18)+(u32)(388))));}
L195:{c->f[1]=fsub(c->f[1],c->f[0]);}
L196:{c->f[2]=L32(c,(u32)R(29)+(u32)(68));}
L197:{c->f[3]=L32(c,(u32)R(29)+(u32)(72));}
L198:{S32(c,(u32)R(29)+(u32)(80),c->f[1]);}
L199:{c->f[0]=L32(c,(u32)R(2)+(u32)(4));}
L200:{c->f[2]=fsub(c->f[2],c->f[0]);}
L201:{S32(c,(u32)R(29)+(u32)(84),c->f[2]);}
L202:{c->f[0]=L32(c,(u32)R(2)+(u32)(8));}
L203:{c->f[3]=fsub(c->f[3],c->f[0]);}
L204:{if(++c->n>c->lim)return 1;W(31,0x134ab8u);S32(c,(u32)R(29)+(u32)(88),c->f[3]); {u32 s=(u32)R(29);int e=fn_00135528(c);if(e||(u32)R(31)!=0x134ab8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L206;}
L205:{S32(c,(u32)R(29)+(u32)(88),c->f[3]);}
L206:{W(7,ldl(c,(u32)R(2)+(u32)(7),R(7)));}
L207:{W(7,ldr(c,(u32)R(2)+(u32)(0),R(7)));}
L208:{W(3,X32(L32(c,(u32)R(2)+(u32)(8))));}
L209:{sdl(c,(u32)R(29)+(u32)(103),R(7));}
L210:{sdr(c,(u32)R(29)+(u32)(96),R(7));}
L211:{S32(c,(u32)R(29)+(u32)(104),R(3));}
L212:{c->f[2]=L32(c,(u32)R(29)+(u32)(80));}
L213:{c->f[1]=L32(c,(u32)R(29)+(u32)(96));}
L214:{c->f[0]=c->f[2]&0x7fffffffu;}
L215:{c->cc=fl(c->f[1])<fl(c->f[0]);}
L216:{;}
L217:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){c->f[1]=L32(c,(u32)R(29)+(u32)(100)); goto L237;}goto L219;}
L218:{c->f[1]=L32(c,(u32)R(29)+(u32)(100));}
L219:{c->f[0]=(u32)R(0);}
L220:{c->cc=fl(c->f[0])<=fl(c->f[2]);}
L221:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L231;}goto L223;}
L222:{;}
L223:{c->cc=fl(c->f[0])<fl(c->f[2]);}
L224:{;}
L225:{int b=!c->cc;if(++c->n>c->lim)return 1;c->f[1]=c->f[0]; if(b){goto L233;}goto L227;}
L226:{c->f[1]=c->f[0];}
L227:{W(1,X32(0x3f800000u));}
L228:{c->f[1]=(u32)R(1);}
L229:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;c->f[0]=L32(c,(u32)R(29)+(u32)(96)); if(b){goto L234;}goto L231;}
L230:{c->f[0]=L32(c,(u32)R(29)+(u32)(96));}
L231:{W(1,X32(0xbf800000u));}
L232:{c->f[1]=(u32)R(1);}
L233:{c->f[0]=L32(c,(u32)R(29)+(u32)(96));}
L234:{c->f[0]=fmul(c->f[0],c->f[1]);}
L235:{S32(c,(u32)R(29)+(u32)(80),c->f[0]);}
L236:{c->f[1]=L32(c,(u32)R(29)+(u32)(100));}
L237:{c->f[2]=L32(c,(u32)R(29)+(u32)(84));}
L238:{c->f[0]=c->f[2]&0x7fffffffu;}
L239:{c->cc=fl(c->f[1])<fl(c->f[0]);}
L240:{;}
L241:{int b=!c->cc;if(++c->n>c->lim)return 1;c->f[3]=c->f[1]; if(b){goto L259;}goto L243;}
L242:{c->f[3]=c->f[1];}
L243:{c->f[0]=(u32)R(0);}
L244:{c->cc=fl(c->f[0])<=fl(c->f[2]);}
L245:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L255;}goto L247;}
L246:{;}
L247:{c->cc=fl(c->f[0])<fl(c->f[2]);}
L248:{;}
L249:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){c->f[0]=fmul(c->f[3],c->f[0]); goto L258;}goto L251;}
L250:{c->f[0]=fmul(c->f[3],c->f[0]);}
L251:{W(1,X32(0x3f800000u));}
L252:{c->f[0]=(u32)R(1);}
L253:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;c->f[0]=fmul(c->f[3],c->f[0]); if(b){goto L258;}goto L255;}
L254:{c->f[0]=fmul(c->f[3],c->f[0]);}
L255:{W(1,X32(0xbf800000u));}
L256:{c->f[0]=(u32)R(1);}
L257:{c->f[0]=fmul(c->f[3],c->f[0]);}
L258:{S32(c,(u32)R(29)+(u32)(84),c->f[0]);}
L259:{c->f[1]=L32(c,(u32)R(29)+(u32)(104));}
L260:{c->f[2]=L32(c,(u32)R(29)+(u32)(88));}
L261:{c->f[0]=c->f[2]&0x7fffffffu;}
L262:{c->cc=fl(c->f[1])<fl(c->f[0]);}
L263:{;}
L264:{int b=!c->cc;if(++c->n>c->lim)return 1;c->f[3]=c->f[1]; if(b){goto L282;}goto L266;}
L265:{c->f[3]=c->f[1];}
L266:{c->f[0]=(u32)R(0);}
L267:{c->cc=fl(c->f[0])<=fl(c->f[2]);}
L268:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L278;}goto L270;}
L269:{;}
L270:{c->cc=fl(c->f[0])<fl(c->f[2]);}
L271:{;}
L272:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){c->f[0]=fmul(c->f[3],c->f[0]); goto L281;}goto L274;}
L273:{c->f[0]=fmul(c->f[3],c->f[0]);}
L274:{W(1,X32(0x3f800000u));}
L275:{c->f[0]=(u32)R(1);}
L276:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;c->f[0]=fmul(c->f[3],c->f[0]); if(b){goto L281;}goto L278;}
L277:{c->f[0]=fmul(c->f[3],c->f[0]);}
L278:{W(1,X32(0xbf800000u));}
L279:{c->f[0]=(u32)R(1);}
L280:{c->f[0]=fmul(c->f[3],c->f[0]);}
L281:{S32(c,(u32)R(29)+(u32)(88),c->f[0]);}
L282:{if(++c->n>c->lim)return 1;W(31,0x134bf0u);W(4,X32(L32(c,(u32)R(18)+(u32)(388)))); {u32 s=(u32)R(29);int e=fn_00135508(c);if(e||(u32)R(31)!=0x134bf0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L284;}
L283:{W(4,X32(L32(c,(u32)R(18)+(u32)(388))));}
L284:{c->f[1]=L32(c,(u32)R(2)+(u32)(0));}
L285:{c->f[0]=L32(c,(u32)R(29)+(u32)(80));}
L286:{W(4,X32(L32(c,(u32)R(18)+(u32)(388))));}
L287:{c->f[1]=fadd(c->f[1],c->f[0]);}
L288:{c->f[2]=L32(c,(u32)R(29)+(u32)(84));}
L289:{c->f[3]=L32(c,(u32)R(29)+(u32)(88));}
L290:{S32(c,(u32)R(29)+(u32)(64),c->f[1]);}
L291:{c->f[0]=L32(c,(u32)R(2)+(u32)(4));}
L292:{c->f[0]=fadd(c->f[0],c->f[2]);}
L293:{S32(c,(u32)R(29)+(u32)(68),c->f[0]);}
L294:{c->f[1]=L32(c,(u32)R(2)+(u32)(8));}
L295:{c->f[1]=fadd(c->f[1],c->f[3]);}
L296:{if(++c->n>c->lim)return 1;W(31,0x134c28u);S32(c,(u32)R(29)+(u32)(72),c->f[1]); {u32 s=(u32)R(29);int e=fn_001355D8(c);if(e||(u32)R(31)!=0x134c28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L298;}
L297:{S32(c,(u32)R(29)+(u32)(72),c->f[1]);}
L298:{c->f[20]=c->f[0];}
L299:{W(4,R(18)+R(0));}
L300:{if(++c->n>c->lim)return 1;W(31,0x134c38u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002A2260(c);if(e||(u32)R(31)!=0x134c38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L302;}
L301:{W(5,X32((u32)R(0)+(u32)(1)));}
L302:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L308;}goto L304;}
L303:{W(4,R(18)+R(0));}
L304:{if(++c->n>c->lim)return 1;W(31,0x134c48u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_002A2260(c);if(e||(u32)R(31)!=0x134c48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L306;}
L305:{W(5,R(0)+R(0));}
L306:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L314;}goto L308;}
L307:{W(4,R(18)+R(0));}
L308:{c->f[20]=(u32)R(0);}
L309:{W(4,R(18)+R(0));}
L310:{if(++c->n>c->lim)return 1;W(31,0x134c60u);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_002A2290(c);if(e||(u32)R(31)!=0x134c60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L312;}
L311:{W(5,X32((u32)R(0)+(u32)(3)));}
L312:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(19,X32((u32)R(29)+(u32)(112))); if(b){goto L317;}goto L314;}
L313:{W(19,X32((u32)R(29)+(u32)(112)));}
L314:{if(++c->n>c->lim)return 1;W(31,0x134c70u);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_002A22C0(c);if(e||(u32)R(31)!=0x134c70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L316;}
L315:{W(5,X32((u32)R(0)+(u32)(3)));}
L316:{W(19,X32((u32)R(29)+(u32)(112)));}
L317:{W(17,X32((u32)R(29)+(u32)(64)));}
L318:{W(6,X32((u32)R(29)+(u32)(48)));}
L319:{W(7,R(17)+R(0));}
L320:{c->f[12]=c->f[21];}
L321:{c->f[13]=c->f[20];}
L322:{W(5,R(18)+R(0));}
L323:{if(++c->n>c->lim)return 1;W(31,0x134c94u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_002A2360(c);if(e||(u32)R(31)!=0x134c94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L325;}
L324:{W(4,R(19)+R(0));}
L325:{c->f[0]=L32(c,(u32)R(29)+(u32)(112));}
L326:{c->f[1]=L32(c,(u32)R(29)+(u32)(116));}
L327:{c->f[2]=L32(c,(u32)R(29)+(u32)(120));}
L328:{S32(c,(u32)R(29)+(u32)(64),c->f[0]);}
L329:{S32(c,(u32)R(29)+(u32)(68),c->f[1]);}
L330:{S32(c,(u32)R(29)+(u32)(72),c->f[2]);}
L331:{W(4,X32(L32(c,(u32)R(18)+(u32)(388))));}
L332:{W(6,ldl(c,(u32)R(29)+(u32)(71),R(6)));}
L333:{W(6,ldr(c,(u32)R(29)+(u32)(64),R(6)));}
L334:{W(7,X32(L32(c,(u32)R(29)+(u32)(72))));}
L335:{sdl(c,(u32)R(29)+(u32)(119),R(6));}
L336:{sdr(c,(u32)R(29)+(u32)(112),R(6));}
L337:{S32(c,(u32)R(29)+(u32)(120),R(7));}
L338:{if(++c->n>c->lim)return 1;W(31,0x134cd0u);; {u32 s=(u32)R(29);int e=fn_00135590(c);if(e||(u32)R(31)!=0x134cd0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L340;}
L339:{;}
L340:{c->f[0]=L32(c,(u32)R(2)+(u32)(0));}
L341:{c->f[1]=L32(c,(u32)R(29)+(u32)(112));}
L342:{W(4,X32(L32(c,(u32)R(18)+(u32)(388))));}
L343:{c->f[1]=fadd(c->f[1],c->f[0]);}
L344:{c->f[2]=L32(c,(u32)R(29)+(u32)(116));}
L345:{c->f[3]=L32(c,(u32)R(29)+(u32)(120));}
L346:{S32(c,(u32)R(29)+(u32)(112),c->f[1]);}
L347:{c->f[0]=L32(c,(u32)R(2)+(u32)(4));}
L348:{c->f[2]=fadd(c->f[2],c->f[0]);}
L349:{S32(c,(u32)R(29)+(u32)(116),c->f[2]);}
L350:{c->f[0]=L32(c,(u32)R(2)+(u32)(8));}
L351:{c->f[3]=fadd(c->f[3],c->f[0]);}
L352:{if(++c->n>c->lim)return 1;W(31,0x134d08u);S32(c,(u32)R(29)+(u32)(120),c->f[3]); {u32 s=(u32)R(29);int e=fn_00135590(c);if(e||(u32)R(31)!=0x134d08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L354;}
L353:{S32(c,(u32)R(29)+(u32)(120),c->f[3]);}
L354:{c->f[0]=L32(c,(u32)R(2)+(u32)(4));}
L355:{W(1,X32(0xbf800000u));}
L356:{c->f[1]=(u32)R(1);}
L357:{W(2,X32((u32)R(0)+(u32)(1)));}
L358:{W(1,X32(0x37270000u));}
L359:{W(1,R(1)|50604ull);}
L360:{c->f[2]=(u32)R(1);}
L361:{c->f[0]=fsub(c->f[0],c->f[1]);}
L362:{c->f[0]=c->f[0]&0x7fffffffu;}
L363:{c->cc=fl(c->f[0])<=fl(c->f[2]);}
L364:{;}
L365:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){W(2,R(0)+R(0)); goto L367;}goto L367;}
L366:{W(2,R(0)+R(0));}
L367:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x510000u)); if(b){goto L376;}goto L369;}
L368:{W(2,X32(0x510000u));}
L369:{c->f[0]=L32(c,(u32)R(29)+(u32)(72));}
L370:{c->f[3]=L32(c,(u32)R(2)+(u32)(-5032));}
L371:{S32(c,(u32)R(29)+(u32)(128),R(0));}
L372:{c->f[0]=fadd(c->f[0],c->f[3]);}
L373:{S32(c,(u32)R(29)+(u32)(132),R(0));}
L374:{S32(c,(u32)R(29)+(u32)(136),c->f[3]);}
L375:{S32(c,(u32)R(29)+(u32)(72),c->f[0]);}
L376:{W(16,R(0)+R(0));}
L377:{W(4,R(18)+R(0));}
L378:{if(++c->n>c->lim)return 1;W(31,0x134d70u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_002A2260(c);if(e||(u32)R(31)!=0x134d70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L380;}
L379:{W(5,R(0)+R(0));}
L380:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(0)+(u32)(1))); goto L388;}goto L382;}
L381:{W(16,X32((u32)R(0)+(u32)(1)));}
L382:{W(4,R(18)+R(0));}
L383:{if(++c->n>c->lim)return 1;W(31,0x134d84u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002A2260(c);if(e||(u32)R(31)!=0x134d84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L385;}
L384:{W(5,X32((u32)R(0)+(u32)(1)));}
L385:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L389;}goto L387;}
L386:{W(5,R(17)+R(0));}
L387:{W(16,X32((u32)R(0)+(u32)(1)));}
L388:{W(5,R(17)+R(0));}
L389:{W(6,R(19)+R(0));}
L390:{W(8,R(16)+R(0));}
L391:{W(4,R(18)+R(0));}
L392:{if(++c->n>c->lim)return 1;W(31,0x134da8u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_002A1088(c);if(e||(u32)R(31)!=0x134da8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L394;}
L393:{W(7,R(0)+R(0));}
L394:{W(2,X32(L32(c,(u32)R(18)+(u32)(384))));}
L395:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(29)+(u32)(144))); if(b){goto L463;}goto L397;}
L396:{W(16,X32((u32)R(29)+(u32)(144)));}
L397:{W(4,R(20)+R(0));}
L398:{if(++c->n>c->lim)return 1;W(31,0x134dc0u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_002A2760(c);if(e||(u32)R(31)!=0x134dc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L400;}
L399:{W(5,R(18)+R(0));}
L400:{W(5,R(20)+R(0));}
L401:{if(++c->n>c->lim)return 1;W(31,0x134dccu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00195358(c);if(e||(u32)R(31)!=0x134dccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L403;}
L402:{W(4,R(16)+R(0));}
L403:{if(++c->n>c->lim)return 1;W(31,0x134dd4u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_002A1EA8(c);if(e||(u32)R(31)!=0x134dd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L405;}
L404:{W(4,R(18)+R(0));}
L405:{if(++c->n>c->lim)return 1;W(31,0x134ddcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0015BE68(c);if(e||(u32)R(31)!=0x134ddcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L407;}
L406:{W(4,R(2)+R(0));}
L407:{c->f[0]=L32(c,(u32)R(2)+(u32)(0));}
L408:{W(5,X32((u32)R(0)+(u32)(2)));}
L409:{c->f[1]=L32(c,(u32)R(29)+(u32)(144));}
L410:{W(4,R(20)+R(0));}
L411:{c->f[2]=L32(c,(u32)R(29)+(u32)(148));}
L412:{c->f[1]=fsub(c->f[1],c->f[0]);}
L413:{c->f[3]=L32(c,(u32)R(29)+(u32)(152));}
L414:{S32(c,(u32)R(29)+(u32)(128),c->f[1]);}
L415:{c->f[0]=L32(c,(u32)R(2)+(u32)(4));}
L416:{c->f[2]=fsub(c->f[2],c->f[0]);}
L417:{S32(c,(u32)R(29)+(u32)(132),c->f[2]);}
L418:{c->f[0]=L32(c,(u32)R(2)+(u32)(8));}
L419:{c->f[3]=fsub(c->f[3],c->f[0]);}
L420:{if(++c->n>c->lim)return 1;W(31,0x134e18u);S32(c,(u32)R(29)+(u32)(136),c->f[3]); {u32 s=(u32)R(29);int e=fn_00195308(c);if(e||(u32)R(31)!=0x134e18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L422;}
L421:{S32(c,(u32)R(29)+(u32)(136),c->f[3]);}
L422:{if(++c->n>c->lim)return 1;W(31,0x134e20u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_002A1EA8(c);if(e||(u32)R(31)!=0x134e20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L424;}
L423:{W(4,R(18)+R(0));}
L424:{W(4,R(16)+R(0));}
L425:{if(++c->n>c->lim)return 1;W(31,0x134e2cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0015BE80(c);if(e||(u32)R(31)!=0x134e2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L427;}
L426:{W(5,R(2)+R(0));}
L427:{c->f[1]=L32(c,(u32)R(29)+(u32)(148));}
L428:{W(1,X32(0xbe990000u));}
L429:{W(1,R(1)|39322ull);}
L430:{c->f[0]=(u32)R(1);}
L431:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L432:{;}
L433:{int b=c->cc;if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(29)+(u32)(132),R(0)); goto L435;}goto L435;}
L434:{S32(c,(u32)R(29)+(u32)(132),R(0));}
L435:{W(2,X32(L32(c,(u32)R(18)+(u32)(384))));}
L436:{if(++c->n>c->lim)return 1;W(31,0x134e58u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0023F440(c);if(e||(u32)R(31)!=0x134e58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L438;}
L437:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L438:{c->f[0]=L32(c,(u32)R(29)+(u32)(128));}
L439:{c->acc=fmul(c->f[0],c->f[0]);}
L440:{c->f[1]=L32(c,(u32)R(29)+(u32)(132));}
L441:{c->acc=fadd(c->acc,fmul(c->f[1],c->f[1]));}
L442:{c->f[0]=L32(c,(u32)R(29)+(u32)(136));}
L443:{W(1,X32(0x40400000u));}
L444:{c->f[1]=(u32)R(1);}
L445:{c->f[0]=fadd(c->acc,fmul(c->f[0],c->f[0]));}
L446:{c->cc=fl(c->f[0])<fl(c->f[1]);}
L447:{;}
L448:{int b=!c->cc;if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(18)+(u32)(384)))); if(b){goto L457;}goto L450;}
L449:{W(3,X32(L32(c,(u32)R(18)+(u32)(384))));}
L450:{W(5,R(2)+R(0));}
L451:{c->f[12]=(u32)R(0);}
L452:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L453:{if(++c->n>c->lim)return 1;W(31,0x134e9cu);W(4,X32(L32(c,(u32)R(2)+(u32)(20)))); {u32 s=(u32)R(29);int e=fn_00186F20(c);if(e||(u32)R(31)!=0x134e9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L455;}
L454:{W(4,X32(L32(c,(u32)R(2)+(u32)(20))));}
L455:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L464;}goto L457;}
L456:{W(4,R(18)+R(0));}
L457:{W(5,R(2)+R(0));}
L458:{W(1,X32(0x3f800000u));}
L459:{c->f[12]=(u32)R(1);}
L460:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L461:{if(++c->n>c->lim)return 1;W(31,0x134ebcu);W(4,X32(L32(c,(u32)R(2)+(u32)(20)))); {u32 s=(u32)R(29);int e=fn_00186F20(c);if(e||(u32)R(31)!=0x134ebcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L463;}
L462:{W(4,X32(L32(c,(u32)R(2)+(u32)(20))));}
L463:{W(4,R(18)+R(0));}
L464:{if(++c->n>c->lim)return 1;W(31,0x134ec8u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002A22C0(c);if(e||(u32)R(31)!=0x134ec8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L466;}
L465:{W(5,X32((u32)R(0)+(u32)(1)));}
L466:{W(4,R(18)+R(0));}
L467:{if(++c->n>c->lim)return 1;W(31,0x134ed4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_002A22C0(c);if(e||(u32)R(31)!=0x134ed4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L469;}
L468:{W(5,R(0)+R(0));}
L469:{LQ(c,(u32)R(29)+(u32)(256),16);}
L470:{LQ(c,(u32)R(29)+(u32)(240),17);}
L471:{LQ(c,(u32)R(29)+(u32)(224),18);}
L472:{LQ(c,(u32)R(29)+(u32)(208),19);}
L473:{LQ(c,(u32)R(29)+(u32)(192),20);}
L474:{W(31,L64(c,(u32)R(29)+(u32)(176)));}
L475:{c->f[21]=L32(c,(u32)R(29)+(u32)(280));}
L476:{c->f[20]=L32(c,(u32)R(29)+(u32)(272));}
L477:{W(29,X32((u32)R(29)+(u32)(288)));return 0;}
L478:{W(29,X32((u32)R(29)+(u32)(288)));}
L479:{;}
L480:{W(29,X32((u32)R(29)+(u32)(16)));}
L481:{;}
L482:{W(29,X32((u32)R(29)+(u32)(112)));}
L483:{;}
return fn_00134F10(c);
RES:switch((u32)R(31)){case 0x1347c0u:goto L16;case 0x1347ccu:goto L19;case 0x1347d8u:goto L22;case 0x1347e0u:goto L24;case 0x134824u:goto L41;case 0x13482cu:goto L43;case 0x134868u:goto L58;case 0x134874u:goto L61;case 0x1348b0u:goto L76;case 0x1348b8u:goto L78;case 0x1348d8u:goto L86;case 0x1348e4u:goto L89;case 0x1348ecu:goto L91;case 0x1348f4u:goto L93;case 0x134900u:goto L96;case 0x134908u:goto L98;case 0x134910u:goto L100;case 0x134918u:goto L102;case 0x134920u:goto L104;case 0x13492cu:goto L107;case 0x134934u:goto L109;case 0x13494cu:goto L115;case 0x134958u:goto L118;case 0x134964u:goto L121;case 0x134978u:goto L126;case 0x13498cu:goto L131;case 0x134994u:goto L133;case 0x134a10u:goto L164;case 0x134a1cu:goto L167;case 0x134a24u:goto L169;case 0x134a2cu:goto L171;case 0x134a3cu:goto L175;case 0x134a48u:goto L178;case 0x134a80u:goto L192;case 0x134ab8u:goto L206;case 0x134aecu:goto L219;case 0x134afcu:goto L223;case 0x134b0cu:goto L227;case 0x134b1cu:goto L231;case 0x134b4cu:goto L243;case 0x134b5cu:goto L247;case 0x134b6cu:goto L251;case 0x134b7cu:goto L255;case 0x134ba8u:goto L266;case 0x134bb8u:goto L270;case 0x134bc8u:goto L274;case 0x134bd8u:goto L278;case 0x134bf0u:goto L284;case 0x134c28u:goto L298;case 0x134c38u:goto L302;case 0x134c40u:goto L304;case 0x134c48u:goto L306;case 0x134c50u:goto L308;case 0x134c60u:goto L312;case 0x134c68u:goto L314;case 0x134c70u:goto L316;case 0x134c94u:goto L325;case 0x134cd0u:goto L340;case 0x134d08u:goto L354;case 0x134d3cu:goto L367;case 0x134d44u:goto L369;case 0x134d70u:goto L380;case 0x134d78u:goto L382;case 0x134d84u:goto L385;case 0x134d8cu:goto L387;case 0x134da8u:goto L394;case 0x134db4u:goto L397;case 0x134dc0u:goto L400;case 0x134dccu:goto L403;case 0x134dd4u:goto L405;case 0x134ddcu:goto L407;case 0x134e18u:goto L422;case 0x134e20u:goto L424;case 0x134e2cu:goto L427;case 0x134e4cu:goto L435;case 0x134e58u:goto L438;case 0x134e88u:goto L450;case 0x134e9cu:goto L455;case 0x134ea4u:goto L457;case 0x134ebcu:goto L463;case 0x134ec8u:goto L466;case 0x134ed4u:goto L469;case 0x134efcu:goto L479;}return 9;}
EXPORT int fn_00134F10(Ctx*c){c->cur=0x134f10u;fcnt[(0x134f10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29760))));}
L4:{W(16,X32((u32)R(3)+(u32)(29760)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L16;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x134f34u);; {u32 s=(u32)R(29);int e=fn_002A1D78(c);if(e||(u32)R(31)!=0x134f34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x540000u));}
L11:{W(5,X32((u32)R(5)+(u32)(7744)));}
L12:{W(6,X32((u32)R(6)+(u32)(7760)));}
L13:{W(4,R(16)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x134f50u);W(7,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00502928(c);if(e||(u32)R(31)!=0x134f50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(7,X32((u32)R(0)+(u32)(1)));}
L16:{W(2,R(16)+R(0));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{LQ(c,(u32)R(29)+(u32)(16),16);}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_00134F68(c);
RES:switch((u32)R(31)){case 0x134f2cu:goto L7;case 0x134f34u:goto L9;case 0x134f50u:goto L16;case 0x134f64u:goto L21;}return 9;}
EXPORT int fn_00134F68(Ctx*c){c->cur=0x134f68u;fcnt[(0x134f68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x134f7cu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_002A0BF8(c);if(e||(u32)R(31)!=0x134f7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x540000u));}
L6:{W(2,R(16)+R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(7632)));}
L8:{S32(c,(u32)R(16)+(u32)(384),R(0));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L10:{S32(c,(u32)R(16)+(u32)(388),R(0));}
L11:{LQ(c,(u32)R(29)+(u32)(16),16);}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(32)));}
L15:{;}
return fn_00134FA8(c);
RES:switch((u32)R(31)){case 0x134f7cu:goto L5;case 0x134fa4u:goto L15;}return 9;}
EXPORT int fn_00134FA8(Ctx*c){c->cur=0x134fa8u;fcnt[(0x134fa8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(7632)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x134fc4u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_002A1E00(c);if(e||(u32)R(31)!=0x134fc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00134FD0(c);
RES:switch((u32)R(31)){case 0x134fc4u:goto L7;case 0x134fd0u:return fn_00134FD0(c);}return 9;}
EXPORT int fn_00134FD0(Ctx*c){c->cur=0x134fd0u;fcnt[(0x134fd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,R(5)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(16,R(4)+R(0));}
L5:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L18;}goto L7;}
L6:{W(2,R(0)+R(0));}
L7:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L8:{W(5,X32(0x130000u));}
L9:{W(8,X32(0x160000u));}
L10:{W(5,X32((u32)R(5)+(u32)(21344)));}
L11:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L12:{W(8,X32((u32)R(8)+(u32)(-15864)));}
L13:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L14:{W(9,R(3)+R(0));}
L15:{W(7,X32((u32)R(3)+(u32)R(7)));}
L16:{if(++c->n>c->lim)return 1;W(31,0x135018u);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x135018u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(6,X32((u32)R(0)+(u32)(1)));}
L18:{S32(c,(u32)R(16)+(u32)(388),R(2));}
L19:{LQ(c,(u32)R(29)+(u32)(16),16);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
return fn_00135030(c);
RES:switch((u32)R(31)){case 0x134fecu:goto L7;case 0x135018u:goto L18;case 0x13502cu:goto L23;}return 9;}
EXPORT int fn_00135030(Ctx*c){c->cur=0x135030u;fcnt[(0x135030u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(384),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(384),R(5));}
return fn_00135038(c);
}
EXPORT int fn_00135038(Ctx*c){c->cur=0x135038u;fcnt[(0x135038u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(384))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(384))));}
return fn_00135040(c);
}
EXPORT int fn_00135040(Ctx*c){c->cur=0x135040u;fcnt[(0x135040u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_00135048(c);
}
EXPORT int fn_00135048(Ctx*c){c->cur=0x135048u;fcnt[(0x135048u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_00135050(c);
}
EXPORT int fn_00135050(Ctx*c){c->cur=0x135050u;fcnt[(0x135050u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(2,X32(L32(c,(u32)R(16)+(u32)(384))));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L17;}goto L7;}
L6:{LQ(c,(u32)R(29)+(u32)(16),16);}
L7:{if(++c->n>c->lim)return 1;W(31,0x135074u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0023F440(c);if(e||(u32)R(31)!=0x135074u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L9:{W(3,X32(L32(c,(u32)R(16)+(u32)(384))));}
L10:{W(5,R(2)+R(0));}
L11:{W(1,X32(0x3f800000u));}
L12:{c->f[12]=(u32)R(1);}
L13:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x135090u);W(4,X32(L32(c,(u32)R(2)+(u32)(20)))); {u32 s=(u32)R(29);int e=fn_00186F20(c);if(e||(u32)R(31)!=0x135090u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,X32(L32(c,(u32)R(2)+(u32)(20))));}
L16:{LQ(c,(u32)R(29)+(u32)(16),16);}
L17:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{;}
L21:{;}
return fn_001350A8(c);
RES:switch((u32)R(31)){case 0x13506cu:goto L7;case 0x135074u:goto L9;case 0x135090u:goto L16;case 0x1350a0u:goto L20;}return 9;}
EXPORT int fn_001350A8(Ctx*c){c->cur=0x1350a8u;fcnt[(0x1350a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{SQ(c,(u32)R(29)+(u32)(48),17);}
L4:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(32),R(31)); if(b){goto L169;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5c0000u)); if(b){goto L141;}goto L8;}
L7:{W(16,X32(0x5c0000u));}
L8:{W(17,X32(0x540000u));}
L9:{W(17,X32((u32)R(17)+(u32)(7824)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x1350d8u);W(16,X32((u32)R(16)+(u32)(-10112))); {u32 s=(u32)R(29);int e=fn_00135360(c);if(e||(u32)R(31)!=0x1350d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(16,X32((u32)R(16)+(u32)(-10112)));}
L12:{W(7,X32(0x540000u));}
L13:{W(8,X32(0x130000u));}
L14:{W(7,X32((u32)R(7)+(u32)(7840)));}
L15:{W(4,R(16)+R(0));}
L16:{W(6,R(2)+R(0));}
L17:{W(5,R(17)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x1350f8u);W(8,X32((u32)R(8)+(u32)(21432))); {u32 s=(u32)R(29);int e=fn_0026E320(c);if(e||(u32)R(31)!=0x1350f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(8,X32((u32)R(8)+(u32)(21432)));}
L20:{W(3,X32(0x540000u));}
L21:{W(4,X32(0x5c0000u));}
L22:{W(7,X32((u32)R(3)+(u32)(7952)));}
L23:{W(2,ldl(c,(u32)R(7)+(u32)(7),R(2)));}
L24:{W(2,ldr(c,(u32)R(7)+(u32)(0),R(2)));}
L25:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L26:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L27:{W(4,X32((u32)R(4)+(u32)(-10064)));}
L28:{W(2,ldl(c,(u32)R(29)+(u32)(7),R(2)));}
L29:{W(2,ldr(c,(u32)R(29)+(u32)(0),R(2)));}
L30:{sdl(c,(u32)R(29)+(u32)(23),R(2));}
L31:{sdr(c,(u32)R(29)+(u32)(16),R(2));}
L32:{W(6,X32(0x540000u));}
L33:{W(7,X32(0x540000u));}
L34:{W(6,X32((u32)R(6)+(u32)(7856)));}
L35:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L36:{W(7,X32((u32)R(7)+(u32)(7872)));}
L37:{W(5,R(17)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x135148u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x135148u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(9,X32((u32)R(0)+(u32)(1)));}
L40:{W(3,X32(0x540000u));}
L41:{W(4,X32(0x5c0000u));}
L42:{W(7,X32((u32)R(3)+(u32)(8024)));}
L43:{W(2,ldl(c,(u32)R(7)+(u32)(7),R(2)));}
L44:{W(2,ldr(c,(u32)R(7)+(u32)(0),R(2)));}
L45:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L46:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L47:{W(4,X32((u32)R(4)+(u32)(-10032)));}
L48:{W(2,ldl(c,(u32)R(29)+(u32)(7),R(2)));}
L49:{W(2,ldr(c,(u32)R(29)+(u32)(0),R(2)));}
L50:{sdl(c,(u32)R(29)+(u32)(23),R(2));}
L51:{sdr(c,(u32)R(29)+(u32)(16),R(2));}
L52:{W(6,X32(0x540000u));}
L53:{W(7,X32(0x540000u));}
L54:{W(6,X32((u32)R(6)+(u32)(7960)));}
L55:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L56:{W(7,X32((u32)R(7)+(u32)(7984)));}
L57:{W(5,R(17)+R(0));}
L58:{if(++c->n>c->lim)return 1;W(31,0x135198u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x135198u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L60;}
L59:{W(9,X32((u32)R(0)+(u32)(1)));}
L60:{W(3,X32(0x540000u));}
L61:{W(4,X32(0x5c0000u));}
L62:{W(7,X32((u32)R(3)+(u32)(8096)));}
L63:{W(2,ldl(c,(u32)R(7)+(u32)(7),R(2)));}
L64:{W(2,ldr(c,(u32)R(7)+(u32)(0),R(2)));}
L65:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L66:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L67:{W(4,X32((u32)R(4)+(u32)(-10000)));}
L68:{W(2,ldl(c,(u32)R(29)+(u32)(7),R(2)));}
L69:{W(2,ldr(c,(u32)R(29)+(u32)(0),R(2)));}
L70:{sdl(c,(u32)R(29)+(u32)(23),R(2));}
L71:{sdr(c,(u32)R(29)+(u32)(16),R(2));}
L72:{W(6,X32(0x540000u));}
L73:{W(7,X32(0x540000u));}
L74:{W(6,X32((u32)R(6)+(u32)(8032)));}
L75:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L76:{W(7,X32((u32)R(7)+(u32)(8056)));}
L77:{W(5,R(17)+R(0));}
L78:{if(++c->n>c->lim)return 1;W(31,0x1351e8u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x1351e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L80;}
L79:{W(9,X32((u32)R(0)+(u32)(1)));}
L80:{W(3,X32(0x540000u));}
L81:{W(16,X32(0x540000u));}
L82:{W(6,X32((u32)R(3)+(u32)(8160)));}
L83:{W(2,ldl(c,(u32)R(6)+(u32)(7),R(2)));}
L84:{W(2,ldr(c,(u32)R(6)+(u32)(0),R(2)));}
L85:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L86:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L87:{W(16,X32((u32)R(16)+(u32)(8120)));}
L88:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L89:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L90:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L91:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L92:{W(6,X32(0x540000u));}
L93:{W(4,X32(0x5c0000u));}
L94:{W(6,X32((u32)R(6)+(u32)(8104)));}
L95:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L96:{W(5,R(17)+R(0));}
L97:{W(7,R(16)+R(0));}
L98:{W(4,X32((u32)R(4)+(u32)(-9968)));}
L99:{if(++c->n>c->lim)return 1;W(31,0x13523cu);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x13523cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L101;}
L100:{W(9,X32((u32)R(0)+(u32)(1)));}
L101:{W(3,X32(0x540000u));}
L102:{W(4,X32(0x5c0000u));}
L103:{W(2,X32((u32)R(3)+(u32)(8184)));}
L104:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L105:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L106:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L107:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L108:{W(4,X32((u32)R(4)+(u32)(-9936)));}
L109:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L110:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L111:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L112:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L113:{W(6,X32(0x540000u));}
L114:{W(6,X32((u32)R(6)+(u32)(8168)));}
L115:{W(5,R(17)+R(0));}
L116:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L117:{W(7,R(16)+R(0));}
L118:{if(++c->n>c->lim)return 1;W(31,0x135288u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x135288u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L120;}
L119:{W(9,X32((u32)R(0)+(u32)(1)));}
L120:{W(3,X32(0x540000u));}
L121:{W(4,X32(0x5c0000u));}
L122:{W(2,X32((u32)R(3)+(u32)(8208)));}
L123:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L124:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L125:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L126:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L127:{W(4,X32((u32)R(4)+(u32)(-9904)));}
L128:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L129:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L130:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L131:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L132:{W(6,X32(0x540000u));}
L133:{W(5,R(17)+R(0));}
L134:{W(6,X32((u32)R(6)+(u32)(8192)));}
L135:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L136:{W(7,R(16)+R(0));}
L137:{if(++c->n>c->lim)return 1;W(31,0x1352d4u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x1352d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L139;}
L138:{W(9,X32((u32)R(0)+(u32)(1)));}
L139:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(64),16); if(b){goto L170;}goto L141;}
L140:{LQ(c,(u32)R(29)+(u32)(64),16);}
L141:{W(4,X32(0x5c0000u));}
L142:{W(5,X32((u32)R(0)+(u32)(2)));}
L143:{if(++c->n>c->lim)return 1;W(31,0x1352ecu);W(4,X32((u32)R(4)+(u32)(-9904))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x1352ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L145;}
L144:{W(4,X32((u32)R(4)+(u32)(-9904)));}
L145:{W(4,X32(0x5c0000u));}
L146:{W(5,X32((u32)R(0)+(u32)(2)));}
L147:{if(++c->n>c->lim)return 1;W(31,0x1352fcu);W(4,X32((u32)R(4)+(u32)(-9936))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x1352fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L149;}
L148:{W(4,X32((u32)R(4)+(u32)(-9936)));}
L149:{W(4,X32(0x5c0000u));}
L150:{W(5,X32((u32)R(0)+(u32)(2)));}
L151:{if(++c->n>c->lim)return 1;W(31,0x13530cu);W(4,X32((u32)R(4)+(u32)(-9968))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x13530cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L153;}
L152:{W(4,X32((u32)R(4)+(u32)(-9968)));}
L153:{W(4,X32(0x5c0000u));}
L154:{W(5,X32((u32)R(0)+(u32)(2)));}
L155:{if(++c->n>c->lim)return 1;W(31,0x13531cu);W(4,X32((u32)R(4)+(u32)(-10000))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x13531cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L157;}
L156:{W(4,X32((u32)R(4)+(u32)(-10000)));}
L157:{W(4,X32(0x5c0000u));}
L158:{W(5,X32((u32)R(0)+(u32)(2)));}
L159:{if(++c->n>c->lim)return 1;W(31,0x13532cu);W(4,X32((u32)R(4)+(u32)(-10032))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x13532cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L161;}
L160:{W(4,X32((u32)R(4)+(u32)(-10032)));}
L161:{W(4,X32(0x5c0000u));}
L162:{W(5,X32((u32)R(0)+(u32)(2)));}
L163:{if(++c->n>c->lim)return 1;W(31,0x13533cu);W(4,X32((u32)R(4)+(u32)(-10064))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x13533cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L165;}
L164:{W(4,X32((u32)R(4)+(u32)(-10064)));}
L165:{W(4,X32(0x5c0000u));}
L166:{W(5,X32((u32)R(0)+(u32)(2)));}
L167:{if(++c->n>c->lim)return 1;W(31,0x13534cu);W(4,X32((u32)R(4)+(u32)(-10112))); {u32 s=(u32)R(29);int e=fn_0026E390(c);if(e||(u32)R(31)!=0x13534cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L169;}
L168:{W(4,X32((u32)R(4)+(u32)(-10112)));}
L169:{LQ(c,(u32)R(29)+(u32)(64),16);}
L170:{LQ(c,(u32)R(29)+(u32)(48),17);}
L171:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L172:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L173:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_00135360(c);
RES:switch((u32)R(31)){case 0x1350c0u:goto L6;case 0x1350c8u:goto L8;case 0x1350d8u:goto L12;case 0x1350f8u:goto L20;case 0x135148u:goto L40;case 0x135198u:goto L60;case 0x1351e8u:goto L80;case 0x13523cu:goto L101;case 0x135288u:goto L120;case 0x1352d4u:goto L139;case 0x1352dcu:goto L141;case 0x1352ecu:goto L145;case 0x1352fcu:goto L149;case 0x13530cu:goto L153;case 0x13531cu:goto L157;case 0x13532cu:goto L161;case 0x13533cu:goto L165;case 0x13534cu:goto L169;case 0x135360u:return fn_00135360(c);}return 9;}
EXPORT int fn_00135360(Ctx*c){c->cur=0x135360u;fcnt[(0x135360u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29776))));}
L4:{W(16,X32((u32)R(3)+(u32)(29776)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x135384u);; {u32 s=(u32)R(29);int e=fn_0015C208(c);if(e||(u32)R(31)!=0x135384u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x610000u));}
L11:{W(5,X32((u32)R(5)+(u32)(8216)));}
L12:{W(6,X32((u32)R(6)+(u32)(29792)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13539cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13539cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_001353B8(c);
RES:switch((u32)R(31)){case 0x13537cu:goto L7;case 0x135384u:goto L9;case 0x13539cu:goto L15;case 0x1353b0u:goto L20;}return 9;}
EXPORT int fn_001353B8(Ctx*c){c->cur=0x1353b8u;fcnt[(0x1353b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x1353c8u);W(5,X32((u32)R(0)+(u32)(152))); {u32 s=(u32)R(29);int e=fn_003A3A10(c);if(e||(u32)R(31)!=0x1353c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(5,X32((u32)R(0)+(u32)(152)));}
L4:{if(++c->n>c->lim)return 1;W(31,0x1353d0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_001353E0(c);if(e||(u32)R(31)!=0x1353d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_001353E0(c);
RES:switch((u32)R(31)){case 0x1353c8u:goto L4;case 0x1353d0u:goto L6;case 0x1353dcu:goto L9;}return 9;}
EXPORT int fn_001353E0(Ctx*c){c->cur=0x1353e0u;fcnt[(0x1353e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x1353f4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0015C288(c);if(e||(u32)R(31)!=0x1353f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x540000u));}
L6:{S32(c,(u32)R(16)+(u32)(80),R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(7768)));}
L8:{W(6,X32((u32)R(16)+(u32)(80)));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L10:{W(2,X32((u32)R(16)+(u32)(92)));}
L11:{S32(c,(u32)R(6)+(u32)(4),R(0));}
L12:{W(3,X32((u32)R(16)+(u32)(104)));}
L13:{S32(c,(u32)R(6)+(u32)(8),R(0));}
L14:{W(4,X32((u32)R(16)+(u32)(116)));}
L15:{W(1,X32(0x3f800000u));}
L16:{c->f[0]=(u32)R(1);}
L17:{W(5,R(29)+R(0));}
L18:{S32(c,(u32)R(16)+(u32)(92),R(0));}
L19:{S32(c,(u32)R(2)+(u32)(8),c->f[0]);}
L20:{S32(c,(u32)R(2)+(u32)(4),R(0));}
L21:{S32(c,(u32)R(16)+(u32)(104),c->f[0]);}
L22:{S32(c,(u32)R(3)+(u32)(4),c->f[0]);}
L23:{S32(c,(u32)R(3)+(u32)(8),R(0));}
L24:{S32(c,(u32)R(29)+(u32)(8),c->f[0]);}
L25:{S32(c,(u32)R(29)+(u32)(0),R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x135450u);S32(c,(u32)R(29)+(u32)(4),R(0)); {u32 s=(u32)R(29);int e=fn_001355F0(c);if(e||(u32)R(31)!=0x135450u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{S32(c,(u32)R(29)+(u32)(4),R(0));}
L28:{W(3,X32((u32)R(16)+(u32)(132)));}
L29:{S32(c,(u32)R(16)+(u32)(132),R(0));}
L30:{S32(c,(u32)R(3)+(u32)(8),R(0));}
L31:{W(2,R(16)+R(0));}
L32:{S32(c,(u32)R(3)+(u32)(4),R(0));}
L33:{S32(c,(u32)R(16)+(u32)(144),R(0));}
L34:{S32(c,(u32)R(16)+(u32)(148),R(0));}
L35:{LQ(c,(u32)R(29)+(u32)(32),16);}
L36:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L37:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L38:{W(29,X32((u32)R(29)+(u32)(48)));}
L39:{;}
return fn_00135480(c);
RES:switch((u32)R(31)){case 0x1353f4u:goto L5;case 0x135450u:goto L28;case 0x13547cu:goto L39;}return 9;}
EXPORT int fn_00135480(Ctx*c){c->cur=0x135480u;fcnt[(0x135480u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(7768)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x13549cu);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_0015C2C0(c);if(e||(u32)R(31)!=0x13549cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001354A8(c);
RES:switch((u32)R(31)){case 0x13549cu:goto L7;case 0x1354a8u:return fn_001354A8(c);}return 9;}
EXPORT int fn_001354A8(Ctx*c){c->cur=0x1354a8u;fcnt[(0x1354a8u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(80),c->f[12]);}
L1:{W(2,X32((u32)R(4)+(u32)(80)));}
L2:{S32(c,(u32)R(2)+(u32)(4),c->f[13]);}
L3:{W(5,X32((u32)R(4)+(u32)(92)));}
L4:{S32(c,(u32)R(2)+(u32)(8),c->f[14]);}
L5:{W(3,X32((u32)R(4)+(u32)(116)));}
L6:{c->f[0]=L32(c,(u32)R(4)+(u32)(92));}
L7:{S32(c,(u32)R(4)+(u32)(116),c->f[0]);}
L8:{c->f[1]=L32(c,(u32)R(5)+(u32)(4));}
L9:{S32(c,(u32)R(3)+(u32)(4),c->f[1]);}
L10:{c->f[0]=L32(c,(u32)R(5)+(u32)(8));}
L11:{S32(c,(u32)R(3)+(u32)(8),c->f[0]);}
L12:{c->f[1]=L32(c,(u32)R(4)+(u32)(80));}
L13:{c->f[0]=L32(c,(u32)R(4)+(u32)(116));}
L14:{c->acc=fmul(c->f[0],c->f[1]);}
L15:{c->f[2]=L32(c,(u32)R(3)+(u32)(4));}
L16:{c->f[0]=L32(c,(u32)R(2)+(u32)(4));}
L17:{c->acc=fadd(c->acc,fmul(c->f[2],c->f[0]));}
L18:{c->f[1]=L32(c,(u32)R(2)+(u32)(8));}
L19:{c->f[0]=L32(c,(u32)R(3)+(u32)(8));}
L20:{c->f[0]=fadd(c->acc,fmul(c->f[0],c->f[1]));}
L21:{c->f[0]=c->f[0]^0x80000000u;}
L22:{S32(c,(u32)R(3)+(u32)(12),c->f[0]);return 0;}
L23:{S32(c,(u32)R(3)+(u32)(12),c->f[0]);}
return fn_00135508(c);
}
EXPORT int fn_00135508(Ctx*c){c->cur=0x135508u;fcnt[(0x135508u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(80)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(80)));}
return fn_00135510(c);
}
EXPORT int fn_00135510(Ctx*c){c->cur=0x135510u;fcnt[(0x135510u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(104),c->f[12]);}
L1:{W(4,X32((u32)R(4)+(u32)(104)));}
L2:{S32(c,(u32)R(4)+(u32)(8),c->f[14]);}
L3:{S32(c,(u32)R(4)+(u32)(4),c->f[13]);return 0;}
L4:{S32(c,(u32)R(4)+(u32)(4),c->f[13]);}
L5:{;}
return fn_00135528(c);
}
EXPORT int fn_00135528(Ctx*c){c->cur=0x135528u;fcnt[(0x135528u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(104)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(104)));}
return fn_00135530(c);
}
EXPORT int fn_00135530(Ctx*c){c->cur=0x135530u;fcnt[(0x135530u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(92),c->f[12]);}
L1:{W(2,X32((u32)R(4)+(u32)(92)));}
L2:{S32(c,(u32)R(2)+(u32)(4),c->f[13]);}
L3:{W(3,X32((u32)R(4)+(u32)(116)));}
L4:{S32(c,(u32)R(2)+(u32)(8),c->f[14]);}
L5:{W(5,X32((u32)R(4)+(u32)(80)));}
L6:{c->f[0]=L32(c,(u32)R(4)+(u32)(92));}
L7:{S32(c,(u32)R(4)+(u32)(116),c->f[0]);}
L8:{c->f[1]=L32(c,(u32)R(2)+(u32)(4));}
L9:{S32(c,(u32)R(3)+(u32)(4),c->f[1]);}
L10:{c->f[0]=L32(c,(u32)R(2)+(u32)(8));}
L11:{S32(c,(u32)R(3)+(u32)(8),c->f[0]);}
L12:{c->f[1]=L32(c,(u32)R(4)+(u32)(80));}
L13:{c->f[0]=L32(c,(u32)R(4)+(u32)(116));}
L14:{c->acc=fmul(c->f[0],c->f[1]);}
L15:{c->f[2]=L32(c,(u32)R(3)+(u32)(4));}
L16:{c->f[0]=L32(c,(u32)R(5)+(u32)(4));}
L17:{c->acc=fadd(c->acc,fmul(c->f[2],c->f[0]));}
L18:{c->f[1]=L32(c,(u32)R(5)+(u32)(8));}
L19:{c->f[0]=L32(c,(u32)R(3)+(u32)(8));}
L20:{c->f[0]=fadd(c->acc,fmul(c->f[0],c->f[1]));}
L21:{c->f[0]=c->f[0]^0x80000000u;}
L22:{S32(c,(u32)R(3)+(u32)(12),c->f[0]);return 0;}
L23:{S32(c,(u32)R(3)+(u32)(12),c->f[0]);}
return fn_00135590(c);
}
EXPORT int fn_00135590(Ctx*c){c->cur=0x135590u;fcnt[(0x135590u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(92)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(92)));}
return fn_00135598(c);
}
EXPORT int fn_00135598(Ctx*c){c->cur=0x135598u;fcnt[(0x135598u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(116)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(116)));}
return fn_001355A0(c);
}
EXPORT int fn_001355A0(Ctx*c){c->cur=0x1355a0u;fcnt[(0x1355a0u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(132),c->f[12]);}
L1:{W(4,X32((u32)R(4)+(u32)(132)));}
L2:{S32(c,(u32)R(4)+(u32)(8),c->f[14]);}
L3:{S32(c,(u32)R(4)+(u32)(4),c->f[13]);return 0;}
L4:{S32(c,(u32)R(4)+(u32)(4),c->f[13]);}
L5:{;}
return fn_001355B8(c);
}
EXPORT int fn_001355B8(Ctx*c){c->cur=0x1355b8u;fcnt[(0x1355b8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(4)+(u32)(132)));return 0;}
L1:{W(2,X32((u32)R(4)+(u32)(132)));}
return fn_001355C0(c);
}
EXPORT int fn_001355C0(Ctx*c){c->cur=0x1355c0u;fcnt[(0x1355c0u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(144),c->f[12]);return 0;}
L1:{S32(c,(u32)R(4)+(u32)(144),c->f[12]);}
return fn_001355C8(c);
}
EXPORT int fn_001355C8(Ctx*c){c->cur=0x1355c8u;fcnt[(0x1355c8u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(144));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(144));}
return fn_001355D0(c);
}
EXPORT int fn_001355D0(Ctx*c){c->cur=0x1355d0u;fcnt[(0x1355d0u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(148),c->f[12]);return 0;}
L1:{S32(c,(u32)R(4)+(u32)(148),c->f[12]);}
return fn_001355D8(c);
}
EXPORT int fn_001355D8(Ctx*c){c->cur=0x1355d8u;fcnt[(0x1355d8u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(148));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(148));}
return fn_001355E0(c);
}
EXPORT int fn_001355E0(Ctx*c){c->cur=0x1355e0u;fcnt[(0x1355e0u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001355E8(c);
}
EXPORT int fn_001355E8(Ctx*c){c->cur=0x1355e8u;fcnt[(0x1355e8u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001355F0(c);
}
EXPORT int fn_001355F0(Ctx*c){c->cur=0x1355f0u;fcnt[(0x1355f0u-0x100000u)>>2]++;
L0:{c->f[2]=L32(c,(u32)R(5)+(u32)(0));}
L1:{S32(c,(u32)R(4)+(u32)(0),c->f[2]);}
L2:{c->f[0]=L32(c,(u32)R(5)+(u32)(4));}
L3:{S32(c,(u32)R(4)+(u32)(4),c->f[0]);}
L4:{c->f[1]=L32(c,(u32)R(5)+(u32)(8));}
L5:{S32(c,(u32)R(4)+(u32)(8),c->f[1]);}
L6:{c->f[0]=L32(c,(u32)R(6)+(u32)(0));}
L7:{c->acc=fmul(c->f[2],c->f[0]);}
L8:{c->f[1]=L32(c,(u32)R(4)+(u32)(4));}
L9:{c->f[0]=L32(c,(u32)R(6)+(u32)(4));}
L10:{c->acc=fadd(c->acc,fmul(c->f[1],c->f[0]));}
L11:{c->f[2]=L32(c,(u32)R(6)+(u32)(8));}
L12:{c->f[0]=L32(c,(u32)R(4)+(u32)(8));}
L13:{c->f[0]=fadd(c->acc,fmul(c->f[0],c->f[2]));}
L14:{c->f[0]=c->f[0]^0x80000000u;}
L15:{S32(c,(u32)R(4)+(u32)(12),c->f[0]);return 0;}
L16:{S32(c,(u32)R(4)+(u32)(12),c->f[0]);}
L17:{;}
return fn_00135638(c);
}
EXPORT int fn_00135638(Ctx*c){c->cur=0x135638u;fcnt[(0x135638u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x13564cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_001350A8(c);if(e||(u32)R(31)!=0x13564cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00135658(c);
RES:switch((u32)R(31)){case 0x13564cu:goto L5;case 0x135658u:return fn_00135658(c);}return 9;}
EXPORT int fn_00135658(Ctx*c){c->cur=0x135658u;fcnt[(0x135658u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x13566cu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_001350A8(c);if(e||(u32)R(31)!=0x13566cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00135678(c);
RES:switch((u32)R(31)){case 0x13566cu:goto L5;case 0x135678u:return fn_00135678(c);}return 9;}
EXPORT int fn_00135678(Ctx*c){c->cur=0x135678u;fcnt[(0x135678u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{SQ(c,(u32)R(29)+(u32)(48),17);}
L4:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(32),R(31)); if(b){goto L50;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5c0000u)); if(b){goto L42;}goto L8;}
L7:{W(16,X32(0x5c0000u));}
L8:{W(17,X32(0x540000u));}
L9:{W(17,X32((u32)R(17)+(u32)(8296)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x1356a8u);W(16,X32((u32)R(16)+(u32)(-9872))); {u32 s=(u32)R(29);int e=fn_00135758(c);if(e||(u32)R(31)!=0x1356a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(16,X32((u32)R(16)+(u32)(-9872)));}
L12:{W(7,X32(0x540000u));}
L13:{W(8,X32(0x130000u));}
L14:{W(7,X32((u32)R(7)+(u32)(8320)));}
L15:{W(6,R(2)+R(0));}
L16:{W(5,R(17)+R(0));}
L17:{W(4,R(16)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x1356c8u);W(8,X32((u32)R(8)+(u32)(22448))); {u32 s=(u32)R(29);int e=fn_0026E320(c);if(e||(u32)R(31)!=0x1356c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(8,X32((u32)R(8)+(u32)(22448)));}
L20:{W(3,X32(0x540000u));}
L21:{W(4,X32(0x5c0000u));}
L22:{W(7,X32((u32)R(3)+(u32)(8400)));}
L23:{W(2,ldl(c,(u32)R(7)+(u32)(7),R(2)));}
L24:{W(2,ldr(c,(u32)R(7)+(u32)(0),R(2)));}
L25:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L26:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L27:{W(4,X32((u32)R(4)+(u32)(-9824)));}
L28:{W(2,ldl(c,(u32)R(29)+(u32)(7),R(2)));}
L29:{W(2,ldr(c,(u32)R(29)+(u32)(0),R(2)));}
L30:{sdl(c,(u32)R(29)+(u32)(23),R(2));}
L31:{sdr(c,(u32)R(29)+(u32)(16),R(2));}
L32:{W(6,X32(0x540000u));}
L33:{W(7,X32(0x540000u));}
L34:{W(5,R(17)+R(0));}
L35:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L36:{W(6,X32((u32)R(6)+(u32)(8344)));}
L37:{W(7,X32((u32)R(7)+(u32)(8360)));}
L38:{if(++c->n>c->lim)return 1;W(31,0x135718u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x135718u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(9,X32((u32)R(0)+(u32)(1)));}
L40:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(64),16); if(b){goto L51;}goto L42;}
L41:{LQ(c,(u32)R(29)+(u32)(64),16);}
L42:{W(4,X32(0x5c0000u));}
L43:{W(5,X32((u32)R(0)+(u32)(2)));}
L44:{if(++c->n>c->lim)return 1;W(31,0x135730u);W(4,X32((u32)R(4)+(u32)(-9824))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x135730u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(4,X32((u32)R(4)+(u32)(-9824)));}
L46:{W(4,X32(0x5c0000u));}
L47:{W(5,X32((u32)R(0)+(u32)(2)));}
L48:{if(++c->n>c->lim)return 1;W(31,0x135740u);W(4,X32((u32)R(4)+(u32)(-9872))); {u32 s=(u32)R(29);int e=fn_0026E390(c);if(e||(u32)R(31)!=0x135740u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(4,X32((u32)R(4)+(u32)(-9872)));}
L50:{LQ(c,(u32)R(29)+(u32)(64),16);}
L51:{LQ(c,(u32)R(29)+(u32)(48),17);}
L52:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L53:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L54:{W(29,X32((u32)R(29)+(u32)(80)));}
L55:{;}
return fn_00135758(c);
RES:switch((u32)R(31)){case 0x135690u:goto L6;case 0x135698u:goto L8;case 0x1356a8u:goto L12;case 0x1356c8u:goto L20;case 0x135718u:goto L40;case 0x135720u:goto L42;case 0x135730u:goto L46;case 0x135740u:goto L50;case 0x135754u:goto L55;}return 9;}
EXPORT int fn_00135758(Ctx*c){c->cur=0x135758u;fcnt[(0x135758u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29808))));}
L4:{W(16,X32((u32)R(3)+(u32)(29808)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x13577cu);; {u32 s=(u32)R(29);int e=fn_0015C508(c);if(e||(u32)R(31)!=0x13577cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x610000u));}
L11:{W(5,X32((u32)R(5)+(u32)(8408)));}
L12:{W(6,X32((u32)R(6)+(u32)(29824)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x135794u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x135794u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_001357B0(c);
RES:switch((u32)R(31)){case 0x135774u:goto L7;case 0x13577cu:goto L9;case 0x135794u:goto L15;case 0x1357a8u:goto L20;}return 9;}
EXPORT int fn_001357B0(Ctx*c){c->cur=0x1357b0u;fcnt[(0x1357b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x1357c0u);W(5,X32((u32)R(0)+(u32)(112))); {u32 s=(u32)R(29);int e=fn_003A3A10(c);if(e||(u32)R(31)!=0x1357c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(5,X32((u32)R(0)+(u32)(112)));}
L4:{if(++c->n>c->lim)return 1;W(31,0x1357c8u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_001357D8(c);if(e||(u32)R(31)!=0x1357c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_001357D8(c);
RES:switch((u32)R(31)){case 0x1357c0u:goto L4;case 0x1357c8u:goto L6;case 0x1357d4u:goto L9;}return 9;}
EXPORT int fn_001357D8(Ctx*c){c->cur=0x1357d8u;fcnt[(0x1357d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x1357ecu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_0015C588(c);if(e||(u32)R(31)!=0x1357ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32(0x540000u));}
L6:{W(2,R(16)+R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(8248)));}
L8:{S32(c,(u32)R(16)+(u32)(108),R(0));}
L9:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L10:{LQ(c,(u32)R(29)+(u32)(16),16);}
L11:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L12:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00135810(c);
RES:switch((u32)R(31)){case 0x1357ecu:goto L5;case 0x135810u:return fn_00135810(c);}return 9;}
EXPORT int fn_00135810(Ctx*c){c->cur=0x135810u;fcnt[(0x135810u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(8248)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(17,R(5)+R(0));}
L8:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L9:{if(++c->n>c->lim)return 1;W(31,0x13583cu);W(4,X32((u32)R(16)+(u32)(108))); {u32 s=(u32)R(29);int e=fn_00135950(c);if(e||(u32)R(31)!=0x13583cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(16)+(u32)(108)));}
L11:{W(4,R(16)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x135848u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0015C5F0(c);if(e||(u32)R(31)!=0x135848u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(17)+R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{LQ(c,(u32)R(29)+(u32)(16),17);}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(48)));}
L19:{;}
return fn_00135860(c);
RES:switch((u32)R(31)){case 0x13583cu:goto L11;case 0x135848u:goto L14;case 0x13585cu:goto L19;}return 9;}
EXPORT int fn_00135860(Ctx*c){c->cur=0x135860u;fcnt[(0x135860u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x135870u);W(4,X32((u32)R(4)+(u32)(108))); {u32 s=(u32)R(29);int e=fn_00135998(c);if(e||(u32)R(31)!=0x135870u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(4,X32((u32)R(4)+(u32)(108)));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00135880(c);
RES:switch((u32)R(31)){case 0x135870u:goto L4;case 0x13587cu:goto L7;}return 9;}
EXPORT int fn_00135880(Ctx*c){c->cur=0x135880u;fcnt[(0x135880u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{W(16,R(6)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(64),18);}
L5:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L6:{W(18,R(4)+R(0));}
L7:{W(2,X32(L32(c,(u32)R(18)+(u32)(108))));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){return fn_00135934(c);}goto L10;}
L9:{W(17,R(5)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x1358b0u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_002A4820(c);if(e||(u32)R(31)!=0x1358b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(29)+R(0));}
L12:{W(4,R(29)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x1358bcu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_002A4960(c);if(e||(u32)R(31)!=0x1358bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(5,R(16)+R(0));}
L15:{W(4,R(29)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x1358c8u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002A4950(c);if(e||(u32)R(31)!=0x1358c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(0)+(u32)(1)));}
L18:{W(5,X32(0x540000u));}
L19:{W(4,R(17)+R(0));}
L20:{W(5,X32((u32)R(5)+(u32)(8240)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x1358dcu);W(6,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_002A3B10(c);if(e||(u32)R(31)!=0x1358dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(6,R(29)+R(0));}
L23:{if(++c->n>c->lim)return 1;W(31,0x1358e4u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_002A3C40(c);if(e||(u32)R(31)!=0x1358e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,R(17)+R(0));}
L25:{W(3,R(2)+R(0));}
return fn_001358E8(c);
RES:switch((u32)R(31)){case 0x1358a8u:goto L10;case 0x1358b0u:goto L12;case 0x1358bcu:goto L15;case 0x1358c8u:goto L18;case 0x1358dcu:goto L23;case 0x1358e4u:goto L25;}return 9;}
EXPORT int fn_001358E8(Ctx*c){c->cur=0x1358e8u;fcnt[(0x1358e8u-0x100000u)>>2]++;
L0:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L13;}goto L2;}
L1:{W(2,R(0)+R(0));}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L3:{W(5,X32(0x130000u));}
L4:{W(8,X32(0x2a0000u));}
L5:{W(5,X32((u32)R(5)+(u32)(20240)));}
L6:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L7:{W(8,X32((u32)R(8)+(u32)(7544)));}
L8:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L9:{W(9,R(3)+R(0));}
L10:{W(7,X32((u32)R(3)+(u32)R(7)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x13591cu);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x13591cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(6,X32((u32)R(0)+(u32)(1)));}
L13:{W(5,X32(L32(c,(u32)R(18)+(u32)(108))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x135928u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_002A2790(c);if(e||(u32)R(31)!=0x135928u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(2)+R(0));}
L16:{W(4,R(29)+R(0));}
L17:{if(++c->n>c->lim)return 1;W(31,0x135934u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_002A4890(c);if(e||(u32)R(31)!=0x135934u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00135934(c);}
L18:{W(5,X32((u32)R(0)+(u32)(2)));}
return fn_00135934(c);
RES:switch((u32)R(31)){case 0x1358f0u:goto L2;case 0x13591cu:goto L13;case 0x135928u:goto L16;case 0x135934u:return fn_00135934(c);}return 9;}
EXPORT int fn_00135934(Ctx*c){c->cur=0x135934u;fcnt[(0x135934u-0x100000u)>>2]++;
L0:{LQ(c,(u32)R(29)+(u32)(96),16);}
L1:{LQ(c,(u32)R(29)+(u32)(80),17);}
L2:{LQ(c,(u32)R(29)+(u32)(64),18);}
L3:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L4:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L5:{W(29,X32((u32)R(29)+(u32)(112)));}
L6:{;}
return fn_00135950(c);
}
EXPORT int fn_00135950(Ctx*c){c->cur=0x135950u;fcnt[(0x135950u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(4)+R(0));}
L4:{W(5,X32(L32(c,(u32)R(16)+(u32)(0))));}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(16),16); goto L14;}goto L7;}
L6:{LQ(c,(u32)R(29)+(u32)(16),16);}
L7:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L8:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x135980u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x135980u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(5)+(u32)R(4)));}
L12:{S32(c,(u32)R(16)+(u32)(0),R(0));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(32)));}
L17:{;}
return fn_00135998(c);
RES:switch((u32)R(31)){case 0x13596cu:goto L7;case 0x135980u:goto L12;case 0x135994u:goto L17;}return 9;}
EXPORT int fn_00135998(Ctx*c){c->cur=0x135998u;fcnt[(0x135998u-0x100000u)>>2]++;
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
L10:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x1359c8u);W(4,X32((u32)R(16)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x1359c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(16)+(u32)R(4)));}
L12:{W(5,X32(L32(c,(u32)R(17)+(u32)(0))));}
L13:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(0),R(16)); goto L21;}goto L15;}
L14:{S32(c,(u32)R(17)+(u32)(0),R(16));}
L15:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L16:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(16)));}
L17:{W(3,X32(L32(c,(u32)R(2)+(u32)(20))));}
L18:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x1359e8u);W(4,X32((u32)R(5)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x1359e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32((u32)R(5)+(u32)R(4)));}
L20:{S32(c,(u32)R(17)+(u32)(0),R(16));}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{LQ(c,(u32)R(29)+(u32)(16),17);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00135A00(c);
RES:switch((u32)R(31)){case 0x1359b4u:goto L7;case 0x1359c8u:goto L12;case 0x1359d4u:goto L15;case 0x1359e8u:goto L20;case 0x135a00u:return fn_00135A00(c);}return 9;}
EXPORT int fn_00135A00(Ctx*c){c->cur=0x135a00u;fcnt[(0x135a00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x135a14u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00135678(c);if(e||(u32)R(31)!=0x135a14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00135A20(c);
RES:switch((u32)R(31)){case 0x135a14u:goto L5;case 0x135a20u:return fn_00135A20(c);}return 9;}
EXPORT int fn_00135A20(Ctx*c){c->cur=0x135a20u;fcnt[(0x135a20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x135a34u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00135678(c);if(e||(u32)R(31)!=0x135a34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00135A40(c);
RES:switch((u32)R(31)){case 0x135a34u:goto L5;case 0x135a40u:return fn_00135A40(c);}return 9;}
EXPORT int fn_00135A40(Ctx*c){c->cur=0x135a40u;fcnt[(0x135a40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-560)));}
L1:{c->f[0]=fmul(c->f[12],c->f[12]);}
L2:{SQ(c,(u32)R(29)+(u32)(464),20);}
L3:{c->f[1]=fmul(c->f[13],c->f[13]);}
L4:{muls(c,(u32)R(6),(u32)R(7));W(20,c->lo);}
L5:{SQ(c,(u32)R(29)+(u32)(496),18);}
L6:{W(18,R(4)+R(0));}
L7:{W(2,X32(0x540000u));}
L8:{SQ(c,(u32)R(29)+(u32)(528),16);}
L9:{W(2,X32((u32)R(2)+(u32)(8584)));}
L10:{SQ(c,(u32)R(29)+(u32)(416),23);}
L11:{c->f[0]=fadd(c->f[0],c->f[1]);}
L12:{SQ(c,(u32)R(29)+(u32)(400),30);}
L13:{W(4,X32((u32)R(20)+(u32)(31)));}
L14:{SQ(c,(u32)R(29)+(u32)(512),17);}
L15:{W(4,X32((u32)R(4)>>5));}
L16:{SQ(c,(u32)R(29)+(u32)(480),19);}
L17:{c->f[0]=ui(sqrtf(fabsf(fl(c->f[0]))));}
L18:{SQ(c,(u32)R(29)+(u32)(448),21);}
L19:{W(4,X32((u32)R(4)+(u32)(1)));}
L20:{SQ(c,(u32)R(29)+(u32)(432),22);}
L21:{W(4,X32((u32)R(4)<<2));}
L22:{S64(c,(u32)R(29)+(u32)(384),R(31));}
L23:{S32(c,(u32)R(29)+(u32)(552),c->f[21]);}
L24:{S32(c,(u32)R(29)+(u32)(544),c->f[20]);}
L25:{S32(c,(u32)R(18)+(u32)(40),R(2));}
L26:{W(2,ldl(c,(u32)R(5)+(u32)(7),R(2)));}
L27:{W(2,ldr(c,(u32)R(5)+(u32)(0),R(2)));}
L28:{sdl(c,(u32)R(18)+(u32)(11),R(2));}
L29:{sdr(c,(u32)R(18)+(u32)(4),R(2));}
L30:{S32(c,(u32)R(18)+(u32)(20),c->f[0]);}
L31:{S32(c,(u32)R(18)+(u32)(12),c->f[12]);}
L32:{S32(c,(u32)R(18)+(u32)(16),c->f[13]);}
L33:{S32(c,(u32)R(18)+(u32)(24),R(6));}
L34:{if(++c->n>c->lim)return 1;W(31,0x135ad0u);S32(c,(u32)R(18)+(u32)(28),R(7)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x135ad0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{S32(c,(u32)R(18)+(u32)(28),R(7));}
L36:{W(16,R(2)+R(0));}
L37:{W(5,R(20)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x135ae0u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00137808(c);if(e||(u32)R(31)!=0x135ae0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(4,R(16)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x135ae8u);S32(c,(u32)R(18)+(u32)(0),R(16)); {u32 s=(u32)R(29);int e=fn_001D3DA8(c);if(e||(u32)R(31)!=0x135ae8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{S32(c,(u32)R(18)+(u32)(0),R(16));}
L42:{W(23,R(2)+R(0));}
L43:{W(3,X32(0x800000u));}
L44:{W(2,X32(0x400000u));}
L45:{W(30,X32(L32(c,(u32)R(23)+(u32)(64))));}
L46:{W(2,R(2)|35392ull);}
L47:{S32(c,(u32)R(29)+(u32)(0),R(3));}
L48:{if(++c->n>c->lim)return 1;W(31,0x135b08u);S32(c,(u32)R(29)+(u32)(4),R(2)); {u32 s=(u32)R(29);int e=fn_001D3DA8(c);if(e||(u32)R(31)!=0x135b08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L50:{if(++c->n>c->lim)return 1;W(31,0x135b10u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_001D3DE8(c);if(e||(u32)R(31)!=0x135b10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(4,R(2)+R(0));}
L52:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L53:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L54:{S8(c,(u32)R(29)+(u32)(28),R(0));}
L55:{W(3,X32((u32)R(3)-(u32)R(4)));}
L56:{S32(c,(u32)R(29)+(u32)(16),R(0));}
L57:{W(3,X32((s32)R(3)>>2));}
L58:{S32(c,(u32)R(29)+(u32)(20),R(0));}
L59:{W(3,X32((u32)R(3)+(u32)(800)));}
L60:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(24),R(0)); if(b){goto L73;}goto L62;}
L61:{S32(c,(u32)R(29)+(u32)(24),R(0));}
L62:{W(2,X32((u32)R(0)+(u32)(72)));}
L63:{muls(c,(u32)R(3),(u32)R(2));W(16,c->lo);}
L64:{if(++c->n>c->lim)return 1;W(31,0x135b48u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x135b48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{W(4,R(16)+R(0));}
L66:{W(5,R(2)+R(0));}
L67:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(16),R(5)); if(b){goto L74;}goto L69;}
L68:{S32(c,(u32)R(29)+(u32)(16),R(5));}
L69:{W(2,X32((u32)R(5)+(u32)R(16)));}
L70:{S32(c,(u32)R(29)+(u32)(20),R(5));}
L71:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(24),R(2)); if(b){goto L76;}goto L73;}
L72:{S32(c,(u32)R(29)+(u32)(24),R(2));}
L73:{S32(c,(u32)R(29)+(u32)(16),R(0));}
L74:{S32(c,(u32)R(29)+(u32)(20),R(0));}
L75:{S32(c,(u32)R(29)+(u32)(24),R(0));}
L76:{W(4,X32((u32)R(29)+(u32)(96)));}
L77:{if(++c->n>c->lim)return 1;W(31,0x135b7cu);W(16,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0039C4D0(c);if(e||(u32)R(31)!=0x135b7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L79;}
L78:{W(16,R(0)+R(0));}
L79:{W(2,X32((u32)R(20)<<3));}
L80:{W(1,X32(0x3f000000u));}
L81:{c->f[3]=(u32)R(1);}
L82:{S32(c,(u32)R(29)+(u32)(372),R(2));}
L83:{W(1,X32(0x40400000u));}
L84:{c->f[2]=(u32)R(1);}
L85:{c->f[0]=L32(c,(u32)R(18)+(u32)(16));}
L86:{c->f[1]=L32(c,(u32)R(18)+(u32)(12));}
L87:{c->f[0]=fmul(c->f[0],c->f[3]);}
L88:{S32(c,(u32)R(29)+(u32)(148),c->f[2]);}
L89:{c->f[1]=fmul(c->f[1],c->f[3]);}
L90:{S32(c,(u32)R(29)+(u32)(144),c->f[0]);}
L91:{int b=(s64)R(20)<=0;if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(152),c->f[1]); if(b){goto L230;}goto L93;}
L92:{S32(c,(u32)R(29)+(u32)(152),c->f[1]);}
L93:{W(1,X32(0x42c80000u));}
L94:{c->f[20]=(u32)R(1);}
L95:{W(21,X32((u32)R(29)+(u32)(160)));}
L96:{W(22,X32((u32)R(0)+(u32)(1)));}
L97:{W(4,R(21)+R(0));}
L98:{W(5,R(18)+R(0));}
L99:{if(++c->n>c->lim)return 1;W(31,0x135bd4u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00136AA0(c);if(e||(u32)R(31)!=0x135bd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L101;}
L100:{W(6,R(16)+R(0));}
L101:{W(3,ldl(c,(u32)R(29)+(u32)(167),R(3)));}
L102:{W(3,ldr(c,(u32)R(29)+(u32)(160),R(3)));}
L103:{W(4,X32(L32(c,(u32)R(29)+(u32)(168))));}
L104:{sdl(c,(u32)R(29)+(u32)(183),R(3));}
L105:{sdr(c,(u32)R(29)+(u32)(176),R(3));}
L106:{S32(c,(u32)R(29)+(u32)(184),R(4));}
L107:{W(10,X32((u32)R(0)+(u32)(1)));}
L108:{W(7,ldl(c,(u32)R(29)+(u32)(167),R(7)));}
L109:{W(7,ldr(c,(u32)R(29)+(u32)(160),R(7)));}
L110:{W(8,X32(L32(c,(u32)R(29)+(u32)(168))));}
L111:{sdl(c,(u32)R(29)+(u32)(199),R(7));}
L112:{sdr(c,(u32)R(29)+(u32)(192),R(7));}
L113:{S32(c,(u32)R(29)+(u32)(200),R(8));}
L114:{W(4,R(23)+R(0));}
L115:{W(5,X32((u32)R(29)+(u32)(176)));}
L116:{W(6,X32((u32)R(29)+(u32)(192)));}
L117:{c->f[1]=L32(c,(u32)R(29)+(u32)(180));}
L118:{W(7,R(21)+R(0));}
L119:{c->f[0]=L32(c,(u32)R(29)+(u32)(196));}
L120:{W(8,X32((u32)R(0)+(u32)(2)));}
L121:{c->f[1]=fadd(c->f[1],c->f[20]);}
L122:{W(9,R(0)+R(0));}
L123:{c->f[0]=fsub(c->f[0],c->f[20]);}
L124:{S32(c,(u32)R(29)+(u32)(180),c->f[1]);}
L125:{if(++c->n>c->lim)return 1;W(31,0x135c3cu);S32(c,(u32)R(29)+(u32)(196),c->f[0]); {u32 s=(u32)R(29);int e=fn_001D2FE8(c);if(e||(u32)R(31)!=0x135c3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L127;}
L126:{S32(c,(u32)R(29)+(u32)(196),c->f[0]);}
L127:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;c->f[0]=L32(c,(u32)R(29)+(u32)(160)); if(b){goto L141;}goto L129;}
L128:{c->f[0]=L32(c,(u32)R(29)+(u32)(160));}
L129:{W(2,X32((u32)R(16)>>5));}
L130:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L131:{W(2,X32((u32)R(2)<<2));}
L132:{W(3,R(16)&31ull);}
L133:{W(2,X32((u32)R(2)+(u32)(4)));}
L134:{W(3,X32((u32)R(22)<<(R(3)&31)));}
L135:{W(4,X32((u32)R(4)+(u32)R(2)));}
L136:{W(3,~(R(0)|R(3)));}
L137:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L138:{W(19,X32((u32)R(16)+(u32)(1)));}
L139:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)&R(3)); if(b){goto L225;}goto L141;}
L140:{W(2,R(2)&R(3));}
L141:{W(4,X32((u32)R(29)+(u32)(208)));}
L142:{c->f[1]=L32(c,(u32)R(29)+(u32)(164));}
L143:{W(5,X32((u32)R(29)+(u32)(32)));}
L144:{c->f[2]=L32(c,(u32)R(29)+(u32)(168));}
L145:{W(19,X32((u32)R(16)+(u32)(1)));}
L146:{S32(c,(u32)R(29)+(u32)(32),c->f[0]);}
L147:{W(17,X32((u32)R(16)>>5));}
L148:{S32(c,(u32)R(29)+(u32)(36),c->f[1]);}
L149:{W(16,R(16)&31ull);}
L150:{S32(c,(u32)R(29)+(u32)(40),c->f[2]);}
L151:{W(3,ldl(c,(u32)R(29)+(u32)(103),R(3)));}
L152:{W(3,ldr(c,(u32)R(29)+(u32)(96),R(3)));}
L153:{W(6,ldl(c,(u32)R(29)+(u32)(111),R(6)));}
L154:{W(6,ldr(c,(u32)R(29)+(u32)(104),R(6)));}
L155:{W(7,ldl(c,(u32)R(29)+(u32)(119),R(7)));}
L156:{W(7,ldr(c,(u32)R(29)+(u32)(112),R(7)));}
L157:{W(8,ldl(c,(u32)R(29)+(u32)(127),R(8)));}
L158:{W(8,ldr(c,(u32)R(29)+(u32)(120),R(8)));}
L159:{sdl(c,(u32)R(29)+(u32)(51),R(3));}
L160:{sdr(c,(u32)R(29)+(u32)(44),R(3));}
L161:{sdl(c,(u32)R(29)+(u32)(59),R(6));}
L162:{sdr(c,(u32)R(29)+(u32)(52),R(6));}
L163:{sdl(c,(u32)R(29)+(u32)(67),R(7));}
L164:{sdr(c,(u32)R(29)+(u32)(60),R(7));}
L165:{sdl(c,(u32)R(29)+(u32)(75),R(8));}
L166:{sdr(c,(u32)R(29)+(u32)(68),R(8));}
L167:{W(3,X32(L32(c,(u32)R(29)+(u32)(128))));}
L168:{S32(c,(u32)R(29)+(u32)(76),R(3));}
L169:{c->f[0]=L32(c,(u32)R(29)+(u32)(144));}
L170:{c->f[1]=L32(c,(u32)R(29)+(u32)(148));}
L171:{c->f[2]=L32(c,(u32)R(29)+(u32)(152));}
L172:{S32(c,(u32)R(29)+(u32)(80),c->f[0]);}
L173:{S32(c,(u32)R(29)+(u32)(84),c->f[1]);}
L174:{if(++c->n>c->lim)return 1;W(31,0x135d00u);S32(c,(u32)R(29)+(u32)(88),c->f[2]); {u32 s=(u32)R(29);int e=fn_003F74E0(c);if(e||(u32)R(31)!=0x135d00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L176;}
L175:{S32(c,(u32)R(29)+(u32)(88),c->f[2]);}
L176:{W(3,X32(L32(c,(u32)R(29)+(u32)(20))));}
L177:{W(2,X32(L32(c,(u32)R(29)+(u32)(16))));}
L178:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;W(5,X32((u32)R(29)+(u32)(208))); if(b){goto L191;}goto L180;}
L179:{W(5,X32((u32)R(29)+(u32)(208)));}
L180:{W(2,X32((u32)R(2)+(u32)(72)));}
L181:{;}
L182:{;}
L183:{;}
L184:{;}
L185:{;}
L186:{;}
L187:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(72))); if(b){goto L182;}goto L189;}
L188:{W(2,X32((u32)R(2)+(u32)(72)));}
L189:{W(2,X32(L32(c,(u32)R(29)+(u32)(16))));}
L190:{W(5,X32((u32)R(29)+(u32)(208)));}
L191:{W(6,R(29)+R(0));}
L192:{W(7,X32((u32)R(29)+(u32)(16)));}
L193:{S32(c,(u32)R(29)+(u32)(20),R(2));}
L194:{W(8,X32((u32)R(0)+(u32)(3)));}
L195:{W(9,X32(L32(c,(u32)R(30)+(u32)(8))));}
L196:{W(2,X32(L32(c,(u32)R(9)+(u32)(0))));}
L197:{W(4,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(104)));}
L198:{W(3,X32(L32(c,(u32)R(2)+(u32)(108))));}
L199:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x135d64u);W(4,X32((u32)R(9)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x135d64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L201;}
L200:{W(4,X32((u32)R(9)+(u32)R(4)));}
L201:{W(2,X32(L32(c,(u32)R(29)+(u32)(20))));}
L202:{W(3,X32(0x38e30000u));}
L203:{W(4,X32(L32(c,(u32)R(29)+(u32)(16))));}
L204:{W(3,R(3)|36409ull);}
L205:{W(2,X32((u32)R(2)-(u32)R(4)));}
L206:{muls(c,(u32)R(2),(u32)R(3));W(2,c->lo);}
L207:{W(2,X32((s32)R(2)>>3));}
L208:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(17)<<2)); if(b){goto L218;}goto L210;}
L209:{W(2,X32((u32)R(17)<<2));}
L210:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L211:{W(2,X32((u32)R(2)+(u32)(4)));}
L212:{W(3,X32((u32)R(22)<<(R(16)&31)));}
L213:{W(4,X32((u32)R(4)+(u32)R(2)));}
L214:{W(3,~(R(0)|R(3)));}
L215:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L216:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)&R(3)); if(b){goto L225;}goto L218;}
L217:{W(2,R(2)&R(3));}
L218:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L219:{W(3,X32((u32)R(17)<<2));}
L220:{W(3,X32((u32)R(3)+(u32)(4)));}
L221:{W(5,X32((u32)R(22)<<(R(16)&31)));}
L222:{W(4,X32((u32)R(4)+(u32)R(3)));}
L223:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L224:{W(2,R(2)|R(5));}
L225:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L226:{W(16,R(19)+R(0));}
L227:{W(2,(s64)R(16)<(s64)R(20));}
L228:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(21)+R(0)); goto L98;}goto L230;}
L229:{W(4,R(21)+R(0));}
L230:{W(4,X32((u32)R(0)+(u32)(64)));}
L231:{if(++c->n>c->lim)return 1;W(31,0x135de4u);W(16,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x135de4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L233;}
L232:{W(16,R(0)+R(0));}
L233:{if(++c->n>c->lim)return 1;W(31,0x135decu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_001377B0(c);if(e||(u32)R(31)!=0x135decu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L235;}
L234:{W(4,R(2)+R(0));}
L235:{W(5,R(20)+R(0));}
L236:{W(4,R(2)+R(0));}
L237:{if(++c->n>c->lim)return 1;W(31,0x135dfcu);S32(c,(u32)R(18)+(u32)(32),R(2)); {u32 s=(u32)R(29);int e=fn_00137B90(c);if(e||(u32)R(31)!=0x135dfcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L239;}
L238:{S32(c,(u32)R(18)+(u32)(32),R(2));}
L239:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L240:{if(++c->n>c->lim)return 1;W(31,0x135e08u);W(5,X32(L32(c,(u32)R(29)+(u32)(372)))); {u32 s=(u32)R(29);int e=fn_00137C00(c);if(e||(u32)R(31)!=0x135e08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L242;}
L241:{W(5,X32(L32(c,(u32)R(29)+(u32)(372))));}
L242:{int b=(s64)R(20)<=0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(24)))); goto L268;}goto L244;}
L243:{W(2,X32(L32(c,(u32)R(18)+(u32)(24))));}
L244:{W(17,X32((u32)R(0)+(u32)(1)));}
L245:{W(2,X32(L32(c,(u32)R(18)+(u32)(0))));}
L246:{W(3,X32((u32)R(16)>>5));}
L247:{W(3,X32((u32)R(3)<<2));}
L248:{W(4,R(16)&31ull);}
L249:{W(3,X32((u32)R(3)+(u32)R(2)));}
L250:{W(4,X32((u32)R(17)<<(R(4)&31)));}
L251:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L252:{W(2,R(2)&R(4));}
L253:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(18)+(u32)(32)))); if(b){goto L260;}goto L255;}
L254:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L255:{W(5,X32((u32)R(29)+(u32)(336)));}
L256:{if(++c->n>c->lim)return 1;W(31,0x135e48u);S8(c,(u32)R(29)+(u32)(336),R(0)); {u32 s=(u32)R(29);int e=fn_00137C78(c);if(e||(u32)R(31)!=0x135e48u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L258;}
L257:{S8(c,(u32)R(29)+(u32)(336),R(0));}
L258:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L264;}goto L260;}
L259:{W(16,X32((u32)R(16)+(u32)(1)));}
L260:{W(5,X32((u32)R(29)+(u32)(337)));}
L261:{if(++c->n>c->lim)return 1;W(31,0x135e5cu);S8(c,(u32)R(29)+(u32)(337),R(17)); {u32 s=(u32)R(29);int e=fn_00137C78(c);if(e||(u32)R(31)!=0x135e5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L263;}
L262:{S8(c,(u32)R(29)+(u32)(337),R(17));}
L263:{W(16,X32((u32)R(16)+(u32)(1)));}
L264:{W(2,(s64)R(16)<(s64)R(20));}
L265:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(0)))); goto L246;}goto L267;}
L266:{W(2,X32(L32(c,(u32)R(18)+(u32)(0))));}
L267:{W(2,X32(L32(c,(u32)R(18)+(u32)(24))));}
L268:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(19,R(0)+R(0)); if(b){goto L390;}goto L270;}
L269:{W(19,R(0)+R(0));}
L270:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L271:{;}
L272:{W(17,R(0)+R(0));}
L273:{int b=(s64)R(5)<=0;if(++c->n>c->lim)return 1;W(21,X32((u32)R(19)+(u32)(1))); if(b){goto L385;}goto L275;}
L274:{W(21,X32((u32)R(19)+(u32)(1)));}
L275:{W(1,X32(0x50150000u));}
L276:{W(1,R(1)|761ull);}
L277:{c->f[21]=(u32)R(1);}
L278:{int b=(s64)R(17)<0;if(++c->n>c->lim)return 1;W(2,(s64)R(17)<(s64)R(5)); if(b){goto L290;}goto L280;}
L279:{W(2,(s64)R(17)<(s64)R(5));}
L280:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(0)+(u32)(-1))); if(b){goto L291;}goto L282;}
L281:{W(16,X32((u32)R(0)+(u32)(-1)));}
L282:{int b=(s64)R(19)<0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(18)+(u32)(28)))); goto L292;}goto L284;}
L283:{W(2,X32(L32(c,(u32)R(18)+(u32)(28))));}
L284:{W(2,X32(L32(c,(u32)R(18)+(u32)(24))));}
L285:{W(2,(s64)R(19)<(s64)R(2));}
L286:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;muls(c,(u32)R(19),(u32)R(5));W(2,c->lo); if(b){goto L291;}goto L288;}
L287:{muls(c,(u32)R(19),(u32)R(5));W(2,c->lo);}
L288:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(2)+(u32)R(17))); if(b){goto L291;}goto L290;}
L289:{W(16,X32((u32)R(2)+(u32)R(17)));}
L290:{W(16,X32((u32)R(0)+(u32)(-1)));}
L291:{W(2,X32(L32(c,(u32)R(18)+(u32)(28))));}
L292:{W(2,X32((u32)R(2)+(u32)(-1)));}
L293:{W(2,(s64)R(17)<(s64)R(2));}
L294:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(16)+(u32)(1))); if(b){goto L301;}goto L296;}
L295:{W(5,X32((u32)R(16)+(u32)(1)));}
L296:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L297:{S32(c,(u32)R(29)+(u32)(340),c->f[21]);}
L298:{W(6,R(16)+R(0));}
L299:{if(++c->n>c->lim)return 1;W(31,0x135ef4u);W(7,X32((u32)R(29)+(u32)(340))); {u32 s=(u32)R(29);int e=fn_00137CE8(c);if(e||(u32)R(31)!=0x135ef4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L301;}
L300:{W(7,X32((u32)R(29)+(u32)(340)));}
L301:{W(2,X32(L32(c,(u32)R(18)+(u32)(24))));}
L302:{W(2,X32((u32)R(2)+(u32)(-1)));}
L303:{W(2,(s64)R(19)<(s64)R(2));}
L304:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(6,R(16)+R(0)); if(b){goto L312;}goto L306;}
L305:{W(6,R(16)+R(0));}
L306:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L307:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L308:{W(7,X32((u32)R(29)+(u32)(344)));}
L309:{W(5,X32((u32)R(16)+(u32)R(5)));}
L310:{if(++c->n>c->lim)return 1;W(31,0x135f20u);S32(c,(u32)R(29)+(u32)(344),c->f[21]); {u32 s=(u32)R(29);int e=fn_00137CE8(c);if(e||(u32)R(31)!=0x135f20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L312;}
L311:{S32(c,(u32)R(29)+(u32)(344),c->f[21]);}
L312:{int b=(s64)R(17)<=0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(16)+(u32)(-1))); if(b){goto L319;}goto L314;}
L313:{W(5,X32((u32)R(16)+(u32)(-1)));}
L314:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L315:{S32(c,(u32)R(29)+(u32)(348),c->f[21]);}
L316:{W(6,R(16)+R(0));}
L317:{if(++c->n>c->lim)return 1;W(31,0x135f3cu);W(7,X32((u32)R(29)+(u32)(348))); {u32 s=(u32)R(29);int e=fn_00137CE8(c);if(e||(u32)R(31)!=0x135f3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L319;}
L318:{W(7,X32((u32)R(29)+(u32)(348)));}
L319:{int b=(s64)R(19)<=0;if(++c->n>c->lim)return 1;W(6,R(16)+R(0)); if(b){goto L350;}goto L321;}
L320:{W(6,R(16)+R(0));}
L321:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L322:{W(1,X32(0x50150000u));}
L323:{W(1,R(1)|761ull);}
L324:{c->f[20]=(u32)R(1);}
L325:{W(7,X32((u32)R(29)+(u32)(352)));}
L326:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L327:{W(5,X32((u32)R(16)-(u32)R(5)));}
L328:{if(++c->n>c->lim)return 1;W(31,0x135f68u);S32(c,(u32)R(29)+(u32)(352),c->f[20]); {u32 s=(u32)R(29);int e=fn_00137CE8(c);if(e||(u32)R(31)!=0x135f68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L330;}
L329:{S32(c,(u32)R(29)+(u32)(352),c->f[20]);}
L330:{int b=(s64)R(17)<=0;if(++c->n>c->lim)return 1;W(6,R(16)+R(0)); if(b){goto L339;}goto L332;}
L331:{W(6,R(16)+R(0));}
L332:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L333:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L334:{W(7,X32((u32)R(29)+(u32)(356)));}
L335:{W(5,X32((u32)R(16)-(u32)R(5)));}
L336:{S32(c,(u32)R(29)+(u32)(356),c->f[20]);}
L337:{if(++c->n>c->lim)return 1;W(31,0x135f8cu);W(5,X32((u32)R(5)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_00137CE8(c);if(e||(u32)R(31)!=0x135f8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L339;}
L338:{W(5,X32((u32)R(5)+(u32)(-1)));}
L339:{W(3,X32(L32(c,(u32)R(18)+(u32)(28))));}
L340:{W(2,X32((u32)R(3)+(u32)(-1)));}
L341:{W(2,(s64)R(17)<(s64)R(2));}
L342:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(16)-(u32)R(3))); if(b){goto L350;}goto L344;}
L343:{W(5,X32((u32)R(16)-(u32)R(3)));}
L344:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L345:{S32(c,(u32)R(29)+(u32)(360),c->f[20]);}
L346:{W(5,X32((u32)R(5)+(u32)(1)));}
L347:{W(6,R(16)+R(0));}
L348:{if(++c->n>c->lim)return 1;W(31,0x135fb8u);W(7,X32((u32)R(29)+(u32)(360))); {u32 s=(u32)R(29);int e=fn_00137CE8(c);if(e||(u32)R(31)!=0x135fb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L350;}
L349:{W(7,X32((u32)R(29)+(u32)(360)));}
L350:{W(2,X32(L32(c,(u32)R(18)+(u32)(24))));}
L351:{W(2,X32((u32)R(2)+(u32)(-1)));}
L352:{W(2,(s64)R(19)<(s64)R(2));}
L353:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(18)+(u32)(28)))); goto L381;}goto L355;}
L354:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L355:{int b=(s64)R(17)<=0;if(++c->n>c->lim)return 1;W(6,R(16)+R(0)); if(b){goto L364;}goto L357;}
L356:{W(6,R(16)+R(0));}
L357:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L358:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L359:{W(7,X32((u32)R(29)+(u32)(364)));}
L360:{W(5,X32((u32)R(16)+(u32)R(5)));}
L361:{S32(c,(u32)R(29)+(u32)(364),c->f[21]);}
L362:{if(++c->n>c->lim)return 1;W(31,0x135ff0u);W(5,X32((u32)R(5)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_00137CE8(c);if(e||(u32)R(31)!=0x135ff0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L364;}
L363:{W(5,X32((u32)R(5)+(u32)(-1)));}
L364:{W(2,X32(L32(c,(u32)R(18)+(u32)(24))));}
L365:{W(2,X32((u32)R(2)+(u32)(-1)));}
L366:{W(2,(s64)R(19)<(s64)R(2));}
L367:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(18)+(u32)(28)))); goto L381;}goto L369;}
L368:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L369:{W(3,X32(L32(c,(u32)R(18)+(u32)(28))));}
L370:{W(2,X32((u32)R(3)+(u32)(-1)));}
L371:{W(2,(s64)R(17)<(s64)R(2));}
L372:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(16)+(u32)R(3))); if(b){goto L380;}goto L374;}
L373:{W(5,X32((u32)R(16)+(u32)R(3)));}
L374:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L375:{W(5,X32((u32)R(5)+(u32)(1)));}
L376:{W(6,R(16)+R(0));}
L377:{S32(c,(u32)R(29)+(u32)(368),c->f[21]);}
L378:{if(++c->n>c->lim)return 1;W(31,0x136030u);W(7,X32((u32)R(29)+(u32)(368))); {u32 s=(u32)R(29);int e=fn_00137CE8(c);if(e||(u32)R(31)!=0x136030u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L380;}
L379:{W(7,X32((u32)R(29)+(u32)(368)));}
L380:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L381:{W(17,X32((u32)R(17)+(u32)(1)));}
L382:{W(2,(s64)R(17)<(s64)R(5));}
L383:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L278;}goto L385;}
L384:{;}
L385:{W(2,X32(L32(c,(u32)R(18)+(u32)(24))));}
L386:{W(19,R(21)+R(0));}
L387:{W(2,(s64)R(19)<(s64)R(2));}
L388:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(18)+(u32)(28)))); goto L272;}goto L390;}
L389:{W(5,X32(L32(c,(u32)R(18)+(u32)(28))));}
L390:{int b=(s64)R(20)<=0;if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L400;}goto L392;}
L391:{W(16,R(0)+R(0));}
L392:{W(5,R(16)+R(0));}
L393:{;}
L394:{if(++c->n>c->lim)return 1;W(31,0x136070u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00136F08(c);if(e||(u32)R(31)!=0x136070u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L396;}
L395:{W(4,R(18)+R(0));}
L396:{W(16,X32((u32)R(16)+(u32)(1)));}
L397:{W(2,(s64)R(16)<(s64)R(20));}
L398:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L394;}goto L400;}
L399:{W(5,R(16)+R(0));}
L400:{if(++c->n>c->lim)return 1;W(31,0x136088u);W(4,X32((u32)R(0)+(u32)(116))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x136088u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L402;}
L401:{W(4,X32((u32)R(0)+(u32)(116)));}
L402:{W(5,X32(L32(c,(u32)R(18)+(u32)(32))));}
L403:{if(++c->n>c->lim)return 1;W(31,0x136094u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_001475E0(c);if(e||(u32)R(31)!=0x136094u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L405;}
L404:{W(4,R(2)+R(0));}
L405:{W(4,X32(L32(c,(u32)R(29)+(u32)(20))));}
L406:{W(3,X32(L32(c,(u32)R(29)+(u32)(16))));}
L407:{int b=R(3)==R(4);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(36),R(2)); if(b){goto L417;}goto L409;}
L408:{S32(c,(u32)R(18)+(u32)(36),R(2));}
L409:{W(3,X32((u32)R(3)+(u32)(72)));}
L410:{;}
L411:{;}
L412:{;}
L413:{;}
L414:{;}
L415:{int b=R(3)!=R(4);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)(72))); goto L410;}goto L417;}
L416:{W(3,X32((u32)R(3)+(u32)(72)));}
L417:{W(4,X32(L32(c,(u32)R(29)+(u32)(16))));}
L418:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(20),R(4)); if(b){goto L422;}goto L420;}
L419:{S32(c,(u32)R(29)+(u32)(20),R(4));}
L420:{if(++c->n>c->lim)return 1;W(31,0x1360d8u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x1360d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L422;}
L421:{;}
L422:{W(2,R(18)+R(0));}
L423:{LQ(c,(u32)R(29)+(u32)(528),16);}
L424:{LQ(c,(u32)R(29)+(u32)(512),17);}
L425:{LQ(c,(u32)R(29)+(u32)(496),18);}
L426:{LQ(c,(u32)R(29)+(u32)(480),19);}
L427:{LQ(c,(u32)R(29)+(u32)(464),20);}
L428:{LQ(c,(u32)R(29)+(u32)(448),21);}
L429:{LQ(c,(u32)R(29)+(u32)(432),22);}
L430:{LQ(c,(u32)R(29)+(u32)(416),23);}
L431:{LQ(c,(u32)R(29)+(u32)(400),30);}
L432:{W(31,L64(c,(u32)R(29)+(u32)(384)));}
L433:{c->f[21]=L32(c,(u32)R(29)+(u32)(552));}
L434:{c->f[20]=L32(c,(u32)R(29)+(u32)(544));}
L435:{W(29,X32((u32)R(29)+(u32)(560)));return 0;}
L436:{W(29,X32((u32)R(29)+(u32)(560)));}
L437:{;}
L438:{S32(c,(u32)R(4)+(u32)(8),c->f[12]);}
L439:{;}
L440:{W(29,X32((u32)R(29)+(u32)(16)));}
L441:{;}
return fn_00136128(c);
RES:switch((u32)R(31)){case 0x135ad0u:goto L36;case 0x135ae0u:goto L40;case 0x135ae8u:goto L42;case 0x135b08u:goto L50;case 0x135b10u:goto L52;case 0x135b38u:goto L62;case 0x135b48u:goto L66;case 0x135b54u:goto L69;case 0x135b64u:goto L73;case 0x135b7cu:goto L79;case 0x135bb4u:goto L93;case 0x135bd4u:goto L101;case 0x135c3cu:goto L127;case 0x135c44u:goto L129;case 0x135c74u:goto L141;case 0x135d00u:goto L176;case 0x135d10u:goto L180;case 0x135d34u:goto L189;case 0x135d64u:goto L201;case 0x135d88u:goto L210;case 0x135da8u:goto L218;case 0x135dd8u:goto L230;case 0x135de4u:goto L233;case 0x135decu:goto L235;case 0x135dfcu:goto L239;case 0x135e08u:goto L242;case 0x135e10u:goto L244;case 0x135e3cu:goto L255;case 0x135e48u:goto L258;case 0x135e50u:goto L260;case 0x135e5cu:goto L263;case 0x135e6cu:goto L267;case 0x135e78u:goto L270;case 0x135e8cu:goto L275;case 0x135ea0u:goto L280;case 0x135ea8u:goto L282;case 0x135eb0u:goto L284;case 0x135ec0u:goto L288;case 0x135ec8u:goto L290;case 0x135ee0u:goto L296;case 0x135ef4u:goto L301;case 0x135f08u:goto L306;case 0x135f20u:goto L312;case 0x135f28u:goto L314;case 0x135f3cu:goto L319;case 0x135f44u:goto L321;case 0x135f68u:goto L330;case 0x135f70u:goto L332;case 0x135f8cu:goto L339;case 0x135fa0u:goto L344;case 0x135fb8u:goto L350;case 0x135fccu:goto L355;case 0x135fd4u:goto L357;case 0x135ff0u:goto L364;case 0x136004u:goto L369;case 0x136018u:goto L374;case 0x136030u:goto L380;case 0x136044u:goto L385;case 0x136058u:goto L390;case 0x136060u:goto L392;case 0x136070u:goto L396;case 0x136080u:goto L400;case 0x136088u:goto L402;case 0x136094u:goto L405;case 0x1360a4u:goto L409;case 0x1360c4u:goto L417;case 0x1360d0u:goto L420;case 0x1360d8u:goto L422;case 0x136114u:goto L437;}return 9;}
EXPORT int fn_00136128(Ctx*c){c->cur=0x136128u;fcnt[(0x136128u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-192)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),19);}
L2:{SQ(c,(u32)R(29)+(u32)(160),16);}
L3:{W(19,X32(0x5c0000u));}
L4:{SQ(c,(u32)R(29)+(u32)(144),17);}
L5:{SQ(c,(u32)R(29)+(u32)(128),18);}
L6:{S64(c,(u32)R(29)+(u32)(96),R(31));}
L7:{S32(c,(u32)R(29)+(u32)(176),c->f[20]);}
L8:{if(++c->n>c->lim)return 1;W(31,0x136150u);W(4,X32(L32(c,(u32)R(5)+(u32)(28)))); {u32 s=(u32)R(29);int e=fn_00165CF0(c);if(e||(u32)R(31)!=0x136150u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,X32(L32(c,(u32)R(5)+(u32)(28))));}
L10:{W(3,ldl(c,(u32)R(2)+(u32)(7),R(3)));}
L11:{W(3,ldr(c,(u32)R(2)+(u32)(0),R(3)));}
L12:{W(4,X32(L32(c,(u32)R(2)+(u32)(8))));}
L13:{sdl(c,(u32)R(29)+(u32)(7),R(3));}
L14:{sdr(c,(u32)R(29)+(u32)(0),R(3));}
L15:{W(5,X32(0x5c0000u));}
L16:{S32(c,(u32)R(29)+(u32)(8),R(4));}
L17:{W(2,X32(L32(c,(u32)R(5)+(u32)(-9780))));}
L18:{c->f[0]=L32(c,(u32)R(29)+(u32)(0));}
L19:{c->f[1]=L32(c,(u32)R(29)+(u32)(8));}
L20:{S32(c,(u32)R(29)+(u32)(16),c->f[0]);}
L21:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(20),c->f[1]); if(b){goto L39;}goto L23;}
L22:{S32(c,(u32)R(29)+(u32)(20),c->f[1]);}
L23:{W(1,X32(0x3f800000u));}
L24:{c->f[0]=(u32)R(1);}
L25:{W(2,X32((u32)R(0)+(u32)(1)));}
L26:{S32(c,(u32)R(29)+(u32)(32),R(0));}
L27:{W(3,X32((u32)R(19)+(u32)(-9792)));}
L28:{S32(c,(u32)R(29)+(u32)(36),c->f[0]);}
L29:{W(4,X32(0x130000u));}
L30:{W(11,X32((u32)R(19)+(u32)(-9792)));}
L31:{W(8,ldl(c,(u32)R(29)+(u32)(39),R(8)));}
L32:{W(8,ldr(c,(u32)R(29)+(u32)(32),R(8)));}
L33:{sdl(c,(u32)R(11)+(u32)(7),R(8));}
L34:{sdr(c,(u32)R(11)+(u32)(0),R(8));}
L35:{W(4,X32((u32)R(4)+(u32)(31160)));}
L36:{S32(c,(u32)R(5)+(u32)(-9780),R(2));}
L37:{if(++c->n>c->lim)return 1;W(31,0x1361c4u);S32(c,(u32)R(3)+(u32)(8),R(0)); {u32 s=(u32)R(29);int e=fn_004F6FF0(c);if(e||(u32)R(31)!=0x1361c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{S32(c,(u32)R(3)+(u32)(8),R(0));}
L39:{W(6,X32(0x5c0000u));}
L40:{W(2,X32(L32(c,(u32)R(6)+(u32)(-9764))));}
L41:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32(0x5c0000u)); if(b){goto L65;}goto L43;}
L42:{W(5,X32(0x5c0000u));}
L43:{W(1,X32(0x3f350000u));}
L44:{W(1,R(1)|1267ull);}
L45:{c->f[0]=(u32)R(1);}
L46:{W(2,X32((u32)R(0)+(u32)(1)));}
L47:{W(3,X32(0x5c0000u));}
L48:{S32(c,(u32)R(6)+(u32)(-9764),R(2));}
L49:{S32(c,(u32)R(29)+(u32)(36),c->f[0]);}
L50:{W(5,X32((u32)R(3)+(u32)(-9776)));}
L51:{S32(c,(u32)R(29)+(u32)(32),c->f[0]);}
L52:{W(4,X32(0x130000u));}
L53:{W(1,X32(0x3f490000u));}
L54:{W(1,R(1)|4059ull);}
L55:{c->f[1]=(u32)R(1);}
L56:{W(4,X32((u32)R(4)+(u32)(31168)));}
L57:{W(8,X32((u32)R(3)+(u32)(-9776)));}
L58:{W(2,ldl(c,(u32)R(29)+(u32)(39),R(2)));}
L59:{W(2,ldr(c,(u32)R(29)+(u32)(32),R(2)));}
L60:{sdl(c,(u32)R(8)+(u32)(7),R(2));}
L61:{sdr(c,(u32)R(8)+(u32)(0),R(2));}
L62:{if(++c->n>c->lim)return 1;W(31,0x136228u);S32(c,(u32)R(5)+(u32)(8),c->f[1]); {u32 s=(u32)R(29);int e=fn_004F6FF0(c);if(e||(u32)R(31)!=0x136228u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{S32(c,(u32)R(5)+(u32)(8),c->f[1]);}
L64:{W(5,X32(0x5c0000u));}
L65:{W(2,X32(L32(c,(u32)R(5)+(u32)(-9748))));}
L66:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,X32(0x5c0000u)); if(b){goto L87;}goto L68;}
L67:{W(18,X32(0x5c0000u));}
L68:{W(1,X32(0x3f800000u));}
L69:{c->f[0]=(u32)R(1);}
L70:{W(2,X32((u32)R(18)+(u32)(-9760)));}
L71:{S32(c,(u32)R(29)+(u32)(36),R(0));}
L72:{W(3,X32((u32)R(0)+(u32)(1)));}
L73:{S32(c,(u32)R(29)+(u32)(32),c->f[0]);}
L74:{W(4,X32(0x130000u));}
L75:{W(1,X32(0x3fc90000u));}
L76:{W(1,R(1)|4059ull);}
L77:{c->f[0]=(u32)R(1);}
L78:{W(4,X32((u32)R(4)+(u32)(31176)));}
L79:{W(6,X32((u32)R(18)+(u32)(-9760)));}
L80:{W(9,ldl(c,(u32)R(29)+(u32)(39),R(9)));}
L81:{W(9,ldr(c,(u32)R(29)+(u32)(32),R(9)));}
L82:{sdl(c,(u32)R(6)+(u32)(7),R(9));}
L83:{sdr(c,(u32)R(6)+(u32)(0),R(9));}
L84:{S32(c,(u32)R(2)+(u32)(8),c->f[0]);}
L85:{if(++c->n>c->lim)return 1;W(31,0x136284u);S32(c,(u32)R(5)+(u32)(-9748),R(3)); {u32 s=(u32)R(29);int e=fn_004F6FF0(c);if(e||(u32)R(31)!=0x136284u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L87;}
L86:{S32(c,(u32)R(5)+(u32)(-9748),R(3));}
L87:{W(6,X32(0x5c0000u));}
L88:{W(2,X32(L32(c,(u32)R(6)+(u32)(-9732))));}
L89:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(6,X32(0x5c0000u)); goto L116;}goto L91;}
L90:{W(6,X32(0x5c0000u));}
L91:{W(1,X32(0x3f350000u));}
L92:{W(1,R(1)|1267ull);}
L93:{c->f[0]=(u32)R(1);}
L94:{W(2,X32(0x5c0000u));}
L95:{W(1,X32(0xbf350000u));}
L96:{W(1,R(1)|1267ull);}
L97:{c->f[1]=(u32)R(1);}
L98:{W(5,X32((u32)R(2)+(u32)(-9744)));}
L99:{S32(c,(u32)R(29)+(u32)(32),c->f[0]);}
L100:{W(3,X32((u32)R(0)+(u32)(1)));}
L101:{S32(c,(u32)R(29)+(u32)(36),c->f[1]);}
L102:{W(4,X32(0x130000u));}
L103:{W(1,X32(0x40160000u));}
L104:{W(1,R(1)|52196ull);}
L105:{c->f[0]=(u32)R(1);}
L106:{W(4,X32((u32)R(4)+(u32)(31184)));}
L107:{W(10,X32((u32)R(2)+(u32)(-9744)));}
L108:{W(7,ldl(c,(u32)R(29)+(u32)(39),R(7)));}
L109:{W(7,ldr(c,(u32)R(29)+(u32)(32),R(7)));}
L110:{sdl(c,(u32)R(10)+(u32)(7),R(7));}
L111:{sdr(c,(u32)R(10)+(u32)(0),R(7));}
L112:{S32(c,(u32)R(5)+(u32)(8),c->f[0]);}
L113:{if(++c->n>c->lim)return 1;W(31,0x1362f4u);S32(c,(u32)R(6)+(u32)(-9732),R(3)); {u32 s=(u32)R(29);int e=fn_004F6FF0(c);if(e||(u32)R(31)!=0x1362f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L115;}
L114:{S32(c,(u32)R(6)+(u32)(-9732),R(3));}
L115:{W(6,X32(0x5c0000u));}
L116:{W(2,X32(L32(c,(u32)R(6)+(u32)(-9716))));}
L117:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(6,X32(0x5c0000u)); goto L143;}goto L119;}
L118:{W(6,X32(0x5c0000u));}
L119:{W(2,X32((u32)R(19)+(u32)(-9792)));}
L120:{c->f[0]=L32(c,(u32)R(19)+(u32)(-9792));}
L121:{c->f[1]=L32(c,(u32)R(2)+(u32)(4));}
L122:{W(3,X32(0x5c0000u));}
L123:{c->f[0]=c->f[0]^0x80000000u;}
L124:{W(2,X32((u32)R(0)+(u32)(1)));}
L125:{c->f[1]=c->f[1]^0x80000000u;}
L126:{S32(c,(u32)R(6)+(u32)(-9716),R(2));}
L127:{W(1,X32(0x40490000u));}
L128:{W(1,R(1)|4059ull);}
L129:{c->f[2]=(u32)R(1);}
L130:{W(5,X32((u32)R(3)+(u32)(-9728)));}
L131:{S32(c,(u32)R(29)+(u32)(32),c->f[0]);}
L132:{W(4,X32(0x130000u));}
L133:{S32(c,(u32)R(29)+(u32)(36),c->f[1]);}
L134:{W(4,X32((u32)R(4)+(u32)(31192)));}
L135:{W(7,X32((u32)R(3)+(u32)(-9728)));}
L136:{W(11,ldl(c,(u32)R(29)+(u32)(39),R(11)));}
L137:{W(11,ldr(c,(u32)R(29)+(u32)(32),R(11)));}
L138:{sdl(c,(u32)R(7)+(u32)(7),R(11));}
L139:{sdr(c,(u32)R(7)+(u32)(0),R(11));}
L140:{if(++c->n>c->lim)return 1;W(31,0x136360u);S32(c,(u32)R(5)+(u32)(8),c->f[2]); {u32 s=(u32)R(29);int e=fn_004F6FF0(c);if(e||(u32)R(31)!=0x136360u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L142;}
L141:{S32(c,(u32)R(5)+(u32)(8),c->f[2]);}
L142:{W(6,X32(0x5c0000u));}
L143:{W(2,X32(L32(c,(u32)R(6)+(u32)(-9700))));}
L144:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(6,X32(0x5c0000u)); goto L168;}goto L146;}
L145:{W(6,X32(0x5c0000u));}
L146:{W(1,X32(0xbf350000u));}
L147:{W(1,R(1)|1267ull);}
L148:{c->f[0]=(u32)R(1);}
L149:{W(3,X32(0x5c0000u));}
L150:{W(1,X32(0x407b0000u));}
L151:{W(1,R(1)|21458ull);}
L152:{c->f[1]=(u32)R(1);}
L153:{W(2,X32((u32)R(0)+(u32)(1)));}
L154:{S32(c,(u32)R(29)+(u32)(36),c->f[0]);}
L155:{W(5,X32((u32)R(3)+(u32)(-9712)));}
L156:{S32(c,(u32)R(29)+(u32)(32),c->f[0]);}
L157:{W(4,X32(0x130000u));}
L158:{S32(c,(u32)R(6)+(u32)(-9700),R(2));}
L159:{W(4,X32((u32)R(4)+(u32)(31200)));}
L160:{W(11,X32((u32)R(3)+(u32)(-9712)));}
L161:{W(8,ldl(c,(u32)R(29)+(u32)(39),R(8)));}
L162:{W(8,ldr(c,(u32)R(29)+(u32)(32),R(8)));}
L163:{sdl(c,(u32)R(11)+(u32)(7),R(8));}
L164:{sdr(c,(u32)R(11)+(u32)(0),R(8));}
L165:{if(++c->n>c->lim)return 1;W(31,0x1363c4u);S32(c,(u32)R(5)+(u32)(8),c->f[1]); {u32 s=(u32)R(29);int e=fn_004F6FF0(c);if(e||(u32)R(31)!=0x1363c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L167;}
L166:{S32(c,(u32)R(5)+(u32)(8),c->f[1]);}
L167:{W(6,X32(0x5c0000u));}
L168:{W(2,X32(L32(c,(u32)R(6)+(u32)(-9684))));}
L169:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(6,X32(0x5c0000u)); goto L195;}goto L171;}
L170:{W(6,X32(0x5c0000u));}
L171:{W(2,X32((u32)R(18)+(u32)(-9760)));}
L172:{c->f[0]=L32(c,(u32)R(18)+(u32)(-9760));}
L173:{c->f[1]=L32(c,(u32)R(2)+(u32)(4));}
L174:{W(3,X32(0x5c0000u));}
L175:{c->f[0]=c->f[0]^0x80000000u;}
L176:{W(2,X32((u32)R(0)+(u32)(1)));}
L177:{c->f[1]=c->f[1]^0x80000000u;}
L178:{S32(c,(u32)R(6)+(u32)(-9684),R(2));}
L179:{W(1,X32(0x40960000u));}
L180:{W(1,R(1)|52196ull);}
L181:{c->f[2]=(u32)R(1);}
L182:{W(5,X32((u32)R(3)+(u32)(-9696)));}
L183:{S32(c,(u32)R(29)+(u32)(32),c->f[0]);}
L184:{W(4,X32(0x130000u));}
L185:{S32(c,(u32)R(29)+(u32)(36),c->f[1]);}
L186:{W(4,X32((u32)R(4)+(u32)(31208)));}
L187:{W(8,X32((u32)R(3)+(u32)(-9696)));}
L188:{W(2,ldl(c,(u32)R(29)+(u32)(39),R(2)));}
L189:{W(2,ldr(c,(u32)R(29)+(u32)(32),R(2)));}
L190:{sdl(c,(u32)R(8)+(u32)(7),R(2));}
L191:{sdr(c,(u32)R(8)+(u32)(0),R(2));}
L192:{if(++c->n>c->lim)return 1;W(31,0x136430u);S32(c,(u32)R(5)+(u32)(8),c->f[2]); {u32 s=(u32)R(29);int e=fn_004F6FF0(c);if(e||(u32)R(31)!=0x136430u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L194;}
L193:{S32(c,(u32)R(5)+(u32)(8),c->f[2]);}
L194:{W(6,X32(0x5c0000u));}
L195:{W(2,X32(L32(c,(u32)R(6)+(u32)(-9668))));}
L196:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(29)+(u32)(16))); if(b){goto L223;}goto L198;}
L197:{W(4,X32((u32)R(29)+(u32)(16)));}
L198:{W(1,X32(0xbf350000u));}
L199:{W(1,R(1)|1267ull);}
L200:{c->f[0]=(u32)R(1);}
L201:{W(2,X32(0x5c0000u));}
L202:{W(1,X32(0x3f350000u));}
L203:{W(1,R(1)|1267ull);}
L204:{c->f[1]=(u32)R(1);}
L205:{W(5,X32((u32)R(2)+(u32)(-9680)));}
L206:{S32(c,(u32)R(29)+(u32)(32),c->f[0]);}
L207:{W(3,X32((u32)R(0)+(u32)(1)));}
L208:{S32(c,(u32)R(29)+(u32)(36),c->f[1]);}
L209:{W(4,X32(0x130000u));}
L210:{W(1,X32(0x40af0000u));}
L211:{W(1,R(1)|60896ull);}
L212:{c->f[0]=(u32)R(1);}
L213:{W(4,X32((u32)R(4)+(u32)(31216)));}
L214:{W(7,X32((u32)R(2)+(u32)(-9680)));}
L215:{W(9,ldl(c,(u32)R(29)+(u32)(39),R(9)));}
L216:{W(9,ldr(c,(u32)R(29)+(u32)(32),R(9)));}
L217:{sdl(c,(u32)R(7)+(u32)(7),R(9));}
L218:{sdr(c,(u32)R(7)+(u32)(0),R(9));}
L219:{S32(c,(u32)R(5)+(u32)(8),c->f[0]);}
L220:{if(++c->n>c->lim)return 1;W(31,0x1364a0u);S32(c,(u32)R(6)+(u32)(-9668),R(3)); {u32 s=(u32)R(29);int e=fn_004F6FF0(c);if(e||(u32)R(31)!=0x1364a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L222;}
L221:{S32(c,(u32)R(6)+(u32)(-9668),R(3));}
L222:{W(4,X32((u32)R(29)+(u32)(16)));}
L223:{c->f[20]=(u32)R(0);}
L224:{if(++c->n>c->lim)return 1;W(31,0x1364b0u);W(5,X32((u32)R(19)+(u32)(-9792))); {u32 s=(u32)R(29);int e=fn_00137738(c);if(e||(u32)R(31)!=0x1364b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L226;}
L225:{W(5,X32((u32)R(19)+(u32)(-9792)));}
L226:{c->cc=fl(c->f[20])<fl(c->f[0]);}
L227:{;}
L228:{int b=c->cc;if(++c->n>c->lim)return 1;W(17,X32((u32)R(0)+(u32)(1))); if(b){goto L231;}goto L230;}
L229:{W(17,X32((u32)R(0)+(u32)(1)));}
L230:{W(17,R(0)+R(0));}
L231:{c->cc=fl(c->f[0])<fl(c->f[20]);}
L232:{;}
L233:{int b=c->cc;if(++c->n>c->lim)return 1;W(16,X32((u32)R(0)+(u32)(1))); if(b){goto L236;}goto L235;}
L234:{W(16,X32((u32)R(0)+(u32)(1)));}
L235:{W(16,R(0)+R(0));}
L236:{W(5,X32((u32)R(18)+(u32)(-9760)));}
L237:{if(++c->n>c->lim)return 1;W(31,0x1364e4u);W(4,X32((u32)R(29)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_00137738(c);if(e||(u32)R(31)!=0x1364e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L239;}
L238:{W(4,X32((u32)R(29)+(u32)(16)));}
L239:{c->cc=fl(c->f[20])<fl(c->f[0]);}
L240:{;}
L241:{int b=c->cc;if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(1))); if(b){goto L244;}goto L243;}
L242:{W(5,X32((u32)R(0)+(u32)(1)));}
L243:{W(5,R(0)+R(0));}
L244:{c->cc=fl(c->f[0])<fl(c->f[20]);}
L245:{;}
L246:{int b=c->cc;if(++c->n>c->lim)return 1;W(4,X32((u32)R(0)+(u32)(1))); if(b){goto L249;}goto L248;}
L247:{W(4,X32((u32)R(0)+(u32)(1)));}
L248:{W(4,R(0)+R(0));}
L249:{W(2,X32((u32)R(0)+(u32)(2)));}
L250:{W(8,X32((u32)R(29)+(u32)(56)));}
L251:{W(6,X32((u32)R(29)+(u32)(48)));}
L252:{W(7,X32((u32)R(29)+(u32)(84)));}
L253:{W(3,X32((u32)R(0)+(u32)(-1)));}
L254:{W(2,X32((u32)R(2)+(u32)(-1)));}
L255:{;}
L256:{;}
L257:{;}
L258:{;}
L259:{;}
L260:{;}
L261:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(2)+(u32)(-1))); goto L256;}goto L263;}
L262:{W(2,X32((u32)R(2)+(u32)(-1)));}
L263:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L327;}goto L265;}
L264:{;}
L265:{W(2,X32((u32)R(19)+(u32)(-9792)));}
L266:{W(9,ldl(c,(u32)R(2)+(u32)(7),R(9)));}
L267:{W(9,ldr(c,(u32)R(2)+(u32)(0),R(9)));}
L268:{W(10,X32(L32(c,(u32)R(2)+(u32)(8))));}
L269:{sdl(c,(u32)R(29)+(u32)(55),R(9));}
L270:{sdr(c,(u32)R(29)+(u32)(48),R(9));}
L271:{S32(c,(u32)R(29)+(u32)(56),R(10));}
L272:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L291;}goto L274;}
L273:{W(2,X32(0x5c0000u));}
L274:{W(3,X32(0x5c0000u));}
L275:{W(10,X32((u32)R(2)+(u32)(-9696)));}
L276:{W(4,ldl(c,(u32)R(10)+(u32)(7),R(4)));}
L277:{W(4,ldr(c,(u32)R(10)+(u32)(0),R(4)));}
L278:{W(5,X32(L32(c,(u32)R(10)+(u32)(8))));}
L279:{sdl(c,(u32)R(29)+(u32)(67),R(4));}
L280:{sdr(c,(u32)R(29)+(u32)(60),R(4));}
L281:{S32(c,(u32)R(29)+(u32)(68),R(5));}
L282:{W(5,X32((u32)R(3)+(u32)(-9680)));}
L283:{W(11,ldl(c,(u32)R(5)+(u32)(7),R(11)));}
L284:{W(11,ldr(c,(u32)R(5)+(u32)(0),R(11)));}
L285:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L286:{sdl(c,(u32)R(29)+(u32)(79),R(11));}
L287:{sdr(c,(u32)R(29)+(u32)(72),R(11));}
L288:{S32(c,(u32)R(29)+(u32)(80),R(2));}
L289:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L441;}goto L291;}
L290:{;}
L291:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L309;}goto L293;}
L292:{W(2,X32(0x5c0000u));}
L293:{W(3,X32((u32)R(2)+(u32)(-9776)));}
L294:{W(9,ldl(c,(u32)R(3)+(u32)(7),R(9)));}
L295:{W(9,ldr(c,(u32)R(3)+(u32)(0),R(9)));}
L296:{W(10,X32(L32(c,(u32)R(3)+(u32)(8))));}
L297:{sdl(c,(u32)R(29)+(u32)(67),R(9));}
L298:{sdr(c,(u32)R(29)+(u32)(60),R(9));}
L299:{S32(c,(u32)R(29)+(u32)(68),R(10));}
L300:{W(10,X32((u32)R(18)+(u32)(-9760)));}
L301:{W(4,ldl(c,(u32)R(10)+(u32)(7),R(4)));}
L302:{W(4,ldr(c,(u32)R(10)+(u32)(0),R(4)));}
L303:{W(5,X32(L32(c,(u32)R(10)+(u32)(8))));}
L304:{sdl(c,(u32)R(29)+(u32)(79),R(4));}
L305:{sdr(c,(u32)R(29)+(u32)(72),R(4));}
L306:{S32(c,(u32)R(29)+(u32)(80),R(5));}
L307:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L441;}goto L309;}
L308:{;}
L309:{W(2,X32(0x5c0000u));}
L310:{W(3,X32(0x5c0000u));}
L311:{W(9,X32((u32)R(2)+(u32)(-9680)));}
L312:{W(11,ldl(c,(u32)R(9)+(u32)(7),R(11)));}
L313:{W(11,ldr(c,(u32)R(9)+(u32)(0),R(11)));}
L314:{W(4,X32(L32(c,(u32)R(9)+(u32)(8))));}
L315:{sdl(c,(u32)R(29)+(u32)(67),R(11));}
L316:{sdr(c,(u32)R(29)+(u32)(60),R(11));}
L317:{S32(c,(u32)R(29)+(u32)(68),R(4));}
L318:{W(4,X32((u32)R(3)+(u32)(-9776)));}
L319:{W(10,ldl(c,(u32)R(4)+(u32)(7),R(10)));}
L320:{W(10,ldr(c,(u32)R(4)+(u32)(0),R(10)));}
L321:{W(11,X32(L32(c,(u32)R(4)+(u32)(8))));}
L322:{sdl(c,(u32)R(29)+(u32)(79),R(10));}
L323:{sdr(c,(u32)R(29)+(u32)(72),R(10));}
L324:{S32(c,(u32)R(29)+(u32)(80),R(11));}
L325:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L441;}goto L327;}
L326:{;}
L327:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L391;}goto L329;}
L328:{W(2,X32(0x5c0000u));}
L329:{W(3,X32((u32)R(2)+(u32)(-9728)));}
L330:{W(9,ldl(c,(u32)R(3)+(u32)(7),R(9)));}
L331:{W(9,ldr(c,(u32)R(3)+(u32)(0),R(9)));}
L332:{W(10,X32(L32(c,(u32)R(3)+(u32)(8))));}
L333:{sdl(c,(u32)R(29)+(u32)(55),R(9));}
L334:{sdr(c,(u32)R(29)+(u32)(48),R(9));}
L335:{S32(c,(u32)R(29)+(u32)(56),R(10));}
L336:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L354;}goto L338;}
L337:{W(2,X32(0x5c0000u));}
L338:{W(10,X32((u32)R(18)+(u32)(-9760)));}
L339:{W(4,ldl(c,(u32)R(10)+(u32)(7),R(4)));}
L340:{W(4,ldr(c,(u32)R(10)+(u32)(0),R(4)));}
L341:{W(5,X32(L32(c,(u32)R(10)+(u32)(8))));}
L342:{sdl(c,(u32)R(29)+(u32)(67),R(4));}
L343:{sdr(c,(u32)R(29)+(u32)(60),R(4));}
L344:{S32(c,(u32)R(29)+(u32)(68),R(5));}
L345:{W(5,X32((u32)R(2)+(u32)(-9744)));}
L346:{W(11,ldl(c,(u32)R(5)+(u32)(7),R(11)));}
L347:{W(11,ldr(c,(u32)R(5)+(u32)(0),R(11)));}
L348:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L349:{sdl(c,(u32)R(29)+(u32)(79),R(11));}
L350:{sdr(c,(u32)R(29)+(u32)(72),R(11));}
L351:{S32(c,(u32)R(29)+(u32)(80),R(3));}
L352:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L441;}goto L354;}
L353:{;}
L354:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L373;}goto L356;}
L355:{W(2,X32(0x5c0000u));}
L356:{W(3,X32(0x5c0000u));}
L357:{W(4,X32((u32)R(2)+(u32)(-9712)));}
L358:{W(9,ldl(c,(u32)R(4)+(u32)(7),R(9)));}
L359:{W(9,ldr(c,(u32)R(4)+(u32)(0),R(9)));}
L360:{W(10,X32(L32(c,(u32)R(4)+(u32)(8))));}
L361:{sdl(c,(u32)R(29)+(u32)(67),R(9));}
L362:{sdr(c,(u32)R(29)+(u32)(60),R(9));}
L363:{S32(c,(u32)R(29)+(u32)(68),R(10));}
L364:{W(11,X32((u32)R(3)+(u32)(-9696)));}
L365:{W(5,ldl(c,(u32)R(11)+(u32)(7),R(5)));}
L366:{W(5,ldr(c,(u32)R(11)+(u32)(0),R(5)));}
L367:{W(9,X32(L32(c,(u32)R(11)+(u32)(8))));}
L368:{sdl(c,(u32)R(29)+(u32)(79),R(5));}
L369:{sdr(c,(u32)R(29)+(u32)(72),R(5));}
L370:{S32(c,(u32)R(29)+(u32)(80),R(9));}
L371:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L441;}goto L373;}
L372:{;}
L373:{W(2,X32(0x5c0000u));}
L374:{W(3,X32(0x5c0000u));}
L375:{W(10,X32((u32)R(2)+(u32)(-9744)));}
L376:{W(4,ldl(c,(u32)R(10)+(u32)(7),R(4)));}
L377:{W(4,ldr(c,(u32)R(10)+(u32)(0),R(4)));}
L378:{W(5,X32(L32(c,(u32)R(10)+(u32)(8))));}
L379:{sdl(c,(u32)R(29)+(u32)(67),R(4));}
L380:{sdr(c,(u32)R(29)+(u32)(60),R(4));}
L381:{S32(c,(u32)R(29)+(u32)(68),R(5));}
L382:{W(5,X32((u32)R(3)+(u32)(-9712)));}
L383:{W(11,ldl(c,(u32)R(5)+(u32)(7),R(11)));}
L384:{W(11,ldr(c,(u32)R(5)+(u32)(0),R(11)));}
L385:{W(2,X32(L32(c,(u32)R(5)+(u32)(8))));}
L386:{sdl(c,(u32)R(29)+(u32)(79),R(11));}
L387:{sdr(c,(u32)R(29)+(u32)(72),R(11));}
L388:{S32(c,(u32)R(29)+(u32)(80),R(2));}
L389:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L441;}goto L391;}
L390:{;}
L391:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L417;}goto L393;}
L392:{W(2,X32(0x5c0000u));}
L393:{W(3,X32(0x5c0000u));}
L394:{W(4,X32((u32)R(2)+(u32)(-9776)));}
L395:{W(9,ldl(c,(u32)R(4)+(u32)(7),R(9)));}
L396:{W(9,ldr(c,(u32)R(4)+(u32)(0),R(9)));}
L397:{W(10,X32(L32(c,(u32)R(4)+(u32)(8))));}
L398:{sdl(c,(u32)R(29)+(u32)(55),R(9));}
L399:{sdr(c,(u32)R(29)+(u32)(48),R(9));}
L400:{S32(c,(u32)R(29)+(u32)(56),R(10));}
L401:{W(11,X32((u32)R(18)+(u32)(-9760)));}
L402:{W(5,ldl(c,(u32)R(11)+(u32)(7),R(5)));}
L403:{W(5,ldr(c,(u32)R(11)+(u32)(0),R(5)));}
L404:{W(9,X32(L32(c,(u32)R(11)+(u32)(8))));}
L405:{sdl(c,(u32)R(29)+(u32)(67),R(5));}
L406:{sdr(c,(u32)R(29)+(u32)(60),R(5));}
L407:{S32(c,(u32)R(29)+(u32)(68),R(9));}
L408:{W(9,X32((u32)R(3)+(u32)(-9744)));}
L409:{W(2,ldl(c,(u32)R(9)+(u32)(7),R(2)));}
L410:{W(2,ldr(c,(u32)R(9)+(u32)(0),R(2)));}
L411:{W(4,X32(L32(c,(u32)R(9)+(u32)(8))));}
L412:{sdl(c,(u32)R(29)+(u32)(79),R(2));}
L413:{sdr(c,(u32)R(29)+(u32)(72),R(2));}
L414:{S32(c,(u32)R(29)+(u32)(80),R(4));}
L415:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L441;}goto L417;}
L416:{;}
L417:{W(2,X32(0x5c0000u));}
L418:{W(4,X32(0x5c0000u));}
L419:{W(5,X32((u32)R(2)+(u32)(-9712)));}
L420:{W(10,ldl(c,(u32)R(5)+(u32)(7),R(10)));}
L421:{W(10,ldr(c,(u32)R(5)+(u32)(0),R(10)));}
L422:{W(11,X32(L32(c,(u32)R(5)+(u32)(8))));}
L423:{sdl(c,(u32)R(29)+(u32)(55),R(10));}
L424:{sdr(c,(u32)R(29)+(u32)(48),R(10));}
L425:{S32(c,(u32)R(29)+(u32)(56),R(11));}
L426:{W(3,X32(0x5c0000u));}
L427:{W(2,X32((u32)R(4)+(u32)(-9696)));}
L428:{W(9,ldl(c,(u32)R(2)+(u32)(7),R(9)));}
L429:{W(9,ldr(c,(u32)R(2)+(u32)(0),R(9)));}
L430:{W(10,X32(L32(c,(u32)R(2)+(u32)(8))));}
L431:{sdl(c,(u32)R(29)+(u32)(67),R(9));}
L432:{sdr(c,(u32)R(29)+(u32)(60),R(9));}
L433:{S32(c,(u32)R(29)+(u32)(68),R(10));}
L434:{W(10,X32((u32)R(3)+(u32)(-9680)));}
L435:{W(4,ldl(c,(u32)R(10)+(u32)(7),R(4)));}
L436:{W(4,ldr(c,(u32)R(10)+(u32)(0),R(4)));}
L437:{W(5,X32(L32(c,(u32)R(10)+(u32)(8))));}
L438:{sdl(c,(u32)R(29)+(u32)(79),R(4));}
L439:{sdr(c,(u32)R(29)+(u32)(72),R(4));}
L440:{S32(c,(u32)R(29)+(u32)(80),R(5));}
L441:{W(1,X32(0x53680000u));}
L442:{W(1,R(1)|54437ull);}
L443:{c->f[3]=(u32)R(1);}
L444:{W(5,X32((u32)R(0)+(u32)(-1)));}
L445:{c->f[5]=L32(c,(u32)R(29)+(u32)(16));}
L446:{W(4,R(0)+R(0));}
L447:{c->f[4]=L32(c,(u32)R(29)+(u32)(20));}
L448:{W(3,X32((u32)R(29)+(u32)(48)));}
L449:{;}
L450:{c->f[0]=L32(c,(u32)R(3)+(u32)(4));}
L451:{c->f[2]=L32(c,(u32)R(3)+(u32)(0));}
L452:{c->f[0]=fsub(c->f[4],c->f[0]);}
L453:{c->f[2]=fsub(c->f[5],c->f[2]);}
L454:{c->f[1]=c->f[0];}
L455:{S32(c,(u32)R(29)+(u32)(36),c->f[0]);}
L456:{S32(c,(u32)R(29)+(u32)(32),c->f[2]);}
L457:{c->acc=fmul(c->f[2],c->f[2]);}
L458:{c->f[0]=fadd(c->acc,fmul(c->f[1],c->f[1]));}
L459:{c->cc=fl(c->f[0])<fl(c->f[3]);}
L460:{;}
L461:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){W(4,X32((u32)R(4)+(u32)(1))); goto L466;}goto L463;}
L462:{W(4,X32((u32)R(4)+(u32)(1)));}
L463:{c->f[3]=c->f[0];}
L464:{W(5,R(4)+R(0));}
L465:{W(4,X32((u32)R(4)+(u32)(1)));}
L466:{W(2,R(4)<(u64)(s64)(3));}
L467:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(12))); if(b){goto L450;}goto L469;}
L468:{W(3,X32((u32)R(3)+(u32)(12)));}
L469:{W(2,X32((u32)R(0)+(u32)(12)));}
L470:{W(3,R(7)+R(0));}
L471:{muls(c,(u32)R(5),(u32)R(2));W(4,c->lo);}
L472:{W(2,X32((u32)R(4)+(u32)R(8)));}
L473:{int b=R(6)==R(3);if(++c->n>c->lim)return 1;c->f[0]=L32(c,(u32)R(2)+(u32)(0)); if(b){goto L485;}goto L475;}
L474:{c->f[0]=L32(c,(u32)R(2)+(u32)(0));}
L475:{W(2,R(6)+R(0));}
L476:{W(3,X32((u32)R(3)+(u32)(-12)));}
L477:{;}
L478:{;}
L479:{;}
L480:{;}
L481:{;}
L482:{;}
L483:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)(-12))); goto L478;}goto L485;}
L484:{W(3,X32((u32)R(3)+(u32)(-12)));}
L485:{LQ(c,(u32)R(29)+(u32)(160),16);}
L486:{LQ(c,(u32)R(29)+(u32)(144),17);}
L487:{LQ(c,(u32)R(29)+(u32)(128),18);}
L488:{LQ(c,(u32)R(29)+(u32)(112),19);}
L489:{W(31,L64(c,(u32)R(29)+(u32)(96)));}
L490:{c->f[20]=L32(c,(u32)R(29)+(u32)(176));}
L491:{W(29,X32((u32)R(29)+(u32)(192)));return 0;}
L492:{W(29,X32((u32)R(29)+(u32)(192)));}
L493:{;}
return fn_001368E0(c);
RES:switch((u32)R(31)){case 0x136150u:goto L10;case 0x136184u:goto L23;case 0x1361c4u:goto L39;case 0x1361d4u:goto L43;case 0x136228u:goto L64;case 0x136238u:goto L68;case 0x136284u:goto L87;case 0x136294u:goto L91;case 0x1362f4u:goto L115;case 0x136304u:goto L119;case 0x136360u:goto L142;case 0x136370u:goto L146;case 0x1363c4u:goto L167;case 0x1363d4u:goto L171;case 0x136430u:goto L194;case 0x136440u:goto L198;case 0x1364a0u:goto L222;case 0x1364b0u:goto L226;case 0x1364c0u:goto L230;case 0x1364d4u:goto L235;case 0x1364e4u:goto L239;case 0x1364f4u:goto L243;case 0x136508u:goto L248;case 0x136544u:goto L263;case 0x13654cu:goto L265;case 0x136570u:goto L274;case 0x1365b4u:goto L291;case 0x1365bcu:goto L293;case 0x1365fcu:goto L309;case 0x136644u:goto L327;case 0x13664cu:goto L329;case 0x136670u:goto L338;case 0x1366b0u:goto L354;case 0x1366b8u:goto L356;case 0x1366fcu:goto L373;case 0x136744u:goto L391;case 0x13674cu:goto L393;case 0x1367acu:goto L417;case 0x136864u:goto L463;case 0x13687cu:goto L469;case 0x136894u:goto L475;case 0x1368bcu:goto L485;case 0x1368dcu:goto L493;}return 9;}
EXPORT int fn_001368E0(Ctx*c){c->cur=0x1368e0u;fcnt[(0x1368e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-192)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),20);}
L2:{SQ(c,(u32)R(29)+(u32)(160),16);}
L3:{W(20,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(144),17);}
L5:{SQ(c,(u32)R(29)+(u32)(128),18);}
L6:{SQ(c,(u32)R(29)+(u32)(112),19);}
L7:{SQ(c,(u32)R(29)+(u32)(80),21);}
L8:{SQ(c,(u32)R(29)+(u32)(64),22);}
L9:{SQ(c,(u32)R(29)+(u32)(48),23);}
L10:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L11:{S32(c,(u32)R(29)+(u32)(176),c->f[20]);}
L12:{c->f[6]=L32(c,(u32)R(5)+(u32)(8));}
L13:{c->f[3]=L32(c,(u32)R(20)+(u32)(8));}
L14:{c->f[4]=L32(c,(u32)R(5)+(u32)(0));}
L15:{c->f[0]=L32(c,(u32)R(20)+(u32)(4));}
L16:{c->f[3]=fsub(c->f[6],c->f[3]);}
L17:{c->f[2]=L32(c,(u32)R(20)+(u32)(16));}
L18:{c->f[0]=fsub(c->f[4],c->f[0]);}
L19:{c->f[5]=L32(c,(u32)R(20)+(u32)(12));}
L20:{c->f[1]=c->f[3]^0x80000000u;}
L21:{S32(c,(u32)R(29)+(u32)(0),c->f[4]);}
L22:{S32(c,(u32)R(29)+(u32)(4),c->f[6]);}
L23:{c->f[2]=fdiv(c->f[0],c->f[2]);}
L24:{S32(c,(u32)R(29)+(u32)(16),c->f[0]);}
L25:{c->f[1]=fdiv(c->f[1],c->f[5]);}
L26:{c->f[0]=cvtw(c->f[2]);}
L27:{W(4,X32(c->f[0]));}
L28:{c->f[0]=cvtw(c->f[1]);}
L29:{W(3,X32(c->f[0]));}
L30:{int b=(s64)R(4)<0;if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(20),c->f[3]); if(b){goto L44;}goto L32;}
L31:{S32(c,(u32)R(29)+(u32)(20),c->f[3]);}
L32:{W(5,X32(L32(c,(u32)R(20)+(u32)(28))));}
L33:{W(2,(s64)R(4)<(s64)R(5));}
L34:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(23,X32((u32)R(0)+(u32)(-1))); if(b){goto L45;}goto L36;}
L35:{W(23,X32((u32)R(0)+(u32)(-1)));}
L36:{int b=(s64)R(3)<0;if(++c->n>c->lim)return 1;W(16,R(23)+R(0)); if(b){goto L46;}goto L38;}
L37:{W(16,R(23)+R(0));}
L38:{W(2,X32(L32(c,(u32)R(20)+(u32)(24))));}
L39:{W(2,(s64)R(3)<(s64)R(2));}
L40:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;muls(c,(u32)R(3),(u32)R(5));W(2,c->lo); if(b){goto L46;}goto L42;}
L41:{muls(c,(u32)R(3),(u32)R(5));W(2,c->lo);}
L42:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(23,X32((u32)R(2)+(u32)R(4))); if(b){goto L45;}goto L44;}
L43:{W(23,X32((u32)R(2)+(u32)R(4)));}
L44:{W(23,X32((u32)R(0)+(u32)(-1)));}
L45:{W(16,R(23)+R(0));}
L46:{W(2,X32((u32)R(0)+(u32)(-1)));}
L47:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L100;}goto L49;}
L48:{W(5,R(16)+R(0));}
L49:{W(4,X32(L32(c,(u32)R(20)+(u32)(32))));}
L50:{if(++c->n>c->lim)return 1;W(31,0x1369b0u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x1369b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(4,X32((u32)R(4)+(u32)(32)));}
L52:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L53:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L100;}goto L55;}
L54:{W(2,R(16)+R(0));}
L55:{W(18,X32(L32(c,(u32)R(20)+(u32)(32))));}
L56:{W(5,R(16)+R(0));}
L57:{W(1,X32(0x50150000u));}
L58:{W(1,R(1)|761ull);}
L59:{c->f[20]=(u32)R(1);}
L60:{W(22,X32((u32)R(0)+(u32)(-1)));}
L61:{W(4,R(18)+R(0));}
L62:{if(++c->n>c->lim)return 1;W(31,0x1369e0u);W(17,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_001DBD00(c);if(e||(u32)R(31)!=0x1369e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(17,R(0)+R(0));}
L64:{W(19,R(2)+R(0));}
L65:{if(++c->n>c->lim)return 1;W(31,0x1369ecu);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_00215C60(c);if(e||(u32)R(31)!=0x1369ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L67;}
L66:{W(4,R(19)+R(0));}
L67:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(21,R(2)+R(0)); if(b){goto L71;}goto L69;}
L68:{W(21,R(2)+R(0));}
L69:{;}
L70:{W(17,X32((u32)R(17)+(u32)(1)));}
L71:{W(2,(s64)R(17)<(s64)R(21));}
L72:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(17)<<2)); if(b){goto L88;}goto L74;}
L73:{W(3,X32((u32)R(17)<<2));}
L74:{W(2,X32(L32(c,(u32)R(19)+(u32)(0))));}
L75:{W(4,X32((u32)R(18)+(u32)(48)));}
L76:{W(2,X32((u32)R(2)+(u32)R(3)));}
L77:{W(16,X32(L32(c,(u32)R(2)+(u32)(0))));}
L78:{if(++c->n>c->lim)return 1;W(31,0x136a20u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00137B78(c);if(e||(u32)R(31)!=0x136a20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L80;}
L79:{W(5,R(16)+R(0));}
L80:{c->f[0]=L32(c,(u32)R(2)+(u32)(0));}
L81:{c->cc=fl(c->f[0])<fl(c->f[20]);}
L82:{;}
L83:{int b=!c->cc;if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L70;}goto L85;}
L84:{W(4,R(18)+R(0));}
L85:{if(++c->n>c->lim)return 1;W(31,0x136a3cu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001DBC68(c);if(e||(u32)R(31)!=0x136a3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L87;}
L86:{W(5,R(16)+R(0));}
L87:{W(22,X32(L32(c,(u32)R(2)+(u32)(4))));}
L88:{W(4,X32(L32(c,(u32)R(20)+(u32)(32))));}
L89:{W(2,~(R(0)|R(22)));}
L90:{W(5,R(22)+R(0));}
L91:{if(R(2)==0){W(5,R(23));}}
L92:{if(++c->n>c->lim)return 1;W(31,0x136a58u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x136a58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L94;}
L93:{W(4,X32((u32)R(4)+(u32)(32)));}
L94:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L95:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(16,R(22)+R(0)); if(b){goto L99;}goto L97;}
L96:{W(16,R(22)+R(0));}
L97:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L100;}goto L99;}
L98:{W(2,X32((u32)R(0)+(u32)(-1)));}
L99:{W(2,R(16)+R(0));}
L100:{LQ(c,(u32)R(29)+(u32)(160),16);}
L101:{LQ(c,(u32)R(29)+(u32)(144),17);}
L102:{LQ(c,(u32)R(29)+(u32)(128),18);}
L103:{LQ(c,(u32)R(29)+(u32)(112),19);}
L104:{LQ(c,(u32)R(29)+(u32)(96),20);}
L105:{LQ(c,(u32)R(29)+(u32)(80),21);}
L106:{LQ(c,(u32)R(29)+(u32)(64),22);}
L107:{LQ(c,(u32)R(29)+(u32)(48),23);}
L108:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L109:{c->f[20]=L32(c,(u32)R(29)+(u32)(176));}
L110:{W(29,X32((u32)R(29)+(u32)(192)));return 0;}
L111:{W(29,X32((u32)R(29)+(u32)(192)));}
return fn_00136AA0(c);
RES:switch((u32)R(31)){case 0x136960u:goto L32;case 0x136970u:goto L36;case 0x136978u:goto L38;case 0x136988u:goto L42;case 0x136990u:goto L44;case 0x1369a4u:goto L49;case 0x1369b0u:goto L52;case 0x1369bcu:goto L55;case 0x1369e0u:goto L64;case 0x1369ecu:goto L67;case 0x1369f4u:goto L69;case 0x136a08u:goto L74;case 0x136a20u:goto L80;case 0x136a34u:goto L85;case 0x136a3cu:goto L87;case 0x136a58u:goto L94;case 0x136a64u:goto L97;case 0x136a6cu:goto L99;case 0x136aa0u:return fn_00136AA0(c);}return 9;}
EXPORT int fn_00136AA0(Ctx*c){c->cur=0x136aa0u;fcnt[(0x136aa0u-0x100000u)>>2]++;
L0:{W(7,R(5)+R(0));}
L1:{W(29,X32((u32)R(29)+(u32)(-80)));}
L2:{W(8,R(4)+R(0));}
L3:{W(2,X32(L32(c,(u32)R(7)+(u32)(24))));}
L4:{W(4,X32(L32(c,(u32)R(7)+(u32)(28))));}
L5:{W(3,X32((u32)R(29)+(u32)(64)));}
L6:{int b=(s64)R(6)<0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(29)+(u32)(68))); if(b){goto L19;}goto L8;}
L7:{W(5,X32((u32)R(29)+(u32)(68)));}
L8:{muls(c,(u32)R(4),(u32)R(2));W(2,c->lo);}
L9:{W(2,(s64)R(6)<(s64)R(2));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L20;}goto L12;}
L11:{W(2,X32((u32)R(0)+(u32)(-1)));}
L12:{divs(c,(u32)R(6),(u32)R(4));}
L13:{W(3,c->lo);}
L14:{muls(c,(u32)R(3),(u32)R(4));W(2,c->lo);}
L15:{S32(c,(u32)R(29)+(u32)(64),R(3));}
L16:{W(2,X32((u32)R(6)-(u32)R(2)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(68),R(2)); if(b){goto L22;}goto L19;}
L18:{S32(c,(u32)R(29)+(u32)(68),R(2));}
L19:{W(2,X32((u32)R(0)+(u32)(-1)));}
L20:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L21:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L22:{W(6,X32(L32(c,(u32)R(29)+(u32)(68))));}
L23:{W(2,R(8)+R(0));}
L24:{W(4,X32(L32(c,(u32)R(29)+(u32)(64))));}
L25:{W(3,X32((u32)R(6)+(u32)(1)));}
L26:{c->f[7]=L32(c,(u32)R(7)+(u32)(16));}
L27:{W(5,X32((u32)R(4)+(u32)(1)));}
L28:{c->f[0]=(u32)R(3);}
L29:{c->f[0]=ui((float)(s32)c->f[0]);}
L30:{c->f[1]=(u32)R(5);}
L31:{c->f[1]=ui((float)(s32)c->f[1]);}
L32:{c->f[8]=L32(c,(u32)R(7)+(u32)(12));}
L33:{c->f[4]=(u32)R(6);}
L34:{c->f[4]=ui((float)(s32)c->f[4]);}
L35:{c->f[2]=L32(c,(u32)R(7)+(u32)(4));}
L36:{c->f[6]=(u32)R(4);}
L37:{c->f[6]=ui((float)(s32)c->f[6]);}
L38:{c->f[3]=L32(c,(u32)R(7)+(u32)(8));}
L39:{c->f[0]=fmul(c->f[0],c->f[7]);}
L40:{S32(c,(u32)R(8)+(u32)(4),R(0));}
L41:{c->f[1]=fmul(c->f[1],c->f[8]);}
L42:{W(1,X32(0x3f000000u));}
L43:{c->f[5]=(u32)R(1);}
L44:{c->f[4]=fmul(c->f[4],c->f[7]);}
L45:{c->f[6]=fmul(c->f[6],c->f[8]);}
L46:{c->f[0]=fadd(c->f[2],c->f[0]);}
L47:{c->f[2]=fadd(c->f[2],c->f[4]);}
L48:{c->f[1]=fsub(c->f[3],c->f[1]);}
L49:{c->f[3]=fsub(c->f[3],c->f[6]);}
L50:{S32(c,(u32)R(29)+(u32)(16),c->f[0]);}
L51:{c->f[0]=fadd(c->f[2],c->f[0]);}
L52:{S32(c,(u32)R(29)+(u32)(0),c->f[2]);}
L53:{S32(c,(u32)R(29)+(u32)(20),c->f[1]);}
L54:{c->f[1]=fadd(c->f[3],c->f[1]);}
L55:{S32(c,(u32)R(29)+(u32)(4),c->f[3]);}
L56:{c->f[2]=fmul(c->f[0],c->f[5]);}
L57:{S32(c,(u32)R(29)+(u32)(48),c->f[0]);}
L58:{c->f[5]=fmul(c->f[1],c->f[5]);}
L59:{S32(c,(u32)R(29)+(u32)(52),c->f[1]);}
L60:{S32(c,(u32)R(8)+(u32)(0),c->f[2]);}
L61:{S32(c,(u32)R(8)+(u32)(8),c->f[5]);}
L62:{S32(c,(u32)R(29)+(u32)(32),c->f[2]);}
L63:{S32(c,(u32)R(29)+(u32)(36),c->f[5]);}
L64:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L65:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_00136BA8(c);
}
EXPORT int fn_00136BA8(Ctx*c){c->cur=0x136ba8u;fcnt[(0x136ba8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-400)));}
L1:{SQ(c,(u32)R(29)+(u32)(336),19);}
L2:{SQ(c,(u32)R(29)+(u32)(384),16);}
L3:{W(19,R(6)+R(0));}
L4:{W(6,R(5)+R(0));}
L5:{W(16,R(4)+R(0));}
L6:{W(5,R(16)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(368),17);}
L8:{SQ(c,(u32)R(29)+(u32)(352),18);}
L9:{S64(c,(u32)R(29)+(u32)(320),R(31));}
L10:{if(++c->n>c->lim)return 1;W(31,0x136bd8u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00136AA0(c);if(e||(u32)R(31)!=0x136bd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(29)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x136be0u);; {u32 s=(u32)R(29);int e=fn_001D3DA8(c);if(e||(u32)R(31)!=0x136be0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{;}
L14:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L15:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L16:{W(4,X32(L32(c,(u32)R(29)+(u32)(8))));}
L17:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L18:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L19:{S32(c,(u32)R(29)+(u32)(24),R(4));}
L20:{W(8,X32((u32)R(0)+(u32)(2)));}
L21:{W(4,R(2)+R(0));}
L22:{W(1,X32(0x42c80000u));}
L23:{c->f[2]=(u32)R(1);}
L24:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L25:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L26:{W(2,X32(L32(c,(u32)R(29)+(u32)(8))));}
L27:{sdl(c,(u32)R(29)+(u32)(39),R(7));}
L28:{sdr(c,(u32)R(29)+(u32)(32),R(7));}
L29:{S32(c,(u32)R(29)+(u32)(40),R(2));}
L30:{W(6,X32((u32)R(29)+(u32)(32)));}
L31:{W(5,X32((u32)R(29)+(u32)(16)));}
L32:{W(7,R(29)+R(0));}
L33:{c->f[1]=L32(c,(u32)R(29)+(u32)(20));}
L34:{W(9,R(0)+R(0));}
L35:{c->f[0]=L32(c,(u32)R(29)+(u32)(36));}
L36:{W(10,X32((u32)R(0)+(u32)(1)));}
L37:{c->f[1]=fadd(c->f[1],c->f[2]);}
L38:{c->f[0]=fsub(c->f[0],c->f[2]);}
L39:{S32(c,(u32)R(29)+(u32)(20),c->f[1]);}
L40:{if(++c->n>c->lim)return 1;W(31,0x136c50u);S32(c,(u32)R(29)+(u32)(36),c->f[0]); {u32 s=(u32)R(29);int e=fn_001D2FE8(c);if(e||(u32)R(31)!=0x136c50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{S32(c,(u32)R(29)+(u32)(36),c->f[0]);}
L42:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L208;}goto L44;}
L43:{W(2,R(0)+R(0));}
L44:{if(++c->n>c->lim)return 1;W(31,0x136c60u);W(4,X32((u32)R(29)+(u32)(48))); {u32 s=(u32)R(29);int e=fn_0039C4D0(c);if(e||(u32)R(31)!=0x136c60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(4,X32((u32)R(29)+(u32)(48)));}
L46:{c->f[2]=L32(c,(u32)R(16)+(u32)(12));}
L47:{W(4,X32((u32)R(29)+(u32)(176)));}
L48:{c->f[0]=L32(c,(u32)R(16)+(u32)(16));}
L49:{W(17,R(4)+R(0));}
L50:{W(1,X32(0x3f000000u));}
L51:{c->f[1]=(u32)R(1);}
L52:{W(5,X32((u32)R(29)+(u32)(112)));}
L53:{c->f[5]=L32(c,(u32)R(29)+(u32)(0));}
L54:{c->f[2]=fmul(c->f[2],c->f[1]);}
L55:{c->f[4]=L32(c,(u32)R(29)+(u32)(4));}
L56:{c->f[0]=fmul(c->f[0],c->f[1]);}
L57:{c->f[3]=L32(c,(u32)R(29)+(u32)(8));}
L58:{W(1,X32(0x40400000u));}
L59:{c->f[1]=(u32)R(1);}
L60:{S32(c,(u32)R(29)+(u32)(104),c->f[2]);}
L61:{S32(c,(u32)R(29)+(u32)(96),c->f[0]);}
L62:{S32(c,(u32)R(29)+(u32)(100),c->f[1]);}
L63:{S32(c,(u32)R(29)+(u32)(112),c->f[5]);}
L64:{S32(c,(u32)R(29)+(u32)(116),c->f[4]);}
L65:{S32(c,(u32)R(29)+(u32)(120),c->f[3]);}
L66:{W(6,ldl(c,(u32)R(29)+(u32)(55),R(6)));}
L67:{W(6,ldr(c,(u32)R(29)+(u32)(48),R(6)));}
L68:{W(7,ldl(c,(u32)R(29)+(u32)(63),R(7)));}
L69:{W(7,ldr(c,(u32)R(29)+(u32)(56),R(7)));}
L70:{W(2,ldl(c,(u32)R(29)+(u32)(71),R(2)));}
L71:{W(2,ldr(c,(u32)R(29)+(u32)(64),R(2)));}
L72:{W(3,ldl(c,(u32)R(29)+(u32)(79),R(3)));}
L73:{W(3,ldr(c,(u32)R(29)+(u32)(72),R(3)));}
L74:{sdl(c,(u32)R(29)+(u32)(131),R(6));}
L75:{sdr(c,(u32)R(29)+(u32)(124),R(6));}
L76:{sdl(c,(u32)R(29)+(u32)(139),R(7));}
L77:{sdr(c,(u32)R(29)+(u32)(132),R(7));}
L78:{sdl(c,(u32)R(29)+(u32)(147),R(2));}
L79:{sdr(c,(u32)R(29)+(u32)(140),R(2));}
L80:{sdl(c,(u32)R(29)+(u32)(155),R(3));}
L81:{sdr(c,(u32)R(29)+(u32)(148),R(3));}
L82:{W(6,X32(L32(c,(u32)R(29)+(u32)(80))));}
L83:{S32(c,(u32)R(29)+(u32)(156),R(6));}
L84:{c->f[0]=L32(c,(u32)R(29)+(u32)(96));}
L85:{c->f[1]=L32(c,(u32)R(29)+(u32)(100));}
L86:{c->f[2]=L32(c,(u32)R(29)+(u32)(104));}
L87:{S32(c,(u32)R(29)+(u32)(160),c->f[0]);}
L88:{S32(c,(u32)R(29)+(u32)(164),c->f[1]);}
L89:{if(++c->n>c->lim)return 1;W(31,0x136d14u);S32(c,(u32)R(29)+(u32)(168),c->f[2]); {u32 s=(u32)R(29);int e=fn_003F74E0(c);if(e||(u32)R(31)!=0x136d14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L91;}
L90:{S32(c,(u32)R(29)+(u32)(168),c->f[2]);}
L91:{S8(c,(u32)R(29)+(u32)(316),R(0));}
L92:{W(4,X32((u32)R(0)+(u32)(720)));}
L93:{S32(c,(u32)R(29)+(u32)(304),R(0));}
L94:{S32(c,(u32)R(29)+(u32)(308),R(0));}
L95:{if(++c->n>c->lim)return 1;W(31,0x136d2cu);S32(c,(u32)R(29)+(u32)(312),R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x136d2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L97;}
L96:{S32(c,(u32)R(29)+(u32)(312),R(0));}
L97:{W(3,R(2)+R(0));}
L98:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(304),R(3)); if(b){goto L104;}goto L100;}
L99:{S32(c,(u32)R(29)+(u32)(304),R(3));}
L100:{W(2,X32((u32)R(3)+(u32)(720)));}
L101:{S32(c,(u32)R(29)+(u32)(308),R(3));}
L102:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(312),R(2)); if(b){goto L106;}goto L104;}
L103:{S32(c,(u32)R(29)+(u32)(312),R(2));}
L104:{S32(c,(u32)R(29)+(u32)(308),R(0));}
L105:{S32(c,(u32)R(29)+(u32)(312),R(0));}
L106:{W(18,L16(c,(u32)R(19)+(u32)(44)));}
L107:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L191;}goto L109;}
L108:{W(16,R(0)+R(0));}
L109:{W(2,X32(L32(c,(u32)R(29)+(u32)(304))));}
L110:{W(3,X32(L32(c,(u32)R(29)+(u32)(308))));}
L111:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;W(5,X32((u32)R(16)<<2)); if(b){goto L121;}goto L113;}
L112:{W(5,X32((u32)R(16)<<2));}
L113:{W(2,X32((u32)R(2)+(u32)(72)));}
L114:{;}
L115:{;}
L116:{;}
L117:{;}
L118:{;}
L119:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(72))); if(b){goto L114;}goto L121;}
L120:{W(2,X32((u32)R(2)+(u32)(72)));}
L121:{W(2,X32(L32(c,(u32)R(29)+(u32)(304))));}
L122:{W(3,X32(L32(c,(u32)R(19)+(u32)(32))));}
L123:{S32(c,(u32)R(29)+(u32)(308),R(2));}
L124:{W(3,X32((u32)R(5)+(u32)R(3)));}
L125:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L126:{W(3,L16(c,(u32)R(5)+(u32)(0)));}
L127:{W(2,R(3)<(u64)(s64)(5));}
L128:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(0)+R(0)); if(b){goto L168;}goto L130;}
L129:{W(4,R(0)+R(0));}
L130:{W(2,X32(0x540000u));}
L131:{W(3,X32((u32)R(3)<<2));}
L132:{W(2,X32((u32)R(2)+(u32)(8560)));}
L133:{W(3,X32((u32)R(3)+(u32)R(2)));}
L134:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L135:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; switch(t){case 0x136dccu:goto L137;case 0x136de4u:goto L143;case 0x136dfcu:goto L149;case 0x136e14u:goto L155;case 0x136e30u:goto L162;}return dispatch(c,t);}
L136:{;}
L137:{W(4,R(17)+R(0));}
L138:{W(6,X32((u32)R(29)+(u32)(304)));}
L139:{if(++c->n>c->lim)return 1;W(31,0x136ddcu);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004061F0(c);if(e||(u32)R(31)!=0x136ddcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L141;}
L140:{W(7,R(0)+R(0));}
L141:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(2)+R(0)); if(b){goto L168;}goto L143;}
L142:{W(4,R(2)+R(0));}
L143:{W(4,R(17)+R(0));}
L144:{W(6,X32((u32)R(29)+(u32)(304)));}
L145:{if(++c->n>c->lim)return 1;W(31,0x136df4u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00406690(c);if(e||(u32)R(31)!=0x136df4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L147;}
L146:{W(7,R(0)+R(0));}
L147:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(2)+R(0)); if(b){goto L168;}goto L149;}
L148:{W(4,R(2)+R(0));}
L149:{W(4,R(17)+R(0));}
L150:{W(6,X32((u32)R(29)+(u32)(304)));}
L151:{if(++c->n>c->lim)return 1;W(31,0x136e0cu);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00406DE0(c);if(e||(u32)R(31)!=0x136e0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L153;}
L152:{W(7,R(0)+R(0));}
L153:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(2)+R(0)); if(b){goto L168;}goto L155;}
L154:{W(4,R(2)+R(0));}
L155:{W(4,R(5)+R(0));}
L156:{W(6,X32((u32)R(29)+(u32)(304)));}
L157:{W(5,R(17)+R(0));}
L158:{if(++c->n>c->lim)return 1;W(31,0x136e28u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00405290(c);if(e||(u32)R(31)!=0x136e28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L160;}
L159:{W(7,R(0)+R(0));}
L160:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(2)+R(0)); if(b){goto L168;}goto L162;}
L161:{W(4,R(2)+R(0));}
L162:{W(4,R(5)+R(0));}
L163:{W(6,X32((u32)R(29)+(u32)(304)));}
L164:{W(5,R(17)+R(0));}
L165:{if(++c->n>c->lim)return 1;W(31,0x136e44u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_003FE818(c);if(e||(u32)R(31)!=0x136e44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L167;}
L166:{W(7,R(0)+R(0));}
L167:{W(4,R(2)+R(0));}
L168:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(304)))); if(b){goto L187;}goto L170;}
L169:{W(2,X32(L32(c,(u32)R(29)+(u32)(304))));}
L170:{W(3,X32(L32(c,(u32)R(29)+(u32)(308))));}
L171:{W(4,R(2)+R(0));}
L172:{int b=R(4)==R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(72))); if(b){goto L181;}goto L174;}
L173:{W(2,X32((u32)R(2)+(u32)(72)));}
L174:{;}
L175:{;}
L176:{;}
L177:{;}
L178:{;}
L179:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(72))); if(b){goto L174;}goto L181;}
L180:{W(2,X32((u32)R(2)+(u32)(72)));}
L181:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(308),R(4)); if(b){goto L185;}goto L183;}
L182:{S32(c,(u32)R(29)+(u32)(308),R(4));}
L183:{if(++c->n>c->lim)return 1;W(31,0x136e8cu);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x136e8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L185;}
L184:{;}
L185:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L208;}goto L187;}
L186:{W(2,X32((u32)R(0)+(u32)(1)));}
L187:{W(16,X32((u32)R(16)+(u32)(1)));}
L188:{W(2,R(16)<R(18));}
L189:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(304)))); if(b){goto L110;}goto L191;}
L190:{W(2,X32(L32(c,(u32)R(29)+(u32)(304))));}
L191:{W(2,X32(L32(c,(u32)R(29)+(u32)(304))));}
L192:{W(3,X32(L32(c,(u32)R(29)+(u32)(308))));}
L193:{W(4,R(2)+R(0));}
L194:{int b=R(4)==R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(72))); if(b){goto L203;}goto L196;}
L195:{W(2,X32((u32)R(2)+(u32)(72)));}
L196:{;}
L197:{;}
L198:{;}
L199:{;}
L200:{;}
L201:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(72))); if(b){goto L196;}goto L203;}
L202:{W(2,X32((u32)R(2)+(u32)(72)));}
L203:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(308),R(4)); if(b){goto L207;}goto L205;}
L204:{S32(c,(u32)R(29)+(u32)(308),R(4));}
L205:{if(++c->n>c->lim)return 1;W(31,0x136ee4u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x136ee4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L207;}
L206:{;}
L207:{W(2,R(0)+R(0));}
L208:{LQ(c,(u32)R(29)+(u32)(384),16);}
L209:{LQ(c,(u32)R(29)+(u32)(368),17);}
L210:{LQ(c,(u32)R(29)+(u32)(352),18);}
L211:{LQ(c,(u32)R(29)+(u32)(336),19);}
L212:{W(31,L64(c,(u32)R(29)+(u32)(320)));}
L213:{W(29,X32((u32)R(29)+(u32)(400)));return 0;}
L214:{W(29,X32((u32)R(29)+(u32)(400)));}
L215:{;}
return fn_00136F08(c);
RES:switch((u32)R(31)){case 0x136bd8u:goto L12;case 0x136be0u:goto L14;case 0x136c50u:goto L42;case 0x136c58u:goto L44;case 0x136c60u:goto L46;case 0x136d14u:goto L91;case 0x136d2cu:goto L97;case 0x136d38u:goto L100;case 0x136d48u:goto L104;case 0x136d5cu:goto L109;case 0x136d6cu:goto L113;case 0x136d8cu:goto L121;case 0x136db0u:goto L130;case 0x136dccu:goto L137;case 0x136ddcu:goto L141;case 0x136de4u:goto L143;case 0x136df4u:goto L147;case 0x136dfcu:goto L149;case 0x136e0cu:goto L153;case 0x136e14u:goto L155;case 0x136e28u:goto L160;case 0x136e30u:goto L162;case 0x136e44u:goto L167;case 0x136e50u:goto L170;case 0x136e60u:goto L174;case 0x136e7cu:goto L181;case 0x136e84u:goto L183;case 0x136e8cu:goto L185;case 0x136e94u:goto L187;case 0x136ea4u:goto L191;case 0x136eb8u:goto L196;case 0x136ed4u:goto L203;case 0x136edcu:goto L205;case 0x136ee4u:goto L207;case 0x136f04u:goto L215;}return 9;}
EXPORT int fn_00136F08(Ctx*c){c->cur=0x136f08u;fcnt[(0x136f08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),17);}
L2:{W(3,R(29)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(112),16);}
L4:{W(17,R(5)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(80),R(31));}
L6:{W(16,R(4)+R(0));}
L7:{S32(c,(u32)R(29)+(u32)(128),c->f[20]);}
L8:{int b=(s64)R(17)<0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(29)+(u32)(4))); if(b){goto L23;}goto L10;}
L9:{W(5,X32((u32)R(29)+(u32)(4)));}
L10:{W(4,X32(L32(c,(u32)R(16)+(u32)(28))));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L12:{muls(c,(u32)R(4),(u32)R(2));W(2,c->lo);}
L13:{W(2,(s64)R(17)<(s64)R(2));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L24;}goto L16;}
L15:{W(2,X32((u32)R(0)+(u32)(-1)));}
L16:{divs(c,(u32)R(17),(u32)R(4));}
L17:{W(3,c->lo);}
L18:{muls(c,(u32)R(3),(u32)R(4));W(2,c->lo);}
L19:{S32(c,(u32)R(29)+(u32)(0),R(3));}
L20:{W(2,X32((u32)R(17)-(u32)R(2)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(2)); if(b){goto L26;}goto L23;}
L22:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L23:{W(2,X32((u32)R(0)+(u32)(-1)));}
L24:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L25:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L26:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L27:{W(5,R(17)+R(0));}
L28:{if(++c->n>c->lim)return 1;W(31,0x136f80u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x136f80u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,X32((u32)R(4)+(u32)(32)));}
L30:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L31:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(0x5c0000u)); goto L183;}goto L33;}
L32:{W(4,X32(0x5c0000u));}
L33:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L34:{W(3,X32(L32(c,(u32)R(29)+(u32)(4))));}
L35:{W(2,X32((u32)R(2)+(u32)(-1)));}
L36:{W(3,(s64)R(3)<(s64)R(2));}
L37:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)+(u32)(1))); if(b){goto L51;}goto L39;}
L38:{W(5,X32((u32)R(17)+(u32)(1)));}
L39:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L40:{if(++c->n>c->lim)return 1;W(31,0x136fb0u);W(6,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x136fb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(6,R(17)+R(0));}
L42:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L43:{W(5,R(2)+R(0));}
L44:{W(1,X32(0x50150000u));}
L45:{W(1,R(1)|761ull);}
L46:{c->f[0]=(u32)R(1);}
L47:{W(6,R(29)|8ull);}
L48:{W(4,X32((u32)R(4)+(u32)(48)));}
L49:{if(++c->n>c->lim)return 1;W(31,0x136fd4u);S32(c,(u32)R(29)+(u32)(8),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x136fd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{S32(c,(u32)R(29)+(u32)(8),c->f[0]);}
L51:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L52:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L53:{W(2,X32((u32)R(2)+(u32)(-1)));}
L54:{W(3,(s64)R(3)<(s64)R(2));}
L55:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(6,R(17)+R(0)); if(b){goto L70;}goto L57;}
L56:{W(6,R(17)+R(0));}
L57:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L58:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L59:{if(++c->n>c->lim)return 1;W(31,0x136ffcu);W(5,X32((u32)R(17)+(u32)R(5))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x136ffcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L61;}
L60:{W(5,X32((u32)R(17)+(u32)R(5)));}
L61:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L62:{W(5,R(2)+R(0));}
L63:{W(1,X32(0x50150000u));}
L64:{W(1,R(1)|761ull);}
L65:{c->f[0]=(u32)R(1);}
L66:{W(6,R(29)|12ull);}
L67:{W(4,X32((u32)R(4)+(u32)(48)));}
L68:{if(++c->n>c->lim)return 1;W(31,0x137020u);S32(c,(u32)R(29)+(u32)(12),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x137020u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{S32(c,(u32)R(29)+(u32)(12),c->f[0]);}
L70:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L71:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)+(u32)(-1))); if(b){goto L85;}goto L73;}
L72:{W(5,X32((u32)R(17)+(u32)(-1)));}
L73:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L74:{if(++c->n>c->lim)return 1;W(31,0x137038u);W(6,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x137038u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L76;}
L75:{W(6,R(17)+R(0));}
L76:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L77:{W(5,R(2)+R(0));}
L78:{W(1,X32(0x50150000u));}
L79:{W(1,R(1)|761ull);}
L80:{c->f[0]=(u32)R(1);}
L81:{W(6,X32((u32)R(29)+(u32)(16)));}
L82:{W(4,X32((u32)R(4)+(u32)(48)));}
L83:{if(++c->n>c->lim)return 1;W(31,0x13705cu);S32(c,(u32)R(29)+(u32)(16),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x13705cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L85;}
L84:{S32(c,(u32)R(29)+(u32)(16),c->f[0]);}
L85:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L86:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(6,R(17)+R(0)); if(b){goto L135;}goto L88;}
L87:{W(6,R(17)+R(0));}
L88:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L89:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L90:{W(1,X32(0x50150000u));}
L91:{W(1,R(1)|761ull);}
L92:{c->f[20]=(u32)R(1);}
L93:{if(++c->n>c->lim)return 1;W(31,0x137084u);W(5,X32((u32)R(17)-(u32)R(5))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x137084u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L95;}
L94:{W(5,X32((u32)R(17)-(u32)R(5)));}
L95:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L96:{W(5,R(2)+R(0));}
L97:{S32(c,(u32)R(29)+(u32)(20),c->f[20]);}
L98:{W(6,X32((u32)R(29)+(u32)(20)));}
L99:{if(++c->n>c->lim)return 1;W(31,0x13709cu);W(4,X32((u32)R(4)+(u32)(48))); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x13709cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L101;}
L100:{W(4,X32((u32)R(4)+(u32)(48)));}
L101:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L102:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L135;}goto L104;}
L103:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L104:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(6,R(17)+R(0)); if(b){goto L117;}goto L106;}
L105:{W(6,R(17)+R(0));}
L106:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L107:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L108:{W(5,X32((u32)R(17)-(u32)R(5)));}
L109:{if(++c->n>c->lim)return 1;W(31,0x1370c4u);W(5,X32((u32)R(5)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x1370c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L111;}
L110:{W(5,X32((u32)R(5)+(u32)(-1)));}
L111:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L112:{W(5,R(2)+R(0));}
L113:{S32(c,(u32)R(29)+(u32)(24),c->f[20]);}
L114:{W(6,X32((u32)R(29)+(u32)(24)));}
L115:{if(++c->n>c->lim)return 1;W(31,0x1370dcu);W(4,X32((u32)R(4)+(u32)(48))); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x1370dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L117;}
L116:{W(4,X32((u32)R(4)+(u32)(48)));}
L117:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L118:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L135;}goto L120;}
L119:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L120:{W(4,X32(L32(c,(u32)R(16)+(u32)(28))));}
L121:{W(3,X32((u32)R(4)+(u32)(-1)));}
L122:{W(2,(s64)R(2)<(s64)R(3));}
L123:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)-(u32)R(4))); if(b){goto L135;}goto L125;}
L124:{W(5,X32((u32)R(17)-(u32)R(4)));}
L125:{W(6,R(17)+R(0));}
L126:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L127:{if(++c->n>c->lim)return 1;W(31,0x13710cu);W(5,X32((u32)R(5)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x13710cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L129;}
L128:{W(5,X32((u32)R(5)+(u32)(1)));}
L129:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L130:{W(5,R(2)+R(0));}
L131:{S32(c,(u32)R(29)+(u32)(28),c->f[20]);}
L132:{W(6,X32((u32)R(29)+(u32)(28)));}
L133:{if(++c->n>c->lim)return 1;W(31,0x137124u);W(4,X32((u32)R(4)+(u32)(48))); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x137124u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L135;}
L134:{W(4,X32((u32)R(4)+(u32)(48)));}
L135:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L136:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L137:{W(2,X32((u32)R(2)+(u32)(-1)));}
L138:{W(3,(s64)R(3)<(s64)R(2));}
L139:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L351;}goto L141;}
L140:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L141:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(6,R(17)+R(0)); if(b){goto L157;}goto L143;}
L142:{W(6,R(17)+R(0));}
L143:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L144:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L145:{W(5,X32((u32)R(17)+(u32)R(5)));}
L146:{if(++c->n>c->lim)return 1;W(31,0x137158u);W(5,X32((u32)R(5)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x137158u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L148;}
L147:{W(5,X32((u32)R(5)+(u32)(-1)));}
L148:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L149:{W(5,R(2)+R(0));}
L150:{W(1,X32(0x50150000u));}
L151:{W(1,R(1)|761ull);}
L152:{c->f[0]=(u32)R(1);}
L153:{W(6,X32((u32)R(29)+(u32)(32)));}
L154:{W(4,X32((u32)R(4)+(u32)(48)));}
L155:{if(++c->n>c->lim)return 1;W(31,0x13717cu);S32(c,(u32)R(29)+(u32)(32),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x13717cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L157;}
L156:{S32(c,(u32)R(29)+(u32)(32),c->f[0]);}
L157:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L158:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L159:{W(2,X32((u32)R(2)+(u32)(-1)));}
L160:{W(3,(s64)R(3)<(s64)R(2));}
L161:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L351;}goto L163;}
L162:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L163:{W(4,X32(L32(c,(u32)R(16)+(u32)(28))));}
L164:{W(3,X32((u32)R(4)+(u32)(-1)));}
L165:{W(2,(s64)R(2)<(s64)R(3));}
L166:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)+(u32)R(4))); if(b){goto L351;}goto L168;}
L167:{W(5,X32((u32)R(17)+(u32)R(4)));}
L168:{W(6,R(17)+R(0));}
L169:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L170:{if(++c->n>c->lim)return 1;W(31,0x1371b8u);W(5,X32((u32)R(5)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x1371b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L172;}
L171:{W(5,X32((u32)R(5)+(u32)(1)));}
L172:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L173:{W(5,R(2)+R(0));}
L174:{W(1,X32(0x50150000u));}
L175:{W(1,R(1)|761ull);}
L176:{c->f[0]=(u32)R(1);}
L177:{W(6,X32((u32)R(29)+(u32)(36)));}
L178:{W(4,X32((u32)R(4)+(u32)(48)));}
L179:{if(++c->n>c->lim)return 1;W(31,0x1371dcu);S32(c,(u32)R(29)+(u32)(36),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x1371dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L181;}
L180:{S32(c,(u32)R(29)+(u32)(36),c->f[0]);}
L181:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(112),16); if(b){goto L352;}goto L183;}
L182:{LQ(c,(u32)R(29)+(u32)(112),16);}
L183:{W(2,X32(L32(c,(u32)R(4)+(u32)(-9660))));}
L184:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L191;}goto L186;}
L185:{W(3,X32(0x5c0000u));}
L186:{c->f[0]=L32(c,(u32)R(16)+(u32)(20));}
L187:{W(2,X32((u32)R(0)+(u32)(1)));}
L188:{c->f[0]=fadd(c->f[0],c->f[0]);}
L189:{S32(c,(u32)R(4)+(u32)(-9660),R(2));}
L190:{S32(c,(u32)R(3)+(u32)(-9664),c->f[0]);}
L191:{c->f[20]=(u32)R(0);}
L192:{W(4,R(16)+R(0));}
L193:{if(++c->n>c->lim)return 1;W(31,0x137214u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001374A0(c);if(e||(u32)R(31)!=0x137214u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L195;}
L194:{W(5,R(17)+R(0));}
L195:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(2))); if(b){goto L205;}goto L197;}
L196:{W(2,X32((u32)R(0)+(u32)(2)));}
L197:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L198:{S8(c,(u32)R(29)+(u32)(40),R(2));}
L199:{W(5,R(17)+R(0));}
L200:{W(4,X32((u32)R(4)+(u32)(32)));}
L201:{if(++c->n>c->lim)return 1;W(31,0x137234u);W(6,X32((u32)R(29)+(u32)(40))); {u32 s=(u32)R(29);int e=fn_00137D68(c);if(e||(u32)R(31)!=0x137234u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L203;}
L202:{W(6,X32((u32)R(29)+(u32)(40)));}
L203:{W(2,X32(0x5c0000u));}
L204:{c->f[20]=L32(c,(u32)R(2)+(u32)(-9664));}
L205:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L206:{W(3,X32(L32(c,(u32)R(29)+(u32)(4))));}
L207:{W(2,X32((u32)R(2)+(u32)(-1)));}
L208:{W(3,(s64)R(3)<(s64)R(2));}
L209:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)+(u32)(1))); if(b){goto L222;}goto L211;}
L210:{W(5,X32((u32)R(17)+(u32)(1)));}
L211:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L212:{if(++c->n>c->lim)return 1;W(31,0x137260u);W(6,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x137260u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L214;}
L213:{W(6,R(17)+R(0));}
L214:{c->f[0]=L32(c,(u32)R(16)+(u32)(16));}
L215:{W(5,R(2)+R(0));}
L216:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L217:{W(6,X32((u32)R(29)+(u32)(44)));}
L218:{c->f[0]=fadd(c->f[0],c->f[20]);}
L219:{W(4,X32((u32)R(4)+(u32)(48)));}
L220:{if(++c->n>c->lim)return 1;W(31,0x137280u);S32(c,(u32)R(29)+(u32)(44),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x137280u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L222;}
L221:{S32(c,(u32)R(29)+(u32)(44),c->f[0]);}
L222:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L223:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L224:{W(2,X32((u32)R(2)+(u32)(-1)));}
L225:{W(3,(s64)R(3)<(s64)R(2));}
L226:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(6,R(17)+R(0)); if(b){goto L240;}goto L228;}
L227:{W(6,R(17)+R(0));}
L228:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L229:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L230:{if(++c->n>c->lim)return 1;W(31,0x1372a8u);W(5,X32((u32)R(17)+(u32)R(5))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x1372a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L232;}
L231:{W(5,X32((u32)R(17)+(u32)R(5)));}
L232:{c->f[0]=L32(c,(u32)R(16)+(u32)(12));}
L233:{W(5,R(2)+R(0));}
L234:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L235:{W(6,X32((u32)R(29)+(u32)(48)));}
L236:{c->f[0]=fadd(c->f[0],c->f[20]);}
L237:{W(4,X32((u32)R(4)+(u32)(48)));}
L238:{if(++c->n>c->lim)return 1;W(31,0x1372c8u);S32(c,(u32)R(29)+(u32)(48),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x1372c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L240;}
L239:{S32(c,(u32)R(29)+(u32)(48),c->f[0]);}
L240:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L241:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)+(u32)(-1))); if(b){goto L254;}goto L243;}
L242:{W(5,X32((u32)R(17)+(u32)(-1)));}
L243:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L244:{if(++c->n>c->lim)return 1;W(31,0x1372e0u);W(6,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x1372e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L246;}
L245:{W(6,R(17)+R(0));}
L246:{c->f[0]=L32(c,(u32)R(16)+(u32)(16));}
L247:{W(5,R(2)+R(0));}
L248:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L249:{W(6,X32((u32)R(29)+(u32)(52)));}
L250:{c->f[0]=fadd(c->f[0],c->f[20]);}
L251:{W(4,X32((u32)R(4)+(u32)(48)));}
L252:{if(++c->n>c->lim)return 1;W(31,0x137300u);S32(c,(u32)R(29)+(u32)(52),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x137300u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L254;}
L253:{S32(c,(u32)R(29)+(u32)(52),c->f[0]);}
L254:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L255:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(6,R(17)+R(0)); if(b){goto L307;}goto L257;}
L256:{W(6,R(17)+R(0));}
L257:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L258:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L259:{if(++c->n>c->lim)return 1;W(31,0x13731cu);W(5,X32((u32)R(17)-(u32)R(5))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x13731cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L261;}
L260:{W(5,X32((u32)R(17)-(u32)R(5)));}
L261:{c->f[0]=L32(c,(u32)R(16)+(u32)(12));}
L262:{W(5,R(2)+R(0));}
L263:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L264:{W(6,X32((u32)R(29)+(u32)(56)));}
L265:{c->f[0]=fadd(c->f[0],c->f[20]);}
L266:{W(4,X32((u32)R(4)+(u32)(48)));}
L267:{if(++c->n>c->lim)return 1;W(31,0x13733cu);S32(c,(u32)R(29)+(u32)(56),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x13733cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L269;}
L268:{S32(c,(u32)R(29)+(u32)(56),c->f[0]);}
L269:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L270:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L307;}goto L272;}
L271:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L272:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(6,R(17)+R(0)); if(b){goto L287;}goto L274;}
L273:{W(6,R(17)+R(0));}
L274:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L275:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L276:{W(5,X32((u32)R(17)-(u32)R(5)));}
L277:{if(++c->n>c->lim)return 1;W(31,0x137364u);W(5,X32((u32)R(5)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x137364u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L279;}
L278:{W(5,X32((u32)R(5)+(u32)(-1)));}
L279:{c->f[0]=L32(c,(u32)R(16)+(u32)(20));}
L280:{W(5,R(2)+R(0));}
L281:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L282:{W(6,X32((u32)R(29)+(u32)(60)));}
L283:{c->f[0]=fadd(c->f[0],c->f[20]);}
L284:{W(4,X32((u32)R(4)+(u32)(48)));}
L285:{if(++c->n>c->lim)return 1;W(31,0x137384u);S32(c,(u32)R(29)+(u32)(60),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x137384u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L287;}
L286:{S32(c,(u32)R(29)+(u32)(60),c->f[0]);}
L287:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L288:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L307;}goto L290;}
L289:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L290:{W(4,X32(L32(c,(u32)R(16)+(u32)(28))));}
L291:{W(3,X32((u32)R(4)+(u32)(-1)));}
L292:{W(2,(s64)R(2)<(s64)R(3));}
L293:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)-(u32)R(4))); if(b){goto L307;}goto L295;}
L294:{W(5,X32((u32)R(17)-(u32)R(4)));}
L295:{W(6,R(17)+R(0));}
L296:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L297:{if(++c->n>c->lim)return 1;W(31,0x1373b4u);W(5,X32((u32)R(5)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x1373b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L299;}
L298:{W(5,X32((u32)R(5)+(u32)(1)));}
L299:{c->f[0]=L32(c,(u32)R(16)+(u32)(20));}
L300:{W(5,R(2)+R(0));}
L301:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L302:{W(6,X32((u32)R(29)+(u32)(64)));}
L303:{c->f[0]=fadd(c->f[0],c->f[20]);}
L304:{W(4,X32((u32)R(4)+(u32)(48)));}
L305:{if(++c->n>c->lim)return 1;W(31,0x1373d4u);S32(c,(u32)R(29)+(u32)(64),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x1373d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L307;}
L306:{S32(c,(u32)R(29)+(u32)(64),c->f[0]);}
L307:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L308:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L309:{W(2,X32((u32)R(2)+(u32)(-1)));}
L310:{W(3,(s64)R(3)<(s64)R(2));}
L311:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L351;}goto L313;}
L312:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L313:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(6,R(17)+R(0)); if(b){goto L328;}goto L315;}
L314:{W(6,R(17)+R(0));}
L315:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L316:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L317:{W(5,X32((u32)R(17)+(u32)R(5)));}
L318:{if(++c->n>c->lim)return 1;W(31,0x137408u);W(5,X32((u32)R(5)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x137408u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L320;}
L319:{W(5,X32((u32)R(5)+(u32)(-1)));}
L320:{c->f[0]=L32(c,(u32)R(16)+(u32)(20));}
L321:{W(5,R(2)+R(0));}
L322:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L323:{W(6,X32((u32)R(29)+(u32)(68)));}
L324:{c->f[0]=fadd(c->f[0],c->f[20]);}
L325:{W(4,X32((u32)R(4)+(u32)(48)));}
L326:{if(++c->n>c->lim)return 1;W(31,0x137428u);S32(c,(u32)R(29)+(u32)(68),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x137428u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L328;}
L327:{S32(c,(u32)R(29)+(u32)(68),c->f[0]);}
L328:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L329:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L330:{W(2,X32((u32)R(2)+(u32)(-1)));}
L331:{W(3,(s64)R(3)<(s64)R(2));}
L332:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L351;}goto L334;}
L333:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L334:{W(4,X32(L32(c,(u32)R(16)+(u32)(28))));}
L335:{W(3,X32((u32)R(4)+(u32)(-1)));}
L336:{W(2,(s64)R(2)<(s64)R(3));}
L337:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)+(u32)R(4))); if(b){goto L351;}goto L339;}
L338:{W(5,X32((u32)R(17)+(u32)R(4)));}
L339:{W(6,R(17)+R(0));}
L340:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L341:{if(++c->n>c->lim)return 1;W(31,0x137464u);W(5,X32((u32)R(5)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_001DBC78(c);if(e||(u32)R(31)!=0x137464u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L343;}
L342:{W(5,X32((u32)R(5)+(u32)(1)));}
L343:{c->f[0]=L32(c,(u32)R(16)+(u32)(20));}
L344:{W(5,R(2)+R(0));}
L345:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L346:{W(6,X32((u32)R(29)+(u32)(72)));}
L347:{c->f[0]=fadd(c->f[0],c->f[20]);}
L348:{W(4,X32((u32)R(4)+(u32)(48)));}
L349:{if(++c->n>c->lim)return 1;W(31,0x137484u);S32(c,(u32)R(29)+(u32)(72),c->f[0]); {u32 s=(u32)R(29);int e=fn_00137D80(c);if(e||(u32)R(31)!=0x137484u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L351;}
L350:{S32(c,(u32)R(29)+(u32)(72),c->f[0]);}
L351:{LQ(c,(u32)R(29)+(u32)(112),16);}
L352:{LQ(c,(u32)R(29)+(u32)(96),17);}
L353:{W(31,L64(c,(u32)R(29)+(u32)(80)));}
L354:{c->f[20]=L32(c,(u32)R(29)+(u32)(128));}
L355:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L356:{W(29,X32((u32)R(29)+(u32)(144)));}
L357:{;}
return fn_001374A0(c);
RES:switch((u32)R(31)){case 0x136f30u:goto L10;case 0x136f48u:goto L16;case 0x136f64u:goto L23;case 0x136f80u:goto L30;case 0x136f8cu:goto L33;case 0x136fa4u:goto L39;case 0x136fb0u:goto L42;case 0x136fd4u:goto L51;case 0x136fecu:goto L57;case 0x136ffcu:goto L61;case 0x137020u:goto L70;case 0x13702cu:goto L73;case 0x137038u:goto L76;case 0x13705cu:goto L85;case 0x137068u:goto L88;case 0x137084u:goto L95;case 0x13709cu:goto L101;case 0x1370a8u:goto L104;case 0x1370b0u:goto L106;case 0x1370c4u:goto L111;case 0x1370dcu:goto L117;case 0x1370e8u:goto L120;case 0x1370fcu:goto L125;case 0x13710cu:goto L129;case 0x137124u:goto L135;case 0x13713cu:goto L141;case 0x137144u:goto L143;case 0x137158u:goto L148;case 0x13717cu:goto L157;case 0x137194u:goto L163;case 0x1371a8u:goto L168;case 0x1371b8u:goto L172;case 0x1371dcu:goto L181;case 0x1371e4u:goto L183;case 0x1371f0u:goto L186;case 0x137214u:goto L195;case 0x13721cu:goto L197;case 0x137234u:goto L203;case 0x137254u:goto L211;case 0x137260u:goto L214;case 0x137280u:goto L222;case 0x137298u:goto L228;case 0x1372a8u:goto L232;case 0x1372c8u:goto L240;case 0x1372d4u:goto L243;case 0x1372e0u:goto L246;case 0x137300u:goto L254;case 0x13730cu:goto L257;case 0x13731cu:goto L261;case 0x13733cu:goto L269;case 0x137348u:goto L272;case 0x137350u:goto L274;case 0x137364u:goto L279;case 0x137384u:goto L287;case 0x137390u:goto L290;case 0x1373a4u:goto L295;case 0x1373b4u:goto L299;case 0x1373d4u:goto L307;case 0x1373ecu:goto L313;case 0x1373f4u:goto L315;case 0x137408u:goto L320;case 0x137428u:goto L328;case 0x137440u:goto L334;case 0x137454u:goto L339;case 0x137464u:goto L343;case 0x137484u:goto L351;case 0x13749cu:goto L357;}return 9;}
EXPORT int fn_001374A0(Ctx*c){c->cur=0x1374a0u;fcnt[(0x1374a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{W(3,R(29)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(48),16);}
L4:{W(17,R(5)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L6:{W(16,R(4)+R(0));}
L7:{int b=(s64)R(17)<0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(29)+(u32)(4))); if(b){goto L22;}goto L9;}
L8:{W(5,X32((u32)R(29)+(u32)(4)));}
L9:{W(4,X32(L32(c,(u32)R(16)+(u32)(28))));}
L10:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L11:{muls(c,(u32)R(4),(u32)R(2));W(2,c->lo);}
L12:{W(2,(s64)R(17)<(s64)R(2));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L23;}goto L15;}
L14:{W(2,X32((u32)R(0)+(u32)(-1)));}
L15:{divs(c,(u32)R(17),(u32)R(4));}
L16:{W(3,c->lo);}
L17:{muls(c,(u32)R(3),(u32)R(4));W(2,c->lo);}
L18:{S32(c,(u32)R(29)+(u32)(0),R(3));}
L19:{W(2,X32((u32)R(17)-(u32)R(2)));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(2)); if(b){goto L25;}goto L22;}
L21:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L22:{W(2,X32((u32)R(0)+(u32)(-1)));}
L23:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L24:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L25:{W(2,X32(L32(c,(u32)R(16)+(u32)(28))));}
L26:{W(3,X32(L32(c,(u32)R(29)+(u32)(4))));}
L27:{W(2,X32((u32)R(2)+(u32)(-1)));}
L28:{W(3,(s64)R(3)<(s64)R(2));}
L29:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)+(u32)(1))); if(b){goto L37;}goto L31;}
L30:{W(5,X32((u32)R(17)+(u32)(1)));}
L31:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L32:{if(++c->n>c->lim)return 1;W(31,0x137528u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x137528u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(4,X32((u32)R(4)+(u32)(32)));}
L34:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L35:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L136;}goto L37;}
L36:{W(2,X32((u32)R(0)+(u32)(1)));}
L37:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L38:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L39:{W(2,X32((u32)R(2)+(u32)(-1)));}
L40:{W(3,(s64)R(3)<(s64)R(2));}
L41:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); goto L52;}goto L43;}
L42:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L43:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L44:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L45:{W(5,X32((u32)R(17)+(u32)R(5)));}
L46:{if(++c->n>c->lim)return 1;W(31,0x137560u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x137560u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(4,X32((u32)R(4)+(u32)(32)));}
L48:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L49:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L136;}goto L51;}
L50:{W(2,X32((u32)R(0)+(u32)(1)));}
L51:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L52:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)+(u32)(-1))); if(b){goto L60;}goto L54;}
L53:{W(5,X32((u32)R(17)+(u32)(-1)));}
L54:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L55:{if(++c->n>c->lim)return 1;W(31,0x137584u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x137584u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L57;}
L56:{W(4,X32((u32)R(4)+(u32)(32)));}
L57:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L58:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L136;}goto L60;}
L59:{W(2,X32((u32)R(0)+(u32)(1)));}
L60:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L61:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(24)))); goto L101;}goto L63;}
L62:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L63:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L64:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L65:{W(5,X32((u32)R(17)-(u32)R(5)));}
L66:{if(++c->n>c->lim)return 1;W(31,0x1375b0u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x1375b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L68;}
L67:{W(4,X32((u32)R(4)+(u32)(32)));}
L68:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L69:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L136;}goto L71;}
L70:{W(2,X32((u32)R(0)+(u32)(1)));}
L71:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L72:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L100;}goto L74;}
L73:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L74:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); goto L86;}goto L76;}
L75:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L76:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L77:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L78:{W(5,X32((u32)R(17)-(u32)R(5)));}
L79:{W(4,X32((u32)R(4)+(u32)(32)));}
L80:{if(++c->n>c->lim)return 1;W(31,0x1375e8u);W(5,X32((u32)R(5)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x1375e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(5,X32((u32)R(5)+(u32)(-1)));}
L82:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L83:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L136;}goto L85;}
L84:{W(2,X32((u32)R(0)+(u32)(1)));}
L85:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L86:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L100;}goto L88;}
L87:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L88:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L89:{W(3,X32((u32)R(5)+(u32)(-1)));}
L90:{W(2,(s64)R(2)<(s64)R(3));}
L91:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)-(u32)R(5))); if(b){goto L100;}goto L93;}
L92:{W(5,X32((u32)R(17)-(u32)R(5)));}
L93:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L94:{W(5,X32((u32)R(5)+(u32)(1)));}
L95:{if(++c->n>c->lim)return 1;W(31,0x137624u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x137624u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L97;}
L96:{W(4,X32((u32)R(4)+(u32)(32)));}
L97:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L98:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L136;}goto L100;}
L99:{W(2,X32((u32)R(0)+(u32)(1)));}
L100:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L101:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L102:{W(2,X32((u32)R(2)+(u32)(-1)));}
L103:{W(3,(s64)R(3)<(s64)R(2));}
L104:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L135;}goto L106;}
L105:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L106:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(24)))); goto L118;}goto L108;}
L107:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L108:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L109:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L110:{W(5,X32((u32)R(17)+(u32)R(5)));}
L111:{W(4,X32((u32)R(4)+(u32)(32)));}
L112:{if(++c->n>c->lim)return 1;W(31,0x137668u);W(5,X32((u32)R(5)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x137668u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L114;}
L113:{W(5,X32((u32)R(5)+(u32)(-1)));}
L114:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L115:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L136;}goto L117;}
L116:{W(2,X32((u32)R(0)+(u32)(1)));}
L117:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L118:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L119:{W(2,X32((u32)R(2)+(u32)(-1)));}
L120:{W(3,(s64)R(3)<(s64)R(2));}
L121:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L135;}goto L123;}
L122:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L123:{W(5,X32(L32(c,(u32)R(16)+(u32)(28))));}
L124:{W(3,X32((u32)R(5)+(u32)(-1)));}
L125:{W(2,(s64)R(2)<(s64)R(3));}
L126:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(17)+(u32)R(5))); if(b){goto L135;}goto L128;}
L127:{W(5,X32((u32)R(17)+(u32)R(5)));}
L128:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L129:{W(5,X32((u32)R(5)+(u32)(1)));}
L130:{if(++c->n>c->lim)return 1;W(31,0x1376b0u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x1376b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L132;}
L131:{W(4,X32((u32)R(4)+(u32)(32)));}
L132:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L133:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L136;}goto L135;}
L134:{W(2,X32((u32)R(0)+(u32)(1)));}
L135:{W(2,R(0)+R(0));}
L136:{LQ(c,(u32)R(29)+(u32)(48),16);}
L137:{LQ(c,(u32)R(29)+(u32)(32),17);}
L138:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L139:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L140:{W(29,X32((u32)R(29)+(u32)(64)));}
L141:{;}
L142:{W(29,X32((u32)R(29)+(u32)(16)));}
L143:{;}
L144:{W(29,X32((u32)R(29)+(u32)(112)));}
L145:{;}
return fn_001376E8(c);
RES:switch((u32)R(31)){case 0x1374c4u:goto L9;case 0x1374dcu:goto L15;case 0x1374f8u:goto L22;case 0x13751cu:goto L31;case 0x137528u:goto L34;case 0x137534u:goto L37;case 0x13754cu:goto L43;case 0x137560u:goto L48;case 0x13756cu:goto L51;case 0x137578u:goto L54;case 0x137584u:goto L57;case 0x137590u:goto L60;case 0x13759cu:goto L63;case 0x1375b0u:goto L68;case 0x1375bcu:goto L71;case 0x1375c8u:goto L74;case 0x1375d0u:goto L76;case 0x1375e8u:goto L82;case 0x1375f4u:goto L85;case 0x137600u:goto L88;case 0x137614u:goto L93;case 0x137624u:goto L97;case 0x137630u:goto L100;case 0x137648u:goto L106;case 0x137650u:goto L108;case 0x137668u:goto L114;case 0x137674u:goto L117;case 0x13768cu:goto L123;case 0x1376a0u:goto L128;case 0x1376b0u:goto L132;case 0x1376bcu:goto L135;case 0x1376d4u:goto L141;}return 9;}
EXPORT int fn_001376E8(Ctx*c){c->cur=0x1376e8u;fcnt[(0x1376e8u-0x100000u)>>2]++;
L0:{W(2,R(0)|65535ull);}
L1:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L17;}goto L3;}
L2:{;}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(4,X32(0x5c0000u)); if(b){goto L17;}goto L5;}
L4:{W(4,X32(0x5c0000u));}
L5:{W(1,X32(0xbf800000u));}
L6:{c->f[1]=(u32)R(1);}
L7:{c->f[0]=(u32)R(0);}
L8:{W(2,X32((u32)R(4)+(u32)(-9640)));}
L9:{S32(c,(u32)R(2)+(u32)(8),c->f[1]);}
L10:{W(3,X32(0x5c0000u));}
L11:{S32(c,(u32)R(3)+(u32)(-9656),c->f[0]);}
L12:{W(5,X32((u32)R(3)+(u32)(-9656)));}
L13:{S32(c,(u32)R(5)+(u32)(8),c->f[0]);}
L14:{S32(c,(u32)R(4)+(u32)(-9640),c->f[0]);}
L15:{S32(c,(u32)R(2)+(u32)(4),c->f[0]);}
L16:{S32(c,(u32)R(5)+(u32)(4),c->f[0]);}
L17:{;return 0;}
L18:{;}
L19:{;}
return fn_00137738(c);
}
EXPORT int fn_00137738(Ctx*c){c->cur=0x137738u;fcnt[(0x137738u-0x100000u)>>2]++;
L0:{c->f[3]=L32(c,(u32)R(4)+(u32)(4));}
L1:{c->f[0]=L32(c,(u32)R(5)+(u32)(4));}
L2:{c->f[2]=L32(c,(u32)R(4)+(u32)(0));}
L3:{c->f[1]=L32(c,(u32)R(5)+(u32)(0));}
L4:{c->acc=fmul(c->f[1],c->f[2]);}
L5:{c->f[0]=fadd(c->acc,fmul(c->f[0],c->f[3]));}
L6:{;return 0;}
L7:{;}
return fn_00137758(c);
}
EXPORT int fn_00137758(Ctx*c){c->cur=0x137758u;fcnt[(0x137758u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-20640))));}
L4:{W(16,X32((u32)R(3)+(u32)(-20640)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(5,X32(0x540000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x137784u);W(5,X32((u32)R(5)+(u32)(8608))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x137784u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(8608)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
L16:{S32(c,(u32)R(7)+(u32)(0),R(2));}
L17:{;}
L18:{S32(c,(u32)R(4)+(u32)(4),c->f[2]);}
L19:{;}
L20:{S32(c,(u32)R(4)+(u32)(4),c->f[2]);}
L21:{;}
return fn_001377B0(c);
RES:switch((u32)R(31)){case 0x137774u:goto L7;case 0x137784u:goto L11;case 0x137798u:goto L16;}return 9;}
EXPORT int fn_001377B0(Ctx*c){c->cur=0x1377b0u;fcnt[(0x1377b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x1377c4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_001DB998(c);if(e||(u32)R(31)!=0x1377c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,X32((u32)R(16)+(u32)(32)));}
L6:{W(4,X32((u32)R(16)+(u32)(48)));}
L7:{S8(c,(u32)R(3)+(u32)(12),R(0));}
L8:{W(2,R(16)+R(0));}
L9:{S32(c,(u32)R(16)+(u32)(32),R(0));}
L10:{S32(c,(u32)R(3)+(u32)(8),R(0));}
L11:{S32(c,(u32)R(3)+(u32)(4),R(0));}
L12:{S8(c,(u32)R(4)+(u32)(12),R(0));}
L13:{S32(c,(u32)R(16)+(u32)(48),R(0));}
L14:{LQ(c,(u32)R(29)+(u32)(16),16);}
L15:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L16:{S32(c,(u32)R(4)+(u32)(8),R(0));}
L17:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(16)));}
L21:{;}
return fn_00137808(c);
RES:switch((u32)R(31)){case 0x1377c4u:goto L5;case 0x137800u:goto L20;}return 9;}
EXPORT int fn_00137808(Ctx*c){c->cur=0x137808u;fcnt[(0x137808u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x13781cu);; {u32 s=(u32)R(29);int e=fn_00137E60(c);if(e||(u32)R(31)!=0x13781cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{;}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00137828(c);
RES:switch((u32)R(31)){case 0x13781cu:goto L5;case 0x137828u:return fn_00137828(c);}return 9;}
EXPORT int fn_00137828(Ctx*c){c->cur=0x137828u;fcnt[(0x137828u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(8584)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{S32(c,(u32)R(16)+(u32)(40),R(2));}
L8:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L9:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L13;}goto L11;}
L10:{W(17,R(5)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x13785cu);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x13785cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{;}
L13:{W(4,X32(L32(c,(u32)R(16)+(u32)(32))));}
L14:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(36)))); goto L19;}goto L16;}
L15:{W(4,X32(L32(c,(u32)R(16)+(u32)(36))));}
L16:{if(++c->n>c->lim)return 1;W(31,0x137870u);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_00137D98(c);if(e||(u32)R(31)!=0x137870u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(0)+(u32)(3)));}
L18:{W(4,X32(L32(c,(u32)R(16)+(u32)(36))));}
L19:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)&1ull); if(b){goto L24;}goto L21;}
L20:{W(2,R(17)&1ull);}
L21:{if(++c->n>c->lim)return 1;W(31,0x137884u);W(5,X32((u32)R(0)+(u32)(3))); {u32 s=(u32)R(29);int e=fn_00147688(c);if(e||(u32)R(31)!=0x137884u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,X32((u32)R(0)+(u32)(3)));}
L23:{W(2,R(17)&1ull);}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L29;}goto L26;}
L25:{LQ(c,(u32)R(29)+(u32)(32),16);}
L26:{if(++c->n>c->lim)return 1;W(31,0x137898u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x137898u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,R(16)+R(0));}
L28:{LQ(c,(u32)R(29)+(u32)(32),16);}
L29:{LQ(c,(u32)R(29)+(u32)(16),17);}
L30:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L31:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L32:{W(29,X32((u32)R(29)+(u32)(48)));}
L33:{;}
return fn_001378B0(c);
RES:switch((u32)R(31)){case 0x137854u:goto L11;case 0x13785cu:goto L13;case 0x137868u:goto L16;case 0x137870u:goto L18;case 0x13787cu:goto L21;case 0x137884u:goto L23;case 0x137890u:goto L26;case 0x137898u:goto L28;case 0x1378acu:goto L33;}return 9;}
EXPORT int fn_001378B0(Ctx*c){c->cur=0x1378b0u;fcnt[(0x1378b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{W(16,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(64),18);}
L5:{W(17,R(11)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(48),19);}
L7:{W(18,R(9)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(32),20);}
L9:{W(19,R(10)+R(0));}
L10:{SQ(c,(u32)R(29)+(u32)(16),21);}
L11:{W(20,R(6)+R(0));}
L12:{S32(c,(u32)R(29)+(u32)(120),c->f[21]);}
L13:{W(21,R(5)+R(0));}
L14:{S32(c,(u32)R(29)+(u32)(112),c->f[20]);}
L15:{c->f[21]=c->f[13];}
L16:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L17:{c->f[20]=c->f[12];}
L18:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L19:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L20:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;W(5,R(8)+R(0)); if(b){goto L31;}goto L22;}
L21:{W(5,R(8)+R(0));}
L22:{W(2,X32((u32)R(2)+(u32)(4)));}
L23:{;}
L24:{;}
L25:{;}
L26:{;}
L27:{;}
L28:{;}
L29:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L24;}goto L31;}
L30:{W(2,X32((u32)R(2)+(u32)(4)));}
L31:{W(3,X32(L32(c,(u32)R(17)+(u32)(0))));}
L32:{S32(c,(u32)R(17)+(u32)(4),R(3));}
L33:{W(2,X32(L32(c,(u32)R(16)+(u32)(36))));}
L34:{S32(c,(u32)R(2)+(u32)(48),R(7));}
L35:{W(4,X32(L32(c,(u32)R(16)+(u32)(36))));}
L36:{if(++c->n>c->lim)return 1;W(31,0x137948u);W(4,X32((u32)R(4)+(u32)(88))); {u32 s=(u32)R(29);int e=fn_001E2318(c);if(e||(u32)R(31)!=0x137948u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{W(4,X32((u32)R(4)+(u32)(88)));}
L38:{W(4,X32(L32(c,(u32)R(16)+(u32)(36))));}
L39:{W(5,R(18)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x137958u);W(4,X32((u32)R(4)+(u32)(92))); {u32 s=(u32)R(29);int e=fn_001E22C0(c);if(e||(u32)R(31)!=0x137958u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,X32((u32)R(4)+(u32)(92)));}
L42:{W(4,X32(L32(c,(u32)R(16)+(u32)(36))));}
L43:{W(5,R(19)+R(0));}
L44:{if(++c->n>c->lim)return 1;W(31,0x137968u);W(4,X32((u32)R(4)+(u32)(92))); {u32 s=(u32)R(29);int e=fn_001E22D0(c);if(e||(u32)R(31)!=0x137968u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(4,X32((u32)R(4)+(u32)(92)));}
L46:{W(4,X32(L32(c,(u32)R(16)+(u32)(36))));}
L47:{W(5,R(21)+R(0));}
L48:{c->f[12]=c->f[20];}
L49:{W(6,R(20)+R(0));}
L50:{c->f[13]=c->f[21];}
L51:{W(8,R(17)+R(0));}
L52:{if(++c->n>c->lim)return 1;W(31,0x137988u);W(7,X32((u32)R(0)+(u32)(500))); {u32 s=(u32)R(29);int e=fn_001DC588(c);if(e||(u32)R(31)!=0x137988u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(7,X32((u32)R(0)+(u32)(500)));}
L54:{LQ(c,(u32)R(29)+(u32)(96),16);}
L55:{LQ(c,(u32)R(29)+(u32)(80),17);}
L56:{LQ(c,(u32)R(29)+(u32)(64),18);}
L57:{LQ(c,(u32)R(29)+(u32)(48),19);}
L58:{LQ(c,(u32)R(29)+(u32)(32),20);}
L59:{LQ(c,(u32)R(29)+(u32)(16),21);}
L60:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L61:{c->f[21]=L32(c,(u32)R(29)+(u32)(120));}
L62:{c->f[20]=L32(c,(u32)R(29)+(u32)(112));}
L63:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L64:{W(29,X32((u32)R(29)+(u32)(128)));}
L65:{;}
return fn_001379B8(c);
RES:switch((u32)R(31)){case 0x137908u:goto L22;case 0x13792cu:goto L31;case 0x137948u:goto L38;case 0x137958u:goto L42;case 0x137968u:goto L46;case 0x137988u:goto L54;case 0x1379b4u:goto L65;}return 9;}
EXPORT int fn_001379B8(Ctx*c){c->cur=0x1379b8u;fcnt[(0x1379b8u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001379C0(c);
}
EXPORT int fn_001379C0(Ctx*c){c->cur=0x1379c0u;fcnt[(0x1379c0u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001379C8(c);
}
EXPORT int fn_001379C8(Ctx*c){c->cur=0x1379c8u;fcnt[(0x1379c8u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001379D0(c);
}
EXPORT int fn_001379D0(Ctx*c){c->cur=0x1379d0u;fcnt[(0x1379d0u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001379D8(c);
}
EXPORT int fn_001379D8(Ctx*c){c->cur=0x1379d8u;fcnt[(0x1379d8u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001379E0(c);
}
EXPORT int fn_001379E0(Ctx*c){c->cur=0x1379e0u;fcnt[(0x1379e0u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001379E8(c);
}
EXPORT int fn_001379E8(Ctx*c){c->cur=0x1379e8u;fcnt[(0x1379e8u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001379F0(c);
}
EXPORT int fn_001379F0(Ctx*c){c->cur=0x1379f0u;fcnt[(0x1379f0u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001379F8(c);
}
EXPORT int fn_001379F8(Ctx*c){c->cur=0x1379f8u;fcnt[(0x1379f8u-0x100000u)>>2]++;
L0:{c->f[6]=L32(c,(u32)R(5)+(u32)(8));}
L1:{W(29,X32((u32)R(29)+(u32)(-32)));}
L2:{c->f[3]=L32(c,(u32)R(4)+(u32)(8));}
L3:{c->f[4]=L32(c,(u32)R(5)+(u32)(0));}
L4:{c->f[0]=L32(c,(u32)R(4)+(u32)(4));}
L5:{c->f[3]=fsub(c->f[6],c->f[3]);}
L6:{c->f[2]=L32(c,(u32)R(4)+(u32)(16));}
L7:{c->f[0]=fsub(c->f[4],c->f[0]);}
L8:{c->f[5]=L32(c,(u32)R(4)+(u32)(12));}
L9:{c->f[1]=c->f[3]^0x80000000u;}
L10:{S32(c,(u32)R(29)+(u32)(0),c->f[4]);}
L11:{S32(c,(u32)R(29)+(u32)(4),c->f[6]);}
L12:{c->f[2]=fdiv(c->f[0],c->f[2]);}
L13:{S32(c,(u32)R(29)+(u32)(16),c->f[0]);}
L14:{c->f[1]=fdiv(c->f[1],c->f[5]);}
L15:{c->f[0]=cvtw(c->f[2]);}
L16:{W(5,X32(c->f[0]));}
L17:{c->f[0]=cvtw(c->f[1]);}
L18:{W(3,X32(c->f[0]));}
L19:{int b=(s64)R(5)<0;if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(20),c->f[3]); if(b){goto L33;}goto L21;}
L20:{S32(c,(u32)R(29)+(u32)(20),c->f[3]);}
L21:{W(6,X32(L32(c,(u32)R(4)+(u32)(28))));}
L22:{W(2,(s64)R(5)<(s64)R(6));}
L23:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L34;}goto L25;}
L24:{W(2,X32((u32)R(0)+(u32)(-1)));}
L25:{int b=(s64)R(3)<0;if(++c->n>c->lim)return 1;; if(b){goto L34;}goto L27;}
L26:{;}
L27:{W(2,X32(L32(c,(u32)R(4)+(u32)(24))));}
L28:{W(2,(s64)R(3)<(s64)R(2));}
L29:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;muls(c,(u32)R(3),(u32)R(6));W(4,c->lo); if(b){goto L33;}goto L31;}
L30:{muls(c,(u32)R(3),(u32)R(6));W(4,c->lo);}
L31:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(4)+(u32)R(5))); if(b){goto L34;}goto L33;}
L32:{W(2,X32((u32)R(4)+(u32)R(5)));}
L33:{W(2,X32((u32)R(0)+(u32)(-1)));}
L34:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L35:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00137A88(c);
}
EXPORT int fn_00137A88(Ctx*c){c->cur=0x137a88u;fcnt[(0x137a88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),18);}
L5:{W(17,R(6)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{W(18,R(4)+R(0));}
L8:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L9:{if(++c->n>c->lim)return 1;W(31,0x137ab4u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x137ab4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(4)+(u32)(32)));}
L11:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L12:{W(2,R(3)<(u64)(s64)(1));}
L13:{W(3,R(0)<R(3));}
L14:{if(R(17)!=0){W(3,R(2));}}
L15:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(64),16); goto L55;}goto L17;}
L16:{LQ(c,(u32)R(29)+(u32)(64),16);}
L17:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(16)>>5)); if(b){goto L37;}goto L19;}
L18:{W(2,X32((u32)R(16)>>5));}
L19:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L20:{W(2,X32((u32)R(2)<<2));}
L21:{W(7,X32((u32)R(0)+(u32)(1)));}
L22:{W(2,X32((u32)R(2)+(u32)(4)));}
L23:{W(3,R(16)&31ull);}
L24:{W(4,X32((u32)R(4)+(u32)R(2)));}
L25:{W(3,X32((u32)R(7)<<(R(3)&31)));}
L26:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L27:{W(5,R(16)+R(0));}
L28:{W(6,R(29)+R(0));}
L29:{W(2,R(2)|R(3));}
L30:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L31:{S8(c,(u32)R(29)+(u32)(0),R(7));}
L32:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L33:{if(++c->n>c->lim)return 1;W(31,0x137b14u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D68(c);if(e||(u32)R(31)!=0x137b14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L35;}
L34:{W(4,X32((u32)R(4)+(u32)(32)));}
L35:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(64),16); if(b){goto L55;}goto L37;}
L36:{LQ(c,(u32)R(29)+(u32)(64),16);}
L37:{W(4,X32(L32(c,(u32)R(18)+(u32)(0))));}
L38:{W(2,X32((u32)R(2)<<2));}
L39:{W(5,R(16)&31ull);}
L40:{W(2,X32((u32)R(2)+(u32)(4)));}
L41:{W(3,X32((u32)R(0)+(u32)(1)));}
L42:{W(4,X32((u32)R(4)+(u32)R(2)));}
L43:{W(3,X32((u32)R(3)<<(R(5)&31)));}
L44:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L45:{W(3,~(R(0)|R(3)));}
L46:{W(5,R(16)+R(0));}
L47:{W(6,R(29)|1ull);}
L48:{W(2,R(2)&R(3));}
L49:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L50:{S8(c,(u32)R(29)+(u32)(1),R(0));}
L51:{W(4,X32(L32(c,(u32)R(18)+(u32)(32))));}
L52:{if(++c->n>c->lim)return 1;W(31,0x137b60u);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D68(c);if(e||(u32)R(31)!=0x137b60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(4,X32((u32)R(4)+(u32)(32)));}
L54:{LQ(c,(u32)R(29)+(u32)(64),16);}
L55:{LQ(c,(u32)R(29)+(u32)(48),17);}
L56:{LQ(c,(u32)R(29)+(u32)(32),18);}
L57:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L58:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L59:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_00137B78(c);
RES:switch((u32)R(31)){case 0x137ab4u:goto L11;case 0x137accu:goto L17;case 0x137ad4u:goto L19;case 0x137b14u:goto L35;case 0x137b1cu:goto L37;case 0x137b60u:goto L54;case 0x137b78u:return fn_00137B78(c);}return 9;}
EXPORT int fn_00137B78(Ctx*c){c->cur=0x137b78u;fcnt[(0x137b78u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(5,X32((u32)R(5)<<2));}
L2:{W(2,X32((u32)R(2)+(u32)R(5)));return 0;}
L3:{W(2,X32((u32)R(2)+(u32)R(5)));}
L4:{;}
L5:{;}
return fn_00137B90(c);
}
EXPORT int fn_00137B90(Ctx*c){c->cur=0x137b90u;fcnt[(0x137b90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(4)+R(0));}
L4:{W(17,R(5)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(16),18);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x137bb4u);W(18,X32((u32)R(16)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_001DBDB0(c);if(e||(u32)R(31)!=0x137bb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,X32((u32)R(16)+(u32)(32)));}
L9:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(32),R(0)); goto L20;}goto L11;}
L10:{S32(c,(u32)R(16)+(u32)(32),R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x137bc4u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x137bc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,R(17)+R(0));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(32),R(2)); if(b){goto L20;}goto L15;}
L14:{S32(c,(u32)R(16)+(u32)(32),R(2));}
L15:{S32(c,(u32)R(18)+(u32)(4),R(2));}
L16:{W(2,X32(L32(c,(u32)R(16)+(u32)(32))));}
L17:{W(2,X32((u32)R(2)+(u32)R(17)));}
L18:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(8),R(2)); if(b){goto L22;}goto L20;}
L19:{S32(c,(u32)R(18)+(u32)(8),R(2));}
L20:{S32(c,(u32)R(18)+(u32)(8),R(0));}
L21:{S32(c,(u32)R(18)+(u32)(4),R(0));}
L22:{LQ(c,(u32)R(29)+(u32)(48),16);}
L23:{LQ(c,(u32)R(29)+(u32)(32),17);}
L24:{LQ(c,(u32)R(29)+(u32)(16),18);}
L25:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L26:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L27:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_00137C00(c);
RES:switch((u32)R(31)){case 0x137bb4u:goto L9;case 0x137bbcu:goto L11;case 0x137bc4u:goto L13;case 0x137bccu:goto L15;case 0x137be0u:goto L20;case 0x137c00u:return fn_00137C00(c);}return 9;}
EXPORT int fn_00137C00(Ctx*c){c->cur=0x137c00u;fcnt[(0x137c00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{W(16,R(5)+R(0));}
L4:{W(17,R(4)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(16),18);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x137c24u);W(18,X32((u32)R(17)+(u32)(48))); {u32 s=(u32)R(29);int e=fn_001DBD50(c);if(e||(u32)R(31)!=0x137c24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(18,X32((u32)R(17)+(u32)(48)));}
L9:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)<<2)); if(b){goto L20;}goto L11;}
L10:{W(16,X32((u32)R(16)<<2));}
L11:{if(++c->n>c->lim)return 1;W(31,0x137c34u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x137c34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,R(16)+R(0));}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(48),R(2)); if(b){goto L21;}goto L15;}
L14:{S32(c,(u32)R(17)+(u32)(48),R(2));}
L15:{S32(c,(u32)R(18)+(u32)(4),R(2));}
L16:{W(2,X32(L32(c,(u32)R(17)+(u32)(48))));}
L17:{W(2,X32((u32)R(2)+(u32)R(16)));}
L18:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(18)+(u32)(8),R(2)); if(b){goto L23;}goto L20;}
L19:{S32(c,(u32)R(18)+(u32)(8),R(2));}
L20:{S32(c,(u32)R(17)+(u32)(48),R(0));}
L21:{S32(c,(u32)R(18)+(u32)(8),R(0));}
L22:{S32(c,(u32)R(18)+(u32)(4),R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(48),16);}
L24:{LQ(c,(u32)R(29)+(u32)(32),17);}
L25:{LQ(c,(u32)R(29)+(u32)(16),18);}
L26:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L27:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L28:{W(29,X32((u32)R(29)+(u32)(64)));}
L29:{;}
return fn_00137C78(c);
RES:switch((u32)R(31)){case 0x137c24u:goto L9;case 0x137c2cu:goto L11;case 0x137c34u:goto L13;case 0x137c3cu:goto L15;case 0x137c50u:goto L20;case 0x137c74u:goto L29;}return 9;}
EXPORT int fn_00137C78(Ctx*c){c->cur=0x137c78u;fcnt[(0x137c78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x137c94u);W(17,R(5)+R(0)); {u32 s=(u32)R(29);int e=fn_001DBB48(c);if(e||(u32)R(31)!=0x137c94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(5)+R(0));}
L7:{W(5,R(2)+R(0));}
L8:{W(2,X32((u32)R(16)+(u32)(32)));}
L9:{W(4,X32(L32(c,(u32)R(2)+(u32)(8))));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L11:{W(3,R(3)<R(4));}
L12:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L22;}goto L14;}
L13:{LQ(c,(u32)R(29)+(u32)(32),16);}
L14:{W(2,X32(L32(c,(u32)R(16)+(u32)(36))));}
L15:{W(3,R(2)+R(0));}
L16:{W(2,X32((u32)R(2)+(u32)(1)));}
L17:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(36),R(2)); if(b){goto L21;}goto L19;}
L18:{S32(c,(u32)R(16)+(u32)(36),R(2));}
L19:{W(2,L8(c,(u32)R(17)+(u32)(0)));}
L20:{S8(c,(u32)R(3)+(u32)(0),R(2));}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{W(2,R(5)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(16),17);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(48)));}
L27:{;}
return fn_00137CE8(c);
RES:switch((u32)R(31)){case 0x137c94u:goto L7;case 0x137cb0u:goto L14;case 0x137cc4u:goto L19;case 0x137ce4u:goto L27;}return 9;}
EXPORT int fn_00137CE8(Ctx*c){c->cur=0x137ce8u;fcnt[(0x137ce8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x137d04u);W(17,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_001DBAA0(c);if(e||(u32)R(31)!=0x137d04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(17,R(7)+R(0));}
L7:{W(5,R(2)+R(0));}
L8:{W(2,X32((u32)R(16)+(u32)(48)));}
L9:{W(4,X32(L32(c,(u32)R(2)+(u32)(8))));}
L10:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L11:{W(3,R(3)<R(4));}
L12:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L22;}goto L14;}
L13:{LQ(c,(u32)R(29)+(u32)(32),16);}
L14:{W(2,X32(L32(c,(u32)R(16)+(u32)(52))));}
L15:{W(3,R(2)+R(0));}
L16:{W(2,X32((u32)R(2)+(u32)(4)));}
L17:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(52),R(2)); if(b){goto L21;}goto L19;}
L18:{S32(c,(u32)R(16)+(u32)(52),R(2));}
L19:{c->f[0]=L32(c,(u32)R(17)+(u32)(0));}
L20:{S32(c,(u32)R(3)+(u32)(0),c->f[0]);}
L21:{LQ(c,(u32)R(29)+(u32)(32),16);}
L22:{W(2,R(5)+R(0));}
L23:{LQ(c,(u32)R(29)+(u32)(16),17);}
L24:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(48)));}
L27:{;}
return fn_00137D58(c);
RES:switch((u32)R(31)){case 0x137d04u:goto L7;case 0x137d20u:goto L14;case 0x137d34u:goto L19;case 0x137d54u:goto L27;}return 9;}
EXPORT int fn_00137D58(Ctx*c){c->cur=0x137d58u;fcnt[(0x137d58u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(2,X32((u32)R(2)+(u32)R(5)));return 0;}
L2:{W(2,X32((u32)R(2)+(u32)R(5)));}
L3:{;}
return fn_00137D68(c);
}
EXPORT int fn_00137D68(Ctx*c){c->cur=0x137d68u;fcnt[(0x137d68u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(3,L8(c,(u32)R(6)+(u32)(0)));}
L2:{W(2,X32((u32)R(2)+(u32)R(5)));}
L3:{S8(c,(u32)R(2)+(u32)(0),R(3));return 0;}
L4:{S8(c,(u32)R(2)+(u32)(0),R(3));}
L5:{;}
return fn_00137D80(c);
}
EXPORT int fn_00137D80(Ctx*c){c->cur=0x137d80u;fcnt[(0x137d80u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(5,X32((u32)R(5)<<2));}
L2:{c->f[0]=L32(c,(u32)R(6)+(u32)(0));}
L3:{W(2,X32((u32)R(2)+(u32)R(5)));}
L4:{S32(c,(u32)R(2)+(u32)(0),c->f[0]);return 0;}
L5:{S32(c,(u32)R(2)+(u32)(0),c->f[0]);}
return fn_00137D98(c);
}
EXPORT int fn_00137D98(Ctx*c){c->cur=0x137d98u;fcnt[(0x137d98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(17,R(5)+R(0));}
L6:{W(5,X32((u32)R(16)+(u32)(48)));}
L7:{W(2,X32(L32(c,(u32)R(16)+(u32)(48))));}
L8:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L9:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(5)+(u32)(0)))); goto L20;}goto L11;}
L10:{W(4,X32(L32(c,(u32)R(5)+(u32)(0))));}
L11:{W(2,X32((u32)R(2)+(u32)(4)));}
L12:{;}
L13:{;}
L14:{;}
L15:{;}
L16:{;}
L17:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(4))); if(b){goto L12;}goto L19;}
L18:{W(2,X32((u32)R(2)+(u32)(4)));}
L19:{W(4,X32(L32(c,(u32)R(5)+(u32)(0))));}
L20:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(4),R(4)); if(b){goto L24;}goto L22;}
L21:{S32(c,(u32)R(5)+(u32)(4),R(4));}
L22:{if(++c->n>c->lim)return 1;W(31,0x137df8u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x137df8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{;}
L24:{W(5,X32((u32)R(16)+(u32)(32)));}
L25:{W(2,X32(L32(c,(u32)R(16)+(u32)(32))));}
L26:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L27:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(5)+(u32)(0)))); goto L38;}goto L29;}
L28:{W(4,X32(L32(c,(u32)R(5)+(u32)(0))));}
L29:{W(2,X32((u32)R(2)+(u32)(1)));}
L30:{;}
L31:{;}
L32:{;}
L33:{;}
L34:{;}
L35:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(1))); if(b){goto L30;}goto L37;}
L36:{W(2,X32((u32)R(2)+(u32)(1)));}
L37:{W(4,X32(L32(c,(u32)R(5)+(u32)(0))));}
L38:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(4),R(4)); if(b){goto L42;}goto L40;}
L39:{S32(c,(u32)R(5)+(u32)(4),R(4));}
L40:{if(++c->n>c->lim)return 1;W(31,0x137e40u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x137e40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{;}
L42:{W(4,R(16)+R(0));}
L43:{if(++c->n>c->lim)return 1;W(31,0x137e4cu);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001DB9C8(c);if(e||(u32)R(31)!=0x137e4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,R(17)+R(0));}
L45:{LQ(c,(u32)R(29)+(u32)(32),16);}
L46:{LQ(c,(u32)R(29)+(u32)(16),17);}
L47:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L48:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L49:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00137E60(c);
RES:switch((u32)R(31)){case 0x137dc4u:goto L11;case 0x137de4u:goto L19;case 0x137df0u:goto L22;case 0x137df8u:goto L24;case 0x137e0cu:goto L29;case 0x137e2cu:goto L37;case 0x137e38u:goto L40;case 0x137e40u:goto L42;case 0x137e4cu:goto L45;case 0x137e60u:return fn_00137E60(c);}return 9;}
EXPORT int fn_00137E60(Ctx*c){c->cur=0x137e60u;fcnt[(0x137e60u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(2,X32((u32)R(2)+(u32)(31)));}
L2:{W(5,X32((u32)R(2)>>5));}
L3:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L13;}goto L5;}
L4:{W(3,R(0)+R(0));}
L5:{W(4,X32((u32)R(4)+(u32)(4)));}
L6:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L7:{W(3,X32((u32)R(3)+(u32)(1)));}
L8:{W(2,R(3)<R(5));}
L9:{;}
L10:{;}
L11:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(4))); if(b){goto L6;}goto L13;}
L12:{W(4,X32((u32)R(4)+(u32)(4)));}
L13:{;return 0;}
L14:{;}
L15:{;}
return fn_00137EA0(c);
}
EXPORT int fn_00137EA0(Ctx*c){c->cur=0x137ea0u;fcnt[(0x137ea0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x137eb4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_001376E8(c);if(e||(u32)R(31)!=0x137eb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00137EC0(c);
RES:switch((u32)R(31)){case 0x137eb4u:goto L5;case 0x137ec0u:return fn_00137EC0(c);}return 9;}
EXPORT int fn_00137EC0(Ctx*c){c->cur=0x137ec0u;fcnt[(0x137ec0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{SQ(c,(u32)R(29)+(u32)(64),18);}
L4:{W(17,R(4)+R(0));}
L5:{S32(c,(u32)R(29)+(u32)(112),c->f[20]);}
L6:{W(18,R(0)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L8:{W(1,X32(0x50150000u));}
L9:{W(1,R(1)|761ull);}
L10:{c->f[20]=(u32)R(1);}
L11:{if(++c->n>c->lim)return 1;W(31,0x137ef4u);W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_001FFEB0(c);if(e||(u32)R(31)!=0x137ef4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L13:{W(4,R(29)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x137f00u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_0014A8A0(c);if(e||(u32)R(31)!=0x137f00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(2)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x137f08u);; {u32 s=(u32)R(29);int e=fn_002E2218(c);if(e||(u32)R(31)!=0x137f08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{;}
L18:{if(++c->n>c->lim)return 1;W(31,0x137f10u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_002E2228(c);if(e||(u32)R(31)!=0x137f10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,R(2)+R(0));}
L20:{W(16,R(2)+R(0));}
L21:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L57;}goto L23;}
L22:{;}
L23:{W(4,R(17)+R(0));}
L24:{if(++c->n>c->lim)return 1;W(31,0x137f28u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00138478(c);if(e||(u32)R(31)!=0x137f28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(5,R(16)+R(0));}
L26:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(29)+(u32)(16))); if(b){goto L52;}goto L28;}
L27:{W(4,X32((u32)R(29)+(u32)(16)));}
L28:{if(++c->n>c->lim)return 1;W(31,0x137f38u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_002E0C00(c);if(e||(u32)R(31)!=0x137f38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(5,R(16)+R(0));}
L30:{c->f[3]=L32(c,(u32)R(29)+(u32)(0));}
L31:{c->f[1]=L32(c,(u32)R(29)+(u32)(16));}
L32:{c->f[2]=L32(c,(u32)R(29)+(u32)(20));}
L33:{c->f[1]=fsub(c->f[1],c->f[3]);}
L34:{c->f[4]=L32(c,(u32)R(29)+(u32)(4));}
L35:{c->f[0]=L32(c,(u32)R(29)+(u32)(24));}
L36:{c->f[3]=L32(c,(u32)R(29)+(u32)(8));}
L37:{c->f[2]=fsub(c->f[2],c->f[4]);}
L38:{S32(c,(u32)R(29)+(u32)(32),c->f[1]);}
L39:{c->f[0]=fsub(c->f[0],c->f[3]);}
L40:{S32(c,(u32)R(29)+(u32)(36),c->f[2]);}
L41:{S32(c,(u32)R(29)+(u32)(40),c->f[0]);}
L42:{c->acc=fmul(c->f[1],c->f[1]);}
L43:{c->f[0]=L32(c,(u32)R(29)+(u32)(36));}
L44:{c->acc=fadd(c->acc,fmul(c->f[0],c->f[0]));}
L45:{c->f[1]=L32(c,(u32)R(29)+(u32)(40));}
L46:{c->f[0]=fadd(c->acc,fmul(c->f[1],c->f[1]));}
L47:{c->cc=fl(c->f[0])<fl(c->f[20]);}
L48:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L52;}goto L50;}
L49:{;}
L50:{c->f[20]=c->f[0];}
L51:{W(18,R(16)+R(0));}
L52:{if(++c->n>c->lim)return 1;W(31,0x137f98u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_002E0C30(c);if(e||(u32)R(31)!=0x137f98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(4,R(16)+R(0));}
L54:{W(16,R(2)+R(0));}
L55:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(17)+R(0)); goto L24;}goto L57;}
L56:{W(4,R(17)+R(0));}
L57:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(28),R(18)); if(b){goto L80;}goto L59;}
L58:{S32(c,(u32)R(17)+(u32)(28),R(18));}
L59:{W(4,X32((u32)R(29)+(u32)(16)));}
L60:{if(++c->n>c->lim)return 1;W(31,0x137fb8u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_002E0C00(c);if(e||(u32)R(31)!=0x137fb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{W(5,R(18)+R(0));}
L62:{W(16,X32((u32)R(17)+(u32)(8)));}
L63:{c->f[1]=L32(c,(u32)R(29)+(u32)(16));}
L64:{W(3,X32(0x520000u));}
L65:{c->f[0]=L32(c,(u32)R(29)+(u32)(20));}
L66:{S32(c,(u32)R(17)+(u32)(8),c->f[1]);}
L67:{S32(c,(u32)R(16)+(u32)(4),c->f[0]);}
L68:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19556))));}
L69:{c->f[0]=L32(c,(u32)R(29)+(u32)(24));}
L70:{S32(c,(u32)R(16)+(u32)(8),c->f[0]);}
L71:{if(++c->n>c->lim)return 1;W(31,0x137fe4u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0014ED60(c);if(e||(u32)R(31)!=0x137fe4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L73;}
L72:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L73:{W(4,R(2)+R(0));}
L74:{if(++c->n>c->lim)return 1;W(31,0x137ff0u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001368E0(c);if(e||(u32)R(31)!=0x137ff0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L76;}
L75:{W(5,R(16)+R(0));}
L76:{W(3,R(2)+R(0));}
L77:{W(2,X32((u32)R(0)+(u32)(-1)));}
L78:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(4)))); goto L82;}goto L80;}
L79:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L80:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L85;}goto L82;}
L81:{W(2,R(0)+R(0));}
L82:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(4),R(3)); goto L84;}goto L84;}
L83:{S32(c,(u32)R(17)+(u32)(4),R(3));}
L84:{W(2,X32((u32)R(0)+(u32)(1)));}
L85:{LQ(c,(u32)R(29)+(u32)(96),16);}
L86:{LQ(c,(u32)R(29)+(u32)(80),17);}
L87:{LQ(c,(u32)R(29)+(u32)(64),18);}
L88:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L89:{c->f[20]=L32(c,(u32)R(29)+(u32)(112));}
L90:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L91:{W(29,X32((u32)R(29)+(u32)(128)));}
return fn_00138030(c);
RES:switch((u32)R(31)){case 0x137ef4u:goto L13;case 0x137f00u:goto L16;case 0x137f08u:goto L18;case 0x137f10u:goto L20;case 0x137f1cu:goto L23;case 0x137f28u:goto L26;case 0x137f30u:goto L28;case 0x137f38u:goto L30;case 0x137f88u:goto L50;case 0x137f98u:goto L54;case 0x137fa4u:goto L57;case 0x137facu:goto L59;case 0x137fb8u:goto L62;case 0x137fe4u:goto L73;case 0x137ff0u:goto L76;case 0x138000u:goto L80;case 0x138008u:goto L82;case 0x138010u:goto L84;case 0x138030u:return fn_00138030(c);}return 9;}
EXPORT int fn_00138030(Ctx*c){c->cur=0x138030u;fcnt[(0x138030u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-272)));}
L1:{SQ(c,(u32)R(29)+(u32)(128),22);}
L2:{S32(c,(u32)R(29)+(u32)(240),c->f[20]);}
L3:{W(22,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(224),16);}
L5:{SQ(c,(u32)R(29)+(u32)(208),17);}
L6:{SQ(c,(u32)R(29)+(u32)(192),18);}
L7:{SQ(c,(u32)R(29)+(u32)(176),19);}
L8:{SQ(c,(u32)R(29)+(u32)(160),20);}
L9:{SQ(c,(u32)R(29)+(u32)(144),21);}
L10:{SQ(c,(u32)R(29)+(u32)(112),23);}
L11:{SQ(c,(u32)R(29)+(u32)(96),30);}
L12:{S64(c,(u32)R(29)+(u32)(80),R(31));}
L13:{S32(c,(u32)R(29)+(u32)(256),c->f[22]);}
L14:{S32(c,(u32)R(29)+(u32)(248),c->f[21]);}
L15:{c->f[20]=(u32)R(0);}
L16:{c->f[0]=L32(c,(u32)R(22)+(u32)(24));}
L17:{c->f[0]=fadd(c->f[0],c->f[12]);}
L18:{c->cc=fl(c->f[20])<=fl(c->f[0]);}
L19:{;}
L20:{int b=!c->cc;if(++c->n>c->lim)return 1;S32(c,(u32)R(22)+(u32)(24),c->f[0]); if(b){goto L104;}goto L22;}
L21:{S32(c,(u32)R(22)+(u32)(24),c->f[0]);}
L22:{W(4,X32(L32(c,(u32)R(22)+(u32)(0))));}
L23:{W(30,R(0)+R(0));}
L24:{S32(c,(u32)R(22)+(u32)(24),c->f[20]);}
L25:{W(23,R(0)+R(0));}
L26:{W(1,X32(0xbf800000u));}
L27:{c->f[22]=(u32)R(1);}
L28:{if(++c->n>c->lim)return 1;W(31,0x1380a8u);W(21,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_001FFEB0(c);if(e||(u32)R(31)!=0x1380a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(21,R(0)+R(0));}
L30:{W(1,X32(0x50150000u));}
L31:{W(1,R(1)|761ull);}
L32:{c->f[21]=(u32)R(1);}
L33:{W(19,R(2)+R(0));}
L34:{if(++c->n>c->lim)return 1;W(31,0x1380c0u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_0014A808(c);if(e||(u32)R(31)!=0x1380c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,R(19)+R(0));}
L36:{S32(c,(u32)R(29)+(u32)(64),R(2));}
L37:{if(++c->n>c->lim)return 1;W(31,0x1380ccu);W(4,X32(L32(c,(u32)R(19)+(u32)(28)))); {u32 s=(u32)R(29);int e=fn_00165DA0(c);if(e||(u32)R(31)!=0x1380ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32(L32(c,(u32)R(19)+(u32)(28))));}
L39:{W(5,R(2)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x1380d8u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_002C86A0(c);if(e||(u32)R(31)!=0x1380d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(4,R(29)+R(0));}
L42:{W(4,R(29)+R(0));}
L43:{if(++c->n>c->lim)return 1;W(31,0x1380e4u);S32(c,(u32)R(29)+(u32)(4),c->f[20]); {u32 s=(u32)R(29);int e=fn_0039F0D8(c);if(e||(u32)R(31)!=0x1380e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{S32(c,(u32)R(29)+(u32)(4),c->f[20]);}
L45:{W(4,X32((u32)R(29)+(u32)(16)));}
L46:{if(++c->n>c->lim)return 1;W(31,0x1380f0u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_0014A8A0(c);if(e||(u32)R(31)!=0x1380f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(5,R(19)+R(0));}
L48:{W(2,X32(0x510000u));}
L49:{W(2,X32(L32(c,(u32)R(2)+(u32)(-4872))));}
L50:{W(20,X32(L32(c,(u32)R(2)+(u32)(400))));}
L51:{int b=R(20)==R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(2)+(u32)(16))); if(b){goto L102;}goto L53;}
L52:{W(17,X32((u32)R(2)+(u32)(16)));}
L53:{W(18,R(29)+R(0));}
L54:{W(16,X32(L32(c,(u32)R(17)+(u32)(0))));}
L55:{int b=R(16)==R(19);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(64)))); if(b){goto L98;}goto L57;}
L56:{W(2,X32(L32(c,(u32)R(29)+(u32)(64))));}
L57:{int b=R(16)==R(2);if(++c->n>c->lim)return 1;if(b){W(23,X32((u32)R(23)+(u32)(1))); goto L99;}goto L59;}
L58:{W(23,X32((u32)R(23)+(u32)(1)));}
L59:{if(++c->n>c->lim)return 1;W(31,0x138124u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0014A260(c);if(e||(u32)R(31)!=0x138124u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L61;}
L60:{W(4,R(16)+R(0));}
L61:{W(3,X32((u32)R(0)+(u32)(4)));}
L62:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;W(4,X32((u32)R(29)+(u32)(32))); if(b){goto L98;}goto L64;}
L63:{W(4,X32((u32)R(29)+(u32)(32)));}
L64:{if(++c->n>c->lim)return 1;W(31,0x138138u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_0014A8A0(c);if(e||(u32)R(31)!=0x138138u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{W(5,R(16)+R(0));}
L66:{c->f[3]=L32(c,(u32)R(29)+(u32)(24));}
L67:{W(4,X32((u32)R(29)+(u32)(48)));}
L68:{c->f[1]=L32(c,(u32)R(29)+(u32)(32));}
L69:{c->f[2]=L32(c,(u32)R(29)+(u32)(16));}
L70:{c->f[0]=L32(c,(u32)R(29)+(u32)(40));}
L71:{c->f[1]=fsub(c->f[1],c->f[2]);}
L72:{S32(c,(u32)R(29)+(u32)(52),R(0));}
L73:{c->f[0]=fsub(c->f[0],c->f[3]);}
L74:{S32(c,(u32)R(29)+(u32)(48),c->f[1]);}
L75:{if(++c->n>c->lim)return 1;W(31,0x138164u);S32(c,(u32)R(29)+(u32)(56),c->f[0]); {u32 s=(u32)R(29);int e=fn_0039F0D8(c);if(e||(u32)R(31)!=0x138164u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L77;}
L76:{S32(c,(u32)R(29)+(u32)(56),c->f[0]);}
L77:{c->f[3]=c->f[0];}
L78:{c->f[1]=L32(c,(u32)R(29)+(u32)(48));}
L79:{c->f[0]=L32(c,(u32)R(29)+(u32)(0));}
L80:{c->acc=fmul(c->f[1],c->f[0]);}
L81:{c->f[2]=L32(c,(u32)R(29)+(u32)(52));}
L82:{c->f[0]=L32(c,(u32)R(18)+(u32)(4));}
L83:{c->acc=fadd(c->acc,fmul(c->f[2],c->f[0]));}
L84:{c->f[1]=L32(c,(u32)R(29)+(u32)(56));}
L85:{c->f[0]=L32(c,(u32)R(18)+(u32)(8));}
L86:{c->f[0]=fadd(c->acc,fmul(c->f[1],c->f[0]));}
L87:{c->cc=fl(c->f[22])<fl(c->f[0]);}
L88:{int b=!c->cc;if(++c->n>c->lim)return 1;; if(b){goto L92;}goto L90;}
L89:{;}
L90:{c->f[22]=c->f[0];}
L91:{W(21,R(16)+R(0));}
L92:{c->cc=fl(c->f[3])<fl(c->f[21]);}
L93:{;}
L94:{int b=!c->cc;if(++c->n>c->lim)return 1;if(b){W(23,X32((u32)R(23)+(u32)(1))); goto L99;}goto L96;}
L95:{W(23,X32((u32)R(23)+(u32)(1)));}
L96:{c->f[21]=c->f[3];}
L97:{W(30,R(16)+R(0));}
L98:{W(23,X32((u32)R(23)+(u32)(1)));}
L99:{W(2,R(23)<R(20));}
L100:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)+(u32)(4))); if(b){goto L54;}goto L102;}
L101:{W(17,X32((u32)R(17)+(u32)(4)));}
L102:{if(R(21)!=0){W(30,R(21));}}
L103:{S32(c,(u32)R(22)+(u32)(28),R(30));}
L104:{LQ(c,(u32)R(29)+(u32)(224),16);}
L105:{LQ(c,(u32)R(29)+(u32)(208),17);}
L106:{LQ(c,(u32)R(29)+(u32)(192),18);}
L107:{LQ(c,(u32)R(29)+(u32)(176),19);}
L108:{LQ(c,(u32)R(29)+(u32)(160),20);}
L109:{LQ(c,(u32)R(29)+(u32)(144),21);}
L110:{LQ(c,(u32)R(29)+(u32)(128),22);}
L111:{LQ(c,(u32)R(29)+(u32)(112),23);}
L112:{LQ(c,(u32)R(29)+(u32)(96),30);}
L113:{W(31,L64(c,(u32)R(29)+(u32)(80)));}
L114:{c->f[22]=L32(c,(u32)R(29)+(u32)(256));}
L115:{c->f[21]=L32(c,(u32)R(29)+(u32)(248));}
L116:{c->f[20]=L32(c,(u32)R(29)+(u32)(240));}
L117:{W(29,X32((u32)R(29)+(u32)(272)));return 0;}
L118:{W(29,X32((u32)R(29)+(u32)(272)));}
L119:{;}
L120:{W(29,X32((u32)R(29)+(u32)(16)));}
L121:{;}
L122:{W(29,X32((u32)R(29)+(u32)(112)));}
L123:{;}
return fn_00138220(c);
RES:switch((u32)R(31)){case 0x138088u:goto L22;case 0x1380a8u:goto L30;case 0x1380c0u:goto L36;case 0x1380ccu:goto L39;case 0x1380d8u:goto L42;case 0x1380e4u:goto L45;case 0x1380f0u:goto L48;case 0x138104u:goto L53;case 0x138114u:goto L57;case 0x13811cu:goto L59;case 0x138124u:goto L61;case 0x138130u:goto L64;case 0x138138u:goto L66;case 0x138164u:goto L77;case 0x138198u:goto L90;case 0x1381b0u:goto L96;case 0x1381c8u:goto L102;case 0x13820cu:goto L119;}return 9;}
EXPORT int fn_00138220(Ctx*c){c->cur=0x138220u;fcnt[(0x138220u-0x100000u)>>2]++;
L0:{W(2,R(0)|65535ull);}
L1:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L17;}goto L3;}
L2:{;}
L3:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(4,X32(0x5c0000u)); if(b){goto L17;}goto L5;}
L4:{W(4,X32(0x5c0000u));}
L5:{W(1,X32(0xbf800000u));}
L6:{c->f[1]=(u32)R(1);}
L7:{c->f[0]=(u32)R(0);}
L8:{W(2,X32((u32)R(4)+(u32)(-9608)));}
L9:{S32(c,(u32)R(2)+(u32)(8),c->f[1]);}
L10:{W(3,X32(0x5c0000u));}
L11:{S32(c,(u32)R(3)+(u32)(-9624),c->f[0]);}
L12:{W(5,X32((u32)R(3)+(u32)(-9624)));}
L13:{S32(c,(u32)R(5)+(u32)(8),c->f[0]);}
L14:{S32(c,(u32)R(4)+(u32)(-9608),c->f[0]);}
L15:{S32(c,(u32)R(2)+(u32)(4),c->f[0]);}
L16:{S32(c,(u32)R(5)+(u32)(4),c->f[0]);}
L17:{;return 0;}
L18:{;}
L19:{;}
return fn_00138270(c);
}
EXPORT int fn_00138270(Ctx*c){c->cur=0x138270u;fcnt[(0x138270u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-20632))));}
L4:{W(16,X32((u32)R(3)+(u32)(-20632)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(5,X32(0x540000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x13829cu);W(5,X32((u32)R(5)+(u32)(8880))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x13829cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(8880)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{LQ(c,(u32)R(29)+(u32)(16),16);}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_001382B0(c);
RES:switch((u32)R(31)){case 0x13828cu:goto L7;case 0x13829cu:goto L11;case 0x1382b0u:return fn_001382B0(c);}return 9;}
EXPORT int fn_001382B0(Ctx*c){c->cur=0x1382b0u;fcnt[(0x1382b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,X32((u32)R(2)+(u32)(29840)));}
L5:{W(3,X32(L32(c,(u32)R(2)+(u32)(29840))));}
L6:{W(18,R(2)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(48),16);}
L8:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L23;}goto L10;}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(3,X32(0x5c0000u));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(-20632))));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(3)+(u32)(-20632))); if(b){goto L18;}goto L14;}
L13:{W(16,X32((u32)R(3)+(u32)(-20632)));}
L14:{W(5,X32(0x540000u));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x1382f8u);W(5,X32((u32)R(5)+(u32)(8880))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x1382f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(5)+(u32)(8880)));}
L18:{W(5,X32(0x540000u));}
L19:{W(4,R(17)+R(0));}
L20:{W(5,X32((u32)R(5)+(u32)(8904)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x13830cu);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13830cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(6,R(16)+R(0));}
L23:{W(2,X32((u32)R(18)+(u32)(29840)));}
L24:{LQ(c,(u32)R(29)+(u32)(48),16);}
L25:{LQ(c,(u32)R(29)+(u32)(32),17);}
L26:{LQ(c,(u32)R(29)+(u32)(16),18);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_00138328(c);
RES:switch((u32)R(31)){case 0x1382d8u:goto L10;case 0x1382e8u:goto L14;case 0x1382f8u:goto L18;case 0x13830cu:goto L23;case 0x138328u:return fn_00138328(c);}return 9;}
EXPORT int fn_00138328(Ctx*c){c->cur=0x138328u;fcnt[(0x138328u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),17);}
L3:{SQ(c,(u32)R(29)+(u32)(16),18);}
L4:{W(17,X32((u32)R(2)+(u32)(29856)));}
L5:{W(3,X32(L32(c,(u32)R(2)+(u32)(29856))));}
L6:{W(18,R(2)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(48),16);}
L8:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L23;}goto L10;}
L9:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L10:{W(3,X32(0x5c0000u));}
L11:{W(2,X32(L32(c,(u32)R(3)+(u32)(-20632))));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(3)+(u32)(-20632))); if(b){goto L18;}goto L14;}
L13:{W(16,X32((u32)R(3)+(u32)(-20632)));}
L14:{W(5,X32(0x540000u));}
L15:{W(4,R(16)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x138370u);W(5,X32((u32)R(5)+(u32)(8880))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x138370u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,X32((u32)R(5)+(u32)(8880)));}
L18:{W(5,X32(0x540000u));}
L19:{W(4,R(17)+R(0));}
L20:{W(5,X32((u32)R(5)+(u32)(8936)));}
L21:{if(++c->n>c->lim)return 1;W(31,0x138384u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x138384u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(6,R(16)+R(0));}
L23:{W(2,X32((u32)R(18)+(u32)(29856)));}
L24:{LQ(c,(u32)R(29)+(u32)(48),16);}
L25:{LQ(c,(u32)R(29)+(u32)(32),17);}
L26:{LQ(c,(u32)R(29)+(u32)(16),18);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_001383A0(c);
RES:switch((u32)R(31)){case 0x138350u:goto L10;case 0x138360u:goto L14;case 0x138370u:goto L18;case 0x138384u:goto L23;case 0x1383a0u:return fn_001383A0(c);}return 9;}
EXPORT int fn_001383A0(Ctx*c){c->cur=0x1383a0u;fcnt[(0x1383a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32((u32)R(2)+(u32)(8832)));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(20),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(20),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1383c4u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x1383c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001383D0(c);
RES:switch((u32)R(31)){case 0x1383bcu:goto L7;case 0x1383c4u:goto L9;case 0x1383d0u:return fn_001383D0(c);}return 9;}
EXPORT int fn_001383D0(Ctx*c){c->cur=0x1383d0u;fcnt[(0x1383d0u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_001383D8(c);
}
EXPORT int fn_001383D8(Ctx*c){c->cur=0x1383d8u;fcnt[(0x1383d8u-0x100000u)>>2]++;
L0:{W(2,X32(0x540000u));}
L1:{W(7,X32((u32)R(0)+(u32)(-1)));}
L2:{W(2,X32((u32)R(2)+(u32)(8832)));}
L3:{W(8,X32((u32)R(4)+(u32)(8)));}
L4:{S32(c,(u32)R(4)+(u32)(20),R(2));}
L5:{W(3,X32(0x540000u));}
L6:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L7:{W(3,X32((u32)R(3)+(u32)(8784)));}
L8:{S32(c,(u32)R(4)+(u32)(4),R(7));}
L9:{W(2,R(4)+R(0));}
L10:{S32(c,(u32)R(4)+(u32)(8),R(0));}
L11:{S32(c,(u32)R(8)+(u32)(8),R(0));}
L12:{S32(c,(u32)R(8)+(u32)(4),R(0));}
L13:{S32(c,(u32)R(4)+(u32)(20),R(3));}
L14:{S32(c,(u32)R(4)+(u32)(24),R(6));}
L15:{S32(c,(u32)R(4)+(u32)(28),R(0));return 0;}
L16:{S32(c,(u32)R(4)+(u32)(28),R(0));}
L17:{;}
return fn_00138420(c);
}
EXPORT int fn_00138420(Ctx*c){c->cur=0x138420u;fcnt[(0x138420u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32((u32)R(2)+(u32)(8832)));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(20),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(20),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x138444u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x138444u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00138450(c);
RES:switch((u32)R(31)){case 0x13843cu:goto L7;case 0x138444u:goto L9;case 0x138450u:return fn_00138450(c);}return 9;}
EXPORT int fn_00138450(Ctx*c){c->cur=0x138450u;fcnt[(0x138450u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x138460u);W(5,X32(L32(c,(u32)R(4)+(u32)(28)))); {u32 s=(u32)R(29);int e=fn_00138478(c);if(e||(u32)R(31)!=0x138460u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(5,X32(L32(c,(u32)R(4)+(u32)(28))));}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(2,R(2)^1ull);}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00138470(c);
RES:switch((u32)R(31)){case 0x138460u:goto L4;case 0x138470u:return fn_00138470(c);}return 9;}
EXPORT int fn_00138470(Ctx*c){c->cur=0x138470u;fcnt[(0x138470u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(28),R(0));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(28),R(0));}
return fn_00138478(c);
}
EXPORT int fn_00138478(Ctx*c){c->cur=0x138478u;fcnt[(0x138478u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(48),17);}
L5:{W(18,R(4)+R(0));}
L6:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L28;}goto L8;}
L7:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L8:{if(++c->n>c->lim)return 1;W(31,0x1384a0u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_002E0C00(c);if(e||(u32)R(31)!=0x1384a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,R(29)+R(0));}
L10:{W(2,X32(0x520000u));}
L11:{W(3,X32(L32(c,(u32)R(2)+(u32)(-19556))));}
L12:{if(++c->n>c->lim)return 1;W(31,0x1384b0u);W(4,X32(L32(c,(u32)R(3)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0014ED60(c);if(e||(u32)R(31)!=0x1384b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,X32(L32(c,(u32)R(3)+(u32)(24))));}
L14:{W(17,R(2)+R(0));}
L15:{W(5,R(29)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x1384c0u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001379F8(c);if(e||(u32)R(31)!=0x1384c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(17)+R(0));}
L18:{W(5,R(2)+R(0));}
L19:{W(2,X32((u32)R(0)+(u32)(-1)));}
L20:{int b=R(5)==R(2);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L43;}goto L22;}
L21:{W(2,R(0)+R(0));}
L22:{W(4,X32(L32(c,(u32)R(17)+(u32)(32))));}
L23:{if(++c->n>c->lim)return 1;W(31,0x1384dcu);W(4,X32((u32)R(4)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00137D58(c);if(e||(u32)R(31)!=0x1384dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(4)+(u32)(32)));}
L25:{W(3,L8(c,(u32)R(2)+(u32)(0)));}
L26:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L43;}goto L28;}
L27:{W(2,R(0)+R(0));}
L28:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(17,R(0)+R(0)); if(b){goto L42;}goto L30;}
L29:{W(17,R(0)+R(0));}
L30:{if(++c->n>c->lim)return 1;W(31,0x1384f8u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_002E0C38(c);if(e||(u32)R(31)!=0x1384f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,R(16)+R(0));}
L32:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L43;}goto L34;}
L33:{W(2,R(17)+R(0));}
L34:{if(++c->n>c->lim)return 1;W(31,0x138508u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_002E0C40(c);if(e||(u32)R(31)!=0x138508u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{W(4,R(16)+R(0));}
L36:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L43;}goto L38;}
L37:{W(2,R(17)+R(0));}
L38:{W(2,X32(L32(c,(u32)R(16)+(u32)(36))));}
L39:{W(3,X32(L32(c,(u32)R(18)+(u32)(24))));}
L40:{W(2,R(2)^R(3));}
L41:{W(17,R(2)<(u64)(s64)(1));}
L42:{W(2,R(17)+R(0));}
L43:{LQ(c,(u32)R(29)+(u32)(64),16);}
L44:{LQ(c,(u32)R(29)+(u32)(48),17);}
L45:{LQ(c,(u32)R(29)+(u32)(32),18);}
L46:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L47:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L48:{W(29,X32((u32)R(29)+(u32)(80)));}
L49:{;}
return fn_00138540(c);
RES:switch((u32)R(31)){case 0x138498u:goto L8;case 0x1384a0u:goto L10;case 0x1384b0u:goto L14;case 0x1384c0u:goto L18;case 0x1384d0u:goto L22;case 0x1384dcu:goto L25;case 0x1384e8u:goto L28;case 0x1384f0u:goto L30;case 0x1384f8u:goto L32;case 0x138500u:goto L34;case 0x138508u:goto L36;case 0x138510u:goto L38;case 0x13853cu:goto L49;}return 9;}
EXPORT int fn_00138540(Ctx*c){c->cur=0x138540u;fcnt[(0x138540u-0x100000u)>>2]++;
L0:{W(2,X32(0x540000u));}
L1:{W(6,X32((u32)R(0)+(u32)(-1)));}
L2:{W(2,X32((u32)R(2)+(u32)(8832)));}
L3:{W(7,X32((u32)R(4)+(u32)(8)));}
L4:{S32(c,(u32)R(4)+(u32)(20),R(2));}
L5:{W(3,X32(0x540000u));}
L6:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L7:{W(3,X32((u32)R(3)+(u32)(8736)));}
L8:{S32(c,(u32)R(4)+(u32)(4),R(6));}
L9:{W(2,R(4)+R(0));}
L10:{S32(c,(u32)R(4)+(u32)(8),R(0));}
L11:{S32(c,(u32)R(7)+(u32)(8),R(0));}
L12:{S32(c,(u32)R(7)+(u32)(4),R(0));}
L13:{S32(c,(u32)R(4)+(u32)(20),R(3));}
L14:{S32(c,(u32)R(4)+(u32)(24),R(0));}
L15:{S32(c,(u32)R(4)+(u32)(28),R(0));return 0;}
L16:{S32(c,(u32)R(4)+(u32)(28),R(0));}
L17:{;}
return fn_00138588(c);
}
EXPORT int fn_00138588(Ctx*c){c->cur=0x138588u;fcnt[(0x138588u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32((u32)R(2)+(u32)(8832)));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(20),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(20),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1385acu);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x1385acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001385B8(c);
RES:switch((u32)R(31)){case 0x1385a4u:goto L7;case 0x1385acu:goto L9;case 0x1385b8u:return fn_001385B8(c);}return 9;}
EXPORT int fn_001385B8(Ctx*c){c->cur=0x1385b8u;fcnt[(0x1385b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x1385ccu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00138030(c);if(e||(u32)R(31)!=0x1385ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{if(++c->n>c->lim)return 1;W(31,0x1385d4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00138600(c);if(e||(u32)R(31)!=0x1385d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(4,R(16)+R(0));}
L7:{LQ(c,(u32)R(29)+(u32)(16),16);}
L8:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(32)));}
L11:{;}
return fn_001385E8(c);
RES:switch((u32)R(31)){case 0x1385ccu:goto L5;case 0x1385d4u:goto L7;case 0x1385e4u:goto L11;}return 9;}
EXPORT int fn_001385E8(Ctx*c){c->cur=0x1385e8u;fcnt[(0x1385e8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
return fn_001385F0(c);
}
EXPORT int fn_001385F0(Ctx*c){c->cur=0x1385f0u;fcnt[(0x1385f0u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(28),R(0));}
L1:{S32(c,(u32)R(4)+(u32)(24),R(0));return 0;}
L2:{S32(c,(u32)R(4)+(u32)(24),R(0));}
L3:{;}
return fn_00138600(c);
}
EXPORT int fn_00138600(Ctx*c){c->cur=0x138600u;fcnt[(0x138600u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L5:{W(5,X32(L32(c,(u32)R(17)+(u32)(28))));}
L6:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(4,R(29)+R(0)); if(b){goto L27;}goto L8;}
L7:{W(4,R(29)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x138628u);W(16,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_0014A8A0(c);if(e||(u32)R(31)!=0x138628u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(16,X32((u32)R(17)+(u32)(8)));}
L10:{c->f[1]=L32(c,(u32)R(29)+(u32)(0));}
L11:{W(3,X32(0x520000u));}
L12:{c->f[0]=L32(c,(u32)R(29)+(u32)(4));}
L13:{S32(c,(u32)R(17)+(u32)(8),c->f[1]);}
L14:{S32(c,(u32)R(16)+(u32)(4),c->f[0]);}
L15:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19556))));}
L16:{c->f[0]=L32(c,(u32)R(29)+(u32)(8));}
L17:{S32(c,(u32)R(16)+(u32)(8),c->f[0]);}
L18:{if(++c->n>c->lim)return 1;W(31,0x138650u);W(4,X32(L32(c,(u32)R(2)+(u32)(24)))); {u32 s=(u32)R(29);int e=fn_0014ED60(c);if(e||(u32)R(31)!=0x138650u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(4,X32(L32(c,(u32)R(2)+(u32)(24))));}
L20:{W(4,R(2)+R(0));}
L21:{if(++c->n>c->lim)return 1;W(31,0x13865cu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001368E0(c);if(e||(u32)R(31)!=0x13865cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(5,R(16)+R(0));}
L23:{W(3,R(2)+R(0));}
L24:{W(2,X32((u32)R(0)+(u32)(-1)));}
L25:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(4)))); goto L29;}goto L27;}
L26:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L32;}goto L29;}
L28:{W(2,R(0)+R(0));}
L29:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(4),R(3)); goto L31;}goto L31;}
L30:{S32(c,(u32)R(17)+(u32)(4),R(3));}
L31:{W(2,X32((u32)R(0)+(u32)(1)));}
L32:{LQ(c,(u32)R(29)+(u32)(48),16);}
L33:{LQ(c,(u32)R(29)+(u32)(32),17);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L35:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(64)));}
L37:{;}
L38:{;}
L39:{;}
L40:{W(2,X32((u32)R(2)+(u32)R(5)));}
L41:{;}
return fn_001386A8(c);
RES:switch((u32)R(31)){case 0x138620u:goto L8;case 0x138628u:goto L10;case 0x138650u:goto L20;case 0x13865cu:goto L23;case 0x13866cu:goto L27;case 0x138674u:goto L29;case 0x13867cu:goto L31;case 0x138694u:goto L37;}return 9;}
EXPORT int fn_001386A8(Ctx*c){c->cur=0x1386a8u;fcnt[(0x1386a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x1386bcu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_00138220(c);if(e||(u32)R(31)!=0x1386bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001386C8(c);
RES:switch((u32)R(31)){case 0x1386bcu:goto L5;case 0x1386c8u:return fn_001386C8(c);}return 9;}
EXPORT int fn_001386C8(Ctx*c){c->cur=0x1386c8u;fcnt[(0x1386c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(80),16);}
L3:{SQ(c,(u32)R(29)+(u32)(64),17);}
L4:{SQ(c,(u32)R(29)+(u32)(48),18);}
L5:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(32),R(31)); if(b){goto L207;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L7:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L175;}goto L9;}
L8:{W(3,X32(0x5c0000u));}
L9:{W(1,X32(0xbf800000u));}
L10:{c->f[1]=(u32)R(1);}
L11:{W(4,X32(0x5c0000u));}
L12:{c->f[0]=(u32)R(0);}
L13:{W(2,X32((u32)R(4)+(u32)(-9576)));}
L14:{S32(c,(u32)R(2)+(u32)(8),c->f[1]);}
L15:{S32(c,(u32)R(3)+(u32)(-9592),c->f[0]);}
L16:{W(5,X32((u32)R(3)+(u32)(-9592)));}
L17:{S32(c,(u32)R(5)+(u32)(8),c->f[0]);}
L18:{W(16,X32(0x5c0000u));}
L19:{S32(c,(u32)R(4)+(u32)(-9576),c->f[0]);}
L20:{W(17,X32(0x540000u));}
L21:{S32(c,(u32)R(2)+(u32)(4),c->f[0]);}
L22:{W(17,X32((u32)R(17)+(u32)(9008)));}
L23:{S32(c,(u32)R(5)+(u32)(4),c->f[0]);}
L24:{if(++c->n>c->lim)return 1;W(31,0x138730u);W(16,X32((u32)R(16)+(u32)(-9560))); {u32 s=(u32)R(29);int e=fn_00138A20(c);if(e||(u32)R(31)!=0x138730u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(16,X32((u32)R(16)+(u32)(-9560)));}
L26:{W(7,X32(0x540000u));}
L27:{W(8,X32(0x140000u));}
L28:{W(4,R(16)+R(0));}
L29:{W(6,R(2)+R(0));}
L30:{W(7,X32((u32)R(7)+(u32)(9032)));}
L31:{W(5,R(17)+R(0));}
L32:{if(++c->n>c->lim)return 1;W(31,0x138750u);W(8,X32((u32)R(8)+(u32)(-30088))); {u32 s=(u32)R(29);int e=fn_0026E320(c);if(e||(u32)R(31)!=0x138750u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(8,X32((u32)R(8)+(u32)(-30088)));}
L34:{W(3,X32(0x540000u));}
L35:{W(18,X32(0x540000u));}
L36:{W(6,X32((u32)R(3)+(u32)(9080)));}
L37:{W(2,ldl(c,(u32)R(6)+(u32)(7),R(2)));}
L38:{W(2,ldr(c,(u32)R(6)+(u32)(0),R(2)));}
L39:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L40:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L41:{W(18,X32((u32)R(18)+(u32)(9056)));}
L42:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L43:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L44:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L45:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L46:{W(6,X32(0x540000u));}
L47:{W(4,X32(0x5c0000u));}
L48:{W(6,X32((u32)R(6)+(u32)(9040)));}
L49:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L50:{W(4,X32((u32)R(4)+(u32)(-9512)));}
L51:{W(5,R(17)+R(0));}
L52:{W(7,R(18)+R(0));}
L53:{if(++c->n>c->lim)return 1;W(31,0x1387a4u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x1387a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L55;}
L54:{W(9,X32((u32)R(0)+(u32)(1)));}
L55:{W(3,X32(0x540000u));}
L56:{W(16,X32(0x540000u));}
L57:{W(2,X32((u32)R(3)+(u32)(9136)));}
L58:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L59:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L60:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L61:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L62:{W(16,X32((u32)R(16)+(u32)(9112)));}
L63:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L64:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L65:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L66:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L67:{W(7,R(16)+R(0));}
L68:{W(4,X32(0x5c0000u));}
L69:{W(6,X32(0x540000u));}
L70:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L71:{W(6,X32((u32)R(6)+(u32)(9088)));}
L72:{W(5,R(17)+R(0));}
L73:{W(4,X32((u32)R(4)+(u32)(-9480)));}
L74:{if(++c->n>c->lim)return 1;W(31,0x1387f8u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x1387f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L76;}
L75:{W(9,X32((u32)R(0)+(u32)(1)));}
L76:{W(3,X32(0x540000u));}
L77:{W(4,X32(0x5c0000u));}
L78:{W(6,X32((u32)R(3)+(u32)(9168)));}
L79:{W(7,ldl(c,(u32)R(6)+(u32)(7),R(7)));}
L80:{W(7,ldr(c,(u32)R(6)+(u32)(0),R(7)));}
L81:{sdl(c,(u32)R(29)+(u32)(7),R(7));}
L82:{sdr(c,(u32)R(29)+(u32)(0),R(7));}
L83:{W(4,X32((u32)R(4)+(u32)(-9448)));}
L84:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L85:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L86:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L87:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L88:{W(6,X32(0x540000u));}
L89:{W(6,X32((u32)R(6)+(u32)(9144)));}
L90:{W(5,R(17)+R(0));}
L91:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L92:{W(7,R(16)+R(0));}
L93:{if(++c->n>c->lim)return 1;W(31,0x138844u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x138844u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L95;}
L94:{W(9,X32((u32)R(0)+(u32)(1)));}
L95:{W(3,X32(0x540000u));}
L96:{W(4,X32(0x5c0000u));}
L97:{W(5,X32((u32)R(3)+(u32)(9200)));}
L98:{W(6,ldl(c,(u32)R(5)+(u32)(7),R(6)));}
L99:{W(6,ldr(c,(u32)R(5)+(u32)(0),R(6)));}
L100:{sdl(c,(u32)R(29)+(u32)(7),R(6));}
L101:{sdr(c,(u32)R(29)+(u32)(0),R(6));}
L102:{W(4,X32((u32)R(4)+(u32)(-9416)));}
L103:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L104:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L105:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L106:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L107:{W(6,X32(0x540000u));}
L108:{W(6,X32((u32)R(6)+(u32)(9176)));}
L109:{W(7,R(18)+R(0));}
L110:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L111:{W(5,R(17)+R(0));}
L112:{if(++c->n>c->lim)return 1;W(31,0x138890u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x138890u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L114;}
L113:{W(9,X32((u32)R(0)+(u32)(1)));}
L114:{W(3,X32(0x540000u));}
L115:{W(4,X32(0x5c0000u));}
L116:{W(5,X32((u32)R(3)+(u32)(9232)));}
L117:{W(6,ldl(c,(u32)R(5)+(u32)(7),R(6)));}
L118:{W(6,ldr(c,(u32)R(5)+(u32)(0),R(6)));}
L119:{sdl(c,(u32)R(29)+(u32)(7),R(6));}
L120:{sdr(c,(u32)R(29)+(u32)(0),R(6));}
L121:{W(4,X32((u32)R(4)+(u32)(-9384)));}
L122:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L123:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L124:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L125:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L126:{W(6,X32(0x540000u));}
L127:{W(7,R(16)+R(0));}
L128:{W(6,X32((u32)R(6)+(u32)(9208)));}
L129:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L130:{W(5,R(17)+R(0));}
L131:{if(++c->n>c->lim)return 1;W(31,0x1388dcu);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x1388dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L133;}
L132:{W(9,X32((u32)R(0)+(u32)(1)));}
L133:{W(3,X32(0x540000u));}
L134:{W(4,X32(0x5c0000u));}
L135:{W(5,X32((u32)R(3)+(u32)(9296)));}
L136:{W(6,ldl(c,(u32)R(5)+(u32)(7),R(6)));}
L137:{W(6,ldr(c,(u32)R(5)+(u32)(0),R(6)));}
L138:{sdl(c,(u32)R(29)+(u32)(7),R(6));}
L139:{sdr(c,(u32)R(29)+(u32)(0),R(6));}
L140:{W(4,X32((u32)R(4)+(u32)(-9352)));}
L141:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L142:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L143:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L144:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L145:{W(6,X32(0x540000u));}
L146:{W(7,X32(0x540000u));}
L147:{W(6,X32((u32)R(6)+(u32)(9240)));}
L148:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L149:{W(7,X32((u32)R(7)+(u32)(9264)));}
L150:{W(5,R(17)+R(0));}
L151:{if(++c->n>c->lim)return 1;W(31,0x13892cu);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x13892cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L153;}
L152:{W(9,X32((u32)R(0)+(u32)(1)));}
L153:{W(3,X32(0x540000u));}
L154:{W(4,X32(0x5c0000u));}
L155:{W(5,X32((u32)R(3)+(u32)(9352)));}
L156:{W(6,ldl(c,(u32)R(5)+(u32)(7),R(6)));}
L157:{W(6,ldr(c,(u32)R(5)+(u32)(0),R(6)));}
L158:{sdl(c,(u32)R(29)+(u32)(7),R(6));}
L159:{sdr(c,(u32)R(29)+(u32)(0),R(6));}
L160:{W(4,X32((u32)R(4)+(u32)(-9320)));}
L161:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L162:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L163:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L164:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L165:{W(6,X32(0x540000u));}
L166:{W(7,X32(0x540000u));}
L167:{W(5,R(17)+R(0));}
L168:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L169:{W(6,X32((u32)R(6)+(u32)(9304)));}
L170:{W(7,X32((u32)R(7)+(u32)(9328)));}
L171:{if(++c->n>c->lim)return 1;W(31,0x13897cu);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x13897cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L173;}
L172:{W(9,X32((u32)R(0)+(u32)(1)));}
L173:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(80),16); if(b){goto L208;}goto L175;}
L174:{LQ(c,(u32)R(29)+(u32)(80),16);}
L175:{W(4,X32(0x5c0000u));}
L176:{W(5,X32((u32)R(0)+(u32)(2)));}
L177:{if(++c->n>c->lim)return 1;W(31,0x138994u);W(4,X32((u32)R(4)+(u32)(-9320))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x138994u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L179;}
L178:{W(4,X32((u32)R(4)+(u32)(-9320)));}
L179:{W(4,X32(0x5c0000u));}
L180:{W(5,X32((u32)R(0)+(u32)(2)));}
L181:{if(++c->n>c->lim)return 1;W(31,0x1389a4u);W(4,X32((u32)R(4)+(u32)(-9352))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x1389a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L183;}
L182:{W(4,X32((u32)R(4)+(u32)(-9352)));}
L183:{W(4,X32(0x5c0000u));}
L184:{W(5,X32((u32)R(0)+(u32)(2)));}
L185:{if(++c->n>c->lim)return 1;W(31,0x1389b4u);W(4,X32((u32)R(4)+(u32)(-9384))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x1389b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L187;}
L186:{W(4,X32((u32)R(4)+(u32)(-9384)));}
L187:{W(4,X32(0x5c0000u));}
L188:{W(5,X32((u32)R(0)+(u32)(2)));}
L189:{if(++c->n>c->lim)return 1;W(31,0x1389c4u);W(4,X32((u32)R(4)+(u32)(-9416))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x1389c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L191;}
L190:{W(4,X32((u32)R(4)+(u32)(-9416)));}
L191:{W(4,X32(0x5c0000u));}
L192:{W(5,X32((u32)R(0)+(u32)(2)));}
L193:{if(++c->n>c->lim)return 1;W(31,0x1389d4u);W(4,X32((u32)R(4)+(u32)(-9448))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x1389d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L195;}
L194:{W(4,X32((u32)R(4)+(u32)(-9448)));}
L195:{W(4,X32(0x5c0000u));}
L196:{W(5,X32((u32)R(0)+(u32)(2)));}
L197:{if(++c->n>c->lim)return 1;W(31,0x1389e4u);W(4,X32((u32)R(4)+(u32)(-9480))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x1389e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L199;}
L198:{W(4,X32((u32)R(4)+(u32)(-9480)));}
L199:{W(4,X32(0x5c0000u));}
L200:{W(5,X32((u32)R(0)+(u32)(2)));}
L201:{if(++c->n>c->lim)return 1;W(31,0x1389f4u);W(4,X32((u32)R(4)+(u32)(-9512))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x1389f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L203;}
L202:{W(4,X32((u32)R(4)+(u32)(-9512)));}
L203:{W(4,X32(0x5c0000u));}
L204:{W(5,X32((u32)R(0)+(u32)(2)));}
L205:{if(++c->n>c->lim)return 1;W(31,0x138a04u);W(4,X32((u32)R(4)+(u32)(-9560))); {u32 s=(u32)R(29);int e=fn_0026E390(c);if(e||(u32)R(31)!=0x138a04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L207;}
L206:{W(4,X32((u32)R(4)+(u32)(-9560)));}
L207:{LQ(c,(u32)R(29)+(u32)(80),16);}
L208:{LQ(c,(u32)R(29)+(u32)(64),17);}
L209:{LQ(c,(u32)R(29)+(u32)(48),18);}
L210:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L211:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L212:{W(29,X32((u32)R(29)+(u32)(96)));}
L213:{;}
return fn_00138A20(c);
RES:switch((u32)R(31)){case 0x1386e4u:goto L7;case 0x1386ecu:goto L9;case 0x138730u:goto L26;case 0x138750u:goto L34;case 0x1387a4u:goto L55;case 0x1387f8u:goto L76;case 0x138844u:goto L95;case 0x138890u:goto L114;case 0x1388dcu:goto L133;case 0x13892cu:goto L153;case 0x13897cu:goto L173;case 0x138984u:goto L175;case 0x138994u:goto L179;case 0x1389a4u:goto L183;case 0x1389b4u:goto L187;case 0x1389c4u:goto L191;case 0x1389d4u:goto L195;case 0x1389e4u:goto L199;case 0x1389f4u:goto L203;case 0x138a04u:goto L207;case 0x138a1cu:goto L213;}return 9;}
EXPORT int fn_00138A20(Ctx*c){c->cur=0x138a20u;fcnt[(0x138a20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29872))));}
L4:{W(16,X32((u32)R(3)+(u32)(29872)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x138a44u);; {u32 s=(u32)R(29);int e=fn_001D4CA8(c);if(e||(u32)R(31)!=0x138a44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x610000u));}
L11:{W(5,X32((u32)R(5)+(u32)(9360)));}
L12:{W(6,X32((u32)R(6)+(u32)(28616)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x138a5cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x138a5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_00138A78(c);
RES:switch((u32)R(31)){case 0x138a3cu:goto L7;case 0x138a44u:goto L9;case 0x138a5cu:goto L15;case 0x138a70u:goto L20;}return 9;}
EXPORT int fn_00138A78(Ctx*c){c->cur=0x138a78u;fcnt[(0x138a78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x138a88u);W(5,X32((u32)R(0)+(u32)(36))); {u32 s=(u32)R(29);int e=fn_003A3A10(c);if(e||(u32)R(31)!=0x138a88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(5,X32((u32)R(0)+(u32)(36)));}
L4:{if(++c->n>c->lim)return 1;W(31,0x138a90u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00138AA0(c);if(e||(u32)R(31)!=0x138a90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_00138AA0(c);
RES:switch((u32)R(31)){case 0x138a88u:goto L4;case 0x138a90u:goto L6;case 0x138a9cu:goto L9;}return 9;}
EXPORT int fn_00138AA0(Ctx*c){c->cur=0x138aa0u;fcnt[(0x138aa0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x138ab4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_001D4CF8(c);if(e||(u32)R(31)!=0x138ab4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(1,X32(0x3f510000u));}
L6:{W(1,R(1)|43516ull);}
L7:{c->f[5]=(u32)R(1);}
L8:{W(3,X32(0x540000u));}
L9:{W(1,X32(0x42480000u));}
L10:{c->f[6]=(u32)R(1);}
L11:{W(3,X32((u32)R(3)+(u32)(8968)));}
L12:{W(1,X32(0x42200000u));}
L13:{c->f[4]=(u32)R(1);}
L14:{W(2,R(16)+R(0));}
L15:{W(1,X32(0x3f680000u));}
L16:{W(1,R(1)|1007ull);}
L17:{c->f[0]=(u32)R(1);}
L18:{W(1,X32(0x40c00000u));}
L19:{c->f[1]=(u32)R(1);}
L20:{W(1,X32(0x3fc00000u));}
L21:{c->f[2]=(u32)R(1);}
L22:{W(1,X32(0x3f330000u));}
L23:{W(1,R(1)|13107ull);}
L24:{c->f[3]=(u32)R(1);}
L25:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L26:{S32(c,(u32)R(16)+(u32)(8),c->f[5]);}
L27:{S32(c,(u32)R(16)+(u32)(12),c->f[6]);}
L28:{S32(c,(u32)R(16)+(u32)(16),c->f[4]);}
L29:{S32(c,(u32)R(16)+(u32)(20),c->f[0]);}
L30:{S32(c,(u32)R(16)+(u32)(24),c->f[1]);}
L31:{S32(c,(u32)R(16)+(u32)(28),c->f[2]);}
L32:{S32(c,(u32)R(16)+(u32)(32),c->f[3]);}
L33:{LQ(c,(u32)R(29)+(u32)(16),16);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L35:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(32)));}
L37:{;}
return fn_00138B38(c);
RES:switch((u32)R(31)){case 0x138ab4u:goto L5;case 0x138b34u:goto L37;}return 9;}
EXPORT int fn_00138B38(Ctx*c){c->cur=0x138b38u;fcnt[(0x138b38u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(8968)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x138b54u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_001D4D10(c);if(e||(u32)R(31)!=0x138b54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00138B60(c);
RES:switch((u32)R(31)){case 0x138b54u:goto L7;case 0x138b60u:return fn_00138B60(c);}return 9;}
EXPORT int fn_00138B60(Ctx*c){c->cur=0x138b60u;fcnt[(0x138b60u-0x100000u)>>2]++;
L0:{W(1,X32(0x3c8e0000u));}
L1:{W(1,R(1)|64054ull);}
L2:{c->f[0]=(u32)R(1);}
L3:{W(29,X32((u32)R(29)+(u32)(-16)));}
L4:{S32(c,(u32)R(29)+(u32)(8),c->f[25]);}
L5:{c->f[12]=fmul(c->f[12],c->f[0]);}
L6:{S32(c,(u32)R(29)+(u32)(0),c->f[24]);}
L7:{c->f[4]=(u32)R(0);}
L8:{W(1,X32(0xbe220000u));}
L9:{W(1,R(1)|63875ull);}
L10:{c->f[3]=(u32)R(1);}
L11:{W(1,X32(0x40000000u));}
L12:{c->f[2]=(u32)R(1);}
L13:{W(1,X32(0x4a800000u));}
L14:{c->f[1]=(u32)R(1);}
L15:{W(1,X32(0x3e800000u));}
L16:{c->f[0]=(u32)R(1);}
L17:{c->f[6]=c->f[12]&0x7fffffffu;}
L18:{c->acc=fmul(c->f[6],c->f[3]);}
L19:{c->acc=fsub(c->acc,fmul(c->f[2],c->f[1]));}
L20:{c->acc=fadd(c->acc,fmul(c->f[2],c->f[1]));}
L21:{c->acc=fsub(c->acc,fmul(c->f[6],c->f[3]));}
L22:{c->f[6]=fsub(c->acc,fmul(c->f[2],c->f[0]));}
L23:{c->f[6]=c->f[6]&0x7fffffffu;}
L24:{c->f[6]=fsub(c->f[6],c->f[0]);}
L25:{W(1,X32(0x40c90000u));}
L26:{W(1,R(1)|4058ull);}
L27:{c->f[5]=(u32)R(1);}
L28:{W(1,X32(0xc2250000u));}
L29:{W(1,R(1)|24031ull);}
L30:{c->f[4]=(u32)R(1);}
L31:{W(1,X32(0x42a30000u));}
L32:{W(1,R(1)|13399ull);}
L33:{c->f[3]=(u32)R(1);}
L34:{W(1,X32(0xc2990000u));}
L35:{W(1,R(1)|9825ull);}
L36:{c->f[2]=(u32)R(1);}
L37:{W(1,X32(0x421e0000u));}
L38:{W(1,R(1)|55223ull);}
L39:{c->f[0]=(u32)R(1);}
L40:{c->f[1]=fmul(c->f[6],c->f[6]);}
L41:{c->acc=fmul(c->f[6],c->f[5]);}
L42:{c->f[24]=fmul(c->f[6],c->f[1]);}
L43:{c->f[25]=fmul(c->f[24],c->f[1]);}
L44:{c->acc=fadd(c->acc,fmul(c->f[24],c->f[4]));}
L45:{c->f[24]=fmul(c->f[25],c->f[1]);}
L46:{c->acc=fadd(c->acc,fmul(c->f[25],c->f[3]));}
L47:{c->f[25]=fmul(c->f[24],c->f[1]);}
L48:{c->acc=fadd(c->acc,fmul(c->f[24],c->f[2]));}
L49:{c->f[1]=fadd(c->acc,fmul(c->f[25],c->f[0]));}
L50:{c->f[25]=L32(c,(u32)R(29)+(u32)(8));}
L51:{c->f[24]=L32(c,(u32)R(29)+(u32)(0));}
L52:{S32(c,(u32)R(4)+(u32)(8),c->f[1]);}
L53:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L54:{W(29,X32((u32)R(29)+(u32)(16)));}
L55:{;}
return fn_00138C40(c);
}
EXPORT int fn_00138C40(Ctx*c){c->cur=0x138c40u;fcnt[(0x138c40u-0x100000u)>>2]++;
L0:{W(1,X32(0x3e8e0000u));}
L1:{W(1,R(1)|14564ull);}
L2:{c->f[0]=(u32)R(1);}
L3:{c->f[12]=fmul(c->f[12],c->f[0]);}
L4:{S32(c,(u32)R(4)+(u32)(12),c->f[12]);return 0;}
L5:{S32(c,(u32)R(4)+(u32)(12),c->f[12]);}
return fn_00138C58(c);
}
EXPORT int fn_00138C58(Ctx*c){c->cur=0x138c58u;fcnt[(0x138c58u-0x100000u)>>2]++;
L0:{W(1,X32(0x3e8e0000u));}
L1:{W(1,R(1)|14564ull);}
L2:{c->f[0]=(u32)R(1);}
L3:{c->f[12]=fmul(c->f[12],c->f[0]);}
L4:{S32(c,(u32)R(4)+(u32)(16),c->f[12]);return 0;}
L5:{S32(c,(u32)R(4)+(u32)(16),c->f[12]);}
return fn_00138C70(c);
}
EXPORT int fn_00138C70(Ctx*c){c->cur=0x138c70u;fcnt[(0x138c70u-0x100000u)>>2]++;
L0:{W(1,X32(0x3c8e0000u));}
L1:{W(1,R(1)|64054ull);}
L2:{c->f[0]=(u32)R(1);}
L3:{W(29,X32((u32)R(29)+(u32)(-16)));}
L4:{S32(c,(u32)R(29)+(u32)(8),c->f[25]);}
L5:{c->f[12]=fmul(c->f[12],c->f[0]);}
L6:{S32(c,(u32)R(29)+(u32)(0),c->f[24]);}
L7:{c->f[4]=(u32)R(0);}
L8:{W(1,X32(0xbe220000u));}
L9:{W(1,R(1)|63875ull);}
L10:{c->f[3]=(u32)R(1);}
L11:{W(1,X32(0x40000000u));}
L12:{c->f[2]=(u32)R(1);}
L13:{W(1,X32(0x4a800000u));}
L14:{c->f[1]=(u32)R(1);}
L15:{W(1,X32(0x3e800000u));}
L16:{c->f[0]=(u32)R(1);}
L17:{c->f[6]=c->f[12]&0x7fffffffu;}
L18:{c->acc=fmul(c->f[6],c->f[3]);}
L19:{c->acc=fsub(c->acc,fmul(c->f[2],c->f[1]));}
L20:{c->acc=fadd(c->acc,fmul(c->f[2],c->f[1]));}
L21:{c->acc=fsub(c->acc,fmul(c->f[6],c->f[3]));}
L22:{c->f[6]=fsub(c->acc,fmul(c->f[2],c->f[0]));}
L23:{c->f[6]=c->f[6]&0x7fffffffu;}
L24:{c->f[6]=fsub(c->f[6],c->f[0]);}
L25:{W(1,X32(0x40c90000u));}
L26:{W(1,R(1)|4058ull);}
L27:{c->f[5]=(u32)R(1);}
L28:{W(1,X32(0xc2250000u));}
L29:{W(1,R(1)|24031ull);}
L30:{c->f[4]=(u32)R(1);}
L31:{W(1,X32(0x42a30000u));}
L32:{W(1,R(1)|13399ull);}
L33:{c->f[3]=(u32)R(1);}
L34:{W(1,X32(0xc2990000u));}
L35:{W(1,R(1)|9825ull);}
L36:{c->f[2]=(u32)R(1);}
L37:{W(1,X32(0x421e0000u));}
L38:{W(1,R(1)|55223ull);}
L39:{c->f[0]=(u32)R(1);}
L40:{c->f[1]=fmul(c->f[6],c->f[6]);}
L41:{c->acc=fmul(c->f[6],c->f[5]);}
L42:{c->f[24]=fmul(c->f[6],c->f[1]);}
L43:{c->f[25]=fmul(c->f[24],c->f[1]);}
L44:{c->acc=fadd(c->acc,fmul(c->f[24],c->f[4]));}
L45:{c->f[24]=fmul(c->f[25],c->f[1]);}
L46:{c->acc=fadd(c->acc,fmul(c->f[25],c->f[3]));}
L47:{c->f[25]=fmul(c->f[24],c->f[1]);}
L48:{c->acc=fadd(c->acc,fmul(c->f[24],c->f[2]));}
L49:{c->f[1]=fadd(c->acc,fmul(c->f[25],c->f[0]));}
L50:{c->f[25]=L32(c,(u32)R(29)+(u32)(8));}
L51:{c->f[24]=L32(c,(u32)R(29)+(u32)(0));}
L52:{S32(c,(u32)R(4)+(u32)(20),c->f[1]);}
L53:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L54:{W(29,X32((u32)R(29)+(u32)(16)));}
L55:{;}
return fn_00138D50(c);
}
EXPORT int fn_00138D50(Ctx*c){c->cur=0x138d50u;fcnt[(0x138d50u-0x100000u)>>2]++;
L0:{W(1,X32(0x3e8e0000u));}
L1:{W(1,R(1)|14564ull);}
L2:{c->f[0]=(u32)R(1);}
L3:{c->f[12]=fmul(c->f[12],c->f[0]);}
L4:{S32(c,(u32)R(4)+(u32)(24),c->f[12]);return 0;}
L5:{S32(c,(u32)R(4)+(u32)(24),c->f[12]);}
return fn_00138D68(c);
}
EXPORT int fn_00138D68(Ctx*c){c->cur=0x138d68u;fcnt[(0x138d68u-0x100000u)>>2]++;
L0:{W(1,X32(0x3f800000u));}
L1:{c->f[0]=(u32)R(1);}
L2:{c->f[12]=fl(c->f[12])<=fl(c->f[0])?c->f[12]:c->f[0];}
L3:{c->f[1]=(u32)R(0);}
L4:{c->f[12]=fl(c->f[12])>=fl(c->f[1])?c->f[12]:c->f[1];}
L5:{S32(c,(u32)R(4)+(u32)(32),c->f[12]);return 0;}
L6:{S32(c,(u32)R(4)+(u32)(32),c->f[12]);}
L7:{;}
return fn_00138D88(c);
}
EXPORT int fn_00138D88(Ctx*c){c->cur=0x138d88u;fcnt[(0x138d88u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(28),c->f[12]);return 0;}
L1:{S32(c,(u32)R(4)+(u32)(28),c->f[12]);}
return fn_00138D90(c);
}
EXPORT int fn_00138D90(Ctx*c){c->cur=0x138d90u;fcnt[(0x138d90u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(8));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(8));}
return fn_00138D98(c);
}
EXPORT int fn_00138D98(Ctx*c){c->cur=0x138d98u;fcnt[(0x138d98u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(12));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(12));}
return fn_00138DA0(c);
}
EXPORT int fn_00138DA0(Ctx*c){c->cur=0x138da0u;fcnt[(0x138da0u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(16));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(16));}
return fn_00138DA8(c);
}
EXPORT int fn_00138DA8(Ctx*c){c->cur=0x138da8u;fcnt[(0x138da8u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(20));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(20));}
return fn_00138DB0(c);
}
EXPORT int fn_00138DB0(Ctx*c){c->cur=0x138db0u;fcnt[(0x138db0u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(24));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(24));}
return fn_00138DB8(c);
}
EXPORT int fn_00138DB8(Ctx*c){c->cur=0x138db8u;fcnt[(0x138db8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x138dccu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_001386C8(c);if(e||(u32)R(31)!=0x138dccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00138DD8(c);
RES:switch((u32)R(31)){case 0x138dccu:goto L5;case 0x138dd8u:return fn_00138DD8(c);}return 9;}
EXPORT int fn_00138DD8(Ctx*c){c->cur=0x138dd8u;fcnt[(0x138dd8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x138decu);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_001386C8(c);if(e||(u32)R(31)!=0x138decu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00138DF8(c);
RES:switch((u32)R(31)){case 0x138decu:goto L5;case 0x138df8u:return fn_00138DF8(c);}return 9;}
EXPORT int fn_00138DF8(Ctx*c){c->cur=0x138df8u;fcnt[(0x138df8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-976)));}
L1:{SQ(c,(u32)R(29)+(u32)(912),19);}
L2:{W(19,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(960),16);}
L4:{SQ(c,(u32)R(29)+(u32)(944),17);}
L5:{SQ(c,(u32)R(29)+(u32)(928),18);}
L6:{SQ(c,(u32)R(29)+(u32)(896),20);}
L7:{SQ(c,(u32)R(29)+(u32)(880),21);}
L8:{SQ(c,(u32)R(29)+(u32)(864),22);}
L9:{S64(c,(u32)R(29)+(u32)(848),R(31));}
L10:{S32(c,(u32)R(29)+(u32)(832),R(5));}
L11:{if(++c->n>c->lim)return 1;W(31,0x138e2cu);S32(c,(u32)R(29)+(u32)(836),R(6)); {u32 s=(u32)R(29);int e=fn_001D4CF8(c);if(e||(u32)R(31)!=0x138e2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S32(c,(u32)R(29)+(u32)(836),R(6));}
L13:{W(3,X32(0x540000u));}
L14:{W(2,X32((u32)R(19)+(u32)(8)));}
L15:{W(3,X32((u32)R(3)+(u32)(9464)));}
L16:{W(4,X32((u32)R(0)+(u32)(8448)));}
L17:{S32(c,(u32)R(19)+(u32)(0),R(3));}
L18:{S8(c,(u32)R(2)+(u32)(12),R(0));}
L19:{S32(c,(u32)R(19)+(u32)(8),R(0));}
L20:{S32(c,(u32)R(2)+(u32)(8),R(0));}
L21:{S32(c,(u32)R(2)+(u32)(4),R(0));}
L22:{S8(c,(u32)R(29)+(u32)(540),R(0));}
L23:{S32(c,(u32)R(29)+(u32)(528),R(0));}
L24:{S32(c,(u32)R(29)+(u32)(532),R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x138e64u);S32(c,(u32)R(29)+(u32)(536),R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x138e64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{S32(c,(u32)R(29)+(u32)(536),R(0));}
L27:{W(3,R(2)+R(0));}
L28:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(528),R(3)); if(b){goto L34;}goto L30;}
L29:{S32(c,(u32)R(29)+(u32)(528),R(3));}
L30:{W(2,X32((u32)R(3)+(u32)(8448)));}
L31:{S32(c,(u32)R(29)+(u32)(532),R(3));}
L32:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(536),R(2)); if(b){goto L36;}goto L34;}
L33:{S32(c,(u32)R(29)+(u32)(536),R(2));}
L34:{S32(c,(u32)R(29)+(u32)(532),R(0));}
L35:{S32(c,(u32)R(29)+(u32)(536),R(0));}
L36:{W(20,X32((u32)R(19)+(u32)(8)));}
L37:{W(22,X32((u32)R(29)+(u32)(832)));}
L38:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(21,X32((u32)R(29)+(u32)(836))); if(b){goto L165;}goto L40;}
L39:{W(21,X32((u32)R(29)+(u32)(836)));}
L40:{W(4,R(29)+R(0));}
L41:{W(16,X32((u32)R(16)+(u32)(9408)));}
L42:{if(++c->n>c->lim)return 1;W(31,0x138ea8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004F9A30(c);if(e||(u32)R(31)!=0x138ea8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L44;}
L43:{W(5,R(16)+R(0));}
L44:{W(5,R(16)+R(0));}
L45:{W(4,R(0)+R(0));}
L46:{if(++c->n>c->lim)return 1;W(31,0x138eb8u);W(17,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_004F9A30(c);if(e||(u32)R(31)!=0x138eb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(17,R(2)+R(0));}
L48:{W(5,R(16)+R(0));}
L49:{W(18,R(2)+R(0));}
L50:{if(++c->n>c->lim)return 1;W(31,0x138ec8u);W(4,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004F9A30(c);if(e||(u32)R(31)!=0x138ec8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(4,R(0)+R(0));}
L52:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(16,R(2)+R(0)); if(b){goto L165;}goto L54;}
L53:{W(16,R(2)+R(0));}
L54:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;W(4,R(22)+R(0)); if(b){goto L166;}goto L56;}
L55:{W(4,R(22)+R(0));}
L56:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x540000u)); if(b){goto L166;}goto L58;}
L57:{W(5,X32(0x540000u));}
L58:{W(6,R(17)+R(0));}
L59:{W(4,X32((u32)R(29)+(u32)(544)));}
L60:{W(5,X32((u32)R(5)+(u32)(9400)));}
L61:{S32(c,(u32)R(29)+(u32)(800),R(0));}
L62:{if(++c->n>c->lim)return 1;W(31,0x138ef8u);S32(c,(u32)R(29)+(u32)(804),R(0)); {u32 s=(u32)R(29);int e=fn_004F5EC0(c);if(e||(u32)R(31)!=0x138ef8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{S32(c,(u32)R(29)+(u32)(804),R(0));}
L64:{if(++c->n>c->lim)return 1;W(31,0x138f00u);; {u32 s=(u32)R(29);int e=fn_0021A858(c);if(e||(u32)R(31)!=0x138f00u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{;}
L66:{W(3,X32(0x540000u));}
L67:{W(6,X32((u32)R(29)+(u32)(816)));}
L68:{W(3,X32((u32)R(3)+(u32)(9440)));}
L69:{W(17,R(6)+R(0));}
L70:{S32(c,(u32)R(29)+(u32)(816),R(3));}
L71:{W(4,R(2)+R(0));}
L72:{if(++c->n>c->lim)return 1;W(31,0x138f20u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_0021A2C8(c);if(e||(u32)R(31)!=0x138f20u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L74;}
L73:{W(5,R(18)+R(0));}
L74:{W(3,R(2)+R(0));}
L75:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x140000u)); if(b){goto L89;}goto L77;}
L76:{W(5,X32(0x140000u));}
L77:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L78:{W(8,X32(0x100000u));}
L79:{W(5,X32((u32)R(5)+(u32)(-30176)));}
L80:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L81:{W(8,X32((u32)R(8)+(u32)(28976)));}
L82:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L83:{W(9,R(3)+R(0));}
L84:{W(7,X32((u32)R(3)+(u32)R(7)));}
L85:{if(++c->n>c->lim)return 1;W(31,0x138f54u);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x138f54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L87;}
L86:{W(6,X32((u32)R(0)+(u32)(1)));}
L87:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L90;}goto L89;}
L88:{;}
L89:{W(2,R(0)+R(0));}
L90:{if(++c->n>c->lim)return 1;W(31,0x138f68u);S32(c,(u32)R(29)+(u32)(800),R(2)); {u32 s=(u32)R(29);int e=fn_0021A858(c);if(e||(u32)R(31)!=0x138f68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L92;}
L91:{S32(c,(u32)R(29)+(u32)(800),R(2));}
L92:{W(3,X32(0x540000u));}
L93:{W(4,R(2)+R(0));}
L94:{W(3,X32((u32)R(3)+(u32)(9416)));}
L95:{W(5,R(16)+R(0));}
L96:{S32(c,(u32)R(29)+(u32)(816),R(3));}
L97:{if(++c->n>c->lim)return 1;W(31,0x138f84u);W(6,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_0021A2C8(c);if(e||(u32)R(31)!=0x138f84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L99;}
L98:{W(6,R(17)+R(0));}
L99:{W(3,R(2)+R(0));}
L100:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,X32(0x140000u)); if(b){goto L114;}goto L102;}
L101:{W(5,X32(0x140000u));}
L102:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L103:{W(8,X32(0x100000u));}
L104:{W(5,X32((u32)R(5)+(u32)(-20328)));}
L105:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L106:{W(8,X32((u32)R(8)+(u32)(28976)));}
L107:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L108:{W(9,R(3)+R(0));}
L109:{W(7,X32((u32)R(3)+(u32)R(7)));}
L110:{if(++c->n>c->lim)return 1;W(31,0x138fb8u);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x138fb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L112;}
L111:{W(6,X32((u32)R(0)+(u32)(1)));}
L112:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(2)+R(0)); if(b){goto L115;}goto L114;}
L113:{W(4,R(2)+R(0));}
L114:{W(4,R(0)+R(0));}
L115:{W(3,X32(L32(c,(u32)R(29)+(u32)(532))));}
L116:{W(2,X32(L32(c,(u32)R(29)+(u32)(536))));}
L117:{W(2,R(3)<R(2));}
L118:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(804),R(4)); if(b){goto L165;}goto L120;}
L119:{S32(c,(u32)R(29)+(u32)(804),R(4));}
L120:{W(2,X32((u32)R(3)+(u32)(264)));}
L121:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(532),R(2)); if(b){goto L165;}goto L123;}
L122:{S32(c,(u32)R(29)+(u32)(532),R(2));}
L123:{W(4,R(3)+R(0));}
L124:{W(2,R(4)&7ull);}
L125:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(29)+(u32)(544))); if(b){goto L149;}goto L127;}
L126:{W(3,X32((u32)R(29)+(u32)(544)));}
L127:{W(2,X32((u32)R(29)+(u32)(800)));}
L128:{W(5,ldl(c,(u32)R(3)+(u32)(7),R(5)));}
L129:{W(5,ldr(c,(u32)R(3)+(u32)(0),R(5)));}
L130:{W(6,ldl(c,(u32)R(3)+(u32)(15),R(6)));}
L131:{W(6,ldr(c,(u32)R(3)+(u32)(8),R(6)));}
L132:{W(7,ldl(c,(u32)R(3)+(u32)(23),R(7)));}
L133:{W(7,ldr(c,(u32)R(3)+(u32)(16),R(7)));}
L134:{W(8,ldl(c,(u32)R(3)+(u32)(31),R(8)));}
L135:{W(8,ldr(c,(u32)R(3)+(u32)(24),R(8)));}
L136:{sdl(c,(u32)R(4)+(u32)(7),R(5));}
L137:{sdr(c,(u32)R(4)+(u32)(0),R(5));}
L138:{sdl(c,(u32)R(4)+(u32)(15),R(6));}
L139:{sdr(c,(u32)R(4)+(u32)(8),R(6));}
L140:{sdl(c,(u32)R(4)+(u32)(23),R(7));}
L141:{sdr(c,(u32)R(4)+(u32)(16),R(7));}
L142:{sdl(c,(u32)R(4)+(u32)(31),R(8));}
L143:{sdr(c,(u32)R(4)+(u32)(24),R(8));}
L144:{W(3,X32((u32)R(3)+(u32)(32)));}
L145:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(32))); if(b){goto L128;}goto L147;}
L146:{W(4,X32((u32)R(4)+(u32)(32)));}
L147:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L161;}goto L149;}
L148:{;}
L149:{W(2,X32((u32)R(29)+(u32)(800)));}
L150:{W(9,L64(c,(u32)R(3)+(u32)(0)));}
L151:{W(10,L64(c,(u32)R(3)+(u32)(8)));}
L152:{W(11,L64(c,(u32)R(3)+(u32)(16)));}
L153:{W(5,L64(c,(u32)R(3)+(u32)(24)));}
L154:{S64(c,(u32)R(4)+(u32)(0),R(9));}
L155:{S64(c,(u32)R(4)+(u32)(8),R(10));}
L156:{S64(c,(u32)R(4)+(u32)(16),R(11));}
L157:{S64(c,(u32)R(4)+(u32)(24),R(5));}
L158:{W(3,X32((u32)R(3)+(u32)(32)));}
L159:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(32))); if(b){goto L150;}goto L161;}
L160:{W(4,X32((u32)R(4)+(u32)(32)));}
L161:{W(6,ldl(c,(u32)R(3)+(u32)(7),R(6)));}
L162:{W(6,ldr(c,(u32)R(3)+(u32)(0),R(6)));}
L163:{sdl(c,(u32)R(4)+(u32)(7),R(6));}
L164:{sdr(c,(u32)R(4)+(u32)(0),R(6));}
L165:{W(4,R(22)+R(0));}
L166:{W(5,R(21)+R(0));}
L167:{if(++c->n>c->lim)return 1;W(31,0x13909cu);W(6,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_001D7950(c);if(e||(u32)R(31)!=0x13909cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L169;}
L168:{W(6,R(29)+R(0));}
L169:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(16,X32(0x540000u)); if(b){goto L40;}goto L171;}
L170:{W(16,X32(0x540000u));}
L171:{W(4,X32(L32(c,(u32)R(29)+(u32)(528))));}
L172:{W(3,X32(0x3e0f0000u));}
L173:{W(2,X32(L32(c,(u32)R(29)+(u32)(532))));}
L174:{W(3,R(3)|33761ull);}
L175:{W(5,X32(L32(c,(u32)R(19)+(u32)(8))));}
L176:{W(2,X32((u32)R(2)-(u32)R(4)));}
L177:{muls(c,(u32)R(2),(u32)R(3));W(2,c->lo);}
L178:{W(4,X32(L32(c,(u32)R(20)+(u32)(4))));}
L179:{int b=R(5)==R(4);if(++c->n>c->lim)return 1;W(17,X32((s32)R(2)>>3)); if(b){goto L189;}goto L181;}
L180:{W(17,X32((s32)R(2)>>3));}
L181:{W(5,X32((u32)R(5)+(u32)(264)));}
L182:{;}
L183:{;}
L184:{;}
L185:{;}
L186:{;}
L187:{int b=R(5)!=R(4);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(264))); goto L182;}goto L189;}
L188:{W(5,X32((u32)R(5)+(u32)(264)));}
L189:{W(2,X32(L32(c,(u32)R(20)+(u32)(0))));}
L190:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(20)+(u32)(4),R(2)); if(b){goto L203;}goto L192;}
L191:{S32(c,(u32)R(20)+(u32)(4),R(2));}
L192:{W(2,X32((u32)R(0)+(u32)(264)));}
L193:{muls(c,(u32)R(17),(u32)R(2));W(16,c->lo);}
L194:{if(++c->n>c->lim)return 1;W(31,0x139108u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF430(c);if(e||(u32)R(31)!=0x139108u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L196;}
L195:{W(4,R(16)+R(0));}
L196:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(19)+(u32)(8),R(2)); if(b){goto L204;}goto L198;}
L197:{S32(c,(u32)R(19)+(u32)(8),R(2));}
L198:{S32(c,(u32)R(20)+(u32)(4),R(2));}
L199:{W(2,X32(L32(c,(u32)R(19)+(u32)(8))));}
L200:{W(2,X32((u32)R(2)+(u32)R(16)));}
L201:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(20)+(u32)(8),R(2)); if(b){goto L206;}goto L203;}
L202:{S32(c,(u32)R(20)+(u32)(8),R(2));}
L203:{S32(c,(u32)R(19)+(u32)(8),R(0));}
L204:{S32(c,(u32)R(20)+(u32)(4),R(0));}
L205:{S32(c,(u32)R(20)+(u32)(8),R(0));}
L206:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(6,R(0)+R(0)); if(b){goto L270;}goto L208;}
L207:{W(6,R(0)+R(0));}
L208:{W(7,R(20)+R(0));}
L209:{W(8,X32((u32)R(0)+(u32)(264)));}
L210:{muls(c,(u32)R(6),(u32)R(8));W(5,c->lo);}
L211:{;}
L212:{W(4,X32(L32(c,(u32)R(29)+(u32)(528))));}
L213:{W(2,X32(L32(c,(u32)R(7)+(u32)(4))));}
L214:{W(3,X32(L32(c,(u32)R(7)+(u32)(8))));}
L215:{W(2,R(2)<R(3));}
L216:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)R(5))); if(b){goto L265;}goto L218;}
L217:{W(4,X32((u32)R(4)+(u32)R(5)));}
L218:{W(2,X32(L32(c,(u32)R(19)+(u32)(12))));}
L219:{W(5,X32((u32)R(6)+(u32)(1)));}
L220:{W(3,R(2)+R(0));}
L221:{W(2,X32((u32)R(2)+(u32)(264)));}
L222:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(19)+(u32)(12),R(2)); if(b){goto L266;}goto L224;}
L223:{S32(c,(u32)R(19)+(u32)(12),R(2));}
L224:{W(2,R(4)|R(3));}
L225:{W(2,R(2)&7ull);}
L226:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(4)+(u32)(256))); if(b){goto L249;}goto L228;}
L227:{W(2,X32((u32)R(4)+(u32)(256)));}
L228:{W(10,ldl(c,(u32)R(4)+(u32)(7),R(10)));}
L229:{W(10,ldr(c,(u32)R(4)+(u32)(0),R(10)));}
L230:{W(11,ldl(c,(u32)R(4)+(u32)(15),R(11)));}
L231:{W(11,ldr(c,(u32)R(4)+(u32)(8),R(11)));}
L232:{W(6,ldl(c,(u32)R(4)+(u32)(23),R(6)));}
L233:{W(6,ldr(c,(u32)R(4)+(u32)(16),R(6)));}
L234:{W(9,ldl(c,(u32)R(4)+(u32)(31),R(9)));}
L235:{W(9,ldr(c,(u32)R(4)+(u32)(24),R(9)));}
L236:{sdl(c,(u32)R(3)+(u32)(7),R(10));}
L237:{sdr(c,(u32)R(3)+(u32)(0),R(10));}
L238:{sdl(c,(u32)R(3)+(u32)(15),R(11));}
L239:{sdr(c,(u32)R(3)+(u32)(8),R(11));}
L240:{sdl(c,(u32)R(3)+(u32)(23),R(6));}
L241:{sdr(c,(u32)R(3)+(u32)(16),R(6));}
L242:{sdl(c,(u32)R(3)+(u32)(31),R(9));}
L243:{sdr(c,(u32)R(3)+(u32)(24),R(9));}
L244:{W(4,X32((u32)R(4)+(u32)(32)));}
L245:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(32))); if(b){goto L228;}goto L247;}
L246:{W(3,X32((u32)R(3)+(u32)(32)));}
L247:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L260;}goto L249;}
L248:{;}
L249:{W(10,L64(c,(u32)R(4)+(u32)(0)));}
L250:{W(11,L64(c,(u32)R(4)+(u32)(8)));}
L251:{W(6,L64(c,(u32)R(4)+(u32)(16)));}
L252:{W(9,L64(c,(u32)R(4)+(u32)(24)));}
L253:{S64(c,(u32)R(3)+(u32)(0),R(10));}
L254:{S64(c,(u32)R(3)+(u32)(8),R(11));}
L255:{S64(c,(u32)R(3)+(u32)(16),R(6));}
L256:{S64(c,(u32)R(3)+(u32)(24),R(9));}
L257:{W(4,X32((u32)R(4)+(u32)(32)));}
L258:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)(32))); if(b){goto L249;}goto L260;}
L259:{W(3,X32((u32)R(3)+(u32)(32)));}
L260:{W(10,ldl(c,(u32)R(4)+(u32)(7),R(10)));}
L261:{W(10,ldr(c,(u32)R(4)+(u32)(0),R(10)));}
L262:{sdl(c,(u32)R(3)+(u32)(7),R(10));}
L263:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;sdr(c,(u32)R(3)+(u32)(0),R(10)); if(b){goto L266;}goto L265;}
L264:{sdr(c,(u32)R(3)+(u32)(0),R(10));}
L265:{W(5,X32((u32)R(6)+(u32)(1)));}
L266:{W(6,R(5)+R(0));}
L267:{W(2,R(6)<R(17));}
L268:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;muls(c,(u32)R(6),(u32)R(8));W(5,c->lo); if(b){goto L212;}goto L270;}
L269:{muls(c,(u32)R(6),(u32)R(8));W(5,c->lo);}
L270:{W(2,X32(L32(c,(u32)R(29)+(u32)(528))));}
L271:{W(3,X32(L32(c,(u32)R(29)+(u32)(532))));}
L272:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(29)+(u32)(528)))); if(b){return fn_00139268(c);}goto L274;}
L273:{W(4,X32(L32(c,(u32)R(29)+(u32)(528))));}
L274:{W(2,X32((u32)R(2)+(u32)(264)));}
L275:{;}
L276:{;}
L277:{;}
L278:{;}
L279:{;}
L280:{;}
L281:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(264))); if(b){goto L276;}return fn_00139264(c);}
L282:{W(2,X32((u32)R(2)+(u32)(264)));}
return fn_00139264(c);
RES:switch((u32)R(31)){case 0x138e2cu:goto L13;case 0x138e64u:goto L27;case 0x138e70u:goto L30;case 0x138e80u:goto L34;case 0x138e98u:goto L40;case 0x138ea8u:goto L44;case 0x138eb8u:goto L48;case 0x138ec8u:goto L52;case 0x138ed0u:goto L54;case 0x138ed8u:goto L56;case 0x138ee0u:goto L58;case 0x138ef8u:goto L64;case 0x138f00u:goto L66;case 0x138f20u:goto L74;case 0x138f2cu:goto L77;case 0x138f54u:goto L87;case 0x138f5cu:goto L89;case 0x138f68u:goto L92;case 0x138f84u:goto L99;case 0x138f90u:goto L102;case 0x138fb8u:goto L112;case 0x138fc0u:goto L114;case 0x138fd8u:goto L120;case 0x138fe4u:goto L123;case 0x138ff4u:goto L127;case 0x139044u:goto L147;case 0x13904cu:goto L149;case 0x13907cu:goto L161;case 0x13909cu:goto L169;case 0x1390a4u:goto L171;case 0x1390ccu:goto L181;case 0x1390ecu:goto L189;case 0x1390f8u:goto L192;case 0x139108u:goto L196;case 0x139110u:goto L198;case 0x139124u:goto L203;case 0x139138u:goto L208;case 0x139160u:goto L218;case 0x139178u:goto L224;case 0x139188u:goto L228;case 0x1391d4u:goto L247;case 0x1391dcu:goto L249;case 0x139208u:goto L260;case 0x13921cu:goto L265;case 0x139230u:goto L270;case 0x139240u:goto L274;case 0x139264u:return fn_00139264(c);}return 9;}
EXPORT int fn_00139264(Ctx*c){c->cur=0x139264u;fcnt[(0x139264u-0x100000u)>>2]++;
L0:{W(4,X32(L32(c,(u32)R(29)+(u32)(528))));}
return fn_00139268(c);
}
EXPORT int fn_00139268(Ctx*c){c->cur=0x139268u;fcnt[(0x139268u-0x100000u)>>2]++;
L0:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(532),R(4)); if(b){goto L4;}goto L2;}
L1:{S32(c,(u32)R(29)+(u32)(532),R(4));}
L2:{if(++c->n>c->lim)return 1;W(31,0x139278u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x139278u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(2,R(19)+R(0));}
L5:{LQ(c,(u32)R(29)+(u32)(960),16);}
L6:{LQ(c,(u32)R(29)+(u32)(944),17);}
L7:{LQ(c,(u32)R(29)+(u32)(928),18);}
L8:{LQ(c,(u32)R(29)+(u32)(912),19);}
L9:{LQ(c,(u32)R(29)+(u32)(896),20);}
L10:{LQ(c,(u32)R(29)+(u32)(880),21);}
L11:{LQ(c,(u32)R(29)+(u32)(864),22);}
L12:{W(31,L64(c,(u32)R(29)+(u32)(848)));}
L13:{W(29,X32((u32)R(29)+(u32)(976)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(976)));}
L15:{;}
return fn_001392A8(c);
RES:switch((u32)R(31)){case 0x139270u:goto L2;case 0x139278u:goto L4;case 0x1392a4u:goto L15;}return 9;}
EXPORT int fn_001392A8(Ctx*c){c->cur=0x1392a8u;fcnt[(0x1392a8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L25;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5c0000u)); if(b){goto L21;}goto L8;}
L7:{W(16,X32(0x5c0000u));}
L8:{W(17,X32(0x540000u));}
L9:{W(16,X32((u32)R(16)+(u32)(-9288)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x1392d8u);W(17,X32((u32)R(17)+(u32)(9504))); {u32 s=(u32)R(29);int e=fn_00139320(c);if(e||(u32)R(31)!=0x1392d8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(17,X32((u32)R(17)+(u32)(9504)));}
L12:{W(7,X32(0x540000u));}
L13:{W(4,R(16)+R(0));}
L14:{W(5,R(17)+R(0));}
L15:{W(6,R(2)+R(0));}
L16:{W(7,X32((u32)R(7)+(u32)(9528)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x1392f4u);W(8,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_0026E320(c);if(e||(u32)R(31)!=0x1392f4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(8,R(0)+R(0));}
L19:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(32),16); if(b){goto L26;}goto L21;}
L20:{LQ(c,(u32)R(29)+(u32)(32),16);}
L21:{W(4,X32(0x5c0000u));}
L22:{W(5,X32((u32)R(0)+(u32)(2)));}
L23:{if(++c->n>c->lim)return 1;W(31,0x13930cu);W(4,X32((u32)R(4)+(u32)(-9288))); {u32 s=(u32)R(29);int e=fn_0026E390(c);if(e||(u32)R(31)!=0x13930cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,X32((u32)R(4)+(u32)(-9288)));}
L25:{LQ(c,(u32)R(29)+(u32)(32),16);}
L26:{LQ(c,(u32)R(29)+(u32)(16),17);}
L27:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00139320(c);
RES:switch((u32)R(31)){case 0x1392c0u:goto L6;case 0x1392c8u:goto L8;case 0x1392d8u:goto L12;case 0x1392f4u:goto L19;case 0x1392fcu:goto L21;case 0x13930cu:goto L25;case 0x139320u:return fn_00139320(c);}return 9;}
EXPORT int fn_00139320(Ctx*c){c->cur=0x139320u;fcnt[(0x139320u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29888))));}
L4:{W(16,X32((u32)R(3)+(u32)(29888)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x139344u);; {u32 s=(u32)R(29);int e=fn_001D4CA8(c);if(e||(u32)R(31)!=0x139344u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x610000u));}
L11:{W(5,X32((u32)R(5)+(u32)(9560)));}
L12:{W(6,X32((u32)R(6)+(u32)(28616)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x13935cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x13935cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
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
return fn_00139380(c);
RES:switch((u32)R(31)){case 0x13933cu:goto L7;case 0x139344u:goto L9;case 0x13935cu:goto L15;case 0x139370u:goto L20;}return 9;}
EXPORT int fn_00139380(Ctx*c){c->cur=0x139380u;fcnt[(0x139380u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(256))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(256))));}
return fn_00139388(c);
}
EXPORT int fn_00139388(Ctx*c){c->cur=0x139388u;fcnt[(0x139388u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(260))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(260))));}
L2:{W(29,X32((u32)R(29)+(u32)(16)));}
L3:{;}
return fn_00139398(c);
}
EXPORT int fn_00139398(Ctx*c){c->cur=0x139398u;fcnt[(0x139398u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29904))));}
L4:{W(16,X32((u32)R(3)+(u32)(29904)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x1393bcu);; {u32 s=(u32)R(29);int e=fn_0010BD70(c);if(e||(u32)R(31)!=0x1393bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(9584)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x1393d4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x1393d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_001393E8(c);
RES:switch((u32)R(31)){case 0x1393b4u:goto L7;case 0x1393bcu:goto L9;case 0x1393d4u:goto L15;case 0x1393e8u:return fn_001393E8(c);}return 9;}
EXPORT int fn_001393E8(Ctx*c){c->cur=0x1393e8u;fcnt[(0x1393e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29920))));}
L4:{W(16,X32((u32)R(3)+(u32)(29920)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x13940cu);; {u32 s=(u32)R(29);int e=fn_0010BD70(c);if(e||(u32)R(31)!=0x13940cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(9632)));}
L12:{W(6,X32((u32)R(6)+(u32)(-20704)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x139424u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x139424u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00139438(c);
RES:switch((u32)R(31)){case 0x139404u:goto L7;case 0x13940cu:goto L9;case 0x139424u:goto L15;case 0x139438u:return fn_00139438(c);}return 9;}
EXPORT int fn_00139438(Ctx*c){c->cur=0x139438u;fcnt[(0x139438u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x540000u));}
L2:{SQ(c,(u32)R(29)+(u32)(32),16);}
L3:{W(2,X32((u32)R(2)+(u32)(9464)));}
L4:{SQ(c,(u32)R(29)+(u32)(16),17);}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(6,X32((u32)R(16)+(u32)(8)));}
L8:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L10:{W(3,X32(L32(c,(u32)R(6)+(u32)(4))));}
L11:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L21;}goto L13;}
L12:{W(17,R(5)+R(0));}
L13:{W(2,X32((u32)R(2)+(u32)(264)));}
L14:{;}
L15:{;}
L16:{;}
L17:{;}
L18:{;}
L19:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)+(u32)(264))); if(b){goto L14;}goto L21;}
L20:{W(2,X32((u32)R(2)+(u32)(264)));}
L21:{W(4,X32(L32(c,(u32)R(6)+(u32)(0))));}
L22:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(4),R(4)); if(b){goto L26;}goto L24;}
L23:{S32(c,(u32)R(6)+(u32)(4),R(4));}
L24:{if(++c->n>c->lim)return 1;W(31,0x1394a0u);; {u32 s=(u32)R(29);int e=fn_001FF480(c);if(e||(u32)R(31)!=0x1394a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{;}
L26:{W(4,R(16)+R(0));}
L27:{if(++c->n>c->lim)return 1;W(31,0x1394acu);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_001D4D10(c);if(e||(u32)R(31)!=0x1394acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(5,R(17)+R(0));}
L29:{LQ(c,(u32)R(29)+(u32)(32),16);}
L30:{LQ(c,(u32)R(29)+(u32)(16),17);}
L31:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L32:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L33:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_001394C0(c);
RES:switch((u32)R(31)){case 0x13946cu:goto L13;case 0x13948cu:goto L21;case 0x139498u:goto L24;case 0x1394a0u:goto L26;case 0x1394acu:goto L29;case 0x1394c0u:return fn_001394C0(c);}return 9;}
EXPORT int fn_001394C0(Ctx*c){c->cur=0x1394c0u;fcnt[(0x1394c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{W(3,X32(0x3e0f0000u));}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{W(3,R(3)|33761ull);}
L4:{SQ(c,(u32)R(29)+(u32)(48),19);}
L5:{W(17,R(0)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(32),20);}
L7:{SQ(c,(u32)R(29)+(u32)(16),21);}
L8:{W(20,R(4)+R(0));}
L9:{SQ(c,(u32)R(29)+(u32)(96),16);}
L10:{SQ(c,(u32)R(29)+(u32)(64),18);}
L11:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L12:{W(2,X32(L32(c,(u32)R(20)+(u32)(12))));}
L13:{W(4,X32(L32(c,(u32)R(20)+(u32)(8))));}
L14:{W(2,X32((u32)R(2)-(u32)R(4)));}
L15:{muls(c,(u32)R(2),(u32)R(3));W(2,c->lo);}
L16:{W(19,X32((s32)R(2)>>3));}
L17:{int b=R(19)==R(0);if(++c->n>c->lim)return 1;W(21,R(5)+R(0)); if(b){goto L32;}goto L19;}
L18:{W(21,R(5)+R(0));}
L19:{W(18,R(0)+R(0));}
L20:{W(2,X32(L32(c,(u32)R(20)+(u32)(8))));}
L21:{W(5,R(21)+R(0));}
L22:{W(16,X32((u32)R(2)+(u32)R(18)));}
L23:{if(++c->n>c->lim)return 1;W(31,0x139524u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004F4594(c);if(e||(u32)R(31)!=0x139524u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(4,R(16)+R(0));}
L25:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)+(u32)(1))); if(b){goto L29;}goto L27;}
L26:{W(17,X32((u32)R(17)+(u32)(1)));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L33;}goto L29;}
L28:{W(2,R(16)+R(0));}
L29:{W(2,R(17)<R(19));}
L30:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,X32((u32)R(18)+(u32)(264))); if(b){goto L20;}goto L32;}
L31:{W(18,X32((u32)R(18)+(u32)(264)));}
L32:{W(2,R(0)+R(0));}
L33:{LQ(c,(u32)R(29)+(u32)(96),16);}
L34:{LQ(c,(u32)R(29)+(u32)(80),17);}
L35:{LQ(c,(u32)R(29)+(u32)(64),18);}
L36:{LQ(c,(u32)R(29)+(u32)(48),19);}
L37:{LQ(c,(u32)R(29)+(u32)(32),20);}
L38:{LQ(c,(u32)R(29)+(u32)(16),21);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L40:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(112)));}
return fn_00139568(c);
RES:switch((u32)R(31)){case 0x13950cu:goto L19;case 0x139524u:goto L25;case 0x13952cu:goto L27;case 0x139534u:goto L29;case 0x139540u:goto L32;case 0x139568u:return fn_00139568(c);}return 9;}
EXPORT int fn_00139568(Ctx*c){c->cur=0x139568u;fcnt[(0x139568u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(2,R(8)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{SQ(c,(u32)R(29)+(u32)(32),17);}
L4:{W(16,R(7)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L6:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(17,R(6)+R(0)); if(b){goto L21;}goto L8;}
L7:{W(17,R(6)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x139590u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_001FF4A0(c);if(e||(u32)R(31)!=0x139590u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,R(29)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x139598u);W(4,X32((u32)R(0)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_001FF400(c);if(e||(u32)R(31)!=0x139598u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,X32((u32)R(0)+(u32)(24)));}
L12:{W(6,R(16)+R(0));}
L13:{W(4,R(2)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x1395a8u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00138DF8(c);if(e||(u32)R(31)!=0x1395a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{W(16,R(2)+R(0));}
L17:{W(4,R(29)+R(0));}
L18:{if(++c->n>c->lim)return 1;W(31,0x1395b8u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=fn_001FF4D0(c);if(e||(u32)R(31)!=0x1395b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,X32((u32)R(0)+(u32)(2)));}
L20:{W(2,R(16)+R(0));}
L21:{LQ(c,(u32)R(29)+(u32)(48),16);}
L22:{LQ(c,(u32)R(29)+(u32)(32),17);}
L23:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L24:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_001395D0(c);
RES:switch((u32)R(31)){case 0x139588u:goto L8;case 0x139590u:goto L10;case 0x139598u:goto L12;case 0x1395a8u:goto L16;case 0x1395b8u:goto L20;case 0x1395d0u:return fn_001395D0(c);}return 9;}
EXPORT int fn_001395D0(Ctx*c){c->cur=0x1395d0u;fcnt[(0x1395d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(5)+R(0));}
L4:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L19;}goto L6;}
L5:{W(2,R(0)+R(0));}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L7:{W(5,X32(0x140000u));}
L8:{W(8,X32(0x100000u));}
L9:{W(9,R(16)+R(0));}
L10:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L11:{W(5,X32((u32)R(5)+(u32)(-20328)));}
L12:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L13:{W(8,X32((u32)R(8)+(u32)(28976)));}
L14:{W(7,X32((u32)R(16)+(u32)R(7)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x139614u);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x139614u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(6,X32((u32)R(0)+(u32)(1)));}
L17:{if(R(2)==0){W(16,R(0));}}
L18:{W(2,R(16)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(16),16);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
return fn_00139630(c);
RES:switch((u32)R(31)){case 0x1395e8u:goto L6;case 0x139614u:goto L17;case 0x13962cu:goto L23;}return 9;}
EXPORT int fn_00139630(Ctx*c){c->cur=0x139630u;fcnt[(0x139630u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(16,R(5)+R(0));}
L4:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L19;}goto L6;}
L5:{W(2,R(0)+R(0));}
L6:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L7:{W(5,X32(0x140000u));}
L8:{W(8,X32(0x100000u));}
L9:{W(9,R(16)+R(0));}
L10:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L11:{W(5,X32((u32)R(5)+(u32)(-30176)));}
L12:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L13:{W(8,X32((u32)R(8)+(u32)(28976)));}
L14:{W(7,X32((u32)R(16)+(u32)R(7)));}
L15:{if(++c->n>c->lim)return 1;W(31,0x139674u);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x139674u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(6,X32((u32)R(0)+(u32)(1)));}
L17:{if(R(2)==0){W(16,R(0));}}
L18:{W(2,R(16)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(16),16);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(32)));}
L23:{;}
return fn_00139690(c);
RES:switch((u32)R(31)){case 0x139648u:goto L6;case 0x139674u:goto L17;case 0x13968cu:goto L23;}return 9;}
EXPORT int fn_00139690(Ctx*c){c->cur=0x139690u;fcnt[(0x139690u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x1396a4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_001392A8(c);if(e||(u32)R(31)!=0x1396a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001396B0(c);
RES:switch((u32)R(31)){case 0x1396a4u:goto L5;case 0x1396b0u:return fn_001396B0(c);}return 9;}
EXPORT int fn_001396B0(Ctx*c){c->cur=0x1396b0u;fcnt[(0x1396b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(4,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x1396c4u);W(5,R(0)|65535ull); {u32 s=(u32)R(29);int e=fn_001392A8(c);if(e||(u32)R(31)!=0x1396c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,R(0)|65535ull);}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_001396D0(c);
RES:switch((u32)R(31)){case 0x1396c4u:goto L5;case 0x1396d0u:return fn_001396D0(c);}return 9;}
EXPORT int fn_001396D0(Ctx*c){c->cur=0x1396d0u;fcnt[(0x1396d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,R(0)|65535ull);}
L2:{SQ(c,(u32)R(29)+(u32)(64),16);}
L3:{SQ(c,(u32)R(29)+(u32)(48),17);}
L4:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(32),R(31)); if(b){goto L251;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L6:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L211;}goto L8;}
L7:{W(3,X32(0x5c0000u));}
L8:{W(1,X32(0xbf800000u));}
L9:{c->f[1]=(u32)R(1);}
L10:{W(4,X32(0x5c0000u));}
L11:{c->f[0]=(u32)R(0);}
L12:{W(2,X32((u32)R(4)+(u32)(-9224)));}
L13:{S32(c,(u32)R(2)+(u32)(8),c->f[1]);}
L14:{S32(c,(u32)R(3)+(u32)(-9240),c->f[0]);}
L15:{W(5,X32((u32)R(3)+(u32)(-9240)));}
L16:{S32(c,(u32)R(5)+(u32)(8),c->f[0]);}
L17:{W(16,X32(0x5c0000u));}
L18:{S32(c,(u32)R(4)+(u32)(-9224),c->f[0]);}
L19:{W(17,X32(0x540000u));}
L20:{S32(c,(u32)R(2)+(u32)(4),c->f[0]);}
L21:{W(17,X32((u32)R(17)+(u32)(9760)));}
L22:{S32(c,(u32)R(5)+(u32)(4),c->f[0]);}
L23:{if(++c->n>c->lim)return 1;W(31,0x139734u);W(16,X32((u32)R(16)+(u32)(-9208))); {u32 s=(u32)R(29);int e=fn_00139AD0(c);if(e||(u32)R(31)!=0x139734u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(16,X32((u32)R(16)+(u32)(-9208)));}
L25:{W(7,X32(0x540000u));}
L26:{W(8,X32(0x140000u));}
L27:{W(7,X32((u32)R(7)+(u32)(9776)));}
L28:{W(4,R(16)+R(0));}
L29:{W(6,R(2)+R(0));}
L30:{W(5,R(17)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x139754u);W(8,X32((u32)R(8)+(u32)(-25816))); {u32 s=(u32)R(29);int e=fn_0026E320(c);if(e||(u32)R(31)!=0x139754u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(8,X32((u32)R(8)+(u32)(-25816)));}
L33:{W(3,X32(0x540000u));}
L34:{W(4,X32(0x5c0000u));}
L35:{W(7,X32((u32)R(3)+(u32)(9840)));}
L36:{W(2,ldl(c,(u32)R(7)+(u32)(7),R(2)));}
L37:{W(2,ldr(c,(u32)R(7)+(u32)(0),R(2)));}
L38:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L39:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L40:{W(4,X32((u32)R(4)+(u32)(-9160)));}
L41:{W(2,ldl(c,(u32)R(29)+(u32)(7),R(2)));}
L42:{W(2,ldr(c,(u32)R(29)+(u32)(0),R(2)));}
L43:{sdl(c,(u32)R(29)+(u32)(23),R(2));}
L44:{sdr(c,(u32)R(29)+(u32)(16),R(2));}
L45:{W(6,X32(0x540000u));}
L46:{W(7,X32(0x540000u));}
L47:{W(6,X32((u32)R(6)+(u32)(9784)));}
L48:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L49:{W(7,X32((u32)R(7)+(u32)(9808)));}
L50:{W(5,R(17)+R(0));}
L51:{if(++c->n>c->lim)return 1;W(31,0x1397a4u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x1397a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(9,X32((u32)R(0)+(u32)(1)));}
L53:{W(3,X32(0x540000u));}
L54:{W(16,X32(0x540000u));}
L55:{W(6,X32((u32)R(3)+(u32)(9904)));}
L56:{W(2,ldl(c,(u32)R(6)+(u32)(7),R(2)));}
L57:{W(2,ldr(c,(u32)R(6)+(u32)(0),R(2)));}
L58:{sdl(c,(u32)R(29)+(u32)(7),R(2));}
L59:{sdr(c,(u32)R(29)+(u32)(0),R(2));}
L60:{W(16,X32((u32)R(16)+(u32)(9880)));}
L61:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L62:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L63:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L64:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L65:{W(6,X32(0x540000u));}
L66:{W(4,X32(0x5c0000u));}
L67:{W(7,R(16)+R(0));}
L68:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L69:{W(6,X32((u32)R(6)+(u32)(9848)));}
L70:{W(5,R(17)+R(0));}
L71:{W(4,X32((u32)R(4)+(u32)(-9128)));}
L72:{if(++c->n>c->lim)return 1;W(31,0x1397f8u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x1397f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L74;}
L73:{W(9,X32((u32)R(0)+(u32)(1)));}
L74:{W(3,X32(0x540000u));}
L75:{W(4,X32(0x5c0000u));}
L76:{W(2,X32((u32)R(3)+(u32)(9944)));}
L77:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L78:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L79:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L80:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L81:{W(4,X32((u32)R(4)+(u32)(-9096)));}
L82:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L83:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L84:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L85:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L86:{W(6,X32(0x540000u));}
L87:{W(7,R(16)+R(0));}
L88:{W(6,X32((u32)R(6)+(u32)(9912)));}
L89:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L90:{W(5,R(17)+R(0));}
L91:{if(++c->n>c->lim)return 1;W(31,0x139844u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x139844u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L93;}
L92:{W(9,X32((u32)R(0)+(u32)(1)));}
L93:{W(3,X32(0x540000u));}
L94:{W(4,X32(0x5c0000u));}
L95:{W(2,X32((u32)R(3)+(u32)(9984)));}
L96:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L97:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L98:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L99:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L100:{W(4,X32((u32)R(4)+(u32)(-9064)));}
L101:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L102:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L103:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L104:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L105:{W(6,X32(0x540000u));}
L106:{W(7,R(16)+R(0));}
L107:{W(6,X32((u32)R(6)+(u32)(9952)));}
L108:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L109:{W(5,R(17)+R(0));}
L110:{if(++c->n>c->lim)return 1;W(31,0x139890u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x139890u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L112;}
L111:{W(9,X32((u32)R(0)+(u32)(1)));}
L112:{W(3,X32(0x540000u));}
L113:{W(4,X32(0x5c0000u));}
L114:{W(2,X32((u32)R(3)+(u32)(10032)));}
L115:{W(5,ldl(c,(u32)R(2)+(u32)(7),R(5)));}
L116:{W(5,ldr(c,(u32)R(2)+(u32)(0),R(5)));}
L117:{sdl(c,(u32)R(29)+(u32)(7),R(5));}
L118:{sdr(c,(u32)R(29)+(u32)(0),R(5));}
L119:{W(4,X32((u32)R(4)+(u32)(-9032)));}
L120:{W(3,ldl(c,(u32)R(29)+(u32)(7),R(3)));}
L121:{W(3,ldr(c,(u32)R(29)+(u32)(0),R(3)));}
L122:{sdl(c,(u32)R(29)+(u32)(23),R(3));}
L123:{sdr(c,(u32)R(29)+(u32)(16),R(3));}
L124:{W(6,X32(0x540000u));}
L125:{W(6,X32((u32)R(6)+(u32)(9992)));}
L126:{W(7,R(16)+R(0));}
L127:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L128:{W(5,R(17)+R(0));}
L129:{if(++c->n>c->lim)return 1;W(31,0x1398dcu);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x1398dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L131;}
L130:{W(9,X32((u32)R(0)+(u32)(1)));}
L131:{W(3,X32(0x540000u));}
L132:{W(16,X32(0x540000u));}
L133:{W(7,X32((u32)R(3)+(u32)(10104)));}
L134:{W(4,ldl(c,(u32)R(7)+(u32)(7),R(4)));}
L135:{W(4,ldr(c,(u32)R(7)+(u32)(0),R(4)));}
L136:{sdl(c,(u32)R(29)+(u32)(7),R(4));}
L137:{sdr(c,(u32)R(29)+(u32)(0),R(4));}
L138:{W(16,X32((u32)R(16)+(u32)(10072)));}
L139:{W(2,ldl(c,(u32)R(29)+(u32)(7),R(2)));}
L140:{W(2,ldr(c,(u32)R(29)+(u32)(0),R(2)));}
L141:{sdl(c,(u32)R(29)+(u32)(23),R(2));}
L142:{sdr(c,(u32)R(29)+(u32)(16),R(2));}
L143:{W(6,X32(0x540000u));}
L144:{W(4,X32(0x5c0000u));}
L145:{W(6,X32((u32)R(6)+(u32)(10040)));}
L146:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L147:{W(5,R(17)+R(0));}
L148:{W(7,R(16)+R(0));}
L149:{W(4,X32((u32)R(4)+(u32)(-9000)));}
L150:{if(++c->n>c->lim)return 1;W(31,0x139930u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x139930u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L152;}
L151:{W(9,X32((u32)R(0)+(u32)(1)));}
L152:{W(3,X32(0x540000u));}
L153:{W(4,X32(0x5c0000u));}
L154:{W(5,X32((u32)R(3)+(u32)(10144)));}
L155:{W(6,ldl(c,(u32)R(5)+(u32)(7),R(6)));}
L156:{W(6,ldr(c,(u32)R(5)+(u32)(0),R(6)));}
L157:{sdl(c,(u32)R(29)+(u32)(7),R(6));}
L158:{sdr(c,(u32)R(29)+(u32)(0),R(6));}
L159:{W(4,X32((u32)R(4)+(u32)(-8968)));}
L160:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L161:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L162:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L163:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L164:{W(6,X32(0x540000u));}
L165:{W(6,X32((u32)R(6)+(u32)(10112)));}
L166:{W(5,R(17)+R(0));}
L167:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L168:{W(7,R(16)+R(0));}
L169:{if(++c->n>c->lim)return 1;W(31,0x13997cu);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x13997cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L171;}
L170:{W(9,X32((u32)R(0)+(u32)(1)));}
L171:{W(3,X32(0x540000u));}
L172:{W(4,X32(0x5c0000u));}
L173:{W(5,X32((u32)R(3)+(u32)(10184)));}
L174:{W(6,ldl(c,(u32)R(5)+(u32)(7),R(6)));}
L175:{W(6,ldr(c,(u32)R(5)+(u32)(0),R(6)));}
L176:{sdl(c,(u32)R(29)+(u32)(7),R(6));}
L177:{sdr(c,(u32)R(29)+(u32)(0),R(6));}
L178:{W(4,X32((u32)R(4)+(u32)(-8936)));}
L179:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L180:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L181:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L182:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L183:{W(6,X32(0x540000u));}
L184:{W(6,X32((u32)R(6)+(u32)(10152)));}
L185:{W(5,R(17)+R(0));}
L186:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L187:{W(7,R(16)+R(0));}
L188:{if(++c->n>c->lim)return 1;W(31,0x1399c8u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x1399c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L190;}
L189:{W(9,X32((u32)R(0)+(u32)(1)));}
L190:{W(3,X32(0x540000u));}
L191:{W(4,X32(0x5c0000u));}
L192:{W(5,X32((u32)R(3)+(u32)(10224)));}
L193:{W(6,ldl(c,(u32)R(5)+(u32)(7),R(6)));}
L194:{W(6,ldr(c,(u32)R(5)+(u32)(0),R(6)));}
L195:{sdl(c,(u32)R(29)+(u32)(7),R(6));}
L196:{sdr(c,(u32)R(29)+(u32)(0),R(6));}
L197:{W(4,X32((u32)R(4)+(u32)(-8904)));}
L198:{W(7,ldl(c,(u32)R(29)+(u32)(7),R(7)));}
L199:{W(7,ldr(c,(u32)R(29)+(u32)(0),R(7)));}
L200:{sdl(c,(u32)R(29)+(u32)(23),R(7));}
L201:{sdr(c,(u32)R(29)+(u32)(16),R(7));}
L202:{W(6,X32(0x540000u));}
L203:{W(5,R(17)+R(0));}
L204:{W(6,X32((u32)R(6)+(u32)(10192)));}
L205:{W(8,X32(L32(c,(u32)R(29)+(u32)(20))));}
L206:{W(7,R(16)+R(0));}
L207:{if(++c->n>c->lim)return 1;W(31,0x139a14u);W(9,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_002712C8(c);if(e||(u32)R(31)!=0x139a14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L209;}
L208:{W(9,X32((u32)R(0)+(u32)(1)));}
L209:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(64),16); if(b){goto L252;}goto L211;}
L210:{LQ(c,(u32)R(29)+(u32)(64),16);}
L211:{W(4,X32(0x5c0000u));}
L212:{W(5,X32((u32)R(0)+(u32)(2)));}
L213:{if(++c->n>c->lim)return 1;W(31,0x139a2cu);W(4,X32((u32)R(4)+(u32)(-8904))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x139a2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L215;}
L214:{W(4,X32((u32)R(4)+(u32)(-8904)));}
L215:{W(4,X32(0x5c0000u));}
L216:{W(5,X32((u32)R(0)+(u32)(2)));}
L217:{if(++c->n>c->lim)return 1;W(31,0x139a3cu);W(4,X32((u32)R(4)+(u32)(-8936))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x139a3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L219;}
L218:{W(4,X32((u32)R(4)+(u32)(-8936)));}
L219:{W(4,X32(0x5c0000u));}
L220:{W(5,X32((u32)R(0)+(u32)(2)));}
L221:{if(++c->n>c->lim)return 1;W(31,0x139a4cu);W(4,X32((u32)R(4)+(u32)(-8968))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x139a4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L223;}
L222:{W(4,X32((u32)R(4)+(u32)(-8968)));}
L223:{W(4,X32(0x5c0000u));}
L224:{W(5,X32((u32)R(0)+(u32)(2)));}
L225:{if(++c->n>c->lim)return 1;W(31,0x139a5cu);W(4,X32((u32)R(4)+(u32)(-9000))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x139a5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L227;}
L226:{W(4,X32((u32)R(4)+(u32)(-9000)));}
L227:{W(4,X32(0x5c0000u));}
L228:{W(5,X32((u32)R(0)+(u32)(2)));}
L229:{if(++c->n>c->lim)return 1;W(31,0x139a6cu);W(4,X32((u32)R(4)+(u32)(-9032))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x139a6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L231;}
L230:{W(4,X32((u32)R(4)+(u32)(-9032)));}
L231:{W(4,X32(0x5c0000u));}
L232:{W(5,X32((u32)R(0)+(u32)(2)));}
L233:{if(++c->n>c->lim)return 1;W(31,0x139a7cu);W(4,X32((u32)R(4)+(u32)(-9064))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x139a7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L235;}
L234:{W(4,X32((u32)R(4)+(u32)(-9064)));}
L235:{W(4,X32(0x5c0000u));}
L236:{W(5,X32((u32)R(0)+(u32)(2)));}
L237:{if(++c->n>c->lim)return 1;W(31,0x139a8cu);W(4,X32((u32)R(4)+(u32)(-9096))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x139a8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L239;}
L238:{W(4,X32((u32)R(4)+(u32)(-9096)));}
L239:{W(4,X32(0x5c0000u));}
L240:{W(5,X32((u32)R(0)+(u32)(2)));}
L241:{if(++c->n>c->lim)return 1;W(31,0x139a9cu);W(4,X32((u32)R(4)+(u32)(-9128))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x139a9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L243;}
L242:{W(4,X32((u32)R(4)+(u32)(-9128)));}
L243:{W(4,X32(0x5c0000u));}
L244:{W(5,X32((u32)R(0)+(u32)(2)));}
L245:{if(++c->n>c->lim)return 1;W(31,0x139aacu);W(4,X32((u32)R(4)+(u32)(-9160))); {u32 s=(u32)R(29);int e=fn_00271370(c);if(e||(u32)R(31)!=0x139aacu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L247;}
L246:{W(4,X32((u32)R(4)+(u32)(-9160)));}
L247:{W(4,X32(0x5c0000u));}
L248:{W(5,X32((u32)R(0)+(u32)(2)));}
L249:{if(++c->n>c->lim)return 1;W(31,0x139abcu);W(4,X32((u32)R(4)+(u32)(-9208))); {u32 s=(u32)R(29);int e=fn_0026E390(c);if(e||(u32)R(31)!=0x139abcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L251;}
L250:{W(4,X32((u32)R(4)+(u32)(-9208)));}
L251:{LQ(c,(u32)R(29)+(u32)(64),16);}
L252:{LQ(c,(u32)R(29)+(u32)(48),17);}
L253:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L254:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L255:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_00139AD0(c);
RES:switch((u32)R(31)){case 0x1396e8u:goto L6;case 0x1396f0u:goto L8;case 0x139734u:goto L25;case 0x139754u:goto L33;case 0x1397a4u:goto L53;case 0x1397f8u:goto L74;case 0x139844u:goto L93;case 0x139890u:goto L112;case 0x1398dcu:goto L131;case 0x139930u:goto L152;case 0x13997cu:goto L171;case 0x1399c8u:goto L190;case 0x139a14u:goto L209;case 0x139a1cu:goto L211;case 0x139a2cu:goto L215;case 0x139a3cu:goto L219;case 0x139a4cu:goto L223;case 0x139a5cu:goto L227;case 0x139a6cu:goto L231;case 0x139a7cu:goto L235;case 0x139a8cu:goto L239;case 0x139a9cu:goto L243;case 0x139aacu:goto L247;case 0x139abcu:goto L251;case 0x139ad0u:return fn_00139AD0(c);}return 9;}
EXPORT int fn_00139AD0(Ctx*c){c->cur=0x139ad0u;fcnt[(0x139ad0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x610000u));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(29936))));}
L4:{W(16,X32((u32)R(3)+(u32)(29936)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x139af4u);; {u32 s=(u32)R(29);int e=fn_001D4CA8(c);if(e||(u32)R(31)!=0x139af4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x540000u));}
L10:{W(6,X32(0x610000u));}
L11:{W(5,X32((u32)R(5)+(u32)(10232)));}
L12:{W(6,X32((u32)R(6)+(u32)(28616)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x139b0cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x139b0cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{LQ(c,(u32)R(29)+(u32)(16),16);}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_00139B28(c);
RES:switch((u32)R(31)){case 0x139aecu:goto L7;case 0x139af4u:goto L9;case 0x139b0cu:goto L15;case 0x139b20u:goto L20;}return 9;}
EXPORT int fn_00139B28(Ctx*c){c->cur=0x139b28u;fcnt[(0x139b28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x139b38u);W(5,X32((u32)R(0)+(u32)(44))); {u32 s=(u32)R(29);int e=fn_003A3A10(c);if(e||(u32)R(31)!=0x139b38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{W(5,X32((u32)R(0)+(u32)(44)));}
L4:{if(++c->n>c->lim)return 1;W(31,0x139b40u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00139B50(c);if(e||(u32)R(31)!=0x139b40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,R(2)+R(0));}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_00139B50(c);
RES:switch((u32)R(31)){case 0x139b38u:goto L4;case 0x139b40u:goto L6;case 0x139b4cu:goto L9;}return 9;}
EXPORT int fn_00139B50(Ctx*c){c->cur=0x139b50u;fcnt[(0x139b50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x139b64u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_001D4CF8(c);if(e||(u32)R(31)!=0x139b64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(1,X32(0x44c80000u));}
L6:{c->f[2]=(u32)R(1);}
L7:{W(2,X32((u32)R(0)+(u32)(2)));}
L8:{W(1,X32(0x45610000u));}
L9:{c->f[3]=(u32)R(1);}
L10:{W(3,X32(0x540000u));}
L11:{W(1,X32(0x46af0000u));}
L12:{W(1,R(1)|51200ull);}
L13:{c->f[1]=(u32)R(1);}
L14:{W(3,X32((u32)R(3)+(u32)(9720)));}
L15:{W(1,X32(0x46fd0000u));}
L16:{W(1,R(1)|8192ull);}
L17:{c->f[0]=(u32)R(1);}
L18:{W(4,X32((u32)R(0)+(u32)(50)));}
L19:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L20:{W(5,X32((u32)R(0)+(u32)(25)));}
L21:{W(6,X32((u32)R(0)+(u32)(30)));}
L22:{W(7,X32((u32)R(0)+(u32)(15)));}
L23:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L24:{W(2,R(16)+R(0));}
L25:{S32(c,(u32)R(16)+(u32)(12),c->f[2]);}
L26:{S32(c,(u32)R(16)+(u32)(16),c->f[3]);}
L27:{S32(c,(u32)R(16)+(u32)(20),c->f[1]);}
L28:{S32(c,(u32)R(16)+(u32)(24),c->f[0]);}
L29:{S32(c,(u32)R(16)+(u32)(28),R(4));}
L30:{S32(c,(u32)R(16)+(u32)(32),R(5));}
L31:{S32(c,(u32)R(16)+(u32)(36),R(6));}
L32:{S32(c,(u32)R(16)+(u32)(40),R(7));}
L33:{LQ(c,(u32)R(29)+(u32)(16),16);}
L34:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L35:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(32)));}
L37:{;}
return fn_00139BE8(c);
RES:switch((u32)R(31)){case 0x139b64u:goto L5;case 0x139be4u:goto L37;}return 9;}
EXPORT int fn_00139BE8(Ctx*c){c->cur=0x139be8u;fcnt[(0x139be8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(3,R(4)+R(0));}
L4:{W(2,X32((u32)R(2)+(u32)(9720)));}
L5:{if(++c->n>c->lim)return 1;W(31,0x139c04u);S32(c,(u32)R(3)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_001D4D10(c);if(e||(u32)R(31)!=0x139c04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00139C10(c);
RES:switch((u32)R(31)){case 0x139c04u:goto L7;case 0x139c10u:return fn_00139C10(c);}return 9;}
EXPORT int fn_00139C10(Ctx*c){c->cur=0x139c10u;fcnt[(0x139c10u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(8),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(8),R(5));}
return fn_00139C18(c);
}
EXPORT int fn_00139C18(Ctx*c){c->cur=0x139c18u;fcnt[(0x139c18u-0x100000u)>>2]++;
L0:{c->f[12]=fmul(c->f[12],c->f[12]);}
L1:{S32(c,(u32)R(4)+(u32)(12),c->f[12]);return 0;}
L2:{S32(c,(u32)R(4)+(u32)(12),c->f[12]);}
L3:{;}
return fn_00139C28(c);
}
EXPORT int fn_00139C28(Ctx*c){c->cur=0x139c28u;fcnt[(0x139c28u-0x100000u)>>2]++;
L0:{c->f[12]=fmul(c->f[12],c->f[12]);}
L1:{S32(c,(u32)R(4)+(u32)(16),c->f[12]);return 0;}
L2:{S32(c,(u32)R(4)+(u32)(16),c->f[12]);}
L3:{;}
return fn_00139C38(c);
}
EXPORT int fn_00139C38(Ctx*c){c->cur=0x139c38u;fcnt[(0x139c38u-0x100000u)>>2]++;
L0:{c->f[12]=fmul(c->f[12],c->f[12]);}
L1:{S32(c,(u32)R(4)+(u32)(20),c->f[12]);return 0;}
L2:{S32(c,(u32)R(4)+(u32)(20),c->f[12]);}
L3:{;}
return fn_00139C48(c);
}
EXPORT int fn_00139C48(Ctx*c){c->cur=0x139c48u;fcnt[(0x139c48u-0x100000u)>>2]++;
L0:{c->f[12]=fmul(c->f[12],c->f[12]);}
L1:{S32(c,(u32)R(4)+(u32)(24),c->f[12]);return 0;}
L2:{S32(c,(u32)R(4)+(u32)(24),c->f[12]);}
L3:{;}
return fn_00139C58(c);
}
EXPORT int fn_00139C58(Ctx*c){c->cur=0x139c58u;fcnt[(0x139c58u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(28),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(28),R(5));}
return fn_00139C60(c);
}
EXPORT int fn_00139C60(Ctx*c){c->cur=0x139c60u;fcnt[(0x139c60u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(32),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(32),R(5));}
return fn_00139C68(c);
}
EXPORT int fn_00139C68(Ctx*c){c->cur=0x139c68u;fcnt[(0x139c68u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(36),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(36),R(5));}
return fn_00139C70(c);
}
EXPORT int fn_00139C70(Ctx*c){c->cur=0x139c70u;fcnt[(0x139c70u-0x100000u)>>2]++;
L0:{S32(c,(u32)R(4)+(u32)(40),R(5));return 0;}
L1:{S32(c,(u32)R(4)+(u32)(40),R(5));}
return fn_00139C78(c);
}
EXPORT int fn_00139C78(Ctx*c){c->cur=0x139c78u;fcnt[(0x139c78u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
return fn_00139C80(c);
}
EXPORT int fn_00139C80(Ctx*c){c->cur=0x139c80u;fcnt[(0x139c80u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(12));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(12));}
return fn_00139C88(c);
}
EXPORT int fn_00139C88(Ctx*c){c->cur=0x139c88u;fcnt[(0x139c88u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(16));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(16));}
return fn_00139C90(c);
}
EXPORT int fn_00139C90(Ctx*c){c->cur=0x139c90u;fcnt[(0x139c90u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(20));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(20));}
return fn_00139C98(c);
}
EXPORT int fn_00139C98(Ctx*c){c->cur=0x139c98u;fcnt[(0x139c98u-0x100000u)>>2]++;
L0:{c->f[0]=L32(c,(u32)R(4)+(u32)(24));return 0;}
L1:{c->f[0]=L32(c,(u32)R(4)+(u32)(24));}
return fn_00139CA0(c);
}
EXPORT int fn_00139CA0(Ctx*c){c->cur=0x139ca0u;fcnt[(0x139ca0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(28))));}
return fn_00139CA8(c);
}
EXPORT int fn_00139CA8(Ctx*c){c->cur=0x139ca8u;fcnt[(0x139ca8u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(36))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(36))));}
return fn_00139CB0(c);
}
EXPORT int fn_00139CB0(Ctx*c){c->cur=0x139cb0u;fcnt[(0x139cb0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(40))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(40))));}
return fn_00139CB8(c);
}
