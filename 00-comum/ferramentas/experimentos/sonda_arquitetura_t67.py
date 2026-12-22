#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Sonda decisiva T67 (SOMENTE LEITURA): vtables reais, singleton e associacao.

Le, na instancia viva:
  - slots de vtable dos objetos que interessam (ator 0x80363E80, Player Object
    0x80366250, ator de entrada 0x803500D0);
  - DAT_80571140 (Player Object), DAT_805711CC (input struct), DAT_805711C8;
  - pool[0], slot 7 (jogador), seus +0xE0/+0xE4 e +0x25C/+0xAC;
  - comparacao de ponteiros: Player Object == algum ator do pool?
  - grupos de animacao (DAT_8049B004).

Uso:
  python sonda_arquitetura_t67.py --pid 22812
"""
from __future__ import annotations

import argparse
import json
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

POOL = 0x804863D8
SINGLETON = 0x80571140
INPUT_STRUCT = 0x805711CC
INPUT_INDICE = 0x805711C8
TABELA_ANIM = 0x8049B004
VT_ATOR = 0x80363E80
VT_PLAYER = 0x80366250
VT_ENTRADA = 0x803500D0
SAIDA = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "re_raguna"


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    a = p.parse_args(argv)

    s = SessaoLeitura(pid=a.pid)
    try:
        def w(rotulo, end):
            v = s.u32(end)
            print("%-34s 0x%08X = 0x%08X" % (rotulo, end, v or 0))
            return v

        print("== vtables (slots) ==")
        vt = {}
        for base, nome in ((VT_ATOR, "ator"), (VT_PLAYER, "player"), (VT_ENTRADA, "entrada")):
            for off in (0x0C, 0x10):
                vt["%s+0x%02X" % (nome, off)] = w("vtable %s +0x%02X" % (nome, off), base + off)

        print("== singletons / input ==")
        singleton = w("DAT_80571140 (Player Object)", SINGLETON)
        entrada = w("DAT_805711CC (input struct)", INPUT_STRUCT)
        indice = w("DAT_805711C8 (indice do jogador)", INPUT_INDICE)
        canal1 = w("DAT_805711C8+4 (canal 1?)", INPUT_INDICE + 4)

        print("== pool ==")
        pool = [s.u32(POOL + i * 4) for i in range(33)]
        vivos = {i: p for i, p in enumerate(pool) if p and s.u32(p + 0x260) == 1}
        for i, p in vivos.items():
            print("slot %2d ativo: 0x%08X vtable=0x%08X classe=0x%02X grupo=%d +0xE0=0x%08X +0xE4=0x%08X" % (
                i, p, s.u32(p) or 0, s.u32(p + 0xAC) or 0, s.u32(p + 0x25C) or 0,
                s.u32(p + 0xE0) or 0, s.u32(p + 0xE4) or 0))

        print("== associacao ==")
        for i, p in vivos.items():
            if singleton:
                print("singleton == pool[%d]? %s" % (i, singleton == p))
                for off in (0xE0, 0xE4, 0x15C, 0x1668):
                    v = s.u32(p + off)
                    print("  pool[%d]+0x%04X = 0x%08X (== singleton? %s)" % (i, off, v or 0, v == singleton))

        print("== grupos de animacao (DAT_8049B004) ==")
        grupos = {}
        for g in (0, 5, 7, 0x20, 0x21):
            dados = s.ler(TABELA_ANIM + g * 0x38, 0x38)
            if dados:
                import struct
                vals = struct.unpack(">14I", dados)
                grupos["%d" % g] = ["0x%08X" % v for v in vals]
                print("grupo %-3d: %s" % (g, " ".join("0x%08X" % v for v in vals)))

        destino = SAIDA / ("sonda_t67_%d_%s.json" % (a.pid, time.strftime("%Y%m%d_%H%M%S")))
        destino.parent.mkdir(parents=True, exist_ok=True)
        destino.write_text(json.dumps({"pid": a.pid, "vivos": {str(k): "0x%08X" % v for k, v in vivos.items()},
                                       "singleton": singleton, "input": entrada, "indice": indice,
                                       "canal1": canal1, "vtables": vt, "grupos": grupos},
                                      indent=2, ensure_ascii=False), encoding="utf-8")
        print("salvo:", destino)
        return 0
    finally:
        s.fechar()


if __name__ == "__main__":
    raise SystemExit(main())