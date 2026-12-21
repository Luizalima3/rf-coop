"""Testa a semantica da matriz HXHB +0x70 comparando-a com a referencia guardada.

Evidencia independente: cada registro de osso guarda, alem de +0x70:
  +0x3C float w  \
  +0x40 x         |  quaterniao unitario (validado por norma)
  +0x44 y         |
  +0x48 z        /
  +0x4C..+0x54 float3 (escala candidata)

Hipotese A: +0x70 = bind world      => local = Hc x inv(Hp)
Hipotese B: +0x70 = inverse bind    => local = inv(Hc) x Hp
(as duas ordens de produto sao testadas porque a convencao mundo=pai x local
nao esta provada.)

Para cada candidato mede-se o angulo entre a rotacao obtida e a rotacao do
quaterniao guardado, e a diferenca dos valores singulares contra a escala.

Uso: python analisar_referencia_hxhb.py PC07N_L PC00N [--json saida]
"""
from __future__ import annotations

import argparse
import json
import math
import sys
from pathlib import Path

import numpy as np

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
from parsear_hxhb import parsear  # noqa: E402
from mapear_rig_hxhb import inv_afim, mul  # noqa: E402

RAIZ = AQUI.parents[2]
CHARA = RAIZ / "01-engenharia-reversa" / "assets" / "dat_extraido" / "Chara"


def rotacao_de_quat(w, x, y, z):
    """Mesma formula de FUN_80041FC4 (escala 1, translacao 0)."""
    return np.array([
        [1 - 2 * y * y - 2 * z * z, 2 * x * y - 2 * w * z, 2 * x * z + 2 * w * y],
        [2 * x * y + 2 * w * z, 1 - 2 * x * x - 2 * z * z, 2 * y * z - 2 * w * x],
        [2 * x * z - 2 * w * y, 2 * y * z + 2 * w * x, 1 - 2 * x * x - 2 * y * y],
    ])


def linear(M):
    return np.array([[M[0], M[1], M[2]], [M[4], M[5], M[6]], [M[8], M[9], M[10]]],
                    dtype=float)


def angulo(A, B):
    c = (np.trace(A.T @ B) - 1) / 2
    return math.degrees(math.acos(max(-1.0, min(1.0, c))))


def analisar(modelo: str) -> dict:
    hxhb = parsear(CHARA / (modelo + "_model.bin"))
    ossos = hxhb["ossos"]
    candidatos = {k: [] for k in ("bind_Hc_x_invHp", "bind_invHp_x_Hc",
                                 "invbind_invHc_x_Hp", "invbind_Hp_x_invHc")}
    escalas = {k: [] for k in candidatos}
    quats_ok = 0
    for b in ossos:
        if b["parent_0x68"] is None or not b["matriz_ref_0x70"]:
            continue
        p = ossos[b["parent_0x68"]]
        if not p["matriz_ref_0x70"]:
            continue
        Hc, Hp = b["matriz_ref_0x70"], p["matriz_ref_0x70"]
        # +0x3C..+0x48 = (w, x, y, z) candidato a quaterniao; +0x4C.. = escala
        w, x, y, z = b["ref_0x3C"]
        norma = math.sqrt(w * w + x * x + y * y + z * z)
        if abs(norma - 1.0) > 1e-3:
            continue
        quats_ok += 1
        R = rotacao_de_quat(w, x, y, z)
        invHc, invHp = inv_afim(Hc), inv_afim(Hp)
        pares = {
            "bind_Hc_x_invHp": mul(Hc, invHp),
            "bind_invHp_x_Hc": mul(invHp, Hc),
            "invbind_invHc_x_Hp": mul(invHc, Hp),
            "invbind_Hp_x_invHc": mul(Hp, invHc),
        }
        for k, M in pares.items():
            L = linear(M)
            U, sv, Vt = np.linalg.svd(L)
            Rc = U @ Vt
            candidatos[k].append(angulo(Rc, R))
            escalas[k].append(float(np.max(np.abs(sv - np.array(b["ref_0x4C"])))))
    resumo = {}
    for k in candidatos:
        v = sorted(candidatos[k])
        if not v:
            continue
        resumo[k] = {
            "n": len(v),
            "mediana_angulo": round(v[len(v) // 2], 3),
            "p90_angulo": round(v[int(len(v) * 0.9)], 3),
            "abaixo_5_graus": sum(1 for a in v if a < 5),
            "mediana_erro_escala": round(float(np.median(escalas[k])), 4),
        }
    return {"modelo": modelo, "quats_unitarios": quats_ok,
            "ossos": len(ossos), "candidatos": resumo,
            "sha256": hxhb["sha256"]}


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("modelos", nargs="+")
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    saida = {}
    for modelo in a.modelos:
        r = analisar(modelo)
        saida[modelo] = r
        print(f"{modelo} ({r['ossos']} ossos, {r['quats_unitarios']} quats unitarios):")
        for k, v in sorted(r["candidatos"].items(), key=lambda kv: kv[1]["mediana_angulo"]):
            print(f"   {k:20s} n={v['n']:3d} mediana={v['mediana_angulo']:8.3f} "
                  f"p90={v['p90_angulo']:8.3f} <5deg={v['abaixo_5_graus']:3d} "
                  f"erro_escala={v['mediana_erro_escala']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(saida, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
