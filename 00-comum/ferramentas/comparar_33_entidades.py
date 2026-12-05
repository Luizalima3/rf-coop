#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
comparar_33_entidades.py

Compara as 33 entidades da tabela em 0x804863D8 antes e depois de
Raguna caminhar. SOMENTE LEITURA: nao escreve nada na memoria do jogo.

O que faz:
  1. Le os 33 ponteiros da tabela (0x804863D8).
  2. Le a vtable e os primeiros 512 bytes de cada entidade (estado INICIAL).
  3. Espera 15 segundos -- mova Raguna nesse tempo.
  4. Le novamente os mesmos bytes (estado FINAL).
  5. Compara os floats e mostra quais entidades/campos mudaram.

Como usar:
  cd /d "C:\\Users\\JAN\\rf coop\\rf_coop_toolkit"
  python comparar_33_entidades.py
"""
import 01-engenharia-reversa/executavel/sys
import time
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado.")
    print("Instale com: pip install dolphin-memory-engine")
    01-engenharia-reversa/executavel/sys.exit(1)

# --- Configuracao ---
TABELA = 0x804863D8      # endereco da tabela de ponteiros
QUANTIDADE = 33          # quantidade de entidades
TAMANHO = 512            # bytes lidos de cada entidade
ESPERA = 15              # segundos para voce mover Raguna


def u32(endereco):
    """Le um inteiro de 4 bytes (big-endian)."""
    return struct.unpack(">I", dme.read_bytes(endereco, 4))[0]


def ler_tabela():
    """Le os 33 ponteiros e devolve (endereco_tabela, ponteiro)."""
    tabela = []
    for i in range(QUANTIDADE):
        endereco = TABELA + i * 4
        try:
            ponteiro = u32(endereco)
        except Exception as erro:
            ponteiro = 0
            print("  AVISO: falha ao ler indice %02d: %s" % (i, erro))
        tabela.append((endereco, ponteiro))
    return tabela


def ler_entidade(ponteiro):
    """Le a vtable e os TAMANHO bytes de uma entidade."""
    if ponteiro == 0:
        return None, None
    try:
        vtable = u32(ponteiro)
        dados = dme.read_bytes(ponteiro, TAMANHO)
        return vtable, dados
    except Exception:
        return None, None


def comparar(bloque_inicial, bloque_final, ponteiro):
    """Compara os floats dos dois blocos e devolve lista de mudancas."""
    mudancas = []
    if bloque_inicial is None or bloque_final is None:
        return mudancas
    for offset in range(0, TAMANHO - 3, 4):
        antes = struct.unpack(">f", bloque_inicial[offset:offset + 4])[0]
        depois = struct.unpack(">f", bloque_final[offset:offset + 4])[0]
        # Ignora NaN e infinitos (nao sao posicoes uteis)
        if antes != antes or depois != depois:
            continue
        if abs(antes) == float("inf") or abs(depois) == float("inf"):
            continue
        delta = depois - antes
        if abs(delta) > 0.001:
            mudancas.append((offset, antes, depois, delta))
    return mudancas


def main():
    print("=" * 70)
    print("  Comparacao das 33 entidades (0x%08X)" % TABELA)
    print("  SOMENTE LEITURA - nada sera escrito no jogo")
    print("=" * 70)
    print()

    if not dme.is_hooked():
        print("Conectando ao Dolphin...")
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: nao foi possivel conectar ao Dolphin.")
        print("Confira se o Dolphin esta aberto com o RFF carregado.")
        return 1
    print("Dolphin conectado.")
    print()

    # 1) Le a tabela
    print("Lendo os %d ponteiros..." % QUANTIDADE)
    tabela = ler_tabela()
    for i, (endereco, ponteiro) in enumerate(tabela):
        print("  Indice %02d | tabela 0x%08X | objeto 0x%08X" %
              (i, endereco, ponteiro))
    print()

    # 2) Primeira captura
    print("Capturando estado INICIAL...")
    inicial = []
    for endereco, ponteiro in tabela:
        inicial.append(ler_entidade(ponteiro))
    print("Pronto.")
    print()

    # 3) Espera com contagem regressiva
    print("=" * 70)
    print("  AGORA: ande com Raguna (na fazenda) durante %d segundos." % ESPERA)
    print("  Mova para frente, tras, esquerda e direita.")
    print("=" * 70)
    for restante in range(ESPERA, 0, -1):
        01-engenharia-reversa/executavel/sys.stdout.write("\r  Segundos restantes: %2d " % restante)
        01-engenharia-reversa/executavel/sys.stdout.flush()
        time.sleep(1)
    print()
    print()

    # 4) Segunda captura
    print("Capturando estado FINAL...")
    final = []
    for endereco, ponteiro in tabela:
        final.append(ler_entidade(ponteiro))
    print("Pronto.")
    print()

    # 5) Comparacao
    print("=" * 70)
    print("  RESULTADO - entidades que mudaram")
    print("=" * 70)
    print()
    total_com_mudanca = 0
    for i, (endereco, ponteiro) in enumerate(tabela):
        vtable_ini, dados_ini = inicial[i]
        vtable_fim, dados_fim = final[i]
        mudancas = comparar(dados_ini, dados_fim, ponteiro)

        if vtable_fim != vtable_ini:
            print("  Indice %02d | 0x%08X | VTABELA MUDOU: 0x%08X -> 0x%08X" %
                  (i, ponteiro, vtable_ini or 0, vtable_fim or 0))
            total_com_mudanca += 1

        if mudancas:
            total_com_mudanca += 1
            print("  Indice %02d | 0x%08X | vtable 0x%08X | %d campos mudaram:" %
                  (i, ponteiro, vtable_fim or 0, len(mudancas)))
            # Mostra no maximo 20 campos por entidade
            for offset, antes, depois, delta in mudancas[:20]:
                print("      +0x%03X : %12.4f -> %12.4f  (delta %+10.4f)" %
                      (offset, antes, depois, delta))
            if len(mudancas) > 20:
                print("      ... e mais %d campos" % (len(mudancas) - 20))
            print()

    if total_com_mudanca == 0:
        print("  Nenhuma entidade apresentou alteracao.")
        print("  Possivel causa: Raguna nao se moveu, ou o jogo esta em menu.")
    else:
        print("  Total de entidades com alteracao: %d" % total_com_mudanca)

    print()
    print("Fim da comparacao.")
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
