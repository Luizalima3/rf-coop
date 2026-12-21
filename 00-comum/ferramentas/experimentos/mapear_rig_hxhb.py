"""Mapeia dois esqueletos HXHB (origem -> destino) por identidade de osso.

Identidade = (nome de 16 bytes, id u32). Para cada osso mapeado compara a
transformacao de referencia completa em +0x70 (12 valores) usando decomposicao
polar (SVD): translacao (3), parte linear (9), rotacao (R), escala (valores
singulares), cisalhamento (residuo simetrico) e reflexao (det(R) < 0).

Nada e considerado compativel apenas por angulo ou norma: a decisao usa
TOL_MATRIZ sobre os 12 elementos e reporta os motivos da incompatibilidade.

Status por osso da origem:
  EXATA   nome e id iguais;
  CANDIDATA id igual e nome diferente, ou nome igual e id diferente;
  SEM     nenhuma correspondencia.

Uso:
    python mapear_rig_hxhb.py ORIGEM_model.bin DESTINO_model.bin [--json saida.json]
"""
from __future__ import annotations

import argparse
import json
import math
import sys
from pathlib import Path

import numpy as np

sys.path.insert(0, str(Path(__file__).resolve().parent))
from parsear_hxhb import parsear  # noqa: E402

TOL_MATRIZ = 1e-3
TOL_CISALHAMENTO = 1e-3


def mul(A, B):
    """C = A x B, 3x4 row-major (mesma convencao de FUN_802337A0)."""
    C = [0.0] * 12
    for r in range(3):
        for c in range(4):
            v = A[r * 4] * B[c] + A[r * 4 + 1] * B[4 + c] + A[r * 4 + 2] * B[8 + c]
            if c == 3:
                v += A[r * 4 + 3]
            C[r * 4 + c] = v
    return C


def inv_afim(M):
    """Inversa de uma 3x4 afim (3x3 + translacao)."""
    a, b, c = M[0], M[1], M[2]
    d, e, f = M[4], M[5], M[6]
    g, h, i = M[8], M[9], M[10]
    det = a * (e * i - f * h) - b * (d * i - f * g) + c * (d * h - e * g)
    if abs(det) < 1e-9:
        return None
    id_ = 1.0 / det
    R = [
        (e * i - f * h) * id_, (c * h - b * i) * id_, (b * f - c * e) * id_,
        (f * g - d * i) * id_, (a * i - c * g) * id_, (c * d - a * f) * id_,
        (d * h - e * g) * id_, (b * g - a * h) * id_, (a * e - b * d) * id_,
    ]
    t = [M[3], M[7], M[11]]
    t_inv = [-(R[r * 3] * t[0] + R[r * 3 + 1] * t[1] + R[r * 3 + 2] * t[2]) for r in range(3)]
    return [R[0], R[1], R[2], t_inv[0], R[3], R[4], R[5], t_inv[1],
            R[6], R[7], R[8], t_inv[2]]


def linear(M) -> np.ndarray:
    return np.array([[M[0], M[1], M[2]], [M[4], M[5], M[6]], [M[8], M[9], M[10]]],
                    dtype=float)


def decompor(M) -> dict:
    """Decomposicao polar M = R x S (R ortogonal, S simetrica PSD) por SVD."""
    L = linear(M)
    U, sv, Vt = np.linalg.svd(L)
    R = U @ Vt
    S = (Vt.T * sv) @ Vt
    det = float(np.linalg.det(R))
    escala = [round(float(x), 6) for x in sv]
    diag = max(escala) if max(escala) > 1e-9 else 1.0
    cisalhamento = round(max(abs(S[0, 1]), abs(S[0, 2]), abs(S[1, 2])) / diag, 6)
    return {
        "translacao": [round(M[3], 6), round(M[7], 6), round(M[11], 6)],
        "R": R,
        "S": S,
        "escala": escala,
        "det_R": round(det, 6),
        "reflexao": det < 0,
        "cisalhamento_rel": cisalhamento,
        "singular": bool(min(escala) < 1e-9),
    }


