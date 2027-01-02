"""Auditoria offline dos dois JSONL de dupla_motion_s05."""
import json
import math
import statistics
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


def medir_direcao(log, origem):
    rede = unico(log, "rede")
    ativo = rede.get("direcao", False)
    if ativo:
        backup = unico(log, "backup_direcao")
        fim = unico(log, "rollback_direcao")
        exigir(backup["pid"] == fim["pid"] == unico(log, "boot")["pid"]
               and backup["endereco"] == fim["endereco"] == 0x929E8CE0 + 0x14, "rollback direcao")
    tx = {x["seq"]: x for x in eventos(origem, "tx")}
    rx = eventos(log, "rx")
    erros = []
    lados = set()
    for anterior, atual in zip(rx, rx[1:]):
        if not (anterior["coerente"] and atual["coerente"] and anterior["valido"]
                and atual["frame"] > anterior["frame"] and anterior["tempo"] >= rede["tempo"] + 20):
            continue
        fonte = tx[anterior["recebido"]]
        if not fonte["yaw_coerente"] or fonte["motion"] not in (11, 12):
            continue
        alvo = fonte["yaw"]
        if abs(alvo) > 1:
            lados.add(alvo > 0)
        erro = abs(math.degrees(math.remainder(atual["yaw_antes"] - alvo, math.tau)))
        exigir(math.isfinite(erro), "angulo invalido")
        erros.append(erro)
    exigir(len(erros) >= 10 and len(lados) == 2, "sem inversao suficiente")
    return dict(quadros_direcao=len(erros), erro_graus_p95=statistics.quantiles(erros, n=20)[-1],
                dentro_1_grau=sum(e <= 1 for e in erros))


def recuperacao(inicio, pontos):
    """Tempo até confirmar três passos consecutivos a até 10 unidades do alvo."""
    pico = None
    for n, (tempo, erro) in pontos.items():
        pico = erro if pico is None else max(pico, erro)
        if all(k in pontos and pontos[k][1] <= 10 for k in range(n-2, n+1)):
            return dict(segundos=round(tempo-inicio, 3), pico=pico)
    return dict(segundos=None, pico=pico)


def medir_delta(log, origem, lado):
    exigir(unico(log, "rollback_delta")["regioes"] == 3, "rollback delta")
    tx = {x["seq"]: x["xyz"] for x in eventos(origem, "tx")}
    rede = unico(log, "rede")
    inicio = rede["tempo"]
    janela = 20 if rede.get("manual") or rede.get("corrida") else 55
    rx = [x for x in eventos(log, "rx") if x["coerente"]]
    pontos = {}
    distancias_mundo = {}
    simultaneos = set()
    chegada = {}
    retomadas = []
    aguardando = False
    trecho = None
    restante = 65
    for x in rx:
        valido, seq, flag, aplicada, contador = x["delta"]
        if rede.get("menu"):
            if x["mundo"] == "menu":
                aguardando = True
                trecho = None
                congelado = contador
            elif aguardando and x["publicado"] is not None:
                trecho = {}
                retomadas.append((x["tempo"], trecho))
                aguardando = False
        exigir(valido == x["valido"], "validade conjunta")
        if rede.get("aproximar"):
            vetor = x["vetor"]
            exigir(0 <= x["passos_restantes"] <= restante, "rearme")
            exigir(len(vetor) == 3 and math.hypot(*vetor) <= 20.00001 and vetor[1] == 0, "passo inicial")
            if restante == 0 and not rede.get("acompanhar"):
                exigir(max(map(abs, vetor)) <= 5, "passo apos chegada")
            restante = x["passos_restantes"]
        if not valido or not flag:
            continue
        exigir(aplicada <= seq <= x["recebido"], "sequencia delta")
        alvo = tx[aplicada]
        real = x["xyz"]
        esperado = alvo[0] if rede.get("alinhado") else alvo[0] + (105 if lado == 0 else -105)
        erro = math.hypot(real[0] - esperado, real[2] - alvo[2])
        chegada.setdefault(contador, (x["tempo"] - inicio, erro))
        if trecho is not None and contador > congelado:
            trecho.setdefault(contador, (x["tempo"], erro))
        if x["tempo"] < inicio + janela:
            continue
        pontos[contador] = (real[0], esperado, erro)
        distancias_mundo[contador] = math.hypot(real[0]-alvo[0], real[2]-alvo[2])
        if x["npc"] in (11, 12) and x["npc"] == x["remoto"] and erro <= 10:
            simultaneos.add(contador)
    exigir(len(pontos) >= 20, "amostras delta")
    real, alvo, erros = zip(*pontos.values())
    resultado = dict(deltas=rx[-1]["delta"][4], amostras=len(pontos),
                     correlacao_x=statistics.correlation(real, alvo),
                     p95_xz=statistics.quantiles(erros, n=20)[-1],
                     animados_perto=len(simultaneos))
    offset = 0 if rede.get("alinhado") else (105 if lado == 0 else -105)
    resultado["desvio_x_mediano"] = statistics.median(a-b+offset for a, b in zip(real, alvo))
    resultado["p95_mundo"] = statistics.quantiles(distancias_mundo.values(), n=20)[-1]
    for n, (tempo, _) in chegada.items():
        if all(k in chegada and chegada[k][1] <= 10 for k in range(n, n+3)):
            resultado.update(chegada_s=round(tempo, 3), chegada_passo=n)
            break
    if rede.get("aproximar"):
        exigir(restante == 0 and "chegada_s" in resultado, "chegada nao comprovada")
    if retomadas:
        resultado["recuperacoes"] = [recuperacao(t, p) for t, p in retomadas]
    if unico(log, "rede")["corte"]:
        pausa = [x for x in rx if not x["valido"] and x["npc"] == 0]
        exigir(len({x["frame"] for x in pausa}) >= 2, "pausa curta")
        resultado["consumos_em_repouso"] = pausa[-1]["delta"][4] - pausa[0]["delta"][4]
        resultado["desvio_em_repouso"] = max(math.dist(x["xyz"], pausa[0]["xyz"]) for x in pausa)
        exigir(rx[-1]["delta"][4] > pausa[-1]["delta"][4], "delta sem retomada")
    return resultado


