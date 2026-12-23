# -*- coding: utf-8 -*-
"""Leituras de ownership L1/L2/L3 e guardas que ABORTAM (T73/T74/T75).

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

T75 (confiabilidade do preflight):
- os IDs do ator em +0xA4/+0xA8/+0xFC sao PALAVRAS de 32 bits (a decompilacao
  grava piVar5[0x29]/[0x2A]/[0x3F]); ler 1 byte devolvia 0 para o id 2;
- identidade do ator = slot + ponteiro + classe + vtable + raiz (comparada entre
  leituras e contra o baseline);
- estabilidade exige 2+ leituras reais, frame avancando e nenhum campo mudando;
- aquisicao exige baseline anterior e delta exato +1 por recurso na MESMA
  identidade de recursos - declarar `+0x260 == 1` nao basta.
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

# Ator (pool) e frame
POOL = 0x804863D8
FRAME = 0x80570FF4
OFF_ATOR_VTABLE = 0x00
OFF_ATOR_RAIZ = 0x70
OFF_ATOR_CLASSE = 0xAC
OFF_ATOR_FLAG = 0x260
OFF_ATOR_ID = {"L1": 0xA4, "L2": 0xA8, "L3": 0xFC}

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


# --------------------------------------------------------------- identidade
ESTADO_BLOCO_ATIVO = 2


def avaliar_instancia_puppet(*, ator, esperado, vtable, vivo, raiz, estado_bloco,
                             vtable_esperada=None) -> list[str]:
    """Identidade do puppet do slot 5, fail-closed (T78).

    Estado 2 = ativo comprovado (T58/T76): entrar na guarda, nao so no relatorio.
    """
    m: list[str] = []
    if ator != esperado:
        m.append("ponteiro do puppet mudou (0x%08X != 0x%08X)"
                 % (ator or 0, esperado or 0))
    elif not ator:
        m.append("slot 5 sem ponteiro")
    if vtable_esperada is not None and vtable != vtable_esperada:
        m.append("vtable 0x%08X != esperada 0x%08X"
                 % (vtable or 0, vtable_esperada))
    if vivo != 1:
        m.append("puppet nao vivo (+0x260=%r)" % (vivo,))
    if not raiz:
        m.append("sem raiz visual")
    if estado_bloco != ESTADO_BLOCO_ATIVO:
        m.append("estado do bloco %r != ativo %d"
                 % (estado_bloco, ESTADO_BLOCO_ATIVO))
    return m


def ler_identidade(sessao, slot: int, pool: int = POOL) -> dict:
    """Identidade de UM ator do pool: ponteiro, vtable, classe, raiz, ids, flag."""
    r = {"slot": slot, "ator": None, "valida": False, "motivo": None,
         "vtable": None, "classe": None, "raiz": None, "flag_260": None,
         "ids": None}
    try:
        ator = sessao.u32(pool + slot * 4)
    except Exception as erro:  # noqa: BLE001
        r["motivo"] = repr(erro)
        return r
    r["ator"] = ator
    if not ponteiro_valido(ator):
        r["motivo"] = "ponteiro do ator invalido: 0x%08X" % (ator or 0)
        return r
    try:
        r["vtable"] = sessao.u32(ator + OFF_ATOR_VTABLE)
        r["classe"] = sessao.u32(ator + OFF_ATOR_CLASSE)
        r["raiz"] = sessao.u32(ator + OFF_ATOR_RAIZ)
        r["flag_260"] = sessao.u32(ator + OFF_ATOR_FLAG)
        r["ids"] = tuple(sessao.u32(ator + OFF_ATOR_ID[n]) for n in RECURSOS)
        r["valida"] = True
    except Exception as erro:  # noqa: BLE001
        r["motivo"] = repr(erro)
    return r


def chave_identidade(ident: dict) -> tuple:
    """Identidade da INSTANCIA: slot + ponteiro + classe + vtable + raiz."""
    return (ident.get("slot"), ident.get("ator"), ident.get("classe"),
            ident.get("vtable"), ident.get("raiz"))


def avaliar_identidade(ident: dict, *, vtable_esperada=None,
                       exigir_vivo: bool = False) -> list[str]:
    """Valida um ator lido: ponteiro, vtable, classe, raiz, flag e ids."""
    if not ident or not ident.get("valida"):
        return ["identidade invalida (slot %r): %s"
                % ((ident or {}).get("slot"), (ident or {}).get("motivo"))]
    m: list[str] = []
    if not faixa_valida(ident["vtable"]):
        m.append("vtable fora de MEM1/MEM2: 0x%08X" % (ident["vtable"] or 0))
    if vtable_esperada is not None and ident["vtable"] != vtable_esperada:
        m.append("vtable 0x%08X difere da esperada 0x%08X"
                 % (ident["vtable"], vtable_esperada))
    if ident["classe"] is None or ident["classe"] > 0x1000:
        m.append("classe implausivel: %r" % (ident["classe"],))
    if ident["flag_260"] not in (0, 1):
        m.append("+0x260 fora do dominio (0/1): %r" % (ident["flag_260"],))
    if exigir_vivo and ident["flag_260"] != 1:
        m.append("slot %d nao esta vivo (+0x260 != 1)" % ident["slot"])
    if ident["flag_260"] == 1 and not ponteiro_valido(ident["raiz"]):
        m.append("raiz invalida com ator vivo: 0x%08X" % (ident["raiz"] or 0))
    if not all(isinstance(x, int) and 0 <= x < 0x1000 for x in (ident["ids"] or ())):
        m.append("ids do ator implausiveis: %r" % (ident["ids"],))
    return m


# -------------------------------------------------------------- estabilidade
CAMPOS_ESTAVEIS = ("slot", "ator", "vtable", "classe", "raiz", "flag_260", "ids")


def _sem_repeticao(itens: list[str]) -> list[str]:
    vistos, saida = set(), []
    for x in itens:
        if x not in vistos:
            vistos.add(x)
            saida.append(x)
    return saida


def avaliar_estabilidade(leituras: list[dict]) -> list[str]:
    """2+ leituras: frame avancando e nenhum campo/contador/handle mudando."""
    if len(leituras) < 2:
        return ["estabilidade nao observada (menos de 2 leituras)"]
    m: list[str] = []
    for i, (a, b) in enumerate(zip(leituras, leituras[1:]), 1):
        fa, fb = a.get("frame"), b.get("frame")
        if fa is None or fb is None:
            m.append("frame ilegivel na leitura %d" % i)
        elif fb <= fa:
            m.append("frame nao avancou (%r -> %r): instancia pausada ou "
                     "leitura concorrente" % (fa, fb))
        for lado in ("puppet", "player"):
            ia, ib = a.get(lado) or {}, b.get(lado) or {}
            for campo in CAMPOS_ESTAVEIS:
                if ia.get(campo) != ib.get(campo):
                    m.append("evento concorrente: %s.%s mudou (%r -> %r)"
                             % (lado, campo, ia.get(campo), ib.get(campo)))
        for r in RECURSOS:
            ca, cb = (a.get("contadores") or {}).get(r), (b.get("contadores") or {}).get(r)
            if ca != cb:
                m.append("evento concorrente: contador %s mudou (%r -> %r)" % (r, ca, cb))
        for nome in SENTINELA_HANDLE:
            ha, hb = (a.get("handles") or {}).get(nome), (b.get("handles") or {}).get(nome)
            if ha != hb:
                m.append("evento concorrente: handle %s mudou (%r -> %r)"
                         % (nome, ha, hb))
    return _sem_repeticao(m)


# ---------------------------------------------------------------- aquisicao
def avaliar_aquisicao(baseline: dict, atual: dict) -> list[str]:
    """Prova causal: baseline anterior + delta EXATO de +1 por recurso.

    Nao basta o ator declarar os ids: o contador tem de subir exatamente 1 em
    relacao ao baseline e o handle tem de ser preservado (se ja era valido) ou
    passar de sentinela para valido.
    """
    if not baseline:
        return ["aquisicao nao comprovada: baseline ausente"]
    m: list[str] = []
    if tuple(baseline.get("ids_def") or ()) != tuple(atual.get("ids_def") or ()):
        m.append("ids do def mudaram desde o baseline (%r -> %r)"
                 % (baseline.get("ids_def"), atual.get("ids_def")))
    ip, ia = baseline.get("player") or {}, atual.get("player") or {}
    if ip.get("valida") and ia.get("valida") and chave_identidade(ip) != chave_identidade(ia):
        m.append("identidade do Player mudou desde o baseline")
    for r in RECURSOS:
        antes = (baseline.get("contadores") or {}).get(r)
        depois = (atual.get("contadores") or {}).get(r)
        if antes is None or depois is None:
            m.append("contador %s ilegivel (%r -> %r)" % (r, antes, depois))
        elif depois != antes + 1:
            m.append("aquisicao %s nao comprovada: %r -> %r (esperado +1)"
                     % (r, antes, depois))
    for nome, sentinela in SENTINELA_HANDLE.items():
        antes = (baseline.get("handles") or {}).get(nome)
        depois = (atual.get("handles") or {}).get(nome)
        if depois in (None, 0, sentinela):
            m.append("handle %s invalido depois: %r" % (nome, depois))
        elif antes not in (None, 0, sentinela) and depois != antes:
            m.append("handle %s mudou (%r -> %r): nao e a mesma referencia"
                     % (nome, antes, depois))
    return _sem_repeticao(m)


# ------------------------------------------------------------------- snapshot
def ler_snapshot(sessao, *, ids_def, slot_puppet: int = 5, slot_player: int = 0,
                 pool: int = POOL, frame_end: int = FRAME) -> dict:
    """Uma leitura completa e rotulada: frame, atores, recursos, contadores."""
    ids = tuple(ids_def)
    recursos = preflight(sessao, ids=ids)
    return {"frame": _u32_opcional(sessao, frame_end),
            "ids_def": ids,
            "puppet": ler_identidade(sessao, slot_puppet, pool),
            "player": ler_identidade(sessao, slot_player, pool),
            "recursos": recursos,
            "contadores": recursos["contadores"],
            "handles": recursos["handles"]}


def avaliar_recursos(snapshot: dict) -> list[str]:
    """Handles validos, contadores legiveis/>=1 e motivos de leitura."""
    m: list[str] = []
    for nome, handle in (snapshot.get("handles") or {}).items():
        sentinela = SENTINELA_HANDLE.get(nome)
        if handle is None or handle == 0 or (sentinela is not None and handle == sentinela):
            m.append("handle invalido para %s: %r" % (nome, handle))
    for r in RECURSOS:
        c = (snapshot.get("contadores") or {}).get(r)
        if c is None:
            m.append("contador ilegivel para %s" % r)
        elif c < 0:
            m.append("contador negativo para %s: %r" % (r, c))
        elif c < 1:
            m.append("contador %s zerado: puppet pode nao deter a referencia" % r)
    m.extend((snapshot.get("recursos") or {}).get("motivos_leitura") or [])
    return _sem_repeticao(m)


def avaliar_guardas_estrito(leituras: list[dict], *, baseline: dict | None = None,
                            vtable_esperada=None, exigir_puppet: bool = True) -> list[str]:
    """Guarda completa da estrategia B. Vazio = permitido.

    Junta: estabilidade temporal (2+ leituras), identidade do puppet/Player,
    recursos (handles/contadores) e aquisicao causal contra o baseline.
    """
    if not leituras:
        return ["nenhuma leitura"]
    m = avaliar_estabilidade(leituras)
    atual = leituras[-1]
    puppet = atual.get("puppet") or {}
    if exigir_puppet:
        m += avaliar_identidade(puppet, vtable_esperada=vtable_esperada,
                               exigir_vivo=True)
        if puppet.get("valida") and tuple(puppet.get("ids") or ()) != tuple(atual.get("ids_def") or ()):
            m.append("ids declarados pelo puppet %r diferem do def %r"
                     % (puppet.get("ids"), atual.get("ids_def")))
    m += avaliar_identidade(atual.get("player") or {}, exigir_vivo=False)
    if (puppet.get("valida") and (atual.get("player") or {}).get("valida")
            and puppet.get("ator") == atual["player"].get("ator")):
        m.append("puppet e Player apontam para o MESMO ator")
    m += avaliar_recursos(atual)
    if baseline is None:
        m.append("aquisicao nao comprovada: baseline ausente")
    else:
        m += avaliar_aquisicao(baseline, atual)
    return _sem_repeticao(m)


def exigir_guardas_estrito(leituras: list[dict], **kwargs) -> None:
    """Como `avaliar_guardas_estrito`, mas LEVANTA `Abortado`."""
    motivos = avaliar_guardas_estrito(leituras, **kwargs)
    if motivos:
        raise Abortado("; ".join(motivos))
