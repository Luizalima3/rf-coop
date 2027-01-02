"""Avisos da partida local e resumo offline, sem acesso ao Dolphin."""
import json
import math
from itertools import groupby
from pathlib import Path

from verificar_dupla_motion import medir_delta, medir_menu, medir_relogio, verificar


ESTADOS_MAO = ("mão vazia", "item 127", "leitura incerta", "retirada em andamento")


def aviso(lado, tipo, campos):
    jogador = f"P{lado+1}"
    if tipo == "separados":
        return f"{jogador} | Áreas diferentes. Parceiro ausente até o reencontro."
    if tipo == "espera_relogio":
        return f"{jogador} | Aguarde parado até os relógios coincidirem."
    if tipo == "relogios_proximos":
        return f"{jogador} | Horários compatíveis. Aguarde a criação do parceiro."
    if tipo == "retirada_observada" and campos["estado"]["estado_slot"] == 0:
        return f"{jogador} | Parceiro retirado."
    if tipo == "mao_parceiro_casa":
        return f"{jogador} | Recebido de P{2-lado} antes da porta | {ESTADOS_MAO[campos['valor']]}"
    if tipo == "mao_casa":
        texto = {"127": "Item 127 reconhecido na mão. Pode seguir para a porta.",
                 "vazia": "Mão vazia.", "outro": "Este item ainda não aparece no parceiro."}
        return f"{jogador} | {texto[campos['estado']]}"
    if tipo == "mochila_127":
        if campos["confirmado"]:
            return f"{jogador} | Item 127 guardado na posição {campos['alteradas'][0]+1} da mochila."
        return f"{jogador} | Não foi possível confirmar a entrada do 127 na mochila."
    if tipo == "roteiro_nivel1":
        return f"P{lado+1} | Roteiro do Nível 1: {campos['etapa']}"
    if tipo == "tempo_restante":
        if campos.get("etapa") == "nivel1":
            return (f"Faltam {campos['segundos']} segundos. Complete as inversões "
                    f"dos dois jogadores e pare antes de terminar.")
        return f"Faltam {campos['segundos']} segundos. Feche os menus antes de terminar."
    if tipo == "pronto":
        return f"{jogador} pronto. Aguarde os dois jogadores antes de andar."
    if tipo == "limite_porta":
        return f"{jogador} chegou à porta. Encerrando a dupla."
    if tipo == "estado_mundo":
        motivo = campos["mundo"]
        if motivo == "menu":
            dono = lado if campos.get("contexto_local") == "MENU" else 1-lado
            tecla = ("N", "O")[dono]
            tempo = " Relógio pausado nos dois jogos." if "prazo" in campos else ""
            return f"{jogador} | Menu de P{dono+1} aberto. Use {tecla} para voltar.{tempo}"
        if motivo == "dia_divergente":
            return f"{jogador} | Dias diferentes. Sincronização suspensa para preservar o calendário."
        if motivo == "livre":
            hora = campos.get("horario") if "prazo" in campos else None
            return f"{jogador} | Sincronização ativa." + (f" Hora de P1 {hora}." if hora else "")
        if motivo == "modo_desconhecido":
            return f"{jogador} | Movimento remoto suspenso. Modo de jogo desconhecido."
        if motivo == "regressao":
            return f"{jogador} | Contador de quadros recuou. Aguardando nova sincronização."
        if motivo == "interacao_ativa":
            return f"{jogador} | Aguardando o fim da interação."
        if motivo in ("controle_bloqueado", "transicao_ou_evento", "locais_distintos",
                      "datas_distintas", "adiantado", "atrasado", "fora_do_mundo"):
            return f"{jogador} | Movimento remoto suspenso até os dois jogos estarem livres."
    if tipo in ("falha_execucao", "falha_ponte"):
        return f"{jogador} | Sessão interrompida. Confira o registro da partida."
    return None


