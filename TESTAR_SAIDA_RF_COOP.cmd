@echo off
setlocal
cd /d "%~dp0"
title RF-Coop - Teste da saida da pousada
echo Teste automatico com um Dolphin temporario. Nao use os controles.
"rf_coop_toolkit\.venv\Scripts\python.exe" -u "02-implementacao\C-dolphin\ponte-real\ensaio_exterior.py"
set "retorno=%errorlevel%"
pause
exit /b %retorno%
