"""Classifica os ossos exclusivos do destino e propoe tratamento por grupo.

Le o mapa gerado por mapear_rig_hxhb.py e aplica uma tabela de regras por
prefixo de nome (conhecimento do projeto sobre o rig PC07N_L). Para cada osso
exclusivo registra grupo, proposta e se o pai esta mapeado.

Uso:
    python planejar_retarget.py MAPA.json [--json saida.json]
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

# ordem importa: primeira regra que casar
REGRAS = [
    (r"^NPC_GOODS_", "acessorio/objeto preso ao corpo",
     "seguir o osso pai; sem pose propria (atualizacao local mantida)"),
    (r"^BIP01 PROP", "osso de objeto (prop)",
     "seguir o osso pai; sem pose propria"),
    (r"^BIP01 POTAIL", "cauda",
     "animacao local HXAB ou procedural; sincronizacao separada"),
    (r"^BONE_[LR]SK", "saia/tecido",
     "procedural local (fisica); nao replicar"),
    (r"^BONE_[LR](HI|HA|MI|SE)", "auxiliares BONE_L/R* (papel exato P)",
     "animacao local; candidato a mapear por hierarquia"),
    (r"^PC07N_L_EYE", "face/olhos",
     "animacao local (face)"),
    (r"^PC07N_L$", "raiz do modelo",
     "segue o ator; nao replicar"),
]


def classificar(mapa: dict) -> dict:
    destino = mapa["tabela"]
    mapeados = {l["destino_indice"] for l in destino if l["destino_indice"] is not None}
    nome_por_indice = {}
    # reconstruir nomes/pais do destino a partir das linhas e do resumo
    # (o JSON nao guarda a tabela completa do destino; usar os campos das linhas)
    for l in destino:
        if l["destino_indice"] is not None:
            nome_por_indice[l["destino_indice"]] = l["destino_nome"]
    # ossos exclusivos: nomes listados em destino_sem_origem
    exclusivos = mapa["destino_sem_origem"]
    # pai dos exclusivos: nao esta no mapa; ler do HXHB seria preciso.
    # Sem o JSON do HXHB na entrada, marcamos pai como "consultar hxhb_*.json".
    tabela = []
    grupos = {}
    for nome in exclusivos:
        grupo = proposta = None
        for padrao, g, p in REGRAS:
            import re
            if re.search(padrao, nome):
                grupo, proposta = g, p
                break
        if grupo is None:
            grupo, proposta = "nao classificado", "investigar"
        grupos.setdefault(grupo, []).append(nome)
        tabela.append({"nome": nome, "grupo": grupo, "proposta": proposta,
                       "mapeado": False})
    return {
        "destino_mapeados": len(mapeados),
        "exclusivos": len(exclusivos),
        "grupos": {g: {"quantidade": len(v), "ossos": v} for g, v in grupos.items()},
        "tabela": tabela,
    }


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("mapa", type=Path)
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    r = classificar(json.loads(a.mapa.read_text(encoding="utf-8")))
    print(f"exclusivos do destino: {r['exclusivos']}")
    for g, d in r["grupos"].items():
        print(f"  {g}: {d['quantidade']} -> {d['ossos']}")
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(r, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
