$env:DME_DOLPHIN_PROCESS_NAME = 'Dolphin.exe'
Set-Location 'c:\Users\JAN\rf coop'
Get-Process -Name 'Dolphin' -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Seconds 4
# boot SEM savestate (o jogo começa do disco; load do savestate via menu depois)
Start-Process 'E:\GAMES\Dolphin-x64\Dolphin.exe' -ArgumentList `
  '-u', 'C:\USERS\JAN\RFCOOP~1\DOLPHIN1', `
  '"E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"'
Start-Sleep -Seconds 20
# F12 = pause (ativa o stub GDB)
Add-Type -AssemblyName Microsoft.VisualBasic
Add-Type -AssemblyName System.Windows.Forms
$p = Get-Process -Name 'Dolphin' -ErrorAction SilentlyContinue
if ($p) { [Microsoft.VisualBasic.Interaction]::AppActivate($p.Id); Start-Sleep -Milliseconds 500; [System.Windows.Forms.SendKeys]::SendWait('{F12}') }
powershell -NoProfile -ExecutionPolicy Bypass -File '.\rf_coop_toolkit\dispensar_aviso.ps1'
Start-Sleep -Seconds 25
python -c "import dolphin_memory_engine as d; d.hook(); print('hooked:', d.is_hooked())"
(Get-Process -Name 'Dolphin').MainWindowTitle
