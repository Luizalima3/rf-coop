"""Classifica os ossos exclusivos do destino e propoe tratamento por grupo.

Le o mapa (mapear_rig_hxhb.py) e a tabela HXHB do destino (parsear_hxhb.py) e,
para cada osso exclusivo do destino, registra:
  indice HXHB, nome, id, pai e indice do pai, se o pai esta mapeado,
  grupo inferido por regra de prefixo, regra usada, confianca, evidencia e
  tratamento proposto.

ATENCAO: a classificacao e por NOME (hipotese de projeto). Nao prova a funcao
real do osso nem que ele continuara animando localmente no puppet - isso so pode
ser comprovado no recurso realmente carregado no slot 5.

Uso:
    python planejar_retarget.py MAPA.json HXHB_DESTINO.json [--json saida]
"""
from __future__ import annotations

import argparse
import json
import re
from pathlib import Path

# (regra, grupo, tratamento proposto, confianca)
REGRAS = [
    (r"^NPC_GOODS_", "acessorio/objeto preso ao corpo",
     "seguir o osso pai; sem pose propria (a pose local deve ser mantida)", "F"),
    (r"^BIP01 PROP", "osso de objeto (prop)",
     "seguir o osso pai; sem pose propria", "F"),
    (r"^BIP01 POTAIL", "cauda",
     "animacao local ou procedural; sincronizacao separada", "H"),
    (r"^BONE_[LR]SK", "saia/tecido",
     "procedural local (fisica); nao replicar", "H"),
    (r"^BONE_[LR](HI|HA|MI|SE)", "auxiliares BONE_L/R*",
     "animacao local; candidato a mapear por hierarquia", "H"),
    (r"^PC07N_L_EYE", "face/olhos",
     "animacao local (face)", "H"),
    (r"^PC07N_L$", "raiz do modelo",
     "segue o ator; nao replicar", "F"),
]


def classificar(mapa: dict, hxhb: dict) -> dict:
    mapeados = {l["destino_indice"]: l for l in mapa["tabela"] if l["destino_indice"] is not None}
    tabela = []
    grupos: dict[str, list[str]] = {}
    for osso in hxhb["ossos"]:
        if osso["indice"] in mapeados:
            continue
        nome = osso["nome"]
        grupo = tratamento = confianca = regra = None
        for padrao, g, trat, conf in REGRAS:
            if re.search(padrao, nome):
                regra, grupo, tratamento, confianca = padrao, g, trat, conf
                break
        if grupo is None:
            regra, grupo, tratamento, confianca = "-", "nao classificado", "investigar", "P"
        pai = osso["parent_0x68"]
        pai_nome = hxhb["ossos"][pai]["nome"] if pai is not None else None
        pai_mapeado = pai in mapeados if pai is not None else False
        grupos.setdefault(grupo, []).append(nome)
        tabela.append({
            "indice_hxhb": osso["indice"],
            "nome": nome,
            "id": osso["id"],
            "pai": pai,
            "pai_nome": pai_nome,
            "pai_mapeado_para_origem": pai_mapeado,
            "grupo_inferido": grupo,
            "regra": regra,
            "confianca": confianca,
            "evidencia": f"prefixo do nome casa com {regra}; pai={pai_nome}"
                         if regra != "-" else "sem regra conhecida",
            "tratamento_proposto": tratamento,
            "hipotese_de_projeto": True,
        })
    return {
        "origem_modelo": mapa["origem"],
        "destino_modelo": mapa["destino"],
        "destino_sha256": hxhb.get("sha256"),
        "destino_mapeados_na_origem": len(mapeados),
        "exclusivos": len(tabela),
        "grupos": {g: {"quantidade": len(v), "ossos": v} for g, v in grupos.items()},
        "aviso": "classificacao por nome = hipotese; nao prova funcao nem comportamento no puppet",
        "tabela": tabela,
    }


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("mapa", type=Path)
    p.add_argument("hxhb", type=Path)
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    r = classificar(json.loads(a.mapa.read_text(encoding="utf-8")),
                    json.loads(a.hxhb.read_text(encoding="utf-8")))
    print(f"exclusivos do destino: {r['exclusivos']} (de {r['destino_modelo']})")
    for g, d in r["grupos"].items():
        print(f"  {g}: {d['quantidade']} -> {d['ossos']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(r, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
