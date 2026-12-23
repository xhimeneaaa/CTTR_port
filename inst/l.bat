@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@cl /nologo /c cnt.c /Focnt.obj
@link /nologo /STACK:268435456 /OUT:..\full\booti.exe o\*.obj cnt.obj ..\full\ot\boott.obj ..\full\ot\dispt.obj ..\full\ot\video.obj user32.lib gdi32.lib
