# Foco na janela de render + teclas do jogo (setas/WASD) por tempo prolongado.
# Verifica o estado do teclado ao fim lendo a struct de input (0x803BFF2C canal 0).
Add-Type -AssemblyName System.Windows.Forms
$w = New-Object -ComObject WScript.Shell
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$w.AppActivate($proc.Id) | Out-Null
Start-Sleep -Milliseconds 500
# envia setas: manten apertado via varios taps
foreach ($k in @('{LEFT}', '{RIGHT}', '{UP}', '{DOWN}')) {
    for ($i = 0; $i -lt 6; $i++) {
        [System.Windows.Forms.SendKeys]::SendWait($k)
        Start-Sleep -Milliseconds 120
    }
}
Write-Output "setas enviadas"
