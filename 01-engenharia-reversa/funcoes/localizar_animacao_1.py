
import struct
from pathlib import Path

# Caminho do arquivo de animacoes
arquivo = Path(
    r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\pc13_motion.bin"
)

dados = arquivo.read_bytes()


def ler_u32(offset):
    return struct.unpack_from(">I", dados, offset)[0]


# Cabecalho FBTI
quantidade = ler_u32(8)
tabela = 0x10

print("Quantidade de animacoes:", quantidade)

# Cada entrada da tabela possui:
# 4 bytes para o offset e 4 bytes para o tamanho.
indice = 1

if indice >= quantidade:
    raise ValueError("Animacao 1 nao encontrada.")

entrada = tabela + indice * 8

inicio = ler_u32(entrada)
tamanho = ler_u32(entrada + 4)

print("\nANIMACAO 1")
print("Inicio do bloco:", hex(inicio))
print("Tamanho do bloco:", hex(tamanho))

# Conferir se o bloco esta dentro do arquivo
if inicio + tamanho > len(dados):
    raise ValueError("Bloco ultrapassa o tamanho do arquivo.")

# Conferir a identificacao HXAB
tag = dados[inicio:inicio + 8]

print("Identificacao:", tag)

if tag != b"HXAB0001":
    raise ValueError("O bloco nao possui a identificacao HXAB0001.")

# Ler o tamanho declarado no proprio cabecalho
tamanho_interno = ler_u32(inicio + 0x28)

print("Tamanho interno:", hex(tamanho_interno))

# Procurar os descritores a partir da tabela de canais.
# O campo 0x08 do cabecalho sera usado como limite inicial.
quantidade_canais = ler_u32(inicio + 8)

print("Campo de quantidade:", quantidade_canais)

print("\nPrimeiros bytes da tabela interna:")

for pos in range(inicio + 0x40, inicio + 0xA0, 4):
    valor = ler_u32(pos)
    print(hex(pos - inicio), ":", hex(valor))

print("\nArquivo analisado:", arquivo)
