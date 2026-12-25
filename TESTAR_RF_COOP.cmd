@echo off
setlocal
cd /d "%~dp0"
title RF-Coop - Teste local da casa
echo Teste com dois Dolphins. Aguarde a abertura e mais 32 segundos.
echo O corte de rede e intencional. Nao use as teclas de jogo.
"rf_coop_toolkit\.venv\Scripts\python.exe" -u "02-implementacao\C-dolphin\ponte-real\jogar_casa.py" --teste
set "retorno=%errorlevel%"
pause
exit /b %retorno%