def medir_interacao(log):
    rede = unico(log, "rede")
    bloqueado = rede["sem_fala"]
    pid = unico(log, "boot")["pid"]
    candidato = 0x92A0D2C0
    if bloqueado:
        backup = unico(log, "backup_interacao")
        fim = unico(log, "rollback_interacao")
        exigir(backup["pid"] == fim["pid"] == pid and backup["hex"] == "00000001"
               and backup["endereco"] == fim["endereco"] == candidato + 12, "rollback interacao")
    quadros = {}
    for x in eventos(log, "rx"):
        exigir(x["candidato"] == candidato and x["elegivel"] == int(not bloqueado), "registro")
        if rede.get("conferir_dono"):
            exigir(x.get("dono") == 0x929E8CE0, "dono divergente")
        exigir(x["alvo"] is not None and (not bloqueado or x["alvo"] != candidato), "alvo indevido")
        if x["coerente"]:
            quadros[x["frame"]] = x
    perto = [x for x in quadros.values() if math.dist(x["pos_local"], x["xyz"]) < 130]
    selecionados = sum(x["alvo"] == candidato for x in quadros.values())
    if rede["sonda"]:
        exigir(len(perto) >= 10 and (bloqueado or any(x["alvo"] == candidato for x in perto)),
               "aproximacao sem controle positivo")
    return dict(pid=pid, bloqueado=bloqueado, quadros=len(quadros),
                vinculos_verificados=len(quadros) if rede.get("conferir_dono") else 0,
                proximos=len(perto), selecionados=selecionados)


def medir_evento(log):
    rx = eventos(log, "rx")
    if any("piso_seq" in x for x in rx):
        piso = -1
        for x in rx:
            exigir(x.get("piso_seq", -2) >= piso, "piso de sequencia regressivo")
            piso = x["piso_seq"]
            exigir(x["recebido"] is None or x["recebido"] > piso, "pacote anterior ao retorno")
    pausa = [x for x in rx if x["mundo"] == "transicao_ou_evento"]
    exigir(len(pausa) >= 2 and pausa[-1]["tempo"]-pausa[0]["tempo"] >= 3, "evento curto")
    exigir(all(not x["valido"] and not x["delta"][0] and x["publicado"] is None
               and x["recebido"] is None for x in pausa), "movimento durante evento")
    exigir(pausa[-1]["seq_rede"] > pausa[0]["seq_rede"], "sem trafego durante evento")
    parados = [x for x in pausa if x["coerente"] and x["tempo"] >= pausa[0]["tempo"] + 1]
    exigir(len({x["frame"] for x in parados}) >= 2 and all(x["npc"] == 0 for x in parados),
           "sem repouso")
    exigir(len({x["delta"][4] for x in parados}) == 1, "delta durante repouso")
    depois = [x for x in rx if x["tempo"] > pausa[-1]["tempo"] and x["valido"]]
    exigir(depois and depois[0]["recebido"] > pausa[-1]["seq_rede"]
           and any(x["npc"] in (11, 12) and x["delta"][4] > pausa[-1]["delta"][4]
                   for x in depois), "sem retomada")
    return dict(pausa_s=round(pausa[-1]["tempo"]-pausa[0]["tempo"], 3),
                desvio_evento=max(math.dist(x["xyz"], parados[0]["xyz"]) for x in parados))


