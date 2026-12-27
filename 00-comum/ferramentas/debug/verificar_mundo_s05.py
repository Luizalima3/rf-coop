"""Auditoria somente de arquivos. Reproduz a barreira com os registros das duas travessias."""
import json
from pathlib import Path
import statistics
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[3] / "02-implementacao/C-dolphin/ponte-real"))
from mundo_coop import BarreiraMundo, Calendario, Mundo


def exigir(ok, motivo):
    if not ok:
        raise ValueError(motivo)


def decodificar(x):
    fase, a, b, _, _, c = x["flags"]
    return Mundo(x["frame"], x["cena"], x["mapa"], fase, bool(a or b or c), Calendario(*x["cal"]))


def verificar(pasta):
    logs = [[json.loads(l) for l in (pasta / f"mundo{i}.jsonl").read_text().splitlines()] for i in (0, 1)]
    exigir(logs[0][0]["pid"] != logs[1][0]["pid"], "mesmo processo")
    pares = []
    for i, log in enumerate(logs):
        exigir(log[0]["tipo"] == "boot" and log[-1]["tipo"] == "fim" and log[-1]["intacto"]
               and log[0]["pid"] == log[-1]["pid"], "carga ou encerramento")
        exigir(log[-2]["tipo"] == "rollback" and log[-2]["regioes"] == 3, "saida")
        for j, x in enumerate(log):
            if x["tipo"] == "amostra":
                pares.append((x["t"], i, decodificar(x)))
            elif x["tipo"] == "ajuste":
                ant = log[j-1]
                exigir(i == 1 and ant["tipo"] == "antes" and ant["pid"] == log[0]["pid"]
                       and ant["frame"] == x["frame"] and ant["cal"][6] == x["anterior"]
                       and ant["novo"] == x["novo"] and ant["erro"] == x["erro"], "backup do ajuste")
                passo = x["novo"] - x["anterior"]
                exigir(abs(passo) == 3 and passo*x["erro"] < 0 and 0 < x["novo"] < 29,
                       "ajuste fora da faixa")
    ajustes = [x for x in logs[1] if x["tipo"] == "ajuste"]
    exigir(ajustes and logs[1][-3]["tipo"] == "rollback_fracao"
           and logs[1][-3]["valor"] == ajustes[0]["anterior"], "fracao")
    amostras = [x for x in logs[1] if x["tipo"] == "amostra" and x["cena"] == 2
                and x["flags"][0] == 7 and x["erro"] is not None]
    erros = [abs(x["erro"]) for x in amostras if x["t"] >= amostras[0]["t"] + 15]
    exigir(len(erros) >= 100, "janela curta")
    b = BarreiraMundo()
    ultimos = [None, None]
    fases = set()
    suspensas = 0
    for seq, (_, i, m) in enumerate(sorted(pares)):
        ultimos[i] = m
        ok = b.permitir(*ultimos, seq)
        if all(ultimos) and any(u.fase != 7 or u.ocupado for u in ultimos):
            exigir(not ok, "comando durante transicao")
            suspensas += 1
        if ok:
            fases.add(m.cena)
    exigir(suspensas and fases == {12, 2}, "sem retomada")
    return dict(ajustes=len(ajustes), erro_antes=ajustes[0]["erro"], amostras=len(erros),
                p95=statistics.quantiles(erros, n=20)[-1], maximo=max(erros), suspensas_replay=suspensas)


if __name__ == "__main__":
    for nome in sys.argv[1:]:
        print(nome, verificar(Path(nome)))