def fundo_menu(log, lado):
    """Mede deslocamento desde a primeira leitura de cada trecho de menu."""
    rx = (x for x in log if x["tipo"] == "rx")
    def estado(x):
        if x.get("mundo") == "menu":
            return x.get("contexto_local")
    for ctx, grupo in groupby(rx, estado):
        if ctx not in ("MENU", "LIVRE"):
            continue
        trecho = [x for x in grupo if x.get("coerente") and x.get("pos_local") and x.get("xyz")]
        if len(trecho) < 3:
            continue
        def alcance(campo):
            return max(math.dist(trecho[0][campo], x[campo]) for x in trecho)
        poses = len({x["pose"] for x in trecho if x.get("pose")})
        quadros = len({x.get("frame") for x in trecho})
        dono = "próprio" if ctx == "MENU" else "do parceiro"
        yield (f"P{lado+1} | Menu {dono} | {quadros} quadros distintos | "
               f"Deslocamento máximo local {alcance('pos_local'):.1f}, "
               f"parceiro {alcance('xyz'):.1f} | Poses distintas do parceiro {poses}")


def trecho_casa(log):
    """As instalações após a porta têm seus próprios backups e contadores."""
    for i, evento in enumerate(log):
        if evento["tipo"] == "protegido":
            return log[:i] + [x for x in log[i:] if x["tipo"] == "fim"]
    return log


def _retirada_confirmada(pacotes, pedido):
    """A remoção nativa pode terminar antes ou depois dos quadros de mão livre."""
    anterior = pacotes[pedido]
    livres = 0
    for seq, atual in pacotes.items():
        if seq <= pedido:
            continue
        if (not 0 <= atual["tempo"] - anterior["tempo"] < .3
                or atual["quadro"] < anterior["quadro"]):
            return False
        if atual["recebido"] == 0:
            if atual["quadro"] > anterior["quadro"]:
                livres += 1
                if livres == 3:
                    return True
        elif atual["recebido"] != 3 or livres:
            return False
        anterior = atual
    return False


def comparar_mao_porta(log, emissor):
    """Compara as pontas da travessia sem presumir o que ocorreu no carregamento."""
    casa = [e for e in log if e["tipo"] == "mao_casa_rx"]
    if not casa or casa[0].get("teste") or any(e.get("item_casa") and not e.get("rota_item")
                                             for e in log if e["tipo"] == "rede"):
        return None
    envios = {e["seq"]: e for e in emissor if e["tipo"] == "tx" and "mao_local" in e}
    anterior = -1
    for e in casa:
        tx = envios.get(e["seq"])
        if (not tx or e["seq"] <= anterior or e["valor"] not in range(4)
                or (tx["frame"], tx["mao_local"]) != (e["quadro"], e["valor"])):
            return "leitura da casa sem correspondência"
        anterior = e["seq"]
    exterior = [e for e in log if e["tipo"] == "mao_rx" and e["etapa"] == 1]
    envios = {e["seq"]: e for e in emissor if e["tipo"] == "mao_tx" and e["etapa"] == 1}
    def ponta(amostras, chave, sentido):
        ultimo = None
        distintos = 0
        for e in amostras:
            if sentido == 1:
                tx = envios.get(e["seq"])
                if (not tx or tx["teste"] or e["teste"] or e.get("simular") or tx.get("simular")
                        or tx["quadro"] != e["quadro"] or not tx["real"] == tx["enviado"] == e[chave]):
                    return None
            if e[chave] not in (0, 1):
                return None
            if ultimo and (e[chave] != ultimo[chave] or (e["quadro"]-ultimo["quadro"])*sentido < 0
                           or (e["seq"]-ultimo["seq"])*sentido <= 0
                           or not 0 <= (e["tempo"]-ultimo["tempo"])*sentido < .3):
                return None
            if not ultimo or ultimo["quadro"] != e["quadro"]:
                distintos += 1
            if distintos == 3:
                return ESTADOS_MAO[e[chave]]
            ultimo = e
        return None
    antes = ponta(reversed(casa), "valor", -1)
    depois = ponta(exterior, "recebido", 1)
    return (f"{len(casa)} pacotes conferidos na casa | Antes da porta: {antes or 'inconclusivo'}"
            f" | No exterior: {depois or 'inconclusivo'}")


