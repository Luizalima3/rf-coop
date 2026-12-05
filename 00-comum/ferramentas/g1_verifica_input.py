#!/usr/bin/env python3
"""Verifica se o input (setas) realmente chega ao jogo — monitora a struct
de input canal 0 (0x803BFF2C) durante envio de teclas. Diagnóstico do G1
sem variação: o teclado virtual está chegando? O controle está conectado?
Somente leitura.
"""
import os
import struct
import subprocess
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
INP = 0x803BFF2C

def f(a):
    try:
        return struct.unpack(">f", dme.read_bytes(a, 4))[0]
    except Exception:
        return None

def raw(a, n):
    try:
        return dme.read_bytes(a, n)
    except Exception:
        return b""

print("--- struct de input ANTES ---")
b1 = raw(INP, 0x110)
print("stickX=%.3f stickY=%.3f" % (struct.unpack(">f", b1[0x58:0x5C])[0],
                                    struct.unpack(">f", b1[0x5C:0x60])[0]))
print("botões(bytes 0x3E..0x46):", b1[0x3E:0x46].hex())

print("\nenviando setas (8x LEFT, 8x RIGHT)...")
subprocess.run([
    "powershell", "-NoProfile", "-ExecutionPolicy", "Bypass", "-Command",
    "Add-Type -AssemblyName System.Windows.Forms;"
    "$w = New-Object -ComObject WScript.Shell;"
    "$p = Get-Process Dolphin | Select-Object -First 1;"
    "$w.AppActivate($p.Id) | Out-Null;"
    "Start-Sleep -Milliseconds 500;"
    "1..8 | ForEach-Object { "
    "[System.Windows.Forms.SendKeys]::SendWait('{LEFT}');"
    "Start-Sleep -Milliseconds 120 };"
    "1..8 | ForEach-Object { "
    "[System.Windows.Forms.SendKeys]::SendWait('{RIGHT}');"
    "Start-Sleep -Milliseconds 120 }"
])
time.sleep(1)
b2 = raw(INP, 0x110)
print("--- struct de input DEPOIS ---")
print("stickX=%.3f stickY=%.3f" % (struct.unpack(">f", b2[0x58:0x5C])[0],
                                    struct.unpack(">f", b2[0x5C:0x60])[0]))
print("botões:", b2[0x3E:0x46].hex())
diff = sum(1 for a, b in zip(b1, b2) if a != b)
print("bytes mudados: %d" % diff)

# canal/dev_type: se wpad_err=-1, não há controle conectado
dev = struct.unpack(">I", b2[0xFC:0x100])[0]
err = b2[0x101]
print("dev_type=%d wpad_err=%d (0=ok, -1/255=sem controle)" % (dev, err))

# KPAD canal 0 amostras: contagem em r28+0x840 => 0x803BFF2C é player struct;
# contagem de amostras fica em 0x803BF6E8+0x840
try:
    cnt = struct.unpack(">I", raw(0x803BFF2C - 0x844 + 0x840, 4))[0]
    print("amostras KPAD no último frame: %d" % cnt)
except Exception as e:
    print("contagem KPAD ilegível:", e)
