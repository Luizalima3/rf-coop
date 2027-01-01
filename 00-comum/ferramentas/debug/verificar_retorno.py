"""Compara patamares por cena. Nunca autoriza reaproveitar o ator."""
from itertools import groupby
from pathlib import Path
import json


def conferir_bloco(snapshot, pid, ativo):
    """EV-19. A identidade do bloco deve acompanhar cada mudança de recursos."""
    estado = snapshot.get("estado_slot")
    if (type(estado) is not int or estado != (2 if ativo else 0)
            or snapshot.get("pid") != pid or type(pid) is not int or pid <= 0
            or snapshot["puppet"].get("slot") != 5
            or snapshot["puppet"].get("ator") != 0x929E8CE0
            or snapshot["puppet"].get("flag_260") != int(ativo)):
        raise ValueError("PID ou bloco do slot 5 divergente")


def verificar(registros):
    def unico(tipo):
        registro, = [x for x in registros if x["tipo"] == tipo]
        return registro
    boot, fim = unico("boot"), unico("fim")
    if not (boot.get("retorno") and fim["pid"] == boot["pid"] and fim["intacto"]
            and unico("rollback")["regioes"] == 3):
        raise ValueError("sessão ou reversão incompleta")
    trechos = []
    for local, grupo in groupby((x for x in registros if x["tipo"] == "recursos"),
                                 key=lambda x: (x["cena"], x["mapa"])):
        leituras = list(grupo)
        # No interpretador a leitura pode ser mais rápida que o jogo.
        quadros = []
        for x in reversed(leituras):
            if quadros and x["frame"] > quadros[-1]:
                raise ValueError("recuo de quadro")
            if not quadros or x["frame"] != quadros[-1]:
                if len(quadros) == 5:
                    break
                quadros.append(x["frame"])
        if len(quadros) < 5:
            raise ValueError("amostras insuficientes")
        ultimas = [x for x in leituras if x["frame"] in quadros]
        chaves = ("estado5", "puppet", "player", "contadores", "handles", "ids_def")
        if any(x[k] != ultimas[-1][k] for x in ultimas for k in chaves):
            raise ValueError("identidade ou recursos instáveis")
        final = ultimas[-1]
        if not final["player"]["valida"] or not final["player"]["raiz"]:
            raise ValueError("jogador ausente")
        trechos.append(dict(local=local, amostras=len(leituras),
                            **{k: final[k] for k in chaves}))
    if [x["local"] for x in trechos] != [(12, 33), (2, 33), (12, 33)]:
        raise ValueError("ida e volta não comprovadas")
    recuperar = boot.get("recuperar", False)
    # Os registros históricos anteriores à EV-19a não traziam esses campos.
    observar_bloco = boot.get("validar_bloco", False) or any(
        "estado_slot" in x.get("base", {}) or "estado_slot" in x.get("estado", {})
        for x in registros if x["tipo"] in ("livre", "reconstruido"))
    eventos = [(x["tipo"], x["cena"]) for x in registros
               if x["tipo"] in ("livre", "chamada_restaurada", "reconstruido")]
    esperado = [(tipo, cena) for cena in (2, 12)
                for tipo in ["livre", "chamada_restaurada"] + ["reconstruido"]*5]
    if eventos != (esperado if recuperar else []):
        raise ValueError("sequencia de recuperacao incompleta")
    for i, trecho in enumerate(trechos):
        vivo = i == 0 or recuperar
        ator = trecho["puppet"]
        if (trecho["handles"] != dict(L1=2442270368, L2=1103)
                or trecho["ids_def"] != [0, 0, 2]
                or trecho["contadores"] != (dict(L1=2,L2=2,L3=1) if vivo else dict(L1=1,L2=1,L3=0))
                or trecho["estado5"] != (2 if vivo else 0)
                or ator["ator"] != 0x929E8CE0 or ator["flag_260"] != int(vivo)
                or bool(ator["raiz"]) != vivo
                or (vivo and (not ator["valida"] or ator["classe"] != 27 or ator["ids"] != [0,0,2]))):
            raise ValueError("slot ou recursos divergentes")
        if recuperar and i:
            cena = trecho["local"][0]
            livre, = [x for x in registros if x["tipo"] == "livre" and x["cena"] == cena]
            base = livre["base"]
            if observar_bloco:
                conferir_bloco(base, boot["pid"], False)
            if (base["contadores"] != dict(L1=1,L2=1,L3=0)
                    or base["handles"] != trecho["handles"]
                    or base["puppet"]["raiz"] or base["puppet"]["flag_260"]
                    or livre["backup"]["0x8035011c"] != "80064b54"
                    or len(bytes.fromhex(livre["backup"]["0x8040a060"])) != 16):
                raise ValueError("liberacao ou backup incompleto")
            frame = base["frame"]
            for x in registros:
                if x["tipo"] == "reconstruido" and x["cena"] == cena:
                    estado = x["estado"]
                    if observar_bloco:
                        conferir_bloco(estado, boot["pid"], True)
                    if (int(x["raiz"],16) != ator["raiz"] or estado["frame"] <= frame
                            or estado["contadores"] != trecho["contadores"]
                            or estado["handles"] != trecho["handles"]):
                        raise ValueError("ativacao instavel")
                    frame = estado["frame"]
    return trechos


