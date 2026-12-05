# Lança o Dolphin host para G1 e dispensa o dialogo "Aviso" sem fechar o emulador.
# O dialogo pode responder a ESC (cancelar) em vez de ENTER (confirmar); tentamos ESC primeiro.
Start-Process "E:\GAMES\Dolphin-x64\Dolphin.exe" -ArgumentList `
    '-u', 'C:\Users\JAN\rf coop\dolphin1', '-d', `
    '-s', 'C:\Users\JAN\rf coop\02-implementacao\C-dolphin\saves\save snowstyletavern.sav', `
    'E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz'
Start-Sleep -Seconds 10
$w = New-Object -ComObject WScript.Shell
$ok = $w.AppActivate('Aviso')
if ($ok) {
    Start-Sleep -Milliseconds 600
    Add-Type -AssemblyName System.Windows.Forms
    [System.Windows.Forms.SendKeys]::SendWait('{ESC}')
    Start-Sleep -Milliseconds 500
}
Write-Output "AppActivate=$ok"
