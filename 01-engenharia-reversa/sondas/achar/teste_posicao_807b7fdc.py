"""Teste REVERSIVEL em 0x807B7FDC: X+50 por 3 s e restaura.

AVISO: escreve apenas 4 bytes (float X) nesse endereco.
"""
import struct
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ALVO = 0x807B7FDC
DELTA = 50.0
DURACAO = 3.0

original = struct.unpack(">f", dme.read_bytes(ALVO, 4))[0]
y = struct.unpack(">f", dme.read_bytes(ALVO + 4, 4))[0]
z = struct.unpack(">f", dme.read_bytes(ALVO + 8, 4))[0]
print(f"Original X={original:.3f} Y={y:.3f} Z={z:.3f}", flush=True)
print(f"Escrevendo X={original + DELTA:.3f} por {DURACAO}s...", flush=True)

try:
    fim = time.time() + DURACAO
    while time.time() < fim:
        dme.write_bytes(ALVO, struct.pack(">f", original + DELTA))
        time.sleep(0.016)
finally:
    dme.write_bytes(ALVO, struct.pack(">f", original))
    time.sleep(0.1)

atual = struct.unpack(">f", dme.read_bytes(ALVO, 4))[0]
print(f"Restaurado: {atual:.3f}", flush=True)
print("OK" if abs(atual - original) < 0.01 else "FALHA NA RESTAURACAO", flush=True)
