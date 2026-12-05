"""Escreve uma posicao temporaria fora do mapa para forcar troca de cena.

Escrita REVERSIVEL: restaura o valor original apos 4 segundos.
"""
import os
import struct
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

dme.hook()
POS = 0x804B9F14
orig = dme.read_bytes(POS, 12)
x, y, z = struct.unpack(">fff", orig)
print("pos original:", x, y, z, flush=True)
novo = struct.pack(">fff", x + 12000.0, y, z)
dme.write_bytes(POS, novo)
print("pos temporaria escrita:", struct.unpack(">fff", dme.read_bytes(POS, 12)), flush=True)
try:
    time.sleep(4)
finally:
    dme.write_bytes(POS, orig)
    print("restaurado:", struct.unpack(">fff", dme.read_bytes(POS, 12)), flush=True)