def repouso_retido(anterior, janela):
    """Motion 1 já consumido antes de abrir o menu local do s04."""
    if not anterior or anterior.get("mundo") != "controle_bloqueado":
        return False
    campos = ("fase", "pose", "xyz", "seq", "consumida", "contador", "motion", "npc", "delta")
    return (all(anterior.get(k) is not None for k in campos)
            and anterior["npc"] == anterior["motion"] == 1
            and anterior["seq"] == anterior["consumida"] > 0
            and anterior.get("valido") == 0 and anterior["delta"][0] == 0
            and all(x.get("contexto_local") == "MENU"
                    and all(x.get(k) == anterior[k] for k in campos) for x in janela))


def medir_menu(log):
    """Suspensao e retomada do menu nativo, pelos campos da telemetria.

    `mundo` e a decisao da barreira; `seq_rede` e a sequencia observada
    antes dela; `recebido`/`publicado` sao o que o fluxo aceitou depois.
    """
    rx = eventos(log, "rx")
    exigir(rx and all(x.get("mundo") is not None and x.get("piso_seq") is not None
                     and x.get("contexto_local") is not None for x in rx),
           "menu sem telemetria de mundo")
    piso = -1
    for x in rx:
        exigir(x["piso_seq"] >= piso, "piso de sequencia regressivo")
        piso = x["piso_seq"]
        exigir(x["recebido"] is None or x["recebido"] > x["piso_seq"], "pacote anterior ao piso")
    runs = []
    inicio = None
    for k, x in enumerate(rx):
        if x["mundo"] == "menu":
            if inicio is None:
                inicio = k
        elif inicio is not None:
            runs.append((inicio, k - 1))
            inicio = None
    if inicio is not None:
        runs.append((inicio, len(rx) - 1))
    exigir(runs, "menu nao observado")
    exigir(any(x["contexto_local"] == "MENU" for x in rx), "menu proprio nao observado")
    retomadas = []
    ultima_retomada = None
    for a, b in runs:
        janela = rx[a:b + 1]
        exigir(len(janela) >= 3, "menu curto")
        exigir(all(x["publicado"] is None and x["recebido"] is None for x in janela),
               "publicacao durante menu")
        exigir(all(not x["valido"] and not x["delta"][0] for x in janela)
               and (all(x["npc"] == 0 for x in janela)
                    or (a > 0 and repouso_retido(rx[a - 1], janela))),
               "consumo durante menu")
        exigir(len({x["contador"] for x in janela}) == len({x["delta"][4] for x in janela})
               == len({x["consumida"] for x in janela}) == 1, "contadores durante menu")
        prim = next((k for k in range(b + 1, len(rx)) if rx[k]["publicado"] is not None), None)
        exigir(prim is not None, "sem retomada apos menu")
        entre = rx[b + 1:prim]
        exigir(sum(1 for x in entre if x["mundo"] == "estabilizando") >= 3,
               "retomada sem estabilizacao")
        exigir(rx[prim]["mundo"] == "livre" and rx[prim]["recebido"] > janela[-1]["piso_seq"],
               "retomada com sequencia antiga")
        # Dois menus podem ocorrer durante a mesma suspensão da dupla.
        if prim != ultima_retomada:
            retomadas.append(rx[prim]["recebido"])
            ultima_retomada = prim
    return dict(menu_runs=len(runs), menu_amostras=sum(b - a + 1 for a, b in runs),
                menu_retomadas=retomadas)


