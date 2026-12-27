@echo off
setlocal
pushd "%~dp0..\..\.." || exit /b 1
title RF-Coop - Coleta temporal do relógio (somente leitura)
echo Abra o jogo e deixe a partida rodando. Esta ferramenta apenas le a memoria.
echo Use o PID da janela que deseja observar (veja a tabela abaixo).
echo Roteiro dos 12 cenarios: passe --roteiro ou consulte o documento
echo RELOGIO_NATIVO_E_MODELO_TEMPORAL.md, secao 17.
tasklist /FI "IMAGENAME eq Dolphin.exe" /FO TABLE
"rf_coop_toolkit\.venv\Scripts\python.exe" -u "00-comum\ferramentas\debug\coleta_temporal.py" --interativo
pause
popd
