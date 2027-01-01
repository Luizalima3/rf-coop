"""Teste de movimento local do segundo jogo, sem simular teclas do Windows."""
import json
import re
import math


def isolar_perfil(tmp):
    """Somente nas cópias F. Um controle por jogo, inclusive sem foco."""
    for arquivo, secao, chave, valor in (
            ("WiimoteNew.ini", "Wiimote2", "Source", "0"),
            ("Dolphin.ini", "Input", "BackgroundInput", "True")):
        caminho = tmp/"Config"/arquivo
        texto = caminho.read_text(encoding="utf-8-sig")
        padrao = rf"(?ms)(^\[{secao}\]\n(?:(?!^\[).)*?^{chave} = )[^\n]*"
        novo, n = re.subn(padrao, lambda m: m[1]+valor, texto)
        if n != 1:
            raise RuntimeError(f"Perfil inesperado em {arquivo} / {secao}")
        caminho.write_text(novo, encoding="utf8")


def controles(lado, *, aproximacao=False):
    def pulso(a, b):
        t = "timer(180)*180"
        return f"clamp(({t}-{a})*40,0,1)*clamp(({b}-{t})*40,0,1)"
    if lado == 0:
        return dict.fromkeys(("Left", "Right", "Up", "Down"), "0")
    if aproximacao:
        return dict(Down=pulso(23, 24.5)+"+"+pulso(50, 54), Right=pulso(25.2, 26.5),
                    Left=pulso(27.2, 28.5), Up=pulso(29.2, 30.5))
    return dict(Down=pulso(30, 35), Right=pulso(40, 43),
                Left=pulso(49, 52), Up=pulso(59, 61))


def conferir(pasta):
    logs = [list(map(json.loads, (pasta/f"lado{i}.jsonl").read_text(encoding="utf8").splitlines()))
            for i in range(2)]
    return avaliar(logs)


def avaliar(logs):
    def exigir(ok, motivo):
        if not ok:
            raise ValueError(motivo)

    exigir(len(logs) == 2, "dupla incompleta")
    pids, sinais, trajetos, redes = set(), [], [], []
    aproximacao = logs[0] and any(e.get("aproximacao") for e in logs[0] if e["tipo"] == "diagnostico_p2")
    for lado, eventos in enumerate(logs):
        def unico(tipo):
            lista = [e for e in eventos if e["tipo"] == tipo]
            exigir(len(lista) == 1, f"P{lado+1} sem registro único de {tipo}")
            return lista[0]

        pid = unico("boot")["pid"]
        teste = unico("diagnostico_p2")
        rede = unico("rede")
        exigir(teste.get("aproximacao", False) == aproximacao, "roteiros divergentes")
        exigir(pid and pid not in pids and teste["pid"] == pid and teste["lado"] == lado
               and rede["teste"] is True and rede["lado"] == lado, "origem inválida")
        pids.add(pid)
        redes.append(rede)
        for tipo in ("rollback_ok", "rollback_direcao", "rollback_interacao", "rollback_delta"):
            unico(tipo)
        fim = unico("fim")
        exigir(fim["pid"] == unico("rollback_s04")["pid"] == pid and fim["estado_intacto"]
               and fim["s05_intacto"] and eventos[-1] == fim, "restauração incompleta")
        tx = [e for e in eventos if e["tipo"] == "tx"]
        exigir(tx and all(x["cena"] == 12 and all(map(math.isfinite,x["xyz"])) for x in tx),
               "trajeto inválido")
        amostras = [e for e in tx if type(e.get("analogico_ativo")) is bool]
        exigir(len({x["frame"] for x in amostras}) >= 10, "poucas leituras de controle")
        sinais.append(len({x["frame"] for x in amostras if x["analogico_ativo"]}))
        trajetos.append(tx)
    a, b = redes
    exigir(a["sessao"] == b["sessao"] and a["bind"] == b["peer"] and b["bind"] == a["peer"],
           "sessões distintas")
    p1, p2 = trajetos
    dist = lambda a, b: math.dist(a["xyz"][::2], b["xyz"][::2])
    maximos = [max(dist(t[0], x) for x in t) for t in trajetos]
    exigir(sinais[0] == 0 and maximos[0] <= 1, "P1 não ficou parado")
    grupos = []
    anterior = False
    for e in p2:
        if "analogico_ativo" not in e:
            continue
        if e["analogico_ativo"]:
            if not anterior:
                grupos.append([])
            grupos[-1].append(e)
        anterior = e["analogico_ativo"]
    if aproximacao:
        return conferir_aproximacao(logs, trajetos, grupos, maximos, sinais)
    exigir(len(grupos) == 4 and not anterior, "esperados quatro movimentos separados")
    for grupo, eixo, sentido in zip(grupos, (2,0,0,2), (1,1,-1,-1)):
        exigir(len(grupo) >= 3 and sentido*(grupo[-1]["xyz"][eixo]-grupo[0]["xyz"][eixo]) > 30,
               "sentido ou deslocamento incorreto")
    rx = [e for e in logs[0] if e["tipo"] == "rx" and e["coerente"]]
    exigir(rx and len({x["frame"] for x in rx if x["npc"] == x["remoto"] == 12}) >= 3,
           "corrida remota ausente")
    erro = dist(rx[-1], p2[-1])
    exigir(erro <= 10 and rx[-1]["npc"] in (0, 1), "parceiro não estabilizou")
    return dict(pids=sorted(pids), quadros_ativos=sinais, deslocamento_xz=maximos, erro_final=erro)


