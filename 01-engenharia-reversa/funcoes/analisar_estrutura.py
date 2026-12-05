
import struct

arquivo = r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\pc13_motion.bin"

with open(arquivo, "rb") as f:
    dados = f.read()


def analisar_regiao(inicio, tamanho):
    print("\n" + "=" * 65)
    print(f"REGIAO: 0x{inicio:X} | TAMANHO: 0x{tamanho:X}")
    print("=" * 65)

    fim = inicio + tamanho

    for pos in range(inicio, fim, 4):
        trecho = dados[pos:min(pos + 4, fim)]

        if len(trecho) != 4:
            continue

        inteiro = struct.unpack(">I", trecho)[0]
        flutuante = struct.unpack(">f", trecho)[0]

        print(
            f"Arquivo 0x{pos:06X} | "
            f"Bytes: {trecho.hex(' ').upper():11} | "
            f"UINT32: 0x{inteiro:08X} ({inteiro:10d}) | "
            f"FLOAT: {flutuante: .8f}"
        )


# Registros encontrados em 0x12A0
print("\nREGISTROS DE 24 BYTES")

for pos in range(0x12A0, 0x12D0, 0x18):
    trecho = dados[pos:pos + 0x18]

    print(f"\nRegistro em 0x{pos:X}")
    print(trecho.hex(" ").upper())

    for i in range(0, len(trecho), 4):
        campo = trecho[i:i + 4]

        if len(campo) == 4:
            inteiro = struct.unpack(">I", campo)[0]
            flutuante = struct.unpack(">f", campo)[0]

            print(
                f"  +0x{i:02X}: "
                f"{inteiro:10d} | "
                f"0x{inteiro:08X} | "
                f"{flutuante:.8f}"
            )


# Regiões apontadas pelos registros
analisar_regiao(0x11C8, 0x80)
analisar_regiao(0x11F0, 0x60)
analisar_regiao(0x1218, 0x50)
