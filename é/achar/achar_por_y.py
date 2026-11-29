"""Procura trios de posicao pelo valor de Y (altura do personagem).

Somente LEITURA. Roda sozinho e encerra.
"""

import struct

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

INICIO = 0x80400000
FIM = 0x80500000

print(f"Procurando floats entre 40 e 50 em {hex(INICIO)}..{hex(FIM)}")
dados = dme.read_bytes(INICIO, FIM - INICIO)
achados = []

for i in range(0, len(dados) - 12, 4):
    y = struct.unpack_from(">f", dados, i + 4)[0]
    if 40.0 < y < 50.0:
        a = struct.unpack_from(">f", dados, i)[0]
        z = struct.unpack_from(">f", dados, i + 8)[0]
        if abs(a) < 10000 and abs(z) < 10000:
            achados.append((INICIO + i, a, y, z))

print(f"Encontrados {len(achados)} trios candidatos:\n")
for endereco, a, b, c in achados[:120]:
    print(f"  {hex(endereco)}  X={a:10.3f}  Y={b:8.3f}  Z={c:10.3f}")

print("\nEndereco antigo 0x804b9f14:")
bloco = dme.read_bytes(0x804B9E00, 0x200)
for i in range(0, len(bloco) - 12, 4):
    a, b, c = struct.unpack_from(">fff", bloco, i)
    if abs(a) < 10000 and abs(b) < 10000 and abs(c) < 10000 and (abs(a) + abs(b) + abs(c)) > 1:
        print(f"  {hex(0x804B9E00 + i)}  {a:10.3f} {b:8.3f} {c:10.3f}")

print("\nFim. Nenhuma memoria foi alterada.")
