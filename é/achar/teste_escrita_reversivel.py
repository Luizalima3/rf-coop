"""Teste REVERSIVEL: desloca X do candidato em +5.0 por 1s e restaura.

AVISO: este script escreve no endereco 0x804B3710 (4 bytes, float X).
O valor original e lido antes e restaurado ao final, inclusive em erro.
"""
import struct
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ALVO = 0x804B3710
DELTA = 5.0
DURACAO = 1.0

original = struct.unpack(">f", dme.read_bytes(ALVO, 4))[0]
print(f"Endereco: {hex(ALVO)}")
print(f"Valor original de X: {original:.3f}")
print(f"Vou escrever X = {original + DELTA:.3f} por {DURACAO}s e restaurar.")
print("OLHE O PERSONAGEM AGORA...\n")

try:
    fim = time.time() + DURACAO
    while time.time() < fim:
        dme.write_bytes(ALVO, struct.pack(">f", original + DELTA))
        time.sleep(0.02)
finally:
    dme.write_bytes(ALVO, struct.pack(">f", original))
    time.sleep(0.1)

atual = struct.unpack(">f", dme.read_bytes(ALVO, 4))[0]
print(f"Valor apos restaurar: {atual:.3f}")
print("Restaurado com sucesso." if abs(atual - original) < 0.01 else "ATENCAO: valor diferente do original!")