def verificar_sonda(lados, cenas=(2, 12)):
    for lado, registros in enumerate(lados):
        for etapa, cena in enumerate(cenas, 1):
            tx = {x["seq"]: x for x in lados[1-lado]
                  if x["tipo"] == "sonda_tx" and x["etapa"] == etapa}
            rx = [x for x in registros if x["tipo"] == "sonda_rx" and x["etapa"] == etapa]
            if len({x["frame"] for x in rx}) < 10:
                raise ValueError("comunicacao insuficiente")
            anterior = -1
            for x in rx:
                y = tx.get(x["seq"])
                if (not y or x["seq"] <= anterior or x["cena"] != cena
                        or not 0 <= x["motion"] < x["limite"]
                        or any(x[k] != y[k] for k in ("cena","frame","xyz","motion","yaw"))):
                    raise ValueError("pacote ou recurso divergente")
                anterior = x["seq"]


def verificar_motion(registros, etapa):
    eventos = [x for x in registros if x.get("etapa") == etapa]
    inicio, = [x for x in eventos if x["tipo"] == "aplicacao_instalada"]
    fim, = [x for x in eventos if x["tipo"] == "aplicacao_restaurada"]
    pacotes = {x["seq"]: x for x in eventos if x["tipo"] == "sonda_rx"}
    confirmados = {}
    for x in eventos:
        if x["tipo"] != "motion_rx":
            continue
        if not inicio["t"] <= x["t"] <= fim["t"]:
            raise ValueError("comando fora da janela")
        for seq in (x["seq"], x["seq_recebida"]):
            pacote = pacotes.get(seq)
            if not pacote or pacote["t"] > x["t"] or pacote["motion"] != x["motion"]:
                raise ValueError("comando sem origem remota")
        if (x["contador"] > 0 and x["seq_consumida"] == x["seq"]
                and x["npc"] == x["motion"] and x["frame"]):
            confirmados.setdefault(x["motion"], set()).add(x["frame"])
    if not confirmados:
        amostras = [x for x in eventos if x["tipo"] == "motion_rx" and x.get("coerente")]
        if amostras and not any(x["contador"] for x in amostras):
            if all(x.get("estado_254") == 3 for x in amostras):
                raise ValueError("condicao de exclusao +0x254 observada em todas as amostras")
            if any(x.get("token_ativo") is False for x in amostras):
                raise ValueError("desafio do monitor invalidado")
            if not any(x.get("recurso") for x in amostras):
                raise ValueError("recurso de animacao ausente")
            if not any(x.get("eco") and x.get("produtor") for x in amostras):
                raise ValueError("sem sinal de execucao do monitor de animacao")
            if not any(x.get("valido") for x in amostras):
                raise ValueError("nenhum comando valido na caixa de animacao")
        raise ValueError("sem consumo de motion confirmado")
    return {indice: len(frames) for indice, frames in confirmados.items()}


def _transporte(registros, etapa):
    return {x["seq"] for x in registros if x["tipo"] == "mao_rx" and x.get("etapa") == etapa
            and x.get("recebido") == 1 and x.get("teste") is False and x.get("simular") is False}


def verificar_pose(registros, etapa, *, apos_repouso=False):
    """Exige avanço simultâneo de quadro, fase e transformações do modelo."""
    import math
    anterior = None
    avancos = 0
    repouso = set()
    transporte = _transporte(registros, etapa)
    for x in registros:
        if x["tipo"] != "motion_rx" or x["etapa"] != etapa:
            continue
        parado, corrida = (29, 34) if x.get("seq") in transporte else (0, 12)
        if apos_repouso and len(repouso) < 3:
            if (x.get("coerente") and x.get("eco") and x.get("produtor")
                    and x["contador"] and x["seq_consumida"] == x["seq"]
                    and x["motion"] == x["npc"] == parado):
                repouso.add(x["frame"])
            continue
        if (x["motion"] != corrida or x["npc"] != corrida or not x["contador"]
                or x["seq_consumida"] != x["seq"] or not x.get("coerente")
                or not x.get("eco") or not x.get("produtor") or x.get("valido") != 1
                or not x.get("pose") or not math.isfinite(x["fase"])):
            anterior = None
            avancos = 0
            continue
        if anterior and x["frame"] == anterior["frame"]:
            continue
        if (anterior and x["frame"] > anterior["frame"] and x["produtor"] > anterior["produtor"]
                and x["pose"] != anterior["pose"]
                and x["fase"] != anterior["fase"] and x["seq"] == anterior["seq"]):
            avancos += 1
            if avancos >= 2:
                return
        else:
            avancos = 0
        anterior = x
    raise ValueError("corrida sem tres poses coerentes")


