"""Sonda read-only: TRS (+0x98..+0xBC) x matriz local (+0x68..+0x94) das entradas.

Para cada ator vivo com raiz visual (+0x70), le o cabecalho do no e as primeiras
entradas (stride +0x3C), mostrando:
  - ponteiros +0x30/+0x3C/+0x48/+0x4C/+0x50 e callback +0x58;
  - matriz A (+0x00..+0x2C), matriz B (+0x68..+0x94) e TRS (+0x98..+0xBC);
  - se a translacao de B coincide com a do TRS (teste de "pose aplicada").

Uso:
    python sondar_trs_entrada.py --pid 21252 [--slot 5] [--entradas 4]
        [--snapshots 2] [--intervalo 1.0]
Somente leitura (SessaoLeitura: QUERY_INFORMATION|VM_READ). Nenhuma escrita.
"""
from __future__ import annotations

import argparse
import math
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

POOL = 0x804863D8
FRAME = 0x80570FF4
MEM1 = (0x80000000, 0x81800000)
MEM2 = (0x90000000, 0x94000000)
MAX_ENTRADAS = 512


def limites_entradas(contagem, base, passo, maximo: int = MAX_ENTRADAS):
    if not isinstance(contagem, int) or contagem <= 0:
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
    return round(float(v[0]), 5) if v else None


def _fs(s, a, n):
    v = s.floats(a, n)
    return [round(float(x), 5) for x in v] if v else None


def retrato(s, ator, quantas):
    no = _u(s, ator + 0x70)
    if not no:
        return {"ator": f"0x{ator:08X}", "no": None}
    d = {
        "ator": f"0x{ator:08X}",
        "vtable": f"0x{_u(s, ator):08X}",
        "vivo_0x260": _u(s, ator + 0x260),
        "pos_0x04": _fs(s, ator + 0x04, 3),
        "pos_0x84": _fs(s, ator + 0x84, 3),
        "no": f"0x{no:08X}",
        "no_flags_0x30": _u(s, no + 0x30),
        "no_contagem_0x34": _u(s, no + 0x34),
        "no_base_0x38": f"0x{(_u(s, no + 0x38) or 0):08X}",
        "no_passo_0x3C": _u(s, no + 0x3C),
        "no_hxab_0x48": f"0x{(_u(s, no + 0x48) or 0):08X}",
        "no_tempo_0x54": _f(s, no + 0x54),
        "no_vel_0x58": _f(s, no + 0x58),
        "no_blend_0x5C": _f(s, no + 0x5C),
        "no_blend_0x60": _f(s, no + 0x60),
    }
    contagem = _u(s, no + 0x34)
    base, passo = _u(s, no + 0x38), _u(s, no + 0x3C)
    n, motivo = limites_entradas(contagem, base, passo)
    d["limite"] = motivo
    entradas = []
    for i in range(min(n, quantas)):
        e = base + passo * i
        e_d = {
            "i": i,
            "end": f"0x{e:08X}",
            "0x30": f"0x{(_u(s, e + 0x30) or 0):08X}",
            "0x34": _u(s, e + 0x34),
            "0x3C": f"0x{(_u(s, e + 0x3C) or 0):08X}",
            "0x48": f"0x{(_u(s, e + 0x48) or 0):08X}",
            "0x4C": f"0x{(_u(s, e + 0x4C) or 0):08X}",
            "0x50": f"0x{(_u(s, e + 0x50) or 0):08X}",
            "0x58": f"0x{(_u(s, e + 0x58) or 0):08X}",
            "0x5C": f"0x{(_u(s, e + 0x5C) or 0):08X}",
            "0x64": f"0x{(_u(s, e + 0x64) or 0):08X}",
            "0xC0": f"0x{(_u(s, e + 0xC0) or 0):08X}",
            "0xC4": _f(s, e + 0xC4),
            "matA_0x00": _fs(s, e + 0x00, 12),
            "matB_0x68": _fs(s, e + 0x68, 12),
            "trs": {"t": _fs(s, e + 0x98, 3), "q": _fs(s, e + 0xA4, 4),
                    "s": _fs(s, e + 0xB4, 3)},
        }
        b, t = e_d["matB_0x68"], e_d["trs"]["t"]
        if b and t:
            # coluna de translacao de uma matriz 3x4: indices 3, 7, 0xB
            dif = [abs(b[k] - t[j]) for j, k in enumerate((3, 7, 0xB))]
            e_d["B_transl_vs_TRS"] = [round(x, 4) for x in dif]
            e_d["B_transl_confere"] = max(dif) < 1e-3
            # rotacao: norma das linhas de B vs escala do TRS
            linhas = [math.sqrt(sum(b[r * 4 + c] ** 2 for c in range(3))) for r in range(3)]
            e_d["B_normas_linha"] = [round(x, 4) for x in linhas]
        entradas.append(e_d)
    d["entradas"] = entradas
    return d


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, default=None)
    p.add_argument("--entradas", type=int, default=4)
    p.add_argument("--snapshots", type=int, default=2)
    p.add_argument("--intervalo", type=float, default=1.0)
    a = p.parse_args(argv)
    s = SessaoLeitura(pid=a.pid)
    try:
        slots = [a.slot] if a.slot is not None else range(33)
        alvos = []
        for i in slots:
            ator = _u(s, POOL + i * 4)
            if ator and _u(s, ator) and _u(s, ator + 0x70):
                alvos.append((i, ator))
        print(f"PID {s.pid} frame={_u(s, FRAME)} atores com raiz visual: "
              f"{[(i, hex(p)) for i, p in alvos]}", flush=True)
        anterior = {}
        for n in range(a.snapshots):
            print(f"--- snapshot {n} {datetime.now().strftime('%H:%M:%S')}", flush=True)
            for i, ator in alvos:
                d = retrato(s, ator, a.entradas)
                print(f"slot {i}: {d}", flush=True)
                if i in anterior and anterior[i].get("entradas") and d.get("entradas"):
                    for ea, eb in zip(anterior[i]["entradas"], d["entradas"]):
                        if ea["matB_0x68"] != eb["matB_0x68"]:
                            print(f"    entrada {ea['i']}: matB MUDOU", flush=True)
                        if ea["trs"] != eb["trs"]:
                            print(f"    entrada {ea['i']}: TRS MUDOU", flush=True)
                anterior[i] = d
            if n + 1 < a.snapshots:
                time.sleep(a.intervalo)
        # comparacao global dos rigs entre slots
        print("--- resumo dos rigs", flush=True)
        for i, ator in alvos:
            no = _u(s, ator + 0x70)
            print(f"slot {i}: vtable=0x{_u(s, ator):08X} no=0x{no:08X} "
                  f"entradas={_u(s, no + 0x34)} passo={_u(s, no + 0x3C)} "
                  f"hxab=0x{(_u(s, no + 0x48) or 0):08X}", flush=True)
    finally:
        s.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
