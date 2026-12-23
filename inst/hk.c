#include <windows.h>
#include <stdio.h>
#include "rt.h"
static FILE*hf;static float F(u32 v){float f;memcpy(&f,&v,4);return f;}
void hk1(Ctx*c){u32 a=(u32)c->r[5][0],p,v,q=(u32)c->r[6][0];LARGE_INTEGER t;if(!hf)hf=fopen("hk.txt","w");QueryPerformanceCounter(&t);
p=L32(c,a);v=L32(c,a+4);
fprintf(hf,"%.4f n=%u P %.4f %.4f %.4f V %.5f %.5f %.5f R %.4f %.4f %.4f %.4f %.4f %.4f",t.QuadPart/1e7,L8(c,q+1584),F(L32(c,p)),F(L32(c,p+4)),F(L32(c,p+8)),F(L32(c,v)),F(L32(c,v+4)),F(L32(c,v+8)),F(L32(c,a+12)),F(L32(c,a+16)),F(L32(c,a+20)),F(L32(c,a+24)),F(L32(c,a+28)),F(L32(c,a+32)));
{u32 k,n=L8(c,q+1584);for(k=0;k<n&&k<3;k++){u32 e=q+k*32;fprintf(hf," [%.3f %.3f %.3f | %.3f %.3f %.3f t=%.4g %x]",F(L32(c,e)),F(L32(c,e+4)),F(L32(c,e+8)),F(L32(c,e+12)),F(L32(c,e+16)),F(L32(c,e+20)),F(L32(c,e+24)),L32(c,e+28));}}fprintf(hf,"\n");}
