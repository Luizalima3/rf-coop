"""Teste reversivel: desloca X da matriz da entidade de desenho e captura.

Nao depende do hook. Escreve, espera frames, chama ScrShot, restaura.
"""
import os
import struct
import subprocess
import time
from pathlib import Path

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

dme.hook()
assert dme.is_hooked(), "Dolphin nao conectado"

ALVO = 0x92A0599C   # entidade 0x92A05990 + 0x0C (X da matriz)
valor = struct.unpack(">f", dme.read_bytes(ALVO, 4))[0]
novo = valor + 400.0
print("valor original:", valor, "temporario:", novo, flush=True)

dme.write_bytes(ALVO, struct.pack(">f", novo))
try:
    ini = int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big")
    while int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big") - ini < 30:
        time.sleep(1.0 / 60)
    saida = subprocess.run(
        ["powershell", "-ExecutionPolicy", "Bypass", "-File",
         str(Path(__file__).resolve().with_name("tirar_screenshot.ps1"))],
        capture_output=True, text=True)
    print("screenshot:", saida.stdout.strip(), flush=True)
finally:
    dme.write_bytes(ALVO, struct.pack(">f", valor))
    print("restaurado:", struct.unpack(">f", dme.read_bytes(ALVO, 4))[0], flush=True)
