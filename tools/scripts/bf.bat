@call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul 2>nul
@cl /nologo /O1 /Ob0 /MP4 /w /LD p*.c disp.c /Fe:gen.dll
