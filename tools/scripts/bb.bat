@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@if not exist o mkdir o
@cl /nologo /O1 /Ob0 /MP /w /DBOOT p*.c disp.c boot.c /Foo/ /Fe:boot.exe /link /STACK:268435456
