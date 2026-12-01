"""Mede o uso de CPU dos Dolphins por 5 s para ver se a emulacao roda."""
import time
import subprocess
out = subprocess.check_output(
    ["powershell", "-NoProfile", "-Command",
     "$p1=(Get-Process Dolphin -ErrorAction SilentlyContinue).CPU; "
     "$p2=(Get-Process Dolphin2 -ErrorAction SilentlyContinue).CPU; "
     "Start-Sleep -Seconds 5; "
     "$q1=(Get-Process Dolphin -ErrorAction SilentlyContinue).CPU; "
     "$q2=(Get-Process Dolphin2 -ErrorAction SilentlyContinue).CPU; "
     "Write-Output ('Dolphin delta CPU: ' + [math]::Round($q1-$p1,2)); "
     "Write-Output ('Dolphin2 delta CPU: ' + [math]::Round($q2-$p2,2))"],
    text=True, timeout=30)
print(out)
