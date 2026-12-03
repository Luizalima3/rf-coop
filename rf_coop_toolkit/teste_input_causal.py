#!/usr/bin/env python3
"""Teste causal: envia setas na janela do Dolphin e verifica se a struct de
input do jogo (0x803BFF2C, canal 0) muda. Se mudar, o loop KPADRead está
realmente executando (CPU viva no jogo). Somente leitura da RAM.
"""
import os
import struct
import subprocess
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
INP = 0x803BFF2C

def snap():
    b = dme.read_bytes(INP, 0x110)
    return b

def f(b, o):
    return struct.unpack(">f", b[o:o + 4])[0]

b1 = snap()
print("stick antes: X=%.3f Y=%.3f" % (f(b1, 0x58), f(b1, 0x5C)))

# envia setas com o teclado virtual na janela ativa do Dolphin
subprocess.run([
    "powershell", "-NoProfile", "-ExecutionPolicy", "Bypass", "-Command",
    "Add-Type -AssemblyName System.Windows.Forms;"
    "$w = New-Object -ComObject WScript.Shell;"
    "$p = Get-Process Dolphin | Select-Object -First 1;"
    "$w.AppActivate($p.Id) | Out-Null;"
    "Start-Sleep -Milliseconds 500;"
    "1..8 | ForEach-Object { "
    "[System.Windows.Forms.SendKeys]::SendWait('{LEFT}');"
    "Start-Sleep -Milliseconds 150 };"
    "1..8 | ForEach-Object { "
    "[System.Windows.Forms.SendKeys]::SendWait('{RIGHT}');"
    "Start-Sleep -Milliseconds 150 }"
])
time.sleep(1)
b2 = snap()
diff = sum(1 for a, b in zip(b1, b2) if a != b)
print("bytes mudados na struct de input: %d" % diff)
print("stick depois: X=%.3f Y=%.3f" % (f(b2, 0x58), f(b2, 0x5C)))
if diff > 0:
    print(">>> CPU executando o jogo de verdade (KPADRead ativo).")
else:
    print(">>> Struct imutável: CPU NÃO está executando o loop do jogo.")
