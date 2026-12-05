"""Espera o contador de frames do jogo avancar N unidades."""
import os
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Dolphin nao conectado")

alvo = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 120
ini = int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big")
print("frame inicial:", ini, flush=True)
while True:
    atual = int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big")
    if atual - ini >= alvo:
        print("frame final:", atual, "delta:", atual - ini, flush=True)
        break
    time.sleep(1.0 / 60)