def angulo_entre_rotacoes(RA, RB) -> float:
    c = (float(np.trace(RA.T @ RB)) - 1.0) / 2.0
    c = max(-1.0, min(1.0, c))
    return round(math.degrees(math.acos(c)), 3)


def comparar(A, B, tol: float = TOL_MATRIZ) -> dict:
    """Comparacao completa de duas matrizes 3x4 (12 valores).

    Separa dois conceitos:
      equivalente             - os 12 elementos coincidem dentro de `tol`;
      decomposicao_trs_segura - a transformacao pode ser representada sem perda
                                por translacao + quaternion + escala (sem
                                cisalhamento, reflexao ou singularidade).

    Uma matriz identica a outra NAO e considerada diferente so por conter
    cisalhamento/singularidade - mas esses casos impedem a decomposicao TRS.
    """
    da, db = decompor(A), decompor(B)
    difs = [abs(x - y) for x, y in zip(A, B)]
    diff_max = max(difs)
    transl = max(difs[3], difs[7], difs[11])
    lineares = max(d for k, d in enumerate(difs) if k not in (3, 7, 11))
    escala = max(abs(x - y) for x, y in zip(da["escala"], db["escala"]))
    motivos = []
    if max(da["cisalhamento_rel"], db["cisalhamento_rel"]) > TOL_CISALHAMENTO:
        motivos.append("cisalhamento")
    if da["reflexao"] or db["reflexao"]:
        motivos.append("reflexao")
    if da["singular"] or db["singular"]:
        motivos.append("singular")
    return {
        "equivalente": diff_max <= tol,
        "diferenca_maxima": round(diff_max, 6),
        "decomposicao_trs_segura": not motivos,
        "motivos_de_rejeicao_trs": motivos,
        "translacao_max_diff": round(transl, 6),
        "linear_max_diff": round(lineares, 6),
        "angulo_rotacao_graus": angulo_entre_rotacoes(da["R"], db["R"]),
        "escala_origem": da["escala"],
        "escala_destino": db["escala"],
        "escala_max_diff": round(escala, 6),
        "cisalhamento_origem": da["cisalhamento_rel"],
        "cisalhamento_destino": db["cisalhamento_rel"],
        "reflexao_origem": da["reflexao"],
        "reflexao_destino": db["reflexao"],
        "singular_origem": da["singular"],
        "singular_destino": db["singular"],
    }


