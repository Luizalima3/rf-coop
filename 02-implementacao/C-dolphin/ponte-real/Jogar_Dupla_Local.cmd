@echo off
setlocal
pushd "%~dp0..\..\.." || exit /b 1
title RF-Coop - Dupla local experimental
echo RF-Coop  /  Casa s05 ou s04 em M-F  /  72 s na casa, 120 s em M/R, 150 s em L
echo.
echo Jogador 1: setas       Jogador 2: I J K L
echo Aguarde as instrucoes do modo escolhido. Evite a porta fora da prova de reencontro.
echo Durante transicoes, o parceiro aguarda a estabilizacao dos dois jogos.
echo Deixe as janelas fecharem sozinhas para restaurar a memoria.
echo.
echo Duas copias temporarias do Dolphin, com alteracoes em memoria
echo para movimento, direcao, animacao e bloqueio de conversa com o
echo parceiro. Backup e restauracao ao sair.
echo.
echo [S] Modo atual, sem a correcao do menu
echo [M] Modo experimental com correcao nativa do menu (nao e o padrao)
echo [R] Menu e relogio coordenado na casa. Altera a rotina de tempo em memoria.
echo     O tempo para nos dois jogos durante menus. Pode disparar eventos de hora.
echo [L] Nivel 1 manual, 150 segundos, sem menus: cada jogador anda, corre,
echo     inverte a direcao varias vezes, move no sentido contrario ao parceiro
echo     e para. Evite a porta e nao use o menu neste modo.
echo [N] Cancelar
choice /C SMRLN /N /M "Qual modo utilizar? [S/M/R/L/N] "
if errorlevel 5 goto fim
if not errorlevel 1 goto fim
set "MODO=%errorlevel%"
set "MENU_ARG="
set "LEVEL_ARG="
if "%MODO%"=="2" set "MENU_ARG=--menu-nativo"
if not "%MODO%"=="2" goto pos_modo
echo I testa o item 127 na casa por 120 segundos. Nao passe pela porta.
echo Em I, parem antes de abrir o menu e fechem antes do fim da partida.
echo I e R: botao A da mochila em V para P1 e P para P2.
echo S, V e R: fechem os menus antes da porta e sigam os avisos de parada.
echo No exterior cada jogador para na faixa indicada. Na volta P1 vai para a esquerda e P2 para a direita.
echo R sincroniza o item em movimento por 35 segundos em cada destino.
echo F usa s04. Afastem-se ao aviso. Ao sair, o parceiro some nos dois jogos.
echo F permite uma ida e volta pela porta da casa. Sem menus depois da saida.
echo T salva somente os dois brotos no RF-Coop. Q para P1, H para P2. Fiquem na casa.
choice /C NSVRIFT /N /M "[N] casa / [S] ida / [V] ida e volta / [R] rota com item / [I] item na casa / [F] livre / [T] troca "
rem Selecao exata por SUB: o comando `set` zera o errorlevel, portanto a
rem cascata por faixas (if errorlevel N) nunca disparava depois do primeiro
rem set -- as escolhas V, R, I e F recebiam os argumentos de S. Corrigido
rem em 01/01/2027; regressao offline em test_lancador_local.py.
set "SUB=%errorlevel%"
if "%SUB%"=="0" goto fim
if "%SUB%"=="1" goto pos_modo
if "%SUB%"=="2" set "MENU_ARG=--menu-nativo --reencontro-m"
if "%SUB%"=="3" set "MENU_ARG=--menu-nativo --reencontro-m --voltar-m"
if "%SUB%"=="4" set "MENU_ARG=--menu-nativo --reencontro-m --voltar-m --item-retorno --mao-movimento"
if "%SUB%"=="5" set "MENU_ARG=--menu-nativo --item-casa"
if "%SUB%"=="6" set "MENU_ARG=--menu-nativo --reencontro-m --voltar-m --livre-m"
if "%SUB%"=="7" set "MENU_ARG=--menu-nativo --troca-127"
if not "%SUB%"=="2" if not "%SUB%"=="3" if not "%SUB%"=="4" if not "%SUB%"=="5" if not "%SUB%"=="6" if not "%SUB%"=="7" goto fim
goto pos_modo

:pos_modo
if "%MODO%"=="3" set "MENU_ARG=--menu-nativo --relogio-autorizado"
if "%MODO%"=="4" set "LEVEL_ARG=--nivel1"
if defined MENU_ARG echo P1: setas, M abre o menu, N volta. P2: I/J/K/L, U abre, O volta.
if defined LEVEL_ARG echo Modo L: sem menus. P1 setas e P2 I/J/K/L; invertam varias vezes e parem varias vezes.
"rf_coop_toolkit\.venv\Scripts\python.exe" -u "00-comum\ferramentas\debug\dupla_motion_s05.py" --dupla-autorizada --teclado --aproximar --acompanhar --direcao --sem-fala --mundo %MENU_ARG% %LEVEL_ARG%
if errorlevel 1 (
    echo Ensaio interrompido. Confira os registros antes de repetir.
) else (
    echo Sessao encerrada. Confira os registros acima.
)
pause
:fim
popd
