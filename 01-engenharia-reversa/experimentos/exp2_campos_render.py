"""Experimento 2: copiar campos de render do filho 72 original para o novo.

Escrita REVERSIVEL: salva os 0x60 bytes originais do novo filho 72 em arquivo.
Uso: py exp2_campos_render.py apply | restore
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

dme.hook()
ARQUIVO = os.path.join(os.path.dirname(__file__), ".exp2_filho72_original.bin")
NOVO = 0x8040F8D0       # nova arvore, filho 72
ORIG = 0x92A05990       # arvore original, filho 72
TAM = 0x60


def word(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def aplicar():
    atual = bytes(dme.read_bytes(NOVO, TAM))
    with open(ARQUIVO, "wb") as f:
        f.write(atual)
    print("backup salvo:", ARQUIVO, len(atual), "bytes")

    # copia a matriz do original (12 floats) com X deslocado +200
    matriz = bytearray(dme.read_bytes(ORIG, 0x30))
    x = struct.unpack(">f", bytes(matriz[0x0C:0x10]))[0]
    matriz[0x0C:0x10] = struct.pack(">f", x + 200.0)
    dme.write_bytes(NOVO, bytes(matriz))

    # campos de render
    dme.write_bytes(NOVO + 0x34, dme.read_bytes(ORIG + 0x34, 4))  # flags
    dme.write_bytes(NOVO + 0x38, dme.read_bytes(ORIG + 0x38, 4))  # modelo
    dme.write_bytes(NOVO + 0x5C, dme.read_bytes(ORIG + 0x5C, 4))  # callback

    print("novo filho 72 apos copia:")
    for off in (0x0C, 0x30, 0x34, 0x38, 0x3C, 0x5C):
        print("  +%02X = %08X" % (off, word(NOVO + off)))


def restaurar():
    with open(ARQUIVO, "rb") as f:
        dados = f.read()
    dme.write_bytes(NOVO, dados)
    print("restaurado", len(dados), "bytes")


if __name__ == "__main__":
    if len(01-engenharia-reversa/executavel/sys.argv) > 1 and 01-engenharia-reversa/executavel/sys.argv[1] == "restore":
        restaurar()
    else:
        aplicar()