def mapear(origem: dict, destino: dict) -> dict:
    por_nome = {}
    por_id = {}
    for b in destino["ossos"]:
        por_nome.setdefault(b["nome"], []).append(b)
        por_id.setdefault(b["id"], []).append(b)
    tabela = []
    for b in origem["ossos"]:
        candidatos = []
        if b["nome"] in por_nome and b["id"] in por_id and \
                any(c["indice"] == por_nome[b["nome"]][0]["indice"] for c in por_id[b["id"]]):
            candidatos = [c for c in por_nome[b["nome"]] if c["id"] == b["id"]]
            status = "EXATA"
        elif b["nome"] in por_nome or b["id"] in por_id:
            candidatos = por_nome.get(b["nome"], []) or por_id.get(b["id"], [])
            status = "CANDIDATA"
        else:
            status = "SEM"
        destino_b = candidatos[0] if candidatos else None
        linha = {
            "origem_indice": b["indice"],
            "origem_nome": b["nome"],
            "origem_id": b["id"],
            "origem_parent": b["parent_0x68"],
            "status": status,
            "destino_indice": destino_b["indice"] if destino_b else None,
            "destino_nome": destino_b["nome"] if destino_b else None,
            "destino_id": destino_b["id"] if destino_b else None,
            "destino_parent": destino_b["parent_0x68"] if destino_b else None,
        }
        if destino_b:
            pai_s = origem["ossos"][b["parent_0x68"]]["matriz_ref_0x70"] if b["parent_0x68"] is not None else None
            pai_t = destino["ossos"][destino_b["parent_0x68"]]["matriz_ref_0x70"] if destino_b["parent_0x68"] is not None else None
            loc_s = mul(b["matriz_ref_0x70"], inv_afim(pai_s)) if pai_s else b["matriz_ref_0x70"]
            loc_t = mul(destino_b["matriz_ref_0x70"], inv_afim(pai_t)) if pai_t else destino_b["matriz_ref_0x70"]
            linha["mundo_max_diff"] = round(
                max(abs(x - y) for x, y in zip(b["matriz_ref_0x70"], destino_b["matriz_ref_0x70"])), 6)
            linha["comparacao_mundo"] = comparar(b["matriz_ref_0x70"], destino_b["matriz_ref_0x70"])
            linha["comparacao_local"] = comparar(loc_s, loc_t)
            # H: convencao mundo = local x pai; a semantica de +0x70 e P (ver auditoria §24)
            linha["convencao_local"] = "H: mundo = local x pai"
        tabela.append(linha)
    indice_para_linha = {l["origem_indice"]: l for l in tabela}
    pai_consistente = pai_inconsistente = pai_nao_mapeado = 0
    exemplos_inconsistentes = []
    for l in tabela:
        if l["destino_indice"] is None:
            continue
        origem_pai = indice_para_linha.get(l["origem_parent"]) if l["origem_parent"] is not None else None
        destino_pai = l["destino_parent"]
        if l["origem_parent"] is None and destino_pai is None:
            pai_consistente += 1
        elif origem_pai is None or origem_pai["destino_indice"] is None:
            pai_nao_mapeado += 1
        elif origem_pai["destino_indice"] == destino_pai:
            pai_consistente += 1
        else:
            pai_inconsistente += 1
            if len(exemplos_inconsistentes) < 10:
                exemplos_inconsistentes.append(
                    (l["origem_nome"], origem_pai["destino_nome"], destino_pai))
    contagem = {"EXATA": 0, "CANDIDATA": 0, "SEM": 0}
    for l in tabela:
        contagem[l["status"]] += 1
    pareados = [l for l in tabela if l.get("comparacao_local")]
    return {
        "origem": origem["arquivo"],
        "origem_sha256": origem.get("sha256"),
        "destino": destino["arquivo"],
        "destino_sha256": destino.get("sha256"),
        "origem_ossos": origem["contagem"],
        "destino_ossos": destino["contagem"],
        "contagem_status": contagem,
        "pai": {"consistente": pai_consistente, "inconsistente": pai_inconsistente,
                "pai_do_destino_nao_mapeado": pai_nao_mapeado,
                "exemplos_inconsistentes": exemplos_inconsistentes},
        "comparacao_local_resumo": {
            "pares": len(pareados),
            "equivalentes": sum(1 for l in pareados if l["comparacao_local"]["equivalente"]),
            "trs_segura": sum(1 for l in pareados
                              if l["comparacao_local"]["decomposicao_trs_segura"]),
            "motivos_trs": {m: sum(1 for l in pareados
                                  if m in l["comparacao_local"]["motivos_de_rejeicao_trs"])
                            for m in ("cisalhamento", "reflexao", "singular")},
        },
        "destino_sem_origem": [b["nome"] for b in destino["ossos"]
                               if b["indice"] not in
                               {l["destino_indice"] for l in tabela if l["destino_indice"] is not None}],
        "tabela": tabela,
    }


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("origem", type=Path)
    p.add_argument("destino", type=Path)
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    r = mapear(parsear(a.origem), parsear(a.destino))
    print(f"origem {r['origem_ossos']} ossos x destino {r['destino_ossos']} ossos")
    print(f"status: {r['contagem_status']}")
    print(f"pai: {r['pai']['consistente']} consistentes, {r['pai']['inconsistente']} inconsistentes, "
          f"{r['pai']['pai_do_destino_nao_mapeado']} nao mapeados")
    print(f"comparacao local: {r['comparacao_local_resumo']}")
    print(f"destino sem origem ({len(r['destino_sem_origem'])}): {r['destino_sem_origem']}")
    for l in r["tabela"]:
        if l["status"] != "EXATA":
            print(f"  {l['origem_indice']:3d} {l['origem_nome']:20s} -> {l['status']} "
                  f"{l['destino_indice']} {l['destino_nome']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(r, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
