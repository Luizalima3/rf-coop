
import struct
import re
from pathlib import Path

arquivo = Path(
    r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\PC13S1_model.bin"
)

dados = arquivo.read_bytes()

# Inicio do bloco HXHB no arquivo
inicio = 0x120
tamanho = 0x23C0

bloco = dados[inicio:inicio + tamanho]

print("=" * 70)
print("MAPEAMENTO DOS REGISTROS DE OSSOS - PC13S1")
print("=" * 70)

# Localiza nomes de ossos e componentes
padrao = re.compile(
    rb"BIP01 [A-Z0-9_ ]+|BONE_[A-Z0-9_]+|BONE[0-9]+|PC13[A-Z0-9_]+"
)

nomes = []

for resultado in padrao.finditer(bloco):

    nome = resultado.group().decode(
        "ascii",
        errors="ignore"
    ).strip()

    # Evita capturar espaços no final
    nomes.append((resultado.start(), nome))

print("\nTOTAL DE NOMES ENCONTRADOS:", len(nomes))

for indice, (pos, nome) in enumerate(nomes):

    print("\n" + "-" * 70)
    print("REGISTRO:", indice)
    print("NOME:", nome)
    print("OFFSET NO HXHB:", hex(pos))
    print("OFFSET NO ARQUIVO:", hex(inicio + pos))

    # Janela de 32 bytes antes e 48 depois do nome
    comeco = max(0, pos - 32)
    fim = min(len(bloco), pos + len(nome.encode("ascii")) + 48)

    trecho = bloco[comeco:fim]

    print("\nBYTES:")

    for j in range(0, len(trecho), 16):

        parte = trecho[j:j + 16]

        print(
            f"{comeco + j:04X}:",
            parte.hex(" ").upper()
        )

    print("\nPALAVRAS DE 32 BITS ANTES DO NOME:")

    pos_alinhada = pos - (pos % 4)

    for deslocamento in range(-24, 0, 4):

        local = pos_alinhada + deslocamento

        if local >= 0:

            valor = struct.unpack_from(
                ">I",
                bloco,
                local
            )[0]

            print(hex(local), "=", hex(valor))

print("\nFIM DO MAPEAMENTO")
