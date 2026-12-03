# Retomar o Dolphin via tecla de atalho do emulador.
# Dolphin: F10 ou "Pausar/Continuar" (padrao = F10 em algumas builds; Space em outras).
# Tentativa: ativa a janela e envia F10, depois verifica o titulo.
Add-Type -AssemblyName System.Windows.Forms
$w = New-Object -ComObject WScript.Shell
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$t1 = $proc.MainWindowTitle
$w.AppActivate($proc.Id) | Out-Null
Start-Sleep -Milliseconds 600
[System.Windows.Forms.SendKeys]::SendWait('{F10}')
Start-Sleep -Seconds 2
$p2 = Get-Process -Id $proc.Id -ErrorAction SilentlyContinue
if ($p2) { Write-Output ("antes: " + $t1); Write-Output ("depois: " + $p2.MainWindowTitle) }
