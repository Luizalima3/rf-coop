# O emulador parece estar 'Pausa' (button) = core RODANDO mas MEM1 congelada
# = savestate PREENCHIDO mas core não executa (algum estado do debugger).
# Alternativa: 'Começar' → modo Load State to slot; trocamos savestate por
# boot real. Vamos desligar o jogo e relançar sem savestate para boot normal
# e entrar no jogo. NÃO usa -d (debugger requer breakpoints, mas exigiria
# intervenção manual). Boot normal + gameplay manual da usuária.
Stop-Process -Name Dolphin -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 3
Start-Process "E:\GAMES\Dolphin-x64\Dolphin.exe" -ArgumentList `
    '-u', 'C:\USERS\JAN\RFCOOP~1\DOLPHIN1', `
    'E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz'
Start-Sleep -Seconds 15
Write-Output "Dolphin boot normal relançado"
