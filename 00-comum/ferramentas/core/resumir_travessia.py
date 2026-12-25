"""T108. Resume uma travessia local sem publicar IDs, caminhos ou dados de RAM."""
import argparse
import json
import math
from pathlib import Path


def exigir(condicao, motivo):
    if not condicao:
        raise ValueError(motivo)


def linhas(arquivo):
    with arquivo.open(encoding="utf8") as f:
        return [json.loads(s) for s in f]


def etapa(pasta, lado):
    amostras = linhas(pasta / f"movimento_{lado}.jsonl")
    arquivos = list(pasta.glob(f"endpoint_{lado}_*.json"))
    exigir(len(arquivos) == 1 and amostras, "Resumo ausente, duplicado ou sem amostras")
    d = json.loads(arquivos[0].read_text(encoding="utf8"))
    exigir(d["jogador"] == lado and all(
        r["pid"] == d["pid"] and r["jogador_local"] == lado for r in amostras),
        "Processo ou lado divergente")
    exigir(all(d["limpeza"].get(k) is True for k in ("pose", "aux", "mailbox2")),
           "Limpeza incompleta")
    cont = [r["conducao_mailbox"]["consumidos"] for r in amostras if r["conducao_mailbox"]]
    exigir(cont and all(a <= b for a, b in zip(cont, cont[1:])), "Contador ausente ou reiniciado")
    prontas = sum(1 for r in amostras if r["identidade_ok"] and r["motivo"] == "ok"
                  and r["pose_ativa"] and r["pos_remota"] and math.hypot(
                      r["real_84"][0] - r["pos_remota"][0] - r["offset_x"],
                      r["real_84"][2] - r["pos_remota"][2]) <= 25)
    return d, dict(amostras=len(amostras), prontas=prontas, aceitos=d["unicos_aceitos"],
                   sequencias_absolutas=d["sequencias_aplicadas"], ciclos_absolutos=d["ciclos_mailbox"],
                   consumo_observado=cont[-1] - cont[0],
                   copias_pose=amostras[-1]["copias_pose"] - amostras[0]["copias_pose"])


def resumir(pasta):
    sessoes, processos, resultado = [], [], []
    for lado in (0, 1):
        a, dentro = etapa(pasta / "pousada", lado)
        b, fora = etapa(pasta, lado)
        exigir(a["pid"] == b["pid"] and b["pid"] not in processos, "Continuidade de PID inconsistente")
        processos.append(b["pid"])
        sessoes.append((a["sessao_id"], b["sessao_id"]))
        rota = linhas(pasta / f"rota_{lado}.jsonl")
        eventos = [r for r in rota if r["evento"] != "rota"]
        exigir([r["evento"] for r in eventos] == ["origem", "livre"] + ["reconstruido"] * 5,
               "Sequencia de reconstrucao incompleta")
        estados = [eventos[0]["estado"], eventos[1]["base"]] + [r["estado"] for r in eventos[2:]]
        for i, e in enumerate(estados):
            exigir(e["contadores"] == (dict(L1=1, L2=1, L3=0) if i == 1 else dict(L1=2, L2=2, L3=1))
                   and e["handles"] == estados[0]["handles"], "Recursos divergentes")
            exigir(not i or estados[i-1]["frame"] < e["frame"], "Frame sem avanco")
            exigir(e["puppet"]["slot"] == 5 and e["puppet"]["flag_260"] == int(i != 1),
                   "Vida divergente")
        raizes = [e["puppet"]["raiz"] for e in estados]
        exigir(raizes[1] == 0 and raizes[2] not in (0, raizes[0]) and len(set(raizes[2:])) == 1,
               "Raiz divergente")
        resultado.append(dict(lado=lado, pousada=dentro, exterior=fora,
                              frames=[e["frame"] for e in estados]))
    exigir(sessoes[0] == sessoes[1] and all(sessoes[0]) and sessoes[0][0] != sessoes[0][1],
           "Sessoes nao pareadas ou nao renovadas")
    return resultado


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("pasta", type=Path)
    print(json.dumps(resumir(parser.parse_args().pasta), indent=2))