def medir_item_casa(log, origem):
    """Prova automática com um único 127 atravessando os dois menus."""
    menus = medir_menu(log)
    exigir(len(menus["menu_retomadas"]) == 2, "faltam duas retomadas independentes")
    inicio = unico(log, "mao_vinculada")
    painel = unico(log, "mao_painel")
    fim = unico(log, "mao_retirada")
    restaurada = unico(log, "mao_restaurada")
    exigir(inicio["objeto"] == painel["objeto"] == fim["objeto"] and painel["estado"] == 2
           and inicio["tempo"] < painel["tempo"] < fim["tempo"] < restaurada["tempo"]
           and restaurada["estado"] == 0 and fim["motivo"] == "vazia", "ciclo da casa incompleto")
    tx = {e["seq"]: e for e in eventos(origem, "tx")}
    recebidos = {}
    for e in eventos(log, "mao_casa_rx"):
        s = e["seq"]
        exigir(s in tx and e["teste"] and s not in recebidos
               and (tx[s]["frame"], tx[s]["mao_local"], tx[s]["simular"]) ==
               (e["quadro"], e["valor"], e["simular"]), "origem do item divergente")
        recebidos[s] = e["simular"]
    exigir(recebidos[inicio["seq"]] and not recebidos[fim["seq"]], "sinal de teste divergente")
    corridas = [set(), set(), set()]
    janela = 0
    livre = False
    for e in log:
        if e["tipo"] == "estado_mundo":
            livre = e["mundo"] == "livre"
            if e["mundo"] == "menu":
                janela += 1
        if e["tipo"] != "mao_pose":
            continue
        exigir(livre and janela <= 2 and inicio["tempo"] <= e["tempo"] <= fim["tempo"]
               and (e["objeto"], e["modelo"]) == (inicio["objeto"], inicio["modelo"]),
               "objeto substituído ou atualizado em pausa")
        if (e["motion"] == 12 and e["escala"] == [1.75]*3
                and 0 <= e["erro_modelo"] <= .001 and 0 <= e["erro_objeto"] <= .001):
            corridas[janela].add(e["quadro"])
    exigir(all(len(c) >= 3 for c in corridas), "corrida insuficiente entre menus")
    return dict(quadros_item_casa=list(map(len, corridas)), pacotes_mao=len(recebidos))


def medir_relogio(log):
    from itertools import groupby
    backup = unico(log, "backup_relogio")
    exigir(backup == dict(unico(log, "rollback_relogio"), tipo="backup_relogio",
                           tempo=backup["tempo"]) and backup["pid"] == unico(log, "boot")["pid"],
           "rollback do relógio")
    rx = eventos(log, "rx")
    ticks = [x["ticks"] for x in rx if x["ticks"] is not None]
    erros = [abs(x["diferenca"]) for x in rx if x["diferenca"] is not None]
    exigir(ticks and erros and all(a <= b for a, b in zip(ticks, ticks[1:])), "relógio regrediu")
    exigir(ticks[-1] - ticks[0] >= 30 and max(erros) <= 6, "avanço ou diferença de relógio")
    exigir(all(not x["prazo"] or x["mundo"] == "livre" for x in rx), "prazo durante suspensão")
    pausas = 0
    pausado = None
    antes = None
    for menu, grupo in groupby(rx, lambda x: x["mundo"] == "menu"):
        janela = list(grupo)
        if not menu:
            livres = [x["ticks"] for x in janela if x["mundo"] == "livre" and x["ticks"] is not None]
            if pausado is not None:
                exigir(livres and livres[-1] > pausado, "sem avanço após menu")
                pausado = None
            antes = livres[0] if livres else None
            continue
        pausado = janela[0]["ticks"]
        exigir(pausado is not None and all(x["ticks"] == pausado for x in janela),
               "relógio avançou no menu ou leitura ausente")
        exigir(antes is not None and pausado > antes, "sem avanço antes do menu")
        pausas += 1
    exigir(pausado is None, "sem avanço após menu")
    return dict(fracoes=ticks[-1] - ticks[0], diferenca_max=max(erros),
                pausas_relogio=pausas, inicio_relogio=ticks[0], fim_relogio=ticks[-1])


def medir_simultaneos(rx):
    """Pares de quadros consecutivos com posições e poses independentes."""
    anterior = None
    opostos = set()
    passos = 0
    for x in rx:
        if not (x["coerente"] and x["valido"] and x["mundo"] == "livre"
                and x["local"] in (11, 12) and x["npc"] == x["remoto"] in (11, 12)):
            anterior = None
            continue
        if anterior and x["frame"] == anterior["frame"]:
            continue
        if anterior and 0 < x["frame"] - anterior["frame"] <= 6:
            local = x["pos_local"][0] - anterior["pos_local"][0]
            parceiro = x["xyz"][0] - anterior["xyz"][0]
            if (min(abs(local), abs(parceiro)) > 1 and x["pose"] != anterior["pose"]
                    and x["fase"] != anterior["fase"]):
                passos += 1
                if local*parceiro < 0:
                    opostos.add(x["frame"])
        anterior = x
    exigir(passos >= 10 and len(opostos) >= 3, "movimento simultâneo insuficiente")
    return dict(passos_simultaneos=passos, quadros_opostos=len(opostos))


