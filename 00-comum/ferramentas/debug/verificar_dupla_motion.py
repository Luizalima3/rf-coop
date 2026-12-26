"""Auditoria offline dos dois JSONL de dupla_motion_s05."""
import json
from collections import defaultdict
from pathlib import Path


def exigir(ok, motivo):
    if not ok:
        raise ValueError(motivo)


def eventos(log, tipo):
    return [x for x in log if x["tipo"] == tipo]


def unico(log, tipo):
    item, = eventos(log, tipo)
    return item


def verificar(logs):
    redes = [unico(log, "rede") for log in logs]
    pids = [unico(log, "boot")["pid"] for log in logs]
    exigir(len(logs) == len(set(pids)) == 2, "PIDs")
    exigir(redes[0]["sessao"] == redes[1]["sessao"] != "", "sessao")
    resultados = []
    for i, log in enumerate(logs):
        origem = logs[1-i]
        rede = redes[1-i]
        exigir(redes[i]["lado"] == i, "lado")
        if "bind" in rede:
            exigir(rede["bind"] == redes[i]["peer"], "porta")
        fim = unico(log, "fim")
        exigir(fim["pid"] == pids[i] and fim["s05_intacto"] is True, "s05")
        exigir(unico(log, "rollback_ok")["regioes"] == 6, "rollback")
        tx = {x["seq"]: x["motion"] for x in eventos(origem, "tx")}
        exigir(len(tx) == len(eventos(origem, "tx")) == unico(origem, "total")["enviados"], "tx")
        grupos = defaultdict(list)
        publicados = set()
        rx = eventos(log, "rx")
        for x in rx:
            if x["recebido"] is None:
                exigir(not x["valido"] and x["publicado"] is None and x["remoto"] is None, "expiracao")
                continue
            exigir(tx[x["recebido"]] == x["remoto"], "origem")
            seq = x["publicado"]
            exigir(seq == x["seq"] <= x["recebido"] and tx[seq] == x["motion"], "mailbox")
            publicados.add(seq)
            if x["contador"] and x["coerente"] and x["valido"]:
                exigir(x["consumida"] in publicados, "sem publicacao")
                if tx[x["consumida"]] == x["npc"]:
                    grupos[x["contador"]].append(x)
        exigir(set(grupos) == set(range(1, rx[-1]["contador"]+1)), "consumo sem prova")
        indices = [g[0]["npc"] for g in grupos.values()]
        ciclos = sum(a != 0 and b == 0 for a, b in zip(indices, indices[1:]))
        independentes = []
        for grupo in grupos.values():
            parados = [x for x in grupo if x["local"] == 0 and x["npc"] in (11, 12)]
            if all(len({x[k] for x in parados}) >= 2 for k in ("frame", "fase", "pose")):
                independentes.append(parados[0]["npc"])
        exigir(ciclos >= 3 and len(independentes) >= 3 and set(independentes) == {11, 12}, "movimento")
        corte = rede.get("corte", False)
        if corte:
            inicio = unico(origem, "corte")
            fim = unico(origem, "retomada")
            n = inicio["ultima"]
            exigir(fim["seq"] == n+1 and tx[n] == 12, "corte")
            pausa = [x for x in rx if inicio["tempo"] <= x["tempo"] < fim["tempo"]
                     and x["coerente"] and x["consumida"] == n and not x["valido"]]
            exigir(pausa and pausa[0]["npc"] == 12 and pausa[-1]["npc"] == 0, "timeout")
            exigir(any(x["tempo"] >= fim["tempo"] and x["consumida"] > n and x["npc"]
                       for g in grupos.values() for x in g), "retomada")
        resultados.append(dict(pid=pids[i], consumos=len(grupos), ciclos=ciclos,
                                independentes=len(independentes), corte=corte))
    return resultados


if __name__ == "__main__":
    import sys
    for pasta in sys.argv[1:]:
        logs = [[json.loads(l) for l in (Path(pasta) / f"lado{i}.jsonl").read_text(
            encoding="utf8").splitlines()] for i in range(2)]
        print(pasta, verificar(logs))
