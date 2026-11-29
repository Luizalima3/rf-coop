"""Testa quais candidatos sao a FONTE da posicao (escrita reversivel).

Para cada candidato: le X, escreve X+500 por 0,2 s, verifica se o espelho
acompanha, restaura. Somente floats, um por vez, sempre restaurados.
"""
import struct
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ESPELHO = 0x807B7FDC
INI = 0x80400000
FIM = 0x80800000
BLOCO = 0x100000
DELTA = 500.0
ESPERA = 0.2


def f(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def escreve(end, valor):
    dme.write_bytes(end, struct.pack(">f", valor))


mx, my, mz = struct.unpack(">fff", dme.read_bytes(ESPELHO, 12))
print(f"Espelho X={mx:.2f} Y={my:.2f} Z={mz:.2f}")
print("Procurando candidatos perto do espelho...\n")

candidatos = []
for ini in range(INI, FIM, BLOCO):
    try:
        dados = dme.read_bytes(ini, min(BLOCO, FIM - ini))
    except Exception:
        continue
    for i in range(0, len(dados) - 12, 4):
        a, b, c = struct.unpack_from(">fff", dados, i)
        if abs(a - mx) < 200 and abs(b - my) < 200 and abs(c - mz) < 200:
            end = ini + i
            # ignora ring buffers conhecidos e structs de input
            if 0x807B0000 <= end < 0x807D0000:
                continue
            candidatos.append((abs(a - mx) + abs(b - my) + abs(c - mz), end))

# mais proximos do espelho primeiro
candidatos.sort()
print(f"Candidatos: {len(candidatos)} (testando os 20 mais proximos)\n")
resultados = []
for _, end in candidatos[:20]:
    original = f(end)
    antes = f(ESPELHO)
    try:
        escreve(end, original + DELTA)
        time.sleep(ESPERA)
        depois = f(ESPELHO)
    finally:
        escreve(end, original)
    resposta = depois - antes
    resultados.append((abs(resposta), end, original, resposta))
    print(f"  {hex(end)} original={original:9.2f}  espelho delta={resposta:+9.2f}")

print("\n=== Ordenado por influencia no espelho ===")
for _, end, original, resposta in sorted(resultados, reverse=True)[:10]:
    print(f"  {hex(end)} valor={original:9.2f} influencia={resposta:+9.2f}")

print("\nFim. Todos os valores foram restaurados.")
