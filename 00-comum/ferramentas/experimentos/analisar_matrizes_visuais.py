"""Compara as matrizes das entradas visuais entre fases (parado x movimento).

Para cada entrada da estrutura visual (indice i), mede quantos valores distintos
a matriz (12 floats) assume em cada fase. Entradas cuja matriz e CONSTANTE
parado e VARIA em movimento sao candidatas a ossos animados.

Somente leitura dos JSONs de captura (nenhum Dolphin e acessado).

Uso:
    python analisar_matrizes_visuais.py captura.json
"""
from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "experimentos"))
import analisar_animacao as aa  # noqa: E402


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("captura", type=Path)
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)

    dados = json.loads(a.captura.read_text(encoding="utf-8"))
    amostras = dados["amostras"]
    fases = aa.segmentar_por_velocidade(amostras)
    rotulos = {id(am): nome for nome, lista in fases.items() for am in lista}

    series: dict[int, dict[str, list[tuple]]] = {}
    for am in amostras:
        if not am.get("integra"):
            continue
        fase = rotulos.get(id(am))
        if not fase:
            continue
        visual = am.get("visual") or {}
        for entrada in visual.get("entradas", []):
            if entrada.get("matriz") is None or not entrada.get("integra"):
                continue
            series.setdefault(entrada["i"], {}).setdefault(fase, []).append(
                tuple(entrada["matriz"]))

    relatorio = []
    for indice, por_fase in sorted(series.items()):
        distintos = {fase: len(set(vals)) for fase, vals in por_fase.items()}
        n = {fase: len(vals) for fase, vals in por_fase.items()}
        animada = (distintos.get("parado_real", 0) <= 1
                   and distintos.get("mov_com_stick", 0) > 1)
        relatorio.append({"entrada": indice, "distintos": distintos, "n": n,
                          "animada_candidata": animada})
    candidatas = [r["entrada"] for r in relatorio if r["animada_candidata"]]
    resumo = {"captura": str(a.captura),
              "entradas_observadas": len(relatorio),
              "entradas_animadas_candidatas": candidatas,
              "detalhe": relatorio,
              "fases": {k: len(v) for k, v in fases.items()}}
    print(f"entradas observadas: {len(relatorio)}; animadas candidatas: {candidatas}")
    for r in relatorio:
        if r["animada_candidata"]:
            print(f"  entrada {r['entrada']}: distintos={r['distintos']} n={r['n']}")
    destino = a.saida or a.captura.with_name(a.captura.stem + "_matrizes.json")
    destino.write_text(json.dumps(resumo, ensure_ascii=False, indent=1), encoding="utf-8")
    print("SALVO:", destino)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
