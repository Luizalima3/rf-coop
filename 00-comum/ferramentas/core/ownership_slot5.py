# -*- coding: utf-8 -*-
"""Leituras de ownership L1/L2/L3 e guardas que ABORTAM (T73/T74).

Layout provado pela descompilacao (C):
- L1: lista ligada com cabeca em 0x80469958. No: +0x00 proximo, +0x08 objeto.
  Objeto: +0x00 handle, +0x10 id, +0x14 no, +0x18 contador, +0x1C flag
  (`FUN_80057D6C`).
- L2: tabela fixa em 0x80469958 + id*0xC. Entrada: +0x1C handle, +0x20 contador,
  +0x24 flag (`FUN_80057C80`, `FUN_80058314`). Para o id 0 o contador fica em
  0x80469978 - NAO em 0x80469998 (erro antigo que somava 0x20 duas vezes).
- L3: tabela em 0x8046A200 + id*0x14. Entrada: +0x00 recurso, +0x04 ossos,
  +0x0C contador (`FUN_80058F78`).

Tres leitores antigos usavam enderecos errados e produziram a "discrepancia"
handle 1007 x sentinela: o observador somava +0x1C/+0x20 sobre 0x80469978 (ja
base+0x20) e varios diagnosticos usavam 0x80846958 (typo de 0x80469958).
`ler_l2` abaixo e o leitor canonico.

As guardas retornam a lista de motivos; vazio = permitido. `exigir_guardas`
levanta `Abortado`. Nenhuma funcao escreve no jogo.
"""
from __future__ import annotations

import struct

BASE_LISTA = 0x80469958
BASE_L3 = 0x8046A200

# No da lista L1
OFF_NO_PROX = 0x00
OFF_NO_OBJETO = 0x08
# Objeto L1
OFF_OBJ_HANDLE = 0x00
OFF_OBJ_ID = 0x10
OFF_OBJ_NO = 0x14
OFF_OBJ_CONTADOR = 0x18
OFF_OBJ_FLAG = 0x1C
# Tabela L2 (stride)
STRIDE_L2 = 0x0C
OFF_L2_HANDLE = 0x1C
OFF_L2_CONTADOR = 0x20
OFF_L2_FLAG = 0x24
# Tabela L3
STRIDE_L3 = 0x14
OFF_L3_CONTADOR = 0x0C

MAX_ENTRADAS = 64
MEM1 = (0x80000000, 0x81800000)
MEM2 = (0x90000000, 0x94000000)

# Sentinela de handle por recurso (T44): L1 vazio = 0; L2 vazio = 0xFFFFFFFF.
SENTINELA_HANDLE = {"L1": 0, "L2": 0xFFFFFFFF}
RECURSOS = ("L1", "L2", "L3")


class Abortado(RuntimeError):
    """Operacao recusada por uma guarda estrita."""


class SessaoBytes:
    """Adapta um leitor com `read_bytes` (DME/SessaoLeitura) para `u32`."""

    def __init__(self, leitor):
        self._leitor = leitor

    def u32(self, endereco: int) -> int:
        return struct.unpack(">I", self._leitor.read_bytes(endereco, 4))[0]


def faixa_valida(inicio: int, tamanho: int = 4) -> bool:
    return any(ini <= inicio and inicio + tamanho <= fim for ini, fim in (MEM1, MEM2))


def ponteiro_valido(valor) -> bool:
    return isinstance(valor, int) and valor % 4 == 0 and faixa_valida(valor)


def _vazio(motivo: str | None = None) -> dict:
    return {"encontrado": False, "entrada": None, "objeto": None,
            "handle": None, "contador": None, "flag": None, "motivo": motivo}


def _u32_opcional(sessao, endereco: int):
    """Leitura secundaria: falha vira None em vez de descartar o registro."""
    try:
        return sessao.u32(endereco)
    except Exception:  # noqa: BLE001
        return None


def ler_l1(sessao, id_recurso: int, base_lista: int = BASE_LISTA) -> dict:
    """Percorre a lista ligada e devolve o objeto L1 do id (ou ausente)."""
    try:
        no = sessao.u32(base_lista)
        vistos: set[int] = set()
        while no and len(vistos) < MAX_ENTRADAS:
            if no in vistos:
                return _vazio("ciclo na lista em 0x%08X" % no)
            if not ponteiro_valido(no):
                return _vazio("no invalido 0x%08X" % no)
            vistos.add(no)
            objeto = sessao.u32(no + OFF_NO_OBJETO)
            if ponteiro_valido(objeto) and sessao.u32(objeto + OFF_OBJ_ID) == id_recurso:
                return {"encontrado": True, "entrada": "0x%08X" % no,
                        "objeto": "0x%08X" % objeto,
                        "handle": sessao.u32(objeto + OFF_OBJ_HANDLE),
                        "contador": sessao.u32(objeto + OFF_OBJ_CONTADOR),
                        "flag": _u32_opcional(sessao, objeto + OFF_OBJ_FLAG),
                        "motivo": None}
            no = sessao.u32(no + OFF_NO_PROX)
    except Exception as erro:  # noqa: BLE001
        return _vazio(repr(erro))
    return _vazio("id %d nao encontrado na lista" % id_recurso)