def conferir_aproximacao(logs, trajetos, grupos, maximos, sinais):
    # A terceira entrada encontra um obstáculo no s04. Aqui medimos a
    # distância no reencontro e após a saída, não o percurso de campo livre.
    if len(grupos) != 5 or any(len(g) < 3 for g in grupos):
        raise ValueError("sequência de aproximação incompleta")
    inicio, fim = grupos[3][-1]["tempo"]+3, grupos[4][0]["tempo"]
    def distancia(a, b):
        return math.dist(a[::2], b[::2])
    perto = [x for x in trajetos[1] if inicio <= x["tempo"] < fim]
    origem = trajetos[0][0]["xyz"]
    if (len({x["frame"] for x in perto}) < 5 or
            max(distancia(x["xyz"], origem) for x in perto) > 100 or
            distancia(trajetos[1][-1]["xyz"], origem) < 200):
        raise ValueError("aproximação ou afastamento não demonstrado")
    erros = []
    for lado, eventos in enumerate(logs):
        rx = [e for e in eventos if e["tipo"] == "rx" and e["coerente"]]
        if not lado:
            contato = [distancia(x["pos_local"], x["xyz"]) for x in rx
                       if inicio <= x["tempo"] < fim]
            if not contato or not 93.99 <= min(contato) <= 100:
                raise ValueError("contato visual não atingiu a faixa protegida")
        if not lado and len({e["frame"] for e in rx if e["tempo"] > fim and
                             e["npc"] == e["remoto"] == 12}) < 3:
            raise ValueError("sem corrida após contato")
        outro = trajetos[1-lado][-1]
        erro = distancia(rx[-1]["xyz"], outro["xyz"])
        if not erro <= 10 or rx[-1]["npc"] not in (0, 1):
            raise ValueError(f"P{lado+1} sem realinhamento após afastamento")
        erros.append(erro)
    return dict(quadros_ativos=sinais, deslocamento_xz=maximos, erros_finais=erros,
                distancia_contato=distancia(perto[-1]["xyz"], origem), minimo_parceiro=min(contato))


