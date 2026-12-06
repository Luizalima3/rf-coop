Add-Type -AssemblyName Microsoft.VisualBasic
Add-Type -AssemblyName System.Windows.Forms
$p = Get-Process -Name 'Dolphin' -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $p) { Write-Output 'Dolphin nao esta rodando'; exit 1 }
[Microsoft.VisualBasic.Interaction]::AppActivate($p.Id)
Start-Sleep -Milliseconds 500
[System.Windows.Forms.SendKeys]::SendWait('{F12}')
Start-Sleep -Seconds 2
Write-Output "F12 enviado para PID $($p.Id)"
