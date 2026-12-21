"""Testa a semantica da matriz HXHB +0x70 contra o quaterniao/escala guardados.

Desenho das combinacoes (Tarefa 27; cada dimensao independente):
  - hipotese: "bind" (Hc x inv(Hp)) ou "invbind" (inv(Hc) x Hp);
  - ordem de produto: fator de fora primeiro (0) ou segundo (1);
  - ordem de componentes: wxyz ou xyzw;
  - conjugado: sim ou nao.
  => 16 combinacoes, resultados por osso + resumo por combinacao.

Tarefa 28 (v3) acrescenta por registro:
  - permutacao de escala vencedora;
  - translacao da matriz candidata;
  - erro rotacional, erro de escala e erro de translacao SEPARADOS (a
    translacao e "nao_comparavel" enquanto nao houver campo de referencia de
    translacao identificado);
  - singularidade verificada ANTES de interpretar o resultado polar como
    rotacao (matriz singular => angulo nao interpretavel);
  - grupo (NPC_GOODS isolado dos ossos humanoides) e resumo proprio;
  - contagem dos registros efetivamente compara gaveis.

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
VERSAO = "3"
TOL_SINGULAR = 1e-6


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


def rotacao_polar(L):
    """SVD polar: (R, det_bruto, singular). R so e rotacao se nao singular."""
    U, sv, Vt = np.linalg.svd(L)
    R = U @ Vt
    if np.linalg.det(R) < 0:
        U[:, -1] *= -1
        R = U @ Vt
    return R, float(np.linalg.det(L)), bool(sv.min() < TOL_SINGULAR)


def angulo(A, B):
    c = (np.trace(A.T @ B) - 1) / 2
    return math.degrees(math.acos(max(-1.0, min(1.0, c))))


def _rot_q(comps, nome_ordem, conj):
    """Converte (w,x,y,z) armazenado em +0x3C..+0x48 para a rotacao.

    nome_ordem:
      "wxyz" - +0x3C=w, +0x40=x, +0x44=y, +0x48=z;
      "xyzw" - +0x3C=x, +0x40=y, +0x44=z, +0x48=w.
    conj: conjugado do quaterniao (inverte as componentes vetoriais).
    """
    w_, x_, y_, z_ = comps
    if nome_ordem == "wxyz":
        w, x, y, z = w_, x_, y_, z_
    else:
        w, x, y, z = z_, w_, x_, y_
    if conj:
        x, y, z = -x, -y, -z
    return rotacao_de_quat(w, x, y, z)


def erro_escala(sv, escala_armazenada):
    """(erro_minimo, permutacao) sobre as 6 ordenacoes dos valores singulares."""
    perms = {
        "xyz": (0, 1, 2), "xzy": (0, 2, 1), "yxz": (1, 0, 2),
        "yzx": (1, 2, 0), "zxy": (2, 0, 1), "zyx": (2, 1, 0),
    }
    melhor = None
    for nome, idx in perms.items():
        err = max(abs(a - b) for a, b in zip(sv, [escala_armazenada[i] for i in idx]))
        if melhor is None or err < melhor[1]:
            melhor = (nome, err)
    return melhor  # (nome_perm, erro)


def _grupo(nome: str) -> str:
    return "NPC_GOODS" if nome.startswith("NPC_GOODS") else "humanoide"


def _resumo_registros(regs: list[dict]) -> dict:
    comparaveis = [r for r in regs if r["angulo_graus"] is not None]
    angs = sorted(r["angulo_graus"] for r in comparaveis)
    return {
        "n_registros": len(regs),
        "n_comparaveis": len(comparaveis),
        "n_singulares_nao_interpretaveis": len(regs) - len(comparaveis),
        "mediana_angulo": round(angs[len(angs) // 2], 3) if angs else None,
        "abaixo_5_graus": sum(1 for a in angs if a < 5),
        "mediana_erro_escala": round(float(np.median(
            [r["erro_escala"] for r in regs])), 5) if regs else None,
        "com_reflexao_bruta": sum(1 for r in regs if r["det_bruto"] < 0),
    }


def analisar(modelo: str) -> dict:
    hxhb = parsear(CHARA / (modelo + "_model.bin"))
    ossos = hxhb["ossos"]
    combs: dict[str, list[dict]] = {}
    for b in ossos:
        if b["parent_0x68"] is None or not b["matriz_ref_0x70"]:
            continue
        p = ossos[b["parent_0x68"]]
        if not p["matriz_ref_0x70"]:
            continue
        Hc, Hp = b["matriz_ref_0x70"], p["matriz_ref_0x70"]
        w_, x_, y_, z_ = b["ref_0x3C"]
        norma = math.sqrt(w_ * w_ + x_ * x_ + y_ * y_ + z_ * z_)
        if abs(norma - 1.0) > 1e-3:
            continue
        invHc, invHp = inv_afim(Hc), inv_afim(Hp)
        candidatos = {
            "bind": (("Hc_x_invHp", mul(Hc, invHp)), ("invHp_x_Hc", mul(invHp, Hc))),
            "invbind": (("invHc_x_Hp", mul(invHc, Hp)), ("Hp_x_invHc", mul(Hp, invHc))),
        }
        for hip, matrizes in candidatos.items():
            for nome_produto, M in matrizes:
                L = linear(M)
                sv = np.linalg.svd(L, compute_uv=False)
                R_c, det_bruto, singular = rotacao_polar(L)
                perm, err_esc = erro_escala(sv, b["ref_0x4C"])
                for nome_ordem in ("wxyz", "xyzw"):
                    for conj in (False, True):
                        R_q = _rot_q(b["ref_0x3C"], nome_ordem, conj)
                        chave = f"{hip}|produto={nome_produto}|q={nome_ordem}|conj={conj}"
                        combs.setdefault(chave, []).append({
                            "osso": b["indice"],
                            "nome": b["nome"],
                            "grupo": _grupo(b["nome"]),
                            "singular": singular,
                            "angulo_graus": None if singular else round(angulo(R_c, R_q), 3),
                            "motivo_angulo": "matriz singular: polar nao e rotacao" if singular else None,
                            "erro_escala": round(err_esc, 5),
                            "permutacao_escala": perm,
                            "translacao_candidata": [round(M[3], 4), round(M[7], 4), round(M[11], 4)],
                            "norma_translacao": round(math.sqrt(M[3] ** 2 + M[7] ** 2 + M[11] ** 2), 4),
                            "erro_translacao": "nao_comparavel (campo de referencia de translacao nao identificado)",
                            "det_bruto": round(det_bruto, 5),
                        })
    resumo = {}
    for chave, regs in combs.items():
        humanos = [r for r in regs if r["grupo"] == "humanoide"]
        goods = [r for r in regs if r["grupo"] == "NPC_GOODS"]
        resumo[chave] = {
            "geral": _resumo_registros(regs),
            "humanoides": _resumo_registros(humanos),
            "npc_goods": _resumo_registros(goods),
        }
    # estatistica descritiva: +0x2C..0x34 pode ser translacao de referencia?
    pares = [(math.sqrt(b["ref_0x2C"][0] ** 2 + b["ref_0x2C"][1] ** 2 + b["ref_0x2C"][2] ** 2),
              math.sqrt(b["matriz_ref_0x70"][3] ** 2 + b["matriz_ref_0x70"][7] ** 2
                        + b["matriz_ref_0x70"][11] ** 2))
             for b in ossos if b["matriz_ref_0x70"]]
    correlacao = None
    if len(pares) > 2:
        xs, ys = [p[0] for p in pares], [p[1] for p in pares]
        mx, my = sum(xs) / len(xs), sum(ys) / len(ys)
        sx = math.sqrt(sum((x - mx) ** 2 for x in xs))
        sy = math.sqrt(sum((y - my) ** 2 for y in ys))
        if sx > 1e-9 and sy > 1e-9:
            correlacao = round(sum((x - mx) * (y - my) for x, y in pares) / (sx * sy), 4)
    return {"modelo": modelo, "versao_analise": VERSAO, "ossos": len(ossos),
            "combinacoes": resumo, "por_osso": combs,
            "referencia_translacao_identificada": False,
            "equivalencia_afim_completa": False,
            "nota_equivalencia": ("rotação e escala comparadas; translação não é comparada "
                                 "por falta de campo de referência identificado"),
            "correlacao_norma_0x2C_x_norma_translacao_0x70": correlacao,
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
        print(f"{modelo} ({r['ossos']} ossos, correlacao 0x2C x transl 0x70 = "
              f"{r['correlacao_norma_0x2C_x_norma_translacao_0x70']}):")
        for chave, v in sorted(r["combinacoes"].items(),
                               key=lambda kv: (kv[1]["geral"]["mediana_angulo"] is None,
                                               kv[1]["geral"]["mediana_angulo"]
                                               if kv[1]["geral"]["mediana_angulo"] is not None
                                               else 999)):
            g, h, n = v["geral"], v["humanoides"], v["npc_goods"]
            print(f"   {chave:44s} geral n={g['n_registros']:3d}/{g['n_comparaveis']:3d} "
                  f"med={g['mediana_angulo']} <5={g['abaixo_5_graus']:3d} | "
                  f"hum med={h['mediana_angulo']} | goods n={n['n_registros']} "
                  f"med={n['mediana_angulo']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(saida, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
