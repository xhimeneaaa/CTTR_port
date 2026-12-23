@echo off
setlocal
cd /d "%~dp0"

where cl >nul 2>nul
if errorlevel 1 (
    if exist "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" (
        call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul
    ) else (
        echo No se encontro cl.exe. Ejecuta este script desde una Developer Command Prompt de Visual Studio.
        exit /b 1
    )
)

cl /nologo /O2 /LD /w gen.c /Fe:gen.dll
exit /b %errorlevel%
