"""Fecha o diálogo 'Aviso' do Dolphin e verifica se o core avança."""
import subprocess, time, sys, os
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

ps = r'''
Add-Type -AssemblyName System.Windows.Forms
$p = Get-Process Dolphin | Select-Object -First 1
(New-Object -ComObject WScript.Shell).AppActivate($p.Id) | Out-Null
Start-Sleep -Milliseconds 400
[System.Windows.Forms.SendKeys]::SendWait("{ENTER}")
'''
subprocess.run(["powershell", "-NoProfile", "-Command", ps], capture_output=True)
time.sleep(3)

import dolphin_memory_engine as dme, struct
dme.hook()
FR = 0x80570FF4
a = struct.unpack('>I', dme.read_bytes(FR,4))[0]
time.sleep(3)
b = struct.unpack('>I', dme.read_bytes(FR,4))[0]
print(f"frame após ENTER: {a:#x} -> {b:#x} delta={b-a}")
if b - a == 0:
    # segunda tentativa com espaço
    subprocess.run(["powershell", "-NoProfile", "-Command", ps.replace("{ENTER}", " ".__class__.__name__ and "{SPACE}")], capture_output=True)
    time.sleep(3)
    a = struct.unpack('>I', dme.read_bytes(FR,4))[0]
    time.sleep(3)
    b = struct.unpack('>I', dme.read_bytes(FR,4))[0]
    print(f"frame após SPACE: {a:#x} -> {b:#x} delta={b-a}")
