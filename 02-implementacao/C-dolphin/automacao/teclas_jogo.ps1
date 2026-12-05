# Em vez de tentar despausar: o jogo pode estar no "wrist strap" (aviso da
# Wii Remote). Envia A (botao do wiimote) = teclas mapeadas.
# Primeiro, ver qual tecla dispara botoes: configuracao GCPad/Wiimote.
# Vamos enviar uma sequencia de teclas comuns de confirmacao.
Add-Type -AssemblyName System.Windows.Forms
$w = New-Object -ComObject WScript.Shell
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$w.AppActivate($proc.Id) | Out-Null
Start-Sleep -Milliseconds 500
foreach ($k in @('x', 's', 'd', 'f', 'z', 'q', 'w', 'a')) {
    [System.Windows.Forms.SendKeys]::SendWait($k)
    Start-Sleep -Milliseconds 300
}
Write-Output "teclas de jogo enviadas"
