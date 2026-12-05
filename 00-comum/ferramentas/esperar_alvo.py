"""Espera o contador de frames (0x80570FF4) chegar ao alvo absoluto.

Uso: py esperar_alvo.py <alvo>
"""
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Dolphin nao conectado")

alvo = int(01-engenharia-reversa/executavel/sys.argv[1], 0)
ini = int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big")
print("frame inicial:", ini, "alvo:", alvo, flush=True)
while True:
    atual = int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big")
    if atual >= alvo:
        print("frame final:", atual, "delta:", atual - ini, flush=True)
        break
    time.sleep(1.0 / 60)
