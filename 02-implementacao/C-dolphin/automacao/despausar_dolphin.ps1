# Traz o Dolphin para frente e envia F10 (pause/resume).
Add-Type -AssemblyName Microsoft.VisualBasic
$proc = Get-Process dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { "nenhum dolphin"; exit 1 }
[Microsoft.VisualBasic.Interaction]::AppActivate($proc.Id)
Start-Sleep -Milliseconds 800
$wsh = New-Object -ComObject WScript.Shell
$wsh.SendKeys("{F10}")
"F10 enviado para PID $($proc.Id)"
