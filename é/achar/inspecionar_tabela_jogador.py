"""Inspeciona a tabela de jogadores em 0x805711xx e procura ponteiros relacionados.

Somente LEITURA. Roda sozinho, sem input().
"""

import struct

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

INICIO = 0x80571180
FIM = 0x80571240

print(f"=== Tabela em {hex(INICIO)}..{hex(FIM)} (palavras big-endian) ===")
dados = dme.read_bytes(INICIO, FIM - INICIO)
for i in range(0, len(dados), 4):
    endereco = INICIO + i
    valor = struct.unpack_from(">I", dados, i)[0]
    if valor != 0:
        print(f"  {hex(endereco)}: {hex(valor)}")

print("\n=== Objetos apontados pela tabela (primeiras 64 bytes) ===")
vistos = set()
for i in range(0, len(dados), 4):
    valor = struct.unpack_from(">I", dados, i)[0]
    if 0x80000000 <= valor < 0x82000000 and valor not in vistos:
        vistos.add(valor)
        try:
            bloco = dme.read_bytes(valor, 64)
            print(f"  {hex(valor)}: {bloco.hex()}")
        except Exception as exc:
            print(f"  {hex(valor)}: erro {exc}")

print("\n=== Quem aponta para 0x805711c0..0x805711e0 ===")
alvos = range(0x805711c0, 0x805711e4, 4)
for base, tamanho, nome in [(0x80000000, 0x1800000, "MEM1"), (0x90000000, 0x4000000, "MEM2")]:
    for inicio in range(base, base + tamanho, 0x100000):
        try:
            memoria = dme.read_bytes(inicio, min(0x100000, base + tamanho - inicio))
        except Exception:
            continue
        for i in range(0, len(memoria) - 3, 4):
            valor = struct.unpack_from(">I", memoria, i)[0]
            if valor in alvos:
                print(f"  {nome} {hex(inicio + i)} -> {hex(valor)}")

print("\nFim. Nenhuma memoria foi alterada.")