def conferir_reencontro(dupla, etapa):
    """Verificar contato em F sem confundir a corrida conjunta com o teste de P1 parado."""
    cena = {1: 2, 2: 12}[etapa]
    def distancia(a, b):
        return math.dist(a[::2], b[::2])

    def amostras(eventos, lado):
        pid = eventos[0]["pid"]
        marcas = [e for e in eventos if e["tipo"] == "prova_contato" and e["etapa"] == etapa]
        if len(marcas) != 1 or marcas[0]["lado"] != lado or marcas[0]["pid"] != pid:
            raise ValueError("prova de contato sem identificação")
        tx, rx, quadros = {}, {}, {}
        for e in eventos:
            if e.get("cena") != cena or e["tempo"] < marcas[0]["tempo"]:
                continue
            if e["tipo"] == "sonda_tx" and e["etapa"] == etapa:
                tx[e["frame"]] = e
            if e["tipo"] == "sonda_rx" and e["etapa"] == etapa:
                rx[e["seq"]] = e
            if e["tipo"] == "conducao_rx" and e["coerente"] and e["frame"] in tx:
                # Há vários pacotes no mesmo quadro. Conservar o que limitou o passo.
                if quadros.get(e["frame"], {}).get("limitado"):
                    continue
                local = tx[e["frame"]]
                outro = rx[e["seq"]]
                quadros[e["frame"]] = dict(t=e["tempo"], pos=local["xyz"],
                    parado=local["motion"] in (0, 1), remoto=outro["motion"],
                    limitado=e["contato"], distancia=distancia(local["xyz"], e["pos"]),
                    erro=distancia(e["pos"], outro["xyz"]))
        return list(quadros.values()), list(tx.values())

    p1, locais = amostras(dupla[0], 0)
    p2, _ = amostras(dupla[1], 1)
    for i, ponto in enumerate(p1):
        if not ponto["limitado"] or not ponto["parado"]:
            continue
        antes = [a for a in p1[:i] if a["t"] >= ponto["t"]-6 and
                 a["distancia"] >= 110 and a["remoto"] in (0, 1)]
        if len(antes) < 3:
            continue
        inicio = antes[-3]["t"]
        depois = []
        for a in p1[i:]:
            if not a["parado"] or a["t"] > ponto["t"]+14:
                break
            if a["distancia"] >= 120 and a["remoto"] in (0, 1) and a["erro"] <= 10:
                depois.append(a)
            else:
                depois.clear()
            if len(depois) >= 4:
                break
        if len(depois) < 4:
            continue
        fim = depois[-1]["t"]
        janela = [a for a in p1 if inicio <= a["t"] <= fim]
        perto = [a for a in janela if a["distancia"] <= 100]
        if len(perto) < 3 or not any(a["remoto"] == 12 for a in janela):
            continue
        medidos = [e for e in locais if inicio <= e["tempo"] <= fim]
        if not medidos or any(e["motion"] not in (0, 1) for e in medidos):
            continue
        deslocamento = max(distancia(medidos[0]["xyz"], e["xyz"]) for e in medidos)
        minimo = min(a["distancia"] for a in janela)
        retorno = [a for a in p2 if depois[0]["t"] <= a["t"] <= fim]
        if not retorno or not deslocamento <= 1 or not 93.99 <= minimo <= 100:
            raise ValueError(f"contato fora dos limites na cena {cena}")
        erros = [depois[-1]["erro"], retorno[-1]["erro"]]
        if not all(v <= 10 for v in erros):
            raise ValueError(f"realinhamento incompleto na cena {cena}")
        return dict(cena=cena, minimo=minimo, deslocamento_p1=deslocamento,
                    quadros_perto=len(perto), erros_apos_afastamento=erros)
    raise ValueError(f"sem ciclo de contato completo na cena {cena}")


