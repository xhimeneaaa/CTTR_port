@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@if exist boott.exe del boott.exe
@if not exist ot mkdir ot
@copy /y o\*.obj ot >nul
@if exist ot\boot.obj del ot\boot.obj
@cl /nologo /O1 /Ob0 /w /DBOOT /c boott.c /Foot/
@link /nologo /STACK:268435456 /OUT:boott.exe ot\*.obj
