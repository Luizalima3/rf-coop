"""Mantém o word de entrada do dispatcher vivo (fallback de corrida) e mede efeito.

Contexto: com o dispatcher instalado via Gecko no boot, NÃO é preciso este
script. Ele existe para o caso de o dispatcher ter sido instalado em runtime:
o hook chama 0x80409100 quando o word ali é não nulo, e o jogo zera esse word a
cada frame. Este script reescreve o branch em alta frequência e lê os
contadores canônicos (puppet_layout.CONTADORES).

Sempre exige --pid.

Uso:
    python segurar_dispatcher_puppet.py --pid 22532 --x -611.7 --y 15.2 --z -275.5 --segundos 4
"""
from __future__ import annotations

import argparse
import struct
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar  # noqa: E402

ENTRADA = 0x80409100
BRANCH = 0x48000000 | ((L.DISPATCHER - ENTRADA) & 0x03FFFFFC)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--x", type=float, required=True)
    p.add_argument("--y", type=float, required=True)
    p.add_argument("--z", type=float, required=True)
    p.add_argument("--segundos", type=float, default=4)
    a = p.parse_args(argv)

    d = conectar(a.pid)
    print(f"conectado ao PID {d.get_pid()} | branch word {BRANCH:#010x}")

    def u32(end):
        return struct.unpack(">I", d.read_bytes(end, 4))[0]

    def f3(end):
        return struct.unpack(">fff", d.read_bytes(end, 12))

    p5 = u32(L.ENDERECO_PUPPET)
    print("pool5:", f"0x{p5:08X}")
    d.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ, struct.pack(">fff", a.x, a.y, a.z))
    d.write_bytes(L.MAILBOX2, struct.pack(">I", 1))

    pacote = struct.pack(">I", BRANCH)
    t0 = time.time()
    ultimo_log = 0.0
    escritas = 0
    try:
        while time.time() - t0 < a.segundos:
            d.write_bytes(ENTRADA, pacote)
            escritas += 1
            agora = time.time()
            if agora - ultimo_log >= 0.5:
                print(
                    "  mundo", [round(v, 1) for v in f3(p5 + L.ATOR_POS_MUNDO)],
                    "local", [round(v, 1) for v in f3(p5 + L.ATOR_POS_LOCAL)],
                    "hits", u32(L.endereco_contador(L.CONTADOR_HITS)),
                    "total", u32(L.endereco_contador(L.CONTADOR_TOTAL)),
                    "escritas", escritas, flush=True)
                ultimo_log = agora
    finally:
        d.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
        print("mailbox2 desativada; reescritas interrompidas")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
