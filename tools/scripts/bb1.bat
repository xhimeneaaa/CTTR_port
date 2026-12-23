@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@cl /nologo /O1 /Ob0 /w /DBOOT /c boot.c /Foo/
@link /nologo /STACK:268435456 /OUT:boot.exe o\*.obj
