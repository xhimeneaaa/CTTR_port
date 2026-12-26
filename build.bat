@echo off
setlocal EnableDelayedExpansion
cd /d "%~dp0"
set "ROOT=%~dp0"

where cl >nul 2>nul
if errorlevel 1 (
    if exist "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" (
        call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul
    ) else (
        echo No se encontro cl.exe. Ejecuta este script desde una Developer Command Prompt de Visual Studio.
        exit /b 1
    )
)

if not exist "data" mkdir "data"
set "OBJDIR=%TEMP%\CTTR_port_build"
if not exist "%OBJDIR%" mkdir "%OBJDIR%"
pushd "%OBJDIR%"

set "PSOURCES="
for %%F in ("%ROOT%src\inst\p*.c") do if /I not "%%~nxF"=="p20.c" set "PSOURCES=!PSOURCES! "%%~fF""

cl /nologo /O1 /Ob0 /MP /w /DBOOT /c /FI"%ROOT%src\inst\cnt.h" /I"%ROOT%src\inst" /I"%ROOT%src\gpusrc" !PSOURCES!
if errorlevel 1 (popd & exit /b 1)

rem Compile p20 without optimization; MSVC takes excessively long on this generated file.
cl /nologo /Od /Ob0 /w /DBOOT /c /FI"%ROOT%src\inst\cnt.h" /I"%ROOT%src\inst" /I"%ROOT%src\gpusrc" "%ROOT%src\inst\p20.c"
if errorlevel 1 (popd & exit /b 1)

cl /nologo /O1 /Ob0 /w /DBOOT /c /FI"%ROOT%src\inst\cnt.h" /I"%ROOT%src\inst" /I"%ROOT%src\gpusrc" "%ROOT%src\inst\disp.c" "%ROOT%src\gpusrc\boot.c" "%ROOT%src\gpusrc\video.c" "%ROOT%src\inst\cnt.c" "%ROOT%src\inst\hk.c"
if errorlevel 1 (popd & exit /b 1)

link /nologo /STACK:268435456 /OUT:"%ROOT%data\juego.exe" p*.obj disp.obj boot.obj video.obj cnt.obj hk.obj user32.lib gdi32.lib opengl32.lib winmm.lib synchronization.lib
set "BUILD_RC=%ERRORLEVEL%"
popd
if not "%BUILD_RC%"=="0" exit /b %BUILD_RC%
if exist "data\juego.lib" del /q "data\juego.lib"
if exist "data\juego.exp" del /q "data\juego.exp"

pushd "%OBJDIR%"
cl /nologo /O2 /W3 "%ROOT%launcher.c" /Fe:"%ROOT%CrashTTR.exe" /link user32.lib comdlg32.lib
set "BUILD_RC=%ERRORLEVEL%"
popd
exit /b %BUILD_RC%