def diagnostico_exterior(registros):
    """Contagem por quadro, inclusive quando não houve consumo."""
    boot = registros[0]
    casa = {x["frame"]: x["estado_254"] for x in registros
            if x["tipo"] == "estado_ator" and x["cena"] == 12}
    fora = {x["frame"]: x for x in registros if x["tipo"] == "motion_rx"
            and x.get("coerente") and x["etapa"] == 1}
    return dict(pid=boot["pid"], sem_cache=boot.get("sem_cache"),
                quadros_casa=len(casa), quadros_exterior=len(fora),
                bloqueio_casa=sum(v == 3 for v in casa.values()),
                bloqueio_exterior=sum(x.get("estado_254") == 3 for x in fora.values()),
                produtor=len({x["produtor"] for x in fora.values()
                              if x.get("eco") and x.get("produtor")}),
                consumo=max((x["contador"] for x in fora.values()), default=0))


def medir_conducao(registros):
    """Compara o estado observado antes de cada escrita com a fonte remota."""
    import math
    import statistics
    recebidos = {x["seq"]: x for x in registros if x["tipo"] == "sonda_rx" and x["etapa"] == 1}
    quadros = {}
    for x in registros:
        if x["tipo"] != "conducao_rx" or not x["coerente"]:
            continue
        alvo = recebidos[x["seq"]]
        if not all(math.isfinite(v) for v in (*x["pos"], x["yaw"], *alvo["xyz"], alvo["yaw"])):
            raise ValueError("estado de conducao nao finito")
        if x["frame"] not in quadros:
            quadros[x["frame"]] = (x, alvo)
    parados, correndo = [], []
    for atual, alvo in quadros.values():
        if alvo["motion"] == 0:
            parados.append((atual, alvo))
            correndo.clear()
        elif len(parados) >= 3 and alvo["motion"] == 12:
            correndo.append((atual, alvo))
    if len(correndo) < 5:
        raise ValueError("corrida insuficiente depois da parada")
    def distancia(a, b):
        return math.hypot(a[0]-b[0], a[2]-b[2])
    erros = [distancia(a["pos"], b["xyz"]) for a,b in correndo]
    todos = [distancia(a["pos"], b["xyz"]) for a,b in quadros.values()]
    inicio = next(iter(quadros))
    ate_20 = next((frame-inicio for frame, erro in zip(quadros, todos) if erro <= 20), None)
    origem_remota = next((x for x in registros if x["tipo"] == "origem_exterior"), None)
    criacao = {}
    if origem_remota:
        primeiro, fonte = quadros[inicio]
        criacao = dict(erro_origem=distancia(primeiro["pos"], origem_remota["remoto"]),
                       avanco_fonte=distancia(fonte["xyz"], origem_remota["remoto"]),
                       espera_s=primeiro["t"]-origem_remota["t"])
    locais = {x["frame"]: x for x in registros if x["tipo"] == "sonda_tx" and x["etapa"] == 1}
    distintos = []
    for frame, (ator, remoto) in quadros.items():
        local = locais.get(frame)
        if local and remoto["motion"] == local["motion"] == 0:
            if distancia(local["xyz"], remoto["xyz"]) > 40:
                distintos.append(distancia(ator["pos"], remoto["xyz"]) <= 20)
    angulos = [abs(math.degrees(math.remainder(a["yaw"]-b["yaw"], math.tau))) for a,b in correndo]
    inicial, origem = parados[-1]
    final, destino = correndo[-1]
    def giro(a, b):
        return abs(math.degrees(math.remainder(a["yaw"]-b["yaw"], math.tau)))
    return dict(quadros=len(erros), passos=final["consumidos"]-inicial["consumidos"],
                inicial_xz=todos[0], pico_total_xz=max(todos), quadros_ate_20=ate_20, **criacao,
                quadros_distintos=len(distintos), alinhados=sum(distintos),
                giro=giro(inicial, final), giro_fonte=giro(origem, destino),
                percurso=distancia(final["pos"], inicial["pos"]),
                percurso_fonte=distancia(origem["xyz"], destino["xyz"]),
                erro_parado=distancia(inicial["pos"], origem["xyz"]),
                mediana_xz=statistics.median(erros), maximo_xz=max(erros),
                mediana_graus=statistics.median(angulos))


