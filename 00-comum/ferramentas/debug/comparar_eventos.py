"""Comparação local de observações marcadas. Não acessa o emulador."""
import argparse
import hashlib
import json
from pathlib import Path

from linha_eventos import MARCAS, contexto


def sinais(x):
    for campo, base, tamanho in (("estado_bruto", 0x805706D0, 64),
                                 ("flags_brutas", 0x80571140, 180)):
        bloco = bytes.fromhex(x[campo])
        if len(bloco) != tamanho:
            raise ValueError("bloco incompleto")
        for i in range(0, tamanho, 4):
            valor = int.from_bytes(bloco[i:i+4], "big")
            yield base + i, valor


def separar(registros):
    grupos = {k: [] for k in "12345"}
    marcas = {v: k for k, v in MARCAS.items()}
    grupo = area = quadro = None
    iniciou = terminou = False
    for x in registros:
        if x["tipo"] == "marca":
            k = marcas[x["marca"]]
            if k == "4":
                if iniciou:
                    raise ValueError("use uma cena por gravação")
                iniciou = True
            elif k in ("5", "6"):
                if not iniciou or terminou:
                    raise ValueError("escolha ou fim fora da cena")
                terminou = k == "6"
            elif iniciou and not terminou:
                raise ValueError("falta marcar o fim da cena")
            grupo = k if k in grupos else None
        elif x["tipo"] == "lacuna":
            if iniciou and not terminou:
                raise ValueError("leitura interrompida durante a cena")
            grupo = None
        elif x["tipo"] == "amostra" and grupo:
            if quadro is not None and x["frame"] < quadro:
                raise ValueError("recuo de quadro")
            quadro = x["frame"]
            local = x["cena"], x["mapa"]
            if area is not None and local != area:
                raise ValueError("áreas diferentes")
            area = local
            grupos[grupo].append(x)
    if iniciou and not terminou:
        raise ValueError("cena sem fim marcado")
    return area, grupos


def candidatos(amostras, controles):
    comuns = None
    for trecho in amostras:
        if len({x["frame"] for x in trecho}) < 3:
            raise ValueError("trecho com menos de três quadros distintos")
        for x in trecho:
            pares = set(sinais(x))
            comuns = pares if comuns is None else comuns & pares
    for x in controles:
        comuns.difference_update(sinais(x))
    return sorted((a, v) for a, v in comuns if v and not 0x80000000 <= v < 0x94000000)


def comparar(coletas):
    if len({area for area, _ in coletas}) != 1:
        raise ValueError("grave na mesma área")
    cenas = [g for _, g in coletas if g["4"]]
    if len(cenas) < 2:
        raise ValueError("grave a mesma cena duas vezes")
    controles = []
    for k, esperado in zip("123", ("LIVRE", "MENU", "INTERACAO_ATIVA")):
        amostras = [x for _, g in coletas for x in g[k]]
        if sum(contexto(x) == esperado for x in amostras) < 3:
            raise ValueError("faltam leituras de " + MARCAS[k])
        controles.extend(amostras)
    etapas = [("4", "5"), ("5", "4")]
    for k, outro in etapas:
        trechos = [g[k] for g in cenas]
        if not all(trechos):
            yield MARCAS[k] + " sem repetição suficiente"
            continue
        excluir = controles + [x for g in cenas for x in g[outro]]
        pares = candidatos(trechos, excluir)
        yield f"{MARCAS[k]} | {len(pares)} sinais candidatos"
        for a, v in pares:
            yield f"  0x{a:08X} = 0x{v:08X}"
    if any(g["5"] for g in cenas):
        pares = candidatos([g["4"] + g["5"] for g in cenas], controles)
        yield f"cena inteira | {len(pares)} sinais candidatos"
        for a, v in pares:
            yield f"  0x{a:08X} = 0x{v:08X}"
    yield "Valores comuns não comprovam ID, etapa, escolha ou fim de roteiro."


def ler_arquivos(arquivos):
    vistos = set()
    for arquivo in arquivos:
        conteudo = arquivo.read_bytes()
        registros = [json.loads(l) for l in conteudo.splitlines()]
        if not registros or registros[0]["tipo"] != "boot" or registros[-1]["tipo"] != "fim":
            raise ValueError("gravação incompleta")
        chave = hashlib.sha256(conteudo).digest()
        if chave in vistos:
            raise ValueError("gravação duplicada")
        vistos.add(chave)
        yield separar(registros)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("arquivos", nargs="+", type=Path)
    try:
        print("\n".join(comparar(list(ler_arquivos(parser.parse_args().arquivos)))))
    except (OSError, ValueError, KeyError, TypeError) as erro:
        parser.error(str(erro))
