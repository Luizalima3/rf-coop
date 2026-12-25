@echo off
setlocal
cd /d "%~dp0"
title RF-Coop - Exterior experimental
echo Aguarde a saida automatica das duas janelas. Nao use os controles antes da sincronizacao.
"rf_coop_toolkit\.venv\Scripts\python.exe" -u "02-implementacao\C-dolphin\ponte-real\jogar_exterior.py" %*
set "retorno=%errorlevel%"
pause
exit /b %retorno%