def verificar_reserva_curva(registros):
    """Conta publicações extras. O consumo pelo jogo é medido separadamente."""
    import math
    saldo = 12
    publicados = 0
    ultimo = -1
    for x in registros:
        if x["tipo"] == "conducao_rx" and x.get("reserva_exterior") != saldo:
            raise ValueError("saldo de curva divergente")
        if x["tipo"] != "reserva_curva":
            continue
        if x["antes"] != saldo or x["seq"] <= ultimo or saldo <= 0:
            raise ValueError("sequencia de curva divergente")
        ultimo = x["seq"]
        if x["usado"]:
            dx, dy, dz = x["delta"]
            if dy != 0 or not 0 < math.hypot(dx, dz) <= 20.00001:
                raise ValueError("passo de curva invalido")
            saldo -= 1
            publicados += 1
        else:
            saldo = 0
        if x["depois"] != saldo:
            raise ValueError("reserva de curva invalida")
    return dict(publicados=publicados, saldo=saldo)


def verificar_conducao(registros):
    ordem = ["backup_direcao", "aplicacao_instalada", "aplicacao_restaurada",
             "rollback_direcao", "rollback_delta", "rollback"]
    if any(x["tipo"] == "delta_inicial" for x in registros):
        ordem = ["delta_inicial", "delta_inativo", *ordem[:-2], "rollback", "rollback_delta"]
    if [x["tipo"] for x in registros if x["tipo"] in ordem] != ordem:
        raise ValueError("restauracao combinada incompleta")
    if any(x["regioes"] != 3 for x in registros if x["tipo"] == "rollback_delta"):
        raise ValueError("restauracao delta incompleta")
    if [(x["instalar"],x["resposta"]) for x in registros if x["tipo"] == "ponto_delta"] != [
            (True,"OK"), (False,"OK")]*2:
        raise ValueError("ponto delta pendente")
    m = medir_conducao(registros)
    if registros[0].get("recuperar_curva"):
        m["curva"] = verificar_reserva_curva(registros)
    if m["quadros_distintos"] >= 3 and m["alinhados"] < 3:
        raise ValueError("parceiro nao acompanha a fonte remota em repouso")
    if (m["passos"] < 3 or min(m["percurso"],m["percurso_fonte"]) < 30 or m["erro_parado"] > 20
            or min(m["giro"], m["giro_fonte"]) < 90 or abs(m["giro"]-m["giro_fonte"]) > 5
            or m["mediana_xz"] > 40 or m["mediana_graus"] > 5):
        raise ValueError(f"conducao exterior divergente {m}")
    return m


def verificar_controle_exterior(lados):
    """Controle negativo de T115, sem construir nem conduzir o parceiro."""
    import math
    if len(lados) != 2 or len({r[0]["pid"] for r in lados}) != 2:
        raise ValueError("controle exige dois processos")
    resultado = []
    for lado, r in enumerate(lados):
        if (not r[0].get("controle_sem_criacao") or r[0]["lado"] != lado
                or r[-1]["tipo"] != "fim" or not r[-1]["intacto"] or r[-1]["pid"] != r[0]["pid"]
                or [x["regioes"] for x in r if x["tipo"] == "rollback"] != [3]
                or [x["cena"] for x in r if x["tipo"] == "encontro"] != [2]
                or any(x["tipo"] in ("livre", "reconstruido", "chamada_restaurada",
                                     "aplicacao_instalada", "conducao_rx") for x in r)):
            raise ValueError("controle sem criacao invalido")
        delta = [x["tipo"] for x in r if x["tipo"] in ("delta_inicial","rollback_delta")]
        if delta != (["delta_inicial","rollback_delta"] if r[0].get("controle_delta") else []) or any(
                x["regioes"] != 3 for x in r if x["tipo"] == "rollback_delta"):
            raise ValueError("controle delta incompleto")
        amostras = [x for x in r if x["tipo"] == "controle_exterior"]
        if len(amostras) < 35 or amostras[-1]["t"] - amostras[0]["t"] < 4:
            raise ValueError("controle curto")
        anterior = inicio = amostras[0]
        maior = 0
        for x in amostras:
            if (not all(map(math.isfinite, (x["t"], *x["pos"]))) or x["frame"] < anterior["frame"]
                    or not 0 <= x["t"] - anterior["t"] <= .35):
                raise ValueError("controle descontinuo")
            if x["frame"] != anterior["frame"]:
                inicio = x
            maior = max(maior, x["t"] - inicio["t"])
            anterior = x
        resultado.append(dict(amostras=len(amostras), quadros=len({x["frame"] for x in amostras}),
                              maior_repeticao_s=round(maior, 3),
                              posicoes=len({tuple(x["pos"]) for x in amostras})))
    return resultado


