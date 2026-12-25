"""Mede acompanhamento relativo em um JSONL do endpoint, sem acessar o Dolphin."""
import argparse
import json
import math
import statistics
from pathlib import Path


def analisar(linhas, atraso=2, eixo=0):
    """Compara ciclos do endpoint, sem interpolar lacunas nem escolher o melhor atraso."""
    if atraso < 0 or eixo not in range(3):
        raise ValueError("atraso ou eixo invalido")
    pares = []
    inicio = 0
    for i, r in enumerate(linhas):
        if (r.get("motivo") != "ok" or not r.get("identidade_ok")
                or not r.get("leitura_real_coerente") or not r.get("leitura_local_coerente")
                or not (r.get("conducao_mailbox") or {}).get("validade")
                or not all(r.get(k) for k in ("pos_local", "pos_remota", "real_84"))):
            inicio = i + 1
        elif i - inicio >= atraso:
            origem = linhas[i - atraso]
            pares.append((origem["pos_remota"][eixo], origem["pos_local"][eixo],
                          r["real_84"][eixo], math.dist(origem["pos_remota"], r["real_84"])))

    def correlacao(coluna):
        if len(pares) < 3:
            return None
        try:
            return round(statistics.correlation([p[coluna] for p in pares],
                                                [p[2] for p in pares]), 5)
        except statistics.StatisticsError:
            return None  # posição constante

    return dict(amostras=len(linhas), pares=len(pares), eixo="XYZ"[eixo],
                atraso_ciclos=atraso, correlacao_remota=correlacao(0),
                correlacao_local=correlacao(1),
                distancia_mediana_xyz=round(statistics.median(p[3] for p in pares), 2)
                if pares else None,
                falhas_identidade=sum(not r.get("identidade_ok") for r in linhas))


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("logs", type=Path, nargs="+")
    parser.add_argument("--atraso", type=int, default=2)
    parser.add_argument("--eixo", choices=list("XYZ"), default="X")
    args = parser.parse_args()
    for log in args.logs:
        with log.open(encoding="utf-8") as arquivo:
            dados = [json.loads(linha) for linha in arquivo if linha.strip()]
        print(json.dumps(dict(arquivo=log.name, **analisar(
            dados, args.atraso, "XYZ".index(args.eixo))), allow_nan=False))
