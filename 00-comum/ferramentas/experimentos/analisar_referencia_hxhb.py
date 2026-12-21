"""Testa a semantica da matriz HXHB +0x70 contra o quaterniao/escala guardados.

Evidencia independente por registro de osso:
  +0x3C..+0x48 : (w, x, y, z) candidato a quaterniao unitario
  +0x4C..+0x54 : escala candidata (3 floats)
  +0x70        : matriz 3x4 de referencia (a ser classificada)

Hipoteses de interpretacao de +0x70 testadas (todas as combinacoes):
  hipotese  bind  => candidatos  Hc x inv(Hp)  e inv(Hp) x Hc
  hipotese  invbind => candidatos inv(Hc) x Hp e Hp x inv(Hc)

Ordens de quaterniao testadas EXPLICITAMENTE (4 + conjugados = 8):
  (w,x,y,z), (x,y,z,w), e o conjugado de cada um (w,-x,-y,-z / -x,-y,-z,w).

Para cada combinacao mede-se por osso:
  - angulo entre a rotacao candidata (polar, com correcao de reflexao) e a
    rotacao do quaterniao;
  - determinante da parte linear BRUTA (reflexao detectada e reportada
    separadamente; nunca comparar angulo como rotação quando det < 0);
  - erro de escala via valores singulares COMBINACOES DE ORDEM (sv vem
    ordenado; os campos armazenados podem seguir outra ordem), reportando
    o minimo sobre as 6 permutacoes.

Uso: python analisar_referencia_hxhb.py PC07N_L PC00N [--json saida]
"""
from __future__ import annotations

import argparse
import itertools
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

# Hipoteses de ordem de componente do quaterniao armazenado em +0x3C..+0x48
ORDENS = {
    "wxyz": (0, 1, 2, 3),   # (w, x, y, z)
    "xyzw": (1, 2, 3, 0),   # (x, y, z, w)
}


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


def rotacao_polar(L):
    """SVD polar: retorna (R, det_bruto). R sempre tem det=+1 (reflexao
    corrigida); o det bruto e reportado a parte para NAO mascarar reflexao."""
    U, _, Vt = np.linalg.svd(L)
    R = U @ Vt
    if np.linalg.det(R) < 0:
        U[:, -1] *= -1
        R = U @ Vt
    return R, float(np.linalg.det(L))


def erro_escala(sv, escala_armazenada):
    """Valores singulares vem ORDENADOS; os campos +0x4C podem seguir outra
    ordem. Erro = minimo sobre as 6 permutacoes dos 3 valores armazenados."""
    alvo = sorted(escala_armazenada)
    return min(max(abs(a - b) for a, b in zip(sv, p))
               for p in itertools.permutations(alvo))


def analisar(modelo: str) -> dict:
    hxhb = parsear(CHARA / (modelo + "_model.bin"))
    ossos = hxhb["ossos"]
    # chave: (hipotese_bind, ordem, conjugado) -> lista por osso
    chaves = [(h, o, c) for h in ("bind", "invbind")
              for o in ORDENS for c in (False, True)]
    reg = {k: [] for k in chaves}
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
        pares = {
            "bind": (mul(Hc, invHp), mul(invHp, Hc)),
            "invbind": (mul(invHc, Hp), mul(Hp, invHc)),
        }
        for hip, matrizes in pares.items():
            for nome_ordem, (i0, i1, i2, i3) in ORDENS.items():
                comps = (w_, x_, y_, z_)
                for conj in (False, True):
                    w, x, y, z = comps[i0], comps[i1], comps[i2], comps[i3]
                    if conj:
                        # conjugado do quaterniao: rotacao transposta.
                        # Em (w,x,y,z): (-x,-y,-z); em (x,y,z,w): o sinal
                        # invertido nas 3 primeiras posicoes armazenadas.
                        if nome_ordem == "wxyz":
                            x, y, z = -x, -y, -z
                        else:
                            x, y, z = -x, -y, -z  # mesmas componentes invertidas
                    R_q = rotacao_de_quat(w, x, y, z)
                    for j, M in enumerate(matrizes):
                        L = linear(M)
                        R_c, det_bruto = rotacao_polar(L)
                        sv = np.linalg.svd(L, compute_uv=False)
                        reg[(hip, nome_ordem, conj)].append({
                            "osso": b["indice"],
                            "nome": b["nome"],
                            "angulo_graus": round(angulo(R_c, R_q), 3),
                            "det_bruto": round(det_bruto, 5),
                            "reflexao_bruta": det_bruto < 0,
                            "erro_escala_perm": round(erro_escala(
                                sv, b["ref_0x4C"]), 5),
                            "ordem_produto": j,
                        })
    resumo = {}
    # cada combo bind/invbind gera as MESMAS matrizes em pares (0/1); dedup:
    # manter apenas os registros reais (sem duplicar n).
    for k in chaves:
        v = reg[k]
        if not v:
            continue
        angs = sorted(r["angulo_graus"] for r in v)
        resumo[f"{k[0]}|{k[1]}|conj={k[2]}"] = {
            "n": len(v),
            "mediana_angulo": round(angs[len(angs) // 2], 3),
            "p90_angulo": round(angs[int(len(angs) * 0.9)], 3),
            "abaixo_5_graus": sum(1 for r in v if r["angulo_graus"] < 5),
            "com_reflexao_bruta": sum(1 for r in v if r["reflexao_bruta"]),
            "mediana_erro_escala_perm": round(float(np.median(
                [r["erro_escala_perm"] for r in v])), 5),
        }
    return {"modelo": modelo, "quats_unitarios": sum(
        1 for r in reg[chaves[0]]), "ossos": len(ossos),
        "resumo": resumo,
        "por_osso": {f"{k[0]}|{k[1]}|conj={k[2]}": reg[k] for k in chaves},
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
        ordem = sorted(r["resumo"].items(), key=lambda kv: kv[1]["mediana_angulo"])
        for k, v in ordem:
            print(f"   {k:24s} n={v['n']:3d} mediana={v['mediana_angulo']:8.3f} "
                  f"p90={v['p90_angulo']:8.3f} <5deg={v['abaixo_5_graus']:3d} "
                  f"reflexao={v['com_reflexao_bruta']:3d} "
                  f"err_esc={v['mediana_erro_escala_perm']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(saida, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())