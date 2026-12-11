# TESTE TEMPORARIO - variante B: savestate + ROM SEM -b (interface principal disponivel)
# NAO substitui iniciar_sessao_slot5.ps1. Apenas para validacao.
# Nao mata processos, nao altera savestates, nao escreve na RAM.
$env:DME_DOLPHIN_PROCESS_NAME = 'Dolphin.exe'
$perfil = 'C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1'
$state = Join-Path $perfil 'StateSaves\RUFEMV.s05'
$rom = 'E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz'

if (-not (Test-Path $state)) { throw "savestate nao encontrado: $state" }
if (-not (Test-Path $rom)) { throw "rom nao encontrada: $rom" }

$p = Start-Process 'E:\GAMES\Dolphin-x64\Dolphin.exe' -ArgumentList `
  '-u', ('"{0}"' -f $perfil), '-s', ('"{0}"' -f $state), ('"{0}"' -f $rom) -PassThru
"Spawned PID: $($p.Id)"