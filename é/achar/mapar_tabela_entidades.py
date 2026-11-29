"""Mapeia a tabela de entidades em torno de 0x804B3710 e acha ponteiros para ela.

Somente LEITURA. Roda sozinho e encerra.
"""
import struct

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

INICIO = 0x804B3000
FIM = 0x804B4000
PASSO = 0x50

print("=== Entidades (passo 0x50) ===")
for endereco in range(INICIO, FIM, PASSO):
    b = dme.read_bytes(endereco, 0x14)
    x, y, z, w = struct.unpack_from(">ffff", b, 0)
    ident = struct.unpack_from(">I", b, 0x10)[0]
    if 0x1000 <= ident <= 0x2000 and abs(x) < 10000 and abs(y) < 10000 and abs(z) < 10000:
        print(f"  {hex(endereco)}  X={x:9.2f} Y={y:8.2f} Z={z:9.2f}  id={hex(ident)}")

print("\n=== Ponteiros para a regiao da tabela ===")
alvos = range(0x804B3000, 0x804B4000, 4)
for base, tamanho, nome in [(0x80000000, 0x1800000, "MEM1"), (0x90000000, 0x4000000, "MEM2")]:
    for inicio in range(base, base + tamanho, 0x100000):
        try:
            dados = dme.read_bytes(inicio, min(0x100000, base + tamanho - inicio))
        except Exception:
            continue
        for i in range(0, len(dados) - 3, 4):
            valor = struct.unpack_from(">I", dados, i)[0]
            if valor in alvos:
                print(f"  {nome} {hex(inicio + i)} -> {hex(valor)}")

print("\nFim. Nenhuma memoria foi alterada.")
