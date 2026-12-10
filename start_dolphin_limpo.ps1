# start_dolphin_limpo.ps1 — inicia Dolphin e retoma o core em 1 passo
# Uso: powershell -NoProfile -ExecutionPolicy Bypass -File start_dolphin_limpo.ps1
$perf = "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1"
$sav  = "$perf\StateSaves\RUFEMV.s05"
$rom  = "E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"

Get-Process Dolphin -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Seconds 4

Start-Process -FilePath "E:\GAMES\Dolphin-x64\Dolphin.exe" -ArgumentList '-u',"`"$perf`"",'-b','-s',"`"$sav`"","`"$rom`""
Start-Sleep -Seconds 45

# fechar diálogo 'Aviso' (se houver)
Add-Type -AssemblyName System.Windows.Forms
$win = (New-Object -ComObject WScript.Shell).AppActivate("Aviso")
if ($win) {
  [System.Windows.Forms.SendKeys]::SendWait("{ENTER}")
  Start-Sleep -Seconds 2
}

# retomar core via GDB stub (se habilitado)
try {
  $c = New-Object Net.Sockets.TcpClient("127.0.0.1", 9090)
  $w = New-Object IO.StreamWriter($c.GetStream())
  $w.WriteLine('c'); $w.Flush(); Start-Sleep -Seconds 1; $c.Close()
  Write-Host "gdb resume enviado"
} catch { Write-Host "gdb stub não ativo (normal em JIT): $_" }

Start-Sleep -Seconds 3
Write-Host 'Dolphin pronto - frame counter deve avancar'
