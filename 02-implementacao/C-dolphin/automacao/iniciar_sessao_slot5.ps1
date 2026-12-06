# Inicia Dolphin com o perfil do projeto (02-implementacao/C-dolphin/perfis/dolphin1)
# e o savestate s05 (Raguna 2 spawnado). SEM GDB stub (core livre).
# Uso: powershell -NoProfile -ExecutionPolicy Bypass -File iniciar_sessao_slot5.ps1
# IMPORTANTE (licao desta sessao): caminhos com espaço precisam de aspas
# embutidas em cada argumento ('"..."'). Sem isso o Dolphin quebra o caminho
# no espaço e mostra "O arquivo especificado ... não existe".
# O flag -b (boot) evita o Dolphin parar na lista de jogos.
$env:DME_DOLPHIN_PROCESS_NAME = 'Dolphin.exe'
Set-Location 'c:\Users\JAN\rf coop'
Get-Process -Name 'Dolphin' -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Seconds 4

$perfil = 'C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1'
$state = Join-Path $perfil 'StateSaves\RUFEMV.s05'
$rom = 'E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz'

if (-not (Test-Path $state)) { throw "savestate nao encontrado: $state" }
if (-not (Test-Path $rom)) { throw "rom nao encontrada: $rom" }

$p = Start-Process 'E:\GAMES\Dolphin-x64\Dolphin.exe' -ArgumentList `
  '-u', ('"{0}"' -f $perfil), '-b', '-s', ('"{0}"' -f $state), ('"{0}"' -f $rom) -PassThru
Start-Sleep -Seconds 12

# dispensar qualquer aviso em primeiro plano
Add-Type -AssemblyName Microsoft.VisualBasic
Add-Type -AssemblyName System.Windows.Forms
try {
  [Microsoft.VisualBasic.Interaction]::AppActivate($p.Id)
  Start-Sleep -Milliseconds 500
  [System.Windows.Forms.SendKeys]::SendWait('{ENTER}')
}
catch {}
Start-Sleep -Seconds 25
python -c "import dolphin_memory_engine as d, struct; d.hook(); print('hooked:', d.is_hooked())"
Get-Process -Name 'Dolphin' -ErrorAction SilentlyContinue | Select-Object Id, MainWindowTitle
