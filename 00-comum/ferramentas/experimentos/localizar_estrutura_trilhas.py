"""FASE 1 somente-leitura: localiza o Player Object e a estrutura de trilhas.

Valida ponteiros e limites antes de cada leitura; nunca escreve.
Uso:
    python localizar_estrutura_trilhas.py --pid 36896 --pid 27744
"""
from __future__ import annotations

import argparse
import struct
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from camada_leitura import MEM1_END, MEM1_START, MEM2_END, MEM2_START, SessaoLeitura  # noqa: E402

PLAYER_OBJ = 0x80571140
VT_PLAYER = 0x80366250
PROFUNDIDADE_MAX = 4


def _plausivel(v) -> bool:
    return (isinstance(v, int) and v % 4 == 0
            and ((MEM1_START <= v < MEM1_END) or (MEM2_START <= v < MEM2_END)))


def _u32(s, a):
    v = s.u32(a)
    return v


def _hex(s, a, n):
    b = s.ler(a, n)
    return b.hex() if b else None


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, action="append", required=True)
    a = p.parse_args(argv)
    for pid in a.pid:
        s = SessaoLeitura(pid=pid)
        try:
            print(f"== PID {pid} ==")
            player = _u32(s, PLAYER_OBJ)
            print(f"  DAT_80571140 (Player Object) = 0x{player or 0:08X}")
            if not _plausivel(player):
                print("  BLOQUEADO: Player Object nulo/implausivel - "
                      "estrutura [Player+0x70]+0x70 nao acessivel nesta sessao")
                continue
            vt = _u32(s, player)
            print(f"  vtable = 0x{vt or 0:08X} (esperado 0x{VT_PLAYER:08X}) -> {vt == VT_PLAYER}")
            if vt != VT_PLAYER:
                print("  BLOQUEADO: vtable nao confere com o Player Object")
                continue
            p70 = _u32(s, player + 0x70)
            print(f"  Player+0x70 = 0x{p70 or 0:08X}")
            if not _plausivel(p70):
                print("  BLOQUEADO: +0x70 invalido")
                continue
            anim = _u32(s, p70 + 0x70)
            print(f"  [+0x70]+0x70 = 0x{anim or 0:08X}")
            if not _plausivel(anim):
                print("  BLOQUEADO: objeto de animacao invalido")
                continue
            contagem = _u32(s, anim + 0x08)
            base = _u32(s, anim + 0x0C)
            stride = _u32(s, anim + 0x10)
            duracao = _u32(s, anim + 0x14)
            tempo = _u32(s, anim + 0x1C)
            print(f"  trilhas={contagem} base=0x{base or 0:08X} stride=0x{stride or 0:X} "
                  f"duracao=0x{duracao:08X} tempo=0x{tempo:08X}")
            if not _plausivel(base) or not (0 < stride <= 0x200) or not contagem or contagem > 64:
                print("  BLOQUEADO: array de trilhas invalido")
                continue
            for i in range(min(contagem, 4)):
                trilha = base + i * stride
                if not _plausivel(trilha):
                    print(f"  trilha {i}: endereco invalido")
                    continue
                flags = s.ler(trilha + 0x14, 2)
                print(f"  trilha {i} @0x{trilha:08X} flags={flags.hex() if flags else None}")
                for nome, off in (("canal1", 0x34), ("canal2", 0x38), ("canal3", 0x3C),
                                  ("canal4", 0x40), ("canal5", 0x44)):
                    obj = _u32(s, trilha + off)
                    if not _plausivel(obj):
                        print(f"    {nome} +0x{off:X}: 0x{obj or 0:08X} (invalido)")
                        continue
                    primeiro = _u32(s, obj)
                    vt_canal = primeiro
                    metodo = _u32(s, vt_canal + 0x14) if _plausivel(vt_canal) else 0
                    print(f"    {nome} +0x{off:X}: obj=0x{obj:08X} word0=0x{primeiro:08X} "
                          f"vtable=0x{vt_canal:08X} vtable+0x14=0x{metodo:08X} "
                          f"bytes={_hex(s, obj, 16)}")
        finally:
            s.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
