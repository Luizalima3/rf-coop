
import struct
from pathlib import Path

arquivo = Path(
    r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\PC13S1_model.bin"
)

dados = arquivo.read_bytes()

# HXHB do PC13S1, conforme o mapeamento FBTI anterior
inicio = 0x120
tamanho = 0x23C0

bloco = dados[inicio:inicio + tamanho]

print("=" * 65)
print("ANALISE DO ESQUELETO PC13S1")
print("=" * 65)

print("Tamanho do bloco:", hex(len(bloco)))

print("\nPRIMEIROS 256 BYTES:")

for pos in range(0, min(256, len(bloco)), 16):
    linha = bloco[pos:pos + 16]

    hexadecimal = " ".join(
        f"{b:02X}" for b in linha
    )

    print(f"{pos:04X}: {hexadecimal}")

print("\nTEXTOS ASCII ENCONTRADOS:")
print("-" * 65)

sequencia = bytearray()
inicio_texto = None

for i, byte in enumerate(bloco):

    if 32 <= byte <= 126:
        if inicio_texto is None:
            inicio_texto = i

        sequencia.append(byte)

    else:
        if len(sequencia) >= 3:
            texto = sequencia.decode("ascii", errors="ignore")
            print(hex(inicio_texto), ":", texto)

        sequencia = bytearray()
        inicio_texto = None

if len(sequencia) >= 3:
    texto = sequencia.decode("ascii", errors="ignore")
    print(hex(inicio_texto), ":", texto)

print("\nFIM DA ANALISE")
