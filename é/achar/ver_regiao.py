"""Mostra uma regiao da memoria como floats e hex. Somente leitura."""
import struct
import sys

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

endereco = int(sys.argv[1], 0) if len(sys.argv) > 1 else 0x8049E740
tamanho = int(sys.argv[2], 0) if len(sys.argv) > 2 else 0xC0
bloco = dme.read_bytes(endereco, tamanho)

print(f"Regiao {hex(endereco)}..{hex(endereco + tamanho)}")
for i in range(0, len(bloco) - 15, 16):
    f = [struct.unpack_from(">f", bloco, i + j)[0] for j in (0, 4, 8, 12)]
    h = [struct.unpack_from(">I", bloco, i + j)[0] for j in (0, 4, 8, 12)]
    print(
        f"{hex(endereco + i)}  "
        + " ".join(f"{v:10.3f}" for v in f)
        + "  |  "
        + " ".join(f"{v:08x}" for v in h)
    )
