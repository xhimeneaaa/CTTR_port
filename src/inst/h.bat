@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@cl /nologo /O1 /w /DBOOT /FIcnt.h /I..\full /c p13.c /Foo\
@cl /nologo /O1 /w /DBOOT /I..\full /c hk.c /Fohk.obj
@copy /y ..\full\o2\p09.obj o\ >nul
@cl /nologo /c cnt.c /Focnt.obj
@link /nologo /STACK:268435456 /OUT:..\full\booti.exe o\*.obj cnt.obj hk.obj ..\full\ot\boott.obj ..\full\ot\dispt.obj ..\full\ot\video.obj user32.lib gdi32.lib
