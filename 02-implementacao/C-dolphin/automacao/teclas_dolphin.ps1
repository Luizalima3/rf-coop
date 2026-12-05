# Envia varias teclas para o Dolphin tentar retomar o emulador.
Add-Type -AssemblyName System.Windows.Forms
$w = New-Object -ComObject WScript.Shell
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$w.AppActivate($proc.Id) | Out-Null
Start-Sleep -Milliseconds 500
foreach ($k in @('{ESC}', ' ', '{F9}', '{F10}', '{F11}')) {
    [System.Windows.Forms.SendKeys]::SendWait($k)
    Start-Sleep -Milliseconds 800
    Write-Output "enviado $k"
}
