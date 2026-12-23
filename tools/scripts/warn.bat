@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@cl /nologo /O2 /W4 /DBOOT /c video.c /Fonul.obj 2>&1 | findstr /C:"C4700" /C:"C4701" /C:"C4703"
