@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@cl /nologo /O2 /Ob2 /w /DBOOT /c p18.c p20.c /Foo2\