def verificar(logs):
    redes = [unico(log, "rede") for log in logs]
    pids = [unico(log, "boot")["pid"] for log in logs]
    exigir(len(logs) == len(set(pids)) == 2, "PIDs")
    exigir(redes[0]["sessao"] == redes[1]["sessao"] != "", "sessao")
    for chave in ("combinado", "corte", "aproximar", "manual", "corrida", "acompanhar", "direcao",
                  "sonda", "mundo", "evento_simulado", "menu", "alinhado", "relogio", "nivel1", "item_casa"):
        exigir(redes[0].get(chave, False) == redes[1].get(chave, False), chave)
    if redes[0].get("sonda"):
        exigir([r["sem_fala"] for r in redes] == [True, False], "controle A/B")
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
        if rede.get("menu"):
            for etapa in ("backup_menu", "rollback_menu"):
                item = unico(log, etapa)
                exigir(item["pid"] == pids[i] and item["endereco"] == 0x800F35E8
                       and item["hex"] == "48314a18", etapa)
            exigir(unico(log, "nativo")["hex"] == "4bf70f65", "chamada do menu")
        if rede.get("sonda"):
            exigir(unico(log, "rollback_delta")["regioes"] == 3
                   and unico(log, "rollback_direcao")["pid"] == pids[i], "rollback da sonda")
            resultados.append(medir_interacao(log))
            continue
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
        if rede.get("manual") or rede.get("corrida"):
            exigir(ciclos >= 1 and 12 in independentes, "corrida independente com parada")
        else:
            exigir(ciclos >= 3 and len(independentes) >= 3 and set(independentes) == {11, 12}, "movimento")
        corte = rede.get("corte", False)
        if corte:
            inicio = unico(origem, "corte")
            fim = unico(origem, "retomada")
            n = inicio["ultima"]
            exigir(fim["seq"] == n+1 and tx[n] == 12, "corte")
            ultima = [x for x in rx if x["coerente"] and x["recebido"] == n
                      and x["tempo"] < fim["tempo"] and x["valido"]][-1]
            ativa = ultima["publicado"]
            exigir(ultima["consumida"] == ativa and ultima["npc"] == 12
                   and all(tx[j] == 12 for j in range(ativa, n+1)), "continuidade no corte")
            pausa = [x for x in rx if inicio["tempo"] <= x["tempo"] < fim["tempo"]
                     and x["coerente"] and x["consumida"] == ativa and not x["valido"]]
            exigir(pausa and pausa[0]["npc"] == 12 and pausa[-1]["npc"] == 0, "timeout")
            exigir(any(x["tempo"] >= fim["tempo"] and x["consumida"] > n and x["npc"]
                       for g in grupos.values() for x in g), "retomada")
        resultados.append(dict(pid=pids[i], consumos=len(grupos), ciclos=ciclos,
                                independentes=len(independentes), corte=corte))
        if rede.get("nivel1"):
            exigir(ciclos >= 3 and len(independentes) >= 3, "faltam ciclos independentes")
            resultados[-1].update(medir_simultaneos(rx))
        if rede.get("combinado"):
            resultados[-1].update(medir_delta(log, origem, i))
            if redes[i].get("sem_fala"):
                resultados[-1].update(medir_interacao(log))
            if rede.get("evento_simulado"):
                resultados[-1].update(medir_evento(log))
            if rede.get("direcao") or "yaw_antes" in rx[0]:
                resultados[-1].update(medir_direcao(log, origem))
        if rede.get("menu"):
            resultados[-1].update(medir_menu(log))
        if rede.get("item_casa") and rede.get("corrida"):
            resultados[-1].update(medir_item_casa(log, origem))
        if rede.get("relogio"):
            resultados[-1].update(medir_relogio(log))
    return resultados


if __name__ == "__main__":
    import sys
    for pasta in sys.argv[1:]:
        logs = [[json.loads(l) for l in (Path(pasta) / f"lado{i}.jsonl").read_text(
            encoding="utf8").splitlines()] for i in range(2)]
        print(pasta, verificar(logs))
