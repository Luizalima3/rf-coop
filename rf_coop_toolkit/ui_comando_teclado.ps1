# Foco no RenderWidget e envia SPACE (hotkey padrao de Play/Pause em Dolphin).
Add-Type -AssemblyName System.Windows.Forms
$w = New-Object -ComObject WScript.Shell
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$w.AppActivate($proc.Id) | Out-Null
Start-Sleep -Milliseconds 700
[System.Windows.Forms.SendKeys]::SendWait(' ')
Start-Sleep -Seconds 3
Write-Output "SPACE enviado"
