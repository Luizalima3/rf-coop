"""Valida o vinculo runtime -> HXHB a partir de evidencias JA capturadas.

Sem Dolphin: cruza a sonda runtime (JSON de sondar_trs_entrada.py) com a tabela
HXHB parseada do modelo (JSON de parsear_hxhb.py).

Provas:
  1. contagem do no == contagem HXHB;
  2. para cada entrada i, o pai apontado por *(entrada+0x30) (no ou entrada j)
     coincide com o pai registrado em HXHB[i]+0x68;
  3. auto-ponteiros +0x48/+0x4C/+0x50 conferem com o proprio endereco.

Uso:
    python validar_vinculo_runtime_hxhb.py SONDA.json HXHB.json [--slot N] [--json saida]
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path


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
    pai_ok = 0
    divergencias = []
    for e in entradas:
        i = e["i"]
        p30 = int(e["ponteiros"]["0x30"], 16)
        if p30 == no:
            pai_runtime = None
        else:
            pai_runtime = (p30 - base) // passo
        pai_hxhb = ossos[i]["parent_0x68"]
        if pai_runtime == pai_hxhb:
            pai_ok += 1
        else:
            divergencias.append({"i": i, "runtime": pai_runtime, "hxhb": pai_hxhb})
    auto_ok = sum(1 for e in entradas if e["auto_ponteiros_ok"])
    situacao = ator.get("situacao")
    derivada = False
    if not situacao:
        # capturas antigas nao tinham o campo; derivar dos campos registrados
        estado = ator.get("estado_slot_0x18")
        vivo = ator.get("vivo_0x260")
        situacao = "ATIVO" if estado == 2 and vivo == 1 else "INATIVO"
        derivada = True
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
        "pai_confere": f"{pai_ok}/{len(entradas)}",
        "auto_ponteiros_ok": f"{auto_ok}/{len(entradas)}",
        "divergencias": divergencias[:20],
        "conclusao": ("vinculo por pai PROVADO" if pai_ok == len(entradas) and
                      len(entradas) == len(ossos) else "vinculo INCOMPLETO"),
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
