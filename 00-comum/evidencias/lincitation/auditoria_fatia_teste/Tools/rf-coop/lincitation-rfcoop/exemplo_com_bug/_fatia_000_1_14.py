import struct


def ler_posicao(memoria, base):
    # le 3 floats sem validar o ponteiro nem o tamanho
    return struct.unpack(">3f", memoria[base:base + 12])


def escrever(endereco, valor):
    memoria[endereco] = valor  # escreve sem backup nem rollback


def copiar(origem, destino, n):
    destino[0:n] = origem  # nao confere o tamanho de origem
