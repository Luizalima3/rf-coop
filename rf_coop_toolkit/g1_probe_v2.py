#!/usr/bin/env python3
"""G1 probe v2: monitora structs de input dos canais 0 e 1 (0x803BFF2C e
0x803C0880) além do ator slot 7, durante fases dirigidas pelo Wiimote2
(teclado: setas = stick do Nunchuk do canal 1).

Nota técnica: no jogo, o canal de input do Raguna é o 0 (struct 0x803BFF2C)
segundo GetPlayerInputStruct/RefreshPlayerInputPointers (DAT_805711C8=0).
O Wiimote1 (gamepad) alimenta o canal 0. O teclado alimenta o Wiimote 2.
Este probe registra ambos os canais e o ator: se o jogo só move com
canal 0 e o teclado só toca canal 1, os deltas do teclado não devem
mover o Raguna — é o teste do mapeamento, não da posição.
Somente leitura da RAM.
"""
import os
import struct
import subprocess
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
ATOR = 0x929EA3A0
INP0 = 0x803BFF2C   # canal 0 (gamepad)
INP1 = 0x803C0880   # canal 1 (teclado — corrigido 29/11: 0x803BFF2C+0x954)
SIZE = 0x8C0

def read(a, n):
    try:
        return dme.read_bytes(a, n)
    except Exception:
        return None

FASES = [
    ("parado1", None),
    ("esq_nunchuk", "LEFT"),
    ("dir_nunchuk", "RIGHT"),
    ("cima_nunchuk", "UP"),
    ("baixo_nunchuk", "DOWN"),
    ("parado2", None),
]

result = {}
for nome, tecla in FASES:
    print(">>> %s <<<" % nome, flush=True)
    a1 = read(ATOR, SIZE)
    i01 = read(INP0, 0x110)
    i11 = read(INP1, 0x110)
    time.sleep(8)
    a2 = read(ATOR, SIZE)
    i02 = read(INP0, 0x110)
    i12 = read(INP1, 0x110)
    def diff(x, y):
        return [i for i in range(len(x or b"")) if x[i] != y[i]] \
            if x and y else []
    da = diff(a1, a2)
    d0 = diff(i01, i02)
    d1 = diff(i11, i12)
    # stick do canal 1
    if i11 and i12:
        sx1 = struct.unpack(">f", i11[0x58:0x5C])[0]
        sy1 = struct.unpack(">f", i11[0x5C:0x60])[0]
        sx2 = struct.unpack(">f", i12[0x58:0x5C])[0]
        sy2 = struct.unpack(">f", i12[0x5C:0x60])[0]
    else:
        sx1 = sy1 = sx2 = sy2 = 0.0
    print("  ator: %d bytes mudaram | inp0: %d | inp1: %d | "
          "stick1 antes(%.2f,%.2f) depois(%.2f,%.2f)"
          % (len(da), len(d0), len(d1), sx1, sy1, sx2, sy2))
    result[nome] = (da, d0, d1)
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

# offsets do ator que mudaram em movimento mas não em parado
mud_mov = set()
mud_par = set()
for f, (da, _, _) in result.items():
    (mud_mov if f in ("esq_nunchuk", "dir_nunchuk", "cima_nunchuk", "baixo_nunchuk")
     else mud_par).update(da)
cand = sorted(mud_mov - mud_par)
print("\noffsets candidatos do ator (mov≠parado): %d" % len(cand))
for i in cand[:30]:
    print("  +0x%03X" % i)
