
import struct

arquivo = r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\pc13_motion.bin"

BASE_BLOCO = 0x120

OFFSETS = [
    0x11C8,
    0x11D0,
    0x11F0,
    0x11F8,
    0x1124,
    0x112C,
    0x1140,
    0x1144,
]

with open(arquivo, "rb") as f:
    dados = f.read()

for offset in OFFSETS:

    endereco = BASE_BLOCO + offset

    print("\n" + "=" * 60)
    print(f"OFFSET RELATIVO: 0x{offset:X}")
    print(f"ENDERECO NO ARQUIVO: 0x{endereco:X}")

    trecho = dados[endereco:endereco + 64]

    if len(trecho) < 64:
        print("Dados insuficientes")
        continue

    print("\nBytes:")
    print(trecho.hex(" ").upper())

    print("\nCampos de 4 bytes:")

    for i in range(0, 64, 4):

        campo = trecho[i:i + 4]

        inteiro = struct.unpack(">I", campo)[0]
        flutuante = struct.unpack(">f", campo)[0]

        print(
            f"+0x{i:02X} | "
            f"{campo.hex(' ').upper()} | "
            f"UINT32: 0x{inteiro:08X} | "
            f"FLOAT: {flutuante:.8g}"
        )