def ler_l2(sessao, id_recurso: int, base: int = BASE_LISTA) -> dict:
    """Entrada L2 canonica: base + id*0xC; handle +0x1C, contador +0x20."""
    entrada = base + id_recurso * STRIDE_L2
    try:
        return {"entrada": "0x%08X" % entrada,
                "handle": sessao.u32(entrada + OFF_L2_HANDLE),
                "contador": sessao.u32(entrada + OFF_L2_CONTADOR),
                "flag": _u32_opcional(sessao, entrada + OFF_L2_FLAG),
                "motivo": None}
    except Exception as erro:  # noqa: BLE001
        return {"entrada": "0x%08X" % entrada, "handle": None,
                "contador": None, "flag": None, "motivo": repr(erro)}


def ler_l3(sessao, id_recurso: int, base: int = BASE_L3) -> dict:
    """Entrada L3: base + id*0x14; contador em +0x0C."""
    entrada = base + id_recurso * STRIDE_L3
    try:
        return {"entrada": "0x%08X" % entrada,
                "recurso": _u32_opcional(sessao, entrada),
                "ossos": _u32_opcional(sessao, entrada + 4),
                "contador": sessao.u32(entrada + OFF_L3_CONTADOR),
                "motivo": None}
    except Exception as erro:  # noqa: BLE001
        return {"entrada": "0x%08X" % entrada, "recurso": None, "ossos": None,
                "contador": None, "motivo": repr(erro)}


def ler_recursos(sessao, ids: tuple[int, int, int]) -> dict:
    """Snapshot dos tres recursos para os ids (L1, L2, L3)."""
    return {"L1": ler_l1(sessao, ids[0]),
            "L2": ler_l2(sessao, ids[1]),
            "L3": ler_l3(sessao, ids[2]),
            "ids": {"L1": ids[0], "L2": ids[1], "L3": ids[2]}}


def contadores(snapshot: dict) -> dict:
    """Contadores por recurso; None quando a leitura falhou."""
    return {r: (snapshot.get(r) or {}).get("contador") for r in RECURSOS}


def handles(snapshot: dict) -> dict:
    """Handles L1/L2 (L3 nao tem handle de recurso)."""
    return {r: (snapshot.get(r) or {}).get("handle") for r in ("L1", "L2")}


def avaliar_guardas(*, handles: dict, contadores_antes: dict, contadores_depois: dict,
                    identidade_ok: bool, aquisicao_comprovada: bool,
                    evento_concorrente: bool) -> list[str]:
    """Guardas estritas para instalar a estrategia B. Lista vazia = permitido.

    Nao avisa: qualquer falha BLOQUEIA. Regras:
    - handle valido (nao None, nao sentinela do recurso);
    - identidade da instancia conferida;
    - aquisicao comprovada (o puppet detem as referencias);
    - contadores legiveis, >= 1, sem evento concorrente (aumento entre antes/depois).
    """
    motivos: list[str] = []
    if not identidade_ok:
        motivos.append("identidade da instancia divergente")
    if not aquisicao_comprovada:
        motivos.append("aquisicao das referencias nao comprovada")
    if evento_concorrente:
        motivos.append("evento concorrente durante a captura")
    for nome, handle in handles.items():
        sentinela = SENTINELA_HANDLE.get(nome)
        if handle is None or handle == 0 or (sentinela is not None and handle == sentinela):
            motivos.append("handle invalido para %s: %r" % (nome, handle))
    for nome in RECURSOS:
        antes = contadores_antes.get(nome)
        depois = contadores_depois.get(nome)
        if antes is None or depois is None:
            motivos.append("contador ilegivel para %s" % nome)
            continue
        if antes < 0 or depois < 0:
            motivos.append("contador negativo para %s" % nome)
        elif depois < 1:
            motivos.append("contador %s zerado depois (puppet pode nao deter)" % nome)
        elif depois > antes:
            motivos.append("contador %s aumentou (%d -> %d): aquisicao concorrente"
                           % (nome, antes, depois))
    return motivos


def exigir_guardas(**kwargs) -> None:
    """Como `avaliar_guardas`, mas LEVANTA `Abortado` com os motivos."""
    motivos = avaliar_guardas(**kwargs)
    if motivos:
        raise Abortado("; ".join(motivos))


def preflight(sessao, *, ids: tuple[int, int, int], base_lista: int = BASE_LISTA,
              base_l3: int = BASE_L3) -> dict:
    """Leitura pura dos tres recursos, com os enderecos canonicos."""
    snap = ler_recursos(sessao, ids)
    snap["contadores"] = contadores(snap)
    snap["handles"] = handles(snap)
    snap["motivos_leitura"] = [
        "%s: %s" % (r, (snap[r] or {}).get("motivo"))
        for r in RECURSOS if (snap[r] or {}).get("motivo")]
    if not snap["L1"]["encontrado"]:
        snap["motivos_leitura"].append("L1: id %d ausente da lista" % ids[0])
    return snap
