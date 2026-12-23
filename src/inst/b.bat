@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@cl /nologo /MP10 /O1 /w /DBOOT /FIcnt.h /I..\full /c p*.c /Foo\
