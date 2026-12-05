
import os
import struct

PASTA = r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara"

ARQUIVOS = [
    "PC00N_model.bin",
    "PC01N_model.bin",
    "PC13S1_model.bin"
]

def ler_u32(dados, offset):
    return struct.unpack_from(">I", dados, offset)[0]

def extrair_esqueleto(nome):
    caminho = os.path.join(PASTA, nome)

    with open(caminho, "rb") as arquivo:
        dados = arquivo.read()

    inicio = dados.find(b"HXHB0001")

    if inicio == -1:
        print("HXHB não encontrado:", nome)
        return

    tamanho = ler_u32(dados, inicio + 0x40)
    bloco = dados[inicio:inicio + tamanho]

    stride = ler_u32(bloco, 0x28)

    print("\n" + "=" * 65)
    print("ARQUIVO:", nome)
    print("TAMANHO HXHB:", hex(tamanho))
    print("STRIDE:", hex(stride))
    print("=" * 65)

    for indice in range(100):
        offset = 0x48 + indice * stride

        if offset + 16 > len(bloco):
            break

        nome_osso = (
            bloco[offset:offset + 16]
            .split(b"\x00")[0]
            .decode("ascii", errors="replace")
        )

        if not nome_osso:
            break

        # Os últimos campos do registro
        campo_58 = ler_u32(bloco, offset + 0x58)
        campo_5C = ler_u32(bloco, offset + 0x5C)
        campo_60 = ler_u32(bloco, offset + 0x60)
        campo_64 = ler_u32(bloco, offset + 0x64)
        campo_68 = ler_u32(bloco, offset + 0x68)
        campo_6C = ler_u32(bloco, offset + 0x6C)
        campo_70 = ler_u32(bloco, offset + 0x70)

        print(
            f"{indice:02d} | {nome_osso:20s} | "
            f"58={campo_58:08X} "
            f"5C={campo_5C:08X} "
            f"60={campo_60:08X} "
            f"64={campo_64:08X} "
            f"68={campo_68:08X} "
            f"6C={campo_6C:08X} "
            f"70={campo_70:08X}"
        )

for nome in ARQUIVOS:
    extrair_esqueleto(nome)
