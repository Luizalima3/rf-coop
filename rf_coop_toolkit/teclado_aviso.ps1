# Envia teclas diretamente ao foreground após ativar o 'Aviso'.
# Qt dialog: tentamos SPACE, Y, S (sim), N (nao), ENTER, ESC — com logs.
Add-Type -AssemblyName System.Windows.Forms
$w = New-Object -ComObject WScript.Shell
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
foreach ($k in @('{ESC}', '{TAB}', '{SPACE}', '{ENTER}')) {
    $ok = $w.AppActivate('Aviso')
    if ($ok) {
        Start-Sleep -Milliseconds 400
        [System.Windows.Forms.SendKeys]::SendWait($k)
        Start-Sleep -Milliseconds 700
        $p2 = Get-Process -Id $proc.Id -ErrorAction SilentlyContinue
        if (-not $p2) { Write-Output "fechou apos $k"; exit 0 }
        if ($p2.MainWindowTitle -ne 'Aviso') {
            Write-Output "aviso sumiu apos $k; titulo=$($p2.MainWindowTitle)"
            exit 0
        }
    }
    else {
        Write-Output "AppActivate falhou em $k"
        break
    }
}
$p3 = Get-Process -Id $proc.Id -ErrorAction SilentlyContinue
if ($p3) { Write-Output "ainda: $($p3.MainWindowTitle)" } else { Write-Output "fechou" }
