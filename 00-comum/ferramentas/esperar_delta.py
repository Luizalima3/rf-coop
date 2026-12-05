"""Espera N frames a partir de agora (sempre futuro)."""
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

dme.hook()
n = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 300
ini = int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big")
alvo = ini + n
print("frame", ini, "alvo", alvo, flush=True)
while True:
    atual = int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big")
    if atual >= alvo:
        print("final", atual, flush=True)
        break
    time.sleep(1.0 / 60)
