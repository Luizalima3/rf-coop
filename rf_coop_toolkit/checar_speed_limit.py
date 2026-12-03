#!/usr/bin/env python3
"""Verifica se o Dolphin está limitando a emulação (speed 0%?) ou se a CPU
está em idle. Lê Dolphin.ini EmulationSpeed e checa CPU do processo em 2 janelas.
"""
import subprocess
import time

ini = r"C:\Users\JAN\rf coop\dolphin1\Config\Dolphin.ini"
with open(ini) as f:
    for line in f:
        if "Speed" in line or "Throttle" in line:
            print("ini:", line.strip())

def cpu():
    out = subprocess.run(["powershell", "-NoProfile", "-Command",
                          "(Get-Process Dolphin).CPU"],
                         capture_output=True, text=True)
    return float(out.stdout.strip().replace(",", "."))

a = cpu()
time.sleep(5)
b = cpu()
print("delta CPU em 5 s: %.2f" % (b - a))
