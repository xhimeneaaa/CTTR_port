#include <windows.h>
#include <stdio.h>
unsigned fcnt[0x110000];
unsigned repx, nrep;
static DWORD WINAPI t(LPVOID p){int i;char n[40];for(i=0;;i++){FILE*f;Sleep(10000);sprintf(n,"fcnt%02d.bin",i);f=fopen(n,"wb");fwrite(fcnt,4,0x110000,f);fclose(f);}}
static void ini(void){CreateThread(0,0,t,0,0,0);}
#pragma section(".CRT$XCU",read)
__declspec(allocate(".CRT$XCU")) void(*pini)(void)=ini;
