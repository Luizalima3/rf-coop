"""Snapshots read-only do ator humanoide e do seu no HXAB (+0x70).

Uso:
    python observar_no_hxab_ator.py --pid 21252 [--slot 7] [--snapshots 3]
"""
from __future__ import annotations

import argparse
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

POOL = 0x804863D8
FRAME = 0x80570FF4
VT_HUMANOIDE = 0x80363E80
MEM1 = (0x80000000, 0x81800000)
MEM2 = (0x90000000, 0x94000000)
MAX_ENTRADAS = 512


def limites_entradas(contagem, base, passo, maximo: int = MAX_ENTRADAS) -> tuple[int, str]:
    """Numero de entradas seguras de ler e motivo (protecao operacional)."""
    if not isinstance(contagem, int) or isinstance(contagem, bool) or contagem <= 0:
        return 0, "contagem_invalida"
    if not isinstance(base, int) or base % 4:
        return 0, "base_invalida"
    if not any(ini <= base < fim for ini, fim in (MEM1, MEM2)):
        return 0, "base_fora_de_mem1_mem2"
    if not isinstance(passo, int) or passo % 4 or not 4 <= passo <= 0x400:
        return 0, "passo_invalido"
    if contagem > maximo:
        return maximo, "truncado"
    return contagem, "ok"


def _u(s, a):
    return s.u32(a)


def _f(s, a):
    v = s.floats(a, 1)
    return round(float(v[0]), 4) if v else None


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, default=None)
    p.add_argument("--snapshots", type=int, default=3)
    p.add_argument("--intervalo", type=float, default=1.0)
    a = p.parse_args(argv)
    s = SessaoLeitura(pid=a.pid)
    try:
        slot = a.slot
        if slot is None:
            slot = next((i for i in range(33)
                         if (lambda p: p and _u(s, p) == VT_HUMANOIDE)(_u(s, POOL + i * 4))), None)
        if slot is None:
            print("BLOQUEADO: nenhum ator humanoide presente")
            return 2
        ator = _u(s, POOL + slot * 4)
        print(f"ator slot {slot} = 0x{ator:08X} vtable=0x{_u(s, ator):08X}")
        anterior = None
        for n in range(a.snapshots):
            no = _u(s, ator + 0x70)
            dados = {
                "frame": _u(s, FRAME),
                "ator": {"+0x260": _u(s, ator + 0x260), "+0x268": _u(s, ator + 0x268),
                         "+0x70": no, "+0x10C": _f(s, ator + 0x10C),
                         "+0x110": _f(s, ator + 0x110)},
                "no": {"+0x30": _u(s, no + 0x30), "+0x34": _u(s, no + 0x34),
                       "+0x38": _u(s, no + 0x38), "+0x3C": _u(s, no + 0x3C),
                       "+0x48": _u(s, no + 0x48), "+0x54": _f(s, no + 0x54),
                       "+0x58": _f(s, no + 0x58), "+0x5C": _f(s, no + 0x5C),
                       "+0x60": _f(s, no + 0x60)} if no else None,
            }
            if no and _u(s, no + 0x34) and _u(s, no + 0x38):
                base, passo = _u(s, no + 0x38), _u(s, no + 0x3C)
                entradas = []
                for i in range(min(_u(s, no + 0x34), 8)):
                    e = base + passo * i
                    entradas.append({"+0xC0": f"0x{_u(s, e + 0xC0):08X}",
                                     "+0xC4": _f(s, e + 0xC4),
                                     "+0x98..+0xB4": [_f(s, e + o) for o in
                                                      (0x98, 0x9C, 0xA0, 0xA4, 0xA8, 0xAC, 0xB0, 0xB4)]})
                dados["entradas"] = entradas
            print(f"[{n}] {datetime.now().strftime('%H:%M:%S')} {dados}", flush=True)
            if anterior is not None:
                mud = [k for k in dados["no"] or {} if dados["no"][k] != anterior["no"].get(k)] \
                    if dados["no"] and anterior.get("no") else []
                print(f"    no: mudou {mud}", flush=True)
            anterior = dados
            if n + 1 < a.snapshots:
                time.sleep(a.intervalo)
    finally:
        s.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
