$w = New-Object -ComObject WScript.Shell
$ok = $w.AppActivate('Aviso')
if (-not $ok) { $ok = $w.AppActivate(5656) }
Start-Sleep -Milliseconds 500
Add-Type -AssemblyName System.Windows.Forms
[System.Windows.Forms.SendKeys]::SendWait('{ENTER}')
Start-Sleep -Milliseconds 300
[System.Windows.Forms.SendKeys]::SendWait('{ENTER}')
Write-Output "AppActivate=$ok"
