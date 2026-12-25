@echo off
setlocal
cd /d "%~dp0"
title RF-Coop - Dois jogadores na casa
echo Jogador 1 - Setas     Jogador 2 - I J K L
echo Fique na casa. Fechar uma janela de jogo encerra a dupla.
"rf_coop_toolkit\.venv\Scripts\python.exe" -u "02-implementacao\C-dolphin\ponte-real\jogar_casa.py"
if errorlevel 1 (
  echo A sessao terminou com um erro. Confira os requisitos em JOGAR_RF_COOP.md
  pause
)
