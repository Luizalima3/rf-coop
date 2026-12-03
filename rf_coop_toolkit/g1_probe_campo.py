#!/usr/bin/env python3
"""G1 com leitura PROATIVA: monitora o máximo de campos plausíveis do ator
slot 7 e da entidade ENT7, com varredura de região inteira (0x00..0x8C0)
por fase, para achar QUALQUER offset que mude com o movimento.
Somente leitura da RAM.
"""
import os
import struct
import subprocess
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
ATOR = 0x929EA3A0   # slot 7 (identidade=confirmada, callback 0x8007C164)
SIZE = 0x8C0

def read(a, n):
    try:
        return dme.read_bytes(a, n)
    except Exception:
        return None

def fases(nomes_telas=True):
    FASES = [
        ("parado1", None),
        ("esquerda", "LEFT"),
        ("direita", "RIGHT"),
        ("frente", "UP"),
        ("tras", "DOWN"),
        ("parado2", None),
    ]
    snaps = {}
    for nome, tecla in FASES:
        print(">>> %s (8 s) <<<" % nome, flush=True)
        s1 = read(ATOR, SIZE)
        if s1 is None:
            print("  leitura falhou"); continue
        time.sleep(8)
        s2 = read(ATOR, SIZE)
        diffs = [i for i in range(SIZE) if s1[i] != s2[i]]
        print("  %d bytes mudaram na região do ator" % len(diffs))
        if diffs:
            # agrupa em runs
            runs = []
            start = diffs[0]; prev = diffs[0]
            for i in diffs[1:]:
                if i == prev + 1:
                    prev = i
                else:
                    runs.append((start, prev)); start = i; prev = i
            runs.append((start, prev))
            for a, b in runs[:20]:
                print("    +0x%03X..+0x%03X (%d bytes)" % (a, b, b - a + 1))
        snaps[nome] = (s1, s2)
        if tecla:
            subprocess.Popen([
                "powershell", "-NoProfile", "-Command",
                "Add-Type -AssemblyName System.Windows.Forms;"
                "(New-Object -ComObject WScript.Shell).AppActivate("
                "(Get-Process Dolphin|Select -First 1).Id) | Out-Null;"
                "1..30 | ForEach-Object { "
                "[System.Windows.Forms.SendKeys]::SendWait('{%s}');"
                "Start-Sleep -Milliseconds 130 }" % tecla],
                creationflags=0x08000000)
        time.sleep(1)
    return snaps

snaps = fases()

# compara: quais offsets mudaram nas fases de movimento mas NÃO nas de parado?
print("\n=== OFFSETS DIFERENTES entre movimento e parado ===")
mud_mov = set()
for f in ("esquerda", "direita", "frente", "tras"):
    if f in snaps:
        s1, s2 = snaps[f]
        mud_mov |= {i for i in range(SIZE) if s1[i] != s2[i]}
mud_par = set()
for f in ("parado1", "parado2"):
    if f in snaps:
        s1, s2 = snaps[f]
        mud_par |= {i for i in range(SIZE) if s1[i] != s2[i]}
candidatos = sorted(mud_mov - mud_par)
print("offsets candidatos: %d" % len(candidatos))
for i in candidatos[:40]:
    print("  +0x%03X" % i)
