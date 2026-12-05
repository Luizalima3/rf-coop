# Abre o menu 'Emulação' por teclado (Alt+E) e dispara 'Começar' (tecla C
# ou a sublinha do item). Tenta 'C' e depois Enter.
Add-Type -AssemblyName System.Windows.Forms
$w = New-Object -ComObject WScript.Shell
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$w.AppActivate($proc.Id) | Out-Null
Start-Sleep -Milliseconds 600
[System.Windows.Forms.SendKeys]::SendWait('%e')     # menu Emulação
Start-Sleep -Milliseconds 1000
[System.Windows.Forms.SendKeys]::SendWait('c')      # Começar (atalho provável)
Start-Sleep -Milliseconds 800
[System.Windows.Forms.SendKeys]::SendWait('{ESC}')  # fecha menu se ainda aberto
Write-Output "Alt+E + c enviado"
