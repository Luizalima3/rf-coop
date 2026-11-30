"""Injeta os dois hooks manuais no Dolphin apontado por DME_DOLPHIN_PROCESS_NAME.

- input: cave 0x8040D000, hook 0x8003CE20 (move Raguna se flag=1)
- draw:  cave 0x8040C000, hook 0x8006454C (puppet slot0 + move Raguna)
"""
import os

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

AQUI = os.path.dirname(__file__)
ITENS = [
    ("input_hook.bin", 0x8040D000, 0x8003CE20),
    ("draw_hook.bin", 0x8040C000, 0x8006454C),
    ("move_hook.bin", 0x8040E000, 0x80120974),
]


def branch(origem, destino):
    return (0x48000000 | ((destino - origem) & 0x03FFFFFF)).to_bytes(4, "big")


dme.hook()
import struct

dme.write_bytes(0x80408230, b"\x00\x00\x00\x00")  # flag de input desligada
dme.write_bytes(0x80408200, b"\x00" * 64)          # mailbox + acumulador zerados
dme.write_bytes(0x8040823C, struct.pack(">f", 0.2))  # passo do movimento
for nome, cave, hook in ITENS:
    dados = open(os.path.join(AQUI, nome), "rb").read()
    dme.write_bytes(cave, dados)
    dme.write_bytes(hook, branch(hook, cave))
    print(nome, "hook", dme.read_bytes(hook, 4).hex(), "bytes", len(dados), flush=True)