def ciclos_mao_real(trecho, emissor, etapa):
    """Distingue a retirada por mão vazia da limpeza automática ao sair."""
    origem = {}
    for tx in emissor:
        if tx["tipo"] == "mao_tx" and tx.get("etapa") == etapa:
            if tx["seq"] in origem:
                raise ValueError("emissão duplicada")
            origem[tx["seq"]] = tx
    recebidos = {}
    pacotes = {}
    pendentes = []
    ativo = None
    fechou = False
    total = completos = limpeza = 0
    ultimo = -1
    for e in trecho:
        tipo = e["tipo"]
        if tipo not in ("mao_rx", "mao_vinculada", "mao_pose", "mao_retirada", "mao_restaurada"):
            continue
        if fechou:
            raise ValueError("evento após restauração")
        if tipo == "mao_rx":
            seq = e["seq"]
            tx = origem.get(seq)
            if (seq <= ultimo or not tx or tx["teste"] is not False or e["teste"] is not False
                    or tx.get("simular") or e.get("simular") or e["recebido"] not in (0, 1, 2, 3)
                    or tx.get("quadro") != e.get("quadro")
                    or not tx["real"] == tx["enviado"] == e["recebido"]):
                raise ValueError("sinal sem correspondência na outra janela")
            recebidos[seq] = e["recebido"]
            pacotes[seq] = e
            ultimo = seq
        elif tipo == "mao_vinculada":
            if ativo or recebidos.get(e["seq"]) != 1:
                raise ValueError("vínculo sem leitura do 127")
            ativo = (e["objeto"], e["modelo"])
            inicio = e["seq"]
            quadros, posicoes = set(), set()
            total += 1
        elif tipo == "mao_pose":
            if ativo != (e["objeto"], e["modelo"]):
                raise ValueError("identidade do item divergente")
            if (recebidos[ultimo] == 1 and e["motion"] in (12, 34) and e["escala"] == [1.75]*3
                    and 0 <= e["erro_modelo"] <= .001 and 0 <= e["erro_objeto"] <= .001
                    and len(e["xyz"]) == 3 and all(map(math.isfinite, e["xyz"]))):
                quadros.add(e["quadro"])
                posicoes.add(tuple(e["xyz"]))
        elif tipo == "mao_retirada":
            if not ativo or ativo[0] != e["objeto"]:
                raise ValueError("retirada sem vínculo")
            if e["motivo"] == "vazia":
                if recebidos.get(e["seq"]) != 0 or e["seq"] <= inicio:
                    raise ValueError("retirada sem leitura de mão vazia")
                completos += int(min(len(quadros), len(posicoes)) >= 3)
            elif e["motivo"] == "retirando":
                if recebidos.get(e["seq"]) != 3 or e["seq"] <= inicio:
                    raise ValueError("retirada sem transição da mão")
                pendentes.append((e["seq"], min(len(quadros), len(posicoes)) >= 3))
            elif e["motivo"] in ("encerramento", "expiracao", "incerta"):
                limpeza += 1
            else:
                raise ValueError("motivo de retirada desconhecido")
            ativo = None
        else:
            if ativo or e["estado"] != 0:
                raise ValueError("objeto ainda ativo")
            fechou = True
    if not fechou or not recebidos:
        raise ValueError("registro incompleto")
    for pedido, correu in pendentes:
        if _retirada_confirmada(pacotes, pedido):
            completos += int(correu)
        else:
            limpeza += 1
    return total, completos, limpeza


