@echo off
setlocal DisableDelayedExpansion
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
set "OBJDIR=%TEMP%\CTTR_release_%RANDOM%_%RANDOM%"
mkdir "%OBJDIR%" || exit /b 1
pushd "%OBJDIR%" || exit /b 1
rem Strip profiling from generated code in the temporary build directory only.
powershell.exe -NoProfile -Command "$ErrorActionPreference='Stop'; $files=Get-ChildItem -LiteralPath (Join-Path $env:ROOT 'src\inst') -Filter 'p??.c'; if ($files.Count -ne 45) {throw 'Missing game sources'}; foreach ($f in $files) { $s=[IO.File]::ReadAllText($f.FullName) -replace 'fcnt\[[^\]]+\]\+\+;', '' -replace 'hk1\(c\);',''; [IO.File]::WriteAllText((Join-Path $env:OBJDIR $f.Name),$s) }"
if errorlevel 1 goto fail
cl /nologo /O2 /Ob2 /MP8 /w /DBOOT /c /I"%ROOT%src\inst" p??.c "%ROOT%src\inst\disp.c" "%ROOT%src\gpusrc\boot.c"
if errorlevel 1 goto fail
cl /nologo /O2 /Ob2 /w /DBOOT /c /I"%ROOT%src\inst" "%ROOT%src\gpusrc\video.c"
if errorlevel 1 goto fail
cl /nologo /O2 /Ob2 /w /DBOOT /c /arch:AVX2 /fp:precise /Fovideo-avx2.obj /I"%ROOT%src\inst" "%ROOT%src\gpusrc\video.c"
if errorlevel 1 goto fail
rc /nologo /i "%ROOT%src" /fo launcher.res "%ROOT%src\launcher.rc"
if errorlevel 1 goto fail
link /nologo /STACK:268435456 /OUT:juego.exe p??.obj disp.obj boot.obj video.obj launcher.res user32.lib gdi32.lib opengl32.lib winmm.lib synchronization.lib
if errorlevel 1 goto fail
link /nologo /STACK:268435456 /OUT:juego-avx2.exe p??.obj disp.obj boot.obj video-avx2.obj launcher.res user32.lib gdi32.lib opengl32.lib winmm.lib synchronization.lib
if errorlevel 1 goto fail
cl /nologo /O2 /W3 "%ROOT%launcher.c" launcher.res /Fe:CrashTTR.exe /link user32.lib comdlg32.lib
if errorlevel 1 goto fail
copy /Y juego.exe "%ROOT%data\juego.exe" || goto fail
copy /Y juego-avx2.exe "%ROOT%data\juego-avx2.exe" || goto fail
copy /Y CrashTTR.exe "%ROOT%CrashTTR.exe" || goto fail
popd
exit /b 0
:fail
popd
exit /b 1
