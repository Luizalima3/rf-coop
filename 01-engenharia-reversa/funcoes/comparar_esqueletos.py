
from pathlib import Path
import struct

PASTA = Path(r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara")

ARQUIVOS = [
    "PC00N_model.bin",
    "PC01N_model.bin",
    "PC13S1_model.bin"
]

def ler_u32(dados, pos):
    return struct.unpack_from(">I", dados, pos)[0]

for nome in ARQUIVOS:
    caminho = PASTA / nome
    dados = caminho.read_bytes()

    inicio = dados.find(b"HXHB0001")

    if inicio < 0:
        print("\n", nome, "- HXHB nao encontrado")
        continue

    bloco = dados[inicio:]
    tamanho = ler_u32(bloco, 0x40)

    print("\n" + "=" * 65)
    print("MODELO:", nome)
    print("INICIO HXHB:", hex(inicio))
    print("TAMANHO HXHB:", hex(tamanho))

    print("\nCABECALHO:")

    for pos in range(0x08, 0x48, 4):
        print(
            hex(pos),
            "=",
            hex(ler_u32(bloco, pos))
        )

    print("\nNOMES ENCONTRADOS:")

    pos = 0

    while pos < min(tamanho, len(bloco)):
        fim = bloco.find(b"\x00", pos)

        if fim < 0:
            break

        texto = bloco[pos:fim]

        if (
            len(texto) >= 4
            and all(32 <= b <= 126 for b in texto)
            and (
                texto.startswith(b"BIP01")
                or texto.startswith(b"BONE")
                or texto.startswith(b"PC")
            )
        ):
            print(hex(pos), texto.decode("ascii"))

        pos = fim + 1
