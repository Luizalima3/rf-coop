"""Valida o vinculo runtime -> HXHB a partir de evidencias JA capturadas.

Sem Dolphin: cruza a sonda runtime (JSON de sondar_trs_entrada.py) com a tabela
HXHB parseada do modelo (JSON de parsear_hxhb.py).

Validacao NAO circular:
  - o pai runtime vem de *(entrada+0x30): se for o no, e raiz; senao o
    deslocamento `p - base` precisa ser >= 0, o ponteiro precisa estar DENTRO
    da faixa completa da tabela e o deslocamento precisa ser multiplo exato do
    stride (modulo verificado ANTES de qualquer divisao);
  - o indice so e calculado depois dessas verificacoes;
  - so entao o pai runtime e comparado com o pai registrado em HXHB[i].
Cada etapa e reportada separadamente (dentro_tabela, alinhado, indice, pai).

O ponteiro entrada+0x3C e classificado quando a captura o contem; capturas
antigas nao o tem e sao marcadas "sem_campo" (nada e inventado).

Uso:
    python validar_vinculo_runtime_hxhb.py SONDA.json HXHB.json [--slot N] [--json saida]
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path


def validar_ponteiro_pai(p30, base, passo, contagem, no) -> dict:
    """Classifica *(entrada+0x30) contra a tabela HXHB sem presumir indice."""
    r = {"ponteiro": f"0x{(p30 or 0):08X}", "tipo": None, "dentro_tabela": False,
         "alinhado": False, "delta": None, "indice": None}
    if not isinstance(p30, int):
        r["tipo"] = "invalido"
        return r
    if p30 == no:
        r["tipo"] = "raiz"
        return r
    fim = base + passo * contagem
    delta = p30 - base
    r["delta"] = delta
    if delta < 0 or not (base <= p30 < fim):
        r["tipo"] = "fora_da_tabela"
        return r
    r["dentro_tabela"] = True
    if delta % passo != 0:
        r["tipo"] = "desalinhado"
        return r
    r["alinhado"] = True
    r["indice"] = delta // passo
    r["tipo"] = "entrada"
    return r


def validar(sonda: dict, hxhb: dict, slot: int | None = None) -> dict:
    atores = [a for a in sonda["atores"] if slot is None or a["slot"] == slot]
    if not atores:
        return {"erro": "slot nao encontrado na sonda"}
    ator = atores[0]
    entradas = ator.get("entradas") or []
    ossos = hxhb["ossos"]
    base = int(ator["no_base_0x38"], 16)
    passo = ator["no_passo_0x3C"]
    no = int(ator["raiz_0x70"], 16)

    linhas = []
    resumo = {"raiz": 0, "fora_da_tabela": 0, "desalinhado": 0, "entrada": 0}
    pai_corresponde = 0
    for e in entradas:
        i = e["i"]
        r = validar_ponteiro_pai(int(e["ponteiros"]["0x30"], 16), base, passo,
                                 len(ossos), no)
        resumo[r["tipo"]] = resumo.get(r["tipo"], 0) + 1
        pai_hxhb = ossos[i]["parent_0x68"]
        if r["tipo"] == "raiz":
            corresponde = pai_hxhb is None
        elif r["tipo"] == "entrada":
            corresponde = r["indice"] == pai_hxhb
        else:
            corresponde = False
        if corresponde:
            pai_corresponde += 1
        linhas.append({"i": i, **r, "pai_hxhb": pai_hxhb, "pai_corresponde": corresponde,
                       "nome_hxhb": ossos[i]["nome"]})

    # ponteiro +0x3C (so existe em capturas novas)
    categorias_3c = {}
    tem_3c = all("vinculo_hxhb" in e for e in entradas)
    if tem_3c:
        for e in entradas:
            cat = e["vinculo_hxhb"].get("categoria")
            categorias_3c[cat] = categorias_3c.get(cat, 0) + 1

    situacao = ator.get("situacao")
    derivada = False
    if not situacao:
        derivada = True
        situacao = ("ATIVO" if ator.get("estado_slot_0x18") == 2 and
                    ator.get("vivo_0x260") == 1 else "INATIVO")

    nomes_runtime = sum(1 for e in entradas if e.get("peca_0x38"))
    return {
        "sonda": str(sonda.get("_arquivo", "")),
        "hxhb": hxhb["arquivo"],
        "hxhb_sha256": hxhb.get("sha256"),
        "slot": ator["slot"],
        "situacao": situacao,
        "situacao_derivada_dos_campos": derivada,
        "vivo_0x260": ator.get("vivo_0x260"),
        "estado_slot_0x18": ator.get("estado_slot_0x18"),
        "vtable": ator["vtable"],
        "entradas_sonda": len(entradas),
        "ossos_hxhb": len(ossos),
        "contagem_confere": len(entradas) == len(ossos),
        "resumo_ponteiro_pai": resumo,
        "pai_corresponde": f"{pai_corresponde}/{len(entradas)}",
        "ponteiro_3c": ("ausente na captura (nao inventado)" if not tem_3c
                        else categorias_3c),
        "nomes_runtime_coincidentes": nomes_runtime,
        "correspondencia_estrutural": pai_corresponde == len(entradas) and len(entradas) == len(ossos),
        "identidade_individual_3c": (tem_3c and categorias_3c.get("vinculado") == len(entradas)),
        "conclusao": ("hierarquia consistente; identidade individual por +0x3C "
                      + ("provada" if (tem_3c and categorias_3c.get("vinculado") == len(entradas))
                         else "NAO provada (P)")) if pai_corresponde == len(entradas)
                     else "hierarquia DIVERGENTE",
    }


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("sonda", type=Path)
    p.add_argument("hxhb", type=Path)
    p.add_argument("--slot", type=int, default=None)
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    sonda = json.loads(a.sonda.read_text(encoding="utf-8"))
    sonda["_arquivo"] = str(a.sonda)
    hxhb = json.loads(a.hxhb.read_text(encoding="utf-8"))
    r = validar(sonda, hxhb, a.slot)
    for k, v in r.items():
        print(f"{k}: {v}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(r, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
