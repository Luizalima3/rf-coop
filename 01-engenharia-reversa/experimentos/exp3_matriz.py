"""Experiment 3: copiar matriz do filho 72 original para o novo, com offset.

Escrita reversivel: salva 0x60 bytes do novo filho 72.
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

dme.hook()
ARQ = os.path.join(os.path.dirname(__file__), ".exp3_filho72_original.bin")
NOVO = 0x8040F8D0
ORIG = 0x92A05990
TAM = 0x60
OFF = 200.0


def word(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def aplicar():
    dados = bytes(dme.read_bytes(NOVO, TAM))
    with open(ARQ, "wb") as f:
        f.write(dados)
    m = bytearray(dme.read_bytes(ORIG, 0x30))
    x = struct.unpack(">f", bytes(m[0x0C:0x10]))[0]
    m[0x0C:0x10] = struct.pack(">f", x + OFF)
    dme.write_bytes(NOVO, bytes(m))
    print("matriz copiada: X", x, "->", x + OFF)


def restaurar():
    with open(ARQ, "rb") as f:
        dme.write_bytes(NOVO, f.read())
    print("restaurado")


if __name__ == "__main__":
    restaurar() if len(01-engenharia-reversa/executavel/sys.argv) > 1 and 01-engenharia-reversa/executavel/sys.argv[1] == "restore" else aplicar()