def medir_espera_exterior(registros):
    """Separa a espera local até a primeira leitura coerente, em milissegundos."""
    import math
    eventos = {}
    amostras = []
    for x in registros:
        tipo = x["tipo"]
        if tipo == "reconstruido":
            amostras.append(x)
        if tipo == "conducao_rx" and not x["coerente"]:
            continue
        eventos.setdefault(tipo, x)
        if tipo == "conducao_rx":
            break
    if len(amostras) != 5:
        raise ValueError("faltam cinco amostras de reconstrucao")
    marcos = [("origem", eventos["origem_exterior"]),
              ("chamada", eventos["chamada_restaurada"])]
    if ("ativacao_exterior" in eventos or "avanco_exterior" in eventos
            or registros[0].get("medir_ativacao")):
        ativo = eventos.get("ativacao_exterior")
        avanco = eventos.get("avanco_exterior")
        if not ativo or not avanco or not ativo["frame"] < avanco["frame"] <= amostras[0]["estado"]["frame"]:
            raise ValueError("primeiro avanco apos ativacao ausente")
        marcos.extend([("ativacao", ativo), ("primeiro_avanco", avanco)])
    frames = [x["estado"]["frame"] for x in amostras]
    if any(b <= a for a, b in zip(frames, frames[1:])):
        raise ValueError("quadros de reconstrucao sem avanco")
    marcos.extend([("primeira_leitura", amostras[0]), ("outras_leituras", amostras[-1]),
                   ("espera_dupla", eventos["par_ativo"]), ("instalacao", eventos["aplicacao_instalada"]),
                   ("inicio_udp", eventos["sonda_rx"]), ("conducao", eventos["conducao_rx"])])
    tempos = {}
    for (_, a), (nome, b) in zip(marcos, marcos[1:]):
        delta = b["t"] - a["t"]
        if not math.isfinite(delta) or delta < 0:
            raise ValueError("tempo exterior invalido")
        tempos[nome] = round(delta * 1000)
    return tempos


def verificar_origens(lados):
    import math
    origens = [[x for x in registros if x["tipo"] == "origem_exterior"] for registros in lados]
    if not any(origens) and not any(r[0].get("origem_alinhada") for r in lados):
        return  # sessões anteriores à EV-63
    if any(len(eventos) != 1 for eventos in origens):
        raise ValueError("troca de origem incompleta")
    for i, eventos in enumerate(origens):
        remoto = eventos[0]["remoto"]
        if remoto != origens[1-i][0]["local"] or len(remoto) != 3 or not all(map(math.isfinite, remoto)):
            raise ValueError("origem diferente da fonte remota")


def verificar_exterior(lados):
    """Prova parcial de animação. Não substitui o verificador de ida e volta."""
    if len(lados) != 2 or lados[0][0]["pid"] == lados[1][0]["pid"]:
        raise ValueError("dupla exterior invalida")
    verificar_sonda(lados, (2,))
    verificar_origens(lados)
    resultado = []
    for lado, registros in enumerate(lados):
        boot = registros[0]
        if (not boot.get("somente_exterior") or not boot.get("aplicar")
                or boot["lado"] != lado or registros[-1].get("pid") != boot["pid"]
                or not registros[-1].get("intacto")
                or [x.get("regioes") for x in registros if x["tipo"] == "rollback"] != [3]):
            raise ValueError("sessao ou restauracao incompleta")
        pontos = [(x["instalar"], x["resposta"]) for x in registros if x["tipo"] == "ponto_chamada"]
        if (pontos or boot.get("observar_chamada")) and pontos != [(True, "OK"), (False, "OK")]:
            raise ValueError("ponto interno sem instalacao e remocao confirmadas")
        if boot.get("observar_chamada"):
            hit, = [x for x in registros if x["tipo"] == "passagem_chamada"]
            if int(hit["pc"], 16) != 0x8009383C or int(hit["ator"], 16) != 0x929E8CE0:
                raise ValueError("passagem do slot 5 nao comprovada")
        ordem = ["encontro", "livre", "chamada_restaurada"] + ["reconstruido"]*5 + [
            "par_ativo", "aplicacao_instalada", "aplicacao_restaurada", "fim_sonda", "rollback", "fim"]
        if [x["tipo"] for x in registros if x["tipo"] in ordem] != ordem:
            raise ValueError("etapas do exterior incompletas")
        for x in registros:
            if x["tipo"] == "reconstruido" and (x["cena"] != 2 or int(x["raiz"],16) != 0x92A01F80
                    or x["estado"]["contadores"] != dict(L1=2,L2=2,L3=1)):
                raise ValueError("recursos divergentes no exterior")
        contagem = verificar_motion(registros, 1)
        if contagem.get(12,0) < 3 or contagem.get(0,0) < 3:
            raise ValueError(f"repouso e corrida insuficientes no exterior {contagem}")
        verificar_pose(registros, 1, apos_repouso=True)
        if boot.get("origem_alinhada") or any(x["tipo"] == "origem_exterior" for x in registros):
            resultado.append(dict(motion=contagem, conducao=verificar_conducao(registros),
                                  etapas_ms=medir_espera_exterior(registros)))
            continue
        resultado.append(dict(motion=contagem, conducao=verificar_conducao(registros))
                         if boot.get("combinado") else contagem)
    return resultado


