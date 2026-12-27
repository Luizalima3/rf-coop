@echo off
setlocal
pushd "%~dp0..\..\.." || exit /b 1
title RF-Coop - Observar eventos do jogo
echo Abra o jogo e deixe a partida rodando. Esta ferramenta apenas le a memoria.
echo Use o PID da janela que deseja observar. Duracao maxima de 3 minutos.
tasklist /FI "IMAGENAME eq Dolphin.exe" /FO TABLE
"rf_coop_toolkit\.venv\Scripts\python.exe" -u "00-comum\ferramentas\debug\linha_eventos.py" --interativo
pause
popd
