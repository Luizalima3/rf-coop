"""Acompanha a cena atual por polling SOMENTE LEITURA (sem breakpoint).

O breakpoint de software `Z0` foi REMOVIDO: no protocolo GDB, `Z0` e breakpoint
de software e pode alterar o codigo do jogo para inserir a instrucao de trap.
`Z1` (hardware) nao teve suporte confirmado nesta maquina/sessao, entao nao e
usado. O polling abaixo so chama `read_bytes`.

Uso:
    python achar_pool_cena.py [--amostras 5] [--intervalo 0.2]
"""

from __future__ import annotations

import argparse
import struct
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from core import pool_cena


def _u32(memoria, endereco: int) -> int:
    return struct.unpack(">I", memoria.read_bytes(endereco, 4))[0]


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--amostras", type=int, default=5)
    parser.add_argument("--intervalo", type=float, default=0.2)
    parser.add_argument("--base", type=lambda t: int(t, 0), default=pool_cena.CENA_BASE)
    args = parser.parse_args(argv)

    import dolphin_memory_engine as d

    if not d.is_hooked():
        d.hook()

    for amostra in range(args.amostras):
        indice = _u32(d, args.base + pool_cena.CENA_INDICE)
        cena = pool_cena.cena_endereco(indice, args.base)
        contagem = pool_cena.validar_contagem(
            struct.unpack(">i", d.read_bytes(cena + pool_cena.DRAW_COUNT, 4))[0]
        )
        registros = [
            pool_cena.RegistroDesenho.de_bytes(
                i,
                cena,
                d.read_bytes(
                    pool_cena.registro_endereco(cena, i) + pool_cena.CAMPO_NODE_A,
                    pool_cena.DRAW_CAMPOS,
                ),
            )
            for i in range(contagem)
        ]
        mascaras = sorted({r.mascara for r in registros})
        ativos = sum(1 for r in registros if r.ativo != 0)
        print(
            "amostra %d: indice=%d cena=0x%08X contagem=%d mascaras=%s ativos=%d"
            % (amostra, indice, cena, contagem, [hex(m) for m in mascaras], ativos)
        )
        if amostra + 1 < args.amostras:
            time.sleep(args.intervalo)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
