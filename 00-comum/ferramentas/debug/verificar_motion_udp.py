"""Confere a cadeia RFCP -> mailbox -> consumo -> pose sem acessar Dolphin."""
import json
import sys
from pathlib import Path


def exigir(ok, motivo):
    if not ok:
        raise ValueError(motivo)


def verificar(eventos):
    exigir(eventos[0]["tipo"] == "boot" and eventos[-1]["tipo"] == "fim"
           and eventos[-1]["pid"] == eventos[0]["pid"] and eventos[-1]["s05_intacto"],
           "sessao incompleta")
    exigir(eventos[-2]["tipo"] == "rollback_ok" and eventos[-2]["regioes"] == 3, "rollback")
    fonte, = [e for e in eventos if e["tipo"] == "fonte"]
    exigir(fonte["origem"] == "roteiro_sintetico", "origem desconhecida")
    blocos = []
    amostras = {}
    locais = set()
    for e in eventos:
        if e["tipo"] == "amostra":
            seq = e["rfcp"]
            publicada = (blocos[-1]["fim"] + 1 if blocos else 1) if fonte.get("agrupado") else seq
            exigir(seq == len(amostras) + 1 and publicada == e["seq"] and e["valido"] == 1
                   and e["pedido"] == e["motion"] and 0 <= e["motion"] < e["limite"],
                   "publicacao invalida")
            amostras[seq] = e
            locais.add(e["local"])
        if e["tipo"] != "confirmado":
            continue
        inicio, fim, consumida = e["inicio"], e["fim"], e["consumida"]
        exigir(inicio == (blocos[-1]["fim"] + 1 if blocos else 1)
               and inicio <= consumida <= fim == len(amostras), "sequencia sem origem")
        k = e["pedido"]
        exigir(e["contador"] == len(blocos) + 1, "contador inesperado")
        exigir(amostras[consumida]["seq"] == consumida, "consumo de sequencia nao publicada")
        serie = [amostras[i] for i in range(inicio, fim + 1)]
        exigir(all(x["pedido"] == k for x in serie), "comandos misturados")
        boas = [x for x in serie if x["coerente"] and x["npc"] == k
                and x["rfcp"] >= consumida and x["consumida"] == consumida
                and x["contador"] == e["contador"]]
        exigir(len({x["pose"] for x in boas}) >= 4 and len({x["fase"] for x in boas}) >= 4,
               "fase ou pose sem progressao")
        blocos.append(dict(motion=k, fim=fim, consumida=consumida,
                           espera_retraces=boas[0]["frame"] - serie[0]["frame"]))
    roteiro = [b["motion"] for b in blocos]
    quadro = any(e.get("por_quadro") for e in eventos if e["tipo"] == "instalado")
    ativo = roteiro == [11, 12, 27, 0] * 3 + [12, 0]
    if quadro and roteiro == [11, 12, 27, 0] * 3 + [12, 11, 0]:
        ativo = True
    exigir(ativo or roteiro == [11, 12, 27, 0] * 3, "roteiro incompleto")
    exigir(not locais.intersection({11, 12, 27}), "motion comandado apareceu no jogador")
    corte, = [e for e in eventos if e["tipo"] == "timeout"]
    a, b = corte["antes"], corte["depois"]
    n = 13 if ativo else len(blocos)
    exigir(a["valido"] == b["valido"] == 0 and a["contador"] == b["contador"] == n
           and b["frame"] - a["frame"] >= 125 and corte["aceitos"] == blocos[n - 1]["fim"],
           "timeout divergente")
    silencio = [e for e in eventos if e["tipo"] == "silencio"]
    retorno = None
    if ativo:
        exigir(a["npc"] == 12 and silencio and all(
            x["contador"] == n and not x["valido"] for x in silencio)
            and amostras[blocos[n]["consumida"]]["frame"] >= b["frame"], "corte ativo")
        if quadro:
            repouso = [x for x in silencio if x["coerente"] and x["npc"] == 0]
            exigir(repouso and b["npc"] == 0, "nao voltou ao repouso")
            retorno = repouso[0]["frame"] - a["frame"]
            exigir(0 <= retorno <= 6 and all(
                x["consumida"] == a["consumida"] and x["local"] not in (11, 12, 27)
                and (x["frame"] < repouso[0]["frame"] or x["npc"] == 0)
                for x in silencio), "repouso tardio ou instavel")
            exigir(all(0 <= cmd["espera_retraces"] <= 4 for cmd in blocos), "troca tardia")
    return dict(pid=eventos[0]["pid"], pacotes=len(amostras), jogador=sorted(locais),
                retorno_retraces=retorno,
                motions_no_corte=sorted({e["npc"] for e in [a, *silencio, b]}),
                retraces_sem_consumo=b["frame"] - a["frame"], comandos=blocos)


if __name__ == "__main__":
    with Path(sys.argv[1]).open(encoding="utf-8") as arq:
        print(json.dumps(verificar([json.loads(linha) for linha in arq]), indent=2))
