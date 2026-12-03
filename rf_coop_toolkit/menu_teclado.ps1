# Aproxima pelo teclado: foco na MainWindow, Alt+E (Emulacao) e procura 'Começar'.
Add-Type -AssemblyName System.Windows.Forms
$w = New-Object -ComObject WScript.Shell
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$w.AppActivate($proc.Id) | Out-Null
Start-Sleep -Milliseconds 500
[System.Windows.Forms.SendKeys]::SendWait('%e')   # Alt+E abre Emulacao
Start-Sleep -Milliseconds 900
[System.Windows.Forms.SendKeys]::SendWait('c')    # atalho do item Começar? tenta 'c'
Start-Sleep -Milliseconds 900
[System.Windows.Forms.SendKeys]::SendWait('{ESC}')
Write-Output "menu navegado (Alt+E, c)"
