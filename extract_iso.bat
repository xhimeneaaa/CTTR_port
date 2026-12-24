@echo off
setlocal
cd /d "%~dp0"

where python >nul 2>nul
if errorlevel 1 (
    where py >nul 2>nul
    if errorlevel 1 (
        echo No se encontro Python 3 instalado. Instalalo desde https://www.python.org/
        pause
        exit /b 1
    )
    py -3 extractor.py %*
) else (
    python extractor.py %*
)

set ERR=%errorlevel%
pause
exit /b %ERR%
