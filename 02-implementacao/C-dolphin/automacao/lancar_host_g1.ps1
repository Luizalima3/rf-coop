# Lanca o Dolphin host com perfil dolphin1, SEM savestate (boot normal do disco)
# para que o jogo rode desde o boot — o savestate parece carregar pausado.
Start-Process "E:\GAMES\Dolphin-x64\Dolphin.exe" -ArgumentList `
    '-u', 'C:\USERS\JAN\RFCOOP~1\DOLPHIN1', `
    'E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz'
Start-Sleep -Seconds 15
Write-Output "Dolphin lançado com boot normal"
