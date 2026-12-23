@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@if exist boott.exe del boott.exe
@if not exist ot mkdir ot
@copy /y o2\*.obj ot >nul
@del ot\video.obj >nul 2>nul
@if exist ot\boot.obj del ot\boot.obj
@del ot\disp.obj
@cl /nologo /O2 /Ob2 /w /DBOOT /c boott.c dispt.c /Foot/
@cl /nologo /O2 /w /DBOOT /c video.c /Foot/
@link /nologo /STACK:268435456 /MAP:boott.map /OUT:boott.exe ot\*.obj user32.lib gdi32.lib
