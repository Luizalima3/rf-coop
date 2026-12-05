
import struct
from pathlib import Path

arquivo = Path(
    r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\PC13S1_model.bin"
)

dados = arquivo.read_bytes()

# Localiza o início do bloco HXHB
inicio_hxhb = dados.find(b"HXHB0001")

if inicio_hxhb == -1:
    print("HXHB0001 não encontrado.")
    raise SystemExit

# O início dos registros fica em +0x48
inicio_registros = inicio_hxhb + 0x48

# Cada registro ocupa 0x78 bytes
tamanho_registro = 0x78

# O bloco informa o tamanho total em +0x40
tamanho_bloco = struct.unpack_from(
    ">I", dados, inicio_hxhb + 0x40
)[0]

fim_hxhb = inicio_hxhb + tamanho_bloco

print("INÍCIO HXHB:", hex(inicio_hxhb))
print("TAMANHO HXHB:", hex(tamanho_bloco))
print()

indice = 0
posicao = inicio_registros

while posicao + tamanho_registro <= fim_hxhb:

    registro = dados[posicao:posicao + tamanho_registro]

    # Nome ASCII até o primeiro byte nulo
    nome = registro[:0x18].split(b"\x00")[0]
    nome = nome.decode("ascii", errors="replace")

    # Ignora espaços vazios e registros sem nome
    if not nome.strip():
        break

    print("=" * 60)
    print("ÍNDICE:", indice)
    print("NOME:", nome)
    print("OFFSET NO HXHB:", hex(posicao - inicio_hxhb))
    print("OFFSET NO ARQUIVO:", hex(posicao))

    # Mostra os valores de 32 bits em todo o registro
    print("\nCAMPOS U32:")

    for offset in range(0, tamanho_registro, 4):
        valor = struct.unpack_from(">I", registro, offset)[0]

        print(
            f"+{offset:02X}: 0x{valor:08X}"
        )

    # Mostra os bytes completos
    print("\nBYTES COMPLETOS:")

    for offset in range(0, tamanho_registro, 16):
        trecho = registro[offset:offset + 16]

        print(
            f"+{offset:02X}: "
            + " ".join(f"{b:02X}" for b in trecho)
        )

    indice += 1
    posicao += tamanho_registro

print("\nTOTAL:", indice)
