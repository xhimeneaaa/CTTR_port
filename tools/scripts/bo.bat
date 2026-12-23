@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@if not exist o2 mkdir o2
@cl /nologo /O2 /Ob2 /MP10 /w /DBOOT /c p*.c disp.c /Foo2/