def medir_movimento_ciclo(registros, etapa):
    """Avalia o movimento realmente observado, inclusive quando o jogador para na volta."""
    import math
    from statistics import median
    cena = {1: 2, 2: 12}[etapa]
    pacotes = {x["seq"]: x for x in registros if x["tipo"] == "sonda_rx" and x["etapa"] == etapa}
    quadros = {}
    for x in registros:
        if x["tipo"] != "conducao_rx" or x["cena"] != cena or not x["coerente"]:
            continue
        msg = pacotes.get(x["seq"])
        if not msg or msg["t"] > x["t"] or not all(map(math.isfinite,
                (*x["pos"], *msg["xyz"], msg["yaw"], x["yaw"]))):
            raise ValueError("conducao sem fonte valida")
        quadros.setdefault(x["frame"], (x, msg))
    transporte = _transporte(registros, etapa)
    corrida = [(x, m) for x, m in quadros.values()
               if m["motion"] == (34 if m["seq"] in transporte else 12)]
    if len(corrida) < 3:
        raise ValueError("corrida insuficiente no reencontro")
    def distancia(a, b):
        return math.hypot(a[0]-b[0], a[2]-b[2])
    ator, fonte = corrida[0]
    return dict(quadros=len(corrida),
                percurso=max(distancia(ator["pos"], a["pos"]) for a, _ in corrida),
                origem=max(distancia(fonte["xyz"], b["xyz"]) for _, b in corrida),
                erro_xz=median(distancia(a["pos"], b["xyz"]) for a, b in corrida),
                erro_graus=median(abs(math.degrees(math.remainder(a["yaw"]-b["yaw"],math.tau)))
                                  for a,b in corrida))


def verificar_movimento_ciclo(registros):
    resultado = []
    for etapa in (1, 2):
        verificar_pose(registros, etapa, apos_repouso=True)
        m = medir_movimento_ciclo(registros, etapa)
        if min(m["percurso"], m["origem"]) < 30 or m["erro_xz"] > 40 or m["erro_graus"] > 5:
            raise ValueError(f"movimento divergente na etapa {etapa}: {m}")
        resultado.append(m)
    return resultado


def verificar_janelas_ciclo(registros):
    """A viagem não pode continuar com comandos ou direção da área anterior."""
    ordem = ["delta_inicial"] + ["delta_inativo", "backup_direcao", "aplicacao_instalada",
            "aplicacao_restaurada", "rollback_direcao", "delta_desarmado", "fim_sonda",
            "retomada_ciclo"] * 2 + ["rollback", "rollback_delta"]
    if [x["tipo"] for x in registros if x["tipo"] in ordem] != ordem:
        raise ValueError("ciclo sem restauracao completa")
    if [x["regioes"] for x in registros if x["tipo"] == "rollback_delta"] != [3]:
        raise ValueError("rollback delta incompleto")
    if registros[0].get("sem_parada"):
        restauracoes = [(x["etapa"], int(x["pc"],16), int(x["ator"],16))
                        for x in registros if x["tipo"] == "entrada_restauracao"]
        if restauracoes != [(i, 0x8009383C, 0x929E8CE0) for i in (1, 2)]:
            raise ValueError("restauracao fora da chamada do parceiro")
        if ([x["etapa"] for x in registros if x["tipo"] == "sem_parada_diagnostica"] != [1, 2]
                or any(x["tipo"] in ("passagem_chamada", "passagem_delta") for x in registros)):
            raise ValueError("parada diagnostica inesperada")
        drenagens = [x for x in registros if x["tipo"] == "drenagem"]
        if ([x["etapa"] for x in drenagens] != [1, 2]
                or any(x["fim"]-x["inicio"] < 8 or x["ultimo"] > x["inicio"] for x in drenagens)):
            raise ValueError("monitor ainda executando ou drenagem incompleta")
        for tipo, entradas in (("ponto_chamada", [None, None]), ("ponto_restaurado",
                ["0x8009383c", "0x8009383c", "0x80071230", "0x80066204", "0x80066abc"])):
            pontos = [(x.get("endereco"), x["instalar"], x["resposta"])
                      for x in registros if x["tipo"] == tipo]
            if pontos != [(a, b, "OK") for a in entradas for b in (True, False)] * 2:
                raise ValueError("pontos internos incompletos")
        if any(x["tipo"] == "ocupacao_motion" and x["total"] for x in registros):
            raise ValueError("area de motion reocupada na travessia")
    ativa = None
    etapas = []
    consumos = {2: [], 12: []}
    for x in registros:
        if x["tipo"] == "aplicacao_instalada":
            ativa = x["cena"]
            etapas.append((x["etapa"], ativa, int(x["raiz"], 16)))
        elif x["tipo"] == "aplicacao_restaurada":
            ativa = None
        elif x["tipo"] == "conducao_rx":
            if ativa not in consumos or x["cena"] != ativa:
                raise ValueError("comando fora da area ativa")
            if x["coerente"]:
                consumos[ativa].append(x["consumidos"])
    if etapas != [(1, 2, 0x92A01F80), (2, 12, 0x92A020C0)]:
        raise ValueError("identidade de reencontro divergente")
    for tipo in ("delta_desarmado", "retomada_ciclo"):
        if [x["cena"] for x in registros if x["tipo"] == tipo] != [2, 12]:
            raise ValueError("desarme de outra cena")
    for contadores in consumos.values():
        if (not contadores or contadores[0] != 0 or contadores[-1] < 3
                or any(b < a for a, b in zip(contadores, contadores[1:]))):
            raise ValueError("consumo ausente ou herdado")
    return {c: v[-1] for c, v in consumos.items()}


