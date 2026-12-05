"""Ajusta temporariamente a matriz do filho 72 da segunda arvore."""
import os
import struct
import 01-engenharia-reversa/executavel/sys

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

dme.hook()
ARQ = os.path.join(os.path.dirname(__file__), ".exp4_matriz_original.bin")
ALVO = 0x8040F8D0
ORIG = 0x92A05990


def aplicar():
    dados = bytes(dme.read_bytes(ALVO, 0x30))
    with open(ARQ, "wb") as f:
        f.write(dados)
    m = bytearray(dme.read_bytes(ORIG, 0x30))
    x = struct.unpack(">f", bytes(m[0x0C:0x10]))[0]
    m[0x0C:0x10] = struct.pack(">f", x + 200.0)
    dme.write_bytes(ALVO, bytes(m))
    print("matriz X", x, "->", x + 200.0)


def restaurar():
    with open(ARQ, "rb") as f:
        dme.write_bytes(ALVO, f.read())
    print("restaurado")


if __name__ == "__main__":
    restaurar() if len(01-engenharia-reversa/executavel/sys.argv) > 1 and 01-engenharia-reversa/executavel/sys.argv[1] == "restore" else aplicar()
