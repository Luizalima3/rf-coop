# Um alvo constante no guest, mesmo frame absoluto. Uso: teste_alvo.ps1 dx dz dy
param([double]$dx = 60, [double]$dz = 0, [double]$dy = 0)
Set-Location "C:\Users\JAN\rf coop"
$py = ".\rf_coop_toolkit\.venv\Scripts\python.exe"
Get-CimInstance Win32_Process | Where-Object { $_.Name -eq 'Dolphin2.exe' } | ForEach-Object { Stop-Process -Id $_.ProcessId -Force -ErrorAction SilentlyContinue }
Get-CimInstance Win32_Process | Where-Object { $_.Name -like 'python*' -and $_.CommandLine -match 'manter_mailbox' } | ForEach-Object { Stop-Process -Id $_.ProcessId -Force -ErrorAction SilentlyContinue }
Start-Sleep -Seconds 2
Start-Process -FilePath "E:\GAMES\Dolphin-x64\Dolphin2.exe" -ArgumentList '-d -u "C:\Users\JAN\rf coop\dolphin2" -s "C:\Users\JAN\rf coop\dolphin2\StateSaves\lastState.sav" "E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"'
Start-Sleep -Seconds 13
$env:DME_DOLPHIN_PROCESS_NAME = "Dolphin2.exe"
& $py "02-implementacao/C-dolphin/injetores/injetar_hooks.py" | Out-Null
$x = 52 + $dx; $y = 1 + $dy; $z = 323 + $dz
Start-Process -FilePath $py -ArgumentList '02-implementacao/C-dolphin/injetores/manter_mailbox.py', "$x", "$y", "$z", '60' -WorkingDirectory "C:\Users\JAN\rf coop" -WindowStyle Hidden
& $py "02-implementacao/C-dolphin/automacao/retomar_guest.py" | Out-Null
& $py "00-comum/ferramentas/esperar_alvo.py" 379500 | Out-Null
$img = (powershell -ExecutionPolicy Bypass -File "02-implementacao/C-dolphin/automacao/tirar_screenshot2.ps1").Trim()
Write-Output "ALVO dx=$dx dz=$dz dy=$dy x=$x y=$y z=$z img=$img"
& $py "00-comum/ferramentas/fracao_nao_preto.py" $img
& $py "00-comum/ferramentas/centroide_npc.py" $img
