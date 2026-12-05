#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
marcador_segue_raguna.py — MOD FINAL (marcador de jogador 2)

Faz um objeto visivel do jogo (marcador) seguir a posicao do Raguna
com um pequeno deslocamento lateral, para aparecer como um segundo
corpo ao lado do jogador 1.

ESCRITA REVERSIVEL:
  - Escreve apenas 3 floats (X/Y/Z) em 0x804A8940 + 0x00/04/08.
  - Restaura os valores originais ao sair (Ctrl+C ou fim do tempo).
  - Nao toca na ROM, no save nem em nenhum outro endereco.

Uso:
  python marcador_segue_raguna.py            # 60 segundos
  python marcador_segue_raguna.py --infinito # ate Ctrl+C
"""
import 01-engenharia-reversa/executavel/sys
import time
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    raise SystemExit("ERRO: dolphin-memory-engine nao instalado")

ATOR = 0x804B9DA0
PX, PY, PZ = ATOR + 0x174, ATOR + 0x178, ATOR + 0x17C
MARCADOR = 0x804A8940
MX, MY, MZ = MARCADOR + 0x00, MARCADOR + 0x04, MARCADOR + 0x08

OFF_X = 8.0    # deslocamento lateral (aparece ao lado do Raguna)
OFF_Y = 0.0
OFF_Z = 0.0
PASSO = 0.05
DURACAO = 60.0


def f(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def w(end, valor):
    dme.write_bytes(end, struct.pack(">f", valor))


def main():
    infinito = "--infinito" in 01-engenharia-reversa/executavel/sys.argv
    duracao = DURACAO if not infinito else float("inf")

    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        raise SystemExit("ERRO: Dolphin nao conectado. Abra o jogo primeiro.")

    original = (f(MX), f(MY), f(MZ))
    print("=" * 60)
    print("  MOD FINAL: marcador do jogador 2 segue o Raguna")
    print("=" * 60)
    print("Raguna:    (%.2f, %.2f, %.2f)" % (f(PX), f(PY), f(PZ)))
    print("Marcador:  (%.2f, %.2f, %.2f)  [original, sera restaurado]" % original)
    print("Offset:    (%+.1f, %+.1f, %+.1f)" % (OFF_X, OFF_Y, OFF_Z))
    print()
    print("Escrevendo o marcador. Pressione Ctrl+C para parar e restaurar.")
    print()

    def restaurar():
        try:
            w(MX, original[0]); w(MY, original[1]); w(MZ, original[2])
            print("\n[OK] Marcador restaurado para (%.2f, %.2f, %.2f)" % original)
        except Exception as e:
            print("\n[AVISO] falha ao restaurar: %s" % e)

    # Restaura uma unica vez: apenas via finally. Sem atexit (evita
    # dupla restauracao com escrita pendente no buffer do DME).
    t0 = time.time()
    try:
        while time.time() - t0 < duracao:
            x, y, z = f(PX) + OFF_X, f(PY) + OFF_Y, f(PZ) + OFF_Z
            w(MX, x); w(MY, y); w(MZ, z)
            time.sleep(PASSO)
    except KeyboardInterrupt:
        pass
    finally:
        # Pequena pausa para drenar qualquer escrita pendente antes de restaurar
        time.sleep(0.2)
        restaurar()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
