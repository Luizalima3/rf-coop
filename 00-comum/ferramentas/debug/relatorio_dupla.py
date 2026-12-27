"""Avisos da partida local e resumo offline, sem acesso ao Dolphin."""
import json
from pathlib import Path

from verificar_dupla_motion import verificar


def aviso(lado, tipo, campos):
    jogador = f"P{lado+1}"
    if tipo == "tempo_restante":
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
            return f"{jogador} | Menu de P{dono+1} aberto. Use {tecla} para voltar."
        if motivo == "livre":
            return f"{jogador} | Sincronização ativa."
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
    try:
        dados = verificar(logs)
    except (ValueError, KeyError, IndexError, TypeError, ArithmeticError) as erro:
        linhas.append(f"Validação técnica incompleta ({erro}). Consulte os registros da sessão.")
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
    return "\n".join(linhas)


def salvar(pasta):
    logs = [[json.loads(linha) for linha in (pasta/f"lado{i}.jsonl").read_text(
        encoding="utf8").splitlines()] for i in (0, 1)]
    texto = resumo(logs)
    (pasta/"resumo_dupla.txt").write_text(texto+"\n", encoding="utf8")
    return texto


if __name__ == "__main__":
    import sys
    for pasta in sys.argv[1:]:
        print(salvar(Path(pasta)))