def separar_ciclos(registros):
    """Um boot e uma reversão global. Cada trecho mantém os próprios dados de jogo."""
    def indice(tipo):
        i, = [n for n, x in enumerate(registros) if x["tipo"] == tipo]
        return i
    inicio, meio, fim = indice("delta_inicial"), indice("novo_ciclo"), indice("rollback")
    if not (indice("boot") == 0 < inicio < meio < fim < indice("rollback_delta")
            < indice("fim") == len(registros)-1 and registros[0].get("dois_ciclos")
            and registros[0]["pid"] == registros[meio]["pid"]):
        raise ValueError("sessão interrompida entre ciclos")
    quadros = [x["frame"] for x in registros if x["tipo"] in ("recursos", "novo_ciclo")]
    if any(b < a for a, b in zip(quadros, quadros[1:])):
        raise ValueError("recuo de quadro entre ciclos")
    return (registros[:meio]+registros[fim:], registros[:inicio+1]+registros[meio+1:])


def verificar_dois_ciclos(lados):
    pares = [separar_ciclos(r) for r in lados]
    resultados = []
    for i in range(2):
        dupla = [p[i] for p in pares]
        resultados.append(verificar_dupla(dupla))
        for registros in dupla:
            verificar_alinhamento_retorno(registros)
    return resultados


def verificar_alinhamento_retorno(registros):
    """A primeira posição após a criação deve coincidir com a origem recebida."""
    import math
    origem, = [x for x in registros if x["tipo"] == "origem_retorno"]
    primeira = next((x for x in registros if x["tipo"] == "conducao_rx"
                     and x["cena"] == 12 and x["coerente"]), None)
    if primeira is None or primeira["t"] <= origem["t"]:
        raise ValueError("sem leitura inicial após o retorno")
    def plano(xyz):
        if len(xyz) != 3 or not all(map(math.isfinite, xyz)):
            raise ValueError("posição inválida na volta")
        return xyz[0], xyz[2]
    alvo = plano(origem["remoto"])
    if math.dist(plano(origem["local"]), alvo) < 110:
        raise ValueError("sobreposição no retorno")
    erro = math.dist(plano(primeira["pos"]), alvo)
    if erro > 1:
        raise ValueError(f"posição inicial divergente na volta: {erro}")
    return erro


def verificar_ciclo_slot5(lados):
    """Confere liberação, recriação e reversão nos dois destinos, sem avaliar movimento."""
    if len(lados) != 2:
        raise ValueError("faltou um lado")
    pids = set()
    resultado = []
    for lado, registros in enumerate(lados):
        boot = registros[0]
        if not (boot.get("dupla") and boot.get("recuperar") and boot["lado"] == lado
                and boot["pid"] not in pids):
            raise ValueError("identidade da dupla")
        pids.add(boot["pid"])
        resultado.append(verificar(registros))
        eventos = [(x["tipo"], x["cena"]) for x in registros
                   if x["tipo"] in ("encontro", "livre", "par_ativo")]
        if eventos != [(tipo, cena) for cena in (2,12)
                       for tipo in ("encontro", "livre", "par_ativo")]:
            raise ValueError("etapas incompletas")
    for etapa, cena in enumerate((2,12), 1):
        def tempos(tipo):
            return [x["t"] for registros in lados for x in registros
                    if x["tipo"] == tipo and x["cena"] == cena]
        if (max(tempos("encontro")) - min(tempos("encontro")) > .5
                or min(tempos("par_ativo")) < max(tempos("reconstruido"))
                or any(x["etapa"] != etapa for registros in lados for x in registros
                       if x["tipo"] == "encontro" and x["cena"] == cena)):
            raise ValueError("encontro divergente")
    return resultado


