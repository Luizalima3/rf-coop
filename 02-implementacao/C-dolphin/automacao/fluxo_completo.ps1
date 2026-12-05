$env:DME_DOLPHIN_PROCESS_NAME = 'Dolphin.exe'
Set-Location 'c:\Users\JAN\rf coop'
# FLUXO COMPLETO v3: boot pausado (stub) -> MESMA SESSÃO GDB faz tudo:
#   1. set bp em 0x80031878
#   2. 'c' 40 vezes coletando r3/r4/CTR (o hook e o spawn são preparados antes)
#   3. remover bp e 'c' final
# Mas o spawn precisa acontecer ENQUANTO o core roda — pelo hook. O hook roda
# quando o core roda. Logo: set bp -> 'c' (core roda) -> escrever mailbox
# (por fora, DME) -> continuar coletando nas próximas paradas.
Get-Process -Name 'Dolphin' -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Seconds 4
Start-Process 'E:\GAMES\Dolphin-x64\Dolphin.exe' -ArgumentList `
  '-u', 'C:\USERS\JAN\RFCOOP~1\DOLPHIN1', `
  '-s', 'C:\USERS\JAN\RFCOOP~1\DOLPHIN1\STATESAVES\RUFEMV.s05', `
  '"E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"'
Start-Sleep -Seconds 25
Write-Output '=== EXPERIMENTO 1 (sessão única GDB) ==='
python 02-implementacao/C-dolphin/automacao/gdb_experimento2.py 92a0b318 8007c164
