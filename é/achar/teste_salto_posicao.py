"""Teste REVERSIVEL: X+3000 em 0x807B7FDC por 2 s, depois restaura."""
import struct
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ALVO = 0x807B7FDC
DELTA = 3000.0
DURACAO = 2.0

original = struct.unpack(">f", dme.read_bytes(ALVO, 4))[0]
print(f"X original: {original:.3f}", flush=True)
print(f"Escrevendo X={original + DELTA:.3f} por {DURACAO}s...", flush=True)
try:
    fim = time.time() + DURACAO
    while time.time() < fim:
        dme.write_bytes(ALVO, struct.pack(">f", original + DELTA))
        time.sleep(0.016)
finally:
    dme.write_bytes(ALVO, struct.pack(">f", original))
    time.sleep(0.1)

print(f"Valor final apos restaurar: {struct.unpack('>f', dme.read_bytes(ALVO, 4))[0]:.3f}", flush=True)