def verificar_dupla(lados):
    resultado = verificar_ciclo_slot5(lados)
    if any(r[0].get("sonda") or any(x["tipo"] == "areas" for x in r) for r in lados):
        verificar_sonda(lados)
    if any(r[0].get("aplicar") for r in lados):
        for registros in lados:
            for etapa in (1, 2):
                verificar_motion(registros, etapa)
    if any(r[0].get("ciclo") for r in lados):
        if not all(r[0].get("ciclo") and r[0].get("aplicar") and r[0].get("sonda")
                   and r[0].get("combinado") for r in lados):
            raise ValueError("modos de ciclo divergentes")
        verificar_origens(lados)
        for i, registros in enumerate(lados):
            verificar_janelas_ciclo(registros)
            verificar_movimento_ciclo(registros)
            volta, = [x for x in registros if x["tipo"] == "origem_retorno"]
            outro, = [x for x in lados[1-i] if x["tipo"] == "origem_retorno"]
            if volta["remoto"] != outro["local"]:
                raise ValueError("origem errada na volta")
    return resultado


def conferir_controle_m(registros, etapa=1, *, saida_em_movimento=False):
    """EV-135 exige parada final. Em F a aproximação seguinte pode interromper outra corrida."""
    import math
    cena = {1: 2, 2: 12}[etapa]
    dados = [dict(x, t=x["tempo"]) if "t" not in x and "tempo" in x else x for x in registros]
    verificar_pose(dados, etapa, apos_repouso=True)
    resultado = medir_movimento_ciclo(dados, etapa)
    if (min(resultado["percurso"], resultado["origem"]) < 30 or
            resultado["erro_xz"] > 40 or resultado["erro_graus"] > 5):
        raise ValueError(f"movimento divergente na etapa {etapa}: {resultado}")
    repouso = set()
    parada_completa = 0
    transporte = _transporte(dados, etapa)
    corrida = None
    restaurado = False
    for x in dados:
        if x.get("etapa") != etapa:
            continue
        if x["tipo"] == "controle_restaurado" and x["cena"] == cena:
            restaurado = True
            break
        if x["tipo"] != "motion_rx":
            continue
        parado, andando = (29, 34) if x.get("seq") in transporte else (0, 12)
        if x["motion"] == andando:
            corrida = x["frame"]
            repouso.clear()
        elif (corrida is not None and x["frame"] > corrida and x["coerente"]
              and x.get("eco") and x.get("produtor") and x["seq_consumida"] == x["seq"]
              and x["npc"] == x["motion"] == parado):
            repouso.add(x["frame"])
            parada_completa = max(parada_completa, len(repouso))
    # A última corrida de F leva à porta. Exigir o ciclo completo anterior e
    # confirmação da retirada, mantendo todas as corridas na medição de erro.
    if saida_em_movimento:
        if etapa != 1 or not any(e["tipo"] == "fim_livre" and e["etapa"] == 1 for e in dados):
            raise ValueError("saída livre não registrada")
        if not any(e["tipo"] == "retirada_observada" and e["cena"] == 2
                   and e["estado"]["estado_slot"] == 0 for e in dados):
            raise ValueError("retirada não confirmada")
    else:
        parada_completa = len(repouso)
    if not restaurado or parada_completa < 3:
        raise ValueError("sem repouso ou restauração do controle")
    fontes = {x["seq"]: x["xyz"] for x in dados if x["tipo"] == "sonda_rx" and x["etapa"] == etapa}
    erros = [math.dist(x["pos"][::2], fontes[x["seq"]][::2]) for x in dados
             if x["tipo"] == "conducao_rx" and x["cena"] == cena and x["coerente"]]
    return dict(resultado, repouso=parada_completa, erro_inicial=erros[0],
                erro_maximo=max(erros), erro_final=erros[-1])


if __name__ == "__main__":
    import sys
    for arquivo in sys.argv[1:]:
        if (Path(arquivo)/"lado0.jsonl").exists():
            for lado in (0, 1):
                dados = list(map(json.loads, (Path(arquivo)/f"lado{lado}.jsonl").read_text(encoding="utf8").splitlines()))
                etapas = [x["etapa"] for x in dados if x["tipo"] == "controle_restaurado"]
                if etapas not in ([1], [1, 2]):
                    raise ValueError("nenhuma etapa válida do modo M")
                for etapa in etapas:
                    print(f"P{lado+1} etapa {etapa}", conferir_controle_m(dados, etapa))
            continue
        if Path(arquivo).is_dir():
            lados = [list(map(json.loads, (Path(arquivo)/f"mundo{i}.jsonl")
                              .read_text().splitlines())) for i in range(2)]
            validar = verificar_dupla
            if lados[0][0].get("controle_sem_criacao"):
                validar = verificar_controle_exterior
            if lados[0][0].get("somente_exterior"):
                for registros in lados:
                    print(diagnostico_exterior(registros))
                validar = verificar_exterior
            resultado = validar(lados)
            if lados[0][0].get("ciclo"):
                resultado = [dict(pid=r[0]["pid"], consumos=verificar_janelas_ciclo(r),
                                  movimentos=verificar_movimento_ciclo(r)) for r in lados]
            print(resultado)
            continue
        for trecho in verificar(list(map(json.loads, Path(arquivo).read_text().splitlines()))):
            print(trecho)