def conferir_corrida(dupla, etapa):
    """Mede aproximação, recuo contrário ao comando e realinhamento no roteiro F."""
    cena = (12, 2, 12)[etapa]
    resultados = []
    for lado, eventos in enumerate(dupla):
        if etapa:
            marcas = [e for e in eventos if e["tipo"] == "prova_corrida" and e["etapa"] == etapa]
            if len(marcas) != 1 or marcas[0]["lado"] != lado or marcas[0]["pid"] != eventos[0]["pid"]:
                raise ValueError("corrida sem identificação")
        enviados = {e["frame"]: e for e in eventos if e["tipo"] == ("sonda_tx" if etapa else "tx")
                    and e.get("etapa", 0) == etapa and e["cena"] == cena}
        origem = eventos if etapa else dupla[1-lado]
        recebidos = {e["seq"]: e for e in origem if e["tipo"] == ("sonda_rx" if etapa else "tx")
                     and e.get("etapa", 0) == etapa and e["cena"] == cena}
        quadros = {}
        for e in eventos:
            if e["tipo"] != ("conducao_rx" if etapa else "rx") or not e["coerente"]:
                continue
            frame = e["frame"]
            a = enviados.get(frame)
            b = recebidos.get(e["seq" if etapa else "recebido"])
            if not a or not b or quadros.get(frame, {}).get("limite"):
                continue
            x = a["xyz"][::2]
            y = e["pos" if etapa else "xyz"][::2]
            # Pulsos opostos em X na casa, Z no exterior.
            coord = x[int(etapa == 1)] * (1 if lado == 0 else -1)
            quadros[frame] = dict(t=e["tempo"], eixo=coord, d=math.dist(x, y),
                                  erro=math.dist(y, b["xyz"][::2]),
                                  juntos=a["motion"] == b["motion"] == 12,
                                  parados=a["motion"] in (0, 1) and b["motion"] in (0, 1),
                                  limite=e.get("contato", False))
        pontos = list(quadros.values())
        motivo = "sem contato simultâneo na aproximação"
        for j, q in enumerate(pontos):
            if not (q["juntos"] and q["limite"] and q["d"] <= 135):
                continue
            antes = [v for v in pontos[:j] if q["t"]-4 <= v["t"] and v["d"] >= 140]
            if not antes or q["eixo"] - antes[0]["eixo"] < 5:
                continue
            fim = next((v for v in pontos[j:] if v["parados"] and v["d"] >= 120
                        and v["erro"] <= 10 and v["t"] <= q["t"]+12), None)
            if not fim:
                repousos = [v for v in pontos[j:] if v["parados"] and v["t"] <= q["t"]+12]
                if repousos:
                    maior = max(v["d"] for v in repousos)
                    motivo = (f"separação máxima em repouso {maior:.2f} < 120"
                              if maior < 120 else "erro acima de 10 após separação")
                else:
                    motivo = "sem parada conjunta nos 12 s seguintes"
                continue
            trecho = [v for v in pontos[j:] if v["t"] <= fim["t"]]
            corrida = []
            for v in trecho:
                if not v["juntos"]:
                    break
                corrida.append(v)
            recuo = max(max(v["eixo"] for v in corrida[:n+1])-w["eixo"]
                        for n, w in enumerate(corrida))
            resultados.append(dict(inicio=q["t"], fim=corrida[-1]["t"], recuo=recuo,
                                    minimo=min(v["d"] for v in trecho), erro=fim["erro"]))
            break
        else:
            raise ValueError(f"P{lado+1} sem aproximação e recuperação na etapa {etapa}: {motivo}")
    if max(r["inicio"] for r in resultados) > min(r["fim"] for r in resultados):
        raise ValueError(f"corridas sem sobreposição na etapa {etapa}")
    return resultados


