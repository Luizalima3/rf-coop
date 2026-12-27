@echo off
setlocal
pushd "%~dp0..\..\.." || exit /b 1
title RF-Coop - Dupla local experimental
echo RF-Coop  /  Casa s05  /  72 segundos
echo.
echo Jogador 1: setas       Jogador 2: I J K L
echo Aguarde os dois avisos "pronto". Evite a porta.
echo Durante transicoes, o parceiro aguarda a estabilizacao dos dois jogos.
echo Deixe as janelas fecharem sozinhas para restaurar a memoria.
echo.
echo Duas copias temporarias do Dolphin, com alteracoes em memoria
echo para movimento, direcao, animacao e bloqueio de conversa com o
echo parceiro. Backup e restauracao ao sair.
echo Menu desativado durante a validacao da dupla.
choice /C SN /N /M "Iniciar esta sessao experimental? [S/N] "
if not "%errorlevel%"=="1" goto fim
"rf_coop_toolkit\.venv\Scripts\python.exe" -u "00-comum\ferramentas\debug\dupla_motion_s05.py" --dupla-autorizada --teclado --aproximar --acompanhar --direcao --sem-fala --mundo
if errorlevel 1 (
    echo Ensaio interrompido. Confira os registros antes de repetir.
) else (
    echo Sessao encerrada. Confira os registros acima.
)
pause
:fim
popd
