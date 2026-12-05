#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
mover_e_comparar.py

Simula movimento do Raguna escrevendo no analogico e compara as 33
entidades. Tudo automatico, sem precisar de ninguem no controle.

ESCRITA REVERSIVEL:
  - Escreve apenas nos floats do analogico (stick X/Y).
  - Restaura os valores originais no final (bloco finally).
  - Nao toca na ROM, no save nem em nenhum outro endereco.

Como usar:
  python mover_e_comparar.py
"""
import 01-engenharia-reversa/executavel/sys
import time
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado.")
    01-engenharia-reversa/executavel/sys.exit(1)

# --- Enderecos ---
TABELA = 0x804863D8
QUANTIDADE = 33
TAMANHO = 512

# Analogico do jogador 0 (STRUTURA DE INPUT processada)
STICK_X = 0x803BFF84      # DAT_805711cc + 0x58
STICK_Y = 0x803BFF88      # DAT_805711cc + 0x5C

# Buffer KPAD (amostra 0) - tambem tentamos escrever aqui
KPAD_STICK_X = 0x803BF748
KPAD_STICK_Y = 0x803BF74C

DIRECOES = [
    ("FRENTE", 0.0, 1.0),
    ("TRAS", 0.0, -1.0),
    ("ESQUERDA", -1.0, 0.0),
    ("DIREITA", 1.0, 0.0),
]
DURACAO = 2.0   # segundos por direcao


def u32(end):
    return struct.unpack(">I", dme.read_bytes(end, 4))[0]


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def w32(end, valor):
    dme.write_bytes(end, struct.pack(">I", valor & 0xFFFFFFFF))


def wf32(end, valor):
    dme.write_bytes(end, struct.pack(">f", valor))


def ler_tabela():
    return [TABELA + i * 4 for i in range(QUANTIDADE)]


def ler_entidades():
    """Le ponteiro, vtable e TAMANHO bytes de cada entidade."""
    resultado = []
    for end in ler_tabela():
        try:
            p = u32(end)
            vt = u32(p)
            dados = dme.read_bytes(p, TAMANHO)
            resultado.append((p, vt, dados))
        except Exception:
            resultado.append((0, 0, None))
    return resultado


def diff(b1, b2):
    """Lista (offset, antes, depois) dos floats que mudaram."""
    out = []
    if b1 is None or b2 is None:
        return out
    for o in range(0, TAMANHO - 3, 4):
        a = struct.unpack(">f", b1[o:o+4])[0]
        b = struct.unpack(">f", b2[o:o+4])[0]
        if a != a or b != b:
            continue
        if abs(a) == float("inf") or abs(b) == float("inf"):
            continue
        if abs(b - a) > 0.01:
            out.append((o, a, b))
    return out


def main():
    print("=" * 70)
    print("  Simulacao de movimento + comparacao das 33 entidades")
    print("  ESCRITA REVERSIVEL no analogico (restaurada no final)")
    print("=" * 70)
    print()

    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    # Salva valores originais
    orig = {
        STICK_X: f32(STICK_X), STICK_Y: f32(STICK_Y),
        KPAD_STICK_X: f32(KPAD_STICK_X), KPAD_STICK_Y: f32(KPAD_STICK_Y),
    }
    print("Valores originais do analogico:")
    print("  STICK_X=%.6f  STICK_Y=%.6f  KPAD_X=%.6f  KPAD_Y=%.6f" %
          (orig[STICK_X], orig[STICK_Y], orig[KPAD_STICK_X], orig[KPAD_STICK_Y]))
    print()

    try:
        # Captura inicial
        print("Capturando estado INICIAL...")
        inicial = ler_entidades()

        # Simula cada direcao: escreve continuamente
        for nome, vx, vy in DIRECOES:
            print("  Simulando %s (X=%.1f Y=%.1f) por %.1fs..." % (nome, vx, vy, DURACAO))
            t0 = time.time()
            while time.time() - t0 < DURACAO:
                # Escreve nos dois lugares para garantir que o jogo leia
                wf32(STICK_X, vx); wf32(STICK_Y, vy)
                wf32(KPAD_STICK_X, vx); wf32(KPAD_STICK_Y, vy)
                time.sleep(0.05)
            # Solta o analogico
            wf32(STICK_X, 0.0); wf32(STICK_Y, 0.0)
            wf32(KPAD_STICK_X, 0.0); wf32(KPAD_STICK_Y, 0.0)
            time.sleep(0.2)

        # Captura final
        print("Capturando estado FINAL...")
        final = ler_entidades()

    finally:
        # RESTAURA sempre, mesmo se der erro
        print("Restaurando valores originais do analogico...")
        for end, valor in orig.items():
            try:
                wf32(end, valor)
            except Exception as e:
                print("  AVISO: falha ao restaurar 0x%08X: %s" % (end, e))
        print("Restaurado.")

    # Comparacao
    print()
    print("=" * 70)
    print("  RESULTADO")
    print("=" * 70)
    print()
    total = 0
    for i in range(QUANTIDADE):
        p_ini, vt_ini, b_ini = inicial[i]
        p_fim, vt_fim, b_fim = final[i]
        mud = diff(b_ini, b_fim)
        if p_fim != p_ini:
            print("  Indice %02d | PONTEIRO MUDOU 0x%08X -> 0x%08X" % (i, p_ini, p_fim))
            total += 1
        if vt_fim != vt_ini:
            print("  Indice %02d | VTABELA MUDOU 0x%08X -> 0x%08X" % (i, vt_ini, vt_fim))
            total += 1
        if mud:
            total += 1
            print("  Indice %02d | 0x%08X | %d campos mudaram:" % (i, p_fim, len(mud)))
            for o, a, b in mud[:20]:
                print("      +0x%03X : %12.3f -> %12.3f  (%+.3f)" % (o, a, b, b - a))
            if len(mud) > 20:
                print("      ... e mais %d" % (len(mud) - 20))
            print()

    if total == 0:
        print("  Nenhuma entidade mudou.")
        print("  O analogico pode ter sido sobrescrito pelo jogo antes da leitura.")
    else:
        print("  Entidades com alteracao: %d" % total)

    print()
    print("Fim.")
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
