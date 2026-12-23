#include "rt.h"
EXPORT int fn_004FDB50(Ctx*c){c->cur=0x4fdb50u;fcnt[(0x4fdb50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(16),18);}
L3:{W(17,R(4)+R(0));}
L4:{W(18,R(5)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(48),16);}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(2,R(17)+R(0));}
L8:{W(8,R(2)<<32);}
L9:{W(8,(u64)((s64)R(8)>>32));}
L10:{W(7,(u64)((s64)R(2)>>32));}
L11:{W(14,R(8)+R(0));}
L12:{W(2,R(18)+R(0));}
L13:{W(10,R(2)<<32);}
L14:{W(10,(u64)((s64)R(10)>>32));}
L15:{W(9,(u64)((s64)R(2)>>32));}
L16:{W(15,R(10)+R(0));}
L17:{W(3,X32(0x80000000u));}
L18:{W(2,X32(0x7fff0000u));}
L19:{W(13,R(7)&R(3));}
L20:{W(2,R(2)|65535ull);}
L21:{W(9,R(9)&R(2));}
L22:{W(3,R(9)|R(10));}
L23:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(7,R(7)^R(13)); if(b){goto L38;}goto L25;}
L24:{W(7,R(7)^R(13));}
L25:{W(2,X32(0x7fef0000u));}
L26:{W(2,R(2)|65535ull);}
L27:{W(2,(s64)R(2)<(s64)R(7));}
L28:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L39;}goto L30;}
L29:{W(4,R(17)+R(0));}
L30:{W(2,X32((u32)R(0)-(u32)R(10)));}
L31:{W(3,X32(0x7ff00000u));}
L32:{W(2,R(10)|R(2));}
L33:{W(2,X32((u32)R(2)>>31));}
L34:{W(2,R(9)|R(2));}
L35:{W(3,R(3)<R(2));}
L36:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,(s64)R(9)<(s64)R(7)); if(b){goto L50;}goto L38;}
L37:{W(2,(s64)R(9)<(s64)R(7));}
L38:{W(4,R(17)+R(0));}
L39:{if(++c->n>c->lim)return 1;W(31,0x4fdbf4u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fdbf4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(5,R(18)+R(0));}
L41:{W(16,R(2)+R(0));}
L42:{W(4,R(17)+R(0));}
L43:{if(++c->n>c->lim)return 1;W(31,0x4fdc04u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fdc04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,R(18)+R(0));}
L45:{W(4,R(16)+R(0));}
L46:{if(++c->n>c->lim)return 1;W(31,0x4fdc10u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00502098(c);if(e||(u32)R(31)!=0x4fdc10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(5,R(2)+R(0));}
L48:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L268;}goto L50;}
L49:{LQ(c,(u32)R(29)+(u32)(48),16);}
L50:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xf0000u)); if(b){goto L61;}goto L52;}
L51:{W(2,X32(0xf0000u));}
L52:{W(2,(s64)R(7)<(s64)R(9));}
L53:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L267;}goto L55;}
L54:{W(2,R(17)+R(0));}
L55:{W(2,R(8)<R(10));}
L56:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,R(17)+R(0)); goto L267;}goto L58;}
L57:{W(2,R(17)+R(0));}
L58:{int b=R(8)==R(10);if(++c->n>c->lim)return 1;W(3,X32((u32)R(13)>>31)); if(b){goto L245;}goto L60;}
L59:{W(3,X32((u32)R(13)>>31));}
L60:{W(2,X32(0xf0000u));}
L61:{W(2,R(2)|65535ull);}
L62:{W(2,(s64)R(2)<(s64)R(7));}
L63:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32((s32)R(7)>>20)); goto L88;}goto L65;}
L64:{W(2,X32((s32)R(7)>>20));}
L65:{int b=R(7)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(7)<<11)); if(b){goto L78;}goto L67;}
L66:{W(2,X32((u32)R(7)<<11));}
L67:{W(5,X32((u32)R(0)+(u32)(-1043)));}
L68:{int b=(s64)R(14)<=0;if(++c->n>c->lim)return 1;W(2,R(14)+R(0)); if(b){goto L89;}goto L70;}
L69:{W(2,R(14)+R(0));}
L70:{W(2,X32((u32)R(2)<<1));}
L71:{;}
L72:{;}
L73:{;}
L74:{int b=(s64)R(2)>0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(-1))); if(b){goto L70;}goto L76;}
L75:{W(5,X32((u32)R(5)+(u32)(-1)));}
L76:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0xf0000u)); if(b){goto L90;}goto L78;}
L77:{W(2,X32(0xf0000u));}
L78:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(-1022))); if(b){goto L89;}goto L80;}
L79:{W(5,X32((u32)R(0)+(u32)(-1022)));}
L80:{W(2,X32((u32)R(2)<<1));}
L81:{;}
L82:{;}
L83:{;}
L84:{int b=(s64)R(2)>0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(-1))); if(b){goto L80;}goto L86;}
L85:{W(5,X32((u32)R(5)+(u32)(-1)));}
L86:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0xf0000u)); if(b){goto L90;}goto L88;}
L87:{W(2,X32(0xf0000u));}
L88:{W(5,X32((u32)R(2)+(u32)(-1023)));}
L89:{W(2,X32(0xf0000u));}
L90:{W(2,R(2)|65535ull);}
L91:{W(2,(s64)R(2)<(s64)R(9));}
L92:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((s32)R(9)>>20)); if(b){goto L120;}goto L94;}
L93:{W(2,X32((s32)R(9)>>20));}
L94:{int b=R(9)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(0)+(u32)(-1022))); if(b){goto L108;}goto L96;}
L95:{W(4,X32((u32)R(0)+(u32)(-1022)));}
L96:{W(4,X32((u32)R(0)+(u32)(-1043)));}
L97:{W(2,R(15)+R(0));}
L98:{int b=(s64)R(15)<=0;if(++c->n>c->lim)return 1;W(3,(s64)R(5)<-1022); if(b){goto L122;}goto L100;}
L99:{W(3,(s64)R(5)<-1022);}
L100:{W(2,X32((u32)R(2)<<1));}
L101:{;}
L102:{;}
L103:{;}
L104:{int b=(s64)R(2)>0;if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(-1))); if(b){goto L100;}goto L106;}
L105:{W(4,X32((u32)R(4)+(u32)(-1)));}
L106:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L122;}goto L108;}
L107:{;}
L108:{W(2,X32((u32)R(9)<<11));}
L109:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(3,(s64)R(5)<-1022); if(b){goto L122;}goto L111;}
L110:{W(3,(s64)R(5)<-1022);}
L111:{;}
L112:{W(2,X32((u32)R(2)<<1));}
L113:{;}
L114:{;}
L115:{;}
L116:{int b=(s64)R(2)>0;if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(-1))); if(b){goto L112;}goto L118;}
L117:{W(4,X32((u32)R(4)+(u32)(-1)));}
L118:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L122;}goto L120;}
L119:{;}
L120:{W(3,(s64)R(5)<-1022);}
L121:{W(4,X32((u32)R(2)+(u32)(-1023)));}
L122:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1022))); if(b){goto L130;}goto L124;}
L123:{W(2,X32((u32)R(0)+(u32)(-1022)));}
L124:{W(2,X32(0xf0000u));}
L125:{W(3,X32(0x100000u));}
L126:{W(2,R(2)|65535ull);}
L127:{W(2,R(7)&R(2));}
L128:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,R(2)|R(3)); if(b){goto L141;}goto L130;}
L129:{W(7,R(2)|R(3));}
L130:{W(6,X32((u32)R(2)-(u32)R(5)));}
L131:{W(3,(s64)R(6)<32);}
L132:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)-(u32)R(6))); if(b){goto L139;}goto L134;}
L133:{W(2,X32((u32)R(0)-(u32)R(6)));}
L134:{W(3,X32((u32)R(7)<<(R(6)&31)));}
L135:{W(2,X32((u32)R(14)>>(R(2)&31)));}
L136:{W(8,X32((u32)R(14)<<(R(6)&31)));}
L137:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,R(3)|R(2)); if(b){goto L141;}goto L139;}
L138:{W(7,R(3)|R(2));}
L139:{W(7,X32((u32)R(14)<<(R(6)&31)));}
L140:{W(8,R(0)+R(0));}
L141:{W(2,(s64)R(4)<-1022);}
L142:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1022))); if(b){goto L150;}goto L144;}
L143:{W(2,X32((u32)R(0)+(u32)(-1022)));}
L144:{W(2,X32(0xf0000u));}
L145:{W(3,X32(0x100000u));}
L146:{W(2,R(2)|65535ull);}
L147:{W(2,R(9)&R(2));}
L148:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(9,R(2)|R(3)); if(b){goto L161;}goto L150;}
L149:{W(9,R(2)|R(3));}
L150:{W(6,X32((u32)R(2)-(u32)R(4)));}
L151:{W(3,(s64)R(6)<32);}
L152:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)-(u32)R(6))); if(b){goto L159;}goto L154;}
L153:{W(2,X32((u32)R(0)-(u32)R(6)));}
L154:{W(3,X32((u32)R(9)<<(R(6)&31)));}
L155:{W(2,X32((u32)R(15)>>(R(2)&31)));}
L156:{W(10,X32((u32)R(15)<<(R(6)&31)));}
L157:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(9,R(3)|R(2)); if(b){goto L161;}goto L159;}
L158:{W(9,R(3)|R(2));}
L159:{W(9,X32((u32)R(15)<<(R(6)&31)));}
L160:{W(10,R(0)+R(0));}
L161:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(5)-(u32)R(4))); if(b){goto L180;}goto L163;}
L162:{W(6,X32((u32)R(5)-(u32)R(4)));}
L163:{;}
L164:{W(3,X32((u32)R(7)-(u32)R(9)));}
L165:{W(2,R(8)<R(10));}
L166:{W(3,X32((u32)R(3)-(u32)R(2)));}
L167:{int b=(s64)R(3)>=0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(8)-(u32)R(10))); if(b){goto L174;}goto L169;}
L168:{W(5,X32((u32)R(8)-(u32)R(10)));}
L169:{W(2,X32((u32)R(8)>>31));}
L170:{W(3,X32((u32)R(7)<<1));}
L171:{W(7,X32((u32)R(3)+(u32)R(2)));}
L172:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(8)<<1)); if(b){goto L180;}goto L174;}
L173:{W(8,X32((u32)R(8)<<1));}
L174:{W(2,R(3)|R(5));}
L175:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)<<1)); if(b){goto L244;}goto L177;}
L176:{W(3,X32((u32)R(3)<<1));}
L177:{W(2,X32((u32)R(5)>>31));}
L178:{W(7,X32((u32)R(3)+(u32)R(2)));}
L179:{W(8,X32((u32)R(5)<<1));}
L180:{W(2,R(6)+R(0));}
L181:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(-1))); if(b){goto L164;}goto L183;}
L182:{W(6,X32((u32)R(6)+(u32)(-1)));}
L183:{W(3,X32((u32)R(7)-(u32)R(9)));}
L184:{W(2,R(8)<R(10));}
L185:{W(3,X32((u32)R(3)-(u32)R(2)));}
L186:{int b=(s64)R(3)<0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(8)-(u32)R(10))); if(b){goto L190;}goto L188;}
L187:{W(5,X32((u32)R(8)-(u32)R(10)));}
L188:{W(7,R(3)+R(0));}
L189:{W(8,R(5)+R(0));}
L190:{W(2,R(7)|R(8));}
L191:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(13)>>31)); if(b){goto L245;}goto L193;}
L192:{W(3,X32((u32)R(13)>>31));}
L193:{W(2,X32(0xf0000u));}
L194:{W(2,R(2)|65535ull);}
L195:{W(2,(s64)R(2)<(s64)R(7));}
L196:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,(s64)R(4)<-1022); if(b){goto L208;}goto L198;}
L197:{W(2,(s64)R(4)<-1022);}
L198:{W(5,X32(0xf0000u));}
L199:{W(5,R(5)|65535ull);}
L200:{W(2,X32((u32)R(7)<<1));}
L201:{W(3,X32((u32)R(8)>>31));}
L202:{W(7,X32((u32)R(2)+(u32)R(3)));}
L203:{W(8,X32((u32)R(8)<<1));}
L204:{W(2,(s64)R(5)<(s64)R(7));}
L205:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(-1))); if(b){goto L200;}goto L207;}
L206:{W(4,X32((u32)R(4)+(u32)(-1)));}
L207:{W(2,(s64)R(4)<-1022);}
L208:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1022))); if(b){goto L228;}goto L210;}
L209:{W(2,X32((u32)R(0)+(u32)(-1022)));}
L210:{W(4,X32((u32)R(4)+(u32)(1023)));}
L211:{W(3,X32(0xfff00000u));}
L212:{W(3,X32((u32)R(7)+(u32)R(3)));}
L213:{W(4,X32((u32)R(4)<<20));}
L214:{W(7,R(3)|R(4));}
L215:{W(2,R(7)|R(13));}
L216:{W(4,X32((u32)R(0)+(u32)(-1)));}
L217:{W(4,R(4)>>32);}
L218:{W(2,R(2)<<32);}
L219:{W(11,R(11)&R(4));}
L220:{W(3,R(8)<<32);}
L221:{W(11,R(11)|R(2));}
L222:{W(4,X32((u32)R(0)+(u32)(-1)));}
L223:{W(4,R(4)<<32);}
L224:{W(3,R(3)>>32);}
L225:{W(11,R(11)&R(4));}
L226:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(17,R(11)|R(3)); if(b){goto L266;}goto L228;}
L227:{W(17,R(11)|R(3));}
L228:{W(6,X32((u32)R(2)-(u32)R(4)));}
L229:{W(3,(s64)R(6)<21);}
L230:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)-(u32)R(6))); if(b){goto L237;}goto L232;}
L231:{W(2,X32((u32)R(0)-(u32)R(6)));}
L232:{W(3,X32((u32)R(8)>>(R(6)&31)));}
L233:{W(2,X32((u32)R(7)<<(R(2)&31)));}
L234:{W(8,R(3)|R(2));}
L235:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,X32((s32)R(7)>>(R(6)&31))); if(b){goto L253;}goto L237;}
L236:{W(7,X32((s32)R(7)>>(R(6)&31)));}
L237:{W(2,(s64)R(6)<32);}
L238:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)-(u32)R(6))); if(b){goto L251;}goto L240;}
L239:{W(2,X32((u32)R(0)-(u32)R(6)));}
L240:{W(3,X32((u32)R(8)>>(R(6)&31)));}
L241:{W(2,X32((u32)R(7)<<(R(2)&31)));}
L242:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(8,R(2)|R(3)); if(b){goto L252;}goto L244;}
L243:{W(8,R(2)|R(3));}
L244:{W(3,X32((u32)R(13)>>31));}
L245:{W(2,X32(0x5c0000u));}
L246:{W(2,X32((u32)R(2)+(u32)(-23432)));}
L247:{W(3,X32((u32)R(3)<<3));}
L248:{W(3,X32((u32)R(3)+(u32)R(2)));}
L249:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,L64(c,(u32)R(3)+(u32)(0))); if(b){goto L267;}goto L251;}
L250:{W(2,L64(c,(u32)R(3)+(u32)(0)));}
L251:{W(8,X32((s32)R(7)>>(R(6)&31)));}
L252:{W(7,R(13)+R(0));}
L253:{W(3,X32((u32)R(0)+(u32)(-1)));}
L254:{W(3,R(3)>>32);}
L255:{W(2,R(7)|R(13));}
L256:{W(2,R(2)<<32);}
L257:{W(12,R(12)&R(3));}
L258:{W(12,R(12)|R(2));}
L259:{W(3,R(8)<<32);}
L260:{W(2,X32((u32)R(0)+(u32)(-1)));}
L261:{W(2,R(2)<<32);}
L262:{W(3,R(3)>>32);}
L263:{W(12,R(12)&R(2));}
L264:{W(17,R(12)|R(3));}
L265:{;}
L266:{W(2,R(17)+R(0));}
L267:{LQ(c,(u32)R(29)+(u32)(48),16);}
L268:{LQ(c,(u32)R(29)+(u32)(32),17);}
L269:{LQ(c,(u32)R(29)+(u32)(16),18);}
L270:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L271:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L272:{W(29,X32((u32)R(29)+(u32)(64)));}
L273:{;}
return fn_004FDF98(c);
RES:switch((u32)R(31)){case 0x4fdbb4u:goto L25;case 0x4fdbc8u:goto L30;case 0x4fdbe8u:goto L38;case 0x4fdbf4u:goto L41;case 0x4fdc04u:goto L45;case 0x4fdc10u:goto L48;case 0x4fdc18u:goto L50;case 0x4fdc20u:goto L52;case 0x4fdc2cu:goto L55;case 0x4fdc38u:goto L58;case 0x4fdc40u:goto L60;case 0x4fdc54u:goto L65;case 0x4fdc5cu:goto L67;case 0x4fdc68u:goto L70;case 0x4fdc80u:goto L76;case 0x4fdc88u:goto L78;case 0x4fdc90u:goto L80;case 0x4fdca8u:goto L86;case 0x4fdcb0u:goto L88;case 0x4fdcc8u:goto L94;case 0x4fdcd0u:goto L96;case 0x4fdce0u:goto L100;case 0x4fdcf8u:goto L106;case 0x4fdd00u:goto L108;case 0x4fdd0cu:goto L111;case 0x4fdd28u:goto L118;case 0x4fdd30u:goto L120;case 0x4fdd40u:goto L124;case 0x4fdd58u:goto L130;case 0x4fdd68u:goto L134;case 0x4fdd7cu:goto L139;case 0x4fdd90u:goto L144;case 0x4fdda8u:goto L150;case 0x4fddb8u:goto L154;case 0x4fddccu:goto L159;case 0x4fdddcu:goto L163;case 0x4fddf4u:goto L169;case 0x4fde08u:goto L174;case 0x4fde14u:goto L177;case 0x4fde2cu:goto L183;case 0x4fde40u:goto L188;case 0x4fde54u:goto L193;case 0x4fde68u:goto L198;case 0x4fde8cu:goto L207;case 0x4fde98u:goto L210;case 0x4fdee0u:goto L228;case 0x4fdef0u:goto L232;case 0x4fdf04u:goto L237;case 0x4fdf10u:goto L240;case 0x4fdf20u:goto L244;case 0x4fdf3cu:goto L251;case 0x4fdf94u:goto L273;}return 9;}
EXPORT int fn_004FDF98(Ctx*c){c->cur=0x4fdf98u;fcnt[(0x4fdf98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-160)));}
L1:{W(6,R(4)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(144),16);}
L3:{SQ(c,(u32)R(29)+(u32)(128),17);}
L4:{SQ(c,(u32)R(29)+(u32)(112),18);}
L5:{SQ(c,(u32)R(29)+(u32)(96),19);}
L6:{SQ(c,(u32)R(29)+(u32)(80),20);}
L7:{SQ(c,(u32)R(29)+(u32)(64),21);}
L8:{SQ(c,(u32)R(29)+(u32)(48),22);}
L9:{SQ(c,(u32)R(29)+(u32)(32),23);}
L10:{SQ(c,(u32)R(29)+(u32)(16),30);}
L11:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L12:{W(2,R(6)+R(0));}
L13:{W(19,(u64)((s64)R(2)>>32));}
L14:{W(3,R(2)<<32);}
L15:{W(3,(u64)((s64)R(3)>>32));}
L16:{W(2,X32(0xf0000u));}
L17:{W(2,R(2)|65535ull);}
L18:{W(2,(s64)R(2)<(s64)R(19));}
L19:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(30,R(0)+R(0)); if(b){goto L46;}goto L21;}
L20:{W(30,R(0)+R(0));}
L21:{W(2,X32(0x7fff0000u));}
L22:{W(2,R(2)|65535ull);}
L23:{W(2,R(19)&R(2));}
L24:{W(2,R(2)|R(3));}
L25:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L30;}goto L27;}
L26:{W(3,X32(0x5c0000u));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,L64(c,(u32)R(3)+(u32)(-23328))); if(b){goto L383;}goto L29;}
L28:{W(2,L64(c,(u32)R(3)+(u32)(-23328)));}
L29:{;}
L30:{int b=(s64)R(19)>=0;if(++c->n>c->lim)return 1;W(4,R(6)+R(0)); if(b){goto L39;}goto L32;}
L31:{W(4,R(6)+R(0));}
L32:{if(++c->n>c->lim)return 1;W(31,0x4fe020u);W(5,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe020u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(5,R(4)+R(0));}
L34:{W(4,R(2)+R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x4fe02cu);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00502098(c);if(e||(u32)R(31)!=0x4fe02cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(5,R(0)+R(0));}
L37:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(144),16); if(b){goto L384;}goto L39;}
L38:{LQ(c,(u32)R(29)+(u32)(144),16);}
L39:{W(5,R(0)|34464ull);}
L40:{W(5,R(5)<<47);}
L41:{if(++c->n>c->lim)return 1;W(31,0x4fe044u);W(30,X32((u32)R(0)+(u32)(-54))); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe044u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(30,X32((u32)R(0)+(u32)(-54)));}
L43:{W(6,R(2)+R(0));}
L44:{W(19,(u64)((s64)R(2)>>32));}
L45:{;}
L46:{W(2,X32(0x7fef0000u));}
L47:{W(2,R(2)|65535ull);}
L48:{W(2,(s64)R(2)<(s64)R(19));}
L49:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0xf0000u)); if(b){goto L56;}goto L51;}
L50:{W(16,X32(0xf0000u));}
L51:{W(4,R(6)+R(0));}
L52:{if(++c->n>c->lim)return 1;W(31,0x4fe070u);W(5,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe070u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L54;}
L53:{W(5,R(4)+R(0));}
L54:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(144),16); if(b){goto L384;}goto L56;}
L55:{LQ(c,(u32)R(29)+(u32)(144),16);}
L56:{W(4,X32((s32)R(19)>>20));}
L57:{W(16,R(16)|65535ull);}
L58:{W(2,X32(0x90000u));}
L59:{W(2,R(2)|24420ull);}
L60:{W(19,R(19)&R(16));}
L61:{W(2,X32((u32)R(19)+(u32)R(2)));}
L62:{W(3,X32((u32)R(30)+(u32)(-1023)));}
L63:{W(5,X32(0x100000u));}
L64:{W(30,X32((u32)R(3)+(u32)R(4)));}
L65:{W(20,R(2)&R(5));}
L66:{W(4,R(6)+R(0));}
L67:{W(2,X32(0x3ff00000u));}
L68:{W(3,X32((u32)R(0)+(u32)(-1)));}
L69:{W(3,R(3)>>32);}
L70:{W(2,R(20)^R(2));}
L71:{W(4,R(4)&R(3));}
L72:{W(2,R(2)|R(19));}
L73:{W(2,R(2)<<32);}
L74:{W(6,R(4)|R(2));}
L75:{W(3,X32((s32)R(20)>>20));}
L76:{W(5,R(0)|65472ull);}
L77:{W(5,R(5)<<46);}
L78:{W(30,X32((u32)R(30)+(u32)R(3)));}
L79:{if(++c->n>c->lim)return 1;W(31,0x4fe0dcu);W(4,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe0dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L81;}
L80:{W(4,R(6)+R(0));}
L81:{W(21,R(2)+R(0));}
L82:{W(2,X32((u32)R(19)+(u32)(2)));}
L83:{W(2,R(2)&R(16));}
L84:{W(2,(s64)R(2)<3);}
L85:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L173;}goto L87;}
L86:{W(16,R(0)+R(0));}
L87:{W(4,R(21)+R(0));}
L88:{if(++c->n>c->lim)return 1;W(31,0x4fe100u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502318(c);if(e||(u32)R(31)!=0x4fe100u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L90;}
L89:{W(5,R(16)+R(0));}
L90:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(21)+R(0)); if(b){goto L120;}goto L92;}
L91:{W(4,R(21)+R(0));}
L92:{int b=R(30)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L383;}goto L94;}
L93:{W(2,R(16)+R(0));}
L94:{if(++c->n>c->lim)return 1;W(31,0x4fe118u);W(4,R(30)+R(0)); {u32 s=(u32)R(29);int e=fn_00502368(c);if(e||(u32)R(31)!=0x4fe118u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L96;}
L95:{W(4,R(30)+R(0));}
L96:{W(22,R(2)+R(0));}
L97:{W(5,R(0)|65432ull);}
L98:{W(5,R(5)<<16);}
L99:{W(5,R(5)|47371ull);}
L100:{W(5,R(5)<<16);}
L101:{W(5,R(5)|64384ull);}
L102:{W(5,R(5)<<14);}
L103:{if(++c->n>c->lim)return 1;W(31,0x4fe13cu);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe13cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L105;}
L104:{W(4,R(22)+R(0));}
L105:{W(5,R(0)|63400ull);}
L106:{W(5,R(5)<<16);}
L107:{W(5,R(5)|59324ull);}
L108:{W(5,R(5)<<16);}
L109:{W(5,R(5)|54756ull);}
L110:{W(5,R(5)<<14);}
L111:{W(5,R(5)|15478ull);}
L112:{W(16,R(2)+R(0));}
L113:{if(++c->n>c->lim)return 1;W(31,0x4fe164u);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe164u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L115;}
L114:{W(4,R(22)+R(0));}
L115:{W(4,R(16)+R(0));}
L116:{if(++c->n>c->lim)return 1;W(31,0x4fe170u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe170u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L118;}
L117:{W(5,R(2)+R(0));}
L118:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(144),16); if(b){goto L384;}goto L120;}
L119:{LQ(c,(u32)R(29)+(u32)(144),16);}
L120:{if(++c->n>c->lim)return 1;W(31,0x4fe180u);W(5,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe180u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L122;}
L121:{W(5,R(21)+R(0));}
L122:{W(5,R(0)|65365ull);}
L123:{W(5,R(5)<<17);}
L124:{W(5,R(5)|43690ull);}
L125:{W(5,R(5)<<16);}
L126:{W(5,R(5)|43690ull);}
L127:{W(5,R(5)<<13);}
L128:{W(5,R(5)|5461ull);}
L129:{W(16,R(2)+R(0));}
L130:{if(++c->n>c->lim)return 1;W(31,0x4fe1a8u);W(4,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe1a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L132;}
L131:{W(4,R(21)+R(0));}
L132:{W(4,R(0)|65408ull);}
L133:{W(4,R(4)<<46);}
L134:{if(++c->n>c->lim)return 1;W(31,0x4fe1b8u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe1b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L136;}
L135:{W(5,R(2)+R(0));}
L136:{W(4,R(16)+R(0));}
L137:{if(++c->n>c->lim)return 1;W(31,0x4fe1c4u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe1c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L139;}
L138:{W(5,R(2)+R(0));}
L139:{int b=R(30)!=R(0);if(++c->n>c->lim)return 1;W(18,R(2)+R(0)); if(b){goto L144;}goto L141;}
L140:{W(18,R(2)+R(0));}
L141:{W(4,R(21)+R(0));}
L142:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(18)+R(0)); if(b){goto L381;}goto L144;}
L143:{W(5,R(18)+R(0));}
L144:{if(++c->n>c->lim)return 1;W(31,0x4fe1e0u);W(4,R(30)+R(0)); {u32 s=(u32)R(29);int e=fn_00502368(c);if(e||(u32)R(31)!=0x4fe1e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L146;}
L145:{W(4,R(30)+R(0));}
L146:{W(22,R(2)+R(0));}
L147:{W(5,R(0)|65432ull);}
L148:{W(5,R(5)<<16);}
L149:{W(5,R(5)|47371ull);}
L150:{W(5,R(5)<<16);}
L151:{W(5,R(5)|64384ull);}
L152:{W(5,R(5)<<14);}
L153:{if(++c->n>c->lim)return 1;W(31,0x4fe204u);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe204u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L155;}
L154:{W(4,R(22)+R(0));}
L155:{W(5,R(0)|63400ull);}
L156:{W(5,R(5)<<16);}
L157:{W(5,R(5)|59324ull);}
L158:{W(5,R(5)<<16);}
L159:{W(5,R(5)|54756ull);}
L160:{W(5,R(5)<<14);}
L161:{W(5,R(5)|15478ull);}
L162:{W(16,R(2)+R(0));}
L163:{if(++c->n>c->lim)return 1;W(31,0x4fe22cu);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe22cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L165;}
L164:{W(4,R(22)+R(0));}
L165:{W(4,R(18)+R(0));}
L166:{if(++c->n>c->lim)return 1;W(31,0x4fe238u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe238u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L168;}
L167:{W(5,R(2)+R(0));}
L168:{W(4,R(2)+R(0));}
L169:{if(++c->n>c->lim)return 1;W(31,0x4fe244u);W(5,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe244u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L171;}
L170:{W(5,R(21)+R(0));}
L171:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L380;}goto L173;}
L172:{W(4,R(16)+R(0));}
L173:{W(5,R(0)|32768ull);}
L174:{W(5,R(5)<<47);}
L175:{if(++c->n>c->lim)return 1;W(31,0x4fe25cu);W(4,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe25cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L177;}
L176:{W(4,R(21)+R(0));}
L177:{W(5,R(2)+R(0));}
L178:{if(++c->n>c->lim)return 1;W(31,0x4fe268u);W(4,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00502098(c);if(e||(u32)R(31)!=0x4fe268u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L180;}
L179:{W(4,R(21)+R(0));}
L180:{W(23,R(2)+R(0));}
L181:{if(++c->n>c->lim)return 1;W(31,0x4fe274u);W(4,R(30)+R(0)); {u32 s=(u32)R(29);int e=fn_00502368(c);if(e||(u32)R(31)!=0x4fe274u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L183;}
L182:{W(4,R(30)+R(0));}
L183:{W(4,R(23)+R(0));}
L184:{W(5,R(23)+R(0));}
L185:{if(++c->n>c->lim)return 1;W(31,0x4fe284u);W(22,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe284u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L187;}
L186:{W(22,R(2)+R(0));}
L187:{W(3,X32(0xfff90000u));}
L188:{W(18,R(2)+R(0));}
L189:{W(3,R(3)|60294ull);}
L190:{W(4,R(18)+R(0));}
L191:{W(20,X32((u32)R(19)+(u32)R(3)));}
L192:{if(++c->n>c->lim)return 1;W(31,0x4fe2a0u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe2a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L194;}
L193:{W(5,R(18)+R(0));}
L194:{W(16,X32(0x60000u));}
L195:{W(17,R(2)+R(0));}
L196:{W(16,R(16)|47185ull);}
L197:{W(5,R(0)|65294ull);}
L198:{W(5,R(5)<<17);}
L199:{W(5,R(5)|53326ull);}
L200:{W(5,R(5)<<16);}
L201:{W(5,R(5)|33734ull);}
L202:{W(5,R(5)<<13);}
L203:{W(5,R(5)|1695ull);}
L204:{W(16,X32((u32)R(16)-(u32)R(19)));}
L205:{if(++c->n>c->lim)return 1;W(31,0x4fe2d4u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe2d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L207;}
L206:{W(4,R(17)+R(0));}
L207:{W(20,R(20)|R(16));}
L208:{W(5,R(0)|65329ull);}
L209:{W(5,R(5)<<16);}
L210:{W(5,R(5)|50964ull);}
L211:{W(5,R(5)<<17);}
L212:{W(5,R(5)|60531ull);}
L213:{W(5,R(5)<<13);}
L214:{W(5,R(5)|6319ull);}
L215:{if(++c->n>c->lim)return 1;W(31,0x4fe2fcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe2fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L217;}
L216:{W(4,R(2)+R(0));}
L217:{W(5,R(2)+R(0));}
L218:{if(++c->n>c->lim)return 1;W(31,0x4fe308u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe308u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L220;}
L219:{W(4,R(17)+R(0));}
L220:{W(5,R(0)|65382ull);}
L221:{W(5,R(5)<<17);}
L222:{W(5,R(5)|52428ull);}
L223:{W(5,R(5)<<16);}
L224:{W(5,R(5)|52415ull);}
L225:{W(5,R(5)<<13);}
L226:{W(5,R(5)|6660ull);}
L227:{if(++c->n>c->lim)return 1;W(31,0x4fe32cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe32cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L229;}
L228:{W(4,R(2)+R(0));}
L229:{W(5,R(2)+R(0));}
L230:{if(++c->n>c->lim)return 1;W(31,0x4fe338u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe338u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L232;}
L231:{W(4,R(17)+R(0));}
L232:{W(5,R(0)|65291ull);}
L233:{W(5,R(5)<<16);}
L234:{W(5,R(5)|50251ull);}
L235:{W(5,R(5)<<17);}
L236:{W(5,R(5)|63986ull);}
L237:{W(5,R(5)<<13);}
L238:{W(5,R(5)|4676ull);}
L239:{W(16,R(2)+R(0));}
L240:{if(++c->n>c->lim)return 1;W(31,0x4fe360u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe360u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L242;}
L241:{W(4,R(17)+R(0));}
L242:{W(5,R(0)|65309ull);}
L243:{W(5,R(5)<<19);}
L244:{W(5,R(5)|52370ull);}
L245:{W(5,R(5)<<16);}
L246:{W(5,R(5)|55648ull);}
L247:{W(5,R(5)<<11);}
L248:{W(5,R(5)|990ull);}
L249:{if(++c->n>c->lim)return 1;W(31,0x4fe384u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe384u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L251;}
L250:{W(4,R(2)+R(0));}
L251:{W(5,R(2)+R(0));}
L252:{if(++c->n>c->lim)return 1;W(31,0x4fe390u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe390u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L254;}
L253:{W(4,R(17)+R(0));}
L254:{W(5,R(0)|65353ull);}
L255:{W(5,R(5)<<18);}
L256:{W(5,R(5)|37449ull);}
L257:{W(5,R(5)<<17);}
L258:{W(5,R(5)|33874ull);}
L259:{W(5,R(5)<<11);}
L260:{W(5,R(5)|857ull);}
L261:{if(++c->n>c->lim)return 1;W(31,0x4fe3b4u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe3b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L263;}
L262:{W(4,R(2)+R(0));}
L263:{W(4,R(17)+R(0));}
L264:{if(++c->n>c->lim)return 1;W(31,0x4fe3c0u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe3c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L266;}
L265:{W(5,R(2)+R(0));}
L266:{W(5,R(0)|65429ull);}
L267:{W(5,R(5)<<17);}
L268:{W(5,R(5)|43690ull);}
L269:{W(5,R(5)<<16);}
L270:{W(5,R(5)|43690ull);}
L271:{W(5,R(5)<<13);}
L272:{W(5,R(5)|5523ull);}
L273:{if(++c->n>c->lim)return 1;W(31,0x4fe3e4u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe3e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L275;}
L274:{W(4,R(2)+R(0));}
L275:{W(4,R(18)+R(0));}
L276:{if(++c->n>c->lim)return 1;W(31,0x4fe3f0u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe3f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L278;}
L277:{W(5,R(2)+R(0));}
L278:{W(4,R(2)+R(0));}
L279:{if(++c->n>c->lim)return 1;W(31,0x4fe3fcu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe3fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L281;}
L280:{W(5,R(16)+R(0));}
L281:{int b=(s64)R(20)<=0;if(++c->n>c->lim)return 1;W(18,R(2)+R(0)); if(b){goto L339;}goto L283;}
L282:{W(18,R(2)+R(0));}
L283:{W(5,R(0)|65408ull);}
L284:{W(5,R(5)<<46);}
L285:{if(++c->n>c->lim)return 1;W(31,0x4fe414u);W(4,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe414u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L287;}
L286:{W(4,R(21)+R(0));}
L287:{W(4,R(2)+R(0));}
L288:{if(++c->n>c->lim)return 1;W(31,0x4fe420u);W(5,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe420u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L290;}
L289:{W(5,R(21)+R(0));}
L290:{int b=R(30)!=R(0);if(++c->n>c->lim)return 1;W(19,R(2)+R(0)); if(b){goto L303;}goto L292;}
L291:{W(19,R(2)+R(0));}
L292:{W(5,R(18)+R(0));}
L293:{if(++c->n>c->lim)return 1;W(31,0x4fe434u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe434u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L295;}
L294:{W(4,R(19)+R(0));}
L295:{W(4,R(23)+R(0));}
L296:{if(++c->n>c->lim)return 1;W(31,0x4fe440u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe440u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L298;}
L297:{W(5,R(2)+R(0));}
L298:{W(4,R(19)+R(0));}
L299:{if(++c->n>c->lim)return 1;W(31,0x4fe44cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe44cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L301;}
L300:{W(5,R(2)+R(0));}
L301:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(21)+R(0)); if(b){goto L380;}goto L303;}
L302:{W(4,R(21)+R(0));}
L303:{W(5,R(0)|65432ull);}
L304:{W(5,R(5)<<16);}
L305:{W(5,R(5)|47371ull);}
L306:{W(5,R(5)<<16);}
L307:{W(5,R(5)|64384ull);}
L308:{W(5,R(5)<<14);}
L309:{if(++c->n>c->lim)return 1;W(31,0x4fe474u);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe474u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L311;}
L310:{W(4,R(22)+R(0));}
L311:{W(17,R(2)+R(0));}
L312:{W(5,R(18)+R(0));}
L313:{if(++c->n>c->lim)return 1;W(31,0x4fe484u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe484u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L315;}
L314:{W(4,R(19)+R(0));}
L315:{W(4,R(23)+R(0));}
L316:{if(++c->n>c->lim)return 1;W(31,0x4fe490u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe490u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L318;}
L317:{W(5,R(2)+R(0));}
L318:{W(5,R(0)|63400ull);}
L319:{W(5,R(5)<<16);}
L320:{W(5,R(5)|59324ull);}
L321:{W(5,R(5)<<16);}
L322:{W(5,R(5)|54756ull);}
L323:{W(5,R(5)<<14);}
L324:{W(5,R(5)|15478ull);}
L325:{W(16,R(2)+R(0));}
L326:{if(++c->n>c->lim)return 1;W(31,0x4fe4b8u);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe4b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L328;}
L327:{W(4,R(22)+R(0));}
L328:{W(4,R(16)+R(0));}
L329:{if(++c->n>c->lim)return 1;W(31,0x4fe4c4u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe4c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L331;}
L330:{W(5,R(2)+R(0));}
L331:{W(4,R(19)+R(0));}
L332:{if(++c->n>c->lim)return 1;W(31,0x4fe4d0u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe4d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L334;}
L333:{W(5,R(2)+R(0));}
L334:{W(4,R(2)+R(0));}
L335:{if(++c->n>c->lim)return 1;W(31,0x4fe4dcu);W(5,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe4dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L337;}
L336:{W(5,R(21)+R(0));}
L337:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L380;}goto L339;}
L338:{W(4,R(17)+R(0));}
L339:{int b=R(30)==R(0);if(++c->n>c->lim)return 1;W(5,R(18)+R(0)); if(b){goto L374;}goto L341;}
L340:{W(5,R(18)+R(0));}
L341:{W(5,R(0)|65432ull);}
L342:{W(5,R(5)<<16);}
L343:{W(5,R(5)|47371ull);}
L344:{W(5,R(5)<<16);}
L345:{W(5,R(5)|64384ull);}
L346:{W(5,R(5)<<14);}
L347:{if(++c->n>c->lim)return 1;W(31,0x4fe50cu);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe50cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L349;}
L348:{W(4,R(22)+R(0));}
L349:{W(17,R(2)+R(0));}
L350:{W(5,R(18)+R(0));}
L351:{if(++c->n>c->lim)return 1;W(31,0x4fe51cu);W(4,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe51cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L353;}
L352:{W(4,R(21)+R(0));}
L353:{W(4,R(23)+R(0));}
L354:{if(++c->n>c->lim)return 1;W(31,0x4fe528u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe528u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L356;}
L355:{W(5,R(2)+R(0));}
L356:{W(5,R(0)|63400ull);}
L357:{W(5,R(5)<<16);}
L358:{W(5,R(5)|59324ull);}
L359:{W(5,R(5)<<16);}
L360:{W(5,R(5)|54756ull);}
L361:{W(5,R(5)<<14);}
L362:{W(5,R(5)|15478ull);}
L363:{W(16,R(2)+R(0));}
L364:{if(++c->n>c->lim)return 1;W(31,0x4fe550u);W(4,R(22)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe550u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L366;}
L365:{W(4,R(22)+R(0));}
L366:{W(4,R(16)+R(0));}
L367:{if(++c->n>c->lim)return 1;W(31,0x4fe55cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe55cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L369;}
L368:{W(5,R(2)+R(0));}
L369:{W(4,R(2)+R(0));}
L370:{if(++c->n>c->lim)return 1;W(31,0x4fe568u);W(5,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe568u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L372;}
L371:{W(5,R(21)+R(0));}
L372:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L380;}goto L374;}
L373:{W(4,R(17)+R(0));}
L374:{if(++c->n>c->lim)return 1;W(31,0x4fe578u);W(4,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe578u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L376;}
L375:{W(4,R(21)+R(0));}
L376:{W(4,R(23)+R(0));}
L377:{if(++c->n>c->lim)return 1;W(31,0x4fe584u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe584u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L379;}
L378:{W(5,R(2)+R(0));}
L379:{W(4,R(21)+R(0));}
L380:{W(5,R(2)+R(0));}
L381:{if(++c->n>c->lim)return 1;W(31,0x4fe594u);; {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe594u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L383;}
L382:{;}
L383:{LQ(c,(u32)R(29)+(u32)(144),16);}
L384:{LQ(c,(u32)R(29)+(u32)(128),17);}
L385:{LQ(c,(u32)R(29)+(u32)(112),18);}
L386:{LQ(c,(u32)R(29)+(u32)(96),19);}
L387:{LQ(c,(u32)R(29)+(u32)(80),20);}
L388:{LQ(c,(u32)R(29)+(u32)(64),21);}
L389:{LQ(c,(u32)R(29)+(u32)(48),22);}
L390:{LQ(c,(u32)R(29)+(u32)(32),23);}
L391:{LQ(c,(u32)R(29)+(u32)(16),30);}
L392:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L393:{W(29,X32((u32)R(29)+(u32)(160)));return 0;}
L394:{W(29,X32((u32)R(29)+(u32)(160)));}
L395:{;}
return fn_004FE5C8(c);
RES:switch((u32)R(31)){case 0x4fdfecu:goto L21;case 0x4fe004u:goto L27;case 0x4fe00cu:goto L29;case 0x4fe018u:goto L32;case 0x4fe020u:goto L34;case 0x4fe02cu:goto L37;case 0x4fe034u:goto L39;case 0x4fe044u:goto L43;case 0x4fe064u:goto L51;case 0x4fe070u:goto L54;case 0x4fe078u:goto L56;case 0x4fe0dcu:goto L81;case 0x4fe0f4u:goto L87;case 0x4fe100u:goto L90;case 0x4fe108u:goto L92;case 0x4fe110u:goto L94;case 0x4fe118u:goto L96;case 0x4fe13cu:goto L105;case 0x4fe164u:goto L115;case 0x4fe170u:goto L118;case 0x4fe178u:goto L120;case 0x4fe180u:goto L122;case 0x4fe1a8u:goto L132;case 0x4fe1b8u:goto L136;case 0x4fe1c4u:goto L139;case 0x4fe1ccu:goto L141;case 0x4fe1d8u:goto L144;case 0x4fe1e0u:goto L146;case 0x4fe204u:goto L155;case 0x4fe22cu:goto L165;case 0x4fe238u:goto L168;case 0x4fe244u:goto L171;case 0x4fe24cu:goto L173;case 0x4fe25cu:goto L177;case 0x4fe268u:goto L180;case 0x4fe274u:goto L183;case 0x4fe284u:goto L187;case 0x4fe2a0u:goto L194;case 0x4fe2d4u:goto L207;case 0x4fe2fcu:goto L217;case 0x4fe308u:goto L220;case 0x4fe32cu:goto L229;case 0x4fe338u:goto L232;case 0x4fe360u:goto L242;case 0x4fe384u:goto L251;case 0x4fe390u:goto L254;case 0x4fe3b4u:goto L263;case 0x4fe3c0u:goto L266;case 0x4fe3e4u:goto L275;case 0x4fe3f0u:goto L278;case 0x4fe3fcu:goto L281;case 0x4fe404u:goto L283;case 0x4fe414u:goto L287;case 0x4fe420u:goto L290;case 0x4fe428u:goto L292;case 0x4fe434u:goto L295;case 0x4fe440u:goto L298;case 0x4fe44cu:goto L301;case 0x4fe454u:goto L303;case 0x4fe474u:goto L311;case 0x4fe484u:goto L315;case 0x4fe490u:goto L318;case 0x4fe4b8u:goto L328;case 0x4fe4c4u:goto L331;case 0x4fe4d0u:goto L334;case 0x4fe4dcu:goto L337;case 0x4fe4e4u:goto L339;case 0x4fe4ecu:goto L341;case 0x4fe50cu:goto L349;case 0x4fe51cu:goto L353;case 0x4fe528u:goto L356;case 0x4fe550u:goto L366;case 0x4fe55cu:goto L369;case 0x4fe568u:goto L372;case 0x4fe570u:goto L374;case 0x4fe578u:goto L376;case 0x4fe584u:goto L379;case 0x4fe594u:goto L383;case 0x4fe5c4u:goto L395;}return 9;}
EXPORT int fn_004FE5C8(Ctx*c){c->cur=0x4fe5c8u;fcnt[(0x4fe5c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),17);}
L2:{SQ(c,(u32)R(29)+(u32)(48),16);}
L3:{W(17,R(4)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),18);}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(2,R(17)+R(0));}
L7:{W(16,(u64)((s64)R(2)>>32));}
L8:{W(3,R(2)<<32);}
L9:{W(3,(u64)((s64)R(3)>>32));}
L10:{W(2,X32(0xf0000u));}
L11:{W(2,R(2)|65535ull);}
L12:{W(2,(s64)R(2)<(s64)R(16));}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(18,R(0)+R(0)); if(b){goto L40;}goto L15;}
L14:{W(18,R(0)+R(0));}
L15:{W(2,X32(0x7fff0000u));}
L16:{W(2,R(2)|65535ull);}
L17:{W(2,R(16)&R(2));}
L18:{W(2,R(2)|R(3));}
L19:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L24;}goto L21;}
L20:{W(3,X32(0x5c0000u));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,L64(c,(u32)R(3)+(u32)(-23296))); if(b){goto L106;}goto L23;}
L22:{W(2,L64(c,(u32)R(3)+(u32)(-23296)));}
L23:{;}
L24:{int b=(s64)R(16)>=0;if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L33;}goto L26;}
L25:{W(4,R(17)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x4fe638u);W(5,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x4fe638u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(5,R(4)+R(0));}
L28:{W(4,R(2)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x4fe644u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00502098(c);if(e||(u32)R(31)!=0x4fe644u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(5,R(0)+R(0));}
L31:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;LQ(c,(u32)R(29)+(u32)(48),16); if(b){goto L107;}goto L33;}
L32:{LQ(c,(u32)R(29)+(u32)(48),16);}
L33:{W(5,R(0)|34464ull);}
L34:{W(5,R(5)<<47);}
L35:{if(++c->n>c->lim)return 1;W(31,0x4fe65cu);W(18,X32((u32)R(0)+(u32)(-54))); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe65cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(18,X32((u32)R(0)+(u32)(-54)));}
L37:{W(17,R(2)+R(0));}
L38:{W(16,(u64)((s64)R(2)>>32));}
L39:{;}
L40:{W(2,X32(0x7fef0000u));}
L41:{W(2,R(2)|65535ull);}
L42:{W(2,(s64)R(2)<(s64)R(16));}
L43:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(17)+R(0)); goto L102;}goto L45;}
L44:{W(4,R(17)+R(0));}
L45:{W(2,X32((s32)R(16)>>20));}
L46:{W(4,X32((u32)R(18)+(u32)(-1023)));}
L47:{W(18,X32((u32)R(4)+(u32)R(2)));}
L48:{W(3,X32(0xf0000u));}
L49:{W(4,X32((u32)R(18)>>31));}
L50:{W(2,X32((u32)R(0)+(u32)(1023)));}
L51:{W(2,X32((u32)R(2)-(u32)R(4)));}
L52:{W(3,R(3)|65535ull);}
L53:{W(3,R(16)&R(3));}
L54:{W(2,X32((u32)R(2)<<20));}
L55:{W(16,R(3)|R(2));}
L56:{if(++c->n>c->lim)return 1;W(31,0x4fe6b0u);W(4,X32((u32)R(18)+(u32)R(4))); {u32 s=(u32)R(29);int e=fn_00502368(c);if(e||(u32)R(31)!=0x4fe6b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(4,X32((u32)R(18)+(u32)R(4)));}
L58:{W(3,R(17)+R(0));}
L59:{W(4,X32((u32)R(0)+(u32)(-1)));}
L60:{W(4,R(4)>>32);}
L61:{W(3,R(3)&R(4));}
L62:{W(5,R(16)<<32);}
L63:{W(17,R(3)|R(5));}
L64:{W(18,R(2)+R(0));}
L65:{if(++c->n>c->lim)return 1;W(31,0x4fe6d4u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_004FDF98(c);if(e||(u32)R(31)!=0x4fe6d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L67;}
L66:{W(4,R(17)+R(0));}
L67:{W(5,R(0)|62823ull);}
L68:{W(5,R(5)<<16);}
L69:{W(5,R(5)|64460ull);}
L70:{W(5,R(5)<<17);}
L71:{W(5,R(5)|36745ull);}
L72:{W(5,R(5)<<13);}
L73:{W(5,R(5)|2870ull);}
L74:{W(17,R(2)+R(0));}
L75:{if(++c->n>c->lim)return 1;W(31,0x4fe6fcu);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe6fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L77;}
L76:{W(4,R(18)+R(0));}
L77:{W(5,R(0)|65391ull);}
L78:{W(5,R(5)<<18);}
L79:{W(5,R(5)|47025ull);}
L80:{W(5,R(5)<<17);}
L81:{W(5,R(5)|42204ull);}
L82:{W(5,R(5)<<11);}
L83:{W(5,R(5)|1294ull);}
L84:{W(16,R(2)+R(0));}
L85:{if(++c->n>c->lim)return 1;W(31,0x4fe724u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe724u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L87;}
L86:{W(4,R(17)+R(0));}
L87:{W(4,R(16)+R(0));}
L88:{if(++c->n>c->lim)return 1;W(31,0x4fe730u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe730u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L90;}
L89:{W(5,R(2)+R(0));}
L90:{W(5,R(0)|65357ull);}
L91:{W(5,R(5)<<19);}
L92:{W(5,R(5)|33386ull);}
L93:{W(5,R(5)<<19);}
L94:{W(5,R(5)|40800ull);}
L95:{W(5,R(5)<<8);}
L96:{W(16,R(2)+R(0));}
L97:{if(++c->n>c->lim)return 1;W(31,0x4fe754u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x4fe754u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L99;}
L98:{W(4,R(18)+R(0));}
L99:{W(4,R(16)+R(0));}
L100:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(2)+R(0)); if(b){goto L104;}goto L102;}
L101:{W(5,R(2)+R(0));}
L102:{W(5,R(4)+R(0));}
L103:{;}
L104:{if(++c->n>c->lim)return 1;W(31,0x4fe770u);; {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x4fe770u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L106;}
L105:{;}
L106:{LQ(c,(u32)R(29)+(u32)(48),16);}
L107:{LQ(c,(u32)R(29)+(u32)(32),17);}
L108:{LQ(c,(u32)R(29)+(u32)(16),18);}
L109:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L110:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L111:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_004FE788(c);
RES:switch((u32)R(31)){case 0x4fe604u:goto L15;case 0x4fe61cu:goto L21;case 0x4fe624u:goto L23;case 0x4fe630u:goto L26;case 0x4fe638u:goto L28;case 0x4fe644u:goto L31;case 0x4fe64cu:goto L33;case 0x4fe65cu:goto L37;case 0x4fe67cu:goto L45;case 0x4fe6b0u:goto L58;case 0x4fe6d4u:goto L67;case 0x4fe6fcu:goto L77;case 0x4fe724u:goto L87;case 0x4fe730u:goto L90;case 0x4fe754u:goto L99;case 0x4fe760u:goto L102;case 0x4fe770u:goto L106;case 0x4fe788u:return fn_004FE788(c);}return 9;}
EXPORT int fn_004FE788(Ctx*c){c->cur=0x4fe788u;fcnt[(0x4fe788u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,X32(0x5c0000u));}
L4:{W(17,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x4fe7acu);S32(c,(u32)R(16)+(u32)(-19584),R(0)); {u32 s=(u32)R(29);int e=fn_004E7088(c);if(e||(u32)R(31)!=0x4fe7acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(16)+(u32)(-19584),R(0));}
L9:{W(3,R(2)+R(0));}
L10:{W(2,X32((u32)R(0)+(u32)(-1)));}
L11:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L17;}goto L13;}
L12:{LQ(c,(u32)R(29)+(u32)(32),16);}
L13:{W(2,X32(L32(c,(u32)R(16)+(u32)(-19584))));}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(0),R(2)); goto L16;}goto L16;}
L15:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L16:{LQ(c,(u32)R(29)+(u32)(32),16);}
L17:{W(2,R(3)+R(0));}
L18:{LQ(c,(u32)R(29)+(u32)(16),17);}
L19:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L20:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_004FE7E0(c);
RES:switch((u32)R(31)){case 0x4fe7acu:goto L9;case 0x4fe7bcu:goto L13;case 0x4fe7c8u:goto L16;case 0x4fe7e0u:return fn_004FE7E0(c);}return 9;}
EXPORT int fn_004FE7E0(Ctx*c){c->cur=0x4fe7e0u;fcnt[(0x4fe7e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{W(4,R(5)+R(0));}
L5:{W(17,X32(0x5c0000u));}
L6:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L7:{W(5,R(6)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x4fe808u);S32(c,(u32)R(17)+(u32)(-19584),R(0)); {u32 s=(u32)R(29);int e=fn_004E7148(c);if(e||(u32)R(31)!=0x4fe808u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{S32(c,(u32)R(17)+(u32)(-19584),R(0));}
L10:{W(3,R(2)+R(0));}
L11:{W(2,X32((u32)R(0)+(u32)(-1)));}
L12:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L18;}goto L14;}
L13:{LQ(c,(u32)R(29)+(u32)(32),16);}
L14:{W(2,X32(L32(c,(u32)R(17)+(u32)(-19584))));}
L15:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(0),R(2)); goto L17;}goto L17;}
L16:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{W(2,R(3)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(16),17);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(48)));}
L23:{;}
return fn_004FE840(c);
RES:switch((u32)R(31)){case 0x4fe808u:goto L10;case 0x4fe818u:goto L14;case 0x4fe824u:goto L17;case 0x4fe83cu:goto L23;}return 9;}
EXPORT int fn_004FE840(Ctx*c){c->cur=0x4fe840u;fcnt[(0x4fe840u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(4,R(5)+R(0));}
L5:{W(17,X32(0x5c0000u));}
L6:{W(5,R(6)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{S32(c,(u32)R(17)+(u32)(-19584),R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x4fe86cu);W(6,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_004E7090(c);if(e||(u32)R(31)!=0x4fe86cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(6,R(7)+R(0));}
L11:{W(3,R(2)+R(0));}
L12:{W(2,X32((u32)R(0)+(u32)(-1)));}
L13:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L19;}goto L15;}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{W(2,X32(L32(c,(u32)R(17)+(u32)(-19584))));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(0),R(2)); goto L18;}goto L18;}
L17:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L18:{LQ(c,(u32)R(29)+(u32)(32),16);}
L19:{W(2,R(3)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_004FE8A0(c);
RES:switch((u32)R(31)){case 0x4fe86cu:goto L11;case 0x4fe87cu:goto L15;case 0x4fe888u:goto L18;case 0x4fe8a0u:return fn_004FE8A0(c);}return 9;}
EXPORT int fn_004FE8A0(Ctx*c){c->cur=0x4fe8a0u;fcnt[(0x4fe8a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(4,R(5)+R(0));}
L5:{W(17,X32(0x5c0000u));}
L6:{W(5,R(6)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{S32(c,(u32)R(17)+(u32)(-19584),R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x4fe8ccu);W(6,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_004E7060(c);if(e||(u32)R(31)!=0x4fe8ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(6,R(7)+R(0));}
L11:{W(3,R(2)+R(0));}
L12:{W(2,X32((u32)R(0)+(u32)(-1)));}
L13:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L19;}goto L15;}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{W(2,X32(L32(c,(u32)R(17)+(u32)(-19584))));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(0),R(2)); goto L18;}goto L18;}
L17:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L18:{LQ(c,(u32)R(29)+(u32)(32),16);}
L19:{W(2,R(3)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_004FE900(c);
RES:switch((u32)R(31)){case 0x4fe8ccu:goto L11;case 0x4fe8dcu:goto L15;case 0x4fe8e8u:goto L18;case 0x4fe900u:return fn_004FE900(c);}return 9;}
EXPORT int fn_004FE900(Ctx*c){c->cur=0x4fe900u;fcnt[(0x4fe900u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(4,R(5)+R(0));}
L5:{W(17,X32(0x5c0000u));}
L6:{W(5,R(6)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{S32(c,(u32)R(17)+(u32)(-19584),R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x4fe92cu);W(6,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_004E6FE8(c);if(e||(u32)R(31)!=0x4fe92cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(6,R(7)+R(0));}
L11:{W(3,R(2)+R(0));}
L12:{W(2,X32((u32)R(0)+(u32)(-1)));}
L13:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L19;}goto L15;}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{W(2,X32(L32(c,(u32)R(17)+(u32)(-19584))));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(0),R(2)); goto L18;}goto L18;}
L17:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L18:{LQ(c,(u32)R(29)+(u32)(32),16);}
L19:{W(2,R(3)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_004FE960(c);
RES:switch((u32)R(31)){case 0x4fe92cu:goto L11;case 0x4fe93cu:goto L15;case 0x4fe948u:goto L18;case 0x4fe960u:return fn_004FE960(c);}return 9;}
EXPORT int fn_004FE960(Ctx*c){c->cur=0x4fe960u;fcnt[(0x4fe960u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{W(17,X32(0x5c0000u));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{W(4,R(5)+R(0));}
L7:{if(++c->n>c->lim)return 1;W(31,0x4fe984u);S32(c,(u32)R(17)+(u32)(-19584),R(0)); {u32 s=(u32)R(29);int e=fn_004E7098(c);if(e||(u32)R(31)!=0x4fe984u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{S32(c,(u32)R(17)+(u32)(-19584),R(0));}
L9:{W(3,R(2)+R(0));}
L10:{W(2,X32(0xffff0000u));}
L11:{W(2,R(2)|65535ull);}
L12:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L18;}goto L14;}
L13:{LQ(c,(u32)R(29)+(u32)(32),16);}
L14:{W(2,X32(L32(c,(u32)R(17)+(u32)(-19584))));}
L15:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(0),R(2)); goto L17;}goto L17;}
L16:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L17:{LQ(c,(u32)R(29)+(u32)(32),16);}
L18:{W(2,R(3)+R(0));}
L19:{LQ(c,(u32)R(29)+(u32)(16),17);}
L20:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(48)));}
L23:{;}
return fn_004FE9C0(c);
RES:switch((u32)R(31)){case 0x4fe984u:goto L9;case 0x4fe998u:goto L14;case 0x4fe9a4u:goto L17;case 0x4fe9bcu:goto L23;}return 9;}
EXPORT int fn_004FE9C0(Ctx*c){c->cur=0x4fe9c0u;fcnt[(0x4fe9c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{W(16,R(4)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(16),17);}
L4:{W(4,R(5)+R(0));}
L5:{W(17,X32(0x5c0000u));}
L6:{W(5,R(6)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L8:{S32(c,(u32)R(17)+(u32)(-19584),R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x4fe9ecu);W(6,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_004E6F68(c);if(e||(u32)R(31)!=0x4fe9ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(6,R(7)+R(0));}
L11:{W(3,R(2)+R(0));}
L12:{W(2,X32((u32)R(0)+(u32)(-1)));}
L13:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){LQ(c,(u32)R(29)+(u32)(32),16); goto L19;}goto L15;}
L14:{LQ(c,(u32)R(29)+(u32)(32),16);}
L15:{W(2,X32(L32(c,(u32)R(17)+(u32)(-19584))));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(0),R(2)); goto L18;}goto L18;}
L17:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L18:{LQ(c,(u32)R(29)+(u32)(32),16);}
L19:{W(2,R(3)+R(0));}
L20:{LQ(c,(u32)R(29)+(u32)(16),17);}
L21:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L22:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L23:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_004FEA20(c);
RES:switch((u32)R(31)){case 0x4fe9ecu:goto L11;case 0x4fe9fcu:goto L15;case 0x4fea08u:goto L18;case 0x4fea20u:return fn_004FEA20(c);}return 9;}
EXPORT int fn_004FEA20(Ctx*c){c->cur=0x4fea20u;fcnt[(0x4fea20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{S64(c,(u32)R(29)+(u32)(80),R(6));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(6,X32((u32)R(29)+(u32)(80)));}
L4:{S64(c,(u32)R(29)+(u32)(88),R(7));}
L5:{S64(c,(u32)R(29)+(u32)(96),R(8));}
L6:{S64(c,(u32)R(29)+(u32)(104),R(9));}
L7:{S64(c,(u32)R(29)+(u32)(112),R(10));}
L8:{S64(c,(u32)R(29)+(u32)(120),R(11));}
L9:{S32(c,(u32)R(29)+(u32)(64),c->f[12]);}
L10:{S32(c,(u32)R(29)+(u32)(68),c->f[14]);}
L11:{S32(c,(u32)R(29)+(u32)(72),c->f[16]);}
L12:{if(++c->n>c->lim)return 1;W(31,0x4fea58u);S32(c,(u32)R(29)+(u32)(76),c->f[18]); {u32 s=(u32)R(29);int e=fn_004FB770(c);if(e||(u32)R(31)!=0x4fea58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{S32(c,(u32)R(29)+(u32)(76),c->f[18]);}
L14:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L15:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L16:{W(29,X32((u32)R(29)+(u32)(128)));}
L17:{;}
return fn_004FEA68(c);
RES:switch((u32)R(31)){case 0x4fea58u:goto L14;case 0x4fea64u:goto L17;}return 9;}
EXPORT int fn_004FEA68(Ctx*c){c->cur=0x4fea68u;fcnt[(0x4fea68u-0x100000u)>>2]++;
L0:{W(3,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(0)));}
L1:{W(2,X32((u32)R(0)+(u32)(114)));}
L2:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;W(2,(s64)R(3)<115); if(b){goto L15;}goto L4;}
L3:{W(2,(s64)R(3)<115);}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(97))); if(b){goto L10;}goto L6;}
L5:{W(2,X32((u32)R(0)+(u32)(97)));}
L6:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;W(3,X32((u32)R(0)+(u32)(22))); if(b){goto L23;}goto L8;}
L7:{W(3,X32((u32)R(0)+(u32)(22)));}
L8:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L27;}goto L10;}
L9:{W(2,R(0)+R(0));}
L10:{W(2,X32((u32)R(0)+(u32)(119)));}
L11:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;W(3,X32((u32)R(0)+(u32)(22))); if(b){goto L19;}goto L13;}
L12:{W(3,X32((u32)R(0)+(u32)(22)));}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L27;}goto L15;}
L14:{W(2,R(0)+R(0));}
L15:{W(9,X32((u32)R(0)+(u32)(4)));}
L16:{W(7,R(0)+R(0));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(8,R(0)+R(0)); if(b){goto L29;}goto L19;}
L18:{W(8,R(0)+R(0));}
L19:{W(9,X32((u32)R(0)+(u32)(8)));}
L20:{W(7,X32((u32)R(0)+(u32)(1)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(0)+(u32)(1536))); if(b){goto L29;}goto L23;}
L22:{W(8,X32((u32)R(0)+(u32)(1536)));}
L23:{W(9,X32((u32)R(0)+(u32)(264)));}
L24:{W(7,X32((u32)R(0)+(u32)(1)));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(0)+(u32)(520))); if(b){goto L29;}goto L27;}
L26:{W(8,X32((u32)R(0)+(u32)(520)));}
L27:{S32(c,(u32)R(4)+(u32)(0),R(3));return 0;}
L28:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L29:{W(2,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(1)));}
L30:{W(3,X32((u32)R(0)+(u32)(43)));}
L31:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;if(b){W(9,X32((u32)R(0)+(u32)(16))); goto L37;}goto L33;}
L32:{W(9,X32((u32)R(0)+(u32)(16)));}
L33:{W(2,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(2)));}
L34:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(3,R(7)|R(8)); if(b){goto L39;}goto L36;}
L35:{W(3,R(7)|R(8));}
L36:{W(9,X32((u32)R(0)+(u32)(16)));}
L37:{W(7,X32((u32)R(0)+(u32)(2)));}
L38:{W(3,R(7)|R(8));}
L39:{W(2,R(9)+R(0));}
L40:{S32(c,(u32)R(6)+(u32)(0),R(3));return 0;}
L41:{S32(c,(u32)R(6)+(u32)(0),R(3));}
L42:{W(29,X32((u32)R(29)+(u32)(144)));}
L43:{;}
return fn_004FEB18(c);
}
EXPORT int fn_004FEB18(Ctx*c){c->cur=0x4feb18u;fcnt[(0x4feb18u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{SQ(c,(u32)R(29)+(u32)(32),16);}
L2:{SQ(c,(u32)R(29)+(u32)(16),17);}
L3:{W(16,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{W(2,X32(L32(c,(u32)R(16)+(u32)(76))));}
L6:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(17,R(5)+R(0)); if(b){goto L13;}goto L8;}
L7:{W(17,R(5)+R(0));}
L8:{W(5,X32((u32)R(0)+(u32)(4)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x4feb44u);W(6,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_004FFAB8(c);if(e||(u32)R(31)!=0x4feb44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(6,X32((u32)R(0)+(u32)(16)));}
L11:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(76),R(2)); if(b){goto L31;}goto L13;}
L12:{S32(c,(u32)R(16)+(u32)(76),R(2));}
L13:{W(3,X32(L32(c,(u32)R(16)+(u32)(76))));}
L14:{W(2,X32((u32)R(17)<<2));}
L15:{W(4,X32((u32)R(2)+(u32)R(3)));}
L16:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L17:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L22;}goto L19;}
L18:{W(2,X32((u32)R(0)+(u32)(1)));}
L19:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L34;}goto L22;}
L21:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L22:{W(4,R(16)+R(0));}
L23:{W(16,X32((u32)R(2)<<(R(17)&31)));}
L24:{W(5,X32((u32)R(0)+(u32)(1)));}
L25:{W(6,X32((u32)R(16)<<2));}
L26:{if(++c->n>c->lim)return 1;W(31,0x4feb88u);W(6,X32((u32)R(6)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_004FFAB8(c);if(e||(u32)R(31)!=0x4feb88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(6,X32((u32)R(6)+(u32)(20)));}
L28:{W(3,R(2)+R(0));}
L29:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(3)+(u32)(4),R(17)); goto L33;}goto L31;}
L30:{S32(c,(u32)R(3)+(u32)(4),R(17));}
L31:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L37;}goto L33;}
L32:{W(2,R(0)+R(0));}
L33:{S32(c,(u32)R(3)+(u32)(8),R(16));}
L34:{S32(c,(u32)R(3)+(u32)(16),R(0));}
L35:{W(2,R(3)+R(0));}
L36:{S32(c,(u32)R(3)+(u32)(12),R(0));}
L37:{LQ(c,(u32)R(29)+(u32)(32),16);}
L38:{LQ(c,(u32)R(29)+(u32)(16),17);}
L39:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L40:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L41:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_004FEBC0(c);
RES:switch((u32)R(31)){case 0x4feb38u:goto L8;case 0x4feb44u:goto L11;case 0x4feb4cu:goto L13;case 0x4feb64u:goto L19;case 0x4feb70u:goto L22;case 0x4feb88u:goto L28;case 0x4feb94u:goto L31;case 0x4feb9cu:goto L33;case 0x4febc0u:return fn_004FEBC0(c);}return 9;}
EXPORT int fn_004FEBC0(Ctx*c){c->cur=0x4febc0u;fcnt[(0x4febc0u-0x100000u)>>2]++;
L0:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(6,R(4)+R(0)); if(b){goto L11;}goto L2;}
L1:{W(6,R(4)+R(0));}
L2:{W(4,X32(L32(c,(u32)R(5)+(u32)(4))));}
L3:{W(2,X32(L32(c,(u32)R(6)+(u32)(76))));}
L4:{W(4,X32((u32)R(4)<<2));}
L5:{W(2,X32((u32)R(4)+(u32)R(2)));}
L6:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L7:{S32(c,(u32)R(5)+(u32)(0),R(3));}
L8:{W(2,X32(L32(c,(u32)R(6)+(u32)(76))));}
L9:{W(4,X32((u32)R(4)+(u32)R(2)));}
L10:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L11:{;return 0;}
L12:{;}
L13:{;}
return fn_004FEBF8(c);
}
EXPORT int fn_004FEBF8(Ctx*c){c->cur=0x4febf8u;fcnt[(0x4febf8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{W(8,R(6)+R(0));}
L2:{SQ(c,(u32)R(29)+(u32)(64),17);}
L3:{W(9,R(0)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(32),19);}
L5:{W(17,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),20);}
L7:{W(19,R(7)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(80),16);}
L9:{W(20,R(4)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{W(7,X32((u32)R(17)+(u32)(20)));}
L12:{SQ(c,(u32)R(29)+(u32)(48),18);}
L13:{W(18,X32(L32(c,(u32)R(17)+(u32)(16))));}
L14:{W(3,X32(L32(c,(u32)R(7)+(u32)(0))));}
L15:{W(9,X32((u32)R(9)+(u32)(1)));}
L16:{W(6,(s64)R(9)<(s64)R(18));}
L17:{W(4,R(3)&65535ull);}
L18:{muls(c,(u32)R(4),(u32)R(8));W(2,c->lo);}
L19:{W(3,X32((u32)R(3)>>16));}
L20:{muls(c,(u32)R(3),(u32)R(8));W(3,c->lo);}
L21:{W(4,X32((u32)R(2)+(u32)R(19)));}
L22:{W(5,X32((u32)R(4)>>16));}
L23:{W(3,X32((u32)R(3)+(u32)R(5)));}
L24:{W(4,R(4)&65535ull);}
L25:{W(2,X32((u32)R(3)<<16));}
L26:{W(19,X32((u32)R(3)>>16));}
L27:{W(2,X32((u32)R(2)+(u32)R(4)));}
L28:{S32(c,(u32)R(7)+(u32)(0),R(2));}
L29:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(4))); if(b){goto L14;}goto L31;}
L30:{W(7,X32((u32)R(7)+(u32)(4)));}
L31:{int b=R(19)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)+R(0)); if(b){goto L58;}goto L33;}
L32:{W(2,R(17)+R(0));}
L33:{W(2,X32(L32(c,(u32)R(17)+(u32)(8))));}
L34:{W(2,(s64)R(18)<(s64)R(2));}
L35:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(18)<<2)); if(b){goto L53;}goto L37;}
L36:{W(2,X32((u32)R(18)<<2));}
L37:{W(5,X32(L32(c,(u32)R(17)+(u32)(4))));}
L38:{W(4,R(20)+R(0));}
L39:{if(++c->n>c->lim)return 1;W(31,0x4fec9cu);W(5,X32((u32)R(5)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_004FEB18(c);if(e||(u32)R(31)!=0x4fec9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(5,X32((u32)R(5)+(u32)(1)));}
L41:{W(6,X32(L32(c,(u32)R(17)+(u32)(16))));}
L42:{W(16,R(2)+R(0));}
L43:{W(5,X32((u32)R(17)+(u32)(12)));}
L44:{W(4,X32((u32)R(16)+(u32)(12)));}
L45:{W(6,X32((u32)R(6)<<2));}
L46:{if(++c->n>c->lim)return 1;W(31,0x4fecb8u);W(6,X32((u32)R(6)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_004F3F88(c);if(e||(u32)R(31)!=0x4fecb8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(6,X32((u32)R(6)+(u32)(8)));}
L48:{W(5,R(17)+R(0));}
L49:{if(++c->n>c->lim)return 1;W(31,0x4fecc4u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEBC0(c);if(e||(u32)R(31)!=0x4fecc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,R(20)+R(0));}
L51:{W(17,R(16)+R(0));}
L52:{W(2,X32((u32)R(18)<<2));}
L53:{W(2,X32((u32)R(17)+(u32)R(2)));}
L54:{W(18,X32((u32)R(18)+(u32)(1)));}
L55:{S32(c,(u32)R(2)+(u32)(20),R(19));}
L56:{S32(c,(u32)R(17)+(u32)(16),R(18));}
L57:{W(2,R(17)+R(0));}
L58:{LQ(c,(u32)R(29)+(u32)(80),16);}
L59:{LQ(c,(u32)R(29)+(u32)(64),17);}
L60:{LQ(c,(u32)R(29)+(u32)(48),18);}
L61:{LQ(c,(u32)R(29)+(u32)(32),19);}
L62:{LQ(c,(u32)R(29)+(u32)(16),20);}
L63:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L64:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L65:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_004FED00(c);
RES:switch((u32)R(31)){case 0x4fec74u:goto L31;case 0x4fec7cu:goto L33;case 0x4fec8cu:goto L37;case 0x4fec9cu:goto L41;case 0x4fecb8u:goto L48;case 0x4fecc4u:goto L51;case 0x4fed00u:return fn_004FED00(c);}return 9;}
EXPORT int fn_004FED00(Ctx*c){c->cur=0x4fed00u;fcnt[(0x4fed00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{W(2,X32((u32)R(0)+(u32)(9)));}
L2:{SQ(c,(u32)R(29)+(u32)(32),20);}
L3:{W(20,R(7)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(96),16);}
L5:{W(3,X32((u32)R(20)+(u32)(8)));}
L6:{SQ(c,(u32)R(29)+(u32)(64),18);}
L7:{divs(c,(u32)R(3),(u32)R(2));}
L8:{SQ(c,(u32)R(29)+(u32)(48),19);}
L9:{SQ(c,(u32)R(29)+(u32)(16),21);}
L10:{W(7,X32((u32)R(0)+(u32)(1)));}
L11:{SQ(c,(u32)R(29)+(u32)(80),17);}
L12:{W(16,R(5)+R(0));}
L13:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L14:{W(19,R(4)+R(0));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x4fed40u;return 4; goto L17;}goto L17;}
L16:{c->pc=0x4fed40u;return 4;}
L17:{W(18,R(6)+R(0));}
L18:{W(21,R(8)+R(0));}
L19:{W(3,c->lo);}
L20:{W(2,(s64)R(7)<(s64)R(3));}
L21:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L30;}goto L23;}
L22:{W(5,R(0)+R(0));}
L23:{;}
L24:{W(7,X32((u32)R(7)<<1));}
L25:{W(2,(s64)R(7)<(s64)R(3));}
L26:{;}
L27:{;}
L28:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(1))); if(b){goto L24;}goto L30;}
L29:{W(5,X32((u32)R(5)+(u32)(1)));}
L30:{W(4,R(19)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x4fed84u);W(17,X32((u32)R(0)+(u32)(9))); {u32 s=(u32)R(29);int e=fn_004FEB18(c);if(e||(u32)R(31)!=0x4fed84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(17,X32((u32)R(0)+(u32)(9)));}
L33:{W(5,R(2)+R(0));}
L34:{W(3,X32((u32)R(0)+(u32)(1)));}
L35:{S32(c,(u32)R(5)+(u32)(20),R(21));}
L36:{W(2,(s64)R(18)<10);}
L37:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(16),R(3)); if(b){goto L54;}goto L39;}
L38:{S32(c,(u32)R(5)+(u32)(16),R(3));}
L39:{W(16,X32((u32)R(16)+(u32)(9)));}
L40:{W(7,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0)));}
L41:{;}
L42:{W(4,R(19)+R(0));}
L43:{W(6,X32((u32)R(0)+(u32)(10)));}
L44:{W(17,X32((u32)R(17)+(u32)(1)));}
L45:{W(7,X32((u32)R(7)+(u32)(-48)));}
L46:{if(++c->n>c->lim)return 1;W(31,0x4fedc0u);W(16,X32((u32)R(16)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_004FEBF8(c);if(e||(u32)R(31)!=0x4fedc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(16,X32((u32)R(16)+(u32)(1)));}
L48:{W(5,R(2)+R(0));}
L49:{W(2,(s64)R(17)<(s64)R(18));}
L50:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(7,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0))); goto L42;}goto L52;}
L51:{W(7,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0)));}
L52:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L55;}goto L54;}
L53:{W(16,X32((u32)R(16)+(u32)(1)));}
L54:{W(16,X32((u32)R(16)+(u32)(10)));}
L55:{W(2,(s64)R(17)<(s64)R(20));}
L56:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(20)-(u32)R(17))); if(b){goto L67;}goto L58;}
L57:{W(17,X32((u32)R(20)-(u32)R(17)));}
L58:{W(7,(u64)(s64)(s8)L8(c,(u32)R(16)+(u32)(0)));}
L59:{W(4,R(19)+R(0));}
L60:{W(6,X32((u32)R(0)+(u32)(10)));}
L61:{W(16,X32((u32)R(16)+(u32)(1)));}
L62:{W(7,X32((u32)R(7)+(u32)(-48)));}
L63:{if(++c->n>c->lim)return 1;W(31,0x4fee04u);W(17,X32((u32)R(17)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_004FEBF8(c);if(e||(u32)R(31)!=0x4fee04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L65;}
L64:{W(17,X32((u32)R(17)+(u32)(-1)));}
L65:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;W(5,R(2)+R(0)); if(b){goto L58;}goto L67;}
L66:{W(5,R(2)+R(0));}
L67:{LQ(c,(u32)R(29)+(u32)(96),16);}
L68:{W(2,R(5)+R(0));}
L69:{LQ(c,(u32)R(29)+(u32)(80),17);}
L70:{LQ(c,(u32)R(29)+(u32)(64),18);}
L71:{LQ(c,(u32)R(29)+(u32)(48),19);}
L72:{LQ(c,(u32)R(29)+(u32)(32),20);}
L73:{LQ(c,(u32)R(29)+(u32)(16),21);}
L74:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L75:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L76:{W(29,X32((u32)R(29)+(u32)(112)));}
L77:{;}
return fn_004FEE38(c);
RES:switch((u32)R(31)){case 0x4fed44u:goto L17;case 0x4fed5cu:goto L23;case 0x4fed78u:goto L30;case 0x4fed84u:goto L33;case 0x4fed9cu:goto L39;case 0x4fedc0u:goto L48;case 0x4fedd0u:goto L52;case 0x4fedd8u:goto L54;case 0x4fede8u:goto L58;case 0x4fee04u:goto L65;case 0x4fee0cu:goto L67;case 0x4fee34u:goto L77;}return 9;}
EXPORT int fn_004FEE38(Ctx*c){c->cur=0x4fee38u;fcnt[(0x4fee38u-0x100000u)>>2]++;
L0:{W(2,X32(0xffff0000u));}
L1:{W(2,R(4)&R(2));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L6;}goto L4;}
L3:{W(5,R(0)+R(0));}
L4:{W(5,X32((u32)R(0)+(u32)(16)));}
L5:{W(4,X32((u32)R(4)<<16));}
L6:{W(2,X32(0xff000000u));}
L7:{W(2,R(4)&R(2));}
L8:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L12;}goto L10;}
L9:{;}
L10:{W(5,X32((u32)R(5)+(u32)(8)));}
L11:{W(4,X32((u32)R(4)<<8));}
L12:{W(2,X32(0xf0000000u));}
L13:{W(2,R(4)&R(2));}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L18;}goto L16;}
L15:{;}
L16:{W(5,X32((u32)R(5)+(u32)(4)));}
L17:{W(4,X32((u32)R(4)<<4));}
L18:{W(2,X32(0xc0000000u));}
L19:{W(2,R(4)&R(2));}
L20:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L24;}goto L22;}
L21:{;}
L22:{W(5,X32((u32)R(5)+(u32)(2)));}
L23:{W(4,X32((u32)R(4)<<2));}
L24:{int b=(s64)R(4)<0;if(++c->n>c->lim)return 1;W(3,X32(0x40000000u)); if(b){goto L30;}goto L26;}
L25:{W(3,X32(0x40000000u));}
L26:{W(5,X32((u32)R(5)+(u32)(1)));}
L27:{W(3,R(4)&R(3));}
L28:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(32))); if(b){goto L31;}goto L30;}
L29:{W(2,X32((u32)R(0)+(u32)(32)));}
L30:{W(2,R(5)+R(0));}
L31:{;return 0;}
L32:{;}
L33:{;}
return fn_004FEEC0(c);
}
EXPORT int fn_004FEEC0(Ctx*c){c->cur=0x4feec0u;fcnt[(0x4feec0u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(2,R(3)&7ull);}
L2:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)&1ull); if(b){goto L17;}goto L4;}
L3:{W(2,R(3)&1ull);}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)&2ull); if(b){goto L8;}goto L6;}
L5:{W(2,R(3)&2ull);}
L6:{W(2,R(0)+R(0));return 0;}
L7:{W(2,R(0)+R(0));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)>>2)); goto L14;}goto L10;}
L9:{W(3,X32((u32)R(3)>>2));}
L10:{W(3,X32((u32)R(3)>>1));}
L11:{W(2,X32((u32)R(0)+(u32)(1)));}
L12:{S32(c,(u32)R(4)+(u32)(0),R(3));return 0;}
L13:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L14:{W(2,X32((u32)R(0)+(u32)(2)));}
L15:{S32(c,(u32)R(4)+(u32)(0),R(3));return 0;}
L16:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L17:{W(2,R(3)&65535ull);}
L18:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L22;}goto L20;}
L19:{W(5,R(0)+R(0));}
L20:{W(5,X32((u32)R(0)+(u32)(16)));}
L21:{W(3,X32((u32)R(3)>>16));}
L22:{W(2,R(3)&255ull);}
L23:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(3)&15ull); if(b){goto L28;}goto L25;}
L24:{W(2,R(3)&15ull);}
L25:{W(5,X32((u32)R(5)+(u32)(8)));}
L26:{W(3,X32((u32)R(3)>>8));}
L27:{W(2,R(3)&15ull);}
L28:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(3)&3ull); if(b){goto L33;}goto L30;}
L29:{W(2,R(3)&3ull);}
L30:{W(5,X32((u32)R(5)+(u32)(4)));}
L31:{W(3,X32((u32)R(3)>>4));}
L32:{W(2,R(3)&3ull);}
L33:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(3)&1ull); if(b){goto L38;}goto L35;}
L34:{W(2,R(3)&1ull);}
L35:{W(5,X32((u32)R(5)+(u32)(2)));}
L36:{W(3,X32((u32)R(3)>>2));}
L37:{W(2,R(3)&1ull);}
L38:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(4)+(u32)(0),R(3)); goto L46;}goto L40;}
L39:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L40:{W(3,X32((u32)R(3)>>1));}
L41:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(1))); if(b){goto L45;}goto L43;}
L42:{W(5,X32((u32)R(5)+(u32)(1)));}
L43:{W(2,X32((u32)R(0)+(u32)(32)));return 0;}
L44:{W(2,X32((u32)R(0)+(u32)(32)));}
L45:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L46:{W(2,R(5)+R(0));return 0;}
L47:{W(2,R(5)+R(0));}
return fn_004FEF80(c);
}
EXPORT int fn_004FEF80(Ctx*c){c->cur=0x4fef80u;fcnt[(0x4fef80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{SQ(c,(u32)R(29)+(u32)(16),16);}
L2:{W(16,R(5)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x4fef98u);W(5,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_004FEB18(c);if(e||(u32)R(31)!=0x4fef98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,X32((u32)R(0)+(u32)(1)));}
L6:{W(3,R(2)+R(0));}
L7:{W(4,X32((u32)R(0)+(u32)(1)));}
L8:{S32(c,(u32)R(3)+(u32)(20),R(16));}
L9:{LQ(c,(u32)R(29)+(u32)(16),16);}
L10:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L11:{S32(c,(u32)R(3)+(u32)(16),R(4));}
L12:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_004FEFB8(c);
RES:switch((u32)R(31)){case 0x4fef98u:goto L6;case 0x4fefb8u:return fn_004FEFB8(c);}return 9;}
EXPORT int fn_004FEFB8(Ctx*c){c->cur=0x4fefb8u;fcnt[(0x4fefb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),16);}
L2:{SQ(c,(u32)R(29)+(u32)(96),17);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(80),18);}
L5:{W(17,R(6)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(64),19);}
L7:{SQ(c,(u32)R(29)+(u32)(48),20);}
L8:{SQ(c,(u32)R(29)+(u32)(32),21);}
L9:{SQ(c,(u32)R(29)+(u32)(16),22);}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(16))));}
L12:{W(3,X32(L32(c,(u32)R(17)+(u32)(16))));}
L13:{W(2,(s64)R(2)<(s64)R(3));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(24,R(16)+R(0)); if(b){goto L18;}goto L16;}
L15:{W(24,R(16)+R(0));}
L16:{W(16,R(17)+R(0));}
L17:{W(17,R(24)+R(0));}
L18:{W(21,X32(L32(c,(u32)R(16)+(u32)(16))));}
L19:{W(19,X32(L32(c,(u32)R(17)+(u32)(16))));}
L20:{W(5,X32(L32(c,(u32)R(16)+(u32)(8))));}
L21:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L22:{W(18,X32((u32)R(21)+(u32)R(19)));}
L23:{W(5,(s64)R(5)<(s64)R(18));}
L24:{if(++c->n>c->lim)return 1;W(31,0x4ff020u);W(5,X32((u32)R(2)+(u32)R(5))); {u32 s=(u32)R(29);int e=fn_004FEB18(c);if(e||(u32)R(31)!=0x4ff020u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(5,X32((u32)R(2)+(u32)R(5)));}
L26:{W(24,R(2)+R(0));}
L27:{W(3,X32((u32)R(18)<<2));}
L28:{W(10,X32((u32)R(24)+(u32)(20)));}
L29:{W(25,X32((u32)R(16)+(u32)(20)));}
L30:{W(3,X32((u32)R(10)+(u32)R(3)));}
L31:{W(2,R(10)<R(3));}
L32:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(17)+(u32)(20))); if(b){goto L42;}goto L34;}
L33:{W(6,X32((u32)R(17)+(u32)(20)));}
L34:{S32(c,(u32)R(10)+(u32)(0),R(0));}
L35:{;}
L36:{W(10,X32((u32)R(10)+(u32)(4)));}
L37:{W(2,R(10)<R(3));}
L38:{;}
L39:{;}
L40:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(10)+(u32)(0),R(0)); goto L36;}goto L42;}
L41:{S32(c,(u32)R(10)+(u32)(0),R(0));}
L42:{W(14,R(6)+R(0));}
L43:{W(2,X32((u32)R(19)<<2));}
L44:{W(3,X32((u32)R(21)<<2));}
L45:{W(20,X32((u32)R(14)+(u32)R(2)));}
L46:{W(15,X32((u32)R(24)+(u32)(20)));}
L47:{W(16,X32((u32)R(25)+(u32)R(3)));}
L48:{W(22,R(15)+R(0));}
L49:{W(2,R(14)<R(20));}
L50:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(21,X32((u32)R(18)<<2)); if(b){goto L111;}goto L52;}
L51:{W(21,X32((u32)R(18)<<2));}
L52:{W(12,L16(c,(u32)R(14)+(u32)(0)));}
L53:{W(19,X32((u32)R(14)+(u32)(4)));}
L54:{int b=R(12)==R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(15)+(u32)(4))); if(b){goto L81;}goto L56;}
L55:{W(17,X32((u32)R(15)+(u32)(4)));}
L56:{W(10,R(25)+R(0));}
L57:{W(8,R(15)+R(0));}
L58:{W(13,R(0)+R(0));}
L59:{;}
L60:{W(3,X32(L32(c,(u32)R(10)+(u32)(0))));}
L61:{W(4,X32(L32(c,(u32)R(8)+(u32)(0))));}
L62:{W(10,X32((u32)R(10)+(u32)(4)));}
L63:{W(2,R(3)&65535ull);}
L64:{W(6,R(10)<R(16));}
L65:{muls(c,(u32)R(2),(u32)R(12));W(2,c->lo);}
L66:{W(3,X32((u32)R(3)>>16));}
L67:{muls(c,(u32)R(3),(u32)R(12));W(3,c->lo);}
L68:{W(5,R(4)&65535ull);}
L69:{W(4,X32((u32)R(4)>>16));}
L70:{W(2,X32((u32)R(2)+(u32)R(5)));}
L71:{W(2,X32((u32)R(2)+(u32)R(13)));}
L72:{W(3,X32((u32)R(3)+(u32)R(4)));}
L73:{W(13,X32((u32)R(2)>>16));}
L74:{S16(c,(u32)R(8)+(u32)(0),R(2));}
L75:{W(5,X32((u32)R(3)+(u32)R(13)));}
L76:{S16(c,(u32)R(8)+(u32)(2),R(5));}
L77:{W(13,X32((u32)R(5)>>16));}
L78:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(8)+(u32)(4))); if(b){goto L60;}goto L80;}
L79:{W(8,X32((u32)R(8)+(u32)(4)));}
L80:{S32(c,(u32)R(8)+(u32)(0),R(13));}
L81:{W(12,L16(c,(u32)R(14)+(u32)(2)));}
L82:{int b=R(12)==R(0);if(++c->n>c->lim)return 1;W(8,R(15)+R(0)); if(b){goto L107;}goto L84;}
L83:{W(8,R(15)+R(0));}
L84:{W(10,R(25)+R(0));}
L85:{W(5,X32(L32(c,(u32)R(8)+(u32)(0))));}
L86:{W(13,R(0)+R(0));}
L87:{;}
L88:{W(2,L16(c,(u32)R(10)+(u32)(0)));}
L89:{W(3,L16(c,(u32)R(8)+(u32)(2)));}
L90:{muls(c,(u32)R(2),(u32)R(12));W(2,c->lo);}
L91:{S16(c,(u32)R(8)+(u32)(0),R(5));}
L92:{W(2,X32((u32)R(2)+(u32)R(3)));}
L93:{W(2,X32((u32)R(2)+(u32)R(13)));}
L94:{S16(c,(u32)R(8)+(u32)(2),R(2));}
L95:{W(13,X32((u32)R(2)>>16));}
L96:{W(8,X32((u32)R(8)+(u32)(4)));}
L97:{W(2,L16(c,(u32)R(10)+(u32)(2)));}
L98:{W(3,L16(c,(u32)R(8)+(u32)(0)));}
L99:{W(10,X32((u32)R(10)+(u32)(4)));}
L100:{muls(c,(u32)R(2),(u32)R(12));W(2,c->lo);}
L101:{W(4,R(10)<R(16));}
L102:{W(2,X32((u32)R(2)+(u32)R(3)));}
L103:{W(5,X32((u32)R(2)+(u32)R(13)));}
L104:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;W(13,X32((u32)R(5)>>16)); if(b){goto L88;}goto L106;}
L105:{W(13,X32((u32)R(5)>>16));}
L106:{S32(c,(u32)R(8)+(u32)(0),R(5));}
L107:{W(14,R(19)+R(0));}
L108:{W(2,R(14)<R(20));}
L109:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(15,R(17)+R(0)); if(b){goto L52;}goto L111;}
L110:{W(15,R(17)+R(0));}
L111:{W(8,X32((u32)R(22)+(u32)R(21)));}
L112:{int b=(s64)R(18)<=0;if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(24)+(u32)(16),R(18)); goto L119;}goto L114;}
L113:{S32(c,(u32)R(24)+(u32)(16),R(18));}
L114:{W(8,X32((u32)R(8)+(u32)(-4)));}
L115:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L116:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(18,X32((u32)R(18)+(u32)(-1))); goto L112;}goto L118;}
L117:{W(18,X32((u32)R(18)+(u32)(-1)));}
L118:{S32(c,(u32)R(24)+(u32)(16),R(18));}
L119:{W(2,R(24)+R(0));}
L120:{LQ(c,(u32)R(29)+(u32)(112),16);}
L121:{LQ(c,(u32)R(29)+(u32)(96),17);}
L122:{LQ(c,(u32)R(29)+(u32)(80),18);}
L123:{LQ(c,(u32)R(29)+(u32)(64),19);}
L124:{LQ(c,(u32)R(29)+(u32)(48),20);}
L125:{LQ(c,(u32)R(29)+(u32)(32),21);}
L126:{LQ(c,(u32)R(29)+(u32)(16),22);}
L127:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L128:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L129:{W(29,X32((u32)R(29)+(u32)(128)));}
return fn_004FF1C0(c);
RES:switch((u32)R(31)){case 0x4feff8u:goto L16;case 0x4ff020u:goto L26;case 0x4ff040u:goto L34;case 0x4ff060u:goto L42;case 0x4ff088u:goto L52;case 0x4ff098u:goto L56;case 0x4ff0f8u:goto L80;case 0x4ff108u:goto L84;case 0x4ff160u:goto L106;case 0x4ff174u:goto L111;case 0x4ff180u:goto L114;case 0x4ff190u:goto L118;case 0x4ff1c0u:return fn_004FF1C0(c);}return 9;}
EXPORT int fn_004FF1C0(Ctx*c){c->cur=0x4ff1c0u;fcnt[(0x4ff1c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(17,R(6)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),19);}
L5:{W(3,R(17)&3ull);}
L6:{SQ(c,(u32)R(29)+(u32)(64),16);}
L7:{W(19,R(4)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(18,R(5)+R(0)); if(b){goto L20;}goto L11;}
L10:{W(18,R(5)+R(0));}
L11:{W(3,X32((u32)R(3)+(u32)(-1)));}
L12:{W(2,X32(0x5c0000u));}
L13:{W(2,X32((u32)R(2)+(u32)(-23280)));}
L14:{W(3,X32((u32)R(3)<<2));}
L15:{W(3,X32((u32)R(3)+(u32)R(2)));}
L16:{W(6,X32(L32(c,(u32)R(3)+(u32)(0))));}
L17:{if(++c->n>c->lim)return 1;W(31,0x4ff20cu);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEBF8(c);if(e||(u32)R(31)!=0x4ff20cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(7,R(0)+R(0));}
L19:{W(18,R(2)+R(0));}
L20:{W(17,X32((s32)R(17)>>2));}
L21:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,R(18)+R(0)); if(b){goto L57;}goto L23;}
L22:{W(2,R(18)+R(0));}
L23:{W(16,X32(L32(c,(u32)R(19)+(u32)(72))));}
L24:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(2,R(17)&1ull); if(b){goto L44;}goto L26;}
L25:{W(2,R(17)&1ull);}
L26:{W(4,R(19)+R(0));}
L27:{if(++c->n>c->lim)return 1;W(31,0x4ff234u);W(5,X32((u32)R(0)+(u32)(625))); {u32 s=(u32)R(29);int e=fn_004FEF80(c);if(e||(u32)R(31)!=0x4ff234u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(5,X32((u32)R(0)+(u32)(625)));}
L29:{W(16,R(2)+R(0));}
L30:{S32(c,(u32)R(19)+(u32)(72),R(2));}
L31:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(0)); if(b){goto L43;}goto L33;}
L32:{S32(c,(u32)R(16)+(u32)(0),R(0));}
L33:{;}
L34:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(16,R(2)+R(0)); goto L43;}goto L36;}
L35:{W(16,R(2)+R(0));}
L36:{W(4,R(19)+R(0));}
L37:{W(5,R(16)+R(0));}
L38:{if(++c->n>c->lim)return 1;W(31,0x4ff260u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEFB8(c);if(e||(u32)R(31)!=0x4ff260u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L40;}
L39:{W(6,R(16)+R(0));}
L40:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L41:{S32(c,(u32)R(2)+(u32)(0),R(0));}
L42:{W(16,R(2)+R(0));}
L43:{W(2,R(17)&1ull);}
L44:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(18)+R(0)); if(b){goto L53;}goto L46;}
L45:{W(5,R(18)+R(0));}
L46:{W(4,R(19)+R(0));}
L47:{if(++c->n>c->lim)return 1;W(31,0x4ff284u);W(6,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEFB8(c);if(e||(u32)R(31)!=0x4ff284u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(6,R(16)+R(0));}
L49:{W(5,R(18)+R(0));}
L50:{W(4,R(19)+R(0));}
L51:{if(++c->n>c->lim)return 1;W(31,0x4ff294u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEBC0(c);if(e||(u32)R(31)!=0x4ff294u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(18,R(2)+R(0));}
L53:{W(17,X32((s32)R(17)>>1));}
L54:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L34;}goto L56;}
L55:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L56:{W(2,R(18)+R(0));}
L57:{LQ(c,(u32)R(29)+(u32)(64),16);}
L58:{LQ(c,(u32)R(29)+(u32)(48),17);}
L59:{LQ(c,(u32)R(29)+(u32)(32),18);}
L60:{LQ(c,(u32)R(29)+(u32)(16),19);}
L61:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L62:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L63:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_004FF2C0(c);
RES:switch((u32)R(31)){case 0x4ff1ecu:goto L11;case 0x4ff20cu:goto L19;case 0x4ff21cu:goto L23;case 0x4ff228u:goto L26;case 0x4ff234u:goto L29;case 0x4ff244u:goto L33;case 0x4ff250u:goto L36;case 0x4ff260u:goto L40;case 0x4ff278u:goto L46;case 0x4ff284u:goto L49;case 0x4ff294u:goto L53;case 0x4ff2a0u:goto L56;case 0x4ff2c0u:return fn_004FF2C0(c);}return 9;}
EXPORT int fn_004FF2C0(Ctx*c){c->cur=0x4ff2c0u;fcnt[(0x4ff2c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{SQ(c,(u32)R(29)+(u32)(96),16);}
L2:{SQ(c,(u32)R(29)+(u32)(80),17);}
L3:{SQ(c,(u32)R(29)+(u32)(64),18);}
L4:{SQ(c,(u32)R(29)+(u32)(32),20);}
L5:{W(18,R(5)+R(0));}
L6:{SQ(c,(u32)R(29)+(u32)(16),21);}
L7:{W(20,R(6)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(48),19);}
L9:{W(17,X32((s32)R(20)>>5));}
L10:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L11:{W(21,R(4)+R(0));}
L12:{W(3,X32(L32(c,(u32)R(18)+(u32)(16))));}
L13:{W(7,X32(L32(c,(u32)R(18)+(u32)(8))));}
L14:{W(3,X32((u32)R(17)+(u32)R(3)));}
L15:{W(16,X32((u32)R(3)+(u32)(1)));}
L16:{W(2,(s64)R(7)<(s64)R(16));}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(18)+(u32)(4)))); if(b){goto L26;}goto L19;}
L18:{W(5,X32(L32(c,(u32)R(18)+(u32)(4))));}
L19:{;}
L20:{W(7,X32((u32)R(7)<<1));}
L21:{W(2,(s64)R(7)<(s64)R(16));}
L22:{;}
L23:{;}
L24:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(1))); if(b){goto L20;}goto L26;}
L25:{W(5,X32((u32)R(5)+(u32)(1)));}
L26:{if(++c->n>c->lim)return 1;W(31,0x4ff330u);W(4,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEB18(c);if(e||(u32)R(31)!=0x4ff330u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,R(21)+R(0));}
L28:{W(19,R(2)+R(0));}
L29:{W(6,R(20)&31ull);}
L30:{W(3,X32((u32)R(18)+(u32)(20)));}
L31:{int b=(s64)R(17)<=0;if(++c->n>c->lim)return 1;W(8,X32((u32)R(19)+(u32)(20))); if(b){goto L40;}goto L33;}
L32:{W(8,X32((u32)R(19)+(u32)(20)));}
L33:{W(7,R(17)+R(0));}
L34:{S32(c,(u32)R(8)+(u32)(0),R(0));}
L35:{W(7,X32((u32)R(7)+(u32)(-1)));}
L36:{;}
L37:{;}
L38:{int b=R(7)!=R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(8)+(u32)(4))); if(b){goto L34;}goto L40;}
L39:{W(8,X32((u32)R(8)+(u32)(4)));}
L40:{W(2,X32(L32(c,(u32)R(18)+(u32)(16))));}
L41:{W(4,R(3)+R(0));}
L42:{W(2,X32((u32)R(2)<<2));}
L43:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(4)+(u32)R(2))); if(b){goto L64;}goto L45;}
L44:{W(7,X32((u32)R(4)+(u32)R(2)));}
L45:{W(2,X32((u32)R(0)+(u32)(32)));}
L46:{W(3,R(0)+R(0));}
L47:{W(5,X32((u32)R(2)-(u32)R(6)));}
L48:{W(9,X32((u32)R(16)+(u32)(1)));}
L49:{;}
L50:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L51:{W(2,X32((u32)R(2)<<(R(6)&31)));}
L52:{W(2,R(2)|R(3));}
L53:{S32(c,(u32)R(8)+(u32)(0),R(2));}
L54:{W(8,X32((u32)R(8)+(u32)(4)));}
L55:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L56:{W(4,X32((u32)R(4)+(u32)(4)));}
L57:{W(2,R(4)<R(7));}
L58:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)>>(R(5)&31))); if(b){goto L50;}goto L60;}
L59:{W(3,X32((u32)R(3)>>(R(5)&31)));}
L60:{if(R(3)!=0){W(16,R(9));}}
L61:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(8)+(u32)(0),R(3)); if(b){goto L70;}goto L63;}
L62:{S32(c,(u32)R(8)+(u32)(0),R(3));}
L63:{;}
L64:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L65:{W(4,X32((u32)R(4)+(u32)(4)));}
L66:{S32(c,(u32)R(8)+(u32)(0),R(2));}
L67:{W(3,R(4)<R(7));}
L68:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(8)+(u32)(4))); if(b){goto L64;}goto L70;}
L69:{W(8,X32((u32)R(8)+(u32)(4)));}
L70:{W(2,X32((u32)R(16)+(u32)(-1)));}
L71:{W(4,R(21)+R(0));}
L72:{S32(c,(u32)R(19)+(u32)(16),R(2));}
L73:{if(++c->n>c->lim)return 1;W(31,0x4ff3ecu);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEBC0(c);if(e||(u32)R(31)!=0x4ff3ecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L75;}
L74:{W(5,R(18)+R(0));}
L75:{W(2,R(19)+R(0));}
L76:{LQ(c,(u32)R(29)+(u32)(96),16);}
L77:{LQ(c,(u32)R(29)+(u32)(80),17);}
L78:{LQ(c,(u32)R(29)+(u32)(64),18);}
L79:{LQ(c,(u32)R(29)+(u32)(48),19);}
L80:{LQ(c,(u32)R(29)+(u32)(32),20);}
L81:{LQ(c,(u32)R(29)+(u32)(16),21);}
L82:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L83:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L84:{W(29,X32((u32)R(29)+(u32)(112)));}
L85:{;}
return fn_004FF418(c);
RES:switch((u32)R(31)){case 0x4ff30cu:goto L19;case 0x4ff328u:goto L26;case 0x4ff330u:goto L28;case 0x4ff344u:goto L33;case 0x4ff360u:goto L40;case 0x4ff374u:goto L45;case 0x4ff3b0u:goto L60;case 0x4ff3bcu:goto L63;case 0x4ff3d8u:goto L70;case 0x4ff3ecu:goto L75;case 0x4ff414u:goto L85;}return 9;}
EXPORT int fn_004FF418(Ctx*c){c->cur=0x4ff418u;fcnt[(0x4ff418u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(5)+(u32)(16))));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(16))));}
L2:{W(2,X32((u32)R(2)-(u32)R(3)));}
L3:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)<<2)); if(b){goto L11;}goto L5;}
L4:{W(3,X32((u32)R(3)<<2));}
L5:{;return 0;}
L6:{;}
L7:{W(3,X32((u32)R(0)+(u32)(1)));}
L8:{W(2,X32((u32)R(0)+(u32)(-1)));}
L9:{if(R(4)==0){W(2,R(3));}return 0;}
L10:{if(R(4)==0){W(2,R(3));}}
L11:{W(7,X32((u32)R(4)+(u32)(20)));}
L12:{W(2,X32((u32)R(5)+(u32)(20)));}
L13:{W(6,X32((u32)R(7)+(u32)R(3)));}
L14:{W(3,X32((u32)R(2)+(u32)R(3)));}
L15:{W(6,X32((u32)R(6)+(u32)(-4)));}
L16:{W(3,X32((u32)R(3)+(u32)(-4)));}
L17:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L18:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L19:{int b=R(2)!=R(4);if(++c->n>c->lim)return 1;if(b){W(4,R(2)<R(4)); goto L7;}goto L21;}
L20:{W(4,R(2)<R(4));}
L21:{W(2,R(7)<R(6));}
L22:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(-4))); if(b){goto L16;}goto L24;}
L23:{W(6,X32((u32)R(6)+(u32)(-4)));}
L24:{W(2,R(0)+R(0));return 0;}
L25:{W(2,R(0)+R(0));}
return fn_004FF480(c);
}
EXPORT int fn_004FF480(Ctx*c){c->cur=0x4ff480u;fcnt[(0x4ff480u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(48),17);}
L2:{SQ(c,(u32)R(29)+(u32)(32),18);}
L3:{W(17,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),19);}
L5:{W(18,R(6)+R(0));}
L6:{W(19,R(4)+R(0));}
L7:{SQ(c,(u32)R(29)+(u32)(64),16);}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(5,R(18)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x4ff4b0u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_004FF418(c);if(e||(u32)R(31)!=0x4ff4b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(4,R(17)+R(0));}
L12:{W(16,R(2)+R(0));}
L13:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(4,R(19)+R(0)); if(b){goto L22;}goto L15;}
L14:{W(4,R(19)+R(0));}
L15:{if(++c->n>c->lim)return 1;W(31,0x4ff4c4u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEB18(c);if(e||(u32)R(31)!=0x4ff4c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{W(11,R(2)+R(0));}
L18:{W(2,X32((u32)R(0)+(u32)(1)));}
L19:{S32(c,(u32)R(11)+(u32)(20),R(0));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(11)+(u32)(16),R(2)); if(b){goto L91;}goto L22;}
L21:{S32(c,(u32)R(11)+(u32)(16),R(2));}
L22:{int b=(s64)R(16)>=0;if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L28;}goto L24;}
L23:{W(16,R(0)+R(0));}
L24:{W(11,R(17)+R(0));}
L25:{W(16,X32((u32)R(0)+(u32)(1)));}
L26:{W(17,R(18)+R(0));}
L27:{W(18,R(11)+R(0));}
L28:{W(5,X32(L32(c,(u32)R(17)+(u32)(4))));}
L29:{if(++c->n>c->lim)return 1;W(31,0x4ff4fcu);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEB18(c);if(e||(u32)R(31)!=0x4ff4fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,R(19)+R(0));}
L31:{W(11,R(2)+R(0));}
L32:{W(8,X32((u32)R(17)+(u32)(20)));}
L33:{S32(c,(u32)R(11)+(u32)(12),R(16));}
L34:{W(9,X32((u32)R(18)+(u32)(20)));}
L35:{W(7,X32((u32)R(11)+(u32)(20)));}
L36:{W(10,R(0)+R(0));}
L37:{W(12,X32(L32(c,(u32)R(17)+(u32)(16))));}
L38:{W(2,X32(L32(c,(u32)R(18)+(u32)(16))));}
L39:{W(3,X32((u32)R(12)<<2));}
L40:{W(2,X32((u32)R(2)<<2));}
L41:{W(13,X32((u32)R(8)+(u32)R(3)));}
L42:{W(6,X32((u32)R(9)+(u32)R(2)));}
L43:{;}
L44:{W(5,X32(L32(c,(u32)R(8)+(u32)(0))));}
L45:{W(2,X32(L32(c,(u32)R(9)+(u32)(0))));}
L46:{W(8,X32((u32)R(8)+(u32)(4)));}
L47:{W(3,R(5)&65535ull);}
L48:{W(9,X32((u32)R(9)+(u32)(4)));}
L49:{W(4,R(2)&65535ull);}
L50:{W(5,X32((u32)R(5)>>16));}
L51:{W(3,X32((u32)R(3)-(u32)R(4)));}
L52:{W(2,X32((u32)R(2)>>16));}
L53:{W(3,X32((u32)R(3)+(u32)R(10)));}
L54:{W(5,X32((u32)R(5)-(u32)R(2)));}
L55:{W(10,X32((s32)R(3)>>16));}
L56:{S16(c,(u32)R(7)+(u32)(0),R(3));}
L57:{W(5,X32((u32)R(5)+(u32)R(10)));}
L58:{W(2,R(9)<R(6));}
L59:{S16(c,(u32)R(7)+(u32)(2),R(5));}
L60:{W(10,X32((s32)R(5)>>16));}
L61:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(4))); if(b){goto L44;}goto L63;}
L62:{W(7,X32((u32)R(7)+(u32)(4)));}
L63:{W(2,R(8)<R(13));}
L64:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(7,X32((u32)R(7)+(u32)(-4))); goto L80;}goto L66;}
L65:{W(7,X32((u32)R(7)+(u32)(-4)));}
L66:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L67:{W(8,X32((u32)R(8)+(u32)(4)));}
L68:{W(3,R(2)&65535ull);}
L69:{W(4,R(8)<R(13));}
L70:{W(3,X32((u32)R(3)+(u32)R(10)));}
L71:{W(2,X32((u32)R(2)>>16));}
L72:{W(10,X32((s32)R(3)>>16));}
L73:{S16(c,(u32)R(7)+(u32)(0),R(3));}
L74:{W(5,X32((u32)R(2)+(u32)R(10)));}
L75:{S16(c,(u32)R(7)+(u32)(2),R(5));}
L76:{W(10,X32((s32)R(5)>>16));}
L77:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(4))); if(b){goto L66;}goto L79;}
L78:{W(7,X32((u32)R(7)+(u32)(4)));}
L79:{W(7,X32((u32)R(7)+(u32)(-4)));}
L80:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L81:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(11)+(u32)(16),R(12)); goto L91;}goto L83;}
L82:{S32(c,(u32)R(11)+(u32)(16),R(12));}
L83:{;}
L84:{W(7,X32((u32)R(7)+(u32)(-4)));}
L85:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L86:{;}
L87:{;}
L88:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(12,X32((u32)R(12)+(u32)(-1))); if(b){goto L84;}goto L90;}
L89:{W(12,X32((u32)R(12)+(u32)(-1)));}
L90:{S32(c,(u32)R(11)+(u32)(16),R(12));}
L91:{W(2,R(11)+R(0));}
L92:{LQ(c,(u32)R(29)+(u32)(64),16);}
L93:{LQ(c,(u32)R(29)+(u32)(48),17);}
L94:{LQ(c,(u32)R(29)+(u32)(32),18);}
L95:{LQ(c,(u32)R(29)+(u32)(16),19);}
L96:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L97:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L98:{W(29,X32((u32)R(29)+(u32)(80)));}
L99:{;}
return fn_004FF610(c);
RES:switch((u32)R(31)){case 0x4ff4b0u:goto L12;case 0x4ff4bcu:goto L15;case 0x4ff4c4u:goto L17;case 0x4ff4d8u:goto L22;case 0x4ff4e0u:goto L24;case 0x4ff4fcu:goto L31;case 0x4ff57cu:goto L63;case 0x4ff588u:goto L66;case 0x4ff5bcu:goto L79;case 0x4ff5ccu:goto L83;case 0x4ff5e8u:goto L90;case 0x4ff60cu:goto L99;}return 9;}
EXPORT int fn_004FF610(Ctx*c){c->cur=0x4ff610u;fcnt[(0x4ff610u-0x100000u)>>2]++;
L0:{W(4,(u64)((s64)R(4)>>32));}
L1:{W(2,X32(0x7ff00000u));}
L2:{W(4,R(4)&R(2));}
L3:{W(3,X32(0xfcc00000u));}
L4:{W(4,X32((u32)R(4)+(u32)R(3)));}
L5:{int b=(s64)R(4)<=0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)-(u32)R(4))); if(b){goto L16;}goto L7;}
L6:{W(2,X32((u32)R(0)-(u32)R(4)));}
L7:{W(2,X32((u32)R(0)+(u32)(-1)));}
L8:{W(2,R(2)>>32);}
L9:{W(4,R(4)<<32);}
L10:{W(5,R(5)&R(2));}
L11:{W(3,X32((u32)R(0)+(u32)(-1)));}
L12:{W(3,R(3)<<32);}
L13:{W(5,R(5)|R(4));}
L14:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(5)&R(3)); if(b){goto L48;}goto L16;}
L15:{W(5,R(5)&R(3));}
L16:{W(4,X32((s32)R(2)>>20));}
L17:{W(3,(s64)R(4)<20);}
L18:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x80000u)); if(b){goto L30;}goto L20;}
L19:{W(2,X32(0x80000u));}
L20:{W(3,X32((u32)R(0)+(u32)(-1)));}
L21:{W(3,R(3)>>32);}
L22:{W(2,X32((s32)R(2)>>(R(4)&31)));}
L23:{W(5,R(5)&R(3));}
L24:{W(2,R(2)<<32);}
L25:{W(3,X32((u32)R(0)+(u32)(-1)));}
L26:{W(3,R(3)<<32);}
L27:{W(5,R(5)|R(2));}
L28:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(5)&R(3)); if(b){goto L48;}goto L30;}
L29:{W(5,R(5)&R(3));}
L30:{W(3,X32((u32)R(0)+(u32)(-1)));}
L31:{W(3,R(3)>>32);}
L32:{W(4,X32((u32)R(4)+(u32)(-20)));}
L33:{W(2,(s64)R(4)<31);}
L34:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(5)&R(3)); if(b){goto L41;}goto L36;}
L35:{W(5,R(5)&R(3));}
L36:{W(2,X32((u32)R(0)+(u32)(31)));}
L37:{W(3,X32((u32)R(0)+(u32)(1)));}
L38:{W(2,X32((u32)R(2)-(u32)R(4)));}
L39:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)<<(R(2)&31))); if(b){goto L42;}goto L41;}
L40:{W(2,X32((u32)R(3)<<(R(2)&31)));}
L41:{W(2,X32((u32)R(0)+(u32)(1)));}
L42:{W(2,R(2)<<32);}
L43:{W(3,X32((u32)R(0)+(u32)(-1)));}
L44:{W(3,R(3)<<32);}
L45:{W(2,R(2)>>32);}
L46:{W(5,R(5)&R(3));}
L47:{W(5,R(5)|R(2));}
L48:{W(2,R(5)+R(0));return 0;}
L49:{W(2,R(5)+R(0));}
return fn_004FF6D8(c);
}
EXPORT int fn_004FF6D8(Ctx*c){c->cur=0x4ff6d8u;fcnt[(0x4ff6d8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-96)));}
L1:{SQ(c,(u32)R(29)+(u32)(80),16);}
L2:{SQ(c,(u32)R(29)+(u32)(48),18);}
L3:{W(16,R(5)+R(0));}
L4:{SQ(c,(u32)R(29)+(u32)(16),20);}
L5:{SQ(c,(u32)R(29)+(u32)(64),17);}
L6:{W(20,X32((u32)R(4)+(u32)(20)));}
L7:{SQ(c,(u32)R(29)+(u32)(32),19);}
L8:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L9:{W(2,X32(L32(c,(u32)R(4)+(u32)(16))));}
L10:{W(2,X32((u32)R(2)<<2));}
L11:{W(18,X32((u32)R(20)+(u32)R(2)));}
L12:{W(18,X32((u32)R(18)+(u32)(-4)));}
L13:{W(19,X32(L32(c,(u32)R(18)+(u32)(0))));}
L14:{if(++c->n>c->lim)return 1;W(31,0x4ff718u);W(4,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEE38(c);if(e||(u32)R(31)!=0x4ff718u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(19)+R(0));}
L16:{W(6,R(2)+R(0));}
L17:{W(2,X32((u32)R(0)+(u32)(32)));}
L18:{W(3,(s64)R(6)<11);}
L19:{W(2,X32((u32)R(2)-(u32)R(6)));}
L20:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(2)); if(b){goto L48;}goto L22;}
L21:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L22:{W(2,X32((u32)R(0)+(u32)(11)));}
L23:{W(4,X32(0x3ff00000u));}
L24:{W(2,X32((u32)R(2)-(u32)R(6)));}
L25:{W(3,X32((u32)R(0)+(u32)(-1)));}
L26:{W(3,R(3)>>32);}
L27:{W(2,X32((u32)R(19)>>(R(2)&31)));}
L28:{W(17,R(17)&R(3));}
L29:{W(2,R(2)|R(4));}
L30:{W(3,R(20)<R(18));}
L31:{W(2,R(2)<<32);}
L32:{W(17,R(17)|R(2));}
L33:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(4,R(0)+R(0)); if(b){goto L36;}goto L35;}
L34:{W(4,R(0)+R(0));}
L35:{W(4,X32(L32(c,(u32)R(18)+(u32)(-4))));}
L36:{W(2,X32((u32)R(0)+(u32)(11)));}
L37:{W(3,X32((u32)R(6)+(u32)(21)));}
L38:{W(2,X32((u32)R(2)-(u32)R(6)));}
L39:{W(3,X32((u32)R(19)<<(R(3)&31)));}
L40:{W(2,X32((u32)R(4)>>(R(2)&31)));}
L41:{W(3,R(3)|R(2));}
L42:{W(4,X32((u32)R(0)+(u32)(-1)));}
L43:{W(4,R(4)<<32);}
L44:{W(3,R(3)<<32);}
L45:{W(17,R(17)&R(4));}
L46:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,R(3)>>32); if(b){goto L92;}goto L48;}
L47:{W(3,R(3)>>32);}
L48:{W(2,R(20)<R(18));}
L49:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(7,R(0)+R(0)); if(b){goto L53;}goto L51;}
L50:{W(7,R(0)+R(0));}
L51:{W(18,X32((u32)R(18)+(u32)(-4)));}
L52:{W(7,X32(L32(c,(u32)R(18)+(u32)(0))));}
L53:{W(6,X32((u32)R(6)+(u32)(-11)));}
L54:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)-(u32)R(6))); if(b){goto L80;}goto L56;}
L55:{W(2,X32((u32)R(0)-(u32)R(6)));}
L56:{W(5,X32(0x3ff00000u));}
L57:{W(2,X32((u32)R(7)>>(R(2)&31)));}
L58:{W(3,X32((u32)R(19)<<(R(6)&31)));}
L59:{W(2,R(2)|R(5));}
L60:{W(4,X32((u32)R(0)+(u32)(-1)));}
L61:{W(4,R(4)>>32);}
L62:{W(3,R(3)|R(2));}
L63:{W(17,R(17)&R(4));}
L64:{W(3,R(3)<<32);}
L65:{W(2,R(20)<R(18));}
L66:{W(17,R(17)|R(3));}
L67:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(19,R(0)+R(0)); if(b){goto L70;}goto L69;}
L68:{W(19,R(0)+R(0));}
L69:{W(19,X32(L32(c,(u32)R(18)+(u32)(-4))));}
L70:{W(2,X32((u32)R(0)-(u32)R(6)));}
L71:{W(3,X32((u32)R(7)<<(R(6)&31)));}
L72:{W(2,X32((u32)R(19)>>(R(2)&31)));}
L73:{W(4,X32((u32)R(0)+(u32)(-1)));}
L74:{W(4,R(4)<<32);}
L75:{W(3,R(3)|R(2));}
L76:{W(17,R(17)&R(4));}
L77:{W(3,R(3)<<32);}
L78:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,R(3)>>32); if(b){goto L92;}goto L80;}
L79:{W(3,R(3)>>32);}
L80:{W(2,X32(0x3ff00000u));}
L81:{W(3,X32((u32)R(0)+(u32)(-1)));}
L82:{W(3,R(3)>>32);}
L83:{W(2,R(19)|R(2));}
L84:{W(17,R(17)&R(3));}
L85:{W(2,R(2)<<32);}
L86:{W(3,R(7)<<32);}
L87:{W(17,R(17)|R(2));}
L88:{W(4,X32((u32)R(0)+(u32)(-1)));}
L89:{W(4,R(4)<<32);}
L90:{W(3,R(3)>>32);}
L91:{W(17,R(17)&R(4));}
L92:{W(17,R(17)|R(3));}
L93:{W(2,R(17)+R(0));}
L94:{LQ(c,(u32)R(29)+(u32)(80),16);}
L95:{LQ(c,(u32)R(29)+(u32)(64),17);}
L96:{LQ(c,(u32)R(29)+(u32)(48),18);}
L97:{LQ(c,(u32)R(29)+(u32)(32),19);}
L98:{LQ(c,(u32)R(29)+(u32)(16),20);}
L99:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L100:{W(29,X32((u32)R(29)+(u32)(96)));return 0;}
L101:{W(29,X32((u32)R(29)+(u32)(96)));}
return fn_004FF870(c);
RES:switch((u32)R(31)){case 0x4ff718u:goto L16;case 0x4ff730u:goto L22;case 0x4ff764u:goto L35;case 0x4ff798u:goto L48;case 0x4ff7a4u:goto L51;case 0x4ff7b8u:goto L56;case 0x4ff7ecu:goto L69;case 0x4ff818u:goto L80;case 0x4ff870u:return fn_004FF870(c);}return 9;}
EXPORT int fn_004FF870(Ctx*c){c->cur=0x4ff870u;fcnt[(0x4ff870u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{SQ(c,(u32)R(29)+(u32)(112),16);}
L2:{W(16,R(5)+R(0));}
L3:{SQ(c,(u32)R(29)+(u32)(48),20);}
L4:{SQ(c,(u32)R(29)+(u32)(32),21);}
L5:{W(5,X32((u32)R(0)+(u32)(1)));}
L6:{SQ(c,(u32)R(29)+(u32)(96),17);}
L7:{W(20,R(6)+R(0));}
L8:{SQ(c,(u32)R(29)+(u32)(80),18);}
L9:{SQ(c,(u32)R(29)+(u32)(64),19);}
L10:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L11:{if(++c->n>c->lim)return 1;W(31,0x4ff8a4u);W(21,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEB18(c);if(e||(u32)R(31)!=0x4ff8a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(21,R(7)+R(0));}
L13:{W(17,R(2)+R(0));}
L14:{W(5,(u64)((s64)R(16)>>32));}
L15:{W(2,X32(0x7fff0000u));}
L16:{W(3,X32(0xf0000u));}
L17:{W(2,R(2)|65535ull);}
L18:{W(4,X32((u32)R(0)+(u32)(-1)));}
L19:{W(4,R(4)>>32);}
L20:{W(2,R(5)&R(2));}
L21:{W(16,R(16)&R(4));}
L22:{W(2,R(2)<<32);}
L23:{W(3,R(3)|65535ull);}
L24:{W(16,R(16)|R(2));}
L25:{W(5,R(5)&R(3));}
L26:{W(19,X32((u32)R(17)+(u32)(20)));}
L27:{W(18,R(16)>>52);}
L28:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(5)); if(b){goto L33;}goto L30;}
L29:{S32(c,(u32)R(29)+(u32)(4),R(5));}
L30:{W(2,X32(0x100000u));}
L31:{W(2,R(5)|R(2));}
L32:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L33:{W(2,R(16)<<32);}
L34:{W(2,(u64)((s64)R(2)>>32));}
L35:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(0),R(2)); if(b){goto L61;}goto L37;}
L36:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L37:{if(++c->n>c->lim)return 1;W(31,0x4ff90cu);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_004FEEC0(c);if(e||(u32)R(31)!=0x4ff90cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,R(29)+R(0));}
L39:{W(5,R(2)+R(0));}
L40:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L51;}goto L42;}
L41:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L42:{W(4,X32((u32)R(0)-(u32)R(5)));}
L43:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L44:{W(2,X32((u32)R(2)<<(R(4)&31)));}
L45:{W(3,R(3)|R(2));}
L46:{S32(c,(u32)R(17)+(u32)(20),R(3));}
L47:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L48:{W(2,X32((u32)R(2)>>(R(5)&31)));}
L49:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(2)); if(b){goto L53;}goto L51;}
L50:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L51:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L52:{S32(c,(u32)R(17)+(u32)(20),R(2));}
L53:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L54:{W(3,X32((u32)R(0)+(u32)(1)));}
L55:{W(4,X32((u32)R(0)+(u32)(2)));}
L56:{if(R(2)!=0){W(3,R(4));}}
L57:{S32(c,(u32)R(19)+(u32)(4),R(2));}
L58:{W(16,R(3)+R(0));}
L59:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(16),R(3)); if(b){goto L69;}goto L61;}
L60:{S32(c,(u32)R(17)+(u32)(16),R(3));}
L61:{W(4,R(29)|4ull);}
L62:{if(++c->n>c->lim)return 1;W(31,0x4ff970u);W(16,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_004FEEC0(c);if(e||(u32)R(31)!=0x4ff970u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L64;}
L63:{W(16,X32((u32)R(0)+(u32)(1)));}
L64:{W(4,X32(L32(c,(u32)R(29)+(u32)(4))));}
L65:{W(3,X32((u32)R(0)+(u32)(1)));}
L66:{S32(c,(u32)R(17)+(u32)(16),R(3));}
L67:{W(5,X32((u32)R(2)+(u32)(32)));}
L68:{S32(c,(u32)R(17)+(u32)(20),R(4));}
L69:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(5)+(u32)(-1075))); if(b){goto L76;}goto L71;}
L70:{W(2,X32((u32)R(5)+(u32)(-1075)));}
L71:{W(3,X32((u32)R(0)+(u32)(53)));}
L72:{W(2,X32((u32)R(18)+(u32)R(2)));}
L73:{W(3,X32((u32)R(3)-(u32)R(5)));}
L74:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(20)+(u32)(0),R(2)); if(b){goto L84;}goto L76;}
L75:{S32(c,(u32)R(20)+(u32)(0),R(2));}
L76:{W(3,X32((u32)R(5)+(u32)(-1074)));}
L77:{W(2,X32((u32)R(16)<<2));}
L78:{S32(c,(u32)R(20)+(u32)(0),R(3));}
L79:{W(2,X32((u32)R(2)+(u32)R(19)));}
L80:{if(++c->n>c->lim)return 1;W(31,0x4ff9b8u);W(4,X32(L32(c,(u32)R(2)+(u32)(-4)))); {u32 s=(u32)R(29);int e=fn_004FEE38(c);if(e||(u32)R(31)!=0x4ff9b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(4,X32(L32(c,(u32)R(2)+(u32)(-4))));}
L82:{W(3,X32((u32)R(16)<<5));}
L83:{W(3,X32((u32)R(3)-(u32)R(2)));}
L84:{S32(c,(u32)R(21)+(u32)(0),R(3));}
L85:{W(2,R(17)+R(0));}
L86:{LQ(c,(u32)R(29)+(u32)(112),16);}
L87:{LQ(c,(u32)R(29)+(u32)(96),17);}
L88:{LQ(c,(u32)R(29)+(u32)(80),18);}
L89:{LQ(c,(u32)R(29)+(u32)(64),19);}
L90:{LQ(c,(u32)R(29)+(u32)(48),20);}
L91:{LQ(c,(u32)R(29)+(u32)(32),21);}
L92:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L93:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L94:{W(29,X32((u32)R(29)+(u32)(128)));}
L95:{;}
return fn_004FF9F0(c);
RES:switch((u32)R(31)){case 0x4ff8a4u:goto L13;case 0x4ff8e8u:goto L30;case 0x4ff904u:goto L37;case 0x4ff90cu:goto L39;case 0x4ff918u:goto L42;case 0x4ff93cu:goto L51;case 0x4ff964u:goto L61;case 0x4ff970u:goto L64;case 0x4ff98cu:goto L71;case 0x4ff9a0u:goto L76;case 0x4ff9b8u:goto L82;case 0x4ff9ecu:goto L95;}return 9;}
EXPORT int fn_004FF9F0(Ctx*c){c->cur=0x4ff9f0u;fcnt[(0x4ff9f0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{SQ(c,(u32)R(29)+(u32)(64),16);}
L2:{SQ(c,(u32)R(29)+(u32)(48),17);}
L3:{W(16,R(4)+R(0));}
L4:{W(17,R(5)+R(0));}
L5:{SQ(c,(u32)R(29)+(u32)(32),18);}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x4ffa14u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_004FF6D8(c);if(e||(u32)R(31)!=0x4ffa14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(5,R(29)+R(0));}
L9:{W(4,R(17)+R(0));}
L10:{W(5,R(29)|4ull);}
L11:{if(++c->n>c->lim)return 1;W(31,0x4ffa24u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_004FF6D8(c);if(e||(u32)R(31)!=0x4ffa24u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(18,R(2)+R(0));}
L13:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L14:{W(6,R(2)+R(0));}
L15:{W(4,X32(L32(c,(u32)R(17)+(u32)(16))));}
L16:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L17:{W(5,X32(L32(c,(u32)R(29)+(u32)(4))));}
L18:{W(3,X32((u32)R(3)-(u32)R(4)));}
L19:{W(3,X32((u32)R(3)<<5));}
L20:{W(2,X32((u32)R(2)-(u32)R(5)));}
L21:{W(2,X32((u32)R(2)+(u32)R(3)));}
L22:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(2)<<20)); if(b){goto L32;}goto L24;}
L23:{W(2,X32((u32)R(2)<<20));}
L24:{W(3,(u64)((s64)R(18)>>32));}
L25:{W(3,X32((u32)R(3)+(u32)R(2)));}
L26:{W(4,X32((u32)R(0)+(u32)(-1)));}
L27:{W(4,R(4)>>32);}
L28:{W(3,R(3)<<32);}
L29:{W(18,R(18)&R(4));}
L30:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(18,R(18)|R(3)); if(b){goto L39;}goto L32;}
L31:{W(18,R(18)|R(3));}
L32:{W(3,(u64)((s64)R(6)>>32));}
L33:{W(3,X32((u32)R(3)-(u32)R(2)));}
L34:{W(4,X32((u32)R(0)+(u32)(-1)));}
L35:{W(4,R(4)>>32);}
L36:{W(3,R(3)<<32);}
L37:{W(6,R(6)&R(4));}
L38:{W(6,R(6)|R(3));}
L39:{W(4,R(18)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x4ffa98u);W(5,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_00502098(c);if(e||(u32)R(31)!=0x4ffa98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(5,R(6)+R(0));}
L42:{LQ(c,(u32)R(29)+(u32)(64),16);}
L43:{LQ(c,(u32)R(29)+(u32)(48),17);}
L44:{LQ(c,(u32)R(29)+(u32)(32),18);}
L45:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L46:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L47:{W(29,X32((u32)R(29)+(u32)(80)));}
L48:{W(29,X32((u32)R(29)+(u32)(32)));}
L49:{;}
return fn_004FFAB8(c);
RES:switch((u32)R(31)){case 0x4ffa14u:goto L9;case 0x4ffa24u:goto L13;case 0x4ffa50u:goto L24;case 0x4ffa70u:goto L32;case 0x4ffa98u:goto L42;case 0x4ffab0u:goto L48;}return 9;}
EXPORT int fn_004FFAB8(Ctx*c){c->cur=0x4ffab8u;fcnt[(0x4ffab8u-0x100000u)>>2]++;
L0:{muls(c,(u32)R(5),(u32)R(6));;}
L1:{W(29,X32((u32)R(29)+(u32)(-32)));}
L2:{SQ(c,(u32)R(29)+(u32)(16),16);}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(5,c->lo);}
L5:{if(++c->n>c->lim)return 1;W(31,0x4ffad4u);; {u32 s=(u32)R(29);int e=fn_004FC910(c);if(e||(u32)R(31)!=0x4ffad4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{;}
L7:{W(16,R(2)+R(0));}
L8:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(16)+(u32)(-4)))); goto L12;}goto L10;}
L9:{W(3,X32(L32(c,(u32)R(16)+(u32)(-4))));}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L43;}goto L12;}
L11:{W(2,R(0)+R(0));}
L12:{W(2,X32(0xffff0000u));}
L13:{W(2,R(2)|65532ull);}
L14:{W(3,R(3)&R(2));}
L15:{W(6,X32((u32)R(3)+(u32)(-4)));}
L16:{W(2,R(6)<(u64)(s64)(37));}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(6)<(u64)(s64)(20)); if(b){goto L39;}goto L19;}
L18:{W(2,R(6)<(u64)(s64)(20));}
L19:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L34;}goto L21;}
L20:{W(4,R(16)+R(0));}
L21:{S32(c,(u32)R(16)+(u32)(0),R(0));}
L22:{W(4,X32((u32)R(16)+(u32)(8)));}
L23:{W(2,R(6)<(u64)(s64)(28));}
L24:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(0)); if(b){goto L34;}goto L26;}
L25:{S32(c,(u32)R(16)+(u32)(4),R(0));}
L26:{W(2,R(6)<(u64)(s64)(36));}
L27:{S32(c,(u32)R(16)+(u32)(8),R(0));}
L28:{S32(c,(u32)R(16)+(u32)(12),R(0));}
L29:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(16)+(u32)(16))); if(b){goto L34;}goto L31;}
L30:{W(4,X32((u32)R(16)+(u32)(16)));}
L31:{S32(c,(u32)R(16)+(u32)(16),R(0));}
L32:{W(4,X32((u32)R(16)+(u32)(24)));}
L33:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L34:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L35:{W(4,X32((u32)R(4)+(u32)(4)));}
L36:{S32(c,(u32)R(4)+(u32)(4),R(0));}
L37:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(0)); if(b){goto L42;}goto L39;}
L38:{S32(c,(u32)R(4)+(u32)(0),R(0));}
L39:{W(4,R(16)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x4ffb60u);W(5,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x4ffb60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(5,R(0)+R(0));}
L42:{W(2,R(16)+R(0));}
L43:{LQ(c,(u32)R(29)+(u32)(16),16);}
L44:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L45:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L46:{W(29,X32((u32)R(29)+(u32)(32)));}
L47:{;}
L48:{W(29,X32((u32)R(29)+(u32)(32)));}
L49:{;}
return fn_004FFB80(c);
RES:switch((u32)R(31)){case 0x4ffad4u:goto L7;case 0x4ffae0u:goto L10;case 0x4ffae8u:goto L12;case 0x4ffb04u:goto L19;case 0x4ffb0cu:goto L21;case 0x4ffb20u:goto L26;case 0x4ffb34u:goto L31;case 0x4ffb54u:goto L39;case 0x4ffb60u:goto L42;case 0x4ffb74u:goto L47;}return 9;}
EXPORT int fn_004FFB80(Ctx*c){c->cur=0x4ffb80u;fcnt[(0x4ffb80u-0x100000u)>>2]++;
L0:{W(7,X32(0x540000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-48)));}
L2:{W(5,X32(L32(c,(u32)R(7)+(u32)(-29684))));}
L3:{W(2,X32((u32)R(0)+(u32)(-1)));}
L4:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L5:{W(3,X32((u32)R(7)+(u32)(-29684)));}
L6:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L7:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(16)); if(b){goto L25;}goto L9;}
L8:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L9:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L25;}goto L12;}
L11:{W(5,R(0)+R(0));}
L12:{W(6,X32((u32)R(0)+(u32)(1)));}
L13:{W(5,R(6)+R(0));}
L14:{W(4,X32((u32)R(7)+(u32)(-29684)));}
L15:{;}
L16:{W(3,R(5)+(u64)(s64)(1));}
L17:{W(6,R(3)+R(0));}
L18:{W(2,R(6)<<32);}
L19:{W(2,(u64)((s64)R(2)>>32));}
L20:{W(2,X32((u32)R(2)<<2));}
L21:{W(2,X32((u32)R(2)+(u32)R(4)));}
L22:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L23:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,R(6)+R(0)); goto L16;}goto L25;}
L24:{W(5,R(6)+R(0));}
L25:{W(17,R(5)<<32);}
L26:{W(17,(u64)((s64)R(17)>>32));}
L27:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x540000u)); if(b){goto L39;}goto L29;}
L28:{W(2,X32(0x540000u));}
L29:{W(3,X32((u32)R(17)<<2));}
L30:{W(2,X32((u32)R(2)+(u32)(-29684)));}
L31:{W(16,X32((u32)R(3)+(u32)R(2)));}
L32:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L33:{;}
L34:{W(17,X32((u32)R(17)+(u32)(-1)));}
L35:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x4ffc14u);W(16,X32((u32)R(16)+(u32)(-4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x4ffc14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(16,X32((u32)R(16)+(u32)(-4)));}
L37:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L34;}goto L39;}
L38:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L39:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L40:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L41:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L42:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L43:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_004FFC30(c);
RES:switch((u32)R(31)){case 0x4ffba4u:goto L9;case 0x4ffbb0u:goto L12;case 0x4ffbe4u:goto L25;case 0x4ffbf4u:goto L29;case 0x4ffc14u:goto L37;case 0x4ffc1cu:goto L39;case 0x4ffc30u:return fn_004FFC30(c);}return 9;}
EXPORT int fn_004FFC30(Ctx*c){c->cur=0x4ffc30u;fcnt[(0x4ffc30u-0x100000u)>>2]++;
L0:{W(3,X32(0x610000u));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(27672))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L6;}goto L4;}
L3:{W(2,X32((u32)R(0)+(u32)(1)));}
L4:{if(++c->n>c->lim)return 1;S32(c,(u32)R(3)+(u32)(27672),R(2));return fn_004FFB80(c);}
L5:{S32(c,(u32)R(3)+(u32)(27672),R(2));}
L6:{;return 0;}
L7:{;}
return fn_004FFC50(c);
}
EXPORT int fn_004FFC50(Ctx*c){c->cur=0x4ffc50u;fcnt[(0x4ffc50u-0x100000u)>>2]++;
L0:{W(8,R(4)+R(0));}
L1:{W(9,R(5)+R(0));}
L2:{W(10,(u64)((s64)R(8)>>32));}
L3:{W(4,R(10)<<32);}
L4:{W(4,(u64)((s64)R(4)>>32));}
L5:{int b=(s64)R(4)>=0;if(++c->n>c->lim)return 1;W(15,R(0)+R(0)); if(b){goto L28;}goto L7;}
L6:{W(15,R(0)+R(0));}
L7:{W(2,R(8)<<32);}
L8:{W(2,(u64)((s64)R(2)>>32));}
L9:{W(3,X32((u32)R(0)+(u32)(-1)));}
L10:{W(3,R(3)<<32);}
L11:{W(2,X32((u32)R(0)-(u32)R(2)));}
L12:{W(6,R(6)&R(3));}
L13:{W(2,R(2)<<32);}
L14:{W(3,X32((u32)R(0)-(u32)R(4)));}
L15:{W(2,R(2)>>32);}
L16:{W(4,X32(0xffff0000u));}
L17:{W(4,R(4)>>32);}
L18:{W(6,R(6)|R(2));}
L19:{W(15,X32((u32)R(0)+(u32)(-1)));}
L20:{W(2,R(6)<<32);}
L21:{W(2,(u64)((s64)R(2)>>32));}
L22:{W(2,R(0)<R(2));}
L23:{W(6,R(6)&R(4));}
L24:{W(3,X32((u32)R(3)-(u32)R(2)));}
L25:{W(3,R(3)<<32);}
L26:{W(8,R(6)|R(3));}
L27:{W(10,(u64)((s64)R(8)>>32));}
L28:{W(4,(u64)((s64)R(9)>>32));}
L29:{int b=(s64)R(4)>=0;if(++c->n>c->lim)return 1;; if(b){goto L51;}goto L31;}
L30:{;}
L31:{W(2,R(9)<<32);}
L32:{W(2,(u64)((s64)R(2)>>32));}
L33:{W(3,X32((u32)R(0)+(u32)(-1)));}
L34:{W(3,R(3)<<32);}
L35:{W(2,X32((u32)R(0)-(u32)R(2)));}
L36:{W(7,R(7)&R(3));}
L37:{W(2,R(2)<<32);}
L38:{W(3,X32((u32)R(0)-(u32)R(4)));}
L39:{W(2,R(2)>>32);}
L40:{W(4,X32(0xffff0000u));}
L41:{W(4,R(4)>>32);}
L42:{W(7,R(7)|R(2));}
L43:{W(15,~(R(0)|R(15)));}
L44:{W(2,R(7)<<32);}
L45:{W(2,(u64)((s64)R(2)>>32));}
L46:{W(2,R(0)<R(2));}
L47:{W(7,R(7)&R(4));}
L48:{W(3,X32((u32)R(3)-(u32)R(2)));}
L49:{W(3,R(3)<<32);}
L50:{W(9,R(7)|R(3));}
L51:{W(12,R(8)<<32);}
L52:{W(12,(u64)((s64)R(12)>>32));}
L53:{W(5,(u64)((s64)R(9)>>32));}
L54:{W(10,R(10)<<32);}
L55:{W(10,(u64)((s64)R(10)>>32));}
L56:{W(8,R(9)<<32);}
L57:{W(8,(u64)((s64)R(8)>>32));}
L58:{int b=R(5)!=R(0);if(++c->n>c->lim)return 1;W(2,R(10)<R(5)); if(b){goto L301;}goto L60;}
L59:{W(2,R(10)<R(5));}
L60:{W(2,R(10)<R(8));}
L61:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)|65535ull); if(b){goto L145;}goto L63;}
L62:{W(2,R(0)|65535ull);}
L63:{W(2,R(2)<R(8));}
L64:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L70;}goto L66;}
L65:{W(2,X32(0xff0000u));}
L66:{W(2,R(8)<(u64)(s64)(256));}
L67:{W(5,X32((u32)R(0)+(u32)(8)));}
L68:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(5,R(0));} if(b){goto L76;}goto L70;}
L69:{if(R(2)!=0){W(5,R(0));}}
L70:{W(5,X32((u32)R(0)+(u32)(24)));}
L71:{W(2,R(2)|65535ull);}
L72:{W(3,X32((u32)R(0)+(u32)(16)));}
L73:{W(2,R(2)<R(8));}
L74:{if(R(2)==0){W(5,R(3));}}
L75:{;}
L76:{W(2,X32(0x5c0000u));}
L77:{W(4,X32((u32)R(8)>>(R(5)&31)));}
L78:{W(2,X32((u32)R(2)+(u32)(-22984)));}
L79:{W(7,X32((u32)R(0)+(u32)(32)));}
L80:{W(4,X32((u32)R(4)+(u32)R(2)));}
L81:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L82:{W(3,X32((u32)R(3)+(u32)R(5)));}
L83:{W(6,X32((u32)R(7)-(u32)R(3)));}
L84:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(7)-(u32)R(6))); if(b){goto L91;}goto L86;}
L85:{W(2,X32((u32)R(7)-(u32)R(6)));}
L86:{W(3,X32((u32)R(10)<<(R(6)&31)));}
L87:{W(2,X32((u32)R(12)>>(R(2)&31)));}
L88:{W(8,X32((u32)R(8)<<(R(6)&31)));}
L89:{W(10,R(3)|R(2));}
L90:{W(12,X32((u32)R(12)<<(R(6)&31)));}
L91:{W(5,X32((u32)R(8)>>16));}
L92:{W(9,R(8)&65535ull);}
L93:{divu(c,(u32)R(10),(u32)R(5));}
L94:{W(4,X32((u32)R(12)>>16));}
L95:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x4ffdd0u;return 4; goto L97;}goto L97;}
L96:{c->pc=0x4ffdd0u;return 4;}
L97:{W(2,c->lo);}
L98:{W(3,c->hi);}
L99:{W(7,R(2)+R(0));}
L100:{W(3,R(3)<<32);}
L101:{W(3,R(3)<<16);}
L102:{W(3,(u64)((s64)R(3)>>32));}
L103:{muls(c,(u32)R(7),(u32)R(9));W(6,c->lo);}
L104:{W(3,R(3)|R(4));}
L105:{W(2,R(3)<R(6));}
L106:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L119;}goto L108;}
L107:{W(3,X32((u32)R(3)-(u32)R(6)));}
L108:{W(3,X32((u32)R(3)+(u32)R(8)));}
L109:{W(2,R(3)<R(8));}
L110:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(-1))); if(b){goto L118;}goto L112;}
L111:{W(7,X32((u32)R(7)+(u32)(-1)));}
L112:{W(2,R(3)<R(6));}
L113:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L119;}goto L115;}
L114:{W(3,X32((u32)R(3)-(u32)R(6)));}
L115:{W(7,X32((u32)R(7)+(u32)(-1)));}
L116:{W(3,X32((u32)R(3)+(u32)R(8)));}
L117:{;}
L118:{W(3,X32((u32)R(3)-(u32)R(6)));}
L119:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x4ffe30u;return 4; goto L121;}goto L121;}
L120:{c->pc=0x4ffe30u;return 4;}
L121:{divu(c,(u32)R(3),(u32)R(5));}
L122:{W(4,R(12)&65535ull);}
L123:{W(2,c->lo);}
L124:{W(3,c->hi);}
L125:{W(5,R(2)+R(0));}
L126:{W(3,R(3)<<32);}
L127:{W(3,R(3)<<16);}
L128:{W(3,(u64)((s64)R(3)>>32));}
L129:{muls(c,(u32)R(5),(u32)R(9));W(6,c->lo);}
L130:{W(3,R(3)|R(4));}
L131:{W(2,R(3)<R(6));}
L132:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)R(8))); if(b){goto L140;}goto L134;}
L133:{W(3,X32((u32)R(3)+(u32)R(8)));}
L134:{W(2,R(3)<R(8));}
L135:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(-1))); if(b){goto L140;}goto L137;}
L136:{W(5,X32((u32)R(5)+(u32)(-1)));}
L137:{W(2,R(3)<R(6));}
L138:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(-1))); goto L140;}goto L140;}
L139:{W(5,X32((u32)R(5)+(u32)(-1)));}
L140:{W(2,R(7)<<32);}
L141:{W(2,R(2)<<16);}
L142:{W(2,(u64)((s64)R(2)>>32));}
L143:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(2)|R(5)); if(b){goto L414;}goto L145;}
L144:{W(5,R(2)|R(5));}
L145:{int b=R(8)!=R(0);if(++c->n>c->lim)return 1;W(2,R(2)<R(8)); if(b){goto L156;}goto L147;}
L146:{W(2,R(2)<R(8));}
L147:{W(2,X32((u32)R(0)+(u32)(1)));}
L148:{int b=R(8)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x4ffea4u;return 4; goto L150;}goto L150;}
L149:{c->pc=0x4ffea4u;return 4;}
L150:{divu(c,(u32)R(2),(u32)R(5));}
L151:{W(2,c->lo);}
L152:{W(8,R(2)+R(0));}
L153:{W(2,R(0)|65535ull);}
L154:{W(2,R(2)<R(8));}
L155:{;}
L156:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L162;}goto L158;}
L157:{W(2,X32(0xff0000u));}
L158:{W(2,R(8)<(u64)(s64)(256));}
L159:{W(5,X32((u32)R(0)+(u32)(8)));}
L160:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(5,R(0));} if(b){goto L168;}goto L162;}
L161:{if(R(2)!=0){W(5,R(0));}}
L162:{W(5,X32((u32)R(0)+(u32)(24)));}
L163:{W(2,R(2)|65535ull);}
L164:{W(3,X32((u32)R(0)+(u32)(16)));}
L165:{W(2,R(2)<R(8));}
L166:{if(R(2)==0){W(5,R(3));}}
L167:{;}
L168:{W(2,X32(0x5c0000u));}
L169:{W(4,X32((u32)R(8)>>(R(5)&31)));}
L170:{W(2,X32((u32)R(2)+(u32)(-22984)));}
L171:{W(7,X32((u32)R(0)+(u32)(32)));}
L172:{W(4,X32((u32)R(4)+(u32)R(2)));}
L173:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L174:{W(3,X32((u32)R(3)+(u32)R(5)));}
L175:{W(6,X32((u32)R(7)-(u32)R(3)));}
L176:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)-(u32)R(6))); if(b){goto L183;}goto L178;}
L177:{W(7,X32((u32)R(7)-(u32)R(6)));}
L178:{W(10,X32((u32)R(10)-(u32)R(8)));}
L179:{W(13,X32((u32)R(0)+(u32)(1)));}
L180:{W(9,X32((u32)R(8)>>16));}
L181:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(11,R(8)&65535ull); if(b){goto L248;}goto L183;}
L182:{W(11,R(8)&65535ull);}
L183:{W(3,X32((u32)R(10)<<(R(6)&31)));}
L184:{W(2,X32((u32)R(12)>>(R(7)&31)));}
L185:{W(8,X32((u32)R(8)<<(R(6)&31)));}
L186:{W(7,X32((u32)R(10)>>(R(7)&31)));}
L187:{W(12,X32((u32)R(12)<<(R(6)&31)));}
L188:{W(10,R(3)|R(2));}
L189:{W(9,X32((u32)R(8)>>16));}
L190:{divu(c,(u32)R(7),(u32)R(9));}
L191:{W(11,R(8)&65535ull);}
L192:{W(5,R(9)+R(0));}
L193:{W(4,X32((u32)R(10)>>16));}
L194:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x4fff5cu;return 4; goto L196;}goto L196;}
L195:{c->pc=0x4fff5cu;return 4;}
L196:{W(13,R(11)+R(0));}
L197:{W(2,c->lo);}
L198:{W(3,c->hi);}
L199:{W(7,R(2)+R(0));}
L200:{W(3,R(3)<<32);}
L201:{W(3,R(3)<<16);}
L202:{W(3,(u64)((s64)R(3)>>32));}
L203:{muls(c,(u32)R(7),(u32)R(11));W(6,c->lo);}
L204:{W(3,R(3)|R(4));}
L205:{W(2,R(3)<R(6));}
L206:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L219;}goto L208;}
L207:{W(3,X32((u32)R(3)-(u32)R(6)));}
L208:{W(3,X32((u32)R(3)+(u32)R(8)));}
L209:{W(2,R(3)<R(8));}
L210:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(-1))); if(b){goto L218;}goto L212;}
L211:{W(7,X32((u32)R(7)+(u32)(-1)));}
L212:{W(2,R(3)<R(6));}
L213:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L219;}goto L215;}
L214:{W(3,X32((u32)R(3)-(u32)R(6)));}
L215:{W(7,X32((u32)R(7)+(u32)(-1)));}
L216:{W(3,X32((u32)R(3)+(u32)R(8)));}
L217:{;}
L218:{W(3,X32((u32)R(3)-(u32)R(6)));}
L219:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x4fffc0u;return 4; goto L221;}goto L221;}
L220:{c->pc=0x4fffc0u;return 4;}
L221:{divu(c,(u32)R(3),(u32)R(5));}
L222:{W(4,R(10)&65535ull);}
L223:{W(2,c->lo);}
L224:{W(3,c->hi);}
L225:{W(5,R(2)+R(0));}
L226:{W(3,R(3)<<32);}
L227:{W(3,R(3)<<16);}
L228:{W(3,(u64)((s64)R(3)>>32));}
L229:{muls(c,(u32)R(5),(u32)R(13));W(6,c->lo);}
L230:{W(3,R(3)|R(4));}
L231:{W(2,R(3)<R(6));}
L232:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(7)<<32); if(b){goto L244;}goto L234;}
L233:{W(2,R(7)<<32);}
L234:{W(3,X32((u32)R(3)+(u32)R(8)));}
L235:{W(2,R(3)<R(8));}
L236:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(-1))); if(b){goto L243;}goto L238;}
L237:{W(5,X32((u32)R(5)+(u32)(-1)));}
L238:{W(2,R(3)<R(6));}
L239:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(7)<<32); if(b){goto L244;}goto L241;}
L240:{W(2,R(7)<<32);}
L241:{W(5,X32((u32)R(5)+(u32)(-1)));}
L242:{W(3,X32((u32)R(3)+(u32)R(8)));}
L243:{W(2,R(7)<<32);}
L244:{W(10,X32((u32)R(3)-(u32)R(6)));}
L245:{W(2,R(2)<<16);}
L246:{W(2,(u64)((s64)R(2)>>32));}
L247:{W(13,R(2)|R(5));}
L248:{W(5,R(9)+R(0));}
L249:{W(4,X32((u32)R(12)>>16));}
L250:{divu(c,(u32)R(10),(u32)R(5));}
L251:{W(9,R(11)+R(0));}
L252:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x500044u;return 4; goto L254;}goto L254;}
L253:{c->pc=0x500044u;return 4;}
L254:{W(2,c->lo);}
L255:{W(3,c->hi);}
L256:{W(7,R(2)+R(0));}
L257:{W(3,R(3)<<32);}
L258:{W(3,R(3)<<16);}
L259:{W(3,(u64)((s64)R(3)>>32));}
L260:{muls(c,(u32)R(7),(u32)R(9));W(6,c->lo);}
L261:{W(3,R(3)|R(4));}
L262:{W(2,R(3)<R(6));}
L263:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L275;}goto L265;}
L264:{W(3,X32((u32)R(3)-(u32)R(6)));}
L265:{W(3,X32((u32)R(3)+(u32)R(8)));}
L266:{W(2,R(3)<R(8));}
L267:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(-1))); if(b){goto L274;}goto L269;}
L268:{W(7,X32((u32)R(7)+(u32)(-1)));}
L269:{W(2,R(3)<R(6));}
L270:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L275;}goto L272;}
L271:{W(3,X32((u32)R(3)-(u32)R(6)));}
L272:{W(7,X32((u32)R(7)+(u32)(-1)));}
L273:{W(3,X32((u32)R(3)+(u32)R(8)));}
L274:{W(3,X32((u32)R(3)-(u32)R(6)));}
L275:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x5000a0u;return 4; goto L277;}goto L277;}
L276:{c->pc=0x5000a0u;return 4;}
L277:{divu(c,(u32)R(3),(u32)R(5));}
L278:{W(4,R(12)&65535ull);}
L279:{W(2,c->lo);}
L280:{W(3,c->hi);}
L281:{W(5,R(2)+R(0));}
L282:{W(3,R(3)<<32);}
L283:{W(3,R(3)<<16);}
L284:{W(3,(u64)((s64)R(3)>>32));}
L285:{muls(c,(u32)R(5),(u32)R(9));W(6,c->lo);}
L286:{W(3,R(3)|R(4));}
L287:{W(2,R(3)<R(6));}
L288:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)R(8))); if(b){goto L296;}goto L290;}
L289:{W(3,X32((u32)R(3)+(u32)R(8)));}
L290:{W(2,R(3)<R(8));}
L291:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(-1))); if(b){goto L296;}goto L293;}
L292:{W(5,X32((u32)R(5)+(u32)(-1)));}
L293:{W(2,R(3)<R(6));}
L294:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(-1))); goto L296;}goto L296;}
L295:{W(5,X32((u32)R(5)+(u32)(-1)));}
L296:{W(2,R(7)<<32);}
L297:{W(2,R(2)<<16);}
L298:{W(2,(u64)((s64)R(2)>>32));}
L299:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(2)|R(5)); if(b){goto L416;}goto L301;}
L300:{W(5,R(2)|R(5));}
L301:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)|65535ull); if(b){goto L305;}goto L303;}
L302:{W(2,R(0)|65535ull);}
L303:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L414;}goto L305;}
L304:{W(5,R(0)+R(0));}
L305:{W(2,R(2)<R(5));}
L306:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L312;}goto L308;}
L307:{W(2,X32(0xff0000u));}
L308:{W(2,R(5)<(u64)(s64)(256));}
L309:{W(6,X32((u32)R(0)+(u32)(8)));}
L310:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(6,R(0));} if(b){goto L318;}goto L312;}
L311:{if(R(2)!=0){W(6,R(0));}}
L312:{W(6,X32((u32)R(0)+(u32)(24)));}
L313:{W(2,R(2)|65535ull);}
L314:{W(3,X32((u32)R(0)+(u32)(16)));}
L315:{W(2,R(2)<R(5));}
L316:{if(R(2)==0){W(6,R(3));}}
L317:{;}
L318:{W(2,X32(0x5c0000u));}
L319:{W(4,X32((u32)R(5)>>(R(6)&31)));}
L320:{W(2,X32((u32)R(2)+(u32)(-22984)));}
L321:{W(7,X32((u32)R(0)+(u32)(32)));}
L322:{W(4,X32((u32)R(4)+(u32)R(2)));}
L323:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L324:{W(3,X32((u32)R(3)+(u32)R(6)));}
L325:{W(6,X32((u32)R(7)-(u32)R(3)));}
L326:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;if(b){W(7,X32((u32)R(7)-(u32)R(6))); goto L336;}goto L328;}
L327:{W(7,X32((u32)R(7)-(u32)R(6)));}
L328:{W(2,R(5)<R(10));}
L329:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(1))); if(b){goto L414;}goto L331;}
L330:{W(5,X32((u32)R(0)+(u32)(1)));}
L331:{W(2,R(12)<R(8));}
L332:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L414;}goto L334;}
L333:{W(5,R(0)+R(0));}
L334:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(1))); if(b){goto L414;}goto L336;}
L335:{W(5,X32((u32)R(0)+(u32)(1)));}
L336:{W(5,X32((u32)R(5)<<(R(6)&31)));}
L337:{W(4,X32((u32)R(12)>>(R(7)&31)));}
L338:{W(3,X32((u32)R(8)>>(R(7)&31)));}
L339:{W(7,X32((u32)R(10)>>(R(7)&31)));}
L340:{W(2,X32((u32)R(10)<<(R(6)&31)));}
L341:{W(10,R(2)|R(4));}
L342:{W(5,R(5)|R(3));}
L343:{W(12,X32((u32)R(12)<<(R(6)&31)));}
L344:{W(8,X32((u32)R(8)<<(R(6)&31)));}
L345:{W(6,X32((u32)R(5)>>16));}
L346:{divu(c,(u32)R(7),(u32)R(6));}
L347:{W(11,R(5)&65535ull);}
L348:{W(4,X32((u32)R(10)>>16));}
L349:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x5001c8u;return 4; goto L351;}goto L351;}
L350:{c->pc=0x5001c8u;return 4;}
L351:{W(2,c->lo);}
L352:{W(3,c->hi);}
L353:{W(9,R(2)+R(0));}
L354:{W(3,R(3)<<32);}
L355:{W(3,R(3)<<16);}
L356:{W(3,(u64)((s64)R(3)>>32));}
L357:{muls(c,(u32)R(9),(u32)R(11));W(7,c->lo);}
L358:{W(3,R(3)|R(4));}
L359:{W(2,R(3)<R(7));}
L360:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(7))); goto L373;}goto L362;}
L361:{W(3,X32((u32)R(3)-(u32)R(7)));}
L362:{W(3,X32((u32)R(3)+(u32)R(5)));}
L363:{W(2,R(3)<R(5));}
L364:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(9,X32((u32)R(9)+(u32)(-1))); if(b){goto L372;}goto L366;}
L365:{W(9,X32((u32)R(9)+(u32)(-1)));}
L366:{W(2,R(3)<R(7));}
L367:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(7))); goto L373;}goto L369;}
L368:{W(3,X32((u32)R(3)-(u32)R(7)));}
L369:{W(9,X32((u32)R(9)+(u32)(-1)));}
L370:{W(3,X32((u32)R(3)+(u32)R(5)));}
L371:{;}
L372:{W(3,X32((u32)R(3)-(u32)R(7)));}
L373:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x500228u;return 4; goto L375;}goto L375;}
L374:{c->pc=0x500228u;return 4;}
L375:{divu(c,(u32)R(3),(u32)R(6));}
L376:{W(4,R(10)&65535ull);}
L377:{W(2,c->lo);}
L378:{W(3,c->hi);}
L379:{W(6,R(2)+R(0));}
L380:{W(3,R(3)<<32);}
L381:{W(3,R(3)<<16);}
L382:{W(3,(u64)((s64)R(3)>>32));}
L383:{muls(c,(u32)R(6),(u32)R(11));W(7,c->lo);}
L384:{W(3,R(3)|R(4));}
L385:{W(2,R(3)<R(7));}
L386:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(9)<<32); if(b){goto L398;}goto L388;}
L387:{W(2,R(9)<<32);}
L388:{W(3,X32((u32)R(3)+(u32)R(5)));}
L389:{W(2,R(3)<R(5));}
L390:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(-1))); if(b){goto L397;}goto L392;}
L391:{W(6,X32((u32)R(6)+(u32)(-1)));}
L392:{W(2,R(3)<R(7));}
L393:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(9)<<32); if(b){goto L398;}goto L395;}
L394:{W(2,R(9)<<32);}
L395:{W(3,X32((u32)R(3)+(u32)R(5)));}
L396:{W(6,X32((u32)R(6)+(u32)(-1)));}
L397:{W(2,R(9)<<32);}
L398:{W(3,X32((u32)R(3)-(u32)R(7)));}
L399:{W(2,R(2)<<16);}
L400:{W(2,(u64)((s64)R(2)>>32));}
L401:{W(5,R(2)|R(6));}
L402:{mulu(c,(u32)R(5),(u32)R(8));;}
L403:{W(6,c->hi);}
L404:{W(4,c->lo);}
L405:{W(2,R(3)<R(6));}
L406:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(-1))); goto L414;}goto L408;}
L407:{W(5,X32((u32)R(5)+(u32)(-1)));}
L408:{int b=R(6)!=R(3);if(++c->n>c->lim)return 1;W(13,R(0)+R(0)); if(b){goto L416;}goto L410;}
L409:{W(13,R(0)+R(0));}
L410:{W(2,R(12)<R(4));}
L411:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(5)<<32); if(b){goto L417;}goto L413;}
L412:{W(2,R(5)<<32);}
L413:{W(5,X32((u32)R(5)+(u32)(-1)));}
L414:{W(13,R(0)+R(0));}
L415:{;}
L416:{W(2,R(5)<<32);}
L417:{W(3,R(13)<<32);}
L418:{W(24,R(2)>>32);}
L419:{W(5,X32(0xffff0000u));}
L420:{W(5,R(5)>>32);}
L421:{int b=R(15)==R(0);if(++c->n>c->lim)return 1;W(4,R(24)|R(3)); if(b){goto L441;}goto L423;}
L422:{W(4,R(24)|R(3));}
L423:{W(2,R(4)<<32);}
L424:{W(2,(u64)((s64)R(2)>>32));}
L425:{W(3,X32((u32)R(0)+(u32)(-1)));}
L426:{W(3,R(3)<<32);}
L427:{W(2,X32((u32)R(0)-(u32)R(2)));}
L428:{W(14,R(14)&R(3));}
L429:{W(2,R(2)<<32);}
L430:{W(4,(u64)((s64)R(4)>>32));}
L431:{W(2,R(2)>>32);}
L432:{W(4,X32((u32)R(0)-(u32)R(4)));}
L433:{W(14,R(14)|R(2));}
L434:{W(3,R(14)<<32);}
L435:{W(3,(u64)((s64)R(3)>>32));}
L436:{W(3,R(0)<R(3));}
L437:{W(14,R(14)&R(5));}
L438:{W(4,X32((u32)R(4)-(u32)R(3)));}
L439:{W(4,R(4)<<32);}
L440:{W(4,R(14)|R(4));}
L441:{W(2,R(4)+R(0));return 0;}
L442:{W(2,R(4)+R(0));}
L443:{;}
return fn_00500340(c);
}
EXPORT int fn_00500340(Ctx*c){c->cur=0x500340u;fcnt[(0x500340u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(17,R(0)+R(0));}
L4:{W(16,R(4)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x500360u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00502318(c);if(e||(u32)R(31)!=0x500360u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(17)+R(0));}
L8:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L16;}goto L10;}
L9:{W(4,R(17)+R(0));}
L10:{if(++c->n>c->lim)return 1;W(31,0x500370u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x500370u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(16)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x500378u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_005003E0(c);if(e||(u32)R(31)!=0x500378u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(2)+R(0));}
L14:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)-R(2)); if(b){goto L18;}goto L16;}
L15:{W(2,R(0)-R(2));}
L16:{if(++c->n>c->lim)return 1;W(31,0x500388u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_005003E0(c);if(e||(u32)R(31)!=0x500388u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(16)+R(0));}
L18:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L19:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L20:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L21:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L22:{W(29,X32((u32)R(29)+(u32)(48)));}
L23:{;}
return fn_005003A0(c);
RES:switch((u32)R(31)){case 0x500360u:goto L8;case 0x500368u:goto L10;case 0x500370u:goto L12;case 0x500378u:goto L14;case 0x500380u:goto L16;case 0x500388u:goto L18;case 0x50039cu:goto L23;}return 9;}
EXPORT int fn_005003A0(Ctx*c){c->cur=0x5003a0u;fcnt[(0x5003a0u-0x100000u)>>2]++;
L0:{c->f[0]=(u32)R(0);}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{c->cc=fl(c->f[12])<fl(c->f[0]);}
L3:{;}
L4:{int b=!c->cc;if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(31)); if(b){goto L10;}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x5003c0u);c->f[12]=c->f[12]^0x80000000u; {u32 s=(u32)R(29);int e=fn_005004D0(c);if(e||(u32)R(31)!=0x5003c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{c->f[12]=c->f[12]^0x80000000u;}
L8:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)-R(2)); if(b){goto L12;}goto L10;}
L9:{W(2,R(0)-R(2));}
L10:{if(++c->n>c->lim)return 1;W(31,0x5003d0u);; {u32 s=(u32)R(29);int e=fn_005004D0(c);if(e||(u32)R(31)!=0x5003d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{;}
L12:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L13:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L14:{W(29,X32((u32)R(29)+(u32)(16)));}
L15:{;}
return fn_005003E0(c);
RES:switch((u32)R(31)){case 0x5003b8u:goto L6;case 0x5003c0u:goto L8;case 0x5003c8u:goto L10;case 0x5003d0u:goto L12;case 0x5003dcu:goto L15;}return 9;}
EXPORT int fn_005003E0(Ctx*c){c->cur=0x5003e0u;fcnt[(0x5003e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(5,R(0)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L5:{S64(c,(u32)R(29)+(u32)(32),R(18));}
L6:{if(++c->n>c->lim)return 1;W(31,0x500400u);S64(c,(u32)R(29)+(u32)(0),R(16)); {u32 s=(u32)R(29);int e=fn_00502318(c);if(e||(u32)R(31)!=0x500400u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L8:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L53;}goto L10;}
L9:{W(2,R(0)+R(0));}
L10:{W(5,R(0)|63424ull);}
L11:{W(5,R(5)<<46);}
L12:{if(++c->n>c->lim)return 1;W(31,0x500418u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x500418u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(4,R(17)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x500420u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_005024B8(c);if(e||(u32)R(31)!=0x500420u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(2)+R(0));}
L16:{W(16,R(2)<<32);}
L17:{int b=(s64)R(16)<0;if(++c->n>c->lim)return 1;W(2,R(16)&1ull); if(b){goto L23;}goto L19;}
L18:{W(2,R(16)&1ull);}
L19:{if(++c->n>c->lim)return 1;W(31,0x500434u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_005005C8(c);if(e||(u32)R(31)!=0x500434u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,R(16)+R(0));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L30;}goto L23;}
L22:{W(4,R(17)+R(0));}
L23:{W(4,R(16)>>1);}
L24:{if(++c->n>c->lim)return 1;W(31,0x500448u);W(4,R(2)|R(4)); {u32 s=(u32)R(29);int e=fn_005005C8(c);if(e||(u32)R(31)!=0x500448u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{W(4,R(2)|R(4));}
L26:{W(4,R(2)+R(0));}
L27:{if(++c->n>c->lim)return 1;W(31,0x500454u);W(5,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x500454u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(5,R(4)+R(0));}
L29:{W(4,R(17)+R(0));}
L30:{if(++c->n>c->lim)return 1;W(31,0x500460u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x500460u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(5,R(2)+R(0));}
L32:{W(18,R(0)+R(0));}
L33:{W(17,R(2)+R(0));}
L34:{W(5,R(18)+R(0));}
L35:{if(++c->n>c->lim)return 1;W(31,0x500474u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00502318(c);if(e||(u32)R(31)!=0x500474u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(4,R(17)+R(0));}
L37:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L47;}goto L39;}
L38:{W(4,R(18)+R(0));}
L39:{if(++c->n>c->lim)return 1;W(31,0x500484u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x500484u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L41;}
L40:{W(5,R(17)+R(0));}
L41:{if(++c->n>c->lim)return 1;W(31,0x50048cu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_005024B8(c);if(e||(u32)R(31)!=0x50048cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,R(2)+R(0));}
L43:{W(2,R(2)<<32);}
L44:{W(2,R(2)>>32);}
L45:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,R(16)-R(2)); if(b){goto L52;}goto L47;}
L46:{W(16,R(16)-R(2));}
L47:{if(++c->n>c->lim)return 1;W(31,0x5004a4u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_005024B8(c);if(e||(u32)R(31)!=0x5004a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(4,R(17)+R(0));}
L49:{W(2,R(2)<<32);}
L50:{W(2,R(2)>>32);}
L51:{W(16,R(16)+R(2));}
L52:{W(2,R(16)+R(0));}
L53:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L54:{W(18,L64(c,(u32)R(29)+(u32)(32)));}
L55:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L56:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L57:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L58:{W(29,X32((u32)R(29)+(u32)(64)));}
L59:{;}
return fn_005004D0(c);
RES:switch((u32)R(31)){case 0x500400u:goto L8;case 0x500408u:goto L10;case 0x500418u:goto L14;case 0x500420u:goto L16;case 0x50042cu:goto L19;case 0x500434u:goto L21;case 0x50043cu:goto L23;case 0x500448u:goto L26;case 0x500454u:goto L29;case 0x500460u:goto L32;case 0x500474u:goto L37;case 0x50047cu:goto L39;case 0x500484u:goto L41;case 0x50048cu:goto L43;case 0x50049cu:goto L47;case 0x5004a4u:goto L49;case 0x5004ccu:goto L59;}return 9;}
EXPORT int fn_005004D0(Ctx*c){c->cur=0x5004d0u;fcnt[(0x5004d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L2:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L3:{S64(c,(u32)R(29)+(u32)(32),R(18));}
L4:{if(++c->n>c->lim)return 1;W(31,0x5004e8u);S64(c,(u32)R(29)+(u32)(0),R(16)); {u32 s=(u32)R(29);int e=fn_00502878(c);if(e||(u32)R(31)!=0x5004e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L6:{W(17,R(2)+R(0));}
L7:{W(5,R(0)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x5004f8u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00502318(c);if(e||(u32)R(31)!=0x5004f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{W(4,R(17)+R(0));}
L10:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L55;}goto L12;}
L11:{W(2,R(0)+R(0));}
L12:{W(5,R(0)|63424ull);}
L13:{W(5,R(5)<<46);}
L14:{if(++c->n>c->lim)return 1;W(31,0x500510u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x500510u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(17)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x500518u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_005024B8(c);if(e||(u32)R(31)!=0x500518u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(2)+R(0));}
L18:{W(16,R(2)<<32);}
L19:{int b=(s64)R(16)<0;if(++c->n>c->lim)return 1;W(2,R(16)&1ull); if(b){goto L25;}goto L21;}
L20:{W(2,R(16)&1ull);}
L21:{if(++c->n>c->lim)return 1;W(31,0x50052cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_005005C8(c);if(e||(u32)R(31)!=0x50052cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L23;}
L22:{W(4,R(16)+R(0));}
L23:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L32;}goto L25;}
L24:{W(4,R(17)+R(0));}
L25:{W(4,R(16)>>1);}
L26:{if(++c->n>c->lim)return 1;W(31,0x500540u);W(4,R(2)|R(4)); {u32 s=(u32)R(29);int e=fn_005005C8(c);if(e||(u32)R(31)!=0x500540u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,R(2)|R(4));}
L28:{W(4,R(2)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x50054cu);W(5,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x50054cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(5,R(4)+R(0));}
L31:{W(4,R(17)+R(0));}
L32:{if(++c->n>c->lim)return 1;W(31,0x500558u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x500558u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L34;}
L33:{W(5,R(2)+R(0));}
L34:{W(18,R(0)+R(0));}
L35:{W(17,R(2)+R(0));}
L36:{W(5,R(18)+R(0));}
L37:{if(++c->n>c->lim)return 1;W(31,0x50056cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00502318(c);if(e||(u32)R(31)!=0x50056cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,R(17)+R(0));}
L39:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L49;}goto L41;}
L40:{W(4,R(18)+R(0));}
L41:{if(++c->n>c->lim)return 1;W(31,0x50057cu);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D88(c);if(e||(u32)R(31)!=0x50057cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(5,R(17)+R(0));}
L43:{if(++c->n>c->lim)return 1;W(31,0x500584u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_005024B8(c);if(e||(u32)R(31)!=0x500584u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,R(2)+R(0));}
L45:{W(2,R(2)<<32);}
L46:{W(2,R(2)>>32);}
L47:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,R(16)-R(2)); if(b){goto L54;}goto L49;}
L48:{W(16,R(16)-R(2));}
L49:{if(++c->n>c->lim)return 1;W(31,0x50059cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_005024B8(c);if(e||(u32)R(31)!=0x50059cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L51;}
L50:{W(4,R(17)+R(0));}
L51:{W(2,R(2)<<32);}
L52:{W(2,R(2)>>32);}
L53:{W(16,R(16)+R(2));}
L54:{W(2,R(16)+R(0));}
L55:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L56:{W(18,L64(c,(u32)R(29)+(u32)(32)));}
L57:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L58:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L59:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L60:{W(29,X32((u32)R(29)+(u32)(64)));}
L61:{;}
return fn_005005C8(c);
RES:switch((u32)R(31)){case 0x5004e8u:goto L6;case 0x5004f8u:goto L10;case 0x500500u:goto L12;case 0x500510u:goto L16;case 0x500518u:goto L18;case 0x500524u:goto L21;case 0x50052cu:goto L23;case 0x500534u:goto L25;case 0x500540u:goto L28;case 0x50054cu:goto L31;case 0x500558u:goto L34;case 0x50056cu:goto L39;case 0x500574u:goto L41;case 0x50057cu:goto L43;case 0x500584u:goto L45;case 0x500594u:goto L49;case 0x50059cu:goto L51;case 0x5005c4u:goto L61;}return 9;}
EXPORT int fn_005005C8(Ctx*c){c->cur=0x5005c8u;fcnt[(0x5005c8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L2:{W(16,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L4:{W(17,R(0)|33248ull);}
L5:{W(17,R(17)<<47);}
L6:{W(4,(u64)((s64)R(16)>>32));}
L7:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L8:{if(++c->n>c->lim)return 1;W(31,0x5005f0u);; {u32 s=(u32)R(29);int e=fn_00502368(c);if(e||(u32)R(31)!=0x5005f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{W(5,R(17)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x5005fcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x5005fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(4,R(2)+R(0));}
L13:{W(5,R(17)+R(0));}
L14:{if(++c->n>c->lim)return 1;W(31,0x500608u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x500608u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(2)+R(0));}
L16:{W(17,R(2)+R(0));}
L17:{W(2,X32(0xffff0000u));}
L18:{W(2,R(2)>>32);}
L19:{W(16,R(16)&R(2));}
L20:{W(16,R(16)<<32);}
L21:{W(16,(u64)((s64)R(16)>>32));}
L22:{if(++c->n>c->lim)return 1;W(31,0x500628u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502368(c);if(e||(u32)R(31)!=0x500628u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,R(16)+R(0));}
L24:{int b=(s64)R(16)>=0;if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L31;}goto L26;}
L25:{W(4,R(17)+R(0));}
L26:{W(5,R(0)|33760ull);}
L27:{W(5,R(5)<<47);}
L28:{if(++c->n>c->lim)return 1;W(31,0x500640u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x500640u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L30;}
L29:{W(4,R(2)+R(0));}
L30:{W(4,R(17)+R(0));}
L31:{if(++c->n>c->lim)return 1;W(31,0x50064cu);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x50064cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(5,R(2)+R(0));}
L33:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L34:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L35:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L36:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L37:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00500660(c);
RES:switch((u32)R(31)){case 0x5005f0u:goto L10;case 0x5005fcu:goto L13;case 0x500608u:goto L16;case 0x500628u:goto L24;case 0x500630u:goto L26;case 0x500640u:goto L30;case 0x50064cu:goto L33;case 0x500660u:return fn_00500660(c);}return 9;}
EXPORT int fn_00500660(Ctx*c){c->cur=0x500660u;fcnt[(0x500660u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(3,X32((u32)R(0)+(u32)(-1)));}
L2:{W(3,R(3)>>11);}
L3:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L4:{W(2,X32((u32)R(0)+(u32)(-1)));}
L5:{W(2,R(2)<<11);}
L6:{W(2,R(2)>>10);}
L7:{W(17,R(4)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L9:{W(3,R(17)+R(3));}
L10:{S64(c,(u32)R(29)+(u32)(32),R(18));}
L11:{W(2,R(2)<R(3));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(16)); if(b){goto L20;}goto L14;}
L13:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L14:{W(2,R(17)<<32);}
L15:{W(2,(u64)((s64)R(2)>>32));}
L16:{W(2,R(2)&2047ull);}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(2048))); if(b){goto L20;}goto L19;}
L18:{W(2,X32((u32)R(0)+(u32)(2048)));}
L19:{W(17,R(17)|R(2));}
L20:{W(16,R(0)|33248ull);}
L21:{W(16,R(16)<<47);}
L22:{W(4,(u64)((s64)R(17)>>32));}
L23:{if(++c->n>c->lim)return 1;W(31,0x5006c4u);; {u32 s=(u32)R(29);int e=fn_00502368(c);if(e||(u32)R(31)!=0x5006c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{;}
L25:{W(5,R(16)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x5006d0u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x5006d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,R(2)+R(0));}
L28:{W(5,R(16)+R(0));}
L29:{if(++c->n>c->lim)return 1;W(31,0x5006dcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501DF0(c);if(e||(u32)R(31)!=0x5006dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{W(4,R(2)+R(0));}
L31:{W(16,X32(0xffff0000u));}
L32:{W(16,R(16)>>32);}
L33:{W(18,R(2)+R(0));}
L34:{W(16,R(17)&R(16));}
L35:{W(16,R(16)<<32);}
L36:{W(16,(u64)((s64)R(16)>>32));}
L37:{if(++c->n>c->lim)return 1;W(31,0x5006fcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502368(c);if(e||(u32)R(31)!=0x5006fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,R(16)+R(0));}
L39:{int b=(s64)R(16)>=0;if(++c->n>c->lim)return 1;if(b){W(4,R(18)+R(0)); goto L46;}goto L41;}
L40:{W(4,R(18)+R(0));}
L41:{W(5,R(0)|33760ull);}
L42:{W(5,R(5)<<47);}
L43:{if(++c->n>c->lim)return 1;W(31,0x500714u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x500714u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,R(2)+R(0));}
L45:{W(4,R(18)+R(0));}
L46:{if(++c->n>c->lim)return 1;W(31,0x500720u);W(5,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501D30(c);if(e||(u32)R(31)!=0x500720u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L48;}
L47:{W(5,R(2)+R(0));}
L48:{if(++c->n>c->lim)return 1;W(31,0x500728u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00502588(c);if(e||(u32)R(31)!=0x500728u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{W(4,R(2)+R(0));}
L50:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L51:{W(18,L64(c,(u32)R(29)+(u32)(32)));}
L52:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L53:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L54:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L55:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_00500740(c);
RES:switch((u32)R(31)){case 0x500698u:goto L14;case 0x5006acu:goto L19;case 0x5006c4u:goto L25;case 0x5006d0u:goto L28;case 0x5006dcu:goto L31;case 0x5006fcu:goto L39;case 0x500704u:goto L41;case 0x500714u:goto L45;case 0x500720u:goto L48;case 0x500728u:goto L50;case 0x500740u:return fn_00500740(c);}return 9;}
EXPORT int fn_00500740(Ctx*c){c->cur=0x500740u;fcnt[(0x500740u-0x100000u)>>2]++;
L0:{W(8,R(4)+R(0));}
L1:{W(29,X32((u32)R(29)+(u32)(-64)));}
L2:{S64(c,(u32)R(29)+(u32)(48),R(16));}
L3:{W(10,(u64)((s64)R(8)>>32));}
L4:{W(4,R(10)<<32);}
L5:{W(4,(u64)((s64)R(4)>>32));}
L6:{int b=(s64)R(4)>=0;if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L29;}goto L8;}
L7:{W(16,R(0)+R(0));}
L8:{W(2,R(8)<<32);}
L9:{W(2,(u64)((s64)R(2)>>32));}
L10:{W(3,X32((u32)R(0)+(u32)(-1)));}
L11:{W(3,R(3)<<32);}
L12:{W(2,X32((u32)R(0)-(u32)R(2)));}
L13:{W(6,R(6)&R(3));}
L14:{W(2,R(2)<<32);}
L15:{W(3,X32((u32)R(0)-(u32)R(4)));}
L16:{W(2,R(2)>>32);}
L17:{W(4,X32(0xffff0000u));}
L18:{W(4,R(4)>>32);}
L19:{W(6,R(6)|R(2));}
L20:{W(16,X32((u32)R(0)+(u32)(-1)));}
L21:{W(2,R(6)<<32);}
L22:{W(2,(u64)((s64)R(2)>>32));}
L23:{W(2,R(0)<R(2));}
L24:{W(6,R(6)&R(4));}
L25:{W(3,X32((u32)R(3)-(u32)R(2)));}
L26:{W(3,R(3)<<32);}
L27:{W(8,R(6)|R(3));}
L28:{W(10,(u64)((s64)R(8)>>32));}
L29:{W(4,(u64)((s64)R(5)>>32));}
L30:{int b=(s64)R(4)>=0;if(++c->n>c->lim)return 1;W(4,X32((u32)R(0)-(u32)R(4))); if(b){return fn_00500808(c);}goto L32;}
L31:{W(4,X32((u32)R(0)-(u32)R(4)));}
L32:{W(2,R(5)<<32);}
L33:{W(2,(u64)((s64)R(2)>>32));}
L34:{W(3,X32((u32)R(0)+(u32)(-1)));}
L35:{W(3,R(3)<<32);}
L36:{W(2,X32((u32)R(0)-(u32)R(2)));}
L37:{W(7,R(7)&R(3));}
L38:{W(2,R(2)<<32);}
L39:{W(2,R(2)>>32);}
L40:{W(5,X32(0xffff0000u));}
L41:{W(5,R(5)>>32);}
L42:{W(7,R(7)|R(2));}
L43:{W(3,R(7)<<32);}
L44:{W(3,(u64)((s64)R(3)>>32));}
L45:{W(3,R(0)<R(3));}
L46:{W(7,R(7)&R(5));}
L47:{W(4,X32((u32)R(4)-(u32)R(3)));}
return fn_00500800(c);
}
EXPORT int fn_00500800(Ctx*c){c->cur=0x500800u;fcnt[(0x500800u-0x100000u)>>2]++;
L0:{W(4,R(4)<<32);}
L1:{W(5,R(7)|R(4));}
return fn_00500808(c);
}
EXPORT int fn_00500808(Ctx*c){c->cur=0x500808u;fcnt[(0x500808u-0x100000u)>>2]++;
L0:{W(12,R(8)<<32);}
L1:{W(12,(u64)((s64)R(12)>>32));}
L2:{W(9,(u64)((s64)R(5)>>32));}
L3:{W(10,R(10)<<32);}
L4:{W(10,(u64)((s64)R(10)>>32));}
L5:{W(8,R(5)<<32);}
L6:{W(8,(u64)((s64)R(8)>>32));}
L7:{int b=R(9)!=R(0);if(++c->n>c->lim)return 1;W(25,R(29)+R(0)); if(b){goto L187;}goto L9;}
L8:{W(25,R(29)+R(0));}
L9:{W(2,R(10)<R(8));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)|65535ull); if(b){goto L46;}goto L12;}
L11:{W(2,R(0)|65535ull);}
L12:{W(2,R(2)<R(8));}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L20;}goto L15;}
L14:{W(2,X32(0xff0000u));}
L15:{W(2,R(8)<(u64)(s64)(256));}
L16:{W(5,X32((u32)R(0)+(u32)(8)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(5,R(0));} if(b){goto L26;}goto L19;}
L18:{if(R(2)!=0){W(5,R(0));}}
L19:{;}
L20:{W(5,X32((u32)R(0)+(u32)(24)));}
L21:{W(2,R(2)|65535ull);}
L22:{W(3,X32((u32)R(0)+(u32)(16)));}
L23:{W(2,R(2)<R(8));}
L24:{if(R(2)==0){W(5,R(3));}}
L25:{;}
L26:{W(2,X32(0x5c0000u));}
L27:{W(4,X32((u32)R(8)>>(R(5)&31)));}
L28:{W(2,X32((u32)R(2)+(u32)(-22728)));}
L29:{W(6,X32((u32)R(0)+(u32)(32)));}
L30:{W(4,X32((u32)R(4)+(u32)R(2)));}
L31:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L32:{W(3,X32((u32)R(3)+(u32)R(5)));}
L33:{W(13,X32((u32)R(6)-(u32)R(3)));}
L34:{int b=R(13)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(6)-(u32)R(13))); if(b){goto L41;}goto L36;}
L35:{W(2,X32((u32)R(6)-(u32)R(13)));}
L36:{W(3,X32((u32)R(10)<<(R(13)&31)));}
L37:{W(2,X32((u32)R(12)>>(R(2)&31)));}
L38:{W(8,X32((u32)R(8)<<(R(13)&31)));}
L39:{W(10,R(3)|R(2));}
L40:{W(12,X32((u32)R(12)<<(R(13)&31)));}
L41:{W(5,X32((u32)R(8)>>16));}
L42:{W(7,R(8)&65535ull);}
L43:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;divu(c,(u32)R(10),(u32)R(5)); if(b){goto L140;}goto L45;}
L44:{divu(c,(u32)R(10),(u32)R(5));}
L45:{;}
L46:{int b=R(8)!=R(0);if(++c->n>c->lim)return 1;W(2,R(2)<R(8)); if(b){goto L56;}goto L48;}
L47:{W(2,R(2)<R(8));}
L48:{W(2,X32((u32)R(0)+(u32)(1)));}
L49:{int b=R(8)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x5008d0u;return 4; goto L51;}goto L51;}
L50:{c->pc=0x5008d0u;return 4;}
L51:{divu(c,(u32)R(2),(u32)R(9));}
L52:{W(2,c->lo);}
L53:{W(8,R(2)+R(0));}
L54:{W(2,R(0)|65535ull);}
L55:{W(2,R(2)<R(8));}
L56:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L62;}goto L58;}
L57:{W(2,X32(0xff0000u));}
L58:{W(2,R(8)<(u64)(s64)(256));}
L59:{W(5,X32((u32)R(0)+(u32)(8)));}
L60:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(5,R(0));} if(b){goto L68;}goto L62;}
L61:{if(R(2)!=0){W(5,R(0));}}
L62:{W(5,X32((u32)R(0)+(u32)(24)));}
L63:{W(2,R(2)|65535ull);}
L64:{W(3,X32((u32)R(0)+(u32)(16)));}
L65:{W(2,R(2)<R(8));}
L66:{if(R(2)==0){W(5,R(3));}}
L67:{;}
L68:{W(2,X32(0x5c0000u));}
L69:{W(4,X32((u32)R(8)>>(R(5)&31)));}
L70:{W(2,X32((u32)R(2)+(u32)(-22728)));}
L71:{W(6,X32((u32)R(0)+(u32)(32)));}
L72:{W(4,X32((u32)R(4)+(u32)R(2)));}
L73:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L74:{W(3,X32((u32)R(3)+(u32)R(5)));}
L75:{W(13,X32((u32)R(6)-(u32)R(3)));}
L76:{int b=R(13)!=R(0);if(++c->n>c->lim)return 1;W(14,X32((u32)R(6)-(u32)R(13))); if(b){goto L82;}goto L78;}
L77:{W(14,X32((u32)R(6)-(u32)R(13)));}
L78:{W(10,X32((u32)R(10)-(u32)R(8)));}
L79:{W(5,X32((u32)R(8)>>16));}
L80:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(9,R(8)&65535ull); if(b){goto L137;}goto L82;}
L81:{W(9,R(8)&65535ull);}
L82:{W(3,X32((u32)R(10)<<(R(13)&31)));}
L83:{W(2,X32((u32)R(12)>>(R(14)&31)));}
L84:{W(7,X32((u32)R(10)>>(R(14)&31)));}
L85:{W(10,R(3)|R(2));}
L86:{W(8,X32((u32)R(8)<<(R(13)&31)));}
L87:{W(12,X32((u32)R(12)<<(R(13)&31)));}
L88:{W(5,X32((u32)R(8)>>16));}
L89:{divu(c,(u32)R(7),(u32)R(5));}
L90:{W(9,R(8)&65535ull);}
L91:{W(7,R(5)+R(0));}
L92:{W(4,X32((u32)R(10)>>16));}
L93:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x500980u;return 4; goto L95;}goto L95;}
L94:{c->pc=0x500980u;return 4;}
L95:{W(11,R(9)+R(0));}
L96:{W(2,c->lo);}
L97:{W(3,c->hi);}
L98:{W(3,R(3)<<32);}
L99:{W(3,R(3)<<16);}
L100:{W(3,(u64)((s64)R(3)>>32));}
L101:{muls(c,(u32)R(2),(u32)R(9));W(6,c->lo);}
L102:{W(3,R(3)|R(4));}
L103:{W(2,R(3)<R(6));}
L104:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L115;}goto L106;}
L105:{W(3,X32((u32)R(3)-(u32)R(6)));}
L106:{W(3,X32((u32)R(3)+(u32)R(8)));}
L107:{W(2,R(3)<R(8));}
L108:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L115;}goto L110;}
L109:{W(3,X32((u32)R(3)-(u32)R(6)));}
L110:{W(2,R(3)<R(6));}
L111:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)R(8))); goto L114;}goto L113;}
L112:{W(3,X32((u32)R(3)+(u32)R(8)));}
L113:{;}
L114:{W(3,X32((u32)R(3)-(u32)R(6)));}
L115:{W(4,R(10)&65535ull);}
L116:{divu(c,(u32)R(3),(u32)R(7));}
L117:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x5009e0u;return 4; goto L119;}goto L119;}
L118:{c->pc=0x5009e0u;return 4;}
L119:{W(2,c->lo);}
L120:{W(3,c->hi);}
L121:{W(3,R(3)<<32);}
L122:{W(3,R(3)<<16);}
L123:{W(3,(u64)((s64)R(3)>>32));}
L124:{muls(c,(u32)R(2),(u32)R(11));W(6,c->lo);}
L125:{W(3,R(3)|R(4));}
L126:{W(2,R(3)<R(6));}
L127:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(10,X32((u32)R(3)-(u32)R(6))); goto L137;}goto L129;}
L128:{W(10,X32((u32)R(3)-(u32)R(6)));}
L129:{W(3,X32((u32)R(3)+(u32)R(8)));}
L130:{W(2,R(3)<R(8));}
L131:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(10,X32((u32)R(3)-(u32)R(6))); if(b){goto L137;}goto L133;}
L132:{W(10,X32((u32)R(3)-(u32)R(6)));}
L133:{W(2,R(3)<R(6));}
L134:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)R(8))); goto L136;}goto L136;}
L135:{W(3,X32((u32)R(3)+(u32)R(8)));}
L136:{W(10,X32((u32)R(3)-(u32)R(6)));}
L137:{divu(c,(u32)R(10),(u32)R(5));}
L138:{W(7,R(9)+R(0));}
L139:{;}
L140:{W(4,X32((u32)R(12)>>16));}
L141:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x500a40u;return 4; goto L143;}goto L143;}
L142:{c->pc=0x500a40u;return 4;}
L143:{W(2,c->lo);}
L144:{W(3,c->hi);}
L145:{W(3,R(3)<<32);}
L146:{W(3,R(3)<<16);}
L147:{W(3,(u64)((s64)R(3)>>32));}
L148:{muls(c,(u32)R(2),(u32)R(7));W(6,c->lo);}
L149:{W(3,R(3)|R(4));}
L150:{W(2,R(3)<R(6));}
L151:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L161;}goto L153;}
L152:{W(3,X32((u32)R(3)-(u32)R(6)));}
L153:{W(3,X32((u32)R(3)+(u32)R(8)));}
L154:{W(2,R(3)<R(8));}
L155:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L161;}goto L157;}
L156:{W(3,X32((u32)R(3)-(u32)R(6)));}
L157:{W(2,R(3)<R(6));}
L158:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)R(8))); goto L160;}goto L160;}
L159:{W(3,X32((u32)R(3)+(u32)R(8)));}
L160:{W(3,X32((u32)R(3)-(u32)R(6)));}
L161:{W(4,R(12)&65535ull);}
L162:{divu(c,(u32)R(3),(u32)R(5));}
L163:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x500a98u;return 4; goto L165;}goto L165;}
L164:{c->pc=0x500a98u;return 4;}
L165:{W(2,c->lo);}
L166:{W(3,c->hi);}
L167:{W(3,R(3)<<32);}
L168:{W(3,R(3)<<16);}
L169:{W(3,(u64)((s64)R(3)>>32));}
L170:{muls(c,(u32)R(2),(u32)R(7));W(6,c->lo);}
L171:{W(3,R(3)|R(4));}
L172:{W(2,R(3)<R(6));}
L173:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L181;}goto L175;}
L174:{;}
L175:{W(3,X32((u32)R(3)+(u32)R(8)));}
L176:{W(2,R(3)<R(8));}
L177:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(3)<R(6)); if(b){goto L181;}goto L179;}
L178:{W(2,R(3)<R(6));}
L179:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)R(8))); goto L181;}goto L181;}
L180:{W(3,X32((u32)R(3)+(u32)R(8)));}
L181:{int b=R(25)==R(0);if(++c->n>c->lim)return 1;W(12,X32((u32)R(3)-(u32)R(6))); if(b){goto L333;}goto L183;}
L182:{W(12,X32((u32)R(3)-(u32)R(6)));}
L183:{W(2,X32((u32)R(12)>>(R(13)&31)));}
L184:{W(2,R(2)<<32);}
L185:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(15,R(2)>>32); if(b){goto L332;}goto L187;}
L186:{W(15,R(2)>>32);}
L187:{W(2,R(10)<R(9));}
L188:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(12)<<32); if(b){goto L195;}goto L190;}
L189:{W(2,R(12)<<32);}
L190:{W(3,R(10)<<32);}
L191:{W(15,R(2)>>32);}
L192:{W(15,R(15)|R(3));}
L193:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(15)); if(b){goto L333;}goto L195;}
L194:{S64(c,(u32)R(29)+(u32)(0),R(15));}
L195:{W(2,R(0)|65535ull);}
L196:{W(2,R(2)<R(9));}
L197:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L204;}goto L199;}
L198:{W(2,X32(0xff0000u));}
L199:{W(2,R(9)<(u64)(s64)(256));}
L200:{W(6,X32((u32)R(0)+(u32)(8)));}
L201:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(6,R(0));} if(b){goto L210;}goto L203;}
L202:{if(R(2)!=0){W(6,R(0));}}
L203:{;}
L204:{W(6,X32((u32)R(0)+(u32)(24)));}
L205:{W(2,R(2)|65535ull);}
L206:{W(3,X32((u32)R(0)+(u32)(16)));}
L207:{W(2,R(2)<R(9));}
L208:{if(R(2)==0){W(6,R(3));}}
L209:{;}
L210:{W(2,X32(0x5c0000u));}
L211:{W(4,X32((u32)R(9)>>(R(6)&31)));}
L212:{W(2,X32((u32)R(2)+(u32)(-22728)));}
L213:{W(5,X32((u32)R(0)+(u32)(32)));}
L214:{W(4,X32((u32)R(4)+(u32)R(2)));}
L215:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L216:{W(3,X32((u32)R(3)+(u32)R(6)));}
L217:{W(13,X32((u32)R(5)-(u32)R(3)));}
L218:{int b=R(13)!=R(0);if(++c->n>c->lim)return 1;W(14,X32((u32)R(5)-(u32)R(13))); if(b){goto L236;}goto L220;}
L219:{W(14,X32((u32)R(5)-(u32)R(13)));}
L220:{W(2,R(9)<R(10));}
L221:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(12)-(u32)R(8))); if(b){goto L226;}goto L223;}
L222:{W(4,X32((u32)R(12)-(u32)R(8)));}
L223:{W(2,R(12)<R(8));}
L224:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L230;}goto L226;}
L225:{;}
L226:{W(3,X32((u32)R(10)-(u32)R(9)));}
L227:{W(2,R(12)<R(4));}
L228:{W(10,X32((u32)R(3)-(u32)R(2)));}
L229:{W(12,R(4)+R(0));}
L230:{int b=R(25)==R(0);if(++c->n>c->lim)return 1;W(2,R(12)<<32); if(b){goto L333;}goto L232;}
L231:{W(2,R(12)<<32);}
L232:{W(3,R(10)<<32);}
L233:{W(15,R(2)>>32);}
L234:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(15,R(15)|R(3)); if(b){goto L332;}goto L236;}
L235:{W(15,R(15)|R(3));}
L236:{W(3,X32((u32)R(10)<<(R(13)&31)));}
L237:{W(4,X32((u32)R(8)>>(R(14)&31)));}
L238:{W(7,X32((u32)R(10)>>(R(14)&31)));}
L239:{W(2,X32((u32)R(12)>>(R(14)&31)));}
L240:{W(5,X32((u32)R(9)<<(R(13)&31)));}
L241:{W(10,R(3)|R(2));}
L242:{W(9,R(5)|R(4));}
L243:{W(8,X32((u32)R(8)<<(R(13)&31)));}
L244:{W(12,X32((u32)R(12)<<(R(13)&31)));}
L245:{W(6,X32((u32)R(9)>>16));}
L246:{divu(c,(u32)R(7),(u32)R(6));}
L247:{W(5,R(9)&65535ull);}
L248:{W(4,X32((u32)R(10)>>16));}
L249:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x500bf0u;return 4; goto L251;}goto L251;}
L250:{c->pc=0x500bf0u;return 4;}
L251:{W(2,c->lo);}
L252:{W(3,c->hi);}
L253:{W(11,R(2)+R(0));}
L254:{W(3,R(3)<<32);}
L255:{W(3,R(3)<<16);}
L256:{W(3,(u64)((s64)R(3)>>32));}
L257:{muls(c,(u32)R(11),(u32)R(5));W(7,c->lo);}
L258:{W(3,R(3)|R(4));}
L259:{W(2,R(3)<R(7));}
L260:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(7))); goto L273;}goto L262;}
L261:{W(3,X32((u32)R(3)-(u32)R(7)));}
L262:{W(3,X32((u32)R(3)+(u32)R(9)));}
L263:{W(2,R(3)<R(9));}
L264:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(11,X32((u32)R(11)+(u32)(-1))); if(b){goto L272;}goto L266;}
L265:{W(11,X32((u32)R(11)+(u32)(-1)));}
L266:{W(2,R(3)<R(7));}
L267:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(7))); goto L273;}goto L269;}
L268:{W(3,X32((u32)R(3)-(u32)R(7)));}
L269:{W(11,X32((u32)R(11)+(u32)(-1)));}
L270:{W(3,X32((u32)R(3)+(u32)R(9)));}
L271:{;}
L272:{W(3,X32((u32)R(3)-(u32)R(7)));}
L273:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x500c50u;return 4; goto L275;}goto L275;}
L274:{c->pc=0x500c50u;return 4;}
L275:{divu(c,(u32)R(3),(u32)R(6));}
L276:{W(4,R(10)&65535ull);}
L277:{W(2,c->lo);}
L278:{W(3,c->hi);}
L279:{W(6,R(2)+R(0));}
L280:{W(3,R(3)<<32);}
L281:{W(3,R(3)<<16);}
L282:{W(3,(u64)((s64)R(3)>>32));}
L283:{muls(c,(u32)R(6),(u32)R(5));W(7,c->lo);}
L284:{W(5,R(3)|R(4));}
L285:{W(2,R(5)<R(7));}
L286:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(11)<<32); if(b){goto L298;}goto L288;}
L287:{W(2,R(11)<<32);}
L288:{W(5,X32((u32)R(5)+(u32)R(9)));}
L289:{W(2,R(5)<R(9));}
L290:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(-1))); if(b){goto L297;}goto L292;}
L291:{W(6,X32((u32)R(6)+(u32)(-1)));}
L292:{W(2,R(5)<R(7));}
L293:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(11)<<32); if(b){goto L298;}goto L295;}
L294:{W(2,R(11)<<32);}
L295:{W(6,X32((u32)R(6)+(u32)(-1)));}
L296:{W(5,X32((u32)R(5)+(u32)R(9)));}
L297:{W(2,R(11)<<32);}
L298:{W(5,X32((u32)R(5)-(u32)R(7)));}
L299:{W(2,R(2)<<16);}
L300:{W(2,(u64)((s64)R(2)>>32));}
L301:{W(10,R(5)+R(0));}
L302:{W(2,R(2)|R(6));}
L303:{mulu(c,(u32)R(2),(u32)R(8));;}
L304:{W(7,c->hi);}
L305:{W(6,c->lo);}
L306:{W(3,R(10)<R(7));}
L307:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(6)-(u32)R(8))); if(b){goto L314;}goto L309;}
L308:{W(4,X32((u32)R(6)-(u32)R(8)));}
L309:{int b=R(7)!=R(10);if(++c->n>c->lim)return 1;W(2,R(12)<R(6)); if(b){goto L318;}goto L311;}
L310:{W(2,R(12)<R(6));}
L311:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L318;}goto L313;}
L312:{;}
L313:{;}
L314:{W(3,X32((u32)R(7)-(u32)R(9)));}
L315:{W(2,R(6)<R(4));}
L316:{W(7,X32((u32)R(3)-(u32)R(2)));}
L317:{W(6,R(4)+R(0));}
L318:{int b=R(25)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(12)-(u32)R(6))); if(b){goto L333;}goto L320;}
L319:{W(4,X32((u32)R(12)-(u32)R(6)));}
L320:{W(3,X32((u32)R(5)-(u32)R(7)));}
L321:{W(2,R(12)<R(4));}
L322:{W(10,X32((u32)R(3)-(u32)R(2)));}
L323:{W(5,X32((u32)R(10)<<(R(14)&31)));}
L324:{W(4,X32((u32)R(4)>>(R(13)&31)));}
L325:{W(2,X32((u32)R(10)>>(R(13)&31)));}
L326:{W(5,R(5)|R(4));}
L327:{W(2,R(2)<<32);}
L328:{W(5,R(5)<<32);}
L329:{W(15,R(5)>>32);}
L330:{W(15,R(15)|R(2));}
L331:{;}
L332:{S64(c,(u32)R(25)+(u32)(0),R(15));}
L333:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(3,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L356;}goto L335;}
L334:{W(3,L64(c,(u32)R(29)+(u32)(0)));}
L335:{W(4,X32((u32)R(0)+(u32)(-1)));}
L336:{W(4,R(4)<<32);}
L337:{W(24,R(24)&R(4));}
L338:{W(2,R(3)<<32);}
L339:{W(2,(u64)((s64)R(2)>>32));}
L340:{W(2,X32((u32)R(0)-(u32)R(2)));}
L341:{W(3,(u64)((s64)R(3)>>32));}
L342:{W(2,R(2)<<32);}
L343:{W(3,X32((u32)R(0)-(u32)R(3)));}
L344:{W(2,R(2)>>32);}
L345:{W(24,R(24)|R(2));}
L346:{W(4,R(24)<<32);}
L347:{W(4,(u64)((s64)R(4)>>32));}
L348:{W(2,X32(0xffff0000u));}
L349:{W(2,R(2)>>32);}
L350:{W(4,R(0)<R(4));}
L351:{W(24,R(24)&R(2));}
L352:{W(3,X32((u32)R(3)-(u32)R(4)));}
L353:{W(3,R(3)<<32);}
L354:{W(24,R(24)|R(3));}
L355:{S64(c,(u32)R(29)+(u32)(0),R(24));}
L356:{W(2,L64(c,(u32)R(29)+(u32)(0)));}
L357:{W(16,L64(c,(u32)R(29)+(u32)(48)));}
L358:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L359:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_00500DA8(c);
}
EXPORT int fn_00500DA8(Ctx*c){c->cur=0x500da8u;fcnt[(0x500da8u-0x100000u)>>2]++;
L0:{W(6,(u64)((s64)R(4)>>32));}
L1:{W(3,(u64)((s64)R(5)>>32));}
L2:{W(4,R(4)<<32);}
L3:{W(4,(u64)((s64)R(4)>>32));}
L4:{W(5,R(5)<<32);}
L5:{W(5,(u64)((s64)R(5)>>32));}
L6:{muls(c,(u32)R(4),(u32)R(3));W(3,c->lo);}
L7:{SWAP1;muls(c,(u32)R(6),(u32)R(5)); SWAP1;W(6,c->lo1);}
L8:{mulu(c,(u32)R(4),(u32)R(5));;}
L9:{W(4,c->lo);}
L10:{W(2,c->hi);}
L11:{W(4,R(4)<<32);}
L12:{W(2,R(2)<<32);}
L13:{W(4,R(4)>>32);}
L14:{W(3,X32((u32)R(3)+(u32)R(6)));}
L15:{W(4,R(4)|R(2));}
L16:{W(5,X32(0xffff0000u));}
L17:{W(5,R(5)>>32);}
L18:{W(2,(u64)((s64)R(4)>>32));}
L19:{W(2,X32((u32)R(2)+(u32)R(3)));}
L20:{W(4,R(4)&R(5));}
L21:{W(2,R(2)<<32);}
L22:{W(2,R(4)|R(2));return 0;}
L23:{W(2,R(4)|R(2));}
return fn_00500E08(c);
}
EXPORT int fn_00500E08(Ctx*c){c->cur=0x500e08u;fcnt[(0x500e08u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;;return fn_00503D18(c);}
L1:{;}
return fn_00500E10(c);
}
EXPORT int fn_00500E10(Ctx*c){c->cur=0x500e10u;fcnt[(0x500e10u-0x100000u)>>2]++;
L0:{W(8,(u64)((s64)R(5)>>32));}
L1:{W(11,(u64)((s64)R(4)>>32));}
L2:{W(9,R(5)<<32);}
L3:{W(9,(u64)((s64)R(9)>>32));}
L4:{W(12,R(4)<<32);}
L5:{W(12,(u64)((s64)R(12)>>32));}
L6:{int b=R(8)!=R(0);if(++c->n>c->lim)return 1;W(29,X32((u32)R(29)+(u32)(-16))); if(b){goto L249;}goto L8;}
L7:{W(29,X32((u32)R(29)+(u32)(-16)));}
L8:{W(2,R(11)<R(9));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)|65535ull); if(b){goto L93;}goto L11;}
L10:{W(2,R(0)|65535ull);}
L11:{W(2,R(2)<R(9));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L18;}goto L14;}
L13:{W(2,X32(0xff0000u));}
L14:{W(2,R(9)<(u64)(s64)(256));}
L15:{W(5,X32((u32)R(0)+(u32)(8)));}
L16:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(5,R(0));} if(b){goto L24;}goto L18;}
L17:{if(R(2)!=0){W(5,R(0));}}
L18:{W(5,X32((u32)R(0)+(u32)(24)));}
L19:{W(2,R(2)|65535ull);}
L20:{W(3,X32((u32)R(0)+(u32)(16)));}
L21:{W(2,R(2)<R(9));}
L22:{if(R(2)==0){W(5,R(3));}}
L23:{;}
L24:{W(2,X32(0x5c0000u));}
L25:{W(4,X32((u32)R(9)>>(R(5)&31)));}
L26:{W(2,X32((u32)R(2)+(u32)(-22472)));}
L27:{W(7,X32((u32)R(0)+(u32)(32)));}
L28:{W(4,X32((u32)R(4)+(u32)R(2)));}
L29:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L30:{W(3,X32((u32)R(3)+(u32)R(5)));}
L31:{W(6,X32((u32)R(7)-(u32)R(3)));}
L32:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(7)-(u32)R(6))); if(b){goto L39;}goto L34;}
L33:{W(2,X32((u32)R(7)-(u32)R(6)));}
L34:{W(3,X32((u32)R(11)<<(R(6)&31)));}
L35:{W(2,X32((u32)R(12)>>(R(2)&31)));}
L36:{W(9,X32((u32)R(9)<<(R(6)&31)));}
L37:{W(11,R(3)|R(2));}
L38:{W(12,X32((u32)R(12)<<(R(6)&31)));}
L39:{W(5,X32((u32)R(9)>>16));}
L40:{W(8,R(9)&65535ull);}
L41:{divu(c,(u32)R(11),(u32)R(5));}
L42:{W(4,X32((u32)R(12)>>16));}
L43:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x500ec0u;return 4; goto L45;}goto L45;}
L44:{c->pc=0x500ec0u;return 4;}
L45:{W(2,c->lo);}
L46:{W(3,c->hi);}
L47:{W(7,R(2)+R(0));}
L48:{W(3,R(3)<<32);}
L49:{W(3,R(3)<<16);}
L50:{W(3,(u64)((s64)R(3)>>32));}
L51:{muls(c,(u32)R(7),(u32)R(8));W(6,c->lo);}
L52:{W(3,R(3)|R(4));}
L53:{W(2,R(3)<R(6));}
L54:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L67;}goto L56;}
L55:{W(3,X32((u32)R(3)-(u32)R(6)));}
L56:{W(3,X32((u32)R(3)+(u32)R(9)));}
L57:{W(2,R(3)<R(9));}
L58:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(-1))); if(b){goto L66;}goto L60;}
L59:{W(7,X32((u32)R(7)+(u32)(-1)));}
L60:{W(2,R(3)<R(6));}
L61:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L67;}goto L63;}
L62:{W(3,X32((u32)R(3)-(u32)R(6)));}
L63:{W(7,X32((u32)R(7)+(u32)(-1)));}
L64:{W(3,X32((u32)R(3)+(u32)R(9)));}
L65:{;}
L66:{W(3,X32((u32)R(3)-(u32)R(6)));}
L67:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x500f20u;return 4; goto L69;}goto L69;}
L68:{c->pc=0x500f20u;return 4;}
L69:{divu(c,(u32)R(3),(u32)R(5));}
L70:{W(4,R(12)&65535ull);}
L71:{W(2,c->lo);}
L72:{W(3,c->hi);}
L73:{W(5,R(2)+R(0));}
L74:{W(3,R(3)<<32);}
L75:{W(3,R(3)<<16);}
L76:{W(3,(u64)((s64)R(3)>>32));}
L77:{muls(c,(u32)R(5),(u32)R(8));W(6,c->lo);}
L78:{W(3,R(3)|R(4));}
L79:{W(2,R(3)<R(6));}
L80:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)R(9))); if(b){goto L88;}goto L82;}
L81:{W(3,X32((u32)R(3)+(u32)R(9)));}
L82:{W(2,R(3)<R(9));}
L83:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(-1))); if(b){goto L88;}goto L85;}
L84:{W(5,X32((u32)R(5)+(u32)(-1)));}
L85:{W(2,R(3)<R(6));}
L86:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(-1))); goto L88;}goto L88;}
L87:{W(5,X32((u32)R(5)+(u32)(-1)));}
L88:{W(2,R(7)<<32);}
L89:{W(2,R(2)<<16);}
L90:{W(2,(u64)((s64)R(2)>>32));}
L91:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(2)|R(5)); if(b){goto L364;}goto L93;}
L92:{W(5,R(2)|R(5));}
L93:{int b=R(9)!=R(0);if(++c->n>c->lim)return 1;W(2,R(2)<R(9)); if(b){goto L104;}goto L95;}
L94:{W(2,R(2)<R(9));}
L95:{W(2,X32((u32)R(0)+(u32)(1)));}
L96:{int b=R(9)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x500f94u;return 4; goto L98;}goto L98;}
L97:{c->pc=0x500f94u;return 4;}
L98:{divu(c,(u32)R(2),(u32)R(8));}
L99:{W(2,c->lo);}
L100:{W(9,R(2)+R(0));}
L101:{W(2,R(0)|65535ull);}
L102:{W(2,R(2)<R(9));}
L103:{;}
L104:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L110;}goto L106;}
L105:{W(2,X32(0xff0000u));}
L106:{W(2,R(9)<(u64)(s64)(256));}
L107:{W(5,X32((u32)R(0)+(u32)(8)));}
L108:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(5,R(0));} if(b){goto L116;}goto L110;}
L109:{if(R(2)!=0){W(5,R(0));}}
L110:{W(5,X32((u32)R(0)+(u32)(24)));}
L111:{W(2,R(2)|65535ull);}
L112:{W(3,X32((u32)R(0)+(u32)(16)));}
L113:{W(2,R(2)<R(9));}
L114:{if(R(2)==0){W(5,R(3));}}
L115:{;}
L116:{W(2,X32(0x5c0000u));}
L117:{W(4,X32((u32)R(9)>>(R(5)&31)));}
L118:{W(2,X32((u32)R(2)+(u32)(-22472)));}
L119:{W(7,X32((u32)R(0)+(u32)(32)));}
L120:{W(4,X32((u32)R(4)+(u32)R(2)));}
L121:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L122:{W(3,X32((u32)R(3)+(u32)R(5)));}
L123:{W(6,X32((u32)R(7)-(u32)R(3)));}
L124:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)-(u32)R(6))); if(b){goto L131;}goto L126;}
L125:{W(7,X32((u32)R(7)-(u32)R(6)));}
L126:{W(11,X32((u32)R(11)-(u32)R(9)));}
L127:{W(13,X32((u32)R(0)+(u32)(1)));}
L128:{W(8,X32((u32)R(9)>>16));}
L129:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(10,R(9)&65535ull); if(b){goto L196;}goto L131;}
L130:{W(10,R(9)&65535ull);}
L131:{W(3,X32((u32)R(11)<<(R(6)&31)));}
L132:{W(2,X32((u32)R(12)>>(R(7)&31)));}
L133:{W(9,X32((u32)R(9)<<(R(6)&31)));}
L134:{W(7,X32((u32)R(11)>>(R(7)&31)));}
L135:{W(12,X32((u32)R(12)<<(R(6)&31)));}
L136:{W(11,R(3)|R(2));}
L137:{W(8,X32((u32)R(9)>>16));}
L138:{divu(c,(u32)R(7),(u32)R(8));}
L139:{W(10,R(9)&65535ull);}
L140:{W(5,R(8)+R(0));}
L141:{W(4,X32((u32)R(11)>>16));}
L142:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x50104cu;return 4; goto L144;}goto L144;}
L143:{c->pc=0x50104cu;return 4;}
L144:{W(13,R(10)+R(0));}
L145:{W(2,c->lo);}
L146:{W(3,c->hi);}
L147:{W(7,R(2)+R(0));}
L148:{W(3,R(3)<<32);}
L149:{W(3,R(3)<<16);}
L150:{W(3,(u64)((s64)R(3)>>32));}
L151:{muls(c,(u32)R(7),(u32)R(10));W(6,c->lo);}
L152:{W(3,R(3)|R(4));}
L153:{W(2,R(3)<R(6));}
L154:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L167;}goto L156;}
L155:{W(3,X32((u32)R(3)-(u32)R(6)));}
L156:{W(3,X32((u32)R(3)+(u32)R(9)));}
L157:{W(2,R(3)<R(9));}
L158:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(-1))); if(b){goto L166;}goto L160;}
L159:{W(7,X32((u32)R(7)+(u32)(-1)));}
L160:{W(2,R(3)<R(6));}
L161:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L167;}goto L163;}
L162:{W(3,X32((u32)R(3)-(u32)R(6)));}
L163:{W(7,X32((u32)R(7)+(u32)(-1)));}
L164:{W(3,X32((u32)R(3)+(u32)R(9)));}
L165:{;}
L166:{W(3,X32((u32)R(3)-(u32)R(6)));}
L167:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x5010b0u;return 4; goto L169;}goto L169;}
L168:{c->pc=0x5010b0u;return 4;}
L169:{divu(c,(u32)R(3),(u32)R(5));}
L170:{W(4,R(11)&65535ull);}
L171:{W(2,c->lo);}
L172:{W(3,c->hi);}
L173:{W(5,R(2)+R(0));}
L174:{W(3,R(3)<<32);}
L175:{W(3,R(3)<<16);}
L176:{W(3,(u64)((s64)R(3)>>32));}
L177:{muls(c,(u32)R(5),(u32)R(13));W(6,c->lo);}
L178:{W(3,R(3)|R(4));}
L179:{W(2,R(3)<R(6));}
L180:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(7)<<32); if(b){goto L192;}goto L182;}
L181:{W(2,R(7)<<32);}
L182:{W(3,X32((u32)R(3)+(u32)R(9)));}
L183:{W(2,R(3)<R(9));}
L184:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(-1))); if(b){goto L191;}goto L186;}
L185:{W(5,X32((u32)R(5)+(u32)(-1)));}
L186:{W(2,R(3)<R(6));}
L187:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(7)<<32); if(b){goto L192;}goto L189;}
L188:{W(2,R(7)<<32);}
L189:{W(5,X32((u32)R(5)+(u32)(-1)));}
L190:{W(3,X32((u32)R(3)+(u32)R(9)));}
L191:{W(2,R(7)<<32);}
L192:{W(11,X32((u32)R(3)-(u32)R(6)));}
L193:{W(2,R(2)<<16);}
L194:{W(2,(u64)((s64)R(2)>>32));}
L195:{W(13,R(2)|R(5));}
L196:{W(5,R(8)+R(0));}
L197:{W(4,X32((u32)R(12)>>16));}
L198:{divu(c,(u32)R(11),(u32)R(5));}
L199:{W(8,R(10)+R(0));}
L200:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x501134u;return 4; goto L202;}goto L202;}
L201:{c->pc=0x501134u;return 4;}
L202:{W(2,c->lo);}
L203:{W(3,c->hi);}
L204:{W(7,R(2)+R(0));}
L205:{W(3,R(3)<<32);}
L206:{W(3,R(3)<<16);}
L207:{W(3,(u64)((s64)R(3)>>32));}
L208:{muls(c,(u32)R(7),(u32)R(8));W(6,c->lo);}
L209:{W(3,R(3)|R(4));}
L210:{W(2,R(3)<R(6));}
L211:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L223;}goto L213;}
L212:{W(3,X32((u32)R(3)-(u32)R(6)));}
L213:{W(3,X32((u32)R(3)+(u32)R(9)));}
L214:{W(2,R(3)<R(9));}
L215:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(-1))); if(b){goto L222;}goto L217;}
L216:{W(7,X32((u32)R(7)+(u32)(-1)));}
L217:{W(2,R(3)<R(6));}
L218:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L223;}goto L220;}
L219:{W(3,X32((u32)R(3)-(u32)R(6)));}
L220:{W(7,X32((u32)R(7)+(u32)(-1)));}
L221:{W(3,X32((u32)R(3)+(u32)R(9)));}
L222:{W(3,X32((u32)R(3)-(u32)R(6)));}
L223:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x501190u;return 4; goto L225;}goto L225;}
L224:{c->pc=0x501190u;return 4;}
L225:{divu(c,(u32)R(3),(u32)R(5));}
L226:{W(4,R(12)&65535ull);}
L227:{W(2,c->lo);}
L228:{W(3,c->hi);}
L229:{W(5,R(2)+R(0));}
L230:{W(3,R(3)<<32);}
L231:{W(3,R(3)<<16);}
L232:{W(3,(u64)((s64)R(3)>>32));}
L233:{muls(c,(u32)R(5),(u32)R(8));W(6,c->lo);}
L234:{W(3,R(3)|R(4));}
L235:{W(2,R(3)<R(6));}
L236:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(3)+(u32)R(9))); if(b){goto L244;}goto L238;}
L237:{W(3,X32((u32)R(3)+(u32)R(9)));}
L238:{W(2,R(3)<R(9));}
L239:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(-1))); if(b){goto L244;}goto L241;}
L240:{W(5,X32((u32)R(5)+(u32)(-1)));}
L241:{W(2,R(3)<R(6));}
L242:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(-1))); goto L244;}goto L244;}
L243:{W(5,X32((u32)R(5)+(u32)(-1)));}
L244:{W(2,R(7)<<32);}
L245:{W(2,R(2)<<16);}
L246:{W(2,(u64)((s64)R(2)>>32));}
L247:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(2)|R(5)); if(b){goto L366;}goto L249;}
L248:{W(5,R(2)|R(5));}
L249:{W(2,R(11)<R(8));}
L250:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)|65535ull); if(b){goto L254;}goto L252;}
L251:{W(2,R(0)|65535ull);}
L252:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L364;}goto L254;}
L253:{W(5,R(0)+R(0));}
L254:{W(2,R(2)<R(8));}
L255:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L262;}goto L257;}
L256:{W(2,X32(0xff0000u));}
L257:{W(2,R(8)<(u64)(s64)(256));}
L258:{W(5,X32((u32)R(0)+(u32)(8)));}
L259:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(5,R(0));} if(b){goto L268;}goto L261;}
L260:{if(R(2)!=0){W(5,R(0));}}
L261:{;}
L262:{W(5,X32((u32)R(0)+(u32)(24)));}
L263:{W(2,R(2)|65535ull);}
L264:{W(3,X32((u32)R(0)+(u32)(16)));}
L265:{W(2,R(2)<R(8));}
L266:{if(R(2)==0){W(5,R(3));}}
L267:{;}
L268:{W(2,X32(0x5c0000u));}
L269:{W(4,X32((u32)R(8)>>(R(5)&31)));}
L270:{W(2,X32((u32)R(2)+(u32)(-22472)));}
L271:{W(7,X32((u32)R(0)+(u32)(32)));}
L272:{W(4,X32((u32)R(4)+(u32)R(2)));}
L273:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L274:{W(3,X32((u32)R(3)+(u32)R(5)));}
L275:{W(6,X32((u32)R(7)-(u32)R(3)));}
L276:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;if(b){W(7,X32((u32)R(7)-(u32)R(6))); goto L286;}goto L278;}
L277:{W(7,X32((u32)R(7)-(u32)R(6)));}
L278:{W(2,R(8)<R(11));}
L279:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(1))); if(b){goto L364;}goto L281;}
L280:{W(5,X32((u32)R(0)+(u32)(1)));}
L281:{W(2,R(12)<R(9));}
L282:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L364;}goto L284;}
L283:{W(5,R(0)+R(0));}
L284:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(0)+(u32)(1))); if(b){goto L364;}goto L286;}
L285:{W(5,X32((u32)R(0)+(u32)(1)));}
L286:{W(5,X32((u32)R(8)<<(R(6)&31)));}
L287:{W(4,X32((u32)R(12)>>(R(7)&31)));}
L288:{W(3,X32((u32)R(9)>>(R(7)&31)));}
L289:{W(7,X32((u32)R(11)>>(R(7)&31)));}
L290:{W(2,X32((u32)R(11)<<(R(6)&31)));}
L291:{W(11,R(2)|R(4));}
L292:{W(8,R(5)|R(3));}
L293:{W(12,X32((u32)R(12)<<(R(6)&31)));}
L294:{W(9,X32((u32)R(9)<<(R(6)&31)));}
L295:{W(6,X32((u32)R(8)>>16));}
L296:{divu(c,(u32)R(7),(u32)R(6));}
L297:{W(5,R(8)&65535ull);}
L298:{W(4,X32((u32)R(11)>>16));}
L299:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x5012c0u;return 4; goto L301;}goto L301;}
L300:{c->pc=0x5012c0u;return 4;}
L301:{W(2,c->lo);}
L302:{W(3,c->hi);}
L303:{W(10,R(2)+R(0));}
L304:{W(3,R(3)<<32);}
L305:{W(3,R(3)<<16);}
L306:{W(3,(u64)((s64)R(3)>>32));}
L307:{muls(c,(u32)R(10),(u32)R(5));W(7,c->lo);}
L308:{W(3,R(3)|R(4));}
L309:{W(2,R(3)<R(7));}
L310:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(7))); goto L323;}goto L312;}
L311:{W(3,X32((u32)R(3)-(u32)R(7)));}
L312:{W(3,X32((u32)R(3)+(u32)R(8)));}
L313:{W(2,R(3)<R(8));}
L314:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(10,X32((u32)R(10)+(u32)(-1))); if(b){goto L322;}goto L316;}
L315:{W(10,X32((u32)R(10)+(u32)(-1)));}
L316:{W(2,R(3)<R(7));}
L317:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(7))); goto L323;}goto L319;}
L318:{W(3,X32((u32)R(3)-(u32)R(7)));}
L319:{W(10,X32((u32)R(10)+(u32)(-1)));}
L320:{W(3,X32((u32)R(3)+(u32)R(8)));}
L321:{;}
L322:{W(3,X32((u32)R(3)-(u32)R(7)));}
L323:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x501320u;return 4; goto L325;}goto L325;}
L324:{c->pc=0x501320u;return 4;}
L325:{divu(c,(u32)R(3),(u32)R(6));}
L326:{W(4,R(11)&65535ull);}
L327:{W(2,c->lo);}
L328:{W(3,c->hi);}
L329:{W(6,R(2)+R(0));}
L330:{W(3,R(3)<<32);}
L331:{W(3,R(3)<<16);}
L332:{W(3,(u64)((s64)R(3)>>32));}
L333:{muls(c,(u32)R(6),(u32)R(5));W(7,c->lo);}
L334:{W(3,R(3)|R(4));}
L335:{W(2,R(3)<R(7));}
L336:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(10)<<32); if(b){goto L348;}goto L338;}
L337:{W(2,R(10)<<32);}
L338:{W(3,X32((u32)R(3)+(u32)R(8)));}
L339:{W(2,R(3)<R(8));}
L340:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(-1))); if(b){goto L347;}goto L342;}
L341:{W(6,X32((u32)R(6)+(u32)(-1)));}
L342:{W(2,R(3)<R(7));}
L343:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(10)<<32); if(b){goto L348;}goto L345;}
L344:{W(2,R(10)<<32);}
L345:{W(3,X32((u32)R(3)+(u32)R(8)));}
L346:{W(6,X32((u32)R(6)+(u32)(-1)));}
L347:{W(2,R(10)<<32);}
L348:{W(3,X32((u32)R(3)-(u32)R(7)));}
L349:{W(2,R(2)<<16);}
L350:{W(2,(u64)((s64)R(2)>>32));}
L351:{W(5,R(2)|R(6));}
L352:{mulu(c,(u32)R(5),(u32)R(9));;}
L353:{W(6,c->hi);}
L354:{W(4,c->lo);}
L355:{W(2,R(3)<R(6));}
L356:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(-1))); goto L364;}goto L358;}
L357:{W(5,X32((u32)R(5)+(u32)(-1)));}
L358:{int b=R(6)!=R(3);if(++c->n>c->lim)return 1;W(13,R(0)+R(0)); if(b){goto L366;}goto L360;}
L359:{W(13,R(0)+R(0));}
L360:{W(2,R(12)<R(4));}
L361:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,R(5)<<32); if(b){goto L367;}goto L363;}
L362:{W(3,R(5)<<32);}
L363:{W(5,X32((u32)R(5)+(u32)(-1)));}
L364:{W(13,R(0)+R(0));}
L365:{;}
L366:{W(3,R(5)<<32);}
L367:{W(2,R(13)<<32);}
L368:{W(14,R(3)>>32);}
L369:{W(2,R(14)|R(2));}
L370:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L371:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_005013E0(c);
}
EXPORT int fn_005013E0(Ctx*c){c->cur=0x5013e0u;fcnt[(0x5013e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(9,(u64)((s64)R(5)>>32));}
L2:{W(10,(u64)((s64)R(4)>>32));}
L3:{W(8,R(5)<<32);}
L4:{W(8,(u64)((s64)R(8)>>32));}
L5:{W(12,R(4)<<32);}
L6:{W(12,(u64)((s64)R(12)>>32));}
L7:{int b=R(9)!=R(0);if(++c->n>c->lim)return 1;W(24,R(29)+R(0)); if(b){goto L187;}goto L9;}
L8:{W(24,R(29)+R(0));}
L9:{W(2,R(10)<R(8));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)|65535ull); if(b){goto L46;}goto L12;}
L11:{W(2,R(0)|65535ull);}
L12:{W(2,R(2)<R(8));}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L20;}goto L15;}
L14:{W(2,X32(0xff0000u));}
L15:{W(2,R(8)<(u64)(s64)(256));}
L16:{W(5,X32((u32)R(0)+(u32)(8)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(5,R(0));} if(b){goto L26;}goto L19;}
L18:{if(R(2)!=0){W(5,R(0));}}
L19:{;}
L20:{W(5,X32((u32)R(0)+(u32)(24)));}
L21:{W(2,R(2)|65535ull);}
L22:{W(3,X32((u32)R(0)+(u32)(16)));}
L23:{W(2,R(2)<R(8));}
L24:{if(R(2)==0){W(5,R(3));}}
L25:{;}
L26:{W(2,X32(0x5c0000u));}
L27:{W(4,X32((u32)R(8)>>(R(5)&31)));}
L28:{W(2,X32((u32)R(2)+(u32)(-22216)));}
L29:{W(6,X32((u32)R(0)+(u32)(32)));}
L30:{W(4,X32((u32)R(4)+(u32)R(2)));}
L31:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L32:{W(3,X32((u32)R(3)+(u32)R(5)));}
L33:{W(13,X32((u32)R(6)-(u32)R(3)));}
L34:{int b=R(13)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(6)-(u32)R(13))); if(b){goto L41;}goto L36;}
L35:{W(2,X32((u32)R(6)-(u32)R(13)));}
L36:{W(3,X32((u32)R(10)<<(R(13)&31)));}
L37:{W(2,X32((u32)R(12)>>(R(2)&31)));}
L38:{W(8,X32((u32)R(8)<<(R(13)&31)));}
L39:{W(10,R(3)|R(2));}
L40:{W(12,X32((u32)R(12)<<(R(13)&31)));}
L41:{W(5,X32((u32)R(8)>>16));}
L42:{W(7,R(8)&65535ull);}
L43:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;divu(c,(u32)R(10),(u32)R(5)); if(b){goto L140;}goto L45;}
L44:{divu(c,(u32)R(10),(u32)R(5));}
L45:{;}
L46:{int b=R(8)!=R(0);if(++c->n>c->lim)return 1;W(2,R(2)<R(8)); if(b){goto L56;}goto L48;}
L47:{W(2,R(2)<R(8));}
L48:{W(2,X32((u32)R(0)+(u32)(1)));}
L49:{int b=R(8)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x5014a8u;return 4; goto L51;}goto L51;}
L50:{c->pc=0x5014a8u;return 4;}
L51:{divu(c,(u32)R(2),(u32)R(9));}
L52:{W(2,c->lo);}
L53:{W(8,R(2)+R(0));}
L54:{W(2,R(0)|65535ull);}
L55:{W(2,R(2)<R(8));}
L56:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L62;}goto L58;}
L57:{W(2,X32(0xff0000u));}
L58:{W(2,R(8)<(u64)(s64)(256));}
L59:{W(5,X32((u32)R(0)+(u32)(8)));}
L60:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(5,R(0));} if(b){goto L68;}goto L62;}
L61:{if(R(2)!=0){W(5,R(0));}}
L62:{W(5,X32((u32)R(0)+(u32)(24)));}
L63:{W(2,R(2)|65535ull);}
L64:{W(3,X32((u32)R(0)+(u32)(16)));}
L65:{W(2,R(2)<R(8));}
L66:{if(R(2)==0){W(5,R(3));}}
L67:{;}
L68:{W(2,X32(0x5c0000u));}
L69:{W(4,X32((u32)R(8)>>(R(5)&31)));}
L70:{W(2,X32((u32)R(2)+(u32)(-22216)));}
L71:{W(6,X32((u32)R(0)+(u32)(32)));}
L72:{W(4,X32((u32)R(4)+(u32)R(2)));}
L73:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L74:{W(3,X32((u32)R(3)+(u32)R(5)));}
L75:{W(13,X32((u32)R(6)-(u32)R(3)));}
L76:{int b=R(13)!=R(0);if(++c->n>c->lim)return 1;W(14,X32((u32)R(6)-(u32)R(13))); if(b){goto L82;}goto L78;}
L77:{W(14,X32((u32)R(6)-(u32)R(13)));}
L78:{W(10,X32((u32)R(10)-(u32)R(8)));}
L79:{W(5,X32((u32)R(8)>>16));}
L80:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(9,R(8)&65535ull); if(b){goto L137;}goto L82;}
L81:{W(9,R(8)&65535ull);}
L82:{W(3,X32((u32)R(10)<<(R(13)&31)));}
L83:{W(2,X32((u32)R(12)>>(R(14)&31)));}
L84:{W(7,X32((u32)R(10)>>(R(14)&31)));}
L85:{W(10,R(3)|R(2));}
L86:{W(8,X32((u32)R(8)<<(R(13)&31)));}
L87:{W(12,X32((u32)R(12)<<(R(13)&31)));}
L88:{W(5,X32((u32)R(8)>>16));}
L89:{divu(c,(u32)R(7),(u32)R(5));}
L90:{W(9,R(8)&65535ull);}
L91:{W(7,R(5)+R(0));}
L92:{W(4,X32((u32)R(10)>>16));}
L93:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x501558u;return 4; goto L95;}goto L95;}
L94:{c->pc=0x501558u;return 4;}
L95:{W(11,R(9)+R(0));}
L96:{W(2,c->lo);}
L97:{W(3,c->hi);}
L98:{W(3,R(3)<<32);}
L99:{W(3,R(3)<<16);}
L100:{W(3,(u64)((s64)R(3)>>32));}
L101:{muls(c,(u32)R(2),(u32)R(9));W(6,c->lo);}
L102:{W(3,R(3)|R(4));}
L103:{W(2,R(3)<R(6));}
L104:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L115;}goto L106;}
L105:{W(3,X32((u32)R(3)-(u32)R(6)));}
L106:{W(3,X32((u32)R(3)+(u32)R(8)));}
L107:{W(2,R(3)<R(8));}
L108:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L115;}goto L110;}
L109:{W(3,X32((u32)R(3)-(u32)R(6)));}
L110:{W(2,R(3)<R(6));}
L111:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)R(8))); goto L114;}goto L113;}
L112:{W(3,X32((u32)R(3)+(u32)R(8)));}
L113:{;}
L114:{W(3,X32((u32)R(3)-(u32)R(6)));}
L115:{W(4,R(10)&65535ull);}
L116:{divu(c,(u32)R(3),(u32)R(7));}
L117:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x5015b8u;return 4; goto L119;}goto L119;}
L118:{c->pc=0x5015b8u;return 4;}
L119:{W(2,c->lo);}
L120:{W(3,c->hi);}
L121:{W(3,R(3)<<32);}
L122:{W(3,R(3)<<16);}
L123:{W(3,(u64)((s64)R(3)>>32));}
L124:{muls(c,(u32)R(2),(u32)R(11));W(6,c->lo);}
L125:{W(3,R(3)|R(4));}
L126:{W(2,R(3)<R(6));}
L127:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(10,X32((u32)R(3)-(u32)R(6))); goto L137;}goto L129;}
L128:{W(10,X32((u32)R(3)-(u32)R(6)));}
L129:{W(3,X32((u32)R(3)+(u32)R(8)));}
L130:{W(2,R(3)<R(8));}
L131:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(10,X32((u32)R(3)-(u32)R(6))); if(b){goto L137;}goto L133;}
L132:{W(10,X32((u32)R(3)-(u32)R(6)));}
L133:{W(2,R(3)<R(6));}
L134:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)R(8))); goto L136;}goto L136;}
L135:{W(3,X32((u32)R(3)+(u32)R(8)));}
L136:{W(10,X32((u32)R(3)-(u32)R(6)));}
L137:{divu(c,(u32)R(10),(u32)R(5));}
L138:{W(7,R(9)+R(0));}
L139:{;}
L140:{W(4,X32((u32)R(12)>>16));}
L141:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x501618u;return 4; goto L143;}goto L143;}
L142:{c->pc=0x501618u;return 4;}
L143:{W(2,c->lo);}
L144:{W(3,c->hi);}
L145:{W(3,R(3)<<32);}
L146:{W(3,R(3)<<16);}
L147:{W(3,(u64)((s64)R(3)>>32));}
L148:{muls(c,(u32)R(2),(u32)R(7));W(6,c->lo);}
L149:{W(3,R(3)|R(4));}
L150:{W(2,R(3)<R(6));}
L151:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L161;}goto L153;}
L152:{W(3,X32((u32)R(3)-(u32)R(6)));}
L153:{W(3,X32((u32)R(3)+(u32)R(8)));}
L154:{W(2,R(3)<R(8));}
L155:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(6))); goto L161;}goto L157;}
L156:{W(3,X32((u32)R(3)-(u32)R(6)));}
L157:{W(2,R(3)<R(6));}
L158:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)R(8))); goto L160;}goto L160;}
L159:{W(3,X32((u32)R(3)+(u32)R(8)));}
L160:{W(3,X32((u32)R(3)-(u32)R(6)));}
L161:{W(4,R(12)&65535ull);}
L162:{divu(c,(u32)R(3),(u32)R(5));}
L163:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x501670u;return 4; goto L165;}goto L165;}
L164:{c->pc=0x501670u;return 4;}
L165:{W(2,c->lo);}
L166:{W(3,c->hi);}
L167:{W(3,R(3)<<32);}
L168:{W(3,R(3)<<16);}
L169:{W(3,(u64)((s64)R(3)>>32));}
L170:{muls(c,(u32)R(2),(u32)R(7));W(6,c->lo);}
L171:{W(3,R(3)|R(4));}
L172:{W(2,R(3)<R(6));}
L173:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L181;}goto L175;}
L174:{;}
L175:{W(3,X32((u32)R(3)+(u32)R(8)));}
L176:{W(2,R(3)<R(8));}
L177:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(3)<R(6)); if(b){goto L181;}goto L179;}
L178:{W(2,R(3)<R(6));}
L179:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)+(u32)R(8))); goto L181;}goto L181;}
L180:{W(3,X32((u32)R(3)+(u32)R(8)));}
L181:{int b=R(24)==R(0);if(++c->n>c->lim)return 1;W(12,X32((u32)R(3)-(u32)R(6))); if(b){goto L333;}goto L183;}
L182:{W(12,X32((u32)R(3)-(u32)R(6)));}
L183:{W(2,X32((u32)R(12)>>(R(13)&31)));}
L184:{W(2,R(2)<<32);}
L185:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(15,R(2)>>32); if(b){goto L332;}goto L187;}
L186:{W(15,R(2)>>32);}
L187:{W(2,R(10)<R(9));}
L188:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(12)<<32); if(b){goto L195;}goto L190;}
L189:{W(2,R(12)<<32);}
L190:{W(3,R(10)<<32);}
L191:{W(15,R(2)>>32);}
L192:{W(15,R(15)|R(3));}
L193:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(15)); if(b){goto L333;}goto L195;}
L194:{S64(c,(u32)R(29)+(u32)(0),R(15));}
L195:{W(2,R(0)|65535ull);}
L196:{W(2,R(2)<R(9));}
L197:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0xff0000u)); if(b){goto L204;}goto L199;}
L198:{W(2,X32(0xff0000u));}
L199:{W(2,R(9)<(u64)(s64)(256));}
L200:{W(5,X32((u32)R(0)+(u32)(8)));}
L201:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(5,R(0));} if(b){goto L210;}goto L203;}
L202:{if(R(2)!=0){W(5,R(0));}}
L203:{;}
L204:{W(5,X32((u32)R(0)+(u32)(24)));}
L205:{W(2,R(2)|65535ull);}
L206:{W(3,X32((u32)R(0)+(u32)(16)));}
L207:{W(2,R(2)<R(9));}
L208:{if(R(2)==0){W(5,R(3));}}
L209:{;}
L210:{W(2,X32(0x5c0000u));}
L211:{W(4,X32((u32)R(9)>>(R(5)&31)));}
L212:{W(2,X32((u32)R(2)+(u32)(-22216)));}
L213:{W(6,X32((u32)R(0)+(u32)(32)));}
L214:{W(4,X32((u32)R(4)+(u32)R(2)));}
L215:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L216:{W(3,X32((u32)R(3)+(u32)R(5)));}
L217:{W(13,X32((u32)R(6)-(u32)R(3)));}
L218:{int b=R(13)!=R(0);if(++c->n>c->lim)return 1;W(14,X32((u32)R(6)-(u32)R(13))); if(b){goto L236;}goto L220;}
L219:{W(14,X32((u32)R(6)-(u32)R(13)));}
L220:{W(2,R(9)<R(10));}
L221:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(12)-(u32)R(8))); if(b){goto L226;}goto L223;}
L222:{W(4,X32((u32)R(12)-(u32)R(8)));}
L223:{W(2,R(12)<R(8));}
L224:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L230;}goto L226;}
L225:{;}
L226:{W(3,X32((u32)R(10)-(u32)R(9)));}
L227:{W(2,R(12)<R(4));}
L228:{W(10,X32((u32)R(3)-(u32)R(2)));}
L229:{W(12,R(4)+R(0));}
L230:{int b=R(24)==R(0);if(++c->n>c->lim)return 1;W(2,R(12)<<32); if(b){goto L333;}goto L232;}
L231:{W(2,R(12)<<32);}
L232:{W(3,R(10)<<32);}
L233:{W(15,R(2)>>32);}
L234:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(15,R(15)|R(3)); if(b){goto L332;}goto L236;}
L235:{W(15,R(15)|R(3));}
L236:{W(5,X32((u32)R(9)<<(R(13)&31)));}
L237:{W(4,X32((u32)R(8)>>(R(14)&31)));}
L238:{W(7,X32((u32)R(10)>>(R(14)&31)));}
L239:{W(2,X32((u32)R(12)>>(R(14)&31)));}
L240:{W(3,X32((u32)R(10)<<(R(13)&31)));}
L241:{W(10,R(3)|R(2));}
L242:{W(9,R(5)|R(4));}
L243:{W(8,X32((u32)R(8)<<(R(13)&31)));}
L244:{W(12,X32((u32)R(12)<<(R(13)&31)));}
L245:{W(6,X32((u32)R(9)>>16));}
L246:{divu(c,(u32)R(7),(u32)R(6));}
L247:{W(5,R(9)&65535ull);}
L248:{W(4,X32((u32)R(10)>>16));}
L249:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x5017c8u;return 4; goto L251;}goto L251;}
L250:{c->pc=0x5017c8u;return 4;}
L251:{W(2,c->lo);}
L252:{W(3,c->hi);}
L253:{W(11,R(2)+R(0));}
L254:{W(3,R(3)<<32);}
L255:{W(3,R(3)<<16);}
L256:{W(3,(u64)((s64)R(3)>>32));}
L257:{muls(c,(u32)R(11),(u32)R(5));W(7,c->lo);}
L258:{W(3,R(3)|R(4));}
L259:{W(2,R(3)<R(7));}
L260:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(7))); goto L273;}goto L262;}
L261:{W(3,X32((u32)R(3)-(u32)R(7)));}
L262:{W(3,X32((u32)R(3)+(u32)R(9)));}
L263:{W(2,R(3)<R(9));}
L264:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(11,X32((u32)R(11)+(u32)(-1))); if(b){goto L272;}goto L266;}
L265:{W(11,X32((u32)R(11)+(u32)(-1)));}
L266:{W(2,R(3)<R(7));}
L267:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(3)-(u32)R(7))); goto L273;}goto L269;}
L268:{W(3,X32((u32)R(3)-(u32)R(7)));}
L269:{W(11,X32((u32)R(11)+(u32)(-1)));}
L270:{W(3,X32((u32)R(3)+(u32)R(9)));}
L271:{;}
L272:{W(3,X32((u32)R(3)-(u32)R(7)));}
L273:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;if(b){c->pc=0x501828u;return 4; goto L275;}goto L275;}
L274:{c->pc=0x501828u;return 4;}
L275:{divu(c,(u32)R(3),(u32)R(6));}
L276:{W(4,R(10)&65535ull);}
L277:{W(2,c->lo);}
L278:{W(3,c->hi);}
L279:{W(6,R(2)+R(0));}
L280:{W(3,R(3)<<32);}
L281:{W(3,R(3)<<16);}
L282:{W(3,(u64)((s64)R(3)>>32));}
L283:{muls(c,(u32)R(6),(u32)R(5));W(7,c->lo);}
L284:{W(5,R(3)|R(4));}
L285:{W(2,R(5)<R(7));}
L286:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(11)<<32); if(b){goto L298;}goto L288;}
L287:{W(2,R(11)<<32);}
L288:{W(5,X32((u32)R(5)+(u32)R(9)));}
L289:{W(2,R(5)<R(9));}
L290:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,X32((u32)R(6)+(u32)(-1))); if(b){goto L297;}goto L292;}
L291:{W(6,X32((u32)R(6)+(u32)(-1)));}
L292:{W(2,R(5)<R(7));}
L293:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(11)<<32); if(b){goto L298;}goto L295;}
L294:{W(2,R(11)<<32);}
L295:{W(6,X32((u32)R(6)+(u32)(-1)));}
L296:{W(5,X32((u32)R(5)+(u32)R(9)));}
L297:{W(2,R(11)<<32);}
L298:{W(5,X32((u32)R(5)-(u32)R(7)));}
L299:{W(2,R(2)<<16);}
L300:{W(2,(u64)((s64)R(2)>>32));}
L301:{W(10,R(5)+R(0));}
L302:{W(2,R(2)|R(6));}
L303:{mulu(c,(u32)R(2),(u32)R(8));;}
L304:{W(7,c->hi);}
L305:{W(6,c->lo);}
L306:{W(3,R(10)<R(7));}
L307:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(6)-(u32)R(8))); if(b){goto L314;}goto L309;}
L308:{W(4,X32((u32)R(6)-(u32)R(8)));}
L309:{int b=R(7)!=R(10);if(++c->n>c->lim)return 1;W(2,R(12)<R(6)); if(b){goto L318;}goto L311;}
L310:{W(2,R(12)<R(6));}
L311:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L318;}goto L313;}
L312:{;}
L313:{;}
L314:{W(3,X32((u32)R(7)-(u32)R(9)));}
L315:{W(2,R(6)<R(4));}
L316:{W(7,X32((u32)R(3)-(u32)R(2)));}
L317:{W(6,R(4)+R(0));}
L318:{int b=R(24)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(12)-(u32)R(6))); if(b){goto L333;}goto L320;}
L319:{W(4,X32((u32)R(12)-(u32)R(6)));}
L320:{W(3,X32((u32)R(5)-(u32)R(7)));}
L321:{W(2,R(12)<R(4));}
L322:{W(10,X32((u32)R(3)-(u32)R(2)));}
L323:{W(5,X32((u32)R(10)<<(R(14)&31)));}
L324:{W(4,X32((u32)R(4)>>(R(13)&31)));}
L325:{W(2,X32((u32)R(10)>>(R(13)&31)));}
L326:{W(5,R(5)|R(4));}
L327:{W(2,R(2)<<32);}
L328:{W(5,R(5)<<32);}
L329:{W(15,R(5)>>32);}
L330:{W(15,R(15)|R(2));}
L331:{;}
L332:{S64(c,(u32)R(24)+(u32)(0),R(15));}
L333:{W(2,L64(c,(u32)R(29)+(u32)(0)));}
L334:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L335:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00501920(c);
}
EXPORT int fn_00501920(Ctx*c){c->cur=0x501920u;fcnt[(0x501920u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(7,R(0)+R(0));}
L2:{W(8,X32(L32(c,(u32)R(4)+(u32)(4))));}
L3:{W(2,R(3)<(u64)(s64)(2));}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,L64(c,(u32)R(4)+(u32)(16))); if(b){goto L11;}goto L6;}
L5:{W(5,L64(c,(u32)R(4)+(u32)(16)));}
L6:{W(2,R(0)|32768ull);}
L7:{W(2,R(2)<<36);}
L8:{W(7,X32((u32)R(0)+(u32)(2047)));}
L9:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(5)|R(2)); if(b){goto L52;}goto L11;}
L10:{W(5,R(5)|R(2));}
L11:{W(2,R(3)^4ull);}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(7,X32((u32)R(0)+(u32)(2047))); goto L35;}goto L14;}
L13:{W(7,X32((u32)R(0)+(u32)(2047)));}
L14:{W(2,R(3)^2ull);}
L15:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L19;}goto L17;}
L16:{;}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L52;}goto L19;}
L18:{W(5,R(0)+R(0));}
L19:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L52;}goto L21;}
L20:{;}
L21:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L22:{W(2,(s64)R(3)<-1022);}
L23:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1022))); if(b){goto L31;}goto L25;}
L24:{W(2,X32((u32)R(0)+(u32)(-1022)));}
L25:{W(2,X32((u32)R(2)-(u32)R(3)));}
L26:{W(3,(s64)R(2)<57);}
L27:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(5,R(5)>>(R(2)&63)); if(b){goto L51;}goto L29;}
L28:{W(5,R(5)>>(R(2)&63));}
L29:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L51;}goto L31;}
L30:{W(5,R(0)+R(0));}
L31:{W(2,(s64)R(3)<1024);}
L32:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(3)+(u32)(1023))); if(b){goto L37;}goto L34;}
L33:{W(7,X32((u32)R(3)+(u32)(1023)));}
L34:{W(7,X32((u32)R(0)+(u32)(2047)));}
L35:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L52;}goto L37;}
L36:{W(5,R(0)+R(0));}
L37:{W(2,X32((u32)R(0)+(u32)(128)));}
L38:{W(3,R(5)&255ull);}
L39:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(5,R(5)+(u64)(s64)(127)); goto L44;}goto L41;}
L40:{W(5,R(5)+(u64)(s64)(127));}
L41:{W(3,R(5)&256ull);}
L42:{W(2,R(5)+(u64)(s64)(128));}
L43:{if(R(3)!=0){W(5,R(2));}}
L44:{W(2,X32((u32)R(0)+(u32)(-1)));}
L45:{W(2,R(2)>>3);}
L46:{W(2,R(2)<R(5));}
L47:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,R(5)>>8); goto L52;}goto L49;}
L48:{W(5,R(5)>>8);}
L49:{W(5,R(5)>>1);}
L50:{W(7,X32((u32)R(7)+(u32)(1)));}
L51:{W(5,R(5)>>8);}
L52:{W(3,R(0)|65520ull);}
L53:{W(3,R(3)<<48);}
L54:{W(2,X32((u32)R(0)+(u32)(-1)));}
L55:{W(2,R(2)>>12);}
L56:{W(2,R(5)&R(2));}
L57:{W(6,R(6)&R(3));}
L58:{W(6,R(6)|R(2));}
L59:{W(3,R(7)&2047ull);}
L60:{W(2,X32(0x800f0000u));}
L61:{W(2,R(2)|65535ull);}
L62:{W(2,R(2)<<16);}
L63:{W(2,R(2)|65535ull);}
L64:{W(2,R(2)<<16);}
L65:{W(2,R(2)|65535ull);}
L66:{W(3,R(3)<<52);}
L67:{W(6,R(6)&R(2));}
L68:{W(4,X32((u32)R(0)+(u32)(-1)));}
L69:{W(4,R(4)>>1);}
L70:{W(6,R(6)|R(3));}
L71:{W(2,R(8)<<63);}
L72:{W(6,R(6)&R(4));}
L73:{W(2,R(6)|R(2));return 0;}
L74:{W(2,R(6)|R(2));}
L75:{;}
return fn_00501A50(c);
}
EXPORT int fn_00501A50(Ctx*c){c->cur=0x501a50u;fcnt[(0x501a50u-0x100000u)>>2]++;
L0:{W(2,L64(c,(u32)R(4)+(u32)(0)));}
L1:{W(3,X32((u32)R(0)+(u32)(-1)));}
L2:{W(3,R(3)>>12);}
L3:{W(4,R(2)>>63);}
L4:{W(3,R(2)&R(3));}
L5:{W(2,R(2)>>52);}
L6:{S32(c,(u32)R(5)+(u32)(4),R(4));}
L7:{W(4,R(2)&2047ull);}
L8:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(2047))); if(b){goto L14;}goto L10;}
L9:{W(2,X32((u32)R(0)+(u32)(2047)));}
L10:{W(2,X32((u32)R(0)+(u32)(2)));}
L11:{S32(c,(u32)R(5)+(u32)(0),R(2));return 0;}
L12:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L13:{;}
L14:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;if(b){W(3,R(3)<<8); goto L30;}goto L16;}
L15:{W(3,R(3)<<8);}
L16:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(4))); if(b){goto L20;}goto L18;}
L17:{W(2,X32((u32)R(0)+(u32)(4)));}
L18:{S32(c,(u32)R(5)+(u32)(0),R(2));return 0;}
L19:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L20:{W(2,R(0)|32768ull);}
L21:{W(2,R(2)<<36);}
L22:{W(2,R(3)&R(2));}
L23:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L27;}goto L25;}
L24:{W(2,X32((u32)R(0)+(u32)(1)));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(0),R(2)); if(b){goto L28;}goto L27;}
L26:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L27:{S32(c,(u32)R(5)+(u32)(0),R(0));}
L28:{S64(c,(u32)R(5)+(u32)(16),R(3));return 0;}
L29:{S64(c,(u32)R(5)+(u32)(16),R(3));}
L30:{W(2,R(0)|32768ull);}
L31:{W(2,R(2)<<45);}
L32:{W(3,R(3)|R(2));}
L33:{W(4,X32((u32)R(4)+(u32)(-1023)));}
L34:{W(2,X32((u32)R(0)+(u32)(3)));}
L35:{S64(c,(u32)R(5)+(u32)(16),R(3));}
L36:{S32(c,(u32)R(5)+(u32)(8),R(4));}
L37:{S32(c,(u32)R(5)+(u32)(0),R(2));return 0;}
L38:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L39:{;}
return fn_00501AF0(c);
}
EXPORT int fn_00501AF0(Ctx*c){c->cur=0x501af0u;fcnt[(0x501af0u-0x100000u)>>2]++;
L0:{W(8,R(4)+R(0));}
L1:{W(4,X32(L32(c,(u32)R(8)+(u32)(0))));}
L2:{W(2,R(4)<(u64)(s64)(2));}
L3:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(5)+(u32)(0)))); goto L7;}goto L5;}
L4:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L5:{W(2,R(8)+R(0));return 0;}
L6:{W(2,R(8)+R(0));}
L7:{W(2,R(3)<(u64)(s64)(2));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(4)^4ull); if(b){goto L12;}goto L10;}
L9:{W(2,R(4)^4ull);}
L10:{W(2,R(5)+R(0));return 0;}
L11:{W(2,R(5)+R(0));}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(3)^4ull); if(b){goto L22;}goto L14;}
L13:{W(2,R(3)^4ull);}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L5;}goto L16;}
L15:{;}
L16:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L17:{W(2,X32(L32(c,(u32)R(8)+(u32)(4))));}
L18:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;W(2,X32(0x610000u)); if(b){goto L5;}goto L20;}
L19:{W(2,X32(0x610000u));}
L20:{W(2,X32((u32)R(2)+(u32)(27680)));return 0;}
L21:{W(2,X32((u32)R(2)+(u32)(27680)));}
L22:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)^2ull); if(b){goto L10;}goto L24;}
L23:{W(2,R(3)^2ull);}
L24:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(4)^2ull); if(b){goto L39;}goto L26;}
L25:{W(2,R(4)^2ull);}
L26:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(6)+R(0)); if(b){goto L5;}goto L28;}
L27:{W(2,R(6)+R(0));}
L28:{W(4,L64(c,(u32)R(8)+(u32)(0)));}
L29:{S64(c,(u32)R(6)+(u32)(0),R(4));}
L30:{W(3,L64(c,(u32)R(8)+(u32)(8)));}
L31:{S64(c,(u32)R(6)+(u32)(8),R(3));}
L32:{W(4,L64(c,(u32)R(8)+(u32)(16)));}
L33:{S64(c,(u32)R(6)+(u32)(16),R(4));}
L34:{W(3,X32(L32(c,(u32)R(8)+(u32)(4))));}
L35:{W(4,X32(L32(c,(u32)R(5)+(u32)(4))));}
L36:{W(3,R(3)&R(4));}
L37:{S32(c,(u32)R(6)+(u32)(4),R(3));return 0;}
L38:{S32(c,(u32)R(6)+(u32)(4),R(3));}
L39:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L10;}goto L41;}
L40:{W(2,X32((u32)R(0)+(u32)(-1)));}
L41:{W(7,X32(L32(c,(u32)R(8)+(u32)(8))));}
L42:{W(9,X32(L32(c,(u32)R(5)+(u32)(8))));}
L43:{W(11,L64(c,(u32)R(8)+(u32)(16)));}
L44:{W(3,X32((u32)R(7)-(u32)R(9)));}
L45:{W(2,(s64)R(2)<(s64)R(3));}
L46:{W(4,X32((u32)R(0)-(u32)R(3)));}
L47:{if(R(2)==0){W(3,R(4));}}
L48:{W(3,(s64)R(3)<64);}
L49:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(10,L64(c,(u32)R(5)+(u32)(16))); if(b){goto L79;}goto L51;}
L50:{W(10,L64(c,(u32)R(5)+(u32)(16)));}
L51:{W(2,(s64)R(9)<(s64)R(7));}
L52:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(8,X32(L32(c,(u32)R(8)+(u32)(4)))); if(b){goto L65;}goto L54;}
L53:{W(8,X32(L32(c,(u32)R(8)+(u32)(4))));}
L54:{W(5,X32(L32(c,(u32)R(5)+(u32)(4))));}
L55:{;}
L56:{W(2,R(10)>>1);}
L57:{W(9,X32((u32)R(9)+(u32)(1)));}
L58:{W(3,R(10)&1ull);}
L59:{W(4,(s64)R(9)<(s64)R(7));}
L60:{W(10,R(3)|R(2));}
L61:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L56;}goto L63;}
L62:{;}
L63:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,(s64)R(7)<(s64)R(9)); if(b){goto L67;}goto L65;}
L64:{W(2,(s64)R(7)<(s64)R(9));}
L65:{W(5,X32(L32(c,(u32)R(5)+(u32)(4))));}
L66:{W(2,(s64)R(7)<(s64)R(9));}
L67:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L88;}goto L69;}
L68:{;}
L69:{W(7,X32((u32)R(9)-(u32)R(7)));}
L70:{W(3,R(11)>>1);}
L71:{W(2,R(11)&1ull);}
L72:{W(11,R(2)|R(3));}
L73:{W(7,X32((u32)R(7)+(u32)(-1)));}
L74:{;}
L75:{int b=R(7)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L70;}goto L77;}
L76:{;}
L77:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,R(9)+R(0)); if(b){goto L88;}goto L79;}
L78:{W(7,R(9)+R(0));}
L79:{W(2,(s64)R(9)<(s64)R(7));}
L80:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(8,X32(L32(c,(u32)R(8)+(u32)(4)))); if(b){goto L85;}goto L82;}
L81:{W(8,X32(L32(c,(u32)R(8)+(u32)(4))));}
L82:{W(10,R(0)+R(0));}
L83:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(5)+(u32)(4)))); if(b){goto L88;}goto L85;}
L84:{W(5,X32(L32(c,(u32)R(5)+(u32)(4))));}
L85:{W(7,R(9)+R(0));}
L86:{W(5,X32(L32(c,(u32)R(5)+(u32)(4))));}
L87:{W(11,R(0)+R(0));}
L88:{int b=R(8)==R(5);if(++c->n>c->lim)return 1;W(2,R(11)+R(10)); if(b){goto L125;}goto L90;}
L89:{W(2,R(11)+R(10));}
L90:{int b=R(8)!=R(0);if(++c->n>c->lim)return 1;W(2,R(10)-R(11)); if(b){goto L93;}goto L92;}
L91:{W(2,R(10)-R(11));}
L92:{W(2,R(11)-R(10));}
L93:{int b=(s64)R(2)<0;if(++c->n>c->lim)return 1;W(3,R(0)-R(2)); if(b){goto L99;}goto L95;}
L94:{W(3,R(0)-R(2));}
L95:{S32(c,(u32)R(6)+(u32)(8),R(7));}
L96:{S64(c,(u32)R(6)+(u32)(16),R(2));}
L97:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(4),R(0)); if(b){goto L103;}goto L99;}
L98:{S32(c,(u32)R(6)+(u32)(4),R(0));}
L99:{S32(c,(u32)R(6)+(u32)(8),R(7));}
L100:{W(2,X32((u32)R(0)+(u32)(1)));}
L101:{S64(c,(u32)R(6)+(u32)(16),R(3));}
L102:{S32(c,(u32)R(6)+(u32)(4),R(2));}
L103:{W(5,L64(c,(u32)R(6)+(u32)(16)));}
L104:{W(2,X32((u32)R(0)+(u32)(-1)));}
L105:{W(2,R(2)<<5);}
L106:{W(2,R(2)>>4);}
L107:{W(3,R(5)+(u64)(s64)(-1));}
L108:{W(2,R(2)<R(3));}
L109:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,R(5)+R(0)); if(b){goto L129;}goto L111;}
L110:{W(7,R(5)+R(0));}
L111:{W(5,X32((u32)R(0)+(u32)(-1)));}
L112:{W(5,R(5)<<5);}
L113:{W(5,R(5)>>4);}
L114:{W(2,X32(L32(c,(u32)R(6)+(u32)(8))));}
L115:{W(4,R(7)<<1);}
L116:{W(3,R(4)+(u64)(s64)(-1));}
L117:{S64(c,(u32)R(6)+(u32)(16),R(4));}
L118:{W(2,X32((u32)R(2)+(u32)(-1)));}
L119:{W(3,R(5)<R(3));}
L120:{S32(c,(u32)R(6)+(u32)(8),R(2));}
L121:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(7,R(4)+R(0)); if(b){goto L114;}goto L123;}
L122:{W(7,R(4)+R(0));}
L123:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(4)+R(0)); if(b){goto L129;}goto L125;}
L124:{W(5,R(4)+R(0));}
L125:{S32(c,(u32)R(6)+(u32)(4),R(8));}
L126:{S32(c,(u32)R(6)+(u32)(8),R(7));}
L127:{W(5,R(2)+R(0));}
L128:{S64(c,(u32)R(6)+(u32)(16),R(2));}
L129:{W(3,X32((u32)R(0)+(u32)(3)));}
L130:{W(2,X32((u32)R(0)+(u32)(-1)));}
L131:{W(2,R(2)>>3);}
L132:{W(2,R(2)<R(5));}
L133:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(0),R(3)); if(b){goto L142;}goto L135;}
L134:{S32(c,(u32)R(6)+(u32)(0),R(3));}
L135:{W(2,X32(L32(c,(u32)R(6)+(u32)(8))));}
L136:{W(4,R(5)>>1);}
L137:{W(3,R(5)&1ull);}
L138:{W(3,R(3)|R(4));}
L139:{W(2,X32((u32)R(2)+(u32)(1)));}
L140:{S64(c,(u32)R(6)+(u32)(16),R(3));}
L141:{S32(c,(u32)R(6)+(u32)(8),R(2));}
L142:{W(2,R(6)+R(0));return 0;}
L143:{W(2,R(6)+R(0));}
return fn_00501D30(c);
}
EXPORT int fn_00501D30(Ctx*c){c->cur=0x501d30u;fcnt[(0x501d30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{S64(c,(u32)R(29)+(u32)(96),R(4));}
L2:{S64(c,(u32)R(29)+(u32)(104),R(5));}
L3:{W(4,X32((u32)R(29)+(u32)(96)));}
L4:{S64(c,(u32)R(29)+(u32)(112),R(16));}
L5:{S64(c,(u32)R(29)+(u32)(128),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x501d50u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x501d50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(29)+R(0));}
L8:{W(16,X32((u32)R(29)+(u32)(32)));}
L9:{W(4,X32((u32)R(29)+(u32)(104)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x501d60u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x501d60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(16)+R(0));}
L12:{W(5,R(16)+R(0));}
L13:{W(6,X32((u32)R(29)+(u32)(64)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x501d70u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00501AF0(c);if(e||(u32)R(31)!=0x501d70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(4,R(29)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x501d78u);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501920(c);if(e||(u32)R(31)!=0x501d78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(4,R(2)+R(0));}
L18:{W(31,L64(c,(u32)R(29)+(u32)(128)));}
L19:{W(16,L64(c,(u32)R(29)+(u32)(112)));}
L20:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L21:{W(29,X32((u32)R(29)+(u32)(144)));}
return fn_00501D88(c);
RES:switch((u32)R(31)){case 0x501d50u:goto L8;case 0x501d60u:goto L12;case 0x501d70u:goto L16;case 0x501d78u:goto L18;case 0x501d88u:return fn_00501D88(c);}return 9;}
EXPORT int fn_00501D88(Ctx*c){c->cur=0x501d88u;fcnt[(0x501d88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{S64(c,(u32)R(29)+(u32)(96),R(4));}
L2:{S64(c,(u32)R(29)+(u32)(104),R(5));}
L3:{W(4,X32((u32)R(29)+(u32)(96)));}
L4:{S64(c,(u32)R(29)+(u32)(112),R(16));}
L5:{S64(c,(u32)R(29)+(u32)(128),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x501da8u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x501da8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(29)+R(0));}
L8:{W(16,X32((u32)R(29)+(u32)(32)));}
L9:{W(4,X32((u32)R(29)+(u32)(104)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x501db8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x501db8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(16)+R(0));}
L12:{W(2,X32(L32(c,(u32)R(29)+(u32)(36))));}
L13:{W(5,R(16)+R(0));}
L14:{W(6,X32((u32)R(29)+(u32)(64)));}
L15:{W(4,R(29)+R(0));}
L16:{W(2,R(2)^1ull);}
L17:{if(++c->n>c->lim)return 1;W(31,0x501dd4u);S32(c,(u32)R(29)+(u32)(36),R(2)); {u32 s=(u32)R(29);int e=fn_00501AF0(c);if(e||(u32)R(31)!=0x501dd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{S32(c,(u32)R(29)+(u32)(36),R(2));}
L19:{if(++c->n>c->lim)return 1;W(31,0x501ddcu);W(4,R(2)+R(0)); {u32 s=(u32)R(29);int e=fn_00501920(c);if(e||(u32)R(31)!=0x501ddcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(4,R(2)+R(0));}
L21:{W(31,L64(c,(u32)R(29)+(u32)(128)));}
L22:{W(16,L64(c,(u32)R(29)+(u32)(112)));}
L23:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L24:{W(29,X32((u32)R(29)+(u32)(144)));}
L25:{;}
return fn_00501DF0(c);
RES:switch((u32)R(31)){case 0x501da8u:goto L8;case 0x501db8u:goto L12;case 0x501dd4u:goto L19;case 0x501ddcu:goto L21;case 0x501decu:goto L25;}return 9;}
EXPORT int fn_00501DF0(Ctx*c){c->cur=0x501df0u;fcnt[(0x501df0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-256)));}
L1:{S64(c,(u32)R(29)+(u32)(96),R(4));}
L2:{S64(c,(u32)R(29)+(u32)(104),R(5));}
L3:{W(4,X32((u32)R(29)+(u32)(96)));}
L4:{S64(c,(u32)R(29)+(u32)(224),R(23));}
L5:{W(5,R(29)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(112),R(16));}
L7:{S64(c,(u32)R(29)+(u32)(240),R(31));}
L8:{S64(c,(u32)R(29)+(u32)(208),R(22));}
L9:{S64(c,(u32)R(29)+(u32)(192),R(21));}
L10:{S64(c,(u32)R(29)+(u32)(176),R(20));}
L11:{S64(c,(u32)R(29)+(u32)(160),R(19));}
L12:{S64(c,(u32)R(29)+(u32)(144),R(18));}
L13:{if(++c->n>c->lim)return 1;W(31,0x501e2cu);S64(c,(u32)R(29)+(u32)(128),R(17)); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x501e2cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S64(c,(u32)R(29)+(u32)(128),R(17));}
L15:{W(16,X32((u32)R(29)+(u32)(32)));}
L16:{W(4,X32((u32)R(29)+(u32)(104)));}
L17:{if(++c->n>c->lim)return 1;W(31,0x501e3cu);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x501e3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L19;}
L18:{W(5,R(16)+R(0));}
L19:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L20:{W(2,R(4)<(u64)(s64)(2));}
L21:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(23,X32((u32)R(29)+(u32)(64))); if(b){goto L44;}goto L23;}
L22:{W(23,X32((u32)R(29)+(u32)(64)));}
L23:{W(3,X32(L32(c,(u32)R(29)+(u32)(32))));}
L24:{W(2,R(3)<(u64)(s64)(2));}
L25:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(29)+(u32)(36)))); goto L54;}goto L27;}
L26:{W(3,X32(L32(c,(u32)R(29)+(u32)(36))));}
L27:{W(2,R(4)^4ull);}
L28:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(3)^4ull); if(b){goto L35;}goto L30;}
L29:{W(2,R(3)^4ull);}
L30:{W(2,R(3)^2ull);}
L31:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L39;}goto L33;}
L32:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L33:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(29)+R(0)); if(b){goto L46;}goto L35;}
L34:{W(4,R(29)+R(0));}
L35:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(4)^2ull); if(b){goto L42;}goto L37;}
L36:{W(2,R(4)^2ull);}
L37:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(29)+(u32)(36)))); if(b){goto L54;}goto L39;}
L38:{W(3,X32(L32(c,(u32)R(29)+(u32)(36))));}
L39:{W(2,X32(0x610000u));}
L40:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(2)+(u32)(27680))); if(b){goto L157;}goto L42;}
L41:{W(4,X32((u32)R(2)+(u32)(27680)));}
L42:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(3)^2ull); if(b){goto L51;}goto L44;}
L43:{W(2,R(3)^2ull);}
L44:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L45:{W(4,R(29)+R(0));}
L46:{W(3,X32(L32(c,(u32)R(29)+(u32)(36))));}
L47:{W(2,R(2)^R(3));}
L48:{W(2,R(0)<R(2));}
L49:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(2)); if(b){goto L157;}goto L51;}
L50:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L51:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(19,L64(c,(u32)R(29)+(u32)(16))); if(b){goto L60;}goto L53;}
L52:{W(19,L64(c,(u32)R(29)+(u32)(16)));}
L53:{W(3,X32(L32(c,(u32)R(29)+(u32)(36))));}
L54:{W(4,R(16)+R(0));}
L55:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L56:{W(2,R(2)^R(3));}
L57:{W(2,R(0)<R(2));}
L58:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(36),R(2)); if(b){goto L157;}goto L60;}
L59:{S32(c,(u32)R(29)+(u32)(36),R(2));}
L60:{W(22,X32(0xffff0000u));}
L61:{W(22,R(22)>>32);}
L62:{W(18,L64(c,(u32)R(29)+(u32)(48)));}
L63:{W(16,R(19)&R(22));}
L64:{W(21,R(18)&R(22));}
L65:{W(19,R(19)>>32);}
L66:{W(18,R(18)>>32);}
L67:{W(5,R(16)+R(0));}
L68:{if(++c->n>c->lim)return 1;W(31,0x501f08u);W(4,R(21)+R(0)); {u32 s=(u32)R(29);int e=fn_00500DA8(c);if(e||(u32)R(31)!=0x501f08u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L70;}
L69:{W(4,R(21)+R(0));}
L70:{W(20,R(2)+R(0));}
L71:{W(5,R(16)+R(0));}
L72:{if(++c->n>c->lim)return 1;W(31,0x501f18u);W(4,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00500DA8(c);if(e||(u32)R(31)!=0x501f18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L74;}
L73:{W(4,R(18)+R(0));}
L74:{W(17,R(2)+R(0));}
L75:{W(4,R(21)+R(0));}
L76:{if(++c->n>c->lim)return 1;W(31,0x501f28u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_00500DA8(c);if(e||(u32)R(31)!=0x501f28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L78;}
L77:{W(5,R(19)+R(0));}
L78:{W(16,R(2)+R(0));}
L79:{W(4,R(18)+R(0));}
L80:{if(++c->n>c->lim)return 1;W(31,0x501f38u);W(5,R(19)+R(0)); {u32 s=(u32)R(29);int e=fn_00500DA8(c);if(e||(u32)R(31)!=0x501f38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(5,R(19)+R(0));}
L82:{W(16,R(17)+R(16));}
L83:{W(5,X32(L32(c,(u32)R(29)+(u32)(8))));}
L84:{W(4,R(16)<<32);}
L85:{W(17,R(16)<R(17));}
L86:{W(4,R(20)+R(4));}
L87:{W(16,R(16)>>32);}
L88:{W(7,X32(L32(c,(u32)R(29)+(u32)(40))));}
L89:{W(16,R(16)&R(22));}
L90:{W(3,X32(L32(c,(u32)R(29)+(u32)(4))));}
L91:{W(17,R(17)<<32);}
L92:{W(6,X32(L32(c,(u32)R(29)+(u32)(36))));}
L93:{W(20,R(4)<R(20));}
L94:{W(16,R(16)+R(2));}
L95:{W(5,X32((u32)R(5)+(u32)R(7)));}
L96:{W(3,R(3)^R(6));}
L97:{W(17,R(17)|R(20));}
L98:{W(5,X32((u32)R(5)+(u32)(4)));}
L99:{W(17,R(17)+R(16));}
L100:{W(3,R(0)<R(3));}
L101:{W(2,X32((u32)R(0)+(u32)(-1)));}
L102:{W(2,R(2)>>3);}
L103:{S32(c,(u32)R(29)+(u32)(68),R(3));}
L104:{W(2,R(2)<R(17));}
L105:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(72),R(5)); if(b){goto L123;}goto L107;}
L106:{S32(c,(u32)R(29)+(u32)(72),R(5));}
L107:{W(6,R(0)|32768ull);}
L108:{W(6,R(6)<<48);}
L109:{W(3,X32((u32)R(0)+(u32)(-1)));}
L110:{W(3,R(3)>>3);}
L111:{W(2,R(17)&1ull);}
L112:{W(2,R(2)<<32);}
L113:{W(2,(u64)((s64)R(2)>>32));}
L114:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(1))); if(b){goto L118;}goto L116;}
L115:{W(5,X32((u32)R(5)+(u32)(1)));}
L116:{W(4,R(4)>>1);}
L117:{W(4,R(4)|R(6));}
L118:{W(17,R(17)>>1);}
L119:{W(2,R(3)<R(17));}
L120:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(17)&1ull); if(b){goto L112;}goto L122;}
L121:{W(2,R(17)&1ull);}
L122:{S32(c,(u32)R(29)+(u32)(72),R(5));}
L123:{W(2,X32((u32)R(0)+(u32)(-1)));}
L124:{W(2,R(2)>>4);}
L125:{W(2,R(2)<R(17));}
L126:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,R(17)&255ull); if(b){goto L144;}goto L128;}
L127:{W(3,R(17)&255ull);}
L128:{W(5,X32(L32(c,(u32)R(29)+(u32)(72))));}
L129:{W(8,R(0)|32768ull);}
L130:{W(8,R(8)<<48);}
L131:{W(7,X32((u32)R(0)+(u32)(1)));}
L132:{W(6,X32((u32)R(0)+(u32)(-1)));}
L133:{W(6,R(6)>>4);}
L134:{W(17,R(17)<<1);}
L135:{W(3,R(4)&R(8));}
L136:{W(2,R(17)|R(7));}
L137:{W(5,X32((u32)R(5)+(u32)(-1)));}
L138:{if(R(3)!=0){W(17,R(2));}}
L139:{W(2,R(6)<R(17));}
L140:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(4)<<1); if(b){goto L134;}goto L142;}
L141:{W(4,R(4)<<1);}
L142:{S32(c,(u32)R(29)+(u32)(72),R(5));}
L143:{W(3,R(17)&255ull);}
L144:{W(2,X32((u32)R(0)+(u32)(128)));}
L145:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){S64(c,(u32)R(29)+(u32)(80),R(17)); goto L154;}goto L147;}
L146:{S64(c,(u32)R(29)+(u32)(80),R(17));}
L147:{W(2,R(17)&256ull);}
L148:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(17)+(u64)(s64)(128)); if(b){goto L152;}goto L150;}
L149:{W(2,R(17)+(u64)(s64)(128));}
L150:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(17,R(17)+(u64)(s64)(128)); if(b){goto L153;}goto L152;}
L151:{W(17,R(17)+(u64)(s64)(128));}
L152:{if(R(4)!=0){W(17,R(2));}}
L153:{S64(c,(u32)R(29)+(u32)(80),R(17));}
L154:{W(2,X32((u32)R(0)+(u32)(3)));}
L155:{S32(c,(u32)R(23)+(u32)(0),R(2));}
L156:{W(4,R(23)+R(0));}
L157:{if(++c->n>c->lim)return 1;W(31,0x50206cu);; {u32 s=(u32)R(29);int e=fn_00501920(c);if(e||(u32)R(31)!=0x50206cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L159;}
L158:{;}
L159:{W(31,L64(c,(u32)R(29)+(u32)(240)));}
L160:{W(23,L64(c,(u32)R(29)+(u32)(224)));}
L161:{W(22,L64(c,(u32)R(29)+(u32)(208)));}
L162:{W(21,L64(c,(u32)R(29)+(u32)(192)));}
L163:{W(20,L64(c,(u32)R(29)+(u32)(176)));}
L164:{W(19,L64(c,(u32)R(29)+(u32)(160)));}
L165:{W(18,L64(c,(u32)R(29)+(u32)(144)));}
L166:{W(17,L64(c,(u32)R(29)+(u32)(128)));}
L167:{W(16,L64(c,(u32)R(29)+(u32)(112)));}
L168:{W(29,X32((u32)R(29)+(u32)(256)));return 0;}
L169:{W(29,X32((u32)R(29)+(u32)(256)));}
return fn_00502098(c);
RES:switch((u32)R(31)){case 0x501e2cu:goto L15;case 0x501e3cu:goto L19;case 0x501e4cu:goto L23;case 0x501e5cu:goto L27;case 0x501e68u:goto L30;case 0x501e74u:goto L33;case 0x501e7cu:goto L35;case 0x501e84u:goto L37;case 0x501e8cu:goto L39;case 0x501e98u:goto L42;case 0x501ea0u:goto L44;case 0x501ebcu:goto L51;case 0x501ec4u:goto L53;case 0x501ee0u:goto L60;case 0x501f08u:goto L70;case 0x501f18u:goto L74;case 0x501f28u:goto L78;case 0x501f38u:goto L82;case 0x501f9cu:goto L107;case 0x501fc0u:goto L116;case 0x501fd8u:goto L122;case 0x501ff0u:goto L128;case 0x502028u:goto L142;case 0x50203cu:goto L147;case 0x502048u:goto L150;case 0x502050u:goto L152;case 0x50206cu:goto L159;case 0x502098u:return fn_00502098(c);}return 9;}
EXPORT int fn_00502098(Ctx*c){c->cur=0x502098u;fcnt[(0x502098u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{S64(c,(u32)R(29)+(u32)(64),R(4));}
L2:{S64(c,(u32)R(29)+(u32)(72),R(5));}
L3:{W(4,X32((u32)R(29)+(u32)(64)));}
L4:{S64(c,(u32)R(29)+(u32)(80),R(16));}
L5:{S64(c,(u32)R(29)+(u32)(96),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x5020b8u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x5020b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(29)+R(0));}
L8:{W(16,X32((u32)R(29)+(u32)(32)));}
L9:{W(4,X32((u32)R(29)+(u32)(72)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x5020c8u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x5020c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(16)+R(0));}
L12:{W(7,X32(L32(c,(u32)R(29)+(u32)(0))));}
L13:{W(2,R(7)<(u64)(s64)(2));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,R(29)+R(0)); if(b){goto L18;}goto L16;}
L15:{W(5,R(29)+R(0));}
L16:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(29)+R(0)); if(b){goto L84;}goto L18;}
L17:{W(4,R(29)+R(0));}
L18:{W(6,X32(L32(c,(u32)R(29)+(u32)(32))));}
L19:{W(2,R(6)<(u64)(s64)(2));}
L20:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L84;}goto L22;}
L21:{W(4,R(16)+R(0));}
L22:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L23:{W(4,R(7)^4ull);}
L24:{W(3,X32(L32(c,(u32)R(29)+(u32)(36))));}
L25:{W(2,R(2)^R(3));}
L26:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(2)); if(b){goto L31;}goto L28;}
L27:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L28:{W(2,R(7)^2ull);}
L29:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(6)^4ull); if(b){goto L36;}goto L31;}
L30:{W(2,R(6)^4ull);}
L31:{int b=R(7)!=R(6);if(++c->n>c->lim)return 1;W(4,R(29)+R(0)); if(b){goto L84;}goto L33;}
L32:{W(4,R(29)+R(0));}
L33:{W(2,X32(0x610000u));}
L34:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(2)+(u32)(27680))); if(b){goto L84;}goto L36;}
L35:{W(4,X32((u32)R(2)+(u32)(27680)));}
L36:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(6)^2ull); if(b){goto L42;}goto L38;}
L37:{W(2,R(6)^2ull);}
L38:{S64(c,(u32)R(29)+(u32)(16),R(0));}
L39:{W(4,R(29)+R(0));}
L40:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(8),R(0)); if(b){goto L84;}goto L42;}
L41:{S32(c,(u32)R(29)+(u32)(8),R(0));}
L42:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(29)+(u32)(8)))); if(b){goto L48;}goto L44;}
L43:{W(3,X32(L32(c,(u32)R(29)+(u32)(8))));}
L44:{W(2,X32((u32)R(0)+(u32)(4)));}
L45:{W(4,R(29)+R(0));}
L46:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(0),R(2)); if(b){goto L84;}goto L48;}
L47:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L48:{W(2,X32(L32(c,(u32)R(29)+(u32)(40))));}
L49:{W(4,L64(c,(u32)R(29)+(u32)(16)));}
L50:{W(8,L64(c,(u32)R(29)+(u32)(48)));}
L51:{W(2,X32((u32)R(3)-(u32)R(2)));}
L52:{W(6,R(4)<R(8));}
L53:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(8),R(2)); if(b){goto L59;}goto L55;}
L54:{S32(c,(u32)R(29)+(u32)(8),R(2));}
L55:{W(2,X32((u32)R(2)+(u32)(-1)));}
L56:{W(4,R(4)<<1);}
L57:{S32(c,(u32)R(29)+(u32)(8),R(2));}
L58:{W(6,R(4)<R(8));}
L59:{W(2,R(0)|32768ull);}
L60:{W(2,R(2)<<45);}
L61:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,R(0)+R(0)); if(b){goto L65;}goto L63;}
L62:{W(7,R(0)+R(0));}
L63:{;}
L64:{W(6,R(4)<R(8));}
L65:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,R(2)>>1); goto L70;}goto L67;}
L66:{W(2,R(2)>>1);}
L67:{W(7,R(7)|R(2));}
L68:{W(4,R(4)-R(8));}
L69:{W(2,R(2)>>1);}
L70:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(4)<<1); if(b){goto L64;}goto L72;}
L71:{W(4,R(4)<<1);}
L72:{W(3,R(7)&255ull);}
L73:{W(2,X32((u32)R(0)+(u32)(128)));}
L74:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){S64(c,(u32)R(5)+(u32)(16),R(7)); goto L83;}goto L76;}
L75:{S64(c,(u32)R(5)+(u32)(16),R(7));}
L76:{W(2,R(7)&256ull);}
L77:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(7)+(u64)(s64)(128)); if(b){goto L81;}goto L79;}
L78:{W(2,R(7)+(u64)(s64)(128));}
L79:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,R(7)+(u64)(s64)(128)); if(b){goto L82;}goto L81;}
L80:{W(7,R(7)+(u64)(s64)(128));}
L81:{if(R(4)!=0){W(7,R(2));}}
L82:{S64(c,(u32)R(5)+(u32)(16),R(7));}
L83:{W(4,R(5)+R(0));}
L84:{if(++c->n>c->lim)return 1;W(31,0x5021f0u);; {u32 s=(u32)R(29);int e=fn_00501920(c);if(e||(u32)R(31)!=0x5021f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L86;}
L85:{;}
L86:{W(31,L64(c,(u32)R(29)+(u32)(96)));}
L87:{W(16,L64(c,(u32)R(29)+(u32)(80)));}
L88:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L89:{W(29,X32((u32)R(29)+(u32)(112)));}
return fn_00502200(c);
RES:switch((u32)R(31)){case 0x5020b8u:goto L8;case 0x5020c8u:goto L12;case 0x5020d8u:goto L16;case 0x5020e0u:goto L18;case 0x5020f0u:goto L22;case 0x502108u:goto L28;case 0x502114u:goto L31;case 0x50211cu:goto L33;case 0x502128u:goto L36;case 0x502130u:goto L38;case 0x502140u:goto L42;case 0x502148u:goto L44;case 0x502158u:goto L48;case 0x502174u:goto L55;case 0x502194u:goto L63;case 0x5021a4u:goto L67;case 0x5021b8u:goto L72;case 0x5021c8u:goto L76;case 0x5021d4u:goto L79;case 0x5021dcu:goto L81;case 0x5021f0u:goto L86;case 0x502200u:return fn_00502200(c);}return 9;}
EXPORT int fn_00502200(Ctx*c){c->cur=0x502200u;fcnt[(0x502200u-0x100000u)>>2]++;
L0:{W(6,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(2,R(6)<(u64)(s64)(2));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L8;}goto L4;}
L3:{;}
L4:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L5:{W(2,R(3)<(u64)(s64)(2));}
L6:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(6)^4ull); if(b){goto L10;}goto L8;}
L7:{W(2,R(6)^4ull);}
L8:{W(2,X32((u32)R(0)+(u32)(1)));return 0;}
L9:{W(2,X32((u32)R(0)+(u32)(1)));}
L10:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(3)^4ull); if(b){goto L22;}goto L12;}
L11:{W(2,R(3)^4ull);}
L12:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(4)+(u32)(4)))); goto L18;}goto L14;}
L13:{W(4,X32(L32(c,(u32)R(4)+(u32)(4))));}
L14:{W(3,X32(L32(c,(u32)R(5)+(u32)(4))));}
L15:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L16:{W(2,X32((u32)R(3)-(u32)R(2)));return 0;}
L17:{W(2,X32((u32)R(3)-(u32)R(2)));}
L18:{W(3,X32((u32)R(0)+(u32)(1)));}
L19:{W(2,X32((u32)R(0)+(u32)(-1)));}
L20:{if(R(4)==0){W(2,R(3));}return 0;}
L21:{if(R(4)==0){W(2,R(3));}}
L22:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,R(6)^2ull); goto L29;}goto L24;}
L23:{W(2,R(6)^2ull);}
L24:{W(4,X32(L32(c,(u32)R(5)+(u32)(4))));}
L25:{W(3,X32((u32)R(0)+(u32)(-1)));}
L26:{W(2,X32((u32)R(0)+(u32)(1)));}
L27:{if(R(4)==0){W(2,R(3));}return 0;}
L28:{if(R(4)==0){W(2,R(3));}}
L29:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(3)^2ull); if(b){goto L39;}goto L31;}
L30:{W(2,R(3)^2ull);}
L31:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(5)+(u32)(4)))); goto L35;}goto L33;}
L32:{W(4,X32(L32(c,(u32)R(5)+(u32)(4))));}
L33:{W(2,R(0)+R(0));return 0;}
L34:{W(2,R(0)+R(0));}
L35:{W(3,X32((u32)R(0)+(u32)(1)));}
L36:{W(2,X32((u32)R(0)+(u32)(-1)));}
L37:{if(R(4)!=0){W(2,R(3));}return 0;}
L38:{if(R(4)!=0){W(2,R(3));}}
L39:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(4)+(u32)(4)))); goto L18;}goto L41;}
L40:{W(4,X32(L32(c,(u32)R(4)+(u32)(4))));}
L41:{W(7,X32(L32(c,(u32)R(4)+(u32)(4))));}
L42:{W(2,X32(L32(c,(u32)R(5)+(u32)(4))));}
L43:{int b=R(7)==R(2);if(++c->n>c->lim)return 1;if(b){W(6,X32(L32(c,(u32)R(4)+(u32)(8)))); goto L49;}goto L45;}
L44:{W(6,X32(L32(c,(u32)R(4)+(u32)(8))));}
L45:{W(3,X32((u32)R(0)+(u32)(1)));}
L46:{W(2,X32((u32)R(0)+(u32)(-1)));}
L47:{if(R(7)==0){W(2,R(3));}return 0;}
L48:{if(R(7)==0){W(2,R(3));}}
L49:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L50:{W(2,(s64)R(3)<(s64)R(6));}
L51:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(0)+(u32)(1))); goto L46;}goto L53;}
L52:{W(3,X32((u32)R(0)+(u32)(1)));}
L53:{W(2,(s64)R(6)<(s64)R(3));}
L54:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(3,L64(c,(u32)R(4)+(u32)(16))); goto L60;}goto L56;}
L55:{W(3,L64(c,(u32)R(4)+(u32)(16)));}
L56:{W(3,X32((u32)R(0)+(u32)(-1)));}
L57:{W(2,X32((u32)R(0)+(u32)(1)));}
L58:{if(R(7)==0){W(2,R(3));}return 0;}
L59:{if(R(7)==0){W(2,R(3));}}
L60:{W(4,L64(c,(u32)R(5)+(u32)(16)));}
L61:{W(2,R(4)<R(3));}
L62:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32((u32)R(0)+(u32)(1))); goto L46;}goto L64;}
L63:{W(3,X32((u32)R(0)+(u32)(1)));}
L64:{W(2,R(3)<R(4));}
L65:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(0)+(u32)(-1))); if(b){goto L57;}goto L67;}
L66:{W(3,X32((u32)R(0)+(u32)(-1)));}
L67:{W(2,R(0)+R(0));return 0;}
L68:{W(2,R(0)+R(0));}
L69:{;}
return fn_00502318(c);
}
EXPORT int fn_00502318(Ctx*c){c->cur=0x502318u;fcnt[(0x502318u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{S64(c,(u32)R(29)+(u32)(64),R(4));}
L2:{S64(c,(u32)R(29)+(u32)(72),R(5));}
L3:{W(4,X32((u32)R(29)+(u32)(64)));}
L4:{S64(c,(u32)R(29)+(u32)(80),R(16));}
L5:{S64(c,(u32)R(29)+(u32)(96),R(31));}
L6:{if(++c->n>c->lim)return 1;W(31,0x502338u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x502338u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,R(29)+R(0));}
L8:{W(16,X32((u32)R(29)+(u32)(32)));}
L9:{W(4,X32((u32)R(29)+(u32)(72)));}
L10:{if(++c->n>c->lim)return 1;W(31,0x502348u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x502348u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L12;}
L11:{W(5,R(16)+R(0));}
L12:{W(5,R(16)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x502354u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00502200(c);if(e||(u32)R(31)!=0x502354u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(29)+R(0));}
L15:{W(31,L64(c,(u32)R(29)+(u32)(96)));}
L16:{W(16,L64(c,(u32)R(29)+(u32)(80)));}
L17:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L18:{W(29,X32((u32)R(29)+(u32)(112)));}
L19:{;}
return fn_00502368(c);
RES:switch((u32)R(31)){case 0x502338u:goto L8;case 0x502348u:goto L12;case 0x502354u:goto L15;case 0x502364u:goto L19;}return 9;}
EXPORT int fn_00502368(Ctx*c){c->cur=0x502368u;fcnt[(0x502368u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32((u32)R(0)+(u32)(3)));}
L2:{W(3,X32((u32)R(4)>>31));}
L3:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L4:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L5:{int b=R(4)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(3)); if(b){goto L10;}goto L7;}
L6:{S32(c,(u32)R(29)+(u32)(4),R(3));}
L7:{W(2,X32((u32)R(0)+(u32)(2)));}
L8:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(0),R(2)); if(b){goto L41;}goto L10;}
L9:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L10:{W(2,X32((u32)R(0)+(u32)(60)));}
L11:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(8),R(2)); if(b){goto L22;}goto L13;}
L12:{S32(c,(u32)R(29)+(u32)(8),R(2));}
L13:{W(2,X32(0x80000000u));}
L14:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)-(u32)R(4))); if(b){goto L20;}goto L16;}
L15:{W(2,X32((u32)R(0)-(u32)R(4)));}
L16:{W(2,R(0)|49632ull);}
L17:{W(2,R(2)<<48);}
L18:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(32))); if(b){goto L44;}goto L20;}
L19:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(2)); if(b){goto L23;}goto L22;}
L21:{S64(c,(u32)R(29)+(u32)(16),R(2));}
L22:{S64(c,(u32)R(29)+(u32)(16),R(4));}
L23:{W(5,L64(c,(u32)R(29)+(u32)(16)));}
L24:{W(2,X32((u32)R(0)+(u32)(-1)));}
L25:{W(2,R(2)>>4);}
L26:{W(2,R(2)<R(5));}
L27:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(29)+(u32)(8)))); if(b){goto L41;}goto L29;}
L28:{W(4,X32(L32(c,(u32)R(29)+(u32)(8))));}
L29:{W(6,X32((u32)R(0)+(u32)(-1)));}
L30:{W(6,R(6)>>4);}
L31:{;}
L32:{W(3,R(5)<<1);}
L33:{W(4,X32((u32)R(4)+(u32)(-1)));}
L34:{W(5,R(3)+R(0));}
L35:{W(2,R(6)<R(3));}
L36:{;}
L37:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L32;}goto L39;}
L38:{;}
L39:{S32(c,(u32)R(29)+(u32)(8),R(4));}
L40:{S64(c,(u32)R(29)+(u32)(16),R(3));}
L41:{if(++c->n>c->lim)return 1;W(31,0x502414u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00501920(c);if(e||(u32)R(31)!=0x502414u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,R(29)+R(0));}
L43:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L44:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L45:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00502420(c);
RES:switch((u32)R(31)){case 0x502384u:goto L7;case 0x502390u:goto L10;case 0x50239cu:goto L13;case 0x5023a8u:goto L16;case 0x5023b8u:goto L20;case 0x5023c0u:goto L22;case 0x5023dcu:goto L29;case 0x502404u:goto L39;case 0x502414u:goto L43;case 0x502420u:return fn_00502420(c);}return 9;}
EXPORT int fn_00502420(Ctx*c){c->cur=0x502420u;fcnt[(0x502420u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{S64(c,(u32)R(29)+(u32)(32),R(4));}
L2:{W(5,R(29)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x502438u);W(4,X32((u32)R(29)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x502438u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,X32((u32)R(29)+(u32)(32)));}
L6:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L7:{W(2,R(3)^2ull);}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)<(u64)(s64)(2)); if(b){goto L12;}goto L10;}
L9:{W(2,R(3)<(u64)(s64)(2));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)^4ull); if(b){goto L14;}goto L12;}
L11:{W(2,R(3)^4ull);}
L12:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L34;}goto L14;}
L13:{W(2,R(0)+R(0));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(29)+(u32)(8)))); if(b){goto L20;}goto L16;}
L15:{W(4,X32(L32(c,(u32)R(29)+(u32)(8))));}
L16:{int b=(s64)R(4)<0;if(++c->n>c->lim)return 1;W(2,(s64)R(4)<31); if(b){goto L12;}goto L18;}
L17:{W(2,(s64)R(4)<31);}
L18:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(0)+(u32)(60))); if(b){goto L26;}goto L20;}
L19:{W(3,X32((u32)R(0)+(u32)(60)));}
L20:{W(3,X32(L32(c,(u32)R(29)+(u32)(4))));}
L21:{W(2,X32(0x7fff0000u));}
L22:{W(2,R(2)|65535ull);}
L23:{W(4,X32(0x80000000u));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(3)!=0){W(2,R(4));} if(b){goto L34;}goto L26;}
L25:{if(R(3)!=0){W(2,R(4));}}
L26:{W(2,L64(c,(u32)R(29)+(u32)(16)));}
L27:{W(3,X32((u32)R(3)-(u32)R(4)));}
L28:{W(2,R(2)>>(R(3)&63));}
L29:{W(4,X32(L32(c,(u32)R(29)+(u32)(4))));}
L30:{W(2,R(2)<<32);}
L31:{W(2,(u64)((s64)R(2)>>32));}
L32:{W(3,X32((u32)R(0)-(u32)R(2)));}
L33:{if(R(4)!=0){W(2,R(3));}}
L34:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L35:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(64)));}
L37:{;}
return fn_005024B8(c);
RES:switch((u32)R(31)){case 0x502438u:goto L6;case 0x502448u:goto L10;case 0x502450u:goto L12;case 0x502458u:goto L14;case 0x502460u:goto L16;case 0x502468u:goto L18;case 0x502470u:goto L20;case 0x502488u:goto L26;case 0x5024b4u:goto L37;}return 9;}
EXPORT int fn_005024B8(Ctx*c){c->cur=0x5024b8u;fcnt[(0x5024b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{S64(c,(u32)R(29)+(u32)(32),R(4));}
L2:{W(5,R(29)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x5024d0u);W(4,X32((u32)R(29)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x5024d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,X32((u32)R(29)+(u32)(32)));}
L6:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L7:{W(2,R(3)^2ull);}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)<(u64)(s64)(2)); if(b){goto L12;}goto L10;}
L9:{W(2,R(3)<(u64)(s64)(2));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L14;}goto L12;}
L11:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L12:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L37;}goto L14;}
L13:{W(2,R(0)+R(0));}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L37;}goto L16;}
L15:{W(2,R(0)+R(0));}
L16:{W(2,R(3)^4ull);}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(29)+(u32)(8)))); if(b){goto L23;}goto L19;}
L18:{W(4,X32(L32(c,(u32)R(29)+(u32)(8))));}
L19:{int b=(s64)R(4)<0;if(++c->n>c->lim)return 1;W(2,(s64)R(4)<32); if(b){goto L12;}goto L21;}
L20:{W(2,(s64)R(4)<32);}
L21:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,(s64)R(4)<61); goto L26;}goto L23;}
L22:{W(2,(s64)R(4)<61);}
L23:{W(2,X32(0xffff0000u));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)|65535ull); if(b){goto L37;}goto L26;}
L25:{W(2,R(2)|65535ull);}
L26:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(0)+(u32)(60))); if(b){goto L32;}goto L28;}
L27:{W(3,X32((u32)R(0)+(u32)(60)));}
L28:{W(2,L64(c,(u32)R(29)+(u32)(16)));}
L29:{W(3,X32((u32)R(4)+(u32)(-60)));}
L30:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)<<(R(3)&63)); if(b){goto L35;}goto L32;}
L31:{W(2,R(2)<<(R(3)&63));}
L32:{W(2,L64(c,(u32)R(29)+(u32)(16)));}
L33:{W(3,X32((u32)R(3)-(u32)R(4)));}
L34:{W(2,R(2)>>(R(3)&63));}
L35:{W(2,R(2)<<32);}
L36:{W(2,(u64)((s64)R(2)>>32));}
L37:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L38:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L39:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_00502558(c);
RES:switch((u32)R(31)){case 0x5024d0u:goto L6;case 0x5024e0u:goto L10;case 0x5024e8u:goto L12;case 0x5024f0u:goto L14;case 0x5024f8u:goto L16;case 0x502504u:goto L19;case 0x50250cu:goto L21;case 0x502514u:goto L23;case 0x502520u:goto L26;case 0x502528u:goto L28;case 0x502538u:goto L32;case 0x502558u:return fn_00502558(c);}return 9;}
EXPORT int fn_00502558(Ctx*c){c->cur=0x502558u;fcnt[(0x502558u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{S32(c,(u32)R(29)+(u32)(0),R(4));}
L2:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L3:{W(4,R(29)+R(0));}
L4:{S32(c,(u32)R(29)+(u32)(4),R(5));}
L5:{S32(c,(u32)R(29)+(u32)(8),R(6));}
L6:{if(++c->n>c->lim)return 1;W(31,0x502578u);S64(c,(u32)R(29)+(u32)(16),R(7)); {u32 s=(u32)R(29);int e=fn_00501920(c);if(e||(u32)R(31)!=0x502578u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{S64(c,(u32)R(29)+(u32)(16),R(7));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L9:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(48)));}
L11:{;}
return fn_00502588(c);
RES:switch((u32)R(31)){case 0x502578u:goto L8;case 0x502584u:goto L11;}return 9;}
EXPORT int fn_00502588(Ctx*c){c->cur=0x502588u;fcnt[(0x502588u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{S64(c,(u32)R(29)+(u32)(32),R(4));}
L2:{W(5,R(29)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L4:{if(++c->n>c->lim)return 1;W(31,0x5025a0u);W(4,X32((u32)R(29)+(u32)(32))); {u32 s=(u32)R(29);int e=fn_00501A50(c);if(e||(u32)R(31)!=0x5025a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(4,X32((u32)R(29)+(u32)(32)));}
L6:{W(2,L64(c,(u32)R(29)+(u32)(16)));}
L7:{W(3,X32(0x3fff0000u));}
L8:{W(3,R(3)|65535ull);}
L9:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L10:{W(8,R(2)<<2);}
L11:{W(8,(u64)((s64)R(8)>>32));}
L12:{W(5,X32(L32(c,(u32)R(29)+(u32)(4))));}
L13:{W(2,R(2)&R(3));}
L14:{W(7,R(8)|1ull);}
L15:{W(6,X32(L32(c,(u32)R(29)+(u32)(8))));}
L16:{if(++c->n>c->lim)return 1;W(31,0x5025d0u);if(R(2)==0){W(7,R(8));} {u32 s=(u32)R(29);int e=fn_00502848(c);if(e||(u32)R(31)!=0x5025d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{if(R(2)==0){W(7,R(8));}}
L18:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L19:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(64)));}
L21:{;}
return fn_005025E0(c);
RES:switch((u32)R(31)){case 0x5025a0u:goto L6;case 0x5025d0u:goto L18;case 0x5025dcu:goto L21;}return 9;}
EXPORT int fn_005025E0(Ctx*c){c->cur=0x5025e0u;fcnt[(0x5025e0u-0x100000u)>>2]++;
L0:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(7,R(0)+R(0));}
L2:{W(8,X32(L32(c,(u32)R(4)+(u32)(4))));}
L3:{W(2,R(3)<(u64)(s64)(2));}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(4)+(u32)(12)))); if(b){goto L10;}goto L6;}
L5:{W(5,X32(L32(c,(u32)R(4)+(u32)(12))));}
L6:{W(2,X32(0x100000u));}
L7:{W(7,X32((u32)R(0)+(u32)(255)));}
L8:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(5)|R(2)); if(b){goto L47;}goto L10;}
L9:{W(5,R(5)|R(2));}
L10:{W(2,R(3)^4ull);}
L11:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)^2ull); if(b){goto L32;}goto L13;}
L12:{W(2,R(3)^2ull);}
L13:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L17;}goto L15;}
L14:{;}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L47;}goto L17;}
L16:{W(5,R(0)+R(0));}
L17:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0xff800000u)); if(b){goto L48;}goto L19;}
L18:{W(3,X32(0xff800000u));}
L19:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L20:{W(2,(s64)R(3)<-126);}
L21:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-126))); if(b){goto L29;}goto L23;}
L22:{W(2,X32((u32)R(0)+(u32)(-126)));}
L23:{W(2,X32((u32)R(2)-(u32)R(3)));}
L24:{W(3,(s64)R(2)<26);}
L25:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)>>(R(2)&31))); if(b){goto L46;}goto L27;}
L26:{W(5,X32((u32)R(5)>>(R(2)&31)));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L46;}goto L29;}
L28:{W(5,R(0)+R(0));}
L29:{W(2,(s64)R(3)<128);}
L30:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(3)+(u32)(127))); if(b){goto L35;}goto L32;}
L31:{W(7,X32((u32)R(3)+(u32)(127)));}
L32:{W(7,X32((u32)R(0)+(u32)(255)));}
L33:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(0)+R(0)); if(b){goto L47;}goto L35;}
L34:{W(5,R(0)+R(0));}
L35:{W(2,X32((u32)R(0)+(u32)(64)));}
L36:{W(3,R(5)&127ull);}
L37:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)+(u32)(63))); goto L42;}goto L39;}
L38:{W(5,X32((u32)R(5)+(u32)(63)));}
L39:{W(3,R(5)&128ull);}
L40:{W(2,X32((u32)R(5)+(u32)(64)));}
L41:{if(R(3)!=0){W(5,R(2));}}
L42:{int b=(s64)R(5)>=0;if(++c->n>c->lim)return 1;if(b){W(5,X32((u32)R(5)>>7)); goto L47;}goto L44;}
L43:{W(5,X32((u32)R(5)>>7));}
L44:{W(5,X32((u32)R(5)>>1));}
L45:{W(7,X32((u32)R(7)+(u32)(1)));}
L46:{W(5,X32((u32)R(5)>>7));}
L47:{W(3,X32(0xff800000u));}
L48:{W(2,X32(0x7f0000u));}
L49:{W(6,R(6)&R(3));}
L50:{W(2,R(2)|65535ull);}
L51:{W(2,R(5)&R(2));}
L52:{W(3,X32(0x807f0000u));}
L53:{W(6,R(6)|R(2));}
L54:{W(3,R(3)|65535ull);}
L55:{W(4,R(7)&255ull);}
L56:{W(6,R(6)&R(3));}
L57:{W(4,X32((u32)R(4)<<23));}
L58:{W(2,X32(0x7fff0000u));}
L59:{W(6,R(6)|R(4));}
L60:{W(2,R(2)|65535ull);}
L61:{W(3,X32((u32)R(8)<<31));}
L62:{W(6,R(6)&R(2));}
L63:{W(6,R(6)|R(3));}
L64:{c->f[0]=(u32)R(6);}
L65:{;return 0;}
L66:{;}
L67:{;}
return fn_005026F0(c);
}
EXPORT int fn_005026F0(Ctx*c){c->cur=0x5026f0u;fcnt[(0x5026f0u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{W(3,X32(0x7f0000u));}
L2:{W(3,R(3)|65535ull);}
L3:{W(4,X32((u32)R(2)>>31));}
L4:{W(6,X32((u32)R(2)>>23));}
L5:{W(3,R(2)&R(3));}
L6:{W(6,R(6)&255ull);}
L7:{int b=R(6)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(4),R(4)); if(b){goto L12;}goto L9;}
L8:{S32(c,(u32)R(5)+(u32)(4),R(4));}
L9:{W(2,X32((u32)R(0)+(u32)(2)));}
L10:{S32(c,(u32)R(5)+(u32)(0),R(2));return 0;}
L11:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L12:{W(2,X32((u32)R(0)+(u32)(255)));}
L13:{int b=R(6)!=R(2);if(++c->n>c->lim)return 1;W(2,X32(0x40000000u)); if(b){goto L28;}goto L15;}
L14:{W(2,X32(0x40000000u));}
L15:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(0x100000u)); if(b){goto L20;}goto L17;}
L16:{W(2,X32(0x100000u));}
L17:{W(2,X32((u32)R(0)+(u32)(4)));}
L18:{S32(c,(u32)R(5)+(u32)(0),R(2));return 0;}
L19:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L20:{W(2,R(3)&R(2));}
L21:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(1))); if(b){goto L25;}goto L23;}
L22:{W(2,X32((u32)R(0)+(u32)(1)));}
L23:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(0),R(2)); if(b){goto L26;}goto L25;}
L24:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L25:{S32(c,(u32)R(5)+(u32)(0),R(0));}
L26:{S32(c,(u32)R(5)+(u32)(12),R(3));return 0;}
L27:{S32(c,(u32)R(5)+(u32)(12),R(3));}
L28:{W(3,X32((u32)R(3)<<7));}
L29:{W(3,R(3)|R(2));}
L30:{W(4,X32((u32)R(6)+(u32)(-127)));}
L31:{W(2,X32((u32)R(0)+(u32)(3)));}
L32:{S32(c,(u32)R(5)+(u32)(12),R(3));}
L33:{S32(c,(u32)R(5)+(u32)(8),R(4));}
L34:{S32(c,(u32)R(5)+(u32)(0),R(2));return 0;}
L35:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L36:{W(2,R(6)+R(0));}
L37:{;}
L38:{W(29,X32((u32)R(29)+(u32)(96)));}
L39:{;}
L40:{W(29,X32((u32)R(29)+(u32)(96)));}
L41:{;}
L42:{W(2,R(0)+R(0));}
L43:{;}
L44:{W(29,X32((u32)R(29)+(u32)(80)));}
L45:{;}
L46:{W(29,X32((u32)R(29)+(u32)(48)));}
L47:{;}
return fn_005027B0(c);
}
EXPORT int fn_005027B0(Ctx*c){c->cur=0x5027b0u;fcnt[(0x5027b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L2:{W(4,X32((u32)R(29)+(u32)(16)));}
L3:{S32(c,(u32)R(29)+(u32)(16),c->f[12]);}
L4:{if(++c->n>c->lim)return 1;W(31,0x5027c8u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_005026F0(c);if(e||(u32)R(31)!=0x5027c8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,R(29)+R(0));}
L6:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L7:{W(2,R(3)^2ull);}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)<(u64)(s64)(2)); if(b){goto L12;}goto L10;}
L9:{W(2,R(3)<(u64)(s64)(2));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L14;}goto L12;}
L11:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L12:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L35;}goto L14;}
L13:{W(2,R(0)+R(0));}
L14:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L35;}goto L16;}
L15:{W(2,R(0)+R(0));}
L16:{W(2,R(3)^4ull);}
L17:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(29)+(u32)(8)))); if(b){goto L23;}goto L19;}
L18:{W(4,X32(L32(c,(u32)R(29)+(u32)(8))));}
L19:{int b=(s64)R(4)<0;if(++c->n>c->lim)return 1;W(2,(s64)R(4)<32); if(b){goto L12;}goto L21;}
L20:{W(2,(s64)R(4)<32);}
L21:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,(s64)R(4)<31); goto L26;}goto L23;}
L22:{W(2,(s64)R(4)<31);}
L23:{W(2,X32(0xffff0000u));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(2)|65535ull); if(b){goto L35;}goto L26;}
L25:{W(2,R(2)|65535ull);}
L26:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(0)+(u32)(30))); goto L32;}goto L28;}
L27:{W(2,X32((u32)R(0)+(u32)(30)));}
L28:{W(3,X32(L32(c,(u32)R(29)+(u32)(12))));}
L29:{W(2,X32((u32)R(4)+(u32)(-30)));}
L30:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(3)<<(R(2)&31))); if(b){goto L35;}goto L32;}
L31:{W(2,X32((u32)R(3)<<(R(2)&31)));}
L32:{W(3,X32(L32(c,(u32)R(29)+(u32)(12))));}
L33:{W(2,X32((u32)R(2)-(u32)R(4)));}
L34:{W(2,X32((u32)R(3)>>(R(2)&31)));}
L35:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L36:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L37:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00502848(c);
RES:switch((u32)R(31)){case 0x5027c8u:goto L6;case 0x5027d8u:goto L10;case 0x5027e0u:goto L12;case 0x5027e8u:goto L14;case 0x5027f0u:goto L16;case 0x5027fcu:goto L19;case 0x502804u:goto L21;case 0x50280cu:goto L23;case 0x502818u:goto L26;case 0x502820u:goto L28;case 0x502830u:goto L32;case 0x502848u:return fn_00502848(c);}return 9;}
EXPORT int fn_00502848(Ctx*c){c->cur=0x502848u;fcnt[(0x502848u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S32(c,(u32)R(29)+(u32)(0),R(4));}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{W(4,R(29)+R(0));}
L4:{S32(c,(u32)R(29)+(u32)(4),R(5));}
L5:{S32(c,(u32)R(29)+(u32)(8),R(6));}
L6:{if(++c->n>c->lim)return 1;W(31,0x502868u);S32(c,(u32)R(29)+(u32)(12),R(7)); {u32 s=(u32)R(29);int e=fn_005025E0(c);if(e||(u32)R(31)!=0x502868u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{S32(c,(u32)R(29)+(u32)(12),R(7));}
L8:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L9:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(32)));}
L11:{;}
return fn_00502878(c);
RES:switch((u32)R(31)){case 0x502868u:goto L8;case 0x502874u:goto L11;}return 9;}
EXPORT int fn_00502878(Ctx*c){c->cur=0x502878u;fcnt[(0x502878u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L2:{W(4,X32((u32)R(29)+(u32)(16)));}
L3:{S32(c,(u32)R(29)+(u32)(16),c->f[12]);}
L4:{if(++c->n>c->lim)return 1;W(31,0x502890u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_005026F0(c);if(e||(u32)R(31)!=0x502890u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,R(29)+R(0));}
L6:{W(7,X32(L32(c,(u32)R(29)+(u32)(12))));}
L7:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L8:{W(7,R(7)<<32);}
L9:{W(5,X32(L32(c,(u32)R(29)+(u32)(4))));}
L10:{W(6,X32(L32(c,(u32)R(29)+(u32)(8))));}
L11:{if(++c->n>c->lim)return 1;W(31,0x5028acu);W(7,R(7)>>2); {u32 s=(u32)R(29);int e=fn_00502558(c);if(e||(u32)R(31)!=0x5028acu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{W(7,R(7)>>2);}
L13:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L14:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_005028B8(c);
RES:switch((u32)R(31)){case 0x502890u:goto L6;case 0x5028acu:goto L13;case 0x5028b8u:return fn_005028B8(c);}return 9;}
EXPORT int fn_005028B8(Ctx*c){c->cur=0x5028b8u;fcnt[(0x5028b8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(2,X32(0x5c0000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32((u32)R(2)+(u32)(-21824)));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(4),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x5028dcu);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x5028dcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_005028E8(c);
RES:switch((u32)R(31)){case 0x5028d4u:goto L7;case 0x5028dcu:goto L9;case 0x5028e8u:return fn_005028E8(c);}return 9;}
EXPORT int fn_005028E8(Ctx*c){c->cur=0x5028e8u;fcnt[(0x5028e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{int b=R(5)==R(4);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L10;}goto L5;}
L4:{W(16,R(0)+R(0));}
L5:{W(4,X32(L32(c,(u32)R(4)+(u32)(0))));}
L6:{if(++c->n>c->lim)return 1;W(31,0x502908u);W(5,X32(L32(c,(u32)R(5)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_004F4594(c);if(e||(u32)R(31)!=0x502908u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{W(5,X32(L32(c,(u32)R(5)+(u32)(0))));}
L8:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L12;}goto L10;}
L9:{W(2,R(16)+R(0));}
L10:{W(16,X32((u32)R(0)+(u32)(1)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L13:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00502928(c);
RES:switch((u32)R(31)){case 0x5028fcu:goto L5;case 0x502908u:goto L8;case 0x502910u:goto L10;case 0x502928u:return fn_00502928(c);}return 9;}
EXPORT int fn_00502928(Ctx*c){c->cur=0x502928u;fcnt[(0x502928u-0x100000u)>>2]++;
L0:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L7;}goto L2;}
L1:{W(2,X32(0x5c0000u));}
L2:{S32(c,(u32)R(4)+(u32)(12),R(7));}
L3:{W(2,X32((u32)R(2)+(u32)(-21944)));}
L4:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L5:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L6:{S32(c,(u32)R(4)+(u32)(8),R(6));}
L7:{;return 0;}
L8:{;}
L9:{;}
return fn_00502950(c);
}
EXPORT int fn_00502950(Ctx*c){c->cur=0x502950u;fcnt[(0x502950u-0x100000u)>>2]++;
L0:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L6;}goto L2;}
L1:{W(2,X32(0x5c0000u));}
L2:{S32(c,(u32)R(4)+(u32)(8),R(6));}
L3:{W(2,X32((u32)R(2)+(u32)(-21920)));}
L4:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L5:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L6:{;return 0;}
L7:{;}
return fn_00502970(c);
}
EXPORT int fn_00502970(Ctx*c){c->cur=0x502970u;fcnt[(0x502970u-0x100000u)>>2]++;
L0:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L5;}goto L2;}
L1:{W(2,X32(0x5c0000u));}
L2:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L3:{W(2,X32((u32)R(2)+(u32)(-21896)));}
L4:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L5:{;return 0;}
L6:{;}
L7:{;}
return fn_00502990(c);
}
EXPORT int fn_00502990(Ctx*c){c->cur=0x502990u;fcnt[(0x502990u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x5029a4u);W(16,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_005028E8(c);if(e||(u32)R(31)!=0x5029a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(7)+R(0));}
L5:{if(R(2)==0){W(16,R(0));}}
L6:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L7:{W(2,R(16)+R(0));}
L8:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(32)));}
L11:{;}
return fn_005029C0(c);
RES:switch((u32)R(31)){case 0x5029a4u:goto L5;case 0x5029bcu:goto L11;}return 9;}
EXPORT int fn_005029C0(Ctx*c){c->cur=0x5029c0u;fcnt[(0x5029c0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-112)));}
L1:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(17,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(80),R(21));}
L5:{W(16,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(64),R(20));}
L7:{W(21,R(9)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(48),R(19));}
L9:{W(20,R(8)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(32),R(18));}
L11:{W(19,R(6)+R(0));}
L12:{S64(c,(u32)R(29)+(u32)(96),R(31));}
L13:{if(++c->n>c->lim)return 1;W(31,0x5029fcu);W(18,R(7)+R(0)); {u32 s=(u32)R(29);int e=fn_005028E8(c);if(e||(u32)R(31)!=0x5029fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(18,R(7)+R(0));}
L15:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(18)+R(0)); if(b){goto L28;}goto L17;}
L16:{W(2,R(18)+R(0));}
L17:{W(10,X32(L32(c,(u32)R(16)+(u32)(8))));}
L18:{W(5,R(17)+R(0));}
L19:{W(6,R(19)+R(0));}
L20:{W(7,R(18)+R(0));}
L21:{W(3,X32(L32(c,(u32)R(10)+(u32)(4))));}
L22:{W(8,R(20)+R(0));}
L23:{W(9,R(21)+R(0));}
L24:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L25:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L26:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x502a30u);W(4,X32((u32)R(10)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x502a30u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32((u32)R(10)+(u32)R(4)));}
L28:{W(31,L64(c,(u32)R(29)+(u32)(96)));}
L29:{W(21,L64(c,(u32)R(29)+(u32)(80)));}
L30:{W(20,L64(c,(u32)R(29)+(u32)(64)));}
L31:{W(19,L64(c,(u32)R(29)+(u32)(48)));}
L32:{W(18,L64(c,(u32)R(29)+(u32)(32)));}
L33:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L34:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L35:{W(29,X32((u32)R(29)+(u32)(112)));return 0;}
L36:{W(29,X32((u32)R(29)+(u32)(112)));}
L37:{;}
return fn_00502A58(c);
RES:switch((u32)R(31)){case 0x5029fcu:goto L15;case 0x502a04u:goto L17;case 0x502a30u:goto L28;case 0x502a54u:goto L37;}return 9;}
EXPORT int fn_00502A58(Ctx*c){c->cur=0x502a58u;fcnt[(0x502a58u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-176)));}
L1:{S64(c,(u32)R(29)+(u32)(80),R(20));}
L2:{S64(c,(u32)R(29)+(u32)(48),R(18));}
L3:{W(20,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(144),R(30));}
L5:{W(18,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(128),R(23));}
L7:{W(30,R(6)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(96),R(21));}
L9:{W(23,R(9)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(160),R(31));}
L11:{W(21,R(8)+R(0));}
L12:{S64(c,(u32)R(29)+(u32)(112),R(22));}
L13:{S64(c,(u32)R(29)+(u32)(64),R(19));}
L14:{S64(c,(u32)R(29)+(u32)(32),R(17));}
L15:{S64(c,(u32)R(29)+(u32)(16),R(16));}
L16:{if(++c->n>c->lim)return 1;W(31,0x502aa0u);S32(c,(u32)R(29)+(u32)(0),R(7)); {u32 s=(u32)R(29);int e=fn_005028E8(c);if(e||(u32)R(31)!=0x502aa0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{S32(c,(u32)R(29)+(u32)(0),R(7));}
L18:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L106;}goto L20;}
L19:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L20:{W(5,X32(L32(c,(u32)R(18)+(u32)(12))));}
L21:{W(19,R(0)+R(0));}
L22:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(0)); if(b){goto L105;}goto L24;}
L23:{S32(c,(u32)R(29)+(u32)(4),R(0));}
L24:{W(22,R(0)+R(0));}
L25:{;}
L26:{int b=R(30)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(0)+(u32)(1))); if(b){goto L36;}goto L28;}
L27:{W(4,X32((u32)R(0)+(u32)(1)));}
L28:{W(10,X32(L32(c,(u32)R(18)+(u32)(8))));}
L29:{W(3,X32((u32)R(22)+(u32)R(10)));}
L30:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L31:{W(2,X32((u32)R(2)>>30));}
L32:{int b=R(2)!=R(4);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(4)))); if(b){goto L100;}goto L34;}
L33:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L34:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(10,X32((u32)R(22)+(u32)R(10))); if(b){goto L38;}goto L36;}
L35:{W(10,X32((u32)R(22)+(u32)R(10)));}
L36:{W(10,X32(L32(c,(u32)R(18)+(u32)(8))));}
L37:{W(10,X32((u32)R(22)+(u32)R(10)));}
L38:{W(2,X32(0x1fff0000u));}
L39:{W(3,X32(L32(c,(u32)R(10)+(u32)(4))));}
L40:{W(2,R(2)|65535ull);}
L41:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L42:{W(2,R(3)&R(2));}
L43:{W(3,X32((u32)R(3)>>29));}
L44:{W(3,R(3)&1ull);}
L45:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(4)+(u32)R(2))); if(b){goto L48;}goto L47;}
L46:{W(16,X32((u32)R(4)+(u32)R(2)));}
L47:{W(16,X32(L32(c,(u32)R(16)+(u32)(0))));}
L48:{W(10,X32(L32(c,(u32)R(10)+(u32)(0))));}
L49:{W(7,R(16)+R(0));}
L50:{W(5,R(20)+R(0));}
L51:{W(6,R(30)+R(0));}
L52:{W(3,X32(L32(c,(u32)R(10)+(u32)(4))));}
L53:{W(8,R(21)+R(0));}
L54:{W(9,R(23)+R(0));}
L55:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L56:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L57:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x502b44u);W(4,X32((u32)R(10)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x502b44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L59;}
L58:{W(4,X32((u32)R(10)+(u32)R(4)));}
L59:{W(16,R(2)+R(0));}
L60:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(18)+(u32)(12)))); goto L99;}goto L62;}
L61:{W(5,X32(L32(c,(u32)R(18)+(u32)(12))));}
L62:{int b=R(19)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L66;}goto L64;}
L63:{;}
L64:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(19,R(16)+R(0)); if(b){goto L98;}goto L66;}
L65:{W(19,R(16)+R(0));}
L66:{int b=R(19)==R(16);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(18)+(u32)(12)))); goto L99;}goto L68;}
L67:{W(5,X32(L32(c,(u32)R(18)+(u32)(12))));}
L68:{int b=R(21)==R(0);if(++c->n>c->lim)return 1;W(5,R(21)+R(0)); if(b){goto L96;}goto L70;}
L69:{W(5,R(21)+R(0));}
L70:{W(3,X32(L32(c,(u32)R(20)+(u32)(4))));}
L71:{W(6,X32((u32)R(0)+(u32)(1)));}
L72:{W(7,R(19)+R(0));}
L73:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L74:{W(8,R(0)+R(0));}
L75:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L76:{W(9,R(0)+R(0));}
L77:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x502b94u);W(4,X32((u32)R(20)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x502b94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L79;}
L78:{W(4,X32((u32)R(20)+(u32)R(4)));}
L79:{W(3,X32(L32(c,(u32)R(20)+(u32)(4))));}
L80:{W(17,R(2)+R(0));}
L81:{W(5,R(21)+R(0));}
L82:{W(6,X32((u32)R(0)+(u32)(1)));}
L83:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L84:{W(7,R(16)+R(0));}
L85:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L86:{W(8,R(0)+R(0));}
L87:{W(4,X32((u32)R(20)+(u32)R(4)));}
L88:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x502bc0u);W(9,R(0)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x502bc0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L90;}
L89:{W(9,R(0)+R(0));}
L90:{int b=R(17)==R(2);if(++c->n>c->lim)return 1;if(b){W(2,R(0)+R(0)); goto L106;}goto L92;}
L91:{W(2,R(0)+R(0));}
L92:{int b=R(17)==R(23);if(++c->n>c->lim)return 1;if(b){W(5,X32(L32(c,(u32)R(18)+(u32)(12)))); goto L99;}goto L94;}
L93:{W(5,X32(L32(c,(u32)R(18)+(u32)(12))));}
L94:{int b=R(2)==R(23);if(++c->n>c->lim)return 1;W(19,R(16)+R(0)); if(b){goto L98;}goto L96;}
L95:{W(19,R(16)+R(0));}
L96:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L106;}goto L98;}
L97:{W(2,R(0)+R(0));}
L98:{W(5,X32(L32(c,(u32)R(18)+(u32)(12))));}
L99:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L100:{W(2,X32((u32)R(2)+(u32)(1)));}
L101:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L102:{W(2,R(2)<R(5));}
L103:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(22,X32((u32)R(22)+(u32)(8))); if(b){goto L26;}goto L105;}
L104:{W(22,X32((u32)R(22)+(u32)(8)));}
L105:{W(2,R(19)+R(0));}
L106:{W(31,L64(c,(u32)R(29)+(u32)(160)));}
L107:{W(30,L64(c,(u32)R(29)+(u32)(144)));}
L108:{W(23,L64(c,(u32)R(29)+(u32)(128)));}
L109:{W(22,L64(c,(u32)R(29)+(u32)(112)));}
L110:{W(21,L64(c,(u32)R(29)+(u32)(96)));}
L111:{W(20,L64(c,(u32)R(29)+(u32)(80)));}
L112:{W(19,L64(c,(u32)R(29)+(u32)(64)));}
L113:{W(18,L64(c,(u32)R(29)+(u32)(48)));}
L114:{W(17,L64(c,(u32)R(29)+(u32)(32)));}
L115:{W(16,L64(c,(u32)R(29)+(u32)(16)));}
L116:{W(29,X32((u32)R(29)+(u32)(176)));return 0;}
L117:{W(29,X32((u32)R(29)+(u32)(176)));}
return fn_00502C30(c);
RES:switch((u32)R(31)){case 0x502aa0u:goto L18;case 0x502aa8u:goto L20;case 0x502ab8u:goto L24;case 0x502ac8u:goto L28;case 0x502ae0u:goto L34;case 0x502ae8u:goto L36;case 0x502b14u:goto L47;case 0x502b44u:goto L59;case 0x502b50u:goto L62;case 0x502b58u:goto L64;case 0x502b60u:goto L66;case 0x502b68u:goto L68;case 0x502b70u:goto L70;case 0x502b94u:goto L79;case 0x502bc0u:goto L90;case 0x502bc8u:goto L92;case 0x502bd0u:goto L94;case 0x502bd8u:goto L96;case 0x502be0u:goto L98;case 0x502bfcu:goto L105;case 0x502c30u:return fn_00502C30(c);}return 9;}
EXPORT int fn_00502C30(Ctx*c){c->cur=0x502c30u;fcnt[(0x502c30u-0x100000u)>>2]++;
L0:{W(2,X32(0x5c0000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(-21944)));}
L3:{S32(c,(u32)R(4)+(u32)(8),R(6));}
L4:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L5:{W(2,R(4)+R(0));}
L6:{S32(c,(u32)R(4)+(u32)(12),R(7));return 0;}
L7:{S32(c,(u32)R(4)+(u32)(12),R(7));}
return fn_00502C50(c);
}
EXPORT int fn_00502C50(Ctx*c){c->cur=0x502c50u;fcnt[(0x502c50u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14432))));}
L4:{W(16,X32((u32)R(3)+(u32)(14432)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x502c74u);; {u32 s=(u32)R(29);int e=fn_00502D68(c);if(e||(u32)R(31)!=0x502c74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21808)));}
L12:{W(6,X32((u32)R(6)+(u32)(14448)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x502c8cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x502c8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00502CA0(c);
RES:switch((u32)R(31)){case 0x502c6cu:goto L7;case 0x502c74u:goto L9;case 0x502c8cu:goto L15;case 0x502ca0u:return fn_00502CA0(c);}return 9;}
EXPORT int fn_00502CA0(Ctx*c){c->cur=0x502ca0u;fcnt[(0x502ca0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x502cb0u);; {u32 s=(u32)R(29);int e=fn_005028B8(c);if(e||(u32)R(31)!=0x502cb0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00502CC0(c);
RES:switch((u32)R(31)){case 0x502cb0u:goto L4;case 0x502cbcu:goto L7;}return 9;}
EXPORT int fn_00502CC0(Ctx*c){c->cur=0x502cc0u;fcnt[(0x502cc0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5c0000u));}
L1:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L2:{W(2,X32((u32)R(2)+(u32)(-21920)));}
L3:{S32(c,(u32)R(4)+(u32)(8),R(6));}
L4:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L5:{W(2,R(4)+R(0));return 0;}
L6:{W(2,R(4)+R(0));}
L7:{;}
return fn_00502CE0(c);
}
EXPORT int fn_00502CE0(Ctx*c){c->cur=0x502ce0u;fcnt[(0x502ce0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14464))));}
L4:{W(16,X32((u32)R(3)+(u32)(14464)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x502d04u);; {u32 s=(u32)R(29);int e=fn_00502D68(c);if(e||(u32)R(31)!=0x502d04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x620000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21784)));}
L12:{W(6,X32((u32)R(6)+(u32)(14448)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x502d1cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x502d1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00502D30(c);
RES:switch((u32)R(31)){case 0x502cfcu:goto L7;case 0x502d04u:goto L9;case 0x502d1cu:goto L15;case 0x502d30u:return fn_00502D30(c);}return 9;}
EXPORT int fn_00502D30(Ctx*c){c->cur=0x502d30u;fcnt[(0x502d30u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x502d40u);; {u32 s=(u32)R(29);int e=fn_005028B8(c);if(e||(u32)R(31)!=0x502d40u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00502D50(c);
RES:switch((u32)R(31)){case 0x502d40u:goto L4;case 0x502d4cu:goto L7;}return 9;}
EXPORT int fn_00502D50(Ctx*c){c->cur=0x502d50u;fcnt[(0x502d50u-0x100000u)>>2]++;
L0:{W(3,X32(0x5c0000u));}
L1:{W(2,R(4)+R(0));}
L2:{W(3,X32((u32)R(3)+(u32)(-21896)));}
L3:{S32(c,(u32)R(2)+(u32)(0),R(5));}
L4:{S32(c,(u32)R(2)+(u32)(4),R(3));return 0;}
L5:{S32(c,(u32)R(2)+(u32)(4),R(3));}
return fn_00502D68(c);
}
EXPORT int fn_00502D68(Ctx*c){c->cur=0x502d68u;fcnt[(0x502d68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14448))));}
L4:{W(16,X32((u32)R(3)+(u32)(14448)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x502d8cu);; {u32 s=(u32)R(29);int e=fn_00502F48(c);if(e||(u32)R(31)!=0x502d8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21760)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19576)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x502da4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x502da4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00502DB8(c);
RES:switch((u32)R(31)){case 0x502d84u:goto L7;case 0x502d8cu:goto L9;case 0x502da4u:goto L15;case 0x502db8u:return fn_00502DB8(c);}return 9;}
EXPORT int fn_00502DB8(Ctx*c){c->cur=0x502db8u;fcnt[(0x502db8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x502dc8u);; {u32 s=(u32)R(29);int e=fn_005028B8(c);if(e||(u32)R(31)!=0x502dc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00502DD8(c);
RES:switch((u32)R(31)){case 0x502dc8u:goto L4;case 0x502dd4u:goto L7;}return 9;}
EXPORT int fn_00502DD8(Ctx*c){c->cur=0x502dd8u;fcnt[(0x502dd8u-0x100000u)>>2]++;
L0:{W(2,X32(0x5c0000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32((u32)R(2)+(u32)(-21232)));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x502dfcu);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x502dfcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00502E08(c);
RES:switch((u32)R(31)){case 0x502df4u:goto L7;case 0x502dfcu:goto L9;case 0x502e08u:return fn_00502E08(c);}return 9;}
EXPORT int fn_00502E08(Ctx*c){c->cur=0x502e08u;fcnt[(0x502e08u-0x100000u)>>2]++;
L0:{W(3,X32(0x5c0000u));}
L1:{W(2,R(4)+R(0));}
L2:{W(3,X32((u32)R(3)+(u32)(-21872)));}
L3:{S32(c,(u32)R(4)+(u32)(0),R(3));return 0;}
L4:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L5:{;}
return fn_00502E20(c);
}
EXPORT int fn_00502E20(Ctx*c){c->cur=0x502e20u;fcnt[(0x502e20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14480))));}
L4:{W(16,X32((u32)R(3)+(u32)(14480)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x502e44u);; {u32 s=(u32)R(29);int e=fn_00505390(c);if(e||(u32)R(31)!=0x502e44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21736)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19568)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x502e5cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x502e5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00502E70(c);
RES:switch((u32)R(31)){case 0x502e3cu:goto L7;case 0x502e44u:goto L9;case 0x502e5cu:goto L15;case 0x502e70u:return fn_00502E70(c);}return 9;}
EXPORT int fn_00502E70(Ctx*c){c->cur=0x502e70u;fcnt[(0x502e70u-0x100000u)>>2]++;
L0:{W(2,X32(0x5c0000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32((u32)R(2)+(u32)(-21232)));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x502e94u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x502e94u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00502EA0(c);
RES:switch((u32)R(31)){case 0x502e8cu:goto L7;case 0x502e94u:goto L9;case 0x502ea0u:return fn_00502EA0(c);}return 9;}
EXPORT int fn_00502EA0(Ctx*c){c->cur=0x502ea0u;fcnt[(0x502ea0u-0x100000u)>>2]++;
L0:{W(3,X32(0x5c0000u));}
L1:{W(2,R(4)+R(0));}
L2:{W(3,X32((u32)R(3)+(u32)(-21848)));}
L3:{S32(c,(u32)R(4)+(u32)(0),R(3));return 0;}
L4:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L5:{;}
return fn_00502EB8(c);
}
EXPORT int fn_00502EB8(Ctx*c){c->cur=0x502eb8u;fcnt[(0x502eb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14496))));}
L4:{W(16,X32((u32)R(3)+(u32)(14496)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x502edcu);; {u32 s=(u32)R(29);int e=fn_00505390(c);if(e||(u32)R(31)!=0x502edcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21720)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19568)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x502ef4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x502ef4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00502F08(c);
RES:switch((u32)R(31)){case 0x502ed4u:goto L7;case 0x502edcu:goto L9;case 0x502ef4u:goto L15;case 0x502f08u:return fn_00502F08(c);}return 9;}
EXPORT int fn_00502F08(Ctx*c){c->cur=0x502f08u;fcnt[(0x502f08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x502f18u);; {u32 s=(u32)R(29);int e=fn_005028E8(c);if(e||(u32)R(31)!=0x502f18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(2,R(2)^1ull);}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00502F28(c);
RES:switch((u32)R(31)){case 0x502f18u:goto L4;case 0x502f28u:return fn_00502F28(c);}return 9;}
EXPORT int fn_00502F28(Ctx*c){c->cur=0x502f28u;fcnt[(0x502f28u-0x100000u)>>2]++;
L0:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));return 0;}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
return fn_00502F30(c);
}
EXPORT int fn_00502F30(Ctx*c){c->cur=0x502f30u;fcnt[(0x502f30u-0x100000u)>>2]++;
L0:{W(3,X32(0x5c0000u));}
L1:{W(2,R(4)+R(0));}
L2:{W(3,X32((u32)R(3)+(u32)(-21824)));}
L3:{S32(c,(u32)R(2)+(u32)(0),R(5));}
L4:{S32(c,(u32)R(2)+(u32)(4),R(3));return 0;}
L5:{S32(c,(u32)R(2)+(u32)(4),R(3));}
return fn_00502F48(c);
}
EXPORT int fn_00502F48(Ctx*c){c->cur=0x502f48u;fcnt[(0x502f48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19576))));}
L4:{W(16,X32((u32)R(3)+(u32)(-19576)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{W(5,X32(0x5c0000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x502f74u);W(5,X32((u32)R(5)+(u32)(-21704))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x502f74u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(-21704)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L13:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00502F88(c);
RES:switch((u32)R(31)){case 0x502f64u:goto L7;case 0x502f74u:goto L11;case 0x502f88u:return fn_00502F88(c);}return 9;}
EXPORT int fn_00502F88(Ctx*c){c->cur=0x502f88u;fcnt[(0x502f88u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{W(4,X32(L32(c,(u32)R(4)+(u32)(0))));}
L3:{if(++c->n>c->lim)return 1;W(31,0x502f9cu);W(5,X32(L32(c,(u32)R(5)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_004F4594(c);if(e||(u32)R(31)!=0x502f9cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(5,X32(L32(c,(u32)R(5)+(u32)(0))));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(2,X32((u32)R(2)>>31));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_00502FB0(c);
RES:switch((u32)R(31)){case 0x502f9cu:goto L5;case 0x502facu:goto L9;}return 9;}
EXPORT int fn_00502FB0(Ctx*c){c->cur=0x502fb0u;fcnt[(0x502fb0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-176)));}
L1:{S64(c,(u32)R(29)+(u32)(32),R(17));}
L2:{S64(c,(u32)R(29)+(u32)(16),R(16));}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(112),R(22));}
L5:{W(16,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(160),R(31));}
L7:{W(22,R(6)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(144),R(30));}
L9:{S64(c,(u32)R(29)+(u32)(128),R(23));}
L10:{S64(c,(u32)R(29)+(u32)(96),R(21));}
L11:{S64(c,(u32)R(29)+(u32)(80),R(20));}
L12:{S64(c,(u32)R(29)+(u32)(64),R(19));}
L13:{if(++c->n>c->lim)return 1;W(31,0x502fecu);S64(c,(u32)R(29)+(u32)(48),R(18)); {u32 s=(u32)R(29);int e=fn_005028E8(c);if(e||(u32)R(31)!=0x502fecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S64(c,(u32)R(29)+(u32)(48),R(18));}
L15:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(22)+R(0)); if(b){goto L294;}goto L17;}
L16:{W(2,R(22)+R(0));}
L17:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(0),R(0)); if(b){goto L21;}goto L19;}
L18:{S32(c,(u32)R(29)+(u32)(0),R(0));}
L19:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(10,R(0)+R(0)); if(b){goto L33;}goto L21;}
L20:{W(10,R(0)+R(0));}
L21:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L22:{W(5,X32(0x500000u));}
L23:{W(8,X32(0x500000u));}
L24:{W(5,X32((u32)R(5)+(u32)(11624)));}
L25:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L26:{W(8,X32((u32)R(8)+(u32)(12104)));}
L27:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L28:{W(6,X32((u32)R(0)+(u32)(1)));}
L29:{W(7,X32((u32)R(16)+(u32)R(7)));}
L30:{if(++c->n>c->lim)return 1;W(31,0x503030u);W(9,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x503030u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(9,R(16)+R(0));}
L32:{W(10,R(2)+R(0));}
L33:{int b=R(10)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(10)+(u32)(4)))); goto L157;}goto L35;}
L34:{W(3,X32(L32(c,(u32)R(10)+(u32)(4))));}
L35:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(4)))); goto L39;}goto L37;}
L36:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L37:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L50;}goto L39;}
L38:{W(16,R(0)+R(0));}
L39:{W(5,X32(0x500000u));}
L40:{W(8,X32(0x500000u));}
L41:{W(9,R(16)+R(0));}
L42:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L43:{W(5,X32((u32)R(5)+(u32)(15512)));}
L44:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L45:{W(8,X32((u32)R(8)+(u32)(12104)));}
L46:{W(7,X32((u32)R(16)+(u32)R(7)));}
L47:{if(++c->n>c->lim)return 1;W(31,0x503074u);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x503074u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L49;}
L48:{W(6,X32((u32)R(0)+(u32)(1)));}
L49:{W(16,R(2)+R(0));}
L50:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L294;}goto L52;}
L51:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L52:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L65;}goto L54;}
L53:{W(2,R(0)+R(0));}
L54:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L55:{W(5,X32(0x500000u));}
L56:{W(8,X32(0x500000u));}
L57:{W(5,X32((u32)R(5)+(u32)(15512)));}
L58:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L59:{W(8,X32((u32)R(8)+(u32)(12104)));}
L60:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L61:{W(9,R(17)+R(0));}
L62:{W(7,X32((u32)R(17)+(u32)R(7)));}
L63:{if(++c->n>c->lim)return 1;W(31,0x5030b4u);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x5030b4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L65;}
L64:{W(6,X32((u32)R(0)+(u32)(1)));}
L65:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); goto L294;}goto L67;}
L66:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L67:{W(16,X32(L32(c,(u32)R(16)+(u32)(8))));}
L68:{W(17,X32(L32(c,(u32)R(2)+(u32)(8))));}
L69:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L82;}goto L71;}
L70:{W(2,R(0)+R(0));}
L71:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L72:{W(5,X32(0x500000u));}
L73:{W(8,X32(0x500000u));}
L74:{W(5,X32((u32)R(5)+(u32)(15400)));}
L75:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L76:{W(8,X32((u32)R(8)+(u32)(12104)));}
L77:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L78:{W(6,X32((u32)R(0)+(u32)(1)));}
L79:{W(7,X32((u32)R(16)+(u32)R(7)));}
L80:{if(++c->n>c->lim)return 1;W(31,0x5030f8u);W(9,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x5030f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(9,R(16)+R(0));}
L82:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(19,R(0)+R(0)); if(b){goto L86;}goto L84;}
L83:{W(19,R(0)+R(0));}
L84:{W(16,X32(L32(c,(u32)R(2)+(u32)(8))));}
L85:{W(19,X32(L32(c,(u32)R(2)+(u32)(12))));}
L86:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L99;}goto L88;}
L87:{W(2,R(0)+R(0));}
L88:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L89:{W(5,X32(0x500000u));}
L90:{W(8,X32(0x500000u));}
L91:{W(5,X32((u32)R(5)+(u32)(15400)));}
L92:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L93:{W(8,X32((u32)R(8)+(u32)(12104)));}
L94:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L95:{W(6,X32((u32)R(0)+(u32)(1)));}
L96:{W(7,X32((u32)R(17)+(u32)R(7)));}
L97:{if(++c->n>c->lim)return 1;W(31,0x50313cu);W(9,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x50313cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L99;}
L98:{W(9,R(17)+R(0));}
L99:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(18,R(0)+R(0)); if(b){goto L103;}goto L101;}
L100:{W(18,R(0)+R(0));}
L101:{W(17,X32(L32(c,(u32)R(2)+(u32)(8))));}
L102:{W(18,X32(L32(c,(u32)R(2)+(u32)(12))));}
L103:{W(2,R(19)&1ull);}
L104:{W(20,R(18)&1ull);}
L105:{W(2,(s64)R(20)<(s64)R(2));}
L106:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L294;}goto L108;}
L107:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L108:{W(3,R(19)&2ull);}
L109:{W(2,R(18)&2ull);}
L110:{W(2,(s64)R(2)<(s64)R(3));}
L111:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L294;}goto L113;}
L112:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L113:{W(4,R(17)+R(0));}
L114:{if(++c->n>c->lim)return 1;W(31,0x503180u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_005028E8(c);if(e||(u32)R(31)!=0x503180u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L116;}
L115:{W(5,R(16)+R(0));}
L116:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(29)+(u32)(0),R(22)); goto L293;}goto L118;}
L117:{S32(c,(u32)R(29)+(u32)(0),R(22));}
L118:{if(++c->n>c->lim)return 1;W(31,0x503190u);; {u32 s=(u32)R(29);int e=fn_00503640(c);if(e||(u32)R(31)!=0x503190u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L120;}
L119:{;}
L120:{W(5,R(2)+R(0));}
L121:{if(++c->n>c->lim)return 1;W(31,0x50319cu);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_005028E8(c);if(e||(u32)R(31)!=0x50319cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L123;}
L122:{W(4,R(17)+R(0));}
L123:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L139;}goto L125;}
L124:{;}
L125:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(8,X32(0x500000u)); if(b){goto L292;}goto L127;}
L126:{W(8,X32(0x500000u));}
L127:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L128:{W(5,X32(0x500000u));}
L129:{W(5,X32((u32)R(5)+(u32)(15176)));}
L130:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L131:{W(8,X32((u32)R(8)+(u32)(12104)));}
L132:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L133:{W(6,X32((u32)R(0)+(u32)(1)));}
L134:{W(7,X32((u32)R(16)+(u32)R(7)));}
L135:{if(++c->n>c->lim)return 1;W(31,0x5031d4u);W(9,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x5031d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L137;}
L136:{W(9,R(16)+R(0));}
L137:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(29)+(u32)(0),R(22)); goto L293;}goto L139;}
L138:{S32(c,(u32)R(29)+(u32)(0),R(22));}
L139:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(4)))); goto L143;}goto L141;}
L140:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L141:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(10,R(0)+R(0)); if(b){goto L154;}goto L143;}
L142:{W(10,R(0)+R(0));}
L143:{W(5,X32(0x500000u));}
L144:{W(8,X32(0x500000u));}
L145:{W(5,X32((u32)R(5)+(u32)(11624)));}
L146:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L147:{W(8,X32((u32)R(8)+(u32)(12104)));}
L148:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L149:{W(6,X32((u32)R(0)+(u32)(1)));}
L150:{W(7,X32((u32)R(16)+(u32)R(7)));}
L151:{if(++c->n>c->lim)return 1;W(31,0x503214u);W(9,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x503214u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L153;}
L152:{W(9,R(16)+R(0));}
L153:{W(10,R(2)+R(0));}
L154:{int b=R(10)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L168;}goto L156;}
L155:{;}
L156:{W(3,X32(L32(c,(u32)R(10)+(u32)(4))));}
L157:{W(5,R(17)+R(0));}
L158:{W(7,R(22)+R(0));}
L159:{W(6,X32((u32)R(0)+(u32)(1)));}
L160:{W(4,(u64)(s64)(s16)L16(c,(u32)R(3)+(u32)(16)));}
L161:{W(8,R(0)+R(0));}
L162:{W(2,X32(L32(c,(u32)R(3)+(u32)(20))));}
L163:{W(9,R(0)+R(0));}
L164:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x503248u);W(4,X32((u32)R(10)+(u32)R(4))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x503248u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L166;}
L165:{W(4,X32((u32)R(10)+(u32)R(4)));}
L166:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(0),R(2)); if(b){goto L293;}goto L168;}
L167:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L168:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(4)))); goto L172;}goto L170;}
L169:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L170:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L183;}goto L172;}
L171:{W(16,R(0)+R(0));}
L172:{W(5,X32(0x500000u));}
L173:{W(8,X32(0x500000u));}
L174:{W(9,R(16)+R(0));}
L175:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L176:{W(5,X32((u32)R(5)+(u32)(15512)));}
L177:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L178:{W(8,X32((u32)R(8)+(u32)(12104)));}
L179:{W(7,X32((u32)R(16)+(u32)R(7)));}
L180:{if(++c->n>c->lim)return 1;W(31,0x503288u);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x503288u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L182;}
L181:{W(6,X32((u32)R(0)+(u32)(1)));}
L182:{W(16,R(2)+R(0));}
L183:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L294;}goto L185;}
L184:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L185:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(4)))); goto L189;}goto L187;}
L186:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L187:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(17,R(0)+R(0)); if(b){goto L200;}goto L189;}
L188:{W(17,R(0)+R(0));}
L189:{W(5,X32(0x500000u));}
L190:{W(8,X32(0x500000u));}
L191:{W(9,R(17)+R(0));}
L192:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L193:{W(5,X32((u32)R(5)+(u32)(15512)));}
L194:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L195:{W(8,X32((u32)R(8)+(u32)(12104)));}
L196:{W(7,X32((u32)R(17)+(u32)R(7)));}
L197:{if(++c->n>c->lim)return 1;W(31,0x5032ccu);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x5032ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L199;}
L198:{W(6,X32((u32)R(0)+(u32)(1)));}
L199:{W(17,R(2)+R(0));}
L200:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(30,X32(0x500000u)); if(b){goto L293;}goto L202;}
L201:{W(30,X32(0x500000u));}
L202:{W(17,X32(L32(c,(u32)R(17)+(u32)(8))));}
L203:{W(16,X32(L32(c,(u32)R(16)+(u32)(8))));}
L204:{W(21,X32(0x500000u));}
L205:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(23,X32(0x500000u)); if(b){goto L242;}goto L207;}
L206:{W(23,X32(0x500000u));}
L207:{;}
L208:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(17)+(u32)(4)))); goto L212;}goto L210;}
L209:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L210:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(17,R(0)+R(0)); if(b){goto L221;}goto L212;}
L211:{W(17,R(0)+R(0));}
L212:{W(9,R(17)+R(0));}
L213:{W(5,X32((u32)R(23)+(u32)(15512)));}
L214:{W(6,X32((u32)R(0)+(u32)(1)));}
L215:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L216:{W(8,X32((u32)R(21)+(u32)(12104)));}
L217:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L218:{if(++c->n>c->lim)return 1;W(31,0x503320u);W(7,X32((u32)R(17)+(u32)R(7))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x503320u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L220;}
L219:{W(7,X32((u32)R(17)+(u32)R(7)));}
L220:{W(17,R(2)+R(0));}
L221:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(4)))); goto L225;}goto L223;}
L222:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L223:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,R(0)+R(0)); if(b){goto L234;}goto L225;}
L224:{W(16,R(0)+R(0));}
L225:{W(9,R(16)+R(0));}
L226:{W(5,X32((u32)R(23)+(u32)(15512)));}
L227:{W(6,X32((u32)R(0)+(u32)(1)));}
L228:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L229:{W(8,X32((u32)R(21)+(u32)(12104)));}
L230:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L231:{if(++c->n>c->lim)return 1;W(31,0x503354u);W(7,X32((u32)R(16)+(u32)R(7))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x503354u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L233;}
L232:{W(7,X32((u32)R(16)+(u32)R(7)));}
L233:{W(16,R(2)+R(0));}
L234:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L294;}goto L236;}
L235:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L236:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(18)^1ull); if(b){goto L293;}goto L238;}
L237:{W(2,R(18)^1ull);}
L238:{W(17,X32(L32(c,(u32)R(17)+(u32)(8))));}
L239:{W(2,R(2)&1ull);}
L240:{W(16,X32(L32(c,(u32)R(16)+(u32)(8))));}
L241:{if(R(2)!=0){W(20,R(0));}}
L242:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L253;}goto L244;}
L243:{W(2,R(0)+R(0));}
L244:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L245:{W(5,X32((u32)R(30)+(u32)(15400)));}
L246:{W(6,X32((u32)R(0)+(u32)(1)));}
L247:{W(8,X32((u32)R(21)+(u32)(12104)));}
L248:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L249:{W(9,R(16)+R(0));}
L250:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L251:{if(++c->n>c->lim)return 1;W(31,0x5033a4u);W(7,X32((u32)R(16)+(u32)R(7))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x5033a4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L253;}
L252:{W(7,X32((u32)R(16)+(u32)R(7)));}
L253:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(19,R(0)+R(0)); if(b){goto L257;}goto L255;}
L254:{W(19,R(0)+R(0));}
L255:{W(16,X32(L32(c,(u32)R(2)+(u32)(8))));}
L256:{W(19,X32(L32(c,(u32)R(2)+(u32)(12))));}
L257:{int b=R(17)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L268;}goto L259;}
L258:{W(2,R(0)+R(0));}
L259:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L260:{W(5,X32((u32)R(30)+(u32)(15400)));}
L261:{W(6,X32((u32)R(0)+(u32)(1)));}
L262:{W(8,X32((u32)R(21)+(u32)(12104)));}
L263:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L264:{W(9,R(17)+R(0));}
L265:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L266:{if(++c->n>c->lim)return 1;W(31,0x5033e0u);W(7,X32((u32)R(17)+(u32)R(7))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x5033e0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L268;}
L267:{W(7,X32((u32)R(17)+(u32)R(7)));}
L268:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(18,R(0)+R(0)); if(b){goto L272;}goto L270;}
L269:{W(18,R(0)+R(0));}
L270:{W(17,X32(L32(c,(u32)R(2)+(u32)(8))));}
L271:{W(18,X32(L32(c,(u32)R(2)+(u32)(12))));}
L272:{W(6,R(19)&1ull);}
L273:{W(5,R(18)&1ull);}
L274:{W(2,(s64)R(5)<(s64)R(6));}
L275:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(19)&2ull); if(b){goto L293;}goto L277;}
L276:{W(4,R(19)&2ull);}
L277:{W(3,R(18)&2ull);}
L278:{W(2,(s64)R(3)<(s64)R(4));}
L279:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L294;}goto L281;}
L280:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L281:{int b=R(20)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,R(17)+R(0)); goto L288;}goto L283;}
L282:{W(4,R(17)+R(0));}
L283:{W(2,(s64)R(6)<(s64)R(5));}
L284:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,(s64)R(4)<(s64)R(3)); if(b){goto L293;}goto L286;}
L285:{W(2,(s64)R(4)<(s64)R(3));}
L286:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(17)+R(0)); if(b){goto L293;}goto L288;}
L287:{W(4,R(17)+R(0));}
L288:{if(++c->n>c->lim)return 1;W(31,0x503438u);W(5,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_005028E8(c);if(e||(u32)R(31)!=0x503438u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L290;}
L289:{W(5,R(16)+R(0));}
L290:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L208;}goto L292;}
L291:{;}
L292:{S32(c,(u32)R(29)+(u32)(0),R(22));}
L293:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L294:{W(31,L64(c,(u32)R(29)+(u32)(160)));}
L295:{W(30,L64(c,(u32)R(29)+(u32)(144)));}
L296:{W(23,L64(c,(u32)R(29)+(u32)(128)));}
L297:{W(22,L64(c,(u32)R(29)+(u32)(112)));}
L298:{W(21,L64(c,(u32)R(29)+(u32)(96)));}
L299:{W(20,L64(c,(u32)R(29)+(u32)(80)));}
L300:{W(19,L64(c,(u32)R(29)+(u32)(64)));}
L301:{W(18,L64(c,(u32)R(29)+(u32)(48)));}
L302:{W(17,L64(c,(u32)R(29)+(u32)(32)));}
L303:{W(16,L64(c,(u32)R(29)+(u32)(16)));}
L304:{W(29,X32((u32)R(29)+(u32)(176)));return 0;}
L305:{W(29,X32((u32)R(29)+(u32)(176)));}
return fn_00503478(c);
RES:switch((u32)R(31)){case 0x502fecu:goto L15;case 0x502ff4u:goto L17;case 0x502ffcu:goto L19;case 0x503004u:goto L21;case 0x503030u:goto L32;case 0x50303cu:goto L35;case 0x503044u:goto L37;case 0x50304cu:goto L39;case 0x503074u:goto L49;case 0x503080u:goto L52;case 0x503088u:goto L54;case 0x5030b4u:goto L65;case 0x5030bcu:goto L67;case 0x5030ccu:goto L71;case 0x5030f8u:goto L82;case 0x503100u:goto L84;case 0x503110u:goto L88;case 0x50313cu:goto L99;case 0x503144u:goto L101;case 0x503160u:goto L108;case 0x503174u:goto L113;case 0x503180u:goto L116;case 0x503188u:goto L118;case 0x503190u:goto L120;case 0x50319cu:goto L123;case 0x5031a4u:goto L125;case 0x5031acu:goto L127;case 0x5031d4u:goto L137;case 0x5031dcu:goto L139;case 0x5031e4u:goto L141;case 0x5031ecu:goto L143;case 0x503214u:goto L153;case 0x503220u:goto L156;case 0x503248u:goto L166;case 0x503250u:goto L168;case 0x503258u:goto L170;case 0x503260u:goto L172;case 0x503288u:goto L182;case 0x503294u:goto L185;case 0x50329cu:goto L187;case 0x5032a4u:goto L189;case 0x5032ccu:goto L199;case 0x5032d8u:goto L202;case 0x5032ecu:goto L207;case 0x5032f8u:goto L210;case 0x503300u:goto L212;case 0x503320u:goto L220;case 0x50332cu:goto L223;case 0x503334u:goto L225;case 0x503354u:goto L233;case 0x503360u:goto L236;case 0x503368u:goto L238;case 0x503380u:goto L244;case 0x5033a4u:goto L253;case 0x5033acu:goto L255;case 0x5033bcu:goto L259;case 0x5033e0u:goto L268;case 0x5033e8u:goto L270;case 0x503404u:goto L277;case 0x503414u:goto L281;case 0x50341cu:goto L283;case 0x503428u:goto L286;case 0x503430u:goto L288;case 0x503438u:goto L290;case 0x503440u:goto L292;case 0x503478u:return fn_00503478(c);}return 9;}
EXPORT int fn_00503478(Ctx*c){c->cur=0x503478u;fcnt[(0x503478u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(3,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L16;}goto L5;}
L4:{W(2,R(0)+R(0));}
L5:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L6:{W(5,X32(0x500000u));}
L7:{W(8,X32(0x500000u));}
L8:{W(5,X32((u32)R(5)+(u32)(15512)));}
L9:{W(7,(u64)(s64)(s16)L16(c,(u32)R(2)+(u32)(0)));}
L10:{W(8,X32((u32)R(8)+(u32)(12104)));}
L11:{W(4,X32(L32(c,(u32)R(2)+(u32)(4))));}
L12:{W(9,R(3)+R(0));}
L13:{W(7,X32((u32)R(3)+(u32)R(7)));}
L14:{if(++c->n>c->lim)return 1;W(31,0x5034b8u);W(6,X32((u32)R(0)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_00503590(c);if(e||(u32)R(31)!=0x5034b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(6,X32((u32)R(0)+(u32)(1)));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L17:{W(2,R(0)<R(2));}
L18:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_005034C8(c);
RES:switch((u32)R(31)){case 0x50348cu:goto L5;case 0x5034b8u:goto L16;case 0x5034c8u:return fn_005034C8(c);}return 9;}
EXPORT int fn_005034C8(Ctx*c){c->cur=0x5034c8u;fcnt[(0x5034c8u-0x100000u)>>2]++;
L0:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L6;}goto L2;}
L1:{W(2,X32(0x5c0000u));}
L2:{S32(c,(u32)R(4)+(u32)(8),R(6));}
L3:{W(2,X32((u32)R(2)+(u32)(-21440)));}
L4:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L5:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L6:{;return 0;}
L7:{;}
return fn_005034E8(c);
}
EXPORT int fn_005034E8(Ctx*c){c->cur=0x5034e8u;fcnt[(0x5034e8u-0x100000u)>>2]++;
L0:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L7;}goto L2;}
L1:{W(2,X32(0x5c0000u));}
L2:{S32(c,(u32)R(4)+(u32)(12),R(6));}
L3:{W(2,X32((u32)R(2)+(u32)(-21456)));}
L4:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L5:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L6:{S32(c,(u32)R(4)+(u32)(8),R(7));}
L7:{;return 0;}
L8:{;}
L9:{;}
return fn_00503510(c);
}
EXPORT int fn_00503510(Ctx*c){c->cur=0x503510u;fcnt[(0x503510u-0x100000u)>>2]++;
L0:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L5;}goto L2;}
L1:{W(2,X32(0x5c0000u));}
L2:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L3:{W(2,X32((u32)R(2)+(u32)(-21488)));}
L4:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L5:{;return 0;}
L6:{;}
L7:{;}
return fn_00503530(c);
}
EXPORT int fn_00503530(Ctx*c){c->cur=0x503530u;fcnt[(0x503530u-0x100000u)>>2]++;
L0:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L5;}goto L2;}
L1:{W(2,X32(0x5c0000u));}
L2:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L3:{W(2,X32((u32)R(2)+(u32)(-21504)));}
L4:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L5:{;return 0;}
L6:{;}
L7:{;}
return fn_00503550(c);
}
EXPORT int fn_00503550(Ctx*c){c->cur=0x503550u;fcnt[(0x503550u-0x100000u)>>2]++;
L0:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L5;}goto L2;}
L1:{W(2,X32(0x5c0000u));}
L2:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L3:{W(2,X32((u32)R(2)+(u32)(-21520)));}
L4:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L5:{;return 0;}
L6:{;}
L7:{;}
return fn_00503570(c);
}
EXPORT int fn_00503570(Ctx*c){c->cur=0x503570u;fcnt[(0x503570u-0x100000u)>>2]++;
L0:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){goto L5;}goto L2;}
L1:{W(2,X32(0x5c0000u));}
L2:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L3:{W(2,X32((u32)R(2)+(u32)(-21536)));}
L4:{S32(c,(u32)R(4)+(u32)(4),R(2));}
L5:{;return 0;}
L6:{;}
L7:{;}
return fn_00503590(c);
}
EXPORT int fn_00503590(Ctx*c){c->cur=0x503590u;fcnt[(0x503590u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-144)));}
L1:{S64(c,(u32)R(29)+(u32)(112),R(23));}
L2:{S64(c,(u32)R(29)+(u32)(96),R(22));}
L3:{W(23,R(9)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(80),R(21));}
L5:{W(22,R(7)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(64),R(20));}
L7:{W(21,R(6)+R(0));}
L8:{S64(c,(u32)R(29)+(u32)(48),R(19));}
L9:{W(20,R(5)+R(0));}
L10:{S64(c,(u32)R(29)+(u32)(32),R(18));}
L11:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L12:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L13:{S64(c,(u32)R(29)+(u32)(128),R(31));}
L14:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);W(31,0x5035d0u);W(19,R(8)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x5035d0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L16;}
L15:{W(19,R(8)+R(0));}
L16:{W(17,R(2)+R(0));}
L17:{W(16,X32(L32(c,(u32)R(17)+(u32)(4))));}
L18:{W(2,(u64)(s64)(s16)L16(c,(u32)R(16)+(u32)(16)));}
L19:{W(16,X32((u32)R(16)+(u32)(16)));}
L20:{if(++c->n>c->lim)return 1;u32 t=(u32)R(20);W(31,0x5035e8u);W(17,X32((u32)R(17)+(u32)R(2))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x5035e8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L22;}
L21:{W(17,X32((u32)R(17)+(u32)R(2)));}
L22:{if(++c->n>c->lim)return 1;u32 t=(u32)R(19);W(31,0x5035f0u);W(18,R(2)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x5035f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(18,R(2)+R(0));}
L24:{W(3,X32(L32(c,(u32)R(16)+(u32)(4))));}
L25:{W(4,R(17)+R(0));}
L26:{W(5,R(18)+R(0));}
L27:{W(6,R(21)+R(0));}
L28:{W(7,R(22)+R(0));}
L29:{W(9,R(23)+R(0));}
L30:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x503610u);W(8,R(2)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x503610u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(8,R(2)+R(0));}
L32:{W(31,L64(c,(u32)R(29)+(u32)(128)));}
L33:{W(23,L64(c,(u32)R(29)+(u32)(112)));}
L34:{W(22,L64(c,(u32)R(29)+(u32)(96)));}
L35:{W(21,L64(c,(u32)R(29)+(u32)(80)));}
L36:{W(20,L64(c,(u32)R(29)+(u32)(64)));}
L37:{W(19,L64(c,(u32)R(29)+(u32)(48)));}
L38:{W(18,L64(c,(u32)R(29)+(u32)(32)));}
L39:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L40:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L41:{W(29,X32((u32)R(29)+(u32)(144)));return 0;}
L42:{W(29,X32((u32)R(29)+(u32)(144)));}
L43:{;}
return fn_00503640(c);
RES:switch((u32)R(31)){case 0x5035d0u:goto L16;case 0x5035e8u:goto L22;case 0x5035f0u:goto L24;case 0x503610u:goto L32;case 0x50363cu:goto L43;}return 9;}
EXPORT int fn_00503640(Ctx*c){c->cur=0x503640u;fcnt[(0x503640u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32128))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32128))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32128)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21672)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32128),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32128)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32128)));}
L13:{;}
return fn_00503678(c);
}
EXPORT int fn_00503678(Ctx*c){c->cur=0x503678u;fcnt[(0x503678u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32136))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32136))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32136)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21664)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32136),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32136)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32136)));}
L13:{;}
return fn_005036B0(c);
}
EXPORT int fn_005036B0(Ctx*c){c->cur=0x5036b0u;fcnt[(0x5036b0u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32144))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32144))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32144)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21656)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32144),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32144)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32144)));}
L13:{;}
return fn_005036E8(c);
}
EXPORT int fn_005036E8(Ctx*c){c->cur=0x5036e8u;fcnt[(0x5036e8u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32152))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32152))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32152)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21648)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32152),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32152)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32152)));}
L13:{;}
return fn_00503720(c);
}
EXPORT int fn_00503720(Ctx*c){c->cur=0x503720u;fcnt[(0x503720u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32160))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32160))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32160)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21640)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32160),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32160)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32160)));}
L13:{;}
return fn_00503758(c);
}
EXPORT int fn_00503758(Ctx*c){c->cur=0x503758u;fcnt[(0x503758u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32168))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32168))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32168)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21632)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32168),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32168)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32168)));}
L13:{;}
return fn_00503790(c);
}
EXPORT int fn_00503790(Ctx*c){c->cur=0x503790u;fcnt[(0x503790u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32176))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32176))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32176)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21624)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32176),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32176)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32176)));}
L13:{;}
return fn_005037C8(c);
}
EXPORT int fn_005037C8(Ctx*c){c->cur=0x5037c8u;fcnt[(0x5037c8u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32184))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32184))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32184)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21616)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32184),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32184)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32184)));}
L13:{;}
return fn_00503800(c);
}
EXPORT int fn_00503800(Ctx*c){c->cur=0x503800u;fcnt[(0x503800u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32192))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32192))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32192)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21608)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32192),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32192)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32192)));}
L13:{;}
return fn_00503838(c);
}
EXPORT int fn_00503838(Ctx*c){c->cur=0x503838u;fcnt[(0x503838u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32200))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32200))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32200)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21600)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32200),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32200)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32200)));}
L13:{;}
return fn_00503870(c);
}
EXPORT int fn_00503870(Ctx*c){c->cur=0x503870u;fcnt[(0x503870u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32208))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32208))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32208)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21592)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32208),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32208)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32208)));}
L13:{;}
return fn_005038A8(c);
}
EXPORT int fn_005038A8(Ctx*c){c->cur=0x5038a8u;fcnt[(0x5038a8u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32216))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32216))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32216)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21584)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32216),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32216)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32216)));}
L13:{;}
return fn_005038E0(c);
}
EXPORT int fn_005038E0(Ctx*c){c->cur=0x5038e0u;fcnt[(0x5038e0u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32224))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32224))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32224)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21576)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32224),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32224)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32224)));}
L13:{;}
return fn_00503918(c);
}
EXPORT int fn_00503918(Ctx*c){c->cur=0x503918u;fcnt[(0x503918u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32232))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32232))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32232)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21568)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32232),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32232)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32232)));}
L13:{;}
return fn_00503950(c);
}
EXPORT int fn_00503950(Ctx*c){c->cur=0x503950u;fcnt[(0x503950u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32240))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32240))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32240)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21560)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32240),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32240)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32240)));}
L13:{;}
return fn_00503988(c);
}
EXPORT int fn_00503988(Ctx*c){c->cur=0x503988u;fcnt[(0x503988u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32248))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32248))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32248)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21552)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32248),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32248)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32248)));}
L13:{;}
return fn_005039C0(c);
}
EXPORT int fn_005039C0(Ctx*c){c->cur=0x5039c0u;fcnt[(0x5039c0u-0x100000u)>>2]++;
L0:{W(4,X32(0x530000u));}
L1:{W(2,X32(L32(c,(u32)R(4)+(u32)(32256))));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)+(u32)(32256))); if(b){goto L11;}goto L4;}
L3:{W(5,X32((u32)R(4)+(u32)(32256)));}
L4:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(3,X32(0x5c0000u)); if(b){goto L11;}goto L6;}
L5:{W(3,X32(0x5c0000u));}
L6:{W(2,X32(0x5c0000u));}
L7:{W(3,X32((u32)R(3)+(u32)(-21544)));}
L8:{W(2,X32((u32)R(2)+(u32)(-21472)));}
L9:{S32(c,(u32)R(5)+(u32)(4),R(2));}
L10:{S32(c,(u32)R(4)+(u32)(32256),R(3));}
L11:{W(2,X32((u32)R(4)+(u32)(32256)));return 0;}
L12:{W(2,X32((u32)R(4)+(u32)(32256)));}
L13:{;}
return fn_005039F8(c);
}
EXPORT int fn_005039F8(Ctx*c){c->cur=0x5039f8u;fcnt[(0x5039f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14512))));}
L4:{W(16,X32((u32)R(3)+(u32)(14512)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x503a1cu);; {u32 s=(u32)R(29);int e=fn_00502F48(c);if(e||(u32)R(31)!=0x503a1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21424)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19576)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x503a34u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x503a34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00503A48(c);
RES:switch((u32)R(31)){case 0x503a14u:goto L7;case 0x503a1cu:goto L9;case 0x503a34u:goto L15;case 0x503a48u:return fn_00503A48(c);}return 9;}
EXPORT int fn_00503A48(Ctx*c){c->cur=0x503a48u;fcnt[(0x503a48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x503a58u);; {u32 s=(u32)R(29);int e=fn_005028B8(c);if(e||(u32)R(31)!=0x503a58u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00503A68(c);
RES:switch((u32)R(31)){case 0x503a58u:goto L4;case 0x503a64u:goto L7;}return 9;}
EXPORT int fn_00503A68(Ctx*c){c->cur=0x503a68u;fcnt[(0x503a68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14528))));}
L4:{W(16,X32((u32)R(3)+(u32)(14528)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x503a8cu);; {u32 s=(u32)R(29);int e=fn_00502F48(c);if(e||(u32)R(31)!=0x503a8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21400)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19576)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x503aa4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x503aa4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00503AB8(c);
RES:switch((u32)R(31)){case 0x503a84u:goto L7;case 0x503a8cu:goto L9;case 0x503aa4u:goto L15;case 0x503ab8u:return fn_00503AB8(c);}return 9;}
EXPORT int fn_00503AB8(Ctx*c){c->cur=0x503ab8u;fcnt[(0x503ab8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x503ac8u);; {u32 s=(u32)R(29);int e=fn_005028B8(c);if(e||(u32)R(31)!=0x503ac8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00503AD8(c);
RES:switch((u32)R(31)){case 0x503ac8u:goto L4;case 0x503ad4u:goto L7;}return 9;}
EXPORT int fn_00503AD8(Ctx*c){c->cur=0x503ad8u;fcnt[(0x503ad8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14544))));}
L4:{W(16,X32((u32)R(3)+(u32)(14544)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x503afcu);; {u32 s=(u32)R(29);int e=fn_00502F48(c);if(e||(u32)R(31)!=0x503afcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21376)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19576)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x503b14u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x503b14u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00503B28(c);
RES:switch((u32)R(31)){case 0x503af4u:goto L7;case 0x503afcu:goto L9;case 0x503b14u:goto L15;case 0x503b28u:return fn_00503B28(c);}return 9;}
EXPORT int fn_00503B28(Ctx*c){c->cur=0x503b28u;fcnt[(0x503b28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x503b38u);; {u32 s=(u32)R(29);int e=fn_005028B8(c);if(e||(u32)R(31)!=0x503b38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00503B48(c);
RES:switch((u32)R(31)){case 0x503b38u:goto L4;case 0x503b44u:goto L7;}return 9;}
EXPORT int fn_00503B48(Ctx*c){c->cur=0x503b48u;fcnt[(0x503b48u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14560))));}
L4:{W(16,X32((u32)R(3)+(u32)(14560)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x503b6cu);; {u32 s=(u32)R(29);int e=fn_00502F48(c);if(e||(u32)R(31)!=0x503b6cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21352)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19576)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x503b84u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x503b84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00503B98(c);
RES:switch((u32)R(31)){case 0x503b64u:goto L7;case 0x503b6cu:goto L9;case 0x503b84u:goto L15;case 0x503b98u:return fn_00503B98(c);}return 9;}
EXPORT int fn_00503B98(Ctx*c){c->cur=0x503b98u;fcnt[(0x503b98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x503ba8u);; {u32 s=(u32)R(29);int e=fn_005028B8(c);if(e||(u32)R(31)!=0x503ba8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00503BB8(c);
RES:switch((u32)R(31)){case 0x503ba8u:goto L4;case 0x503bb4u:goto L7;}return 9;}
EXPORT int fn_00503BB8(Ctx*c){c->cur=0x503bb8u;fcnt[(0x503bb8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14576))));}
L4:{W(16,X32((u32)R(3)+(u32)(14576)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x503bdcu);; {u32 s=(u32)R(29);int e=fn_00502F48(c);if(e||(u32)R(31)!=0x503bdcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21328)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19576)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x503bf4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x503bf4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00503C08(c);
RES:switch((u32)R(31)){case 0x503bd4u:goto L7;case 0x503bdcu:goto L9;case 0x503bf4u:goto L15;case 0x503c08u:return fn_00503C08(c);}return 9;}
EXPORT int fn_00503C08(Ctx*c){c->cur=0x503c08u;fcnt[(0x503c08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x503c18u);; {u32 s=(u32)R(29);int e=fn_005028B8(c);if(e||(u32)R(31)!=0x503c18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00503C28(c);
RES:switch((u32)R(31)){case 0x503c18u:goto L4;case 0x503c24u:goto L7;}return 9;}
EXPORT int fn_00503C28(Ctx*c){c->cur=0x503c28u;fcnt[(0x503c28u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14592))));}
L4:{W(16,X32((u32)R(3)+(u32)(14592)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x503c4cu);; {u32 s=(u32)R(29);int e=fn_00502F48(c);if(e||(u32)R(31)!=0x503c4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21304)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19576)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x503c64u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x503c64u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00503C78(c);
RES:switch((u32)R(31)){case 0x503c44u:goto L7;case 0x503c4cu:goto L9;case 0x503c64u:goto L15;case 0x503c78u:return fn_00503C78(c);}return 9;}
EXPORT int fn_00503C78(Ctx*c){c->cur=0x503c78u;fcnt[(0x503c78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x503c88u);; {u32 s=(u32)R(29);int e=fn_005028B8(c);if(e||(u32)R(31)!=0x503c88u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00503C98(c);
RES:switch((u32)R(31)){case 0x503c88u:goto L4;case 0x503c94u:goto L7;}return 9;}
EXPORT int fn_00503C98(Ctx*c){c->cur=0x503c98u;fcnt[(0x503c98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14608))));}
L4:{W(16,X32((u32)R(3)+(u32)(14608)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x503cbcu);; {u32 s=(u32)R(29);int e=fn_00502F48(c);if(e||(u32)R(31)!=0x503cbcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21280)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19576)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x503cd4u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x503cd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00503CE8(c);
RES:switch((u32)R(31)){case 0x503cb4u:goto L7;case 0x503cbcu:goto L9;case 0x503cd4u:goto L15;case 0x503ce8u:return fn_00503CE8(c);}return 9;}
EXPORT int fn_00503CE8(Ctx*c){c->cur=0x503ce8u;fcnt[(0x503ce8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x503cf8u);; {u32 s=(u32)R(29);int e=fn_005028B8(c);if(e||(u32)R(31)!=0x503cf8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00503D08(c);
RES:switch((u32)R(31)){case 0x503cf8u:goto L4;case 0x503d04u:goto L7;}return 9;}
EXPORT int fn_00503D08(Ctx*c){c->cur=0x503d08u;fcnt[(0x503d08u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x503d18u);; {u32 s=(u32)R(29);int e=fn_004F6FB0(c);if(e||(u32)R(31)!=0x503d18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00503D18(c);}
L3:{;}
return fn_00503D18(c);
RES:switch((u32)R(31)){case 0x503d18u:return fn_00503D18(c);}return 9;}
EXPORT int fn_00503D18(Ctx*c){c->cur=0x503d18u;fcnt[(0x503d18u-0x100000u)>>2]++;
L0:{W(2,X32(0x540000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(3,X32(L32(c,(u32)R(2)+(u32)(-32128))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x503d30u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x503d30u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_00503D40(c);
RES:switch((u32)R(31)){case 0x503d30u:goto L6;case 0x503d3cu:goto L9;}return 9;}
EXPORT int fn_00503D40(Ctx*c){c->cur=0x503d40u;fcnt[(0x503d40u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x503d54u);W(16,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_004F4594(c);if(e||(u32)R(31)!=0x503d54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(6)+R(0));}
L5:{if(R(2)!=0){W(16,R(0));}}
L6:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L7:{W(2,R(16)+R(0));}
L8:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L9:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L10:{W(29,X32((u32)R(29)+(u32)(32)));}
L11:{;}
return fn_00503D70(c);
RES:switch((u32)R(31)){case 0x503d54u:goto L5;case 0x503d6cu:goto L11;}return 9;}
EXPORT int fn_00503D70(Ctx*c){c->cur=0x503d70u;fcnt[(0x503d70u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_00503D78(c);
}
EXPORT int fn_00503D78(Ctx*c){c->cur=0x503d78u;fcnt[(0x503d78u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x503d8cu);W(4,X32((u32)R(0)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_004F72A0(c);if(e||(u32)R(31)!=0x503d8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(4,X32((u32)R(0)+(u32)(24)));}
L5:{W(16,R(2)+R(0));}
L6:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L11;}goto L8;}
L7:{W(4,R(16)+R(0));}
L8:{if(++c->n>c->lim)return 1;W(31,0x503da0u);; {u32 s=(u32)R(29);int e=fn_00503D18(c);if(e||(u32)R(31)!=0x503da0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L10;}
L9:{;}
L10:{W(4,R(16)+R(0));}
L11:{W(5,R(0)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x503db0u);W(6,X32((u32)R(0)+(u32)(24))); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x503db0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(6,X32((u32)R(0)+(u32)(24)));}
L14:{W(3,X32((u32)R(16)+(u32)(16)));}
L15:{W(2,R(16)+R(0));}
L16:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L17:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L18:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L19:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L20:{W(29,X32((u32)R(29)+(u32)(32)));}
L21:{;}
return fn_00503DD0(c);
RES:switch((u32)R(31)){case 0x503d8cu:goto L5;case 0x503d98u:goto L8;case 0x503da0u:goto L10;case 0x503db0u:goto L14;case 0x503dccu:goto L21;}return 9;}
EXPORT int fn_00503DD0(Ctx*c){c->cur=0x503dd0u;fcnt[(0x503dd0u-0x100000u)>>2]++;
L0:{W(3,X32(0x540000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(-32124))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x503de8u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x503de8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_00503DF8(c);
RES:switch((u32)R(31)){case 0x503de8u:goto L6;case 0x503df4u:goto L9;}return 9;}
EXPORT int fn_00503DF8(Ctx*c){c->cur=0x503df8u;fcnt[(0x503df8u-0x100000u)>>2]++;
L0:{W(3,X32(0x540000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(-32124))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x503e10u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x503e10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(2,X32((u32)R(2)+(u32)(8)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00503E20(c);
RES:switch((u32)R(31)){case 0x503e10u:goto L6;case 0x503e20u:return fn_00503E20(c);}return 9;}
EXPORT int fn_00503E20(Ctx*c){c->cur=0x503e20u;fcnt[(0x503e20u-0x100000u)>>2]++;
L0:{W(2,X32(0x500000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(3,X32(0x540000u));}
L3:{W(2,X32((u32)R(2)+(u32)(15944)));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L5:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x503e3cu);S32(c,(u32)R(3)+(u32)(-32124),R(2)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x503e3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{S32(c,(u32)R(3)+(u32)(-32124),R(2));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00503E48(c);
RES:switch((u32)R(31)){case 0x503e3cu:goto L7;case 0x503e48u:return fn_00503E48(c);}return 9;}
EXPORT int fn_00503E48(Ctx*c){c->cur=0x503e48u;fcnt[(0x503e48u-0x100000u)>>2]++;
L0:{W(3,X32(0x610000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-48)));}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(27736))));}
L3:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L4:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(16)); if(b){goto L19;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L7:{W(17,X32(0x610000u));}
L8:{W(2,X32((u32)R(0)+(u32)(1)));}
L9:{W(16,X32((u32)R(17)+(u32)(27720)));}
L10:{S32(c,(u32)R(3)+(u32)(27736),R(2));}
L11:{W(4,R(16)+R(0));}
L12:{W(5,R(0)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x503e84u);W(6,X32((u32)R(0)+(u32)(16))); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x503e84u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(6,X32((u32)R(0)+(u32)(16)));}
L15:{W(3,X32(0x610000u));}
L16:{W(3,X32((u32)R(3)+(u32)(27744)));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(4),R(3)); if(b){goto L20;}goto L19;}
L18:{S32(c,(u32)R(16)+(u32)(4),R(3));}
L19:{W(17,X32(0x610000u));}
L20:{W(2,X32((u32)R(17)+(u32)(27720)));}
L21:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L22:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L23:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L24:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L25:{W(29,X32((u32)R(29)+(u32)(48)));}
return fn_00503EB0(c);
RES:switch((u32)R(31)){case 0x503e64u:goto L7;case 0x503e84u:goto L15;case 0x503e94u:goto L19;case 0x503eb0u:return fn_00503EB0(c);}return 9;}
EXPORT int fn_00503EB0(Ctx*c){c->cur=0x503eb0u;fcnt[(0x503eb0u-0x100000u)>>2]++;
L0:{W(3,X32(0x540000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32(L32(c,(u32)R(3)+(u32)(-32124))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x503ec8u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x503ec8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(2,X32((u32)R(2)+(u32)(4)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00503ED8(c);
RES:switch((u32)R(31)){case 0x503ec8u:goto L6;case 0x503ed8u:return fn_00503ED8(c);}return 9;}
EXPORT int fn_00503ED8(Ctx*c){c->cur=0x503ed8u;fcnt[(0x503ed8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-1872)));}
L1:{W(3,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(1744),R(30));}
L3:{S64(c,(u32)R(29)+(u32)(1760),R(31));}
L4:{S64(c,(u32)R(29)+(u32)(1728),R(23));}
L5:{S64(c,(u32)R(29)+(u32)(1712),R(22));}
L6:{S64(c,(u32)R(29)+(u32)(1696),R(21));}
L7:{S64(c,(u32)R(29)+(u32)(1680),R(20));}
L8:{S64(c,(u32)R(29)+(u32)(1664),R(19));}
L9:{S64(c,(u32)R(29)+(u32)(1648),R(18));}
L10:{S64(c,(u32)R(29)+(u32)(1632),R(17));}
L11:{S64(c,(u32)R(29)+(u32)(1616),R(16));}
L12:{S32(c,(u32)R(29)+(u32)(1864),c->f[31]);}
L13:{S32(c,(u32)R(29)+(u32)(1856),c->f[30]);}
L14:{S32(c,(u32)R(29)+(u32)(1848),c->f[29]);}
L15:{S32(c,(u32)R(29)+(u32)(1840),c->f[28]);}
L16:{S32(c,(u32)R(29)+(u32)(1832),c->f[27]);}
L17:{S32(c,(u32)R(29)+(u32)(1824),c->f[26]);}
L18:{S32(c,(u32)R(29)+(u32)(1816),c->f[25]);}
L19:{S32(c,(u32)R(29)+(u32)(1808),c->f[24]);}
L20:{S32(c,(u32)R(29)+(u32)(1800),c->f[23]);}
L21:{S32(c,(u32)R(29)+(u32)(1792),c->f[22]);}
L22:{S32(c,(u32)R(29)+(u32)(1784),c->f[21]);}
L23:{S32(c,(u32)R(29)+(u32)(1776),c->f[20]);}
L24:{W(2,X32(L32(c,(u32)R(3)+(u32)(-32124))));}
L25:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x503f44u);W(30,R(29)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x503f44u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(30,R(29)+R(0));}
L27:{S32(c,(u32)R(30)+(u32)(1600),R(2));}
L28:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L29:{W(2,X32((u32)R(2)+(u32)(4)));}
L30:{W(5,X32((u32)R(3)+(u32)(4)));}
L31:{S32(c,(u32)R(30)+(u32)(1604),R(2));}
L32:{S32(c,(u32)R(30)+(u32)(1608),R(5));}
L33:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L34:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x500000u)); if(b){goto L74;}goto L36;}
L35:{W(2,X32(0x500000u));}
L36:{S32(c,(u32)R(30)+(u32)(0),R(3));}
L37:{W(2,X32((u32)R(2)+(u32)(16272)));}
L38:{S32(c,(u32)R(30)+(u32)(4),R(0));}
L39:{W(3,X32((u32)R(30)+(u32)(8)));}
L40:{S32(c,(u32)R(30)+(u32)(8),R(30));}
L41:{S32(c,(u32)R(3)+(u32)(4),R(2));}
L42:{S32(c,(u32)R(30)+(u32)(1612),R(30));}
L43:{W(2,R(0)+R(0));}
L44:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(3)+(u32)(8),R(29)); if(b){goto L47;}goto L46;}
L45:{S32(c,(u32)R(3)+(u32)(8),R(29));}
L46:{W(2,X32((u32)R(0)+(u32)(1)));}
L47:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(30)+(u32)(1612)))); if(b){goto L72;}goto L49;}
L48:{W(2,X32(L32(c,(u32)R(30)+(u32)(1612))));}
L49:{W(6,X32(L32(c,(u32)R(30)+(u32)(1604))));}
L50:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L51:{W(5,X32(L32(c,(u32)R(30)+(u32)(1608))));}
L52:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L53:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(30)+(u32)(1612)))); if(b){goto L68;}goto L55;}
L54:{W(5,X32(L32(c,(u32)R(30)+(u32)(1612))));}
L55:{;}
L56:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L57:{W(5,X32((u32)R(0)+(u32)(2)));}
L58:{W(4,X32(L32(c,(u32)R(3)+(u32)(8))));}
L59:{W(6,X32(L32(c,(u32)R(30)+(u32)(1608))));}
L60:{W(3,X32(L32(c,(u32)R(3)+(u32)(4))));}
L61:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x503fd4u);S32(c,(u32)R(6)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x503fd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L63;}
L62:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L63:{W(3,X32(L32(c,(u32)R(30)+(u32)(1608))));}
L64:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L65:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,R(2)+R(0)); if(b){goto L56;}goto L67;}
L66:{W(3,R(2)+R(0));}
L67:{W(5,X32(L32(c,(u32)R(30)+(u32)(1612))));}
L68:{W(6,X32(L32(c,(u32)R(30)+(u32)(1604))));}
L69:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L70:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(6)+(u32)(0),R(2)); if(b){goto L74;}goto L72;}
L71:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L72:{if(++c->n>c->lim)return 1;W(31,0x504000u);; {u32 s=(u32)R(29);int e=fn_00503D18(c);if(e||(u32)R(31)!=0x504000u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L74;}
L73:{;}
L74:{W(3,X32(L32(c,(u32)R(30)+(u32)(1600))));}
L75:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L76:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(5,X32(L32(c,(u32)R(30)+(u32)(1604)))); if(b){goto L82;}goto L78;}
L77:{W(5,X32(L32(c,(u32)R(30)+(u32)(1604))));}
L78:{W(4,X32(L32(c,(u32)R(5)+(u32)(0))));}
L79:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L80:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(4)+(u32)(8))); if(b){goto L89;}goto L82;}
L81:{W(3,X32((u32)R(4)+(u32)(8)));}
L82:{if(++c->n>c->lim)return 1;W(31,0x504028u);; {u32 s=(u32)R(29);int e=fn_00503D18(c);if(e||(u32)R(31)!=0x504028u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L84;}
L83:{;}
L84:{W(6,X32(L32(c,(u32)R(30)+(u32)(1604))));}
L85:{W(4,X32(L32(c,(u32)R(6)+(u32)(0))));}
L86:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L87:{W(3,X32((u32)R(4)+(u32)(8)));}
L88:{W(5,X32(L32(c,(u32)R(30)+(u32)(1604))));}
L89:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L90:{W(30,X32(L32(c,(u32)R(4)+(u32)(8))));}
L91:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L92:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(29,X32(L32(c,(u32)R(3)+(u32)(8)))); switch(t){case 0x504050u:goto L94;case 0x504168u:goto L164;}return dispatch(c,t);}
L93:{W(29,X32(L32(c,(u32)R(3)+(u32)(8))));}
L94:{W(3,X32(0x540000u));}
L95:{W(29,X32((u32)R(29)+(u32)(-1872)));}
L96:{W(2,X32(L32(c,(u32)R(3)+(u32)(-32124))));}
L97:{S64(c,(u32)R(29)+(u32)(1760),R(31));}
L98:{S64(c,(u32)R(29)+(u32)(1744),R(30));}
L99:{S64(c,(u32)R(29)+(u32)(1728),R(23));}
L100:{S64(c,(u32)R(29)+(u32)(1712),R(22));}
L101:{S64(c,(u32)R(29)+(u32)(1696),R(21));}
L102:{S64(c,(u32)R(29)+(u32)(1680),R(20));}
L103:{S64(c,(u32)R(29)+(u32)(1664),R(19));}
L104:{S64(c,(u32)R(29)+(u32)(1648),R(18));}
L105:{S64(c,(u32)R(29)+(u32)(1632),R(17));}
L106:{S64(c,(u32)R(29)+(u32)(1616),R(16));}
L107:{S32(c,(u32)R(29)+(u32)(1864),c->f[31]);}
L108:{S32(c,(u32)R(29)+(u32)(1856),c->f[30]);}
L109:{S32(c,(u32)R(29)+(u32)(1848),c->f[29]);}
L110:{S32(c,(u32)R(29)+(u32)(1840),c->f[28]);}
L111:{S32(c,(u32)R(29)+(u32)(1832),c->f[27]);}
L112:{S32(c,(u32)R(29)+(u32)(1824),c->f[26]);}
L113:{S32(c,(u32)R(29)+(u32)(1816),c->f[25]);}
L114:{S32(c,(u32)R(29)+(u32)(1808),c->f[24]);}
L115:{S32(c,(u32)R(29)+(u32)(1800),c->f[23]);}
L116:{S32(c,(u32)R(29)+(u32)(1792),c->f[22]);}
L117:{S32(c,(u32)R(29)+(u32)(1784),c->f[21]);}
L118:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x5040b8u);S32(c,(u32)R(29)+(u32)(1776),c->f[20]); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x5040b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L120;}
L119:{S32(c,(u32)R(29)+(u32)(1776),c->f[20]);}
L120:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L121:{W(2,X32((u32)R(2)+(u32)(4)));}
L122:{S32(c,(u32)R(29)+(u32)(1600),R(2));}
L123:{W(2,X32((u32)R(3)+(u32)(4)));}
L124:{S32(c,(u32)R(29)+(u32)(1604),R(2));}
L125:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L126:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x500000u)); if(b){goto L159;}goto L128;}
L127:{W(2,X32(0x500000u));}
L128:{S32(c,(u32)R(29)+(u32)(0),R(3));}
L129:{S32(c,(u32)R(29)+(u32)(4),R(0));}
L130:{W(3,X32((u32)R(29)+(u32)(8)));}
L131:{S32(c,(u32)R(29)+(u32)(8),R(29));}
L132:{W(2,X32((u32)R(2)+(u32)(16632)));}
L133:{S32(c,(u32)R(3)+(u32)(4),R(2));}
L134:{S32(c,(u32)R(29)+(u32)(1608),R(29));}
L135:{S32(c,(u32)R(3)+(u32)(8),R(29));}
L136:{W(3,X32(L32(c,(u32)R(29)+(u32)(1600))));}
L137:{W(6,X32(L32(c,(u32)R(29)+(u32)(1608))));}
L138:{S32(c,(u32)R(3)+(u32)(0),R(6));}
L139:{W(2,X32(L32(c,(u32)R(29)+(u32)(1604))));}
L140:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L141:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(29)+(u32)(1608)))); if(b){goto L156;}goto L143;}
L142:{W(6,X32(L32(c,(u32)R(29)+(u32)(1608))));}
L143:{;}
L144:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L145:{W(5,X32((u32)R(0)+(u32)(2)));}
L146:{W(4,X32(L32(c,(u32)R(3)+(u32)(8))));}
L147:{W(6,X32(L32(c,(u32)R(29)+(u32)(1604))));}
L148:{W(3,X32(L32(c,(u32)R(3)+(u32)(4))));}
L149:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x504134u);S32(c,(u32)R(6)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x504134u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L151;}
L150:{S32(c,(u32)R(6)+(u32)(0),R(2));}
L151:{W(3,X32(L32(c,(u32)R(29)+(u32)(1604))));}
L152:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L153:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,R(2)+R(0)); if(b){goto L144;}goto L155;}
L154:{W(3,R(2)+R(0));}
L155:{W(6,X32(L32(c,(u32)R(29)+(u32)(1608))));}
L156:{W(3,X32(L32(c,(u32)R(29)+(u32)(1600))));}
L157:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L158:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L159:{W(6,X32(L32(c,(u32)R(29)+(u32)(1600))));}
L160:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L161:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L162:{if(++c->n>c->lim)return 1;W(31,0x504168u);S32(c,(u32)R(6)+(u32)(0),R(3)); {u32 s=(u32)R(29);int e=fn_00503ED8(c);if(e||(u32)R(31)!=0x504168u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L164;}
L163:{S32(c,(u32)R(6)+(u32)(0),R(3));}
L164:{W(29,X32((u32)R(29)+(u32)(-32)));}
L165:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L166:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L167:{if(++c->n>c->lim)return 1;W(31,0x50417cu);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00503DF8(c);if(e||(u32)R(31)!=0x50417cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L169;}
L168:{W(16,R(4)+R(0));}
L169:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L170:{W(2,X32(L32(c,(u32)R(4)+(u32)(0))));}
L171:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,R(16)+R(0)); if(b){goto L175;}goto L173;}
L172:{W(5,R(16)+R(0));}
L173:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L178;}goto L175;}
L174:{W(2,R(0)+R(0));}
L175:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x50419cu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x50419cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L177;}
L176:{W(6,R(0)+R(0));}
L177:{W(2,R(0)<R(2));}
L178:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L179:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L180:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L181:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_005041B0(c);
RES:switch((u32)R(31)){case 0x503f44u:goto L27;case 0x503f68u:goto L36;case 0x503f90u:goto L46;case 0x503f9cu:goto L49;case 0x503fb4u:goto L55;case 0x503fd4u:goto L63;case 0x503fe4u:goto L67;case 0x503ff8u:goto L72;case 0x504000u:goto L74;case 0x504010u:goto L78;case 0x504020u:goto L82;case 0x504028u:goto L84;case 0x504050u:goto L94;case 0x5040b8u:goto L120;case 0x5040d8u:goto L128;case 0x504114u:goto L143;case 0x504134u:goto L151;case 0x504144u:goto L155;case 0x504168u:goto L164;case 0x50417cu:goto L169;case 0x50418cu:goto L173;case 0x504194u:goto L175;case 0x50419cu:goto L177;case 0x5041b0u:return fn_005041B0(c);}return 9;}
EXPORT int fn_005041B0(Ctx*c){c->cur=0x5041b0u;fcnt[(0x5041b0u-0x100000u)>>2]++;
L0:{W(2,(u64)(s64)(s16)L16(c,(u32)R(4)+(u32)(6)));return 0;}
L1:{W(2,(u64)(s64)(s16)L16(c,(u32)R(4)+(u32)(6)));}
return fn_005041B8(c);
}
EXPORT int fn_005041B8(Ctx*c){c->cur=0x5041b8u;fcnt[(0x5041b8u-0x100000u)>>2]++;
L0:{W(2,(u64)(s64)(s16)L16(c,(u32)R(4)+(u32)(4)));return 0;}
L1:{W(2,(u64)(s64)(s16)L16(c,(u32)R(4)+(u32)(4)));}
return fn_005041C0(c);
}
EXPORT int fn_005041C0(Ctx*c){c->cur=0x5041c0u;fcnt[(0x5041c0u-0x100000u)>>2]++;
L0:{W(13,R(5)+R(0));}
L1:{int b=R(13)==R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(0)+(u32)(-1))); if(b){goto L52;}goto L3;}
L2:{W(8,X32((u32)R(0)+(u32)(-1)));}
L3:{W(2,X32(0xffff0000u));}
L4:{W(3,X32(L32(c,(u32)R(13)+(u32)(0))));}
L5:{W(2,R(2)|65535ull);}
L6:{int b=R(3)==R(2);if(++c->n>c->lim)return 1;W(10,R(0)+R(0)); if(b){goto L45;}goto L8;}
L7:{W(10,R(0)+R(0));}
L8:{W(9,X32(0xffff0000u));}
L9:{W(12,X32((u32)R(0)+(u32)(12)));}
L10:{W(11,X32((u32)R(0)+(u32)(-1)));}
L11:{W(9,R(9)|65535ull);}
L12:{W(6,R(13)+R(0));}
L13:{;}
L14:{W(7,X32(L32(c,(u32)R(6)+(u32)(0))));}
L15:{W(2,R(4)<R(7));}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L35;}goto L18;}
L17:{;}
L18:{W(5,X32(L32(c,(u32)R(6)+(u32)(4))));}
L19:{W(2,R(4)<R(5));}
L20:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L35;}goto L22;}
L21:{;}
L22:{int b=R(8)==R(11);if(++c->n>c->lim)return 1;muls(c,(u32)R(8),(u32)R(12));W(2,c->lo); if(b){goto L33;}goto L24;}
L23:{muls(c,(u32)R(8),(u32)R(12));W(2,c->lo);}
L24:{W(3,X32((u32)R(2)+(u32)R(13)));}
L25:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L26:{W(2,R(2)<R(5));}
L27:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(6,X32((u32)R(6)+(u32)(12))); goto L42;}goto L29;}
L28:{W(6,X32((u32)R(6)+(u32)(12)));}
L29:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L30:{W(2,R(7)<R(2));}
L31:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(6,X32((u32)R(6)+(u32)(12))); goto L42;}goto L33;}
L32:{W(6,X32((u32)R(6)+(u32)(12)));}
L33:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(8,R(10)+R(0)); if(b){goto L41;}goto L35;}
L34:{W(8,R(10)+R(0));}
L35:{int b=(s64)R(8)<0;if(++c->n>c->lim)return 1;if(b){W(6,X32((u32)R(6)+(u32)(12))); goto L42;}goto L37;}
L36:{W(6,X32((u32)R(6)+(u32)(12)));}
L37:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L38:{W(2,R(4)<R(2));}
L39:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L46;}goto L41;}
L40:{W(2,X32((u32)R(0)+(u32)(-1)));}
L41:{W(6,X32((u32)R(6)+(u32)(12)));}
L42:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L43:{int b=R(2)!=R(9);if(++c->n>c->lim)return 1;W(10,X32((u32)R(10)+(u32)(1))); if(b){goto L14;}goto L45;}
L44:{W(10,X32((u32)R(10)+(u32)(1)));}
L45:{W(2,X32((u32)R(0)+(u32)(-1)));}
L46:{int b=R(8)==R(2);if(++c->n>c->lim)return 1;W(3,X32((u32)R(0)+(u32)(12))); if(b){goto L52;}goto L48;}
L47:{W(3,X32((u32)R(0)+(u32)(12)));}
L48:{muls(c,(u32)R(8),(u32)R(3));W(2,c->lo);}
L49:{W(3,X32((u32)R(2)+(u32)R(13)));}
L50:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));return 0;}
L51:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L52:{W(2,R(0)+R(0));return 0;}
L53:{W(2,R(0)+R(0));}
return fn_00504298(c);
}
EXPORT int fn_00504298(Ctx*c){c->cur=0x504298u;fcnt[(0x504298u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{W(2,X32((u32)R(0)+(u32)(1)));}
L2:{S64(c,(u32)R(29)+(u32)(96),R(22));}
L3:{S64(c,(u32)R(29)+(u32)(80),R(21));}
L4:{W(22,R(8)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(64),R(20));}
L6:{W(21,R(5)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(48),R(19));}
L8:{W(20,R(6)+R(0));}
L9:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L10:{W(19,R(0)+R(0));}
L11:{S64(c,(u32)R(29)+(u32)(112),R(31));}
L12:{W(17,R(4)+R(0));}
L13:{S64(c,(u32)R(29)+(u32)(32),R(18));}
L14:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L15:{int b=R(21)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(22)+(u32)(0),R(2)); if(b){goto L70;}goto L17;}
L16:{S32(c,(u32)R(22)+(u32)(0),R(2));}
L17:{W(6,R(0)+R(0));}
L18:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(21)+(u32)(8))); if(b){goto L31;}goto L20;}
L19:{W(8,X32((u32)R(21)+(u32)(8)));}
L20:{W(2,X32((u32)R(17)-(u32)R(8)));}
L21:{W(4,X32(L32(c,(u32)R(17)+(u32)(4))));}
L22:{W(6,X32((s32)R(2)>>4));}
L23:{W(3,X32((u32)R(6)<<4));}
L24:{W(5,X32((u32)R(6)+(u32)(1)));}
L25:{W(3,X32((u32)R(3)+(u32)R(8)));}
L26:{W(17,X32((u32)R(4)+(u32)(-1)));}
L27:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L28:{W(2,~(R(0)|R(2)));}
L29:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;if(R(2)!=0){W(6,R(5));} if(b){goto L32;}goto L31;}
L30:{if(R(2)!=0){W(6,R(5));}}
L31:{W(17,X32((u32)R(17)+(u32)(-1)));}
L32:{W(2,X32((u32)R(6)<<4));}
L33:{W(3,X32(0xffff0000u));}
L34:{W(5,X32((u32)R(2)+(u32)R(8)));}
L35:{W(3,R(3)|65535ull);}
L36:{W(2,X32(L32(c,(u32)R(5)+(u32)(0))));}
L37:{int b=R(2)==R(3);if(++c->n>c->lim)return 1;W(16,R(5)+R(0)); if(b){goto L70;}goto L39;}
L38:{W(16,R(5)+R(0));}
L39:{W(18,X32(0xffff0000u));}
L40:{W(18,R(18)|65535ull);}
L41:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L42:{W(2,R(17)<R(2));}
L43:{;}
L44:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(16))); goto L67;}goto L46;}
L45:{W(16,X32((u32)R(16)+(u32)(16)));}
L46:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L47:{W(2,R(17)<R(2));}
L48:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(16))); goto L67;}goto L50;}
L49:{W(16,X32((u32)R(16)+(u32)(16)));}
L50:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L51:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L64;}goto L53;}
L52:{;}
L53:{W(2,X32(L32(c,(u32)R(20)+(u32)(0))));}
L54:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(20)+R(0)); if(b){goto L66;}goto L56;}
L55:{W(4,R(20)+R(0));}
L56:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x504380u);W(6,R(21)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x504380u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(6,R(21)+R(0));}
L58:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(16))); goto L67;}goto L60;}
L59:{W(16,X32((u32)R(16)+(u32)(16)));}
L60:{int b=R(19)==R(0);if(++c->n>c->lim)return 1;if(b){W(19,X32(L32(c,(u32)R(16)+(u32)(8)))); goto L62;}goto L62;}
L61:{W(19,X32(L32(c,(u32)R(16)+(u32)(8))));}
L62:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(22)+(u32)(0),R(0)); if(b){goto L70;}goto L64;}
L63:{S32(c,(u32)R(22)+(u32)(0),R(0));}
L64:{int b=R(19)==R(0);if(++c->n>c->lim)return 1;if(b){W(19,X32(L32(c,(u32)R(16)+(u32)(8)))); goto L66;}goto L66;}
L65:{W(19,X32(L32(c,(u32)R(16)+(u32)(8))));}
L66:{W(16,X32((u32)R(16)+(u32)(16)));}
L67:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L68:{int b=R(2)!=R(18);if(++c->n>c->lim)return 1;W(2,R(17)<R(2)); if(b){goto L44;}goto L70;}
L69:{W(2,R(17)<R(2));}
L70:{W(2,R(19)+R(0));}
L71:{W(31,L64(c,(u32)R(29)+(u32)(112)));}
L72:{W(22,L64(c,(u32)R(29)+(u32)(96)));}
L73:{W(21,L64(c,(u32)R(29)+(u32)(80)));}
L74:{W(20,L64(c,(u32)R(29)+(u32)(64)));}
L75:{W(19,L64(c,(u32)R(29)+(u32)(48)));}
L76:{W(18,L64(c,(u32)R(29)+(u32)(32)));}
L77:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L78:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L79:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L80:{W(29,X32((u32)R(29)+(u32)(128)));}
L81:{;}
return fn_005043E0(c);
RES:switch((u32)R(31)){case 0x5042dcu:goto L17;case 0x5042e8u:goto L20;case 0x504314u:goto L31;case 0x504334u:goto L39;case 0x504350u:goto L46;case 0x504360u:goto L50;case 0x50436cu:goto L53;case 0x504378u:goto L56;case 0x504380u:goto L58;case 0x504388u:goto L60;case 0x504390u:goto L62;case 0x504398u:goto L64;case 0x5043a0u:goto L66;case 0x5043b0u:goto L70;case 0x5043dcu:goto L81;}return 9;}
EXPORT int fn_005043E0(Ctx*c){c->cur=0x5043e0u;fcnt[(0x5043e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(6,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(8,X32((u32)R(5)+(u32)(668)));}
L4:{W(3,X32((u32)R(8)+(u32)R(6)));}
L5:{W(2,X32((u32)R(0)+(u32)(2)));}
L6:{W(4,(u64)(s64)(s8)L8(c,(u32)R(3)+(u32)(0)));}
L7:{int b=R(4)!=R(2);if(++c->n>c->lim)return 1;W(2,X32((u32)R(8)+(u32)R(6))); if(b){goto L20;}goto L9;}
L8:{W(2,X32((u32)R(8)+(u32)R(6)));}
L9:{W(7,X32((u32)R(5)+(u32)(24)));}
L10:{W(2,X32((u32)R(6)<<3));}
L11:{W(4,X32((u32)R(0)+(u32)(2)));}
L12:{W(2,X32((u32)R(7)+(u32)R(2)));}
L13:{W(3,L64(c,(u32)R(2)+(u32)(0)));}
L14:{W(6,R(3)<<32);}
L15:{W(6,(u64)((s64)R(6)>>32));}
L16:{W(2,X32((u32)R(8)+(u32)R(6)));}
L17:{W(3,(u64)(s64)(s8)L8(c,(u32)R(2)+(u32)(0)));}
L18:{int b=R(3)==R(4);if(++c->n>c->lim)return 1;if(b){W(2,X32((u32)R(6)<<3)); goto L12;}goto L20;}
L19:{W(2,X32((u32)R(6)<<3));}
L20:{W(4,X32((u32)R(0)+(u32)(1)));}
L21:{W(3,(u64)(s64)(s8)L8(c,(u32)R(2)+(u32)(0)));}
L22:{int b=R(3)!=R(4);if(++c->n>c->lim)return 1;W(3,X32((u32)R(6)<<3)); if(b){goto L29;}goto L24;}
L23:{W(3,X32((u32)R(6)<<3));}
L24:{W(4,X32(L32(c,(u32)R(5)+(u32)(0))));}
L25:{W(3,X32((u32)R(5)+(u32)R(3)));}
L26:{W(2,X32(L32(c,(u32)R(3)+(u32)(24))));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(4)+(u32)R(2))); if(b){goto L31;}goto L29;}
L28:{W(2,X32((u32)R(4)+(u32)R(2)));}
L29:{if(++c->n>c->lim)return 1;W(31,0x50445cu);; {u32 s=(u32)R(29);int e=fn_004F6FB0(c);if(e||(u32)R(31)!=0x50445cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{;}
L31:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L32:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L33:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00504468(c);
RES:switch((u32)R(31)){case 0x504404u:goto L9;case 0x504430u:goto L20;case 0x504440u:goto L24;case 0x504454u:goto L29;case 0x50445cu:goto L31;case 0x504468u:return fn_00504468(c);}return 9;}
EXPORT int fn_00504468(Ctx*c){c->cur=0x504468u;fcnt[(0x504468u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(17,R(4)+R(0));}
L4:{W(16,R(6)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(32),R(18));}
L6:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x50448cu);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_005043E0(c);if(e||(u32)R(31)!=0x50448cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{W(6,R(0)+R(0));}
L9:{W(18,R(2)+R(0));}
L10:{W(5,R(16)+R(0));}
L11:{W(4,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x5044a0u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_005043E0(c);if(e||(u32)R(31)!=0x5044a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(6,R(0)+R(0));}
L14:{W(4,R(2)+R(0));}
L15:{W(2,(s64)R(17)<31);}
L16:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(6,X32((u32)R(0)+(u32)(16))); goto L23;}goto L18;}
L17:{W(6,X32((u32)R(0)+(u32)(16)));}
L18:{W(2,X32((u32)R(0)+(u32)(63)));}
L19:{W(6,X32((u32)R(0)+(u32)(8)));}
L20:{W(2,(s64)R(2)<(s64)R(17));}
L21:{W(3,X32((u32)R(0)+(u32)(4)));}
L22:{if(R(2)==0){W(6,R(3));}}
L23:{if(++c->n>c->lim)return 1;W(31,0x5044ccu);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_004F3F88(c);if(e||(u32)R(31)!=0x5044ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L25;}
L24:{W(5,R(18)+R(0));}
L25:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L26:{W(18,L64(c,(u32)R(29)+(u32)(32)));}
L27:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L28:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L29:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L30:{W(29,X32((u32)R(29)+(u32)(64)));}
L31:{;}
return fn_005044E8(c);
RES:switch((u32)R(31)){case 0x50448cu:goto L9;case 0x5044a0u:goto L14;case 0x5044b0u:goto L18;case 0x5044ccu:goto L25;case 0x5044e4u:goto L31;}return 9;}
EXPORT int fn_005044E8(Ctx*c){c->cur=0x5044e8u;fcnt[(0x5044e8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L2:{W(17,R(5)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L4:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L5:{if(++c->n>c->lim)return 1;W(31,0x504504u);W(5,R(6)+R(0)); {u32 s=(u32)R(29);int e=fn_00506008(c);if(e||(u32)R(31)!=0x504504u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L7;}
L6:{W(5,R(6)+R(0));}
L7:{W(16,R(2)+R(0));}
L8:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,L16(c,(u32)R(16)+(u32)(664))); goto L12;}goto L10;}
L9:{W(4,L16(c,(u32)R(16)+(u32)(664)));}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L30;}goto L12;}
L11:{W(2,R(0)+R(0));}
L12:{W(2,X32((u32)R(17)+(u32)R(4)));}
L13:{W(3,(u64)(s64)(s8)L8(c,(u32)R(2)+(u32)(668)));}
L14:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L23;}goto L16;}
L15:{W(5,R(17)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x504530u);W(6,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_005043E0(c);if(e||(u32)R(31)!=0x504530u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(6,R(0)+R(0));}
L18:{W(3,L64(c,(u32)R(2)+(u32)(0)));}
L19:{W(3,R(3)<<32);}
L20:{W(3,(u64)((s64)R(3)>>32));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(3)); if(b){goto L25;}goto L23;}
L22:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L23:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L24:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L25:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L26:{W(2,R(16)+R(0));}
L27:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L28:{W(3,X32((u32)R(3)+(u32)R(4)));}
L29:{S32(c,(u32)R(16)+(u32)(0),R(3));}
L30:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L31:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L32:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L33:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L34:{W(29,X32((u32)R(29)+(u32)(48)));}
L35:{;}
return fn_00504578(c);
RES:switch((u32)R(31)){case 0x504504u:goto L7;case 0x504510u:goto L10;case 0x504518u:goto L12;case 0x504528u:goto L16;case 0x504530u:goto L18;case 0x504544u:goto L23;case 0x504574u:goto L35;}return 9;}
EXPORT int fn_00504578(Ctx*c){c->cur=0x504578u;fcnt[(0x504578u-0x100000u)>>2]++;
L0:{;return 0;}
L1:{;}
return fn_00504580(c);
}
EXPORT int fn_00504580(Ctx*c){c->cur=0x504580u;fcnt[(0x504580u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-1696)));}
L1:{S64(c,(u32)R(29)+(u32)(1664),R(30));}
L2:{S64(c,(u32)R(29)+(u32)(1632),R(22));}
L3:{W(30,R(6)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(1616),R(21));}
L5:{S64(c,(u32)R(29)+(u32)(1600),R(20));}
L6:{W(21,R(0)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(1584),R(19));}
L8:{W(20,R(29)+R(0));}
L9:{S64(c,(u32)R(29)+(u32)(1536),R(16));}
L10:{W(19,R(4)+R(0));}
L11:{S64(c,(u32)R(29)+(u32)(1680),R(31));}
L12:{W(16,R(5)+R(0));}
L13:{S64(c,(u32)R(29)+(u32)(1648),R(23));}
L14:{S64(c,(u32)R(29)+(u32)(1568),R(18));}
L15:{S64(c,(u32)R(29)+(u32)(1552),R(17));}
L16:{S32(c,(u32)R(29)+(u32)(1508),R(7));}
L17:{W(2,X32(L32(c,(u32)R(19)+(u32)(12))));}
L18:{W(23,X32(L32(c,(u32)R(19)+(u32)(8))));}
L19:{S32(c,(u32)R(29)+(u32)(1512),R(16));}
L20:{W(22,R(0)<R(2));}
L21:{W(17,X32(L32(c,(u32)R(7)+(u32)(0))));}
L22:{S32(c,(u32)R(29)+(u32)(1524),R(0));}
L23:{S32(c,(u32)R(29)+(u32)(1528),R(0));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(1504),R(0)); if(b){goto L102;}goto L26;}
L25:{S32(c,(u32)R(29)+(u32)(1504),R(0));}
L26:{W(3,X32(L32(c,(u32)R(17)+(u32)(4))));}
L27:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(3,X32(L32(c,(u32)R(3)+(u32)(0)))); goto L31;}goto L29;}
L28:{W(3,X32(L32(c,(u32)R(3)+(u32)(0))));}
L29:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L35;}goto L31;}
L30:{W(3,R(0)+R(0));}
L31:{W(2,X32(0xffff0000u));}
L32:{W(2,R(2)|65534ull);}
L33:{W(3,R(3)^R(2));}
L34:{W(3,R(3)<(u64)(s64)(1));}
L35:{int b=R(22)==R(0);if(++c->n>c->lim)return 1;W(6,R(23)+R(0)); if(b){goto L46;}goto L37;}
L36:{W(6,R(23)+R(0));}
L37:{W(4,X32(L32(c,(u32)R(19)+(u32)(12))));}
L38:{W(5,X32(L32(c,(u32)R(17)+(u32)(4))));}
L39:{W(7,X32((u32)R(0)+(u32)(1)));}
L40:{W(8,X32((u32)R(29)+(u32)(1504)));}
L41:{if(++c->n>c->lim)return 1;W(31,0x50462cu);W(22,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00504298(c);if(e||(u32)R(31)!=0x50462cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(22,R(0)+R(0));}
L43:{W(21,R(2)+R(0));}
L44:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(19)+(u32)(12),R(0)); if(b){goto L59;}goto L46;}
L45:{S32(c,(u32)R(19)+(u32)(12),R(0));}
L46:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L55;}goto L48;}
L47:{W(4,R(16)+R(0));}
L48:{W(5,X32(L32(c,(u32)R(17)+(u32)(4))));}
L49:{W(6,R(23)+R(0));}
L50:{W(7,R(0)+R(0));}
L51:{if(++c->n>c->lim)return 1;W(31,0x504654u);W(8,X32((u32)R(29)+(u32)(1504))); {u32 s=(u32)R(29);int e=fn_00504298(c);if(e||(u32)R(31)!=0x504654u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L53;}
L52:{W(8,X32((u32)R(29)+(u32)(1504)));}
L53:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(21,R(2)+R(0)); if(b){goto L59;}goto L55;}
L54:{W(21,R(2)+R(0));}
L55:{W(5,X32(L32(c,(u32)R(17)+(u32)(4))));}
L56:{if(++c->n>c->lim)return 1;W(31,0x504668u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_005041C0(c);if(e||(u32)R(31)!=0x504668u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L58;}
L57:{W(4,R(16)+R(0));}
L58:{W(21,R(2)+R(0));}
L59:{int b=R(21)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(1504)))); if(b){goto L94;}goto L61;}
L60:{W(2,X32(L32(c,(u32)R(29)+(u32)(1504))));}
L61:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(1528)))); if(b){goto L92;}goto L63;}
L62:{W(2,X32(L32(c,(u32)R(29)+(u32)(1528))));}
L63:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,L16(c,(u32)R(17)+(u32)(666))); goto L95;}goto L65;}
L64:{W(4,L16(c,(u32)R(17)+(u32)(666)));}
L65:{W(3,X32((u32)R(29)+(u32)(752)));}
L66:{W(2,R(17)+R(0));}
L67:{W(4,X32((u32)R(17)+(u32)(736)));}
L68:{W(5,L64(c,(u32)R(2)+(u32)(0)));}
L69:{W(6,L64(c,(u32)R(2)+(u32)(8)));}
L70:{W(7,L64(c,(u32)R(2)+(u32)(16)));}
L71:{W(8,L64(c,(u32)R(2)+(u32)(24)));}
L72:{S64(c,(u32)R(3)+(u32)(0),R(5));}
L73:{S64(c,(u32)R(3)+(u32)(8),R(6));}
L74:{S64(c,(u32)R(3)+(u32)(16),R(7));}
L75:{S64(c,(u32)R(3)+(u32)(24),R(8));}
L76:{W(2,X32((u32)R(2)+(u32)(32)));}
L77:{W(3,X32((u32)R(3)+(u32)(32)));}
L78:{;}
L79:{int b=R(2)!=R(4);if(++c->n>c->lim)return 1;; if(b){goto L68;}goto L81;}
L80:{;}
L81:{W(4,X32((u32)R(0)+(u32)(1)));}
L82:{W(5,X32((u32)R(0)+(u32)(1)));}
L83:{S32(c,(u32)R(29)+(u32)(1520),R(16));}
L84:{S32(c,(u32)R(29)+(u32)(1516),R(21));}
L85:{S32(c,(u32)R(29)+(u32)(1528),R(4));}
L86:{S32(c,(u32)R(29)+(u32)(1524),R(5));}
L87:{W(6,L64(c,(u32)R(2)+(u32)(0)));}
L88:{W(7,L64(c,(u32)R(2)+(u32)(8)));}
L89:{S64(c,(u32)R(3)+(u32)(0),R(6));}
L90:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(3)+(u32)(8),R(7)); if(b){goto L94;}goto L92;}
L91:{S64(c,(u32)R(3)+(u32)(8),R(7));}
L92:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(1524),R(0)); if(b){goto L110;}goto L94;}
L93:{S32(c,(u32)R(29)+(u32)(1524),R(0));}
L94:{W(4,L16(c,(u32)R(17)+(u32)(666)));}
L95:{W(6,R(18)+R(0));}
L96:{if(++c->n>c->lim)return 1;W(31,0x504708u);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_005043E0(c);if(e||(u32)R(31)!=0x504708u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L98;}
L97:{W(5,R(17)+R(0));}
L98:{W(3,L64(c,(u32)R(2)+(u32)(0)));}
L99:{W(3,R(3)<<32);}
L100:{W(3,(u64)((s64)R(3)>>32));}
L101:{W(16,X32((u32)R(3)+(u32)(-1)));}
L102:{W(18,R(17)+R(0));}
L103:{W(6,R(20)+R(0));}
L104:{W(4,R(16)+R(0));}
L105:{if(++c->n>c->lim)return 1;W(31,0x50472cu);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_005044E8(c);if(e||(u32)R(31)!=0x50472cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L107;}
L106:{W(5,R(18)+R(0));}
L107:{W(17,R(2)+R(0));}
L108:{int b=R(17)!=R(0);if(++c->n>c->lim)return 1;W(20,R(18)+R(0)); if(b){goto L26;}goto L110;}
L109:{W(20,R(18)+R(0));}
L110:{W(5,X32(L32(c,(u32)R(29)+(u32)(1528))));}
L111:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(6,X32(L32(c,(u32)R(29)+(u32)(1524)))); if(b){goto L119;}goto L113;}
L112:{W(6,X32(L32(c,(u32)R(29)+(u32)(1524))));}
L113:{W(17,X32((u32)R(29)+(u32)(752)));}
L114:{W(21,X32(L32(c,(u32)R(29)+(u32)(1516))));}
L115:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(16,X32(L32(c,(u32)R(29)+(u32)(1520)))); if(b){goto L119;}goto L117;}
L116:{W(16,X32(L32(c,(u32)R(29)+(u32)(1520))));}
L117:{if(++c->n>c->lim)return 1;W(31,0x50475cu);; {u32 s=(u32)R(29);int e=fn_00504578(c);if(e||(u32)R(31)!=0x50475cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L119;}
L118:{;}
L119:{int b=R(21)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(19)+(u32)(0),R(21)); goto L124;}goto L121;}
L120:{S32(c,(u32)R(19)+(u32)(0),R(21));}
L121:{if(++c->n>c->lim)return 1;W(31,0x50476cu);; {u32 s=(u32)R(29);int e=fn_00503D18(c);if(e||(u32)R(31)!=0x50476cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L123;}
L122:{;}
L123:{S32(c,(u32)R(19)+(u32)(0),R(21));}
L124:{W(7,X32(L32(c,(u32)R(29)+(u32)(1512))));}
L125:{int b=R(16)!=R(7);if(++c->n>c->lim)return 1;W(22,R(16)+R(0)); if(b){goto L129;}goto L127;}
L126:{W(22,R(16)+R(0));}
L127:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(17,R(30)+R(0)); if(b){goto L189;}goto L129;}
L128:{W(17,R(30)+R(0));}
L129:{W(3,R(17)+R(0));}
L130:{W(16,X32(L32(c,(u32)R(29)+(u32)(1512))));}
L131:{W(2,R(30)+R(0));}
L132:{W(4,X32((u32)R(30)+(u32)(736)));}
L133:{W(8,L64(c,(u32)R(2)+(u32)(0)));}
L134:{W(5,L64(c,(u32)R(2)+(u32)(8)));}
L135:{W(6,L64(c,(u32)R(2)+(u32)(16)));}
L136:{W(7,L64(c,(u32)R(2)+(u32)(24)));}
L137:{S64(c,(u32)R(3)+(u32)(0),R(8));}
L138:{S64(c,(u32)R(3)+(u32)(8),R(5));}
L139:{S64(c,(u32)R(3)+(u32)(16),R(6));}
L140:{S64(c,(u32)R(3)+(u32)(24),R(7));}
L141:{W(2,X32((u32)R(2)+(u32)(32)));}
L142:{W(3,X32((u32)R(3)+(u32)(32)));}
L143:{;}
L144:{int b=R(2)!=R(4);if(++c->n>c->lim)return 1;; if(b){goto L133;}goto L146;}
L145:{;}
L146:{W(8,L64(c,(u32)R(2)+(u32)(0)));}
L147:{W(4,L64(c,(u32)R(2)+(u32)(8)));}
L148:{S64(c,(u32)R(3)+(u32)(0),R(8));}
L149:{S64(c,(u32)R(3)+(u32)(8),R(4));}
L150:{W(7,X32(L32(c,(u32)R(29)+(u32)(1512))));}
L151:{int b=R(7)==R(22);if(++c->n>c->lim)return 1;if(b){W(2,L16(c,(u32)R(17)+(u32)(666))); goto L186;}goto L153;}
L152:{W(2,L16(c,(u32)R(17)+(u32)(666)));}
L153:{W(18,R(17)+R(0));}
L154:{W(6,R(20)+R(0));}
L155:{W(4,R(16)+R(0));}
L156:{if(++c->n>c->lim)return 1;W(31,0x5047f8u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_005044E8(c);if(e||(u32)R(31)!=0x5047f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L158;}
L157:{W(5,R(18)+R(0));}
L158:{W(20,R(18)+R(0));}
L159:{W(17,R(2)+R(0));}
L160:{W(16,R(0)+R(0));}
L161:{W(4,L16(c,(u32)R(17)+(u32)(666)));}
L162:{W(19,X32((u32)R(17)+(u32)(668)));}
L163:{;}
L164:{int b=R(16)==R(4);if(++c->n>c->lim)return 1;W(2,X32((u32)R(19)+(u32)R(16))); if(b){goto L173;}goto L166;}
L165:{W(2,X32((u32)R(19)+(u32)R(16)));}
L166:{W(3,(u64)(s64)(s8)L8(c,(u32)R(2)+(u32)(0)));}
L167:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(5,R(17)+R(0)); if(b){goto L173;}goto L169;}
L168:{W(5,R(17)+R(0));}
L169:{W(4,R(16)+R(0));}
L170:{if(++c->n>c->lim)return 1;W(31,0x504830u);W(6,R(30)+R(0)); {u32 s=(u32)R(29);int e=fn_00504468(c);if(e||(u32)R(31)!=0x504830u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L172;}
L171:{W(6,R(30)+R(0));}
L172:{W(4,L16(c,(u32)R(17)+(u32)(666)));}
L173:{W(16,X32((u32)R(16)+(u32)(1)));}
L174:{W(2,(s64)R(16)<79);}
L175:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(6,R(18)+R(0)); if(b){goto L164;}goto L177;}
L176:{W(6,R(18)+R(0));}
L177:{if(++c->n>c->lim)return 1;W(31,0x50484cu);W(5,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_005043E0(c);if(e||(u32)R(31)!=0x50484cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L179;}
L178:{W(5,R(17)+R(0));}
L179:{W(3,L64(c,(u32)R(2)+(u32)(0)));}
L180:{W(3,R(3)<<32);}
L181:{W(3,(u64)((s64)R(3)>>32));}
L182:{W(16,X32((u32)R(3)+(u32)(-1)));}
L183:{int b=R(16)!=R(22);if(++c->n>c->lim)return 1;W(18,R(17)+R(0)); if(b){goto L154;}goto L185;}
L184:{W(18,R(17)+R(0));}
L185:{W(2,L16(c,(u32)R(17)+(u32)(666)));}
L186:{W(4,X32((u32)R(0)+(u32)(2)));}
L187:{W(2,X32((u32)R(17)+(u32)R(2)));}
L188:{W(3,(u64)(s64)(s8)L8(c,(u32)R(2)+(u32)(668)));}
L189:{W(8,X32(L32(c,(u32)R(29)+(u32)(1508))));}
L190:{W(2,R(21)+R(0));}
L191:{W(31,L64(c,(u32)R(29)+(u32)(1680)));}
L192:{S32(c,(u32)R(8)+(u32)(0),R(17));}
L193:{W(30,L64(c,(u32)R(29)+(u32)(1664)));}
L194:{W(23,L64(c,(u32)R(29)+(u32)(1648)));}
L195:{W(22,L64(c,(u32)R(29)+(u32)(1632)));}
L196:{W(21,L64(c,(u32)R(29)+(u32)(1616)));}
L197:{W(20,L64(c,(u32)R(29)+(u32)(1600)));}
L198:{W(19,L64(c,(u32)R(29)+(u32)(1584)));}
L199:{W(18,L64(c,(u32)R(29)+(u32)(1568)));}
L200:{W(17,L64(c,(u32)R(29)+(u32)(1552)));}
L201:{W(16,L64(c,(u32)R(29)+(u32)(1536)));}
L202:{W(29,X32((u32)R(29)+(u32)(1696)));return 0;}
L203:{W(29,X32((u32)R(29)+(u32)(1696)));}
return fn_005048B0(c);
RES:switch((u32)R(31)){case 0x5045e8u:goto L26;case 0x5045f4u:goto L29;case 0x5045fcu:goto L31;case 0x504614u:goto L37;case 0x50462cu:goto L43;case 0x504638u:goto L46;case 0x504640u:goto L48;case 0x504654u:goto L53;case 0x50465cu:goto L55;case 0x504668u:goto L58;case 0x504674u:goto L61;case 0x50467cu:goto L63;case 0x504684u:goto L65;case 0x5046c4u:goto L81;case 0x5046f0u:goto L92;case 0x5046f8u:goto L94;case 0x504708u:goto L98;case 0x50472cu:goto L107;case 0x504738u:goto L110;case 0x504744u:goto L113;case 0x504754u:goto L117;case 0x50475cu:goto L119;case 0x504764u:goto L121;case 0x50476cu:goto L123;case 0x50477cu:goto L127;case 0x504784u:goto L129;case 0x5047c8u:goto L146;case 0x5047e4u:goto L153;case 0x5047f8u:goto L158;case 0x504818u:goto L166;case 0x504824u:goto L169;case 0x504830u:goto L172;case 0x504844u:goto L177;case 0x50484cu:goto L179;case 0x504864u:goto L185;case 0x5048b0u:return fn_005048B0(c);}return 9;}
EXPORT int fn_005048B0(Ctx*c){c->cur=0x5048b0u;fcnt[(0x5048b0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-1776)));}
L1:{W(3,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(1648),R(30));}
L3:{S64(c,(u32)R(29)+(u32)(1664),R(31));}
L4:{S64(c,(u32)R(29)+(u32)(1632),R(23));}
L5:{S64(c,(u32)R(29)+(u32)(1616),R(22));}
L6:{S64(c,(u32)R(29)+(u32)(1600),R(21));}
L7:{S64(c,(u32)R(29)+(u32)(1584),R(20));}
L8:{S64(c,(u32)R(29)+(u32)(1568),R(19));}
L9:{S64(c,(u32)R(29)+(u32)(1552),R(18));}
L10:{S64(c,(u32)R(29)+(u32)(1536),R(17));}
L11:{S64(c,(u32)R(29)+(u32)(1520),R(16));}
L12:{S32(c,(u32)R(29)+(u32)(1768),c->f[31]);}
L13:{S32(c,(u32)R(29)+(u32)(1760),c->f[30]);}
L14:{S32(c,(u32)R(29)+(u32)(1752),c->f[29]);}
L15:{S32(c,(u32)R(29)+(u32)(1744),c->f[28]);}
L16:{S32(c,(u32)R(29)+(u32)(1736),c->f[27]);}
L17:{S32(c,(u32)R(29)+(u32)(1728),c->f[26]);}
L18:{S32(c,(u32)R(29)+(u32)(1720),c->f[25]);}
L19:{S32(c,(u32)R(29)+(u32)(1712),c->f[24]);}
L20:{S32(c,(u32)R(29)+(u32)(1704),c->f[23]);}
L21:{S32(c,(u32)R(29)+(u32)(1696),c->f[22]);}
L22:{S32(c,(u32)R(29)+(u32)(1688),c->f[21]);}
L23:{S32(c,(u32)R(29)+(u32)(1680),c->f[20]);}
L24:{W(2,X32(L32(c,(u32)R(3)+(u32)(-32124))));}
L25:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x50491cu);W(30,R(29)+R(0)); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x50491cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(30,R(29)+R(0));}
L27:{S32(c,(u32)R(30)+(u32)(1508),R(2));}
L28:{W(2,X32((u32)R(30)+(u32)(752)));}
L29:{W(3,X32(L32(c,(u32)R(30)+(u32)(1508))));}
L30:{S32(c,(u32)R(30)+(u32)(1512),R(2));}
L31:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L32:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(30)+(u32)(1504),R(30)); if(b){goto L39;}goto L34;}
L33:{S32(c,(u32)R(30)+(u32)(1504),R(30));}
L34:{if(++c->n>c->lim)return 1;W(31,0x504940u);; {u32 s=(u32)R(29);int e=fn_00503D18(c);if(e||(u32)R(31)!=0x504940u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L36;}
L35:{;}
L36:{W(5,X32((u32)R(30)+(u32)(1504)));}
L37:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(30)+(u32)(1516),R(5)); if(b){goto L41;}goto L39;}
L38:{S32(c,(u32)R(30)+(u32)(1516),R(5));}
L39:{W(6,X32((u32)R(30)+(u32)(1504)));}
L40:{S32(c,(u32)R(30)+(u32)(1516),R(6));}
L41:{W(7,X32(0x500000u));}
L42:{W(5,X32(L32(c,(u32)R(30)+(u32)(1504))));}
L43:{if(++c->n>c->lim)return 1;W(31,0x504964u);W(4,X32((u32)R(7)+(u32)(18772))); {u32 s=(u32)R(29);int e=fn_00506008(c);if(e||(u32)R(31)!=0x504964u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,X32((u32)R(7)+(u32)(18772)));}
L45:{W(3,R(2)+R(0));}
L46:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(30)+(u32)(1504),R(2)); if(b){goto L51;}goto L48;}
L47:{S32(c,(u32)R(30)+(u32)(1504),R(2));}
L48:{if(++c->n>c->lim)return 1;W(31,0x504978u);; {u32 s=(u32)R(29);int e=fn_00503D18(c);if(e||(u32)R(31)!=0x504978u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L50;}
L49:{;}
L50:{W(3,X32(L32(c,(u32)R(30)+(u32)(1504))));}
L51:{W(8,X32((u32)R(30)+(u32)(1776)));}
L52:{W(4,R(3)+R(0));}
L53:{S32(c,(u32)R(3)+(u32)(0),R(8));}
L54:{W(3,X32((u32)R(4)+(u32)(736)));}
L55:{W(2,X32(L32(c,(u32)R(30)+(u32)(1512))));}
L56:{W(5,L64(c,(u32)R(4)+(u32)(0)));}
L57:{W(6,L64(c,(u32)R(4)+(u32)(8)));}
L58:{W(7,L64(c,(u32)R(4)+(u32)(16)));}
L59:{W(8,L64(c,(u32)R(4)+(u32)(24)));}
L60:{S64(c,(u32)R(2)+(u32)(0),R(5));}
L61:{S64(c,(u32)R(2)+(u32)(8),R(6));}
L62:{S64(c,(u32)R(2)+(u32)(16),R(7));}
L63:{S64(c,(u32)R(2)+(u32)(24),R(8));}
L64:{W(4,X32((u32)R(4)+(u32)(32)));}
L65:{W(2,X32((u32)R(2)+(u32)(32)));}
L66:{;}
L67:{int b=R(4)!=R(3);if(++c->n>c->lim)return 1;; if(b){goto L56;}goto L69;}
L68:{;}
L69:{W(3,L64(c,(u32)R(4)+(u32)(0)));}
L70:{W(5,L64(c,(u32)R(4)+(u32)(8)));}
L71:{S64(c,(u32)R(2)+(u32)(0),R(3));}
L72:{S64(c,(u32)R(2)+(u32)(8),R(5));}
L73:{W(2,X32((u32)R(30)+(u32)(1664)));}
L74:{W(4,X32(L32(c,(u32)R(30)+(u32)(1508))));}
L75:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L76:{W(6,X32(L32(c,(u32)R(30)+(u32)(1512))));}
L77:{W(7,X32(L32(c,(u32)R(30)+(u32)(1516))));}
L78:{if(++c->n>c->lim)return 1;W(31,0x5049f0u);W(5,X32((u32)R(5)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_00504580(c);if(e||(u32)R(31)!=0x5049f0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L80;}
L79:{W(5,X32((u32)R(5)+(u32)(-1)));}
L80:{W(6,X32(L32(c,(u32)R(30)+(u32)(1504))));}
L81:{W(3,X32(0x500000u));}
L82:{W(8,X32(L32(c,(u32)R(30)+(u32)(1512))));}
L83:{W(5,X32((u32)R(3)+(u32)(18976)));}
L84:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L85:{W(4,X32((u32)R(30)+(u32)(1664)));}
L86:{W(7,X32(L32(c,(u32)R(8)+(u32)(0))));}
L87:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L88:{W(4,R(2)+R(0));}
L89:{W(3,X32((u32)R(3)-(u32)R(7)));}
L90:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(30)+(u32)(1508)))); if(b){goto L94;}goto L92;}
L91:{W(2,X32(L32(c,(u32)R(30)+(u32)(1508))));}
L92:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);W(29,X32((u32)R(29)+(u32)R(3))); return dispatch(c,t);}
L93:{W(29,X32((u32)R(29)+(u32)R(3)));}
L94:{W(29,R(30)+R(0));}
L95:{W(31,L64(c,(u32)R(29)+(u32)(1664)));}
L96:{W(30,L64(c,(u32)R(29)+(u32)(1648)));}
L97:{W(23,L64(c,(u32)R(29)+(u32)(1632)));}
L98:{W(22,L64(c,(u32)R(29)+(u32)(1616)));}
L99:{W(21,L64(c,(u32)R(29)+(u32)(1600)));}
L100:{W(20,L64(c,(u32)R(29)+(u32)(1584)));}
L101:{W(19,L64(c,(u32)R(29)+(u32)(1568)));}
L102:{W(18,L64(c,(u32)R(29)+(u32)(1552)));}
L103:{W(17,L64(c,(u32)R(29)+(u32)(1536)));}
L104:{W(16,L64(c,(u32)R(29)+(u32)(1520)));}
L105:{c->f[31]=L32(c,(u32)R(29)+(u32)(1768));}
L106:{c->f[30]=L32(c,(u32)R(29)+(u32)(1760));}
L107:{c->f[29]=L32(c,(u32)R(29)+(u32)(1752));}
L108:{c->f[28]=L32(c,(u32)R(29)+(u32)(1744));}
L109:{c->f[27]=L32(c,(u32)R(29)+(u32)(1736));}
L110:{c->f[26]=L32(c,(u32)R(29)+(u32)(1728));}
L111:{c->f[25]=L32(c,(u32)R(29)+(u32)(1720));}
L112:{c->f[24]=L32(c,(u32)R(29)+(u32)(1712));}
L113:{c->f[23]=L32(c,(u32)R(29)+(u32)(1704));}
L114:{c->f[22]=L32(c,(u32)R(29)+(u32)(1696));}
L115:{c->f[21]=L32(c,(u32)R(29)+(u32)(1688));}
L116:{c->f[20]=L32(c,(u32)R(29)+(u32)(1680));}
L117:{W(29,X32((u32)R(29)+(u32)(1776)));return 0;}
L118:{W(29,X32((u32)R(29)+(u32)(1776)));}
L119:{;}
return fn_00504A90(c);
RES:switch((u32)R(31)){case 0x50491cu:goto L27;case 0x504938u:goto L34;case 0x504940u:goto L36;case 0x50494cu:goto L39;case 0x504964u:goto L45;case 0x504970u:goto L48;case 0x504978u:goto L50;case 0x5049c4u:goto L69;case 0x5049f0u:goto L80;case 0x504a20u:goto L92;case 0x504a28u:goto L94;case 0x504a8cu:goto L119;}return 9;}
EXPORT int fn_00504A90(Ctx*c){c->cur=0x504a90u;fcnt[(0x504a90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-1792)));}
L1:{W(3,X32(0x540000u));}
L2:{S64(c,(u32)R(29)+(u32)(1664),R(30));}
L3:{W(30,R(29)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(1680),R(31));}
L5:{S64(c,(u32)R(29)+(u32)(1648),R(23));}
L6:{S64(c,(u32)R(29)+(u32)(1632),R(22));}
L7:{S64(c,(u32)R(29)+(u32)(1616),R(21));}
L8:{S64(c,(u32)R(29)+(u32)(1600),R(20));}
L9:{S64(c,(u32)R(29)+(u32)(1584),R(19));}
L10:{S64(c,(u32)R(29)+(u32)(1568),R(18));}
L11:{S64(c,(u32)R(29)+(u32)(1552),R(17));}
L12:{S64(c,(u32)R(29)+(u32)(1536),R(16));}
L13:{S32(c,(u32)R(29)+(u32)(1784),c->f[31]);}
L14:{S32(c,(u32)R(29)+(u32)(1776),c->f[30]);}
L15:{S32(c,(u32)R(29)+(u32)(1768),c->f[29]);}
L16:{S32(c,(u32)R(29)+(u32)(1760),c->f[28]);}
L17:{S32(c,(u32)R(29)+(u32)(1752),c->f[27]);}
L18:{S32(c,(u32)R(29)+(u32)(1744),c->f[26]);}
L19:{S32(c,(u32)R(29)+(u32)(1736),c->f[25]);}
L20:{S32(c,(u32)R(29)+(u32)(1728),c->f[24]);}
L21:{S32(c,(u32)R(29)+(u32)(1720),c->f[23]);}
L22:{S32(c,(u32)R(29)+(u32)(1712),c->f[22]);}
L23:{S32(c,(u32)R(29)+(u32)(1704),c->f[21]);}
L24:{S32(c,(u32)R(29)+(u32)(1696),c->f[20]);}
L25:{S32(c,(u32)R(30)+(u32)(1508),R(4));}
L26:{W(2,X32(L32(c,(u32)R(3)+(u32)(-32124))));}
L27:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x504b04u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x504b04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{;}
L29:{S32(c,(u32)R(30)+(u32)(1512),R(2));}
L30:{W(2,X32((u32)R(30)+(u32)(752)));}
L31:{W(3,X32(L32(c,(u32)R(30)+(u32)(1512))));}
L32:{S32(c,(u32)R(30)+(u32)(1516),R(2));}
L33:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L34:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(30)+(u32)(1504),R(30)); if(b){goto L38;}goto L36;}
L35:{S32(c,(u32)R(30)+(u32)(1504),R(30));}
L36:{if(++c->n>c->lim)return 1;W(31,0x504b28u);; {u32 s=(u32)R(29);int e=fn_00503D18(c);if(e||(u32)R(31)!=0x504b28u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L38;}
L37:{;}
L38:{W(6,X32(L32(c,(u32)R(30)+(u32)(1508))));}
L39:{W(7,X32((u32)R(30)+(u32)(1504)));}
L40:{W(5,X32(L32(c,(u32)R(30)+(u32)(1512))));}
L41:{S32(c,(u32)R(5)+(u32)(12),R(6));}
L42:{S32(c,(u32)R(30)+(u32)(1520),R(7));}
L43:{W(8,X32(0x500000u));}
L44:{W(5,X32(L32(c,(u32)R(30)+(u32)(1504))));}
L45:{if(++c->n>c->lim)return 1;W(31,0x504b4cu);W(4,X32((u32)R(8)+(u32)(19260))); {u32 s=(u32)R(29);int e=fn_00506008(c);if(e||(u32)R(31)!=0x504b4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L47;}
L46:{W(4,X32((u32)R(8)+(u32)(19260)));}
L47:{W(3,R(2)+R(0));}
L48:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(30)+(u32)(1504),R(2)); if(b){goto L53;}goto L50;}
L49:{S32(c,(u32)R(30)+(u32)(1504),R(2));}
L50:{if(++c->n>c->lim)return 1;W(31,0x504b60u);; {u32 s=(u32)R(29);int e=fn_00503D18(c);if(e||(u32)R(31)!=0x504b60u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{;}
L52:{W(3,X32(L32(c,(u32)R(30)+(u32)(1504))));}
L53:{W(2,X32((u32)R(30)+(u32)(1792)));}
L54:{W(4,R(3)+R(0));}
L55:{S32(c,(u32)R(3)+(u32)(0),R(2));}
L56:{W(2,X32(L32(c,(u32)R(30)+(u32)(1516))));}
L57:{W(3,X32((u32)R(4)+(u32)(736)));}
L58:{W(5,L64(c,(u32)R(4)+(u32)(0)));}
L59:{W(6,L64(c,(u32)R(4)+(u32)(8)));}
L60:{W(7,L64(c,(u32)R(4)+(u32)(16)));}
L61:{W(8,L64(c,(u32)R(4)+(u32)(24)));}
L62:{S64(c,(u32)R(2)+(u32)(0),R(5));}
L63:{S64(c,(u32)R(2)+(u32)(8),R(6));}
L64:{S64(c,(u32)R(2)+(u32)(16),R(7));}
L65:{S64(c,(u32)R(2)+(u32)(24),R(8));}
L66:{W(4,X32((u32)R(4)+(u32)(32)));}
L67:{W(2,X32((u32)R(2)+(u32)(32)));}
L68:{;}
L69:{int b=R(4)!=R(3);if(++c->n>c->lim)return 1;; if(b){goto L58;}goto L71;}
L70:{;}
L71:{W(3,L64(c,(u32)R(4)+(u32)(0)));}
L72:{W(5,L64(c,(u32)R(4)+(u32)(8)));}
L73:{S64(c,(u32)R(2)+(u32)(0),R(3));}
L74:{S64(c,(u32)R(2)+(u32)(8),R(5));}
L75:{W(2,X32((u32)R(30)+(u32)(1680)));}
L76:{W(4,X32(L32(c,(u32)R(30)+(u32)(1512))));}
L77:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L78:{W(6,X32(L32(c,(u32)R(30)+(u32)(1516))));}
L79:{W(7,X32(L32(c,(u32)R(30)+(u32)(1520))));}
L80:{if(++c->n>c->lim)return 1;W(31,0x504bd8u);W(5,X32((u32)R(5)+(u32)(-1))); {u32 s=(u32)R(29);int e=fn_00504580(c);if(e||(u32)R(31)!=0x504bd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L82;}
L81:{W(5,X32((u32)R(5)+(u32)(-1)));}
L82:{W(6,X32(L32(c,(u32)R(30)+(u32)(1504))));}
L83:{W(3,X32(0x500000u));}
L84:{W(8,X32(L32(c,(u32)R(30)+(u32)(1516))));}
L85:{W(5,X32((u32)R(3)+(u32)(19464)));}
L86:{W(3,X32(L32(c,(u32)R(6)+(u32)(0))));}
L87:{W(4,X32((u32)R(30)+(u32)(1680)));}
L88:{W(7,X32(L32(c,(u32)R(8)+(u32)(0))));}
L89:{S32(c,(u32)R(4)+(u32)(0),R(5));}
L90:{W(4,R(2)+R(0));}
L91:{W(3,X32((u32)R(3)-(u32)R(7)));}
L92:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(30)+(u32)(1512)))); if(b){goto L96;}goto L94;}
L93:{W(2,X32(L32(c,(u32)R(30)+(u32)(1512))));}
L94:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);W(29,X32((u32)R(29)+(u32)R(3))); return dispatch(c,t);}
L95:{W(29,X32((u32)R(29)+(u32)R(3)));}
L96:{W(29,R(30)+R(0));}
L97:{W(31,L64(c,(u32)R(29)+(u32)(1680)));}
L98:{W(30,L64(c,(u32)R(29)+(u32)(1664)));}
L99:{W(23,L64(c,(u32)R(29)+(u32)(1648)));}
L100:{W(22,L64(c,(u32)R(29)+(u32)(1632)));}
L101:{W(21,L64(c,(u32)R(29)+(u32)(1616)));}
L102:{W(20,L64(c,(u32)R(29)+(u32)(1600)));}
L103:{W(19,L64(c,(u32)R(29)+(u32)(1584)));}
L104:{W(18,L64(c,(u32)R(29)+(u32)(1568)));}
L105:{W(17,L64(c,(u32)R(29)+(u32)(1552)));}
L106:{W(16,L64(c,(u32)R(29)+(u32)(1536)));}
L107:{c->f[31]=L32(c,(u32)R(29)+(u32)(1784));}
L108:{c->f[30]=L32(c,(u32)R(29)+(u32)(1776));}
L109:{c->f[29]=L32(c,(u32)R(29)+(u32)(1768));}
L110:{c->f[28]=L32(c,(u32)R(29)+(u32)(1760));}
L111:{c->f[27]=L32(c,(u32)R(29)+(u32)(1752));}
L112:{c->f[26]=L32(c,(u32)R(29)+(u32)(1744));}
L113:{c->f[25]=L32(c,(u32)R(29)+(u32)(1736));}
L114:{c->f[24]=L32(c,(u32)R(29)+(u32)(1728));}
L115:{c->f[23]=L32(c,(u32)R(29)+(u32)(1720));}
L116:{c->f[22]=L32(c,(u32)R(29)+(u32)(1712));}
L117:{c->f[21]=L32(c,(u32)R(29)+(u32)(1704));}
L118:{c->f[20]=L32(c,(u32)R(29)+(u32)(1696));}
L119:{W(29,X32((u32)R(29)+(u32)(1792)));return 0;}
L120:{W(29,X32((u32)R(29)+(u32)(1792)));}
L121:{;}
return fn_00504C78(c);
RES:switch((u32)R(31)){case 0x504b04u:goto L29;case 0x504b20u:goto L36;case 0x504b28u:goto L38;case 0x504b4cu:goto L47;case 0x504b58u:goto L50;case 0x504b60u:goto L52;case 0x504bacu:goto L71;case 0x504bd8u:goto L82;case 0x504c08u:goto L94;case 0x504c10u:goto L96;case 0x504c74u:goto L121;}return 9;}
EXPORT int fn_00504C78(Ctx*c){c->cur=0x504c78u;fcnt[(0x504c78u-0x100000u)>>2]++;
L0:{W(2,X32(0x540000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(3,X32(L32(c,(u32)R(2)+(u32)(-32128))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x504c90u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x504c90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00504C90(c);}
L5:{;}
return fn_00504C90(c);
RES:switch((u32)R(31)){case 0x504c90u:return fn_00504C90(c);}return 9;}
EXPORT int fn_00504C90(Ctx*c){c->cur=0x504c90u;fcnt[(0x504c90u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x504ca0u);; {u32 s=(u32)R(29);int e=fn_00504C78(c);if(e||(u32)R(31)!=0x504ca0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00504CA0(c);}
L3:{;}
return fn_00504CA0(c);
RES:switch((u32)R(31)){case 0x504ca0u:return fn_00504CA0(c);}return 9;}
EXPORT int fn_00504CA0(Ctx*c){c->cur=0x504ca0u;fcnt[(0x504ca0u-0x100000u)>>2]++;
L0:{W(3,X32(0x540000u));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(-32128))));}
L2:{S32(c,(u32)R(3)+(u32)(-32128),R(4));return 0;}
L3:{S32(c,(u32)R(3)+(u32)(-32128),R(4));}
return fn_00504CB0(c);
}
EXPORT int fn_00504CB0(Ctx*c){c->cur=0x504cb0u;fcnt[(0x504cb0u-0x100000u)>>2]++;
L0:{W(3,X32(0x540000u));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(-30600))));}
L2:{S32(c,(u32)R(3)+(u32)(-30600),R(4));return 0;}
L3:{S32(c,(u32)R(3)+(u32)(-30600),R(4));}
return fn_00504CC0(c);
}
EXPORT int fn_00504CC0(Ctx*c){c->cur=0x504cc0u;fcnt[(0x504cc0u-0x100000u)>>2]++;
L0:{W(2,X32(0x540000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(3,X32(L32(c,(u32)R(2)+(u32)(-30600))));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x504cd8u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x504cd8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00504CD8(c);}
L5:{;}
return fn_00504CD8(c);
RES:switch((u32)R(31)){case 0x504cd8u:return fn_00504CD8(c);}return 9;}
EXPORT int fn_00504CD8(Ctx*c){c->cur=0x504cd8u;fcnt[(0x504cd8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x504ce8u);; {u32 s=(u32)R(29);int e=fn_00503DF8(c);if(e||(u32)R(31)!=0x504ce8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(2,X32(L32(c,(u32)R(2)+(u32)(0))));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(2,X32((u32)R(2)+(u32)(8)));}
L7:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));}
L9:{;}
return fn_00504D00(c);
RES:switch((u32)R(31)){case 0x504ce8u:goto L4;case 0x504cfcu:goto L9;}return 9;}
EXPORT int fn_00504D00(Ctx*c){c->cur=0x504d00u;fcnt[(0x504d00u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x504d10u);; {u32 s=(u32)R(29);int e=fn_00503DF8(c);if(e||(u32)R(31)!=0x504d10u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(2,X32(L32(c,(u32)R(2)+(u32)(0))));}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L7:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00504D20(c);
RES:switch((u32)R(31)){case 0x504d10u:goto L4;case 0x504d20u:return fn_00504D20(c);}return 9;}
EXPORT int fn_00504D20(Ctx*c){c->cur=0x504d20u;fcnt[(0x504d20u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x504d30u);; {u32 s=(u32)R(29);int e=fn_00503DF8(c);if(e||(u32)R(31)!=0x504d30u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L5:{W(5,X32((u32)R(0)+(u32)(1)));}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{W(4,L64(c,(u32)R(3)+(u32)(32)));}
L8:{W(2,R(3)+R(0));}
L9:{S32(c,(u32)R(3)+(u32)(20),R(5));}
L10:{W(4,R(4)+(u64)(s64)(1));}
L11:{S64(c,(u32)R(3)+(u32)(32),R(4));}
L12:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L13:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00504D58(c);
RES:switch((u32)R(31)){case 0x504d30u:goto L4;case 0x504d58u:return fn_00504D58(c);}return 9;}
EXPORT int fn_00504D58(Ctx*c){c->cur=0x504d58u;fcnt[(0x504d58u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x504d68u);; {u32 s=(u32)R(29);int e=fn_004F72A0(c);if(e||(u32)R(31)!=0x504d68u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L8;}goto L6;}
L5:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L6:{if(++c->n>c->lim)return 1;W(31,0x504d78u);; {u32 s=(u32)R(29);int e=fn_00504C78(c);if(e||(u32)R(31)!=0x504d78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L8;}
L7:{;}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00504D80(c);
RES:switch((u32)R(31)){case 0x504d68u:goto L4;case 0x504d70u:goto L6;case 0x504d78u:goto L8;case 0x504d80u:return fn_00504D80(c);}return 9;}
EXPORT int fn_00504D80(Ctx*c){c->cur=0x504d80u;fcnt[(0x504d80u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x504d90u);; {u32 s=(u32)R(29);int e=fn_004F72F0(c);if(e||(u32)R(31)!=0x504d90u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L5:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L6:{W(29,X32((u32)R(29)+(u32)(16)));}
L7:{;}
return fn_00504DA0(c);
RES:switch((u32)R(31)){case 0x504d90u:goto L4;case 0x504d9cu:goto L7;}return 9;}
EXPORT int fn_00504DA0(Ctx*c){c->cur=0x504da0u;fcnt[(0x504da0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{int b=R(6)==R(0);if(++c->n>c->lim)return 1;W(16,R(4)+R(0)); if(b){goto L9;}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,(u64)(s64)(s16)L16(c,(u32)R(6)+(u32)(4)));}
L6:{W(2,X32((u32)R(0)+(u32)(4)));}
L7:{int b=R(3)!=R(2);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L23;}goto L9;}
L8:{W(2,R(0)+R(0));}
L9:{W(2,X32(0xffff0000u));}
L10:{W(2,R(2)|65535ull);}
L11:{int b=R(5)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L15;}goto L13;}
L12:{;}
L13:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(16)+(u32)(8)))); if(b){goto L23;}goto L15;}
L14:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L15:{if(++c->n>c->lim)return 1;u32 t=(u32)R(5);W(31,0x504de4u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x504de4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{;}
L17:{W(5,X32(L32(c,(u32)R(16)+(u32)(12))));}
L18:{W(4,R(2)+R(0));}
L19:{if(++c->n>c->lim)return 1;W(31,0x504df4u);W(6,X32(L32(c,(u32)R(16)+(u32)(40)))); {u32 s=(u32)R(29);int e=fn_00502FB0(c);if(e||(u32)R(31)!=0x504df4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(6,X32(L32(c,(u32)R(16)+(u32)(40))));}
L21:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(16)+(u32)(8),R(2)); goto L23;}goto L23;}
L22:{S32(c,(u32)R(16)+(u32)(8),R(2));}
L23:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L24:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L25:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L26:{W(29,X32((u32)R(29)+(u32)(32)));}
L27:{;}
return fn_00504E10(c);
RES:switch((u32)R(31)){case 0x504db4u:goto L5;case 0x504dc4u:goto L9;case 0x504dd4u:goto L13;case 0x504ddcu:goto L15;case 0x504de4u:goto L17;case 0x504df4u:goto L21;case 0x504dfcu:goto L23;case 0x504e0cu:goto L27;}return 9;}
EXPORT int fn_00504E10(Ctx*c){c->cur=0x504e10u;fcnt[(0x504e10u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{S64(c,(u32)R(29)+(u32)(48),R(19));}
L2:{W(19,R(4)+R(0));}
L3:{S64(c,(u32)R(29)+(u32)(32),R(18));}
L4:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L5:{W(18,R(5)+R(0));}
L6:{W(17,R(6)+R(0));}
L7:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L8:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L9:{if(++c->n>c->lim)return 1;W(31,0x504e3cu);W(4,X32((u32)R(0)+(u32)(48))); {u32 s=(u32)R(29);int e=fn_00504D58(c);if(e||(u32)R(31)!=0x504e3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,X32((u32)R(0)+(u32)(48)));}
L11:{W(16,R(2)+R(0));}
L12:{W(4,X32((u32)R(0)+(u32)(4)));}
L13:{W(2,X32(0x500000u));}
L14:{S32(c,(u32)R(16)+(u32)(12),R(18));}
L15:{S32(c,(u32)R(16)+(u32)(16),R(17));}
L16:{W(2,X32((u32)R(2)+(u32)(19872)));}
L17:{S32(c,(u32)R(16)+(u32)(40),R(19));}
L18:{W(3,X32((u32)R(0)+(u32)(1)));}
L19:{S32(c,(u32)R(16)+(u32)(8),R(19));}
L20:{S64(c,(u32)R(16)+(u32)(32),R(0));}
L21:{S32(c,(u32)R(16)+(u32)(20),R(0));}
L22:{S32(c,(u32)R(16)+(u32)(0),R(2));}
L23:{S16(c,(u32)R(16)+(u32)(4),R(4));}
L24:{if(++c->n>c->lim)return 1;W(31,0x504e78u);S16(c,(u32)R(16)+(u32)(6),R(3)); {u32 s=(u32)R(29);int e=fn_00503DF8(c);if(e||(u32)R(31)!=0x504e78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{S16(c,(u32)R(16)+(u32)(6),R(3));}
L26:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L27:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L28:{S32(c,(u32)R(16)+(u32)(24),R(3));}
L29:{S32(c,(u32)R(2)+(u32)(0),R(16));}
L30:{W(19,L64(c,(u32)R(29)+(u32)(48)));}
L31:{W(18,L64(c,(u32)R(29)+(u32)(32)));}
L32:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L33:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L34:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L35:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_00504EA0(c);
RES:switch((u32)R(31)){case 0x504e3cu:goto L11;case 0x504e78u:goto L26;case 0x504ea0u:return fn_00504EA0(c);}return 9;}
EXPORT int fn_00504EA0(Ctx*c){c->cur=0x504ea0u;fcnt[(0x504ea0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L2:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L3:{if(++c->n>c->lim)return 1;W(31,0x504eb4u);W(16,R(4)+R(0)); {u32 s=(u32)R(29);int e=fn_00503DF8(c);if(e||(u32)R(31)!=0x504eb4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(16,R(4)+R(0));}
L5:{W(3,L64(c,(u32)R(16)+(u32)(32)));}
L6:{W(4,R(2)+R(0));}
L7:{W(3,R(3)+(u64)(s64)(-1));}
L8:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(16)+(u32)(32),R(3)); if(b){goto L45;}goto L10;}
L9:{S64(c,(u32)R(16)+(u32)(32),R(3));}
L10:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L11:{int b=R(16)!=R(3);if(++c->n>c->lim)return 1;; if(b){goto L16;}goto L13;}
L12:{;}
L13:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L14:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(16))); if(b){goto L46;}goto L16;}
L15:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L16:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L29;}goto L18;}
L17:{;}
L18:{int b=R(3)==R(16);if(++c->n>c->lim)return 1;; if(b){goto L27;}goto L20;}
L19:{;}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(3)+(u32)(24)))); if(b){goto L23;}goto L22;}
L21:{W(2,X32(L32(c,(u32)R(3)+(u32)(24))));}
L22:{W(2,X32(L32(c,(u32)R(3)+(u32)(24))));}
L23:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(3)+(u32)(24))); if(b){goto L29;}goto L25;}
L24:{W(4,X32((u32)R(3)+(u32)(24)));}
L25:{int b=R(2)!=R(16);if(++c->n>c->lim)return 1;W(3,X32(L32(c,(u32)R(4)+(u32)(0)))); if(b){goto L22;}goto L27;}
L26:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L27:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(16)+(u32)(24)))); goto L31;}goto L29;}
L28:{W(2,X32(L32(c,(u32)R(16)+(u32)(24))));}
L29:{if(++c->n>c->lim)return 1;W(31,0x504f1cu);; {u32 s=(u32)R(29);int e=fn_00504C78(c);if(e||(u32)R(31)!=0x504f1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L31;}
L30:{;}
L31:{W(3,X32(L32(c,(u32)R(16)+(u32)(16))));}
L32:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L37;}goto L34;}
L33:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L34:{W(4,X32(L32(c,(u32)R(16)+(u32)(8))));}
L35:{if(++c->n>c->lim)return 1;u32 t=(u32)R(3);W(31,0x504f34u);W(5,X32((u32)R(0)+(u32)(2))); {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x504f34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L37;}
L36:{W(5,X32((u32)R(0)+(u32)(2)));}
L37:{if(++c->n>c->lim)return 1;W(31,0x504f3cu);W(4,X32(L32(c,(u32)R(16)+(u32)(12)))); {u32 s=(u32)R(29);int e=fn_00503478(c);if(e||(u32)R(31)!=0x504f3cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L39;}
L38:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L39:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;; if(b){goto L43;}goto L41;}
L40:{;}
L41:{if(++c->n>c->lim)return 1;W(31,0x504f4cu);W(4,X32(L32(c,(u32)R(16)+(u32)(40)))); {u32 s=(u32)R(29);int e=fn_00504D80(c);if(e||(u32)R(31)!=0x504f4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L43;}
L42:{W(4,X32(L32(c,(u32)R(16)+(u32)(40))));}
L43:{if(++c->n>c->lim)return 1;W(31,0x504f54u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00504D80(c);if(e||(u32)R(31)!=0x504f54u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(4,R(16)+R(0));}
L45:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L46:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L47:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L48:{W(29,X32((u32)R(29)+(u32)(32)));}
L49:{;}
return fn_00504F68(c);
RES:switch((u32)R(31)){case 0x504eb4u:goto L5;case 0x504ec8u:goto L10;case 0x504ed4u:goto L13;case 0x504ee0u:goto L16;case 0x504ee8u:goto L18;case 0x504ef0u:goto L20;case 0x504ef8u:goto L22;case 0x504f04u:goto L25;case 0x504f0cu:goto L27;case 0x504f14u:goto L29;case 0x504f1cu:goto L31;case 0x504f28u:goto L34;case 0x504f34u:goto L37;case 0x504f3cu:goto L39;case 0x504f44u:goto L41;case 0x504f4cu:goto L43;case 0x504f54u:goto L45;case 0x504f64u:goto L49;}return 9;}
EXPORT int fn_00504F68(Ctx*c){c->cur=0x504f68u;fcnt[(0x504f68u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x504f78u);; {u32 s=(u32)R(29);int e=fn_00503DF8(c);if(e||(u32)R(31)!=0x504f78u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(2,X32(L32(c,(u32)R(2)+(u32)(0))));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(31,L64(c,(u32)R(29)+(u32)(0))); if(b){goto L9;}goto L7;}
L6:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L7:{if(++c->n>c->lim)return 1;W(31,0x504f8cu);; {u32 s=(u32)R(29);int e=fn_00504C78(c);if(e||(u32)R(31)!=0x504f8cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{S32(c,(u32)R(2)+(u32)(20),R(0));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00504F98(c);
RES:switch((u32)R(31)){case 0x504f78u:goto L4;case 0x504f84u:goto L7;case 0x504f8cu:goto L9;case 0x504f98u:return fn_00504F98(c);}return 9;}
EXPORT int fn_00504F98(Ctx*c){c->cur=0x504f98u;fcnt[(0x504f98u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{S64(c,(u32)R(29)+(u32)(96),R(21));}
L2:{S64(c,(u32)R(29)+(u32)(64),R(19));}
L3:{W(21,R(5)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(48),R(18));}
L5:{W(19,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(112),R(31));}
L7:{S64(c,(u32)R(29)+(u32)(80),R(20));}
L8:{S64(c,(u32)R(29)+(u32)(32),R(17));}
L9:{if(++c->n>c->lim)return 1;W(31,0x504fc4u);S64(c,(u32)R(29)+(u32)(16),R(16)); {u32 s=(u32)R(29);int e=fn_00503DF8(c);if(e||(u32)R(31)!=0x504fc4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S64(c,(u32)R(29)+(u32)(16),R(16));}
L11:{int b=(s64)R(19)<=0;if(++c->n>c->lim)return 1;W(18,X32(L32(c,(u32)R(2)+(u32)(0)))); if(b){return fn_00505008(c);}goto L13;}
L12:{W(18,X32(L32(c,(u32)R(2)+(u32)(0))));}
L13:{W(17,R(21)+R(0));}
L14:{W(16,R(19)+R(0));}
L15:{;}
L16:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L17:{W(5,X32(L32(c,(u32)R(18)+(u32)(12))));}
L18:{if(++c->n>c->lim)return 1;W(31,0x504fe8u);W(6,X32(L32(c,(u32)R(18)+(u32)(8)))); {u32 s=(u32)R(29);int e=fn_00502FB0(c);if(e||(u32)R(31)!=0x504fe8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(6,X32(L32(c,(u32)R(18)+(u32)(8))));}
L20:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(-1))); goto L26;}goto L22;}
L21:{W(16,X32((u32)R(16)+(u32)(-1)));}
L22:{if(++c->n>c->lim)return 1;W(31,0x504ff8u);; {u32 s=(u32)R(29);int e=fn_00504F68(c);if(e||(u32)R(31)!=0x504ff8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{;}
L24:{if(++c->n>c->lim)return 1;W(31,0x505000u);; {u32 s=(u32)R(29);int e=fn_005048B0(c);if(e||(u32)R(31)!=0x505000u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L26;}
L25:{;}
L26:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)+(u32)(4))); if(b){goto L16;}return fn_00505008(c);}
L27:{W(17,X32((u32)R(17)+(u32)(4)));}
return fn_00505008(c);
RES:switch((u32)R(31)){case 0x504fc4u:goto L11;case 0x504fccu:goto L13;case 0x504fe8u:goto L20;case 0x504ff0u:goto L22;case 0x504ff8u:goto L24;case 0x505000u:goto L26;case 0x505008u:return fn_00505008(c);}return 9;}
EXPORT int fn_00505008(Ctx*c){c->cur=0x505008u;fcnt[(0x505008u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505010u);; {u32 s=(u32)R(29);int e=fn_00504CC0(c);if(e||(u32)R(31)!=0x505010u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00505010(c);}
L1:{;}
return fn_00505010(c);
RES:switch((u32)R(31)){case 0x505010u:return fn_00505010(c);}return 9;}
EXPORT int fn_00505010(Ctx*c){c->cur=0x505010u;fcnt[(0x505010u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505018u);; {u32 s=(u32)R(29);int e=fn_005048B0(c);if(e||(u32)R(31)!=0x505018u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00505018(c);}
L1:{;}
return fn_00505018(c);
RES:switch((u32)R(31)){case 0x505018u:return fn_00505018(c);}return 9;}
EXPORT int fn_00505018(Ctx*c){c->cur=0x505018u;fcnt[(0x505018u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505020u);; {u32 s=(u32)R(29);int e=fn_00504D20(c);if(e||(u32)R(31)!=0x505020u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L2;}
L1:{;}
L2:{W(20,R(2)+R(0));}
return fn_00505024(c);
RES:switch((u32)R(31)){case 0x505020u:goto L2;}return 9;}
EXPORT int fn_00505024(Ctx*c){c->cur=0x505024u;fcnt[(0x505024u-0x100000u)>>2]++;
L0:{int b=R(18)==R(20);if(++c->n>c->lim)return 1;; if(b){goto L19;}goto L2;}
L1:{;}
L2:{int b=(s64)R(19)<=0;if(++c->n>c->lim)return 1;W(18,R(20)+R(0)); if(b){goto L19;}goto L4;}
L3:{W(18,R(20)+R(0));}
L4:{W(17,R(21)+R(0));}
L5:{W(16,R(19)+R(0));}
L6:{;}
L7:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L8:{W(5,X32(L32(c,(u32)R(20)+(u32)(12))));}
L9:{if(++c->n>c->lim)return 1;W(31,0x505050u);W(6,X32(L32(c,(u32)R(20)+(u32)(8)))); {u32 s=(u32)R(29);int e=fn_00502FB0(c);if(e||(u32)R(31)!=0x505050u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(6,X32(L32(c,(u32)R(20)+(u32)(8))));}
L11:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32((u32)R(16)+(u32)(-1))); goto L17;}goto L13;}
L12:{W(16,X32((u32)R(16)+(u32)(-1)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x505060u);; {u32 s=(u32)R(29);int e=fn_00504F68(c);if(e||(u32)R(31)!=0x505060u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{;}
L15:{if(++c->n>c->lim)return 1;W(31,0x505068u);; {u32 s=(u32)R(29);int e=fn_005048B0(c);if(e||(u32)R(31)!=0x505068u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{;}
L17:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(17,X32((u32)R(17)+(u32)(4))); if(b){goto L7;}goto L19;}
L18:{W(17,X32((u32)R(17)+(u32)(4)));}
L19:{if(++c->n>c->lim)return 1;W(31,0x505078u);W(16,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_005052F8(c);if(e||(u32)R(31)!=0x505078u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{W(16,R(0)+R(0));}
L21:{int b=(s64)R(19)<=0;if(++c->n>c->lim)return 1;W(17,R(2)+R(0)); if(b){return fn_00505110(c);}goto L23;}
L22:{W(17,R(2)+R(0));}
L23:{W(2,X32((u32)R(16)<<2));}
L24:{;}
return fn_00505088(c);
RES:switch((u32)R(31)){case 0x50502cu:goto L2;case 0x505034u:goto L4;case 0x505050u:goto L11;case 0x505058u:goto L13;case 0x505060u:goto L15;case 0x505068u:goto L17;case 0x505070u:goto L19;case 0x505078u:goto L21;case 0x505080u:goto L23;}return 9;}
EXPORT int fn_00505088(Ctx*c){c->cur=0x505088u;fcnt[(0x505088u-0x100000u)>>2]++;
L0:{W(6,X32(L32(c,(u32)R(18)+(u32)(8))));}
L1:{W(2,X32((u32)R(2)+(u32)R(21)));}
L2:{W(5,R(17)+R(0));}
L3:{if(++c->n>c->lim)return 1;W(31,0x50509cu);W(4,X32(L32(c,(u32)R(2)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_00502FB0(c);if(e||(u32)R(31)!=0x50509cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){return fn_00505100(c);}return fn_005050A4(c);}
L6:{W(2,X32(0x5c0000u));}
return fn_005050A4(c);
RES:switch((u32)R(31)){case 0x50509cu:goto L5;case 0x5050a4u:return fn_005050A4(c);}return 9;}
EXPORT int fn_005050A4(Ctx*c){c->cur=0x5050a4u;fcnt[(0x5050a4u-0x100000u)>>2]++;
L0:{W(18,X32(0x5c0000u));}
L1:{W(17,X32((u32)R(2)+(u32)(-21256)));}
L2:{W(4,X32((u32)R(0)+(u32)(4)));}
L3:{if(++c->n>c->lim)return 1;W(31,0x5050b8u);S32(c,(u32)R(29)+(u32)(0),R(17)); {u32 s=(u32)R(29);int e=fn_00504D58(c);if(e||(u32)R(31)!=0x5050b8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L5;}
L4:{S32(c,(u32)R(29)+(u32)(0),R(17));}
L5:{W(16,R(2)+R(0));}
return fn_005050BC(c);
RES:switch((u32)R(31)){case 0x5050b8u:goto L5;}return 9;}
EXPORT int fn_005050BC(Ctx*c){c->cur=0x5050bcu;fcnt[(0x5050bcu-0x100000u)>>2]++;
L0:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(17)); if(b){return fn_005050CC(c);}return fn_005050C4(c);}
L1:{S32(c,(u32)R(16)+(u32)(0),R(17));}
return fn_005050C4(c);
}
EXPORT int fn_005050C4(Ctx*c){c->cur=0x5050c4u;fcnt[(0x5050c4u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x5050ccu);; {u32 s=(u32)R(29);int e=fn_005048B0(c);if(e||(u32)R(31)!=0x5050ccu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_005050CC(c);}
L1:{;}
return fn_005050CC(c);
RES:switch((u32)R(31)){case 0x5050ccu:return fn_005050CC(c);}return 9;}
EXPORT int fn_005050CC(Ctx*c){c->cur=0x5050ccu;fcnt[(0x5050ccu-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(18)+(u32)(-21232)));}
L1:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L2:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L4:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x5050e4u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x5050e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(6,X32(0x500000u));}
L7:{W(4,R(16)+R(0));}
L8:{W(5,R(2)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x5050f8u);W(6,X32((u32)R(6)+(u32)(21168))); {u32 s=(u32)R(29);int e=fn_00504E10(c);if(e||(u32)R(31)!=0x5050f8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(6,X32((u32)R(6)+(u32)(21168)));}
L11:{if(++c->n>c->lim)return 1;W(31,0x505100u);; {u32 s=(u32)R(29);int e=fn_005048B0(c);if(e||(u32)R(31)!=0x505100u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00505100(c);}
L12:{;}
return fn_00505100(c);
RES:switch((u32)R(31)){case 0x5050e4u:goto L6;case 0x5050f8u:goto L11;case 0x505100u:return fn_00505100(c);}return 9;}
EXPORT int fn_00505100(Ctx*c){c->cur=0x505100u;fcnt[(0x505100u-0x100000u)>>2]++;
L0:{W(16,X32((u32)R(16)+(u32)(1)));}
L1:{W(2,(s64)R(16)<(s64)R(19));}
L2:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(16)<<2)); if(b){return fn_00505088(c);}return fn_00505110(c);}
L3:{W(2,X32((u32)R(16)<<2));}
return fn_00505110(c);
}
EXPORT int fn_00505110(Ctx*c){c->cur=0x505110u;fcnt[(0x505110u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505118u);; {u32 s=(u32)R(29);int e=fn_00504C78(c);if(e||(u32)R(31)!=0x505118u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00505118(c);}
L1:{;}
return fn_00505118(c);
RES:switch((u32)R(31)){case 0x505118u:return fn_00505118(c);}return 9;}
EXPORT int fn_00505118(Ctx*c){c->cur=0x505118u;fcnt[(0x505118u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505120u);; {u32 s=(u32)R(29);int e=fn_005048B0(c);if(e||(u32)R(31)!=0x505120u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00505120(c);}
L1:{;}
return fn_00505120(c);
RES:switch((u32)R(31)){case 0x505120u:return fn_00505120(c);}return 9;}
EXPORT int fn_00505120(Ctx*c){c->cur=0x505120u;fcnt[(0x505120u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(18)+(u32)(-21232)));}
L1:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(0),R(2)); if(b){return fn_005050C4(c);}return fn_0050512C(c);}
L2:{S32(c,(u32)R(29)+(u32)(0),R(2));}
return fn_0050512C(c);
}
EXPORT int fn_0050512C(Ctx*c){c->cur=0x50512cu;fcnt[(0x50512cu-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505134u);W(4,R(20)+R(0)); {u32 s=(u32)R(29);int e=fn_00504EA0(c);if(e||(u32)R(31)!=0x505134u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L2;}
L1:{W(4,R(20)+R(0));}
L2:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){return fn_00505118(c);}return fn_0050513C(c);}
L3:{;}
return fn_0050513C(c);
RES:switch((u32)R(31)){case 0x505134u:goto L2;case 0x50513cu:return fn_0050513C(c);}return 9;}
EXPORT int fn_0050513C(Ctx*c){c->cur=0x50513cu;fcnt[(0x50513cu-0x100000u)>>2]++;
L0:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){return fn_00505010(c);}return fn_00505144(c);}
L1:{;}
return fn_00505144(c);
}
EXPORT int fn_00505144(Ctx*c){c->cur=0x505144u;fcnt[(0x505144u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x50514cu);; {u32 s=(u32)R(29);int e=fn_00504C78(c);if(e||(u32)R(31)!=0x50514cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L2;}
L1:{;}
L2:{;}
return fn_00505150(c);
RES:switch((u32)R(31)){case 0x50514cu:goto L2;}return 9;}
EXPORT int fn_00505150(Ctx*c){c->cur=0x505150u;fcnt[(0x505150u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,X32(0x5c0000u));}
L2:{S64(c,(u32)R(29)+(u32)(32),R(17));}
L3:{W(4,X32((u32)R(0)+(u32)(4)));}
L4:{S64(c,(u32)R(29)+(u32)(48),R(18));}
L5:{W(17,X32((u32)R(2)+(u32)(-21848)));}
L6:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L7:{W(18,X32(0x5c0000u));}
L8:{S64(c,(u32)R(29)+(u32)(16),R(16));}
L9:{if(++c->n>c->lim)return 1;W(31,0x50517cu);S32(c,(u32)R(29)+(u32)(0),R(17)); {u32 s=(u32)R(29);int e=fn_00504D58(c);if(e||(u32)R(31)!=0x50517cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(29)+(u32)(0),R(17));}
L11:{W(16,R(2)+R(0));}
return fn_00505180(c);
RES:switch((u32)R(31)){case 0x50517cu:goto L11;}return 9;}
EXPORT int fn_00505180(Ctx*c){c->cur=0x505180u;fcnt[(0x505180u-0x100000u)>>2]++;
L0:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(17)); if(b){return fn_00505190(c);}return fn_00505188(c);}
L1:{S32(c,(u32)R(16)+(u32)(0),R(17));}
return fn_00505188(c);
}
EXPORT int fn_00505188(Ctx*c){c->cur=0x505188u;fcnt[(0x505188u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505190u);; {u32 s=(u32)R(29);int e=fn_005048B0(c);if(e||(u32)R(31)!=0x505190u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00505190(c);}
L1:{;}
return fn_00505190(c);
RES:switch((u32)R(31)){case 0x505190u:return fn_00505190(c);}return 9;}
EXPORT int fn_00505190(Ctx*c){c->cur=0x505190u;fcnt[(0x505190u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(18)+(u32)(-21232)));}
L1:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L2:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L4:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x5051a8u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x5051a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(6,X32(0x500000u));}
L7:{W(5,R(2)+R(0));}
L8:{W(6,X32((u32)R(6)+(u32)(11888)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x5051bcu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00504E10(c);if(e||(u32)R(31)!=0x5051bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x5051c4u);; {u32 s=(u32)R(29);int e=fn_005048B0(c);if(e||(u32)R(31)!=0x5051c4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_005051C4(c);}
L12:{;}
return fn_005051C4(c);
RES:switch((u32)R(31)){case 0x5051a8u:goto L6;case 0x5051bcu:goto L11;case 0x5051c4u:return fn_005051C4(c);}return 9;}
EXPORT int fn_005051C4(Ctx*c){c->cur=0x5051c4u;fcnt[(0x5051c4u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(18)+(u32)(-21232)));}
L1:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(0),R(2)); if(b){return fn_00505188(c);}return fn_005051D0(c);}
L2:{S32(c,(u32)R(29)+(u32)(0),R(2));}
return fn_005051D0(c);
}
EXPORT int fn_005051D0(Ctx*c){c->cur=0x5051d0u;fcnt[(0x5051d0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,X32(0x5c0000u));}
L2:{S64(c,(u32)R(29)+(u32)(32),R(17));}
L3:{W(4,X32((u32)R(0)+(u32)(4)));}
L4:{S64(c,(u32)R(29)+(u32)(48),R(18));}
L5:{W(17,X32((u32)R(2)+(u32)(-21872)));}
L6:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L7:{W(18,X32(0x5c0000u));}
L8:{S64(c,(u32)R(29)+(u32)(16),R(16));}
L9:{if(++c->n>c->lim)return 1;W(31,0x5051fcu);S32(c,(u32)R(29)+(u32)(0),R(17)); {u32 s=(u32)R(29);int e=fn_00504D58(c);if(e||(u32)R(31)!=0x5051fcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{S32(c,(u32)R(29)+(u32)(0),R(17));}
L11:{W(16,R(2)+R(0));}
return fn_00505200(c);
RES:switch((u32)R(31)){case 0x5051fcu:goto L11;}return 9;}
EXPORT int fn_00505200(Ctx*c){c->cur=0x505200u;fcnt[(0x505200u-0x100000u)>>2]++;
L0:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(16)+(u32)(0),R(17)); if(b){return fn_00505210(c);}return fn_00505208(c);}
L1:{S32(c,(u32)R(16)+(u32)(0),R(17));}
return fn_00505208(c);
}
EXPORT int fn_00505208(Ctx*c){c->cur=0x505208u;fcnt[(0x505208u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505210u);; {u32 s=(u32)R(29);int e=fn_005048B0(c);if(e||(u32)R(31)!=0x505210u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00505210(c);}
L1:{;}
return fn_00505210(c);
RES:switch((u32)R(31)){case 0x505210u:return fn_00505210(c);}return 9;}
EXPORT int fn_00505210(Ctx*c){c->cur=0x505210u;fcnt[(0x505210u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(18)+(u32)(-21232)));}
L1:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L2:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L4:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x505228u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x505228u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(6,X32(0x500000u));}
L7:{W(5,R(2)+R(0));}
L8:{W(6,X32((u32)R(6)+(u32)(11736)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x50523cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00504E10(c);if(e||(u32)R(31)!=0x50523cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(4,R(16)+R(0));}
L11:{if(++c->n>c->lim)return 1;W(31,0x505244u);; {u32 s=(u32)R(29);int e=fn_005048B0(c);if(e||(u32)R(31)!=0x505244u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00505244(c);}
L12:{;}
return fn_00505244(c);
RES:switch((u32)R(31)){case 0x505228u:goto L6;case 0x50523cu:goto L11;case 0x505244u:return fn_00505244(c);}return 9;}
EXPORT int fn_00505244(Ctx*c){c->cur=0x505244u;fcnt[(0x505244u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(18)+(u32)(-21232)));}
L1:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(0),R(2)); if(b){return fn_00505208(c);}return fn_00505250(c);}
L2:{S32(c,(u32)R(29)+(u32)(0),R(2));}
return fn_00505250(c);
}
EXPORT int fn_00505250(Ctx*c){c->cur=0x505250u;fcnt[(0x505250u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L2:{if(++c->n>c->lim)return 1;W(31,0x505260u);; {u32 s=(u32)R(29);int e=fn_00503DF8(c);if(e||(u32)R(31)!=0x505260u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L4;}
L3:{;}
L4:{W(2,X32(L32(c,(u32)R(2)+(u32)(0))));}
L5:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(3,R(0)+R(0)); if(b){goto L9;}goto L7;}
L6:{W(3,R(0)+R(0));}
L7:{W(2,X32(L32(c,(u32)R(2)+(u32)(20))));}
L8:{W(3,R(2)<(u64)(s64)(1));}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(2,R(3)+R(0));}
L11:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L12:{W(29,X32((u32)R(29)+(u32)(16)));}
L13:{;}
return fn_00505288(c);
RES:switch((u32)R(31)){case 0x505260u:goto L4;case 0x50526cu:goto L7;case 0x505284u:goto L13;}return 9;}
EXPORT int fn_00505288(Ctx*c){c->cur=0x505288u;fcnt[(0x505288u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-16)));}
L1:{W(3,X32(L32(c,(u32)R(4)+(u32)(0))));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(4))));}
L4:{if(++c->n>c->lim)return 1;u32 t=(u32)R(2);W(31,0x5052a0u);; {u32 s=(u32)R(29);int e=dispatch(c,t);if(e||(u32)R(31)!=0x5052a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{;}
L6:{W(2,X32(L32(c,(u32)R(2)+(u32)(0))));}
L7:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L8:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L9:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_005052B0(c);
RES:switch((u32)R(31)){case 0x5052a0u:goto L6;case 0x5052b0u:return fn_005052B0(c);}return 9;}
EXPORT int fn_005052B0(Ctx*c){c->cur=0x5052b0u;fcnt[(0x5052b0u-0x100000u)>>2]++;
L0:{W(2,X32(0x5c0000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32((u32)R(2)+(u32)(-21232)));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x5052d4u);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x5052d4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_005052E0(c);
RES:switch((u32)R(31)){case 0x5052ccu:goto L7;case 0x5052d4u:goto L9;case 0x5052e0u:return fn_005052E0(c);}return 9;}
EXPORT int fn_005052E0(Ctx*c){c->cur=0x5052e0u;fcnt[(0x5052e0u-0x100000u)>>2]++;
L0:{W(3,X32(0x5c0000u));}
L1:{W(2,R(4)+R(0));}
L2:{W(3,X32((u32)R(3)+(u32)(-21256)));}
L3:{S32(c,(u32)R(4)+(u32)(0),R(3));return 0;}
L4:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L5:{;}
return fn_005052F8(c);
}
EXPORT int fn_005052F8(Ctx*c){c->cur=0x5052f8u;fcnt[(0x5052f8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x620000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(14624))));}
L4:{W(16,X32((u32)R(3)+(u32)(14624)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L15;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{if(++c->n>c->lim)return 1;W(31,0x50531cu);; {u32 s=(u32)R(29);int e=fn_00505390(c);if(e||(u32)R(31)!=0x50531cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(5,X32(0x5c0000u));}
L10:{W(6,X32(0x5c0000u));}
L11:{W(5,X32((u32)R(5)+(u32)(-21208)));}
L12:{W(6,X32((u32)R(6)+(u32)(-19568)));}
L13:{if(++c->n>c->lim)return 1;W(31,0x505334u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_00502950(c);if(e||(u32)R(31)!=0x505334u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,R(16)+R(0));}
L16:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L17:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L18:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L19:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00505348(c);
RES:switch((u32)R(31)){case 0x505314u:goto L7;case 0x50531cu:goto L9;case 0x505334u:goto L15;case 0x505348u:return fn_00505348(c);}return 9;}
EXPORT int fn_00505348(Ctx*c){c->cur=0x505348u;fcnt[(0x505348u-0x100000u)>>2]++;
L0:{W(2,X32(0x5c0000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-16)));}
L2:{W(2,X32((u32)R(2)+(u32)(-21232)));}
L3:{S64(c,(u32)R(29)+(u32)(0),R(31));}
L4:{W(5,R(5)&1ull);}
L5:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(4)+(u32)(0),R(2)); if(b){goto L9;}goto L7;}
L6:{S32(c,(u32)R(4)+(u32)(0),R(2));}
L7:{if(++c->n>c->lim)return 1;W(31,0x50536cu);; {u32 s=(u32)R(29);int e=fn_001FF460(c);if(e||(u32)R(31)!=0x50536cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L9;}
L8:{;}
L9:{W(31,L64(c,(u32)R(29)+(u32)(0)));}
L10:{W(29,X32((u32)R(29)+(u32)(16)));return 0;}
L11:{W(29,X32((u32)R(29)+(u32)(16)));}
return fn_00505378(c);
RES:switch((u32)R(31)){case 0x505364u:goto L7;case 0x50536cu:goto L9;case 0x505378u:return fn_00505378(c);}return 9;}
EXPORT int fn_00505378(Ctx*c){c->cur=0x505378u;fcnt[(0x505378u-0x100000u)>>2]++;
L0:{W(3,X32(0x5c0000u));}
L1:{W(2,R(4)+R(0));}
L2:{W(3,X32((u32)R(3)+(u32)(-21232)));}
L3:{S32(c,(u32)R(4)+(u32)(0),R(3));return 0;}
L4:{S32(c,(u32)R(4)+(u32)(0),R(3));}
L5:{;}
return fn_00505390(c);
}
EXPORT int fn_00505390(Ctx*c){c->cur=0x505390u;fcnt[(0x505390u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-32)));}
L1:{W(3,X32(0x5c0000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{W(2,X32(L32(c,(u32)R(3)+(u32)(-19568))));}
L4:{W(16,X32((u32)R(3)+(u32)(-19568)));}
L5:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(16),R(31)); if(b){goto L11;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L7:{W(5,X32(0x5c0000u));}
L8:{W(4,R(16)+R(0));}
L9:{if(++c->n>c->lim)return 1;W(31,0x5053bcu);W(5,X32((u32)R(5)+(u32)(-21192))); {u32 s=(u32)R(29);int e=fn_00502970(c);if(e||(u32)R(31)!=0x5053bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{W(5,X32((u32)R(5)+(u32)(-21192)));}
L11:{W(2,R(16)+R(0));}
L12:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L13:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L14:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L15:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_005053D0(c);
RES:switch((u32)R(31)){case 0x5053acu:goto L7;case 0x5053bcu:goto L11;case 0x5053d0u:return fn_005053D0(c);}return 9;}
EXPORT int fn_005053D0(Ctx*c){c->cur=0x5053d0u;fcnt[(0x5053d0u-0x100000u)>>2]++;
L0:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L1:{W(7,R(0)+R(0));}
L2:{W(4,X32((u32)R(4)+(u32)(1)));}
L3:{W(2,R(3)&128ull);}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(6,R(3)&127ull); if(b){goto L14;}goto L6;}
L5:{W(6,R(3)&127ull);}
L6:{W(3,L8(c,(u32)R(4)+(u32)(0)));}
L7:{W(7,X32((u32)R(7)+(u32)(7)));}
L8:{W(4,X32((u32)R(4)+(u32)(1)));}
L9:{W(2,R(3)&127ull);}
L10:{W(2,X32((u32)R(2)<<(R(7)&31)));}
L11:{W(3,R(3)&128ull);}
L12:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(6,R(6)|R(2)); if(b){goto L6;}goto L14;}
L13:{W(6,R(6)|R(2));}
L14:{S32(c,(u32)R(5)+(u32)(0),R(6));}
L15:{W(2,R(4)+R(0));return 0;}
L16:{W(2,R(4)+R(0));}
L17:{;}
return fn_00505418(c);
}
EXPORT int fn_00505418(Ctx*c){c->cur=0x505418u;fcnt[(0x505418u-0x100000u)>>2]++;
L0:{W(7,R(0)+R(0));}
L1:{W(8,R(0)+R(0));}
L2:{W(6,L8(c,(u32)R(4)+(u32)(0)));}
L3:{W(4,X32((u32)R(4)+(u32)(1)));}
L4:{W(2,R(6)&127ull);}
L5:{W(3,R(6)&128ull);}
L6:{W(2,X32((u32)R(2)<<(R(7)&31)));}
L7:{W(8,R(8)|R(2));}
L8:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)(7))); if(b){goto L2;}goto L10;}
L9:{W(7,X32((u32)R(7)+(u32)(7)));}
L10:{W(2,R(7)<(u64)(s64)(32));}
L11:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(6)&64ull); if(b){goto L17;}goto L13;}
L12:{W(2,R(6)&64ull);}
L13:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(0)+(u32)(-1))); if(b){goto L17;}goto L15;}
L14:{W(2,X32((u32)R(0)+(u32)(-1)));}
L15:{W(2,X32((u32)R(2)<<(R(7)&31)));}
L16:{W(8,R(8)|R(2));}
L17:{S32(c,(u32)R(5)+(u32)(0),R(8));}
L18:{W(2,R(4)+R(0));return 0;}
L19:{W(2,R(4)+R(0));}
return fn_00505468(c);
}
EXPORT int fn_00505468(Ctx*c){c->cur=0x505468u;fcnt[(0x505468u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L2:{S64(c,(u32)R(29)+(u32)(32),R(18));}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L5:{W(24,X32(L32(c,(u32)R(5)+(u32)(4))));}
L6:{int b=R(24)==R(0);if(++c->n>c->lim)return 1;W(13,R(24)+R(0)); if(b){goto L58;}goto L8;}
L7:{W(13,R(24)+R(0));}
L8:{W(16,X32(L32(c,(u32)R(17)+(u32)(4))));}
L9:{W(4,X32((u32)R(24)<<2));}
L10:{W(25,X32(L32(c,(u32)R(17)+(u32)(0))));}
L11:{W(3,X32(L32(c,(u32)R(5)+(u32)(0))));}
L12:{W(2,X32((u32)R(16)<<2));}
L13:{W(15,R(25)+R(0));}
L14:{W(2,X32((u32)R(2)+(u32)(-4)));}
L15:{W(5,X32((u32)R(4)+(u32)R(3)));}
L16:{W(18,R(15)+R(0));}
L17:{W(10,R(2)+R(0));}
L18:{W(4,X32((u32)R(4)+(u32)R(15)));}
L19:{W(9,R(16)+R(0));}
L20:{W(11,X32((u32)R(2)+(u32)R(15)));}
L21:{;}
L22:{W(5,X32((u32)R(5)+(u32)(-4)));}
L23:{W(4,X32((u32)R(4)+(u32)(-4)));}
L24:{W(14,X32(L32(c,(u32)R(5)+(u32)(0))));}
L25:{int b=R(9)==R(0);if(++c->n>c->lim)return 1;W(13,X32((u32)R(13)+(u32)(-1))); if(b){goto L51;}goto L27;}
L26:{W(13,X32((u32)R(13)+(u32)(-1)));}
L27:{W(3,X32(L32(c,(u32)R(11)+(u32)(0))));}
L28:{W(6,X32(L32(c,(u32)R(14)+(u32)(8))));}
L29:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L30:{W(2,X32((u32)R(2)-(u32)R(6)));}
L31:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(2,X32((u32)R(9)<<2)); if(b){goto L51;}goto L33;}
L32:{W(2,X32((u32)R(9)<<2));}
L33:{W(12,R(6)+R(0));}
L34:{W(8,X32((u32)R(2)+(u32)R(4)));}
L35:{W(7,X32((u32)R(10)+(u32)R(25)));}
L36:{W(6,X32((u32)R(10)+(u32)R(18)));}
L37:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L38:{W(7,X32((u32)R(7)+(u32)(-4)));}
L39:{W(6,X32((u32)R(6)+(u32)(-4)));}
L40:{W(11,X32((u32)R(11)+(u32)(-4)));}
L41:{S32(c,(u32)R(8)+(u32)(0),R(2));}
L42:{W(10,X32((u32)R(10)+(u32)(-4)));}
L43:{W(9,X32((u32)R(9)+(u32)(-1)));}
L44:{int b=R(9)==R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(8)+(u32)(-4))); if(b){goto L51;}goto L46;}
L45:{W(8,X32((u32)R(8)+(u32)(-4)));}
L46:{W(3,X32(L32(c,(u32)R(7)+(u32)(0))));}
L47:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L48:{W(2,X32((u32)R(2)-(u32)R(12)));}
L49:{int b=(s64)R(2)>0;if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(6)+(u32)(0)))); goto L38;}goto L51;}
L50:{W(2,X32(L32(c,(u32)R(6)+(u32)(0))));}
L51:{W(2,X32((u32)R(9)+(u32)R(13)));}
L52:{W(2,X32((u32)R(2)<<2));}
L53:{W(2,X32((u32)R(2)+(u32)R(15)));}
L54:{int b=R(13)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(0),R(14)); if(b){goto L22;}goto L56;}
L55:{S32(c,(u32)R(2)+(u32)(0),R(14));}
L56:{W(2,X32((u32)R(16)+(u32)R(24)));}
L57:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L58:{W(18,L64(c,(u32)R(29)+(u32)(32)));}
L59:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L60:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L61:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L62:{W(29,X32((u32)R(29)+(u32)(48)));}
L63:{;}
return fn_00505568(c);
}
EXPORT int fn_00505568(Ctx*c){c->cur=0x505568u;fcnt[(0x505568u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L2:{S64(c,(u32)R(29)+(u32)(48),R(31));}
L3:{W(17,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(32),R(18));}
L5:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L6:{W(16,X32(L32(c,(u32)R(17)+(u32)(4))));}
L7:{int b=R(16)==R(5);if(++c->n>c->lim)return 1;W(18,X32((u32)R(17)+(u32)(8))); if(b){goto L11;}goto L9;}
L8:{W(18,X32((u32)R(17)+(u32)(8)));}
L9:{if(++c->n>c->lim)return 1;W(31,0x505594u);; {u32 s=(u32)R(29);int e=fn_004F6FB0(c);if(e||(u32)R(31)!=0x505594u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L11;}
L10:{;}
L11:{W(4,R(17)+R(0));}
L12:{if(++c->n>c->lim)return 1;W(31,0x5055a0u);W(5,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_005061E0(c);if(e||(u32)R(31)!=0x5055a0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L14;}
L13:{W(5,R(18)+R(0));}
L14:{W(2,X32(L32(c,(u32)R(17)+(u32)(4))));}
L15:{W(3,X32(L32(c,(u32)R(17)+(u32)(12))));}
L16:{W(2,X32((u32)R(2)+(u32)R(3)));}
L17:{int b=R(2)==R(16);if(++c->n>c->lim)return 1;if(b){W(13,X32(L32(c,(u32)R(18)+(u32)(4)))); goto L21;}goto L19;}
L18:{W(13,X32(L32(c,(u32)R(18)+(u32)(4))));}
L19:{if(++c->n>c->lim)return 1;W(31,0x5055bcu);; {u32 s=(u32)R(29);int e=fn_004F6FB0(c);if(e||(u32)R(31)!=0x5055bcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L21;}
L20:{;}
L21:{W(11,X32(L32(c,(u32)R(17)+(u32)(8))));}
L22:{int b=R(13)==R(0);if(++c->n>c->lim)return 1;W(14,R(13)+R(0)); if(b){goto L75;}goto L24;}
L23:{W(14,R(13)+R(0));}
L24:{W(15,R(13)<(u64)(s64)(2));}
L25:{W(4,X32((u32)R(14)+(u32)(-1)));}
L26:{W(10,X32((u32)R(4)<<1));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(14,R(4)+R(0)); if(b){goto L67;}goto L29;}
L28:{W(14,R(4)+R(0));}
L29:{;}
L30:{W(12,X32((u32)R(3)+(u32)(2)));}
L31:{W(2,R(12)<R(13));}
L32:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(4)<<3)); if(b){goto L52;}goto L34;}
L33:{W(7,X32((u32)R(4)<<3));}
L34:{W(8,X32((u32)R(7)+(u32)R(11)));}
L35:{W(9,X32(L32(c,(u32)R(8)+(u32)(8))));}
L36:{W(3,X32(L32(c,(u32)R(8)+(u32)(4))));}
L37:{W(6,X32(L32(c,(u32)R(9)+(u32)(8))));}
L38:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L39:{W(2,X32((u32)R(6)-(u32)R(2)));}
L40:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)<<2)); if(b){goto L53;}goto L42;}
L41:{W(5,X32((u32)R(4)<<2));}
L42:{W(3,X32((u32)R(5)+(u32)R(11)));}
L43:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L44:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L45:{W(2,X32((u32)R(6)-(u32)R(2)));}
L46:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)R(11))); if(b){goto L54;}goto L48;}
L47:{W(7,X32((u32)R(7)+(u32)R(11)));}
L48:{S32(c,(u32)R(3)+(u32)(0),R(9));}
L49:{S32(c,(u32)R(8)+(u32)(8),R(4));}
L50:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(12)+R(0)); if(b){goto L66;}goto L52;}
L51:{W(4,R(12)+R(0));}
L52:{W(5,X32((u32)R(4)<<2));}
L53:{W(7,X32((u32)R(7)+(u32)R(11)));}
L54:{W(6,X32((u32)R(5)+(u32)R(11)));}
L55:{W(4,X32(L32(c,(u32)R(7)+(u32)(4))));}
L56:{W(5,X32(L32(c,(u32)R(6)+(u32)(0))));}
L57:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L58:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L59:{W(2,X32((u32)R(2)-(u32)R(3)));}
L60:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;; if(b){goto L71;}goto L62;}
L61:{;}
L62:{S32(c,(u32)R(6)+(u32)(0),R(4));}
L63:{S32(c,(u32)R(7)+(u32)(4),R(5));}
L64:{W(4,X32((u32)R(10)+(u32)(1)));}
L65:{;}
L66:{W(10,X32((u32)R(4)<<1));}
L67:{W(2,X32((u32)R(10)+(u32)(1)));}
L68:{W(2,R(2)<R(13));}
L69:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(3,R(10)+R(0)); if(b){goto L30;}goto L71;}
L70:{W(3,R(10)+R(0));}
L71:{int b=R(14)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(14)+(u32)(-1))); if(b){goto L26;}goto L73;}
L72:{W(4,X32((u32)R(14)+(u32)(-1)));}
L73:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L76;}goto L75;}
L74:{;}
L75:{W(15,X32((u32)R(0)+(u32)(1)));}
L76:{int b=R(15)!=R(0);if(++c->n>c->lim)return 1;W(5,R(18)+R(0)); if(b){goto L142;}goto L78;}
L77:{W(5,R(18)+R(0));}
L78:{W(2,X32((u32)R(13)<<2));}
L79:{W(16,X32((u32)R(0)+(u32)(1)));}
L80:{W(14,X32((u32)R(2)+(u32)R(11)));}
L81:{W(14,X32((u32)R(14)+(u32)(-4)));}
L82:{W(13,X32((u32)R(13)+(u32)(-1)));}
L83:{W(2,X32(L32(c,(u32)R(11)+(u32)(0))));}
L84:{W(3,X32(L32(c,(u32)R(14)+(u32)(0))));}
L85:{S32(c,(u32)R(11)+(u32)(0),R(3));}
L86:{S32(c,(u32)R(14)+(u32)(0),R(2));}
L87:{W(2,R(16)<R(13));}
L88:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(0)+R(0)); if(b){goto L138;}goto L90;}
L89:{W(4,R(0)+R(0));}
L90:{W(10,R(0)+R(0));}
L91:{W(15,R(13)<(u64)(s64)(2));}
L92:{W(12,X32((u32)R(10)+(u32)(2)));}
L93:{;}
L94:{W(2,R(12)<R(13));}
L95:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(7,X32((u32)R(4)<<3)); if(b){goto L116;}goto L97;}
L96:{W(7,X32((u32)R(4)<<3));}
L97:{W(8,X32((u32)R(7)+(u32)R(11)));}
L98:{W(9,X32(L32(c,(u32)R(8)+(u32)(8))));}
L99:{W(3,X32(L32(c,(u32)R(8)+(u32)(4))));}
L100:{W(6,X32(L32(c,(u32)R(9)+(u32)(8))));}
L101:{W(2,X32(L32(c,(u32)R(3)+(u32)(8))));}
L102:{W(2,X32((u32)R(6)-(u32)R(2)));}
L103:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(5,X32((u32)R(4)<<2)); if(b){goto L117;}goto L105;}
L104:{W(5,X32((u32)R(4)<<2));}
L105:{W(3,X32((u32)R(5)+(u32)R(11)));}
L106:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L107:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L108:{W(2,X32((u32)R(6)-(u32)R(2)));}
L109:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;W(7,X32((u32)R(7)+(u32)R(11))); if(b){goto L118;}goto L111;}
L110:{W(7,X32((u32)R(7)+(u32)R(11)));}
L111:{S32(c,(u32)R(3)+(u32)(0),R(9));}
L112:{S32(c,(u32)R(8)+(u32)(8),R(4));}
L113:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,R(12)+R(0)); if(b){goto L130;}goto L115;}
L114:{W(4,R(12)+R(0));}
L115:{;}
L116:{W(5,X32((u32)R(4)<<2));}
L117:{W(7,X32((u32)R(7)+(u32)R(11)));}
L118:{W(6,X32((u32)R(5)+(u32)R(11)));}
L119:{W(4,X32(L32(c,(u32)R(7)+(u32)(4))));}
L120:{W(5,X32(L32(c,(u32)R(6)+(u32)(0))));}
L121:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L122:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L123:{W(2,X32((u32)R(2)-(u32)R(3)));}
L124:{int b=(s64)R(2)<=0;if(++c->n>c->lim)return 1;; if(b){goto L139;}goto L126;}
L125:{;}
L126:{S32(c,(u32)R(6)+(u32)(0),R(4));}
L127:{S32(c,(u32)R(7)+(u32)(4),R(5));}
L128:{W(4,X32((u32)R(10)+(u32)(1)));}
L129:{;}
L130:{W(3,X32((u32)R(4)<<1));}
L131:{W(10,R(3)+R(0));}
L132:{W(2,X32((u32)R(10)+(u32)(1)));}
L133:{W(2,R(2)<R(13));}
L134:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(12,X32((u32)R(10)+(u32)(2))); if(b){goto L94;}goto L136;}
L135:{W(12,X32((u32)R(10)+(u32)(2)));}
L136:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;; if(b){goto L139;}goto L138;}
L137:{;}
L138:{W(15,R(13)<(u64)(s64)(2));}
L139:{int b=R(15)==R(0);if(++c->n>c->lim)return 1;W(14,X32((u32)R(14)+(u32)(-4))); if(b){goto L82;}goto L141;}
L140:{W(14,X32((u32)R(14)+(u32)(-4)));}
L141:{W(5,R(18)+R(0));}
L142:{if(++c->n>c->lim)return 1;W(31,0x5057a8u);W(4,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00505468(c);if(e||(u32)R(31)!=0x5057a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L144;}
L143:{W(4,R(17)+R(0));}
L144:{if(++c->n>c->lim)return 1;W(31,0x5057b0u);W(4,X32(L32(c,(u32)R(17)+(u32)(8)))); {u32 s=(u32)R(29);int e=fn_004F72F0(c);if(e||(u32)R(31)!=0x5057b0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L146;}
L145:{W(4,X32(L32(c,(u32)R(17)+(u32)(8))));}
L146:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L147:{W(31,L64(c,(u32)R(29)+(u32)(48)));}
L148:{W(18,L64(c,(u32)R(29)+(u32)(32)));}
L149:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L150:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L151:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L152:{W(29,X32((u32)R(29)+(u32)(64)));}
L153:{;}
return fn_005057D0(c);
RES:switch((u32)R(31)){case 0x50558cu:goto L9;case 0x505594u:goto L11;case 0x5055a0u:goto L14;case 0x5055b4u:goto L19;case 0x5055bcu:goto L21;case 0x5055c8u:goto L24;case 0x5055dcu:goto L29;case 0x5055f0u:goto L34;case 0x505610u:goto L42;case 0x505628u:goto L48;case 0x505638u:goto L52;case 0x505660u:goto L62;case 0x505684u:goto L71;case 0x50568cu:goto L73;case 0x505694u:goto L75;case 0x5056a0u:goto L78;case 0x5056d0u:goto L90;case 0x5056ecu:goto L97;case 0x50570cu:goto L105;case 0x505724u:goto L111;case 0x505734u:goto L115;case 0x505760u:goto L126;case 0x505788u:goto L136;case 0x505790u:goto L138;case 0x50579cu:goto L141;case 0x5057a8u:goto L144;case 0x5057b0u:goto L146;case 0x5057ccu:goto L153;}return 9;}
EXPORT int fn_005057D0(Ctx*c){c->cur=0x5057d0u;fcnt[(0x5057d0u-0x100000u)>>2]++;
L0:{W(5,X32(L32(c,(u32)R(4)+(u32)(0))));}
L1:{int b=R(5)==R(0);if(++c->n>c->lim)return 1;W(6,R(0)+R(0)); if(b){goto L16;}goto L3;}
L2:{W(6,R(0)+R(0));}
L3:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(4)+(u32)(4)))); if(b){goto L8;}goto L5;}
L4:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L5:{;}
L6:{W(5,R(3)+R(0));}
L7:{W(2,X32(L32(c,(u32)R(4)+(u32)(4))));}
L8:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(6)+(u32)(1))); if(b){goto L12;}goto L10;}
L9:{W(2,X32((u32)R(6)+(u32)(1)));}
L10:{W(3,X32(L32(c,(u32)R(4)+(u32)(8))));}
L11:{if(R(3)!=0){W(6,R(2));}}
L12:{W(2,X32((u32)R(4)+(u32)R(5)));}
L13:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L14:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(2)+(u32)(4))); if(b){goto L6;}goto L16;}
L15:{W(4,X32((u32)R(2)+(u32)(4)));}
L16:{W(2,R(6)+R(0));return 0;}
L17:{W(2,R(6)+R(0));}
return fn_00505818(c);
}
EXPORT int fn_00505818(Ctx*c){c->cur=0x505818u;fcnt[(0x505818u-0x100000u)>>2]++;
L0:{W(8,R(4)+R(0));}
L1:{W(11,R(5)+R(0));}
L2:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L3:{W(9,X32(L32(c,(u32)R(6)+(u32)(0))));}
L4:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(10,X32(L32(c,(u32)R(7)+(u32)(0)))); if(b){goto L31;}goto L6;}
L5:{W(10,X32(L32(c,(u32)R(7)+(u32)(0))));}
L6:{W(2,X32(L32(c,(u32)R(8)+(u32)(4))));}
L7:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(8)+(u32)(0)))); goto L27;}goto L9;}
L8:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L9:{W(2,X32(L32(c,(u32)R(8)+(u32)(8))));}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(8)+(u32)(0)))); goto L27;}goto L12;}
L11:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L12:{W(4,X32(L32(c,(u32)R(11)+(u32)(4))));}
L13:{W(3,X32(L32(c,(u32)R(11)+(u32)(0))));}
L14:{W(2,X32((u32)R(4)<<2));}
L15:{W(2,X32((u32)R(2)+(u32)R(3)));}
L16:{W(4,X32((u32)R(4)+(u32)(1)));}
L17:{S32(c,(u32)R(2)+(u32)(0),R(8));}
L18:{S32(c,(u32)R(11)+(u32)(4),R(4));}
L19:{W(3,X32(L32(c,(u32)R(8)+(u32)(8))));}
L20:{W(4,X32(L32(c,(u32)R(8)+(u32)(12))));}
L21:{W(5,R(3)<R(9));}
L22:{W(4,X32((u32)R(3)+(u32)R(4)));}
L23:{if(R(5)!=0){W(9,R(3));}}
L24:{W(2,R(10)<R(4));}
L25:{if(R(2)!=0){W(10,R(4));}}
L26:{W(2,X32(L32(c,(u32)R(8)+(u32)(0))));}
L27:{W(2,X32((u32)R(8)+(u32)R(2)));}
L28:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L29:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(2)+(u32)(4))); if(b){goto L6;}goto L31;}
L30:{W(8,X32((u32)R(2)+(u32)(4)));}
L31:{S32(c,(u32)R(6)+(u32)(0),R(9));}
L32:{S32(c,(u32)R(7)+(u32)(0),R(10));return 0;}
L33:{S32(c,(u32)R(7)+(u32)(0),R(10));}
return fn_005058A0(c);
}
EXPORT int fn_005058A0(Ctx*c){c->cur=0x5058a0u;fcnt[(0x5058a0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-128)));}
L1:{S64(c,(u32)R(29)+(u32)(80),R(19));}
L2:{S64(c,(u32)R(29)+(u32)(112),R(31));}
L3:{W(19,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(96),R(20));}
L5:{S64(c,(u32)R(29)+(u32)(64),R(18));}
L6:{S64(c,(u32)R(29)+(u32)(48),R(17));}
L7:{S64(c,(u32)R(29)+(u32)(32),R(16));}
L8:{W(2,X32(L32(c,(u32)R(19)+(u32)(12))));}
L9:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,R(2)+R(0)); if(b){goto L22;}goto L11;}
L10:{W(16,R(2)+R(0));}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L12:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(20,R(0)+R(0)); if(b){goto L25;}goto L14;}
L13:{W(20,R(0)+R(0));}
L14:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L15:{if(++c->n>c->lim)return 1;W(31,0x5058e4u);W(16,X32((u32)R(16)+(u32)(4))); {u32 s=(u32)R(29);int e=fn_005057D0(c);if(e||(u32)R(31)!=0x5058e4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(16,X32((u32)R(16)+(u32)(4)));}
L17:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L18:{int b=R(3)!=R(0);if(++c->n>c->lim)return 1;W(20,X32((u32)R(20)+(u32)R(2))); if(b){goto L14;}goto L20;}
L19:{W(20,X32((u32)R(20)+(u32)R(2)));}
L20:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(20)<<2)); if(b){goto L26;}goto L22;}
L21:{W(16,X32((u32)R(20)<<2));}
L22:{if(++c->n>c->lim)return 1;W(31,0x505900u);W(4,X32(L32(c,(u32)R(19)+(u32)(8)))); {u32 s=(u32)R(29);int e=fn_005057D0(c);if(e||(u32)R(31)!=0x505900u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{W(4,X32(L32(c,(u32)R(19)+(u32)(8))));}
L24:{W(20,R(2)+R(0));}
L25:{W(16,X32((u32)R(20)<<2));}
L26:{S32(c,(u32)R(19)+(u32)(16),R(20));}
L27:{if(++c->n>c->lim)return 1;W(31,0x505914u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004F72A0(c);if(e||(u32)R(31)!=0x505914u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L29;}
L28:{W(4,R(16)+R(0));}
L29:{S32(c,(u32)R(29)+(u32)(0),R(2));}
L30:{if(++c->n>c->lim)return 1;W(31,0x505920u);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_004F72A0(c);if(e||(u32)R(31)!=0x505920u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L32;}
L31:{W(4,R(16)+R(0));}
L32:{W(3,X32(0xffff0000u));}
L33:{W(4,X32(L32(c,(u32)R(19)+(u32)(12))));}
L34:{W(3,R(3)|65535ull);}
L35:{S32(c,(u32)R(29)+(u32)(8),R(2));}
L36:{S32(c,(u32)R(29)+(u32)(16),R(3));}
L37:{S32(c,(u32)R(29)+(u32)(4),R(0));}
L38:{S32(c,(u32)R(29)+(u32)(12),R(0));}
L39:{int b=R(4)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(20),R(0)); if(b){goto L58;}goto L41;}
L40:{S32(c,(u32)R(29)+(u32)(20),R(0));}
L41:{W(16,R(4)+R(0));}
L42:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L43:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(18,X32((u32)R(29)+(u32)(16))); if(b){goto L63;}goto L45;}
L44:{W(18,X32((u32)R(29)+(u32)(16)));}
L45:{W(17,X32((u32)R(29)+(u32)(20)));}
L46:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L47:{;}
L48:{W(5,R(29)+R(0));}
L49:{W(6,R(18)+R(0));}
L50:{if(++c->n>c->lim)return 1;W(31,0x505970u);W(7,R(17)+R(0)); {u32 s=(u32)R(29);int e=fn_00505818(c);if(e||(u32)R(31)!=0x505970u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L52;}
L51:{W(7,R(17)+R(0));}
L52:{W(16,X32((u32)R(16)+(u32)(4)));}
L53:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L54:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(4,X32(L32(c,(u32)R(16)+(u32)(0)))); goto L48;}goto L56;}
L55:{W(4,X32(L32(c,(u32)R(16)+(u32)(0))));}
L56:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(5,R(20)+R(0)); if(b){goto L64;}goto L58;}
L57:{W(5,R(20)+R(0));}
L58:{W(4,X32(L32(c,(u32)R(19)+(u32)(8))));}
L59:{W(5,R(29)+R(0));}
L60:{W(6,X32((u32)R(29)+(u32)(16)));}
L61:{if(++c->n>c->lim)return 1;W(31,0x50599cu);W(7,X32((u32)R(29)+(u32)(20))); {u32 s=(u32)R(29);int e=fn_00505818(c);if(e||(u32)R(31)!=0x50599cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L63;}
L62:{W(7,X32((u32)R(29)+(u32)(20)));}
L63:{W(5,R(20)+R(0));}
L64:{if(++c->n>c->lim)return 1;W(31,0x5059a8u);W(4,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00505568(c);if(e||(u32)R(31)!=0x5059a8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L66;}
L65:{W(4,R(29)+R(0));}
L66:{W(4,X32(L32(c,(u32)R(29)+(u32)(16))));}
L67:{W(3,X32(L32(c,(u32)R(29)+(u32)(20))));}
L68:{S32(c,(u32)R(19)+(u32)(12),R(2));}
L69:{S32(c,(u32)R(19)+(u32)(4),R(3));}
L70:{S32(c,(u32)R(19)+(u32)(0),R(4));}
L71:{W(31,L64(c,(u32)R(29)+(u32)(112)));}
L72:{W(20,L64(c,(u32)R(29)+(u32)(96)));}
L73:{W(19,L64(c,(u32)R(29)+(u32)(80)));}
L74:{W(18,L64(c,(u32)R(29)+(u32)(64)));}
L75:{W(17,L64(c,(u32)R(29)+(u32)(48)));}
L76:{W(16,L64(c,(u32)R(29)+(u32)(32)));}
L77:{W(29,X32((u32)R(29)+(u32)(128)));return 0;}
L78:{W(29,X32((u32)R(29)+(u32)(128)));}
L79:{;}
return fn_005059E0(c);
RES:switch((u32)R(31)){case 0x5058ccu:goto L11;case 0x5058d8u:goto L14;case 0x5058e4u:goto L17;case 0x5058f0u:goto L20;case 0x5058f8u:goto L22;case 0x505900u:goto L24;case 0x505914u:goto L29;case 0x505920u:goto L32;case 0x505944u:goto L41;case 0x505954u:goto L45;case 0x505970u:goto L52;case 0x505980u:goto L56;case 0x505988u:goto L58;case 0x50599cu:goto L63;case 0x5059a8u:goto L66;case 0x5059dcu:goto L79;}return 9;}
EXPORT int fn_005059E0(Ctx*c){c->cur=0x5059e0u;fcnt[(0x5059e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-48)));}
L1:{W(2,X32(0x610000u));}
L2:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L3:{S64(c,(u32)R(29)+(u32)(16),R(17));}
L4:{W(16,X32(L32(c,(u32)R(2)+(u32)(27752))));}
L5:{W(17,R(4)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(32),R(31));}
L7:{;}
L8:{int b=R(16)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L52;}goto L10;}
L9:{W(2,R(0)+R(0));}
L10:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L11:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,R(17)<R(2)); if(b){goto L17;}goto L13;}
L12:{W(2,R(17)<R(2));}
L13:{if(++c->n>c->lim)return 1;W(31,0x505a1cu);W(4,R(16)+R(0)); {u32 s=(u32)R(29);int e=fn_005058A0(c);if(e||(u32)R(31)!=0x505a1cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{W(4,R(16)+R(0));}
L15:{W(2,X32(L32(c,(u32)R(16)+(u32)(0))));}
L16:{W(2,R(17)<R(2));}
L17:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32(L32(c,(u32)R(16)+(u32)(20)))); goto L8;}goto L19;}
L18:{W(16,X32(L32(c,(u32)R(16)+(u32)(20))));}
L19:{W(2,X32(L32(c,(u32)R(16)+(u32)(4))));}
L20:{W(2,R(17)<R(2));}
L21:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(16,X32(L32(c,(u32)R(16)+(u32)(20)))); goto L8;}goto L23;}
L22:{W(16,X32(L32(c,(u32)R(16)+(u32)(20))));}
L23:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;if(b){W(7,X32(L32(c,(u32)R(16)+(u32)(16)))); goto L29;}goto L25;}
L24:{W(7,X32(L32(c,(u32)R(16)+(u32)(16))));}
L25:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L52;}goto L27;}
L26:{W(2,R(0)+R(0));}
L27:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)+R(0)); if(b){goto L52;}goto L29;}
L28:{W(2,R(3)+R(0));}
L29:{int b=R(7)==R(0);if(++c->n>c->lim)return 1;W(8,R(0)+R(0)); if(b){goto L51;}goto L31;}
L30:{W(8,R(0)+R(0));}
L31:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L32:{W(2,X32((u32)R(8)+(u32)R(7)));}
L33:{;}
L34:{W(6,X32((u32)R(2)>>1));}
L35:{W(3,X32((u32)R(6)<<2));}
L36:{W(3,X32((u32)R(3)+(u32)R(4)));}
L37:{W(3,X32(L32(c,(u32)R(3)+(u32)(0))));}
L38:{W(5,X32(L32(c,(u32)R(3)+(u32)(8))));}
L39:{W(2,R(17)<R(5));}
L40:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;if(b){W(2,X32(L32(c,(u32)R(3)+(u32)(12)))); goto L44;}goto L42;}
L41:{W(2,X32(L32(c,(u32)R(3)+(u32)(12))));}
L42:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(7,R(6)+R(0)); if(b){goto L48;}goto L44;}
L43:{W(7,R(6)+R(0));}
L44:{W(2,X32((u32)R(5)+(u32)R(2)));}
L45:{W(2,R(17)<R(2));}
L46:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(8,X32((u32)R(6)+(u32)(1))); if(b){goto L27;}goto L48;}
L47:{W(8,X32((u32)R(6)+(u32)(1)));}
L48:{W(2,R(8)<R(7));}
L49:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(8)+(u32)R(7))); if(b){goto L34;}goto L51;}
L50:{W(2,X32((u32)R(8)+(u32)R(7)));}
L51:{W(2,R(0)+R(0));}
L52:{W(31,L64(c,(u32)R(29)+(u32)(32)));}
L53:{W(17,L64(c,(u32)R(29)+(u32)(16)));}
L54:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L55:{W(29,X32((u32)R(29)+(u32)(48)));return 0;}
L56:{W(29,X32((u32)R(29)+(u32)(48)));}
L57:{;}
return fn_00505AC8(c);
RES:switch((u32)R(31)){case 0x505a08u:goto L10;case 0x505a14u:goto L13;case 0x505a1cu:goto L15;case 0x505a2cu:goto L19;case 0x505a3cu:goto L23;case 0x505a44u:goto L25;case 0x505a4cu:goto L27;case 0x505a54u:goto L29;case 0x505a5cu:goto L31;case 0x505a88u:goto L42;case 0x505a90u:goto L44;case 0x505aa0u:goto L48;case 0x505aacu:goto L51;case 0x505ac4u:goto L57;}return 9;}
EXPORT int fn_00505AC8(Ctx*c){c->cur=0x505ac8u;fcnt[(0x505ac8u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{W(2,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(32),R(17));}
L3:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L4:{W(17,R(5)+R(0));}
L5:{S64(c,(u32)R(29)+(u32)(48),R(18));}
L6:{W(5,X32(0x5c0000u));}
L7:{S64(c,(u32)R(29)+(u32)(16),R(16));}
L8:{W(5,X32((u32)R(5)+(u32)(-21168)));}
L9:{W(3,X32(L32(c,(u32)R(2)+(u32)(4))));}
L10:{W(2,X32((u32)R(2)-(u32)R(3)));}
L11:{W(2,X32((u32)R(2)+(u32)(13)));}
L12:{W(4,R(2)+R(0));}
L13:{if(++c->n>c->lim)return 1;W(31,0x505b04u);S32(c,(u32)R(17)+(u32)(0),R(2)); {u32 s=(u32)R(29);int e=fn_004F4594(c);if(e||(u32)R(31)!=0x505b04u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L15;}
L14:{S32(c,(u32)R(17)+(u32)(0),R(2));}
L15:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,X32(0x5c0000u)); if(b){goto L26;}goto L17;}
L16:{W(16,X32(0x5c0000u));}
L17:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L18:{if(++c->n>c->lim)return 1;W(31,0x505b18u);W(5,X32((u32)R(16)+(u32)(-21160))); {u32 s=(u32)R(29);int e=fn_004F4594(c);if(e||(u32)R(31)!=0x505b18u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L20;}
L19:{W(5,X32((u32)R(16)+(u32)(-21160)));}
L20:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,X32((u32)R(0)+(u32)(122))); if(b){goto L26;}goto L22;}
L21:{W(4,X32((u32)R(0)+(u32)(122)));}
L22:{W(2,X32(L32(c,(u32)R(17)+(u32)(0))));}
L23:{W(3,(u64)(s64)(s8)L8(c,(u32)R(2)+(u32)(0)));}
L24:{int b=R(3)!=R(4);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L59;}goto L26;}
L25:{W(2,R(0)+R(0));}
L26:{if(++c->n>c->lim)return 1;W(31,0x505b38u);W(4,X32(L32(c,(u32)R(17)+(u32)(0)))); {u32 s=(u32)R(29);int e=fn_004F47F8(c);if(e||(u32)R(31)!=0x505b38u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L28;}
L27:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L28:{W(4,X32(L32(c,(u32)R(17)+(u32)(0))));}
L29:{W(5,X32((u32)R(16)+(u32)(-21160)));}
L30:{W(18,X32((u32)R(4)+(u32)R(2)));}
L31:{if(++c->n>c->lim)return 1;W(31,0x505b4cu);W(16,X32((u32)R(18)+(u32)(1))); {u32 s=(u32)R(29);int e=fn_004F4594(c);if(e||(u32)R(31)!=0x505b4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L33;}
L32:{W(16,X32((u32)R(18)+(u32)(1)));}
L33:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;if(b){S32(c,(u32)R(17)+(u32)(4),R(0)); goto L39;}goto L35;}
L34:{S32(c,(u32)R(17)+(u32)(4),R(0));}
L35:{W(2,lwl(c,(u32)R(16)+(u32)(3),R(2)));}
L36:{W(2,lwr(c,(u32)R(16)+(u32)(0),R(2)));}
L37:{W(16,X32((u32)R(18)+(u32)(5)));}
L38:{S32(c,(u32)R(17)+(u32)(4),R(2));}
L39:{W(4,R(16)+R(0));}
L40:{if(++c->n>c->lim)return 1;W(31,0x505b70u);W(5,X32((u32)R(17)+(u32)(8))); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505b70u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L42;}
L41:{W(5,X32((u32)R(17)+(u32)(8)));}
L42:{W(4,R(2)+R(0));}
L43:{if(++c->n>c->lim)return 1;W(31,0x505b7cu);W(5,X32((u32)R(17)+(u32)(12))); {u32 s=(u32)R(29);int e=fn_00505418(c);if(e||(u32)R(31)!=0x505b7cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L45;}
L44:{W(5,X32((u32)R(17)+(u32)(12)));}
L45:{W(16,R(2)+R(0));}
L46:{W(5,X32(L32(c,(u32)R(17)+(u32)(0))));}
L47:{W(3,L8(c,(u32)R(16)+(u32)(0)));}
L48:{W(4,X32((u32)R(0)+(u32)(122)));}
L49:{S32(c,(u32)R(17)+(u32)(16),R(3));}
L50:{W(2,(u64)(s64)(s8)L8(c,(u32)R(5)+(u32)(0)));}
L51:{int b=R(2)!=R(4);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L58;}goto L53;}
L52:{W(16,X32((u32)R(16)+(u32)(1)));}
L53:{W(4,R(16)+R(0));}
L54:{if(++c->n>c->lim)return 1;W(31,0x505ba8u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505ba8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L56;}
L55:{W(5,R(29)+R(0));}
L56:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L57:{W(16,X32((u32)R(2)+(u32)R(3)));}
L58:{W(2,R(16)+R(0));}
L59:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L60:{W(18,L64(c,(u32)R(29)+(u32)(48)));}
L61:{W(17,L64(c,(u32)R(29)+(u32)(32)));}
L62:{W(16,L64(c,(u32)R(29)+(u32)(16)));}
L63:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L64:{W(29,X32((u32)R(29)+(u32)(80)));}
L65:{;}
return fn_00505BD0(c);
RES:switch((u32)R(31)){case 0x505b04u:goto L15;case 0x505b0cu:goto L17;case 0x505b18u:goto L20;case 0x505b20u:goto L22;case 0x505b30u:goto L26;case 0x505b38u:goto L28;case 0x505b4cu:goto L33;case 0x505b54u:goto L35;case 0x505b70u:goto L42;case 0x505b7cu:goto L45;case 0x505b9cu:goto L53;case 0x505ba8u:goto L56;case 0x505bccu:goto L65;}return 9;}
EXPORT int fn_00505BD0(Ctx*c){c->cur=0x505bd0u;fcnt[(0x505bd0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-80)));}
L1:{S64(c,(u32)R(29)+(u32)(48),R(18));}
L2:{S64(c,(u32)R(29)+(u32)(32),R(17));}
L3:{W(18,R(6)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(16),R(16));}
L5:{W(17,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(64),R(31));}
L7:{W(16,R(4)+R(0));}
L8:{W(3,L8(c,(u32)R(16)+(u32)(0)));}
L9:{W(2,R(3)&64ull);}
L10:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){goto L17;}goto L12;}
L11:{W(16,X32((u32)R(16)+(u32)(1)));}
L12:{W(4,X32(L32(c,(u32)R(18)+(u32)(8))));}
L13:{W(2,R(3)&63ull);}
L14:{W(3,X32(L32(c,(u32)R(7)+(u32)(0))));}
L15:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;muls(c,(u32)R(2),(u32)R(4));W(2,c->lo); if(b){return fn_00505CAC(c);}goto L17;}
L16:{muls(c,(u32)R(2),(u32)R(4));W(2,c->lo);}
L17:{W(2,R(3)&128ull);}
L18:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)&63ull); if(b){goto L23;}goto L20;}
L19:{W(2,R(3)&63ull);}
L20:{W(4,R(16)+R(0));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(4),R(2)); if(b){return fn_00505CE4(c);}goto L23;}
L22:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L23:{W(2,R(3)&192ull);}
L24:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,R(3)&63ull); if(b){goto L30;}goto L26;}
L25:{W(2,R(3)&63ull);}
L26:{W(3,X32((u32)R(17)+(u32)R(2)));}
L27:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L28:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(3)+(u32)(668),R(0)); if(b){return fn_00505F4C(c);}goto L30;}
L29:{S8(c,(u32)R(3)+(u32)(668),R(0));}
L30:{W(2,R(3)<(u64)(s64)(47));}
L31:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(0x5c0000u)); if(b){return fn_00505F44(c);}goto L33;}
L32:{W(2,X32(0x5c0000u));}
L33:{W(3,X32((u32)R(3)<<2));}
L34:{W(2,X32((u32)R(2)+(u32)(-21152)));}
L35:{W(3,X32((u32)R(3)+(u32)R(2)));}
L36:{W(4,X32(L32(c,(u32)R(3)+(u32)(0))));}
L37:{if(++c->n>c->lim)return 1;u32 t=(u32)R(4);; return dispatch(c,t);}
L38:{;}
return fn_00505C6C(c);
}
EXPORT int fn_00505C6C(Ctx*c){c->cur=0x505c6cu;fcnt[(0x505c6cu-0x100000u)>>2]++;
L0:{W(2,lwl(c,(u32)R(16)+(u32)(3),R(2)));}
L1:{W(2,lwr(c,(u32)R(16)+(u32)(0),R(2)));}
L2:{W(16,X32((u32)R(16)+(u32)(4)));}
L3:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(7)+(u32)(0),R(2)); if(b){return fn_00505F4C(c);}return fn_00505C80(c);}
L4:{S32(c,(u32)R(7)+(u32)(0),R(2));}
return fn_00505C80(c);
}
EXPORT int fn_00505C80(Ctx*c){c->cur=0x505c80u;fcnt[(0x505c80u-0x100000u)>>2]++;
L0:{W(3,L8(c,(u32)R(16)+(u32)(0)));}
L1:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L2:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(16,X32((u32)R(16)+(u32)(1))); if(b){return fn_00505CC8(c);}return fn_00505C90(c);}
L3:{W(16,X32((u32)R(16)+(u32)(1)));}
return fn_00505C90(c);
}
EXPORT int fn_00505C90(Ctx*c){c->cur=0x505c90u;fcnt[(0x505c90u-0x100000u)>>2]++;
L0:{W(2,L8(c,(u32)R(16)+(u32)(1)));}
L1:{W(4,L8(c,(u32)R(16)+(u32)(0)));}
L2:{W(2,R(2)<<8);}
L3:{W(3,X32(L32(c,(u32)R(7)+(u32)(0))));}
L4:{W(2,R(2)|R(4));}
L5:{W(16,X32((u32)R(16)+(u32)(2)));}
L6:{W(2,R(2)&65535ull);}
return fn_00505CAC(c);
}
EXPORT int fn_00505CAC(Ctx*c){c->cur=0x505cacu;fcnt[(0x505cacu-0x100000u)>>2]++;
L0:{W(3,X32((u32)R(3)+(u32)R(2)));}
L1:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(7)+(u32)(0),R(3)); if(b){return fn_00505F4C(c);}return fn_00505CB8(c);}
L2:{S32(c,(u32)R(7)+(u32)(0),R(3));}
return fn_00505CB8(c);
}
EXPORT int fn_00505CB8(Ctx*c){c->cur=0x505cb8u;fcnt[(0x505cb8u-0x100000u)>>2]++;
L0:{W(3,lwl(c,(u32)R(16)+(u32)(3),R(3)));}
L1:{W(3,lwr(c,(u32)R(16)+(u32)(0),R(3)));}
L2:{W(2,X32(L32(c,(u32)R(7)+(u32)(0))));}
L3:{W(16,X32((u32)R(16)+(u32)(4)));}
return fn_00505CC8(c);
}
EXPORT int fn_00505CC8(Ctx*c){c->cur=0x505cc8u;fcnt[(0x505cc8u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(2)+(u32)R(3)));}
L1:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(7)+(u32)(0),R(2)); if(b){return fn_00505F4C(c);}return fn_00505CD4(c);}
L2:{S32(c,(u32)R(7)+(u32)(0),R(2));}
return fn_00505CD4(c);
}
EXPORT int fn_00505CD4(Ctx*c){c->cur=0x505cd4u;fcnt[(0x505cd4u-0x100000u)>>2]++;
L0:{W(4,R(16)+R(0));}
L1:{if(++c->n>c->lim)return 1;W(31,0x505ce0u);W(5,R(29)|4ull); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505ce0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L3;}
L2:{W(5,R(29)|4ull);}
L3:{W(4,R(2)+R(0));}
return fn_00505CE4(c);
RES:switch((u32)R(31)){case 0x505ce0u:goto L3;}return 9;}
EXPORT int fn_00505CE4(Ctx*c){c->cur=0x505ce4u;fcnt[(0x505ce4u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505cecu);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505cecu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L2;}
L1:{W(5,R(29)+R(0));}
L2:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L3:{W(16,R(2)+R(0));}
L4:{W(5,X32(L32(c,(u32)R(18)+(u32)(12))));}
L5:{W(6,X32((u32)R(0)+(u32)(1)));}
L6:{W(2,X32(L32(c,(u32)R(29)+(u32)(4))));}
L7:{muls(c,(u32)R(4),(u32)R(5));W(4,c->lo);}
L8:{W(3,X32((u32)R(2)<<3));}
L9:{W(2,X32((u32)R(17)+(u32)R(2)));}
L10:{W(3,X32((u32)R(17)+(u32)R(3)));}
L11:{S8(c,(u32)R(2)+(u32)(668),R(6));}
L12:{S32(c,(u32)R(29)+(u32)(0),R(4));}
L13:{W(2,R(4)+R(0));}
L14:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(3)+(u32)(24),R(2)); if(b){return fn_00505F4C(c);}return fn_00505D24(c);}
L15:{S64(c,(u32)R(3)+(u32)(24),R(2));}
return fn_00505D24(c);
RES:switch((u32)R(31)){case 0x505cecu:goto L2;case 0x505d24u:return fn_00505D24(c);}return 9;}
EXPORT int fn_00505D24(Ctx*c){c->cur=0x505d24u;fcnt[(0x505d24u-0x100000u)>>2]++;
L0:{W(4,R(16)+R(0));}
L1:{if(++c->n>c->lim)return 1;W(31,0x505d30u);W(5,R(29)|4ull); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505d30u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L3;}
L2:{W(5,R(29)|4ull);}
L3:{W(3,X32(L32(c,(u32)R(29)+(u32)(4))));}
L4:{W(16,R(2)+R(0));}
L5:{W(3,X32((u32)R(17)+(u32)R(3)));}
L6:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S8(c,(u32)R(3)+(u32)(668),R(0)); if(b){return fn_00505F4C(c);}return fn_00505D44(c);}
L7:{S8(c,(u32)R(3)+(u32)(668),R(0));}
return fn_00505D44(c);
RES:switch((u32)R(31)){case 0x505d30u:goto L3;case 0x505d44u:return fn_00505D44(c);}return 9;}
EXPORT int fn_00505D44(Ctx*c){c->cur=0x505d44u;fcnt[(0x505d44u-0x100000u)>>2]++;
L0:{W(4,R(16)+R(0));}
L1:{if(++c->n>c->lim)return 1;W(31,0x505d50u);W(5,R(29)|4ull); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505d50u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L3;}
L2:{W(5,R(29)|4ull);}
L3:{W(4,R(2)+R(0));}
L4:{if(++c->n>c->lim)return 1;W(31,0x505d5cu);W(5,R(29)|8ull); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505d5cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,R(29)|8ull);}
L6:{W(4,X32(L32(c,(u32)R(29)+(u32)(4))));}
L7:{W(16,R(2)+R(0));}
L8:{W(3,X32(L32(c,(u32)R(29)+(u32)(8))));}
L9:{W(5,X32((u32)R(0)+(u32)(2)));}
L10:{W(2,X32((u32)R(4)<<3));}
L11:{W(4,X32((u32)R(17)+(u32)R(4)));}
L12:{W(3,R(3)<<32);}
L13:{S8(c,(u32)R(4)+(u32)(668),R(5));}
L14:{W(2,X32((u32)R(17)+(u32)R(2)));}
L15:{W(3,R(3)>>32);}
L16:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(2)+(u32)(24),R(3)); if(b){return fn_00505F4C(c);}return fn_00505D8C(c);}
L17:{S64(c,(u32)R(2)+(u32)(24),R(3));}
return fn_00505D8C(c);
RES:switch((u32)R(31)){case 0x505d50u:goto L3;case 0x505d5cu:goto L6;case 0x505d8cu:return fn_00505D8C(c);}return 9;}
EXPORT int fn_00505D8C(Ctx*c){c->cur=0x505d8cu;fcnt[(0x505d8cu-0x100000u)>>2]++;
L0:{W(4,R(16)+R(0));}
L1:{if(++c->n>c->lim)return 1;W(31,0x505d98u);W(5,R(29)|4ull); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505d98u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L3;}
L2:{W(5,R(29)|4ull);}
L3:{W(4,R(2)+R(0));}
L4:{if(++c->n>c->lim)return 1;W(31,0x505da4u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505da4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L6;}
L5:{W(5,R(29)+R(0));}
L6:{W(16,R(2)+R(0));}
L7:{W(3,L16(c,(u32)R(29)+(u32)(4)));}
L8:{W(2,X32(L32(c,(u32)R(29)+(u32)(0))));}
L9:{S16(c,(u32)R(17)+(u32)(664),R(3));}
L10:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(17)+(u32)(8),R(2)); if(b){return fn_00505F4C(c);}return fn_00505DBC(c);}
L11:{S64(c,(u32)R(17)+(u32)(8),R(2));}
return fn_00505DBC(c);
RES:switch((u32)R(31)){case 0x505d98u:goto L3;case 0x505da4u:goto L6;case 0x505dbcu:return fn_00505DBC(c);}return 9;}
EXPORT int fn_00505DBC(Ctx*c){c->cur=0x505dbcu;fcnt[(0x505dbcu-0x100000u)>>2]++;
L0:{W(4,R(16)+R(0));}
L1:{if(++c->n>c->lim)return 1;W(31,0x505dc8u);W(5,R(29)|4ull); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505dc8u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L3;}
L2:{W(5,R(29)|4ull);}
L3:{W(3,L16(c,(u32)R(29)+(u32)(4)));}
L4:{W(16,R(2)+R(0));}
L5:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S16(c,(u32)R(17)+(u32)(664),R(3)); if(b){return fn_00505F4C(c);}return fn_00505DD8(c);}
L6:{S16(c,(u32)R(17)+(u32)(664),R(3));}
return fn_00505DD8(c);
RES:switch((u32)R(31)){case 0x505dc8u:goto L3;case 0x505dd8u:return fn_00505DD8(c);}return 9;}
EXPORT int fn_00505DD8(Ctx*c){c->cur=0x505dd8u;fcnt[(0x505dd8u-0x100000u)>>2]++;
L0:{W(4,R(16)+R(0));}
L1:{if(++c->n>c->lim)return 1;W(31,0x505de4u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505de4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L3;}
L2:{W(5,R(29)+R(0));}
L3:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L4:{W(16,R(2)+R(0));}
L5:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(17)+(u32)(8),R(3)); if(b){return fn_00505F4C(c);}return fn_00505DF4(c);}
L6:{S64(c,(u32)R(17)+(u32)(8),R(3));}
return fn_00505DF4(c);
RES:switch((u32)R(31)){case 0x505de4u:goto L3;case 0x505df4u:return fn_00505DF4(c);}return 9;}
EXPORT int fn_00505DF4(Ctx*c){c->cur=0x505df4u;fcnt[(0x505df4u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505dfcu);W(4,X32((u32)R(0)+(u32)(760))); {u32 s=(u32)R(29);int e=fn_004F72A0(c);if(e||(u32)R(31)!=0x505dfcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L2;}
L1:{W(4,X32((u32)R(0)+(u32)(760)));}
L2:{W(5,X32((u32)R(17)+(u32)(736)));}
L3:{W(4,R(2)+R(0));}
L4:{W(3,R(17)+R(0));}
L5:{W(6,L64(c,(u32)R(3)+(u32)(0)));}
L6:{W(7,L64(c,(u32)R(3)+(u32)(8)));}
L7:{W(8,L64(c,(u32)R(3)+(u32)(16)));}
L8:{W(9,L64(c,(u32)R(3)+(u32)(24)));}
L9:{S64(c,(u32)R(4)+(u32)(0),R(6));}
L10:{S64(c,(u32)R(4)+(u32)(8),R(7));}
L11:{S64(c,(u32)R(4)+(u32)(16),R(8));}
L12:{S64(c,(u32)R(4)+(u32)(24),R(9));}
L13:{W(3,X32((u32)R(3)+(u32)(32)));}
L14:{W(4,X32((u32)R(4)+(u32)(32)));}
L15:{;}
L16:{int b=R(3)!=R(5);if(++c->n>c->lim)return 1;; if(b){goto L5;}goto L18;}
L17:{;}
L18:{W(5,L64(c,(u32)R(3)+(u32)(0)));}
L19:{W(6,L64(c,(u32)R(3)+(u32)(8)));}
L20:{W(7,L64(c,(u32)R(3)+(u32)(16)));}
L21:{S64(c,(u32)R(4)+(u32)(0),R(5));}
L22:{S64(c,(u32)R(4)+(u32)(8),R(6));}
L23:{S64(c,(u32)R(4)+(u32)(16),R(7));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(17)+(u32)(752),R(2)); if(b){return fn_00505F4C(c);}return fn_00505E5C(c);}
L25:{S32(c,(u32)R(17)+(u32)(752),R(2));}
return fn_00505E5C(c);
RES:switch((u32)R(31)){case 0x505dfcu:goto L2;case 0x505e3cu:goto L18;case 0x505e5cu:return fn_00505E5C(c);}return 9;}
EXPORT int fn_00505E5C(Ctx*c){c->cur=0x505e5cu;fcnt[(0x505e5cu-0x100000u)>>2]++;
L0:{W(4,X32(L32(c,(u32)R(17)+(u32)(752))));}
L1:{W(5,R(17)+R(0));}
L2:{W(2,X32((u32)R(4)+(u32)(736)));}
L3:{W(6,R(4)+R(0));}
L4:{W(9,L64(c,(u32)R(6)+(u32)(0)));}
L5:{W(3,L64(c,(u32)R(6)+(u32)(8)));}
L6:{W(7,L64(c,(u32)R(6)+(u32)(16)));}
L7:{W(8,L64(c,(u32)R(6)+(u32)(24)));}
L8:{S64(c,(u32)R(5)+(u32)(0),R(9));}
L9:{S64(c,(u32)R(5)+(u32)(8),R(3));}
L10:{S64(c,(u32)R(5)+(u32)(16),R(7));}
L11:{S64(c,(u32)R(5)+(u32)(24),R(8));}
L12:{W(6,X32((u32)R(6)+(u32)(32)));}
L13:{W(5,X32((u32)R(5)+(u32)(32)));}
L14:{;}
L15:{int b=R(6)!=R(2);if(++c->n>c->lim)return 1;; if(b){goto L4;}goto L17;}
L16:{;}
L17:{W(9,L64(c,(u32)R(6)+(u32)(0)));}
L18:{W(2,L64(c,(u32)R(6)+(u32)(8)));}
L19:{W(3,L64(c,(u32)R(6)+(u32)(16)));}
L20:{S64(c,(u32)R(5)+(u32)(0),R(9));}
L21:{S64(c,(u32)R(5)+(u32)(8),R(2));}
L22:{if(++c->n>c->lim)return 1;W(31,0x505ebcu);S64(c,(u32)R(5)+(u32)(16),R(3)); {u32 s=(u32)R(29);int e=fn_004F72F0(c);if(e||(u32)R(31)!=0x505ebcu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L24;}
L23:{S64(c,(u32)R(5)+(u32)(16),R(3));}
L24:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){return fn_00505F50(c);}return fn_00505EC4(c);}
L25:{W(2,R(16)+R(0));}
return fn_00505EC4(c);
RES:switch((u32)R(31)){case 0x505ea0u:goto L17;case 0x505ebcu:goto L24;case 0x505ec4u:return fn_00505EC4(c);}return 9;}
EXPORT int fn_00505EC4(Ctx*c){c->cur=0x505ec4u;fcnt[(0x505ec4u-0x100000u)>>2]++;
L0:{W(2,X32((u32)R(0)+(u32)(16)));}
L1:{W(4,X32((u32)R(0)+(u32)(16)));}
L2:{S32(c,(u32)R(29)+(u32)(4),R(2));}
L3:{W(7,X32((u32)R(0)+(u32)(16)));}
L4:{W(9,X32((u32)R(17)+(u32)(668)));}
L5:{W(8,X32((u32)R(17)+(u32)(24)));}
L6:{;}
L7:{W(2,X32((u32)R(4)+(u32)(-16)));}
L8:{W(6,X32((u32)R(4)+(u32)(1)));}
L9:{W(5,X32((u32)R(9)+(u32)R(7)));}
L10:{W(2,X32((u32)R(2)<<2));}
L11:{W(3,X32((u32)R(0)+(u32)(1)));}
L12:{W(4,X32((u32)R(4)<<3));}
L13:{S8(c,(u32)R(5)+(u32)(0),R(3));}
L14:{W(2,R(2)<<32);}
L15:{W(4,X32((u32)R(8)+(u32)R(4)));}
L16:{W(2,R(2)>>32);}
L17:{S32(c,(u32)R(29)+(u32)(4),R(6));}
L18:{W(7,R(6)+R(0));}
L19:{S64(c,(u32)R(4)+(u32)(0),R(2));}
L20:{W(2,R(7)<(u64)(s64)(32));}
L21:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(7)+R(0)); if(b){goto L7;}goto L23;}
L22:{W(4,R(7)+R(0));}
L23:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){return fn_00505F50(c);}return fn_00505F28(c);}
L24:{W(2,R(16)+R(0));}
return fn_00505F28(c);
}
EXPORT int fn_00505F28(Ctx*c){c->cur=0x505f28u;fcnt[(0x505f28u-0x100000u)>>2]++;
L0:{W(4,R(16)+R(0));}
L1:{if(++c->n>c->lim)return 1;W(31,0x505f34u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x505f34u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L3;}
L2:{W(5,R(29)+R(0));}
L3:{W(3,X32(L32(c,(u32)R(29)+(u32)(0))));}
L4:{W(16,R(2)+R(0));}
L5:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(17)+(u32)(16),R(3)); if(b){return fn_00505F4C(c);}return fn_00505F44(c);}
L6:{S64(c,(u32)R(17)+(u32)(16),R(3));}
return fn_00505F44(c);
RES:switch((u32)R(31)){case 0x505f34u:goto L3;case 0x505f44u:return fn_00505F44(c);}return 9;}
EXPORT int fn_00505F44(Ctx*c){c->cur=0x505f44u;fcnt[(0x505f44u-0x100000u)>>2]++;
L0:{if(++c->n>c->lim)return 1;W(31,0x505f4cu);; {u32 s=(u32)R(29);int e=fn_004F6FB0(c);if(e||(u32)R(31)!=0x505f4cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}return fn_00505F4C(c);}
L1:{;}
return fn_00505F4C(c);
RES:switch((u32)R(31)){case 0x505f4cu:return fn_00505F4C(c);}return 9;}
EXPORT int fn_00505F4C(Ctx*c){c->cur=0x505f4cu;fcnt[(0x505f4cu-0x100000u)>>2]++;
L0:{W(2,R(16)+R(0));}
return fn_00505F50(c);
}
EXPORT int fn_00505F50(Ctx*c){c->cur=0x505f50u;fcnt[(0x505f50u-0x100000u)>>2]++;
L0:{W(31,L64(c,(u32)R(29)+(u32)(64)));}
L1:{W(18,L64(c,(u32)R(29)+(u32)(48)));}
L2:{W(17,L64(c,(u32)R(29)+(u32)(32)));}
L3:{W(16,L64(c,(u32)R(29)+(u32)(16)));}
L4:{W(29,X32((u32)R(29)+(u32)(80)));return 0;}
L5:{W(29,X32((u32)R(29)+(u32)(80)));}
return fn_00505F68(c);
}
EXPORT int fn_00505F68(Ctx*c){c->cur=0x505f68u;fcnt[(0x505f68u-0x100000u)>>2]++;
L0:{W(3,X32(0x610000u));}
L1:{W(2,X32(L32(c,(u32)R(3)+(u32)(27752))));}
L2:{S32(c,(u32)R(5)+(u32)(12),R(4));}
L3:{S32(c,(u32)R(5)+(u32)(20),R(2));}
L4:{S32(c,(u32)R(3)+(u32)(27752),R(5));}
L5:{S32(c,(u32)R(5)+(u32)(8),R(4));}
L6:{S32(c,(u32)R(5)+(u32)(4),R(0));}
L7:{S32(c,(u32)R(5)+(u32)(0),R(0));}
L8:{S32(c,(u32)R(5)+(u32)(16),R(0));return 0;}
L9:{S32(c,(u32)R(5)+(u32)(16),R(0));}
return fn_00505F90(c);
}
EXPORT int fn_00505F90(Ctx*c){c->cur=0x505f90u;fcnt[(0x505f90u-0x100000u)>>2]++;
L0:{W(2,X32(0x610000u));}
L1:{W(29,X32((u32)R(29)+(u32)(-32)));}
L2:{W(3,X32(L32(c,(u32)R(2)+(u32)(27752))));}
L3:{W(5,X32((u32)R(2)+(u32)(27752)));}
L4:{S64(c,(u32)R(29)+(u32)(16),R(31));}
L5:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S64(c,(u32)R(29)+(u32)(0),R(16)); if(b){goto L21;}goto L7;}
L6:{S64(c,(u32)R(29)+(u32)(0),R(16));}
L7:{;}
L8:{W(16,X32(L32(c,(u32)R(5)+(u32)(0))));}
L9:{W(2,X32(L32(c,(u32)R(16)+(u32)(8))));}
L10:{int b=R(2)!=R(4);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(16)+(u32)(20)))); if(b){goto L19;}goto L12;}
L11:{W(2,X32(L32(c,(u32)R(16)+(u32)(20))));}
L12:{W(3,X32(L32(c,(u32)R(16)+(u32)(0))));}
L13:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(5)+(u32)(0),R(2)); if(b){goto L25;}goto L15;}
L14:{S32(c,(u32)R(5)+(u32)(0),R(2));}
L15:{if(++c->n>c->lim)return 1;W(31,0x505fd4u);W(4,X32(L32(c,(u32)R(16)+(u32)(12)))); {u32 s=(u32)R(29);int e=fn_004F72F0(c);if(e||(u32)R(31)!=0x505fd4u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L17;}
L16:{W(4,X32(L32(c,(u32)R(16)+(u32)(12))));}
L17:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(16)+R(0)); if(b){goto L26;}goto L19;}
L18:{W(2,R(16)+R(0));}
L19:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(5,X32((u32)R(16)+(u32)(20))); if(b){goto L8;}goto L21;}
L20:{W(5,X32((u32)R(16)+(u32)(20)));}
L21:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L22:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L23:{if(++c->n>c->lim)return 1;W(29,X32((u32)R(29)+(u32)(32)));return fn_004F6FB0(c);}
L24:{W(29,X32((u32)R(29)+(u32)(32)));}
L25:{W(2,R(16)+R(0));}
L26:{W(31,L64(c,(u32)R(29)+(u32)(16)));}
L27:{W(16,L64(c,(u32)R(29)+(u32)(0)));}
L28:{W(29,X32((u32)R(29)+(u32)(32)));return 0;}
L29:{W(29,X32((u32)R(29)+(u32)(32)));}
return fn_00506008(c);
RES:switch((u32)R(31)){case 0x505facu:goto L7;case 0x505fc0u:goto L12;case 0x505fccu:goto L15;case 0x505fd4u:goto L17;case 0x505fdcu:goto L19;case 0x505fe4u:goto L21;case 0x505ff4u:goto L25;case 0x506008u:return fn_00506008(c);}return 9;}
EXPORT int fn_00506008(Ctx*c){c->cur=0x506008u;fcnt[(0x506008u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-960)));}
L1:{S64(c,(u32)R(29)+(u32)(912),R(22));}
L2:{S64(c,(u32)R(29)+(u32)(928),R(23));}
L3:{W(22,R(4)+R(0));}
L4:{S64(c,(u32)R(29)+(u32)(848),R(18));}
L5:{W(23,R(5)+R(0));}
L6:{S64(c,(u32)R(29)+(u32)(944),R(31));}
L7:{S64(c,(u32)R(29)+(u32)(896),R(21));}
L8:{S64(c,(u32)R(29)+(u32)(880),R(20));}
L9:{S64(c,(u32)R(29)+(u32)(864),R(19));}
L10:{S64(c,(u32)R(29)+(u32)(832),R(17));}
L11:{if(++c->n>c->lim)return 1;W(31,0x50603cu);S64(c,(u32)R(29)+(u32)(816),R(16)); {u32 s=(u32)R(29);int e=fn_005059E0(c);if(e||(u32)R(31)!=0x50603cu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L13;}
L12:{S64(c,(u32)R(29)+(u32)(816),R(16));}
L13:{W(18,R(2)+R(0));}
L14:{int b=R(18)==R(0);if(++c->n>c->lim)return 1;W(4,R(18)+R(0)); if(b){goto L21;}goto L16;}
L15:{W(4,R(18)+R(0));}
L16:{if(++c->n>c->lim)return 1;W(31,0x506050u);W(5,R(29)+R(0)); {u32 s=(u32)R(29);int e=fn_00505AC8(c);if(e||(u32)R(31)!=0x506050u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L18;}
L17:{W(5,R(29)+R(0));}
L18:{W(16,R(2)+R(0));}
L19:{int b=R(16)!=R(0);if(++c->n>c->lim)return 1;W(20,X32((u32)R(29)+(u32)(32))); if(b){goto L23;}goto L21;}
L20:{W(20,X32((u32)R(29)+(u32)(32)));}
L21:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(2,R(0)+R(0)); if(b){goto L107;}goto L23;}
L22:{W(2,R(0)+R(0));}
L23:{W(5,R(0)+R(0));}
L24:{W(4,R(20)+R(0));}
L25:{if(++c->n>c->lim)return 1;W(31,0x506074u);W(6,X32((u32)R(0)+(u32)(760))); {u32 s=(u32)R(29);int e=fn_004F4130(c);if(e||(u32)R(31)!=0x506074u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L27;}
L26:{W(6,X32((u32)R(0)+(u32)(760)));}
L27:{W(3,X32(L32(c,(u32)R(18)+(u32)(4))));}
L28:{W(4,L16(c,(u32)R(29)+(u32)(16)));}
L29:{W(3,X32((u32)R(3)+(u32)(-4)));}
L30:{W(5,X32(L32(c,(u32)R(29)+(u32)(4))));}
L31:{S16(c,(u32)R(29)+(u32)(698),R(4));}
L32:{W(3,X32((u32)R(18)-(u32)R(3)));}
L33:{W(2,X32(L32(c,(u32)R(3)+(u32)(0))));}
L34:{W(3,X32((u32)R(3)+(u32)R(2)));}
L35:{W(17,X32((u32)R(3)+(u32)(4)));}
L36:{W(2,R(16)<R(17));}
L37:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(36),R(5)); if(b){goto L52;}goto L39;}
L38:{S32(c,(u32)R(29)+(u32)(36),R(5));}
L39:{W(19,X32((u32)R(18)+(u32)(16)));}
L40:{W(21,X32((u32)R(29)+(u32)(768)));}
L41:{W(4,R(16)+R(0));}
L42:{W(5,R(20)+R(0));}
L43:{W(6,R(29)+R(0));}
L44:{if(++c->n>c->lim)return 1;W(31,0x5060c0u);W(7,R(0)+R(0)); {u32 s=(u32)R(29);int e=fn_00505BD0(c);if(e||(u32)R(31)!=0x5060c0u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L46;}
L45:{W(7,R(0)+R(0));}
L46:{W(16,R(2)+R(0));}
L47:{W(2,R(16)<R(17));}
L48:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L42;}goto L50;}
L49:{W(4,R(16)+R(0));}
L50:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(4,X32(L32(c,(u32)R(29)+(u32)(0)))); if(b){goto L55;}goto L52;}
L51:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L52:{W(19,X32((u32)R(18)+(u32)(16)));}
L53:{W(21,X32((u32)R(29)+(u32)(768)));}
L54:{W(4,X32(L32(c,(u32)R(29)+(u32)(0))));}
L55:{W(3,X32((u32)R(0)+(u32)(122)));}
L56:{W(2,(u64)(s64)(s8)L8(c,(u32)R(4)+(u32)(0)));}
L57:{int b=R(2)!=R(3);if(++c->n>c->lim)return 1;W(16,R(19)+R(0)); if(b){goto L64;}goto L59;}
L58:{W(16,R(19)+R(0));}
L59:{W(4,R(16)+R(0));}
L60:{if(++c->n>c->lim)return 1;W(31,0x506100u);W(5,X32((u32)R(29)+(u32)(800))); {u32 s=(u32)R(29);int e=fn_005053D0(c);if(e||(u32)R(31)!=0x506100u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L62;}
L61:{W(5,X32((u32)R(29)+(u32)(800)));}
L62:{W(3,X32(L32(c,(u32)R(29)+(u32)(800))));}
L63:{W(16,X32((u32)R(2)+(u32)R(3)));}
L64:{W(2,X32(L32(c,(u32)R(18)+(u32)(0))));}
L65:{W(5,X32(L32(c,(u32)R(18)+(u32)(8))));}
L66:{W(2,X32((u32)R(18)+(u32)R(2)));}
L67:{W(17,X32((u32)R(2)+(u32)(4)));}
L68:{W(2,R(16)<R(17));}
L69:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(29)+(u32)(804),R(5)); if(b){goto L87;}goto L71;}
L70:{S32(c,(u32)R(29)+(u32)(804),R(5));}
L71:{W(2,R(22)<R(5));}
L72:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(4,R(20)+R(0)); if(b){goto L88;}goto L74;}
L73:{W(4,R(20)+R(0));}
L74:{W(18,X32((u32)R(29)+(u32)(804)));}
L75:{W(4,R(16)+R(0));}
L76:{W(5,R(20)+R(0));}
L77:{W(6,R(29)+R(0));}
L78:{if(++c->n>c->lim)return 1;W(31,0x506148u);W(7,R(18)+R(0)); {u32 s=(u32)R(29);int e=fn_00505BD0(c);if(e||(u32)R(31)!=0x506148u){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}}goto L80;}
L79:{W(7,R(18)+R(0));}
L80:{W(16,R(2)+R(0));}
L81:{W(2,R(16)<R(17));}
L82:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(2,X32(L32(c,(u32)R(29)+(u32)(804)))); if(b){goto L87;}goto L84;}
L83:{W(2,X32(L32(c,(u32)R(29)+(u32)(804))));}
L84:{W(2,R(22)<R(2));}
L85:{int b=R(2)==R(0);if(++c->n>c->lim)return 1;W(4,R(16)+R(0)); if(b){goto L76;}goto L87;}
L86:{W(4,R(16)+R(0));}
L87:{W(4,R(20)+R(0));}
L88:{W(2,R(23)+R(0));}
L89:{W(3,L64(c,(u32)R(4)+(u32)(0)));}
L90:{W(5,L64(c,(u32)R(4)+(u32)(8)));}
L91:{W(6,L64(c,(u32)R(4)+(u32)(16)));}
L92:{W(7,L64(c,(u32)R(4)+(u32)(24)));}
L93:{S64(c,(u32)R(2)+(u32)(0),R(3));}
L94:{S64(c,(u32)R(2)+(u32)(8),R(5));}
L95:{S64(c,(u32)R(2)+(u32)(16),R(6));}
L96:{S64(c,(u32)R(2)+(u32)(24),R(7));}
L97:{W(4,X32((u32)R(4)+(u32)(32)));}
L98:{W(2,X32((u32)R(2)+(u32)(32)));}
L99:{;}
L100:{int b=R(4)!=R(21);if(++c->n>c->lim)return 1;; if(b){goto L89;}goto L102;}
L101:{;}
L102:{W(3,L64(c,(u32)R(4)+(u32)(0)));}
L103:{W(5,L64(c,(u32)R(4)+(u32)(8)));}
L104:{S64(c,(u32)R(2)+(u32)(0),R(3));}
L105:{S64(c,(u32)R(2)+(u32)(8),R(5));}
L106:{W(2,R(23)+R(0));}
L107:{W(31,L64(c,(u32)R(29)+(u32)(944)));}
L108:{W(23,L64(c,(u32)R(29)+(u32)(928)));}
L109:{W(22,L64(c,(u32)R(29)+(u32)(912)));}
L110:{W(21,L64(c,(u32)R(29)+(u32)(896)));}
L111:{W(20,L64(c,(u32)R(29)+(u32)(880)));}
L112:{W(19,L64(c,(u32)R(29)+(u32)(864)));}
L113:{W(18,L64(c,(u32)R(29)+(u32)(848)));}
L114:{W(17,L64(c,(u32)R(29)+(u32)(832)));}
L115:{W(16,L64(c,(u32)R(29)+(u32)(816)));}
L116:{W(29,X32((u32)R(29)+(u32)(960)));return 0;}
L117:{W(29,X32((u32)R(29)+(u32)(960)));}
return fn_005061E0(c);
RES:switch((u32)R(31)){case 0x50603cu:goto L13;case 0x506048u:goto L16;case 0x506050u:goto L18;case 0x50605cu:goto L21;case 0x506064u:goto L23;case 0x506074u:goto L27;case 0x5060a4u:goto L39;case 0x5060c0u:goto L46;case 0x5060d0u:goto L50;case 0x5060d8u:goto L52;case 0x5060f4u:goto L59;case 0x506100u:goto L62;case 0x506124u:goto L71;case 0x506130u:goto L74;case 0x506148u:goto L80;case 0x506158u:goto L84;case 0x506164u:goto L87;case 0x5061a0u:goto L102;case 0x5061e0u:return fn_005061E0(c);}return 9;}
EXPORT int fn_005061E0(Ctx*c){c->cur=0x5061e0u;fcnt[(0x5061e0u-0x100000u)>>2]++;
L0:{W(29,X32((u32)R(29)+(u32)(-64)));}
L1:{W(15,R(4)+R(0));}
L2:{S64(c,(u32)R(29)+(u32)(48),R(30));}
L3:{W(4,X32(0xffff0000u));}
L4:{S64(c,(u32)R(29)+(u32)(32),R(16));}
L5:{W(30,R(29)+R(0));}
L6:{W(12,R(5)+R(0));}
L7:{W(4,R(4)|65535ull);}
L8:{W(24,X32(L32(c,(u32)R(15)+(u32)(4))));}
L9:{W(9,R(0)+R(0));}
L10:{W(2,X32((u32)R(24)<<5));}
L11:{W(2,X32((u32)R(2)>>3));}
L12:{W(2,X32((u32)R(2)+(u32)(15)));}
L13:{W(2,X32((u32)R(2)>>4));}
L14:{W(2,X32((u32)R(2)<<4));}
L15:{W(29,X32((u32)R(29)-(u32)R(2)));}
L16:{int b=R(24)==R(0);if(++c->n>c->lim)return 1;W(16,R(29)+R(0)); if(b){goto L71;}goto L18;}
L17:{W(16,R(29)+R(0));}
L18:{W(13,X32(0xffff0000u));}
L19:{W(13,R(13)|65535ull);}
L20:{W(8,R(4)+R(0));}
L21:{int b=R(8)==R(13);if(++c->n>c->lim)return 1;W(11,X32((u32)R(9)<<2)); if(b){goto L63;}goto L23;}
L22:{W(11,X32((u32)R(9)<<2));}
L23:{W(7,X32(L32(c,(u32)R(15)+(u32)(0))));}
L24:{W(6,X32((u32)R(8)<<2));}
L25:{W(2,X32((u32)R(11)+(u32)R(7)));}
L26:{W(3,X32((u32)R(6)+(u32)R(7)));}
L27:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L28:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L29:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L30:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L31:{W(2,X32((u32)R(2)-(u32)R(3)));}
L32:{int b=(s64)R(2)>=0;if(++c->n>c->lim)return 1;W(25,R(11)+R(0)); if(b){goto L63;}goto L34;}
L33:{W(25,R(11)+R(0));}
L34:{W(14,X32(L32(c,(u32)R(12)+(u32)(0))));}
L35:{W(10,X32((u32)R(9)+(u32)(1)));}
L36:{W(4,X32(L32(c,(u32)R(12)+(u32)(4))));}
L37:{W(2,X32((u32)R(6)+(u32)R(7)));}
L38:{W(5,X32(L32(c,(u32)R(2)+(u32)(0))));}
L39:{W(3,X32((u32)R(16)+(u32)R(6)));}
L40:{W(2,X32((u32)R(4)<<2));}
L41:{W(8,X32(L32(c,(u32)R(3)+(u32)(0))));}
L42:{W(2,X32((u32)R(2)+(u32)R(14)));}
L43:{W(4,X32((u32)R(4)+(u32)(1)));}
L44:{S32(c,(u32)R(2)+(u32)(0),R(5));}
L45:{S32(c,(u32)R(12)+(u32)(4),R(4));}
L46:{W(7,X32(L32(c,(u32)R(15)+(u32)(0))));}
L47:{W(2,X32((u32)R(6)+(u32)R(7)));}
L48:{int b=R(8)==R(13);if(++c->n>c->lim)return 1;S32(c,(u32)R(2)+(u32)(0),R(0)); if(b){goto L64;}goto L50;}
L49:{S32(c,(u32)R(2)+(u32)(0),R(0));}
L50:{W(2,X32((u32)R(8)<<2));}
L51:{W(3,X32((u32)R(25)+(u32)R(7)));}
L52:{W(6,R(2)+R(0));}
L53:{W(5,X32(L32(c,(u32)R(3)+(u32)(0))));}
L54:{W(2,X32((u32)R(6)+(u32)R(7)));}
L55:{W(4,X32(L32(c,(u32)R(2)+(u32)(0))));}
L56:{W(3,X32(L32(c,(u32)R(5)+(u32)(8))));}
L57:{W(2,X32(L32(c,(u32)R(4)+(u32)(8))));}
L58:{W(3,X32((u32)R(3)-(u32)R(2)));}
L59:{int b=(s64)R(3)<0;if(++c->n>c->lim)return 1;W(4,R(9)+R(0)); if(b){goto L36;}goto L61;}
L60:{W(4,R(9)+R(0));}
L61:{int b=R(0)==R(0);if(++c->n>c->lim)return 1;W(3,X32((u32)R(16)+(u32)R(11))); if(b){goto L66;}goto L63;}
L62:{W(3,X32((u32)R(16)+(u32)R(11)));}
L63:{W(10,X32((u32)R(9)+(u32)(1)));}
L64:{W(4,R(9)+R(0));}
L65:{W(3,X32((u32)R(16)+(u32)R(11)));}
L66:{W(9,R(10)+R(0));}
L67:{W(2,R(9)<R(24));}
L68:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;S32(c,(u32)R(3)+(u32)(0),R(8)); if(b){goto L20;}goto L70;}
L69:{S32(c,(u32)R(3)+(u32)(0),R(8));}
L70:{W(9,R(0)+R(0));}
L71:{int b=R(24)==R(0);if(++c->n>c->lim)return 1;W(8,R(0)+R(0)); if(b){goto L87;}goto L73;}
L72:{W(8,R(0)+R(0));}
L73:{W(7,X32(L32(c,(u32)R(15)+(u32)(0))));}
L74:{W(2,X32((u32)R(9)<<2));}
L75:{;}
L76:{W(2,X32((u32)R(2)+(u32)R(7)));}
L77:{W(3,X32(L32(c,(u32)R(2)+(u32)(0))));}
L78:{int b=R(3)==R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(8)<<2)); if(b){goto L83;}goto L80;}
L79:{W(2,X32((u32)R(8)<<2));}
L80:{W(2,X32((u32)R(2)+(u32)R(7)));}
L81:{W(8,X32((u32)R(8)+(u32)(1)));}
L82:{S32(c,(u32)R(2)+(u32)(0),R(3));}
L83:{W(9,X32((u32)R(9)+(u32)(1)));}
L84:{W(2,R(9)<R(24));}
L85:{int b=R(2)!=R(0);if(++c->n>c->lim)return 1;W(2,X32((u32)R(9)<<2)); if(b){goto L76;}goto L87;}
L86:{W(2,X32((u32)R(9)<<2));}
L87:{S32(c,(u32)R(15)+(u32)(4),R(8));}
L88:{W(29,R(30)+R(0));}
L89:{W(30,L64(c,(u32)R(29)+(u32)(48)));}
L90:{W(16,L64(c,(u32)R(29)+(u32)(32)));}
L91:{W(29,X32((u32)R(29)+(u32)(64)));return 0;}
L92:{W(29,X32((u32)R(29)+(u32)(64)));}
return fn_00506354(c);
}
EXPORT int fn_00506354(Ctx*c){c->cur=0x506354u;fcnt[(0x506354u-0x100000u)>>2]++;
L0:{W(4,X32(0x540000u));}
L1:{W(5,X32(0x610000u));}
L2:{W(4,X32((u32)R(4)+(u32)(-26044)));}
L3:{if(++c->n>c->lim)return 1;W(5,X32((u32)R(5)+(u32)(27760)));return fn_00505F68(c);}
L4:{W(5,X32((u32)R(5)+(u32)(27760)));}
L5:{;}
return fn_0050636C(c);
}
EXPORT int fn_0050636C(Ctx*c){c->cur=0x50636cu;fcnt[(0x50636cu-0x100000u)>>2]++;
L0:{W(4,X32(0x540000u));}
L1:{if(++c->n>c->lim)return 1;W(4,X32((u32)R(4)+(u32)(-26044)));return fn_00505F90(c);}
L2:{W(4,X32((u32)R(4)+(u32)(-26044)));}
L3:{;}
L4:{;}
return 3;
}
