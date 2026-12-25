@echo off
setlocal
cd /d "%~dp0"
title RF-Coop - Pousada e exterior
echo Aguarde as duas janelas. P1 usa as setas e P2 usa I J K L.
echo Saiam pela porta junto ao tapete e sigam para baixo ate a barreira.
echo Aguardem a sincronizacao sem se afastar.
"rf_coop_toolkit\.venv\Scripts\python.exe" -u "02-implementacao\C-dolphin\ponte-real\jogar_exterior.py" --travessia %*
set "retorno=%errorlevel%"
pause
exit /b %retorno%
