"""Lista os 12 componentes do ator (+0x26C, stride 0xAC) e seus métodos +0x10.

Somente leitura. Resolve nomes no symbols.txt do decomp.
"""
import argparse
import re
import struct
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar  # noqa: E402

SYMBOLS = RAIZ / "01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt"
COMP_BASE = 0x26C
COMP_STRIDE = 0xAC
COMP_COUNT = 12
SLOT_ATUALIZADOR = 0x10


def carregar_simbolos() -> list[tuple[int, int, str]]:
    itens = []
    if not SYMBOLS.exists():
        return itens
    padrao = re.compile(r"^(\w+)\s*=\s*\.text:0x([0-9A-Fa-f]+);.*size:(0x[0-9A-Fa-f]+)")
    for linha in SYMBOLS.read_text(encoding="utf-8", errors="ignore").splitlines():
        m = padrao.match(linha.strip())
        if m:
            itens.append((int(m.group(2), 16), int(m.group(3), 16), m.group(1)))
    return sorted(itens)


def resolver(simbolos, endereco: int) -> str:
    melhor = None
    for inicio, tamanho, nome in simbolos:
        if inicio <= endereco < inicio + tamanho:
            melhor = f"{nome}+0x{endereco - inicio:X}" if endereco != inicio else nome
        if inicio > endereco:
            break
    return melhor or f"0x{endereco:08X}"


def main(argv=None) -> int:
    p = argparse.ArgumentParser()
    p.add_argument("--pid", type=int, required=True)
    a = p.parse_args(argv)
    d = conectar(a.pid)
    simbolos = carregar_simbolos()

    def u32(e):
        return struct.unpack(">I", d.read_bytes(e, 4))[0]

    p5 = u32(L.ENDERECO_PUPPET)
    print(f"puppet pool[5]={p5:#010x}")
    for i in range(COMP_COUNT):
        base = p5 + COMP_BASE + i * COMP_STRIDE
        vt = u32(base)
        fn = u32(vt + SLOT_ATUALIZADOR) if vt else 0
        print(f"  comp[{i:2d}] base={base:#010x} vtable={vt:#010x} "
              f"(+0x10)={fn:#010x} {resolver(simbolos, fn) if fn else ''}")
    d.un_hook()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
