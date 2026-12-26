"""Reprodução offline da medição T114a com TRS. Não abre o Dolphin."""
import argparse
import json
import math
import struct
from pathlib import Path


def exigir(condicao, motivo):
    if not condicao:
        raise ValueError(motivo)


def amostra(dados, indice, recurso):
    raiz = bytes.fromhex(dados["root"])
    ponteiro = struct.unpack_from(">I", raiz, 0x48)[0]
    fase = struct.unpack_from(">f", raiz, 0x54)[0]
    exigir(dados["prev"] == indice and ponteiro == recurso, "motion ou HXAB divergente")
    exigir(math.isfinite(fase) and fase >= 0, "fase inválida")
    pose = tuple(bytes.fromhex(v) for v in dados["trs"])
    exigir(len(pose) == 59 and all(len(v) == 40 for v in pose), "TRS incompleta")
    return fase, pose


def analisar(eventos):
    roteiro = [11, 12, 27, 0] * 3
    tabelas = {e["i"]: e for e in eventos if e["tipo"] == "table"}
    local, npc = tabelas[0], tabelas[5]
    exigir(local["records"] == npc["records"], "definições incompatíveis")
    for tabela in (local, npc):
        for indice in set(roteiro):
            exigir(indice < min(tabela["n"], tabela["m"]), "índice fora da tabela")
            exigir(tabela["ptrs"][indice] and
                   (tabela["headers"][indice] or "").startswith("48584142"), "HXAB ausente")
    exigir(len({npc["ptrs"][k] for k in roteiro}) == 4, "recursos repetidos")
    base = next(e["slots"] for e in eventos if e["tipo"] == "base")
    exigir(base["5"]["valida"] and base["5"]["bloco"] == 2 and
           base["5"]["raiz"] != base["0"]["raiz"], "identidade inválida")
    etapas = []
    referencias = {}
    backup = None
    anterior = 0
    for e in eventos:
        tipo = e["tipo"]
        if tipo in ("backup", "applied", "end"):
            for slot in ("0", "5"):
                for campo in ("ator", "raiz", "vtable", "classe", "bloco", "flag_260", "ids", "recursos"):
                    exigir(e["slots"][slot][campo] == base[slot][campo], f"mudança em {slot}/{campo}")
        if tipo == "backup":
            exigir(backup is None and e["regs"] == [base["5"]["ator"], anterior, 1, 1]
                   and len(e["registers"]) >= 256, "entrada inesperada")
            backup = e
        elif tipo == "applied":
            k = e["idx"]
            exigir(backup and backup["idx"] == k and backup["frame"] == e["frame"], "sem backup correspondente")
            exigir(len(etapas) < len(roteiro) and k == roteiro[len(etapas)], "roteiro divergente")
            exigir(e["res"] == npc["ptrs"][k] and e["root"] == base["5"]["raiz"], "destino errado")
            etapas.append((k, e["frame"][0], []))
            backup = None
            anterior = k
        elif tipo == "snap":
            exigir(e["frame"][1:] == [12, 33], "cena mudou")
            jogador = e["data"]["0"]
            # Controle correto: o jogador visita motions próprios em repouso
            # (0/1 observados na Sessão 4) — o que ele nunca pode receber é
            # um índice do roteiro comandado ao puppet, nem se mover.
            exigir(jogador["prev"] not in (11, 12, 27)
                   and jogador["pos"] == base["0"]["pos"], "jogador mudou")
            fase, pose = amostra(jogador, jogador["prev"],
                                 local["ptrs"][jogador["prev"]])
            referencias.setdefault(fase, set()).add(pose)
            if etapas:
                k, _, serie = etapas[-1]
                serie.append(amostra(e["data"]["5"], k, npc["ptrs"][k]))
    exigir(len(etapas) == 12 and backup is None and eventos[-1]["tipo"] == "fim"
           and not eventos[-1]["bps"] and eventos[-2]["tipo"] == "end", "sessão incompleta")
    resumo = []
    for k, quadro, serie in etapas:
        exigir(len(serie) >= 3, "poucas amostras")
        fases, poses = zip(*serie)
        exigir(len(set(fases)) >= 3 and max(fases) > fases[0] and len(set(poses)) >= 3,
               "sem progressão de fase e pose")
        resumo.append(dict(motion=k, quadro=quadro, fases=len(set(fases)), poses=len(set(poses))))
    return dict(etapas=resumo, fases_locais=len(referencias),
                fases_locais_com_variacao=sum(len(v) > 1 for v in referencias.values()))


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("jsonl", type=Path)
    with parser.parse_args().jsonl.open(encoding="utf-8") as arquivo:
        print(json.dumps(analisar([json.loads(linha) for linha in arquivo]), indent=2))
