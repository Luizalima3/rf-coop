"""Avisos da partida local e resumo offline, sem acesso ao Dolphin."""
import json
import math
from itertools import groupby
from pathlib import Path

from verificar_dupla_motion import medir_delta, medir_menu, medir_relogio, verificar


def aviso(lado, tipo, campos):
    jogador = f"P{lado+1}"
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


def resumo(logs):
    linhas = ["Resumo da dupla local"]
    faltam = []
    for lado, log in enumerate(logs):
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
        ativo = next((x for x in log if x["tipo"] == "par_ativo"), {})
        recebido = next((x for x in log if x["tipo"] == "recebido_item"), {})
        poses = [x for x in log if x["tipo"] == "pose"]
        retirada = any(x["tipo"] == "retirada" and x.get("registros_iguais") for x in log)
        restaurado = any(x["tipo"] == "reversao" and x.get("origem") == "saida_m"
                         and x.get("regioes") == 3 for x in log)
        origem = "sinal de teste" if recebido.get("sintetico") else "leitura da mão"
        resultado = "sem item confirmado"
        if recebido.get("presente"):
            resultado = ("item 127 conferido e retirado" if len(poses) == 2 and retirada
                         and all(max(p["erro_modelo"], p["erro_objeto"]) <= .001 for p in poses)
                         else "item sem confirmação completa")
        parceiro = "parceiro recriado" if ativo.get("cena") == 2 else "reencontro incompleto"
        saida = "saída restaurada" if restaurado else "restauração pendente"
        linhas.append(f"P{i+1} | Distrito Comercial | {parceiro} | {origem} | {resultado} | {saida}")
        for etapa, local in ((1, "Exterior"), (2, "Retorno à casa")):
            if not any(x["tipo"] == "controle_restaurado" and x["etapa"] == etapa for x in log):
                continue
            from verificar_retorno import conferir_controle_m
            try:
                valores = conferir_controle_m(log, etapa)
            except (KeyError, ValueError, TypeError) as erro:
                linhas.append(f"P{i+1} | {local} | Controle restaurado. Movimento sem confirmação ({erro}).")
            else:
                linhas.append(f"P{i+1} | {local} | Corrida e parada confirmadas | "
                              f"Erro mediano {valores['erro_xz']:.1f} unidades e "
                              f"{valores['erro_graus']:.1f} graus | "
                              f"Início {valores['erro_inicial']:.1f}, pico {valores['erro_maximo']:.1f}, "
                              f"fim {valores['erro_final']:.1f} unidades | Controle restaurado")
    travessia = any(x["tipo"] == "protegido" for log in logs for x in log)
    logs = [trecho_casa(log) for log in logs]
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