def medir_repouso(dupla, etapa, lado):
    """Janelas estáveis de repouso próximo. Mede separadamente erro e colisão."""
    cena = (12, 2, 12)[etapa]
    eventos = dupla[lado]
    locais = {e["frame"]: e for e in eventos if e["tipo"] == ("sonda_tx" if etapa else "tx")
              and e.get("etapa", 0) == etapa and e["cena"] == cena}
    origem = eventos if etapa else dupla[1-lado]
    remotos = {e["seq"]: e for e in origem if e["tipo"] == ("sonda_rx" if etapa else "tx")
               and e.get("etapa", 0) == etapa and e["cena"] == cena}
    quadros = {}
    for e in eventos:
        if e["tipo"] != ("conducao_rx" if etapa else "rx") or not e["coerente"]:
            continue
        a = locais.get(e["frame"])
        b = remotos.get(e["seq" if etapa else "recebido"])
        if not a or not b:
            continue
        x, y = a["xyz"][::2], b["xyz"][::2]
        z = e["pos" if etapa else "xyz"][::2]
        d = math.dist(x, y)
        parado = a["motion"] in (0, 1) and b["motion"] in (0, 1) and 0 < d < 110
        quadros[e["frame"]] = (e["tempo"], x, y, z, d, parado)
    janelas, atual = [], []
    for ponto in quadros.values():
        if not ponto[-1] or (atual and ponto[0]-atual[-1][0] > .6):
            atual = []
        if ponto[-1]:
            if not atual:
                janelas.append(atual)
            atual.append(ponto)
    for janela in janelas:
        if len(janela) < 6:
            continue
        final = janela[-3:]
        yield dict(quadros=len(janela), distancia=final[-1][4],
                   deslocamento=max(math.dist(janela[0][1], v[1]) for v in janela),
                   erro=max(math.dist(v[2], v[3]) for v in final),
                   separacao=min(math.dist(v[1], v[3]) for v in final))


def conferir_rota_npc(eventos):
    """Verifica o filtro em repouso, independentemente da prova de corrida."""
    pid = eventos[0]["pid"]
    inicio = [i for i, e in enumerate(eventos) if e["tipo"] == "backup_rota"]
    fim = [i for i, e in enumerate(eventos) if e["tipo"] == "rota_restaurada"]
    if (len(inicio) != 1 or len(fim) != 1 or inicio[0] >= fim[0]
            or any(eventos[i]["pid"] != pid for i in inicio+fim)):
        raise ValueError("backup ou restauração da rota do NPC ausente")
    dados = eventos[inicio[0]+1:fim[0]]
    locais = {e["frame"]: e for e in dados if e["tipo"] == "sonda_tx" and e["etapa"] == 1}
    remotos = {e["seq"]: e for e in dados if e["tipo"] == "sonda_rx" and e["etapa"] == 1}
    grupos, atual = [], []
    contador = 0
    for e in dados:
        if e["tipo"] != "conducao_rx" or e["cena"] != 2 or not e["coerente"]:
            continue
        if e["bloqueios_rota"] < contador:
            raise ValueError("contador da rota regrediu")
        contador = e["bloqueios_rota"]
        a, b = locais.get(e["frame"]), remotos.get(e["seq"])
        if not a or not b or max(a["motion"], b["motion"]) > 1:
            atual = []
            continue
        pos, alvo = e["pos"][::2], b["xyz"][::2]
        if atual and (e["tempo"]-atual[-1][0] > .5 or math.dist(atual[0][2], alvo) > 1):
            atual = []
        if not atual:
            # Excluir apenas a recuperação inicial, antes de atingir o destino.
            if math.dist(pos, alvo) > 1:
                continue
            grupos.append(atual)
        atual.append((e["tempo"], pos, alvo, contador, e["frame"]))
    validos = [g for g in grupos if g[-1][3]-g[0][3] >= 5 and len({v[4] for v in g}) >= 6]
    if not validos:
        raise ValueError("sem bloqueios de rota suficientes com o parceiro parado")
    desvio = max(math.dist(v[1], v[2]) for g in validos for v in g)
    if not desvio <= 1:
        raise ValueError(f"NPC saiu do repouso em {desvio:.2f} unidades")
    return dict(total=contador, em_repouso=sum(g[-1][3]-g[0][3] for g in validos), erro=desvio)