def resumo_item_inicial(log, emissor):
    """Reaproveita a conferência dos ciclos sem importar sinais de outra área."""
    trecho = []
    for e in log:
        if e["tipo"] == "mao_casa_rx":
            trecho.append(dict(e, tipo="mao_rx", recebido=e["valor"]))
        elif e.get("etapa") == 0:
            trecho.append(e)
    origem = [dict(e, tipo="mao_tx", etapa=0, enviado=e["mao_local"], real=e["mao_local"],
                   quadro=e["frame"], teste=False)
              for e in emissor if e["tipo"] == "tx" and "mao_local" in e]
    total, ciclos, limpeza = ciclos_mao_real(trecho, origem, 0)
    return f"Vínculos {total} | Ciclos com corrida e mão vazia {ciclos} | Retiradas preventivas {limpeza}"


def resumo(logs):
    linhas = ["Resumo da dupla local"]
    faltam = []
    for lado, log in enumerate(logs):
        if any(e["tipo"] == "baseline04" for e in log):
            retiradas = sum(e["tipo"] == "retirada_observada" and
                            e["estado"]["estado_slot"] == 0 for e in log)
            destinos = ["exterior" if e["cena"] == 2 else "casa"
                        for e in log if e["tipo"] == "par_ativo"]
            linhas.append(f"P{lado+1} | Retiradas {retiradas} | Reencontros " +
                          (", ".join(destinos) or "nenhum"))
        aberturas = 0
        aberto = False
        for x in log:
            if x["tipo"] != "rx" or x.get("contexto_local") is None:
                continue
            atual = x["contexto_local"] == "MENU"
            aberturas += int(atual and not aberto)
            aberto = atual
        pronto = any(x["tipo"] == "pronto" for x in log)
        estado = "pronto" if pronto else "aproximação não confirmada"
        linhas.append(f"P{lado+1} | {estado} | Menu aberto {aberturas} " +
                      ("vez" if aberturas == 1 else "vezes"))
        if not aberturas and any(x["tipo"] == "rede" and x.get("menu") for x in log):
            faltam.append(f"P{lado+1}")
    if faltam:
        linhas.append("Teste de menu pendente para " + " e ".join(faltam) + ".")
    for i, log in enumerate(logs):
        if not any(x["tipo"] == "protegido" for x in log):
            continue
        restaurado = any(x["tipo"] == "reversao" and x.get("origem") == "saida_m"
                         and x.get("regioes") == 3 for x in log)
        saida = "saída restaurada" if restaurado else "restauração pendente"
        inicios = [n for n, x in enumerate(log) if x["tipo"] == "par_ativo"] or [len(log)]
        for inicio, fim in zip(inicios, inicios[1:] + [len(log)]):
            trecho = log[inicio:fim]
            cena = trecho[0].get("cena") if trecho else None
            area = {2: "Distrito Comercial", 12: "Casa na volta"}.get(cena, "Área desconhecida")
            parceiro = "parceiro recriado" if cena in (2, 12) else "reencontro incompleto"
            recebido = next((x for x in trecho if x["tipo"] == "recebido_item"
                             and x.get("cena", 2) == cena), None)
            origem = "sem sinal registrado"
            resultado = "sem item confirmado"
            if recebido:
                origem = "sinal de teste" if recebido.get("sintetico") else "leitura da mão"
                if any(x["tipo"] == "item_conferido" and x.get("continuo") for x in trecho):
                    resultado = "leitura contínua durante o movimento"
                elif recebido.get("presente"):
                    poses = [x for x in trecho if x["tipo"] == "pose"]
                    retirada = any(x["tipo"] == "retirada" and x.get("registros_iguais") for x in trecho)
                    ok = len(poses) == 2 and retirada and all(
                        0 <= p[k] <= .001 for p in poses for k in ("erro_modelo", "erro_objeto"))
                    resultado = "item 127 conferido e retirado" if ok else "item sem confirmação completa"
            linhas.append(f"P{i+1} | {area} | {parceiro} | {origem} | {resultado} | {saida}")
        for etapa, local in ((1, "Exterior"), (2, "Retorno à casa")):
            if not any(x["tipo"] == "controle_restaurado" and x["etapa"] == etapa for x in log):
                continue
            from verificar_retorno import conferir_controle_m
            try:
                valores = conferir_controle_m(log, etapa, saida_em_movimento=(
                    etapa == 1 and any(e["tipo"] == "fim_livre" and e["etapa"] == 1 for e in log)))
            except (KeyError, ValueError, TypeError) as erro:
                linhas.append(f"P{i+1} | {local} | Controle restaurado. Movimento sem confirmação ({erro}).")
            else:
                linhas.append(f"P{i+1} | {local} | Corrida e parada confirmadas | "
                              f"Erro mediano {valores['erro_xz']:.1f} unidades e "
                              f"{valores['erro_graus']:.1f} graus | "
                              f"Início {valores['erro_inicial']:.1f}, pico {valores['erro_maximo']:.1f}, "
                              f"fim {valores['erro_final']:.1f} unidades | Controle restaurado")
    travessia = any(x["tipo"] == "protegido" for log in logs for x in log)
    percurso = logs
    logs = [trecho_casa(log) for log in percurso]
    try:
        dados = verificar(logs)
    except (ValueError, KeyError, IndexError, TypeError, ArithmeticError) as erro:
        linhas.append(f"Validação técnica incompleta ({erro}). Consulte os registros da sessão."
                      if not travessia
                      else "A validação completa da casa ficou pendente nesta travessia.")
        for i, log in enumerate(logs):
            try:
                menus = medir_menu(log)
            except (ValueError, KeyError, IndexError, TypeError) as falha:
                if any(x["tipo"] == "rede" and x.get("menu") for x in log):
                    linhas.append(f"P{i+1} | Verificação do menu incompleta ({falha}).")
                continue
            linhas.append(f"P{i+1} | {menus['menu_runs']} períodos de menu | "
                          f"{len(menus['menu_retomadas'])} retomada(s) com pacote novo")
    else:
        for i, item in enumerate(dados):
            if "menu_retomadas" in item:
                linhas.append(f"P{i+1} | {len(item['menu_retomadas'])} retomadas com pacote novo")
                for n, r in enumerate(item.get("recuperacoes", []), 1):
                    tempo = r["segundos"]
                    estado = "sem confirmação" if tempo is None else f"confirmada em {tempo:.2f} s"
                    pico = "" if r["pico"] is None else f" | Desvio máximo de {r['pico']:.1f} unidades"
                    linhas.append(f"P{i+1} | Retomada {n} | Posição {estado}{pico}")
        linhas.append("A sessão passou no verificador técnico. A aparência ainda depende de avaliação visual.")
    if len(logs) == 2:
        for i, log in enumerate(logs):
            linhas.extend(fundo_menu(log, i))
            if any(x["tipo"] == "rede" and x.get("relogio") for x in log):
                try:
                    tempo = medir_relogio(log)
                except (ValueError, KeyError, IndexError, TypeError) as erro:
                    linhas.append(f"P{i+1} | Relógio sem confirmação ({erro})")
                else:
                    def hora(ticks):
                        return f"{ticks//1800%24:02d}:{ticks//30%60:02d}"
                    linhas.append(f"P{i+1} | Relógio {hora(tempo['inicio_relogio'])} até "
                                  f"{hora(tempo['fim_relogio'])} | Diferença máxima "
                                  f"{tempo['diferenca_max']}/30 min | Pausas de menu "
                                  f"{tempo['pausas_relogio']}")
            if not any(x["tipo"] == "rede" and x.get("combinado") for x in log):
                continue
            try:
                d = medir_delta(log, logs[1-i], i)
            except (ValueError, KeyError, IndexError, TypeError, ArithmeticError):
                continue
            linhas.append(f"P{i+1} | Comparação com a posição enviada, sem compensação | "
                          f"Desvio mediano X {d['desvio_x_mediano']:+.1f} | "
                          f"Erro horizontal p95 {d['p95_mundo']:.1f} unidades")
    # Os verificadores da casa usam o recorte. A mão exige os dois reencontros.
    logs = percurso
    for i, log in enumerate(logs):
        if any(e["tipo"] == "mao_casa_rx" and e.get("teste") for e in log):
            from verificar_dupla_motion import medir_item_casa
            try:
                medida = medir_item_casa(log, logs[1-i])
                detalhe = f"Quadros de corrida antes, entre e após menus {medida['quadros_item_casa']}"
            except (ValueError, KeyError, TypeError, IndexError) as erro:
                detalhe = f"verificação pendente ({erro})"
            linhas.append(f"P{i+1} | Item 127 de teste na casa | {detalhe}")
        if any(e["tipo"] == "rede" and e.get("item_casa") and e.get("manual") for e in log):
            try:
                detalhe = resumo_item_inicial(log, logs[1-i])
            except (IndexError, TypeError, KeyError, ValueError) as erro:
                detalhe = f"verificação pendente ({erro})"
            linhas.append(f"P{2-i} -> P{i+1} | Item na casa inicial | {detalhe}")
        try:
            comparacao = comparar_mao_porta(log, logs[1-i])
        except (IndexError, TypeError, KeyError, ValueError):
            comparacao = "registro da travessia incompleto"
        if comparacao:
            linhas.append(f"P{2-i} -> P{i+1} | {comparacao}")
        for evento in log:
            if evento["tipo"] in ("mao_casa", "mochila_127"):
                extra = f" [{evento['diagnostico']}]" if evento.get("diagnostico") else ""
                linhas.append(f"Casa inicial | Quadro {evento['quadro']} | "
                              + aviso(i, evento["tipo"], evento) + extra)
        for etapa, area in ((1, "Distrito Comercial"), (2, "Casa na volta")):
            trecho = [x for x in log if x.get("etapa") == etapa]
            recebidos = [x for x in trecho if x["tipo"] == "mao_rx"]
            if not recebidos:
                continue
            origem = "objeto de teste" if recebidos[0]["teste"] else "mão real"
            contagens = [sum(x["recebido"] == v for x in recebidos) for v in range(4)]
            corridas = (12,) if recebidos[0]["teste"] else (12, 34)
            poses = [x for x in trecho if x["tipo"] == "mao_pose" and x["motion"] in corridas]
            bons = sum(0 <= x["erro_modelo"] <= .001 and 0 <= x["erro_objeto"] <= .001 for x in poses)
            retiradas = sum(x["tipo"] == "mao_retirada" for x in trecho)
            linhas.append(f"P{i+1} | {area} | {origem} | Leituras remotas vazia/127/incerta/retirando "
                          f"{contagens} | Encaixe na corrida {bons}/{len(poses)} | Retiradas {retiradas}")
            if not recebidos[0]["teste"]:
                try:
                    total, completos, limpeza = ciclos_mao_real(trecho, logs[1-i], etapa)
                    detalhe = (f"{total} vínculos, {completos} ciclos com corrida e mão vazia, "
                               f"{limpeza} retiradas preventivas")
                except (ValueError, KeyError, TypeError, IndexError) as erro:
                    detalhe = f"verificação pendente ({erro})"
                linhas.append(f"P{2-i} -> P{i+1} | {area} | {detalhe}")
    return "\n".join(linhas)


def salvar(pasta):
    logs = [[json.loads(linha) for linha in (pasta/f"lado{i}.jsonl").read_text(
        encoding="utf8").splitlines()] for i in (0, 1)]
    texto = resumo(logs)
    observacao = pasta/"observacao_visual.txt"
    if observacao.is_file():
        texto += "\n\nObservação visual da partida\n" + observacao.read_text(encoding="utf8").strip()
    (pasta/"resumo_dupla.txt").write_text(texto+"\n", encoding="utf8")
    return texto


if __name__ == "__main__":
    import sys
    for pasta in sys.argv[1:]:
        print(salvar(Path(pasta)))
