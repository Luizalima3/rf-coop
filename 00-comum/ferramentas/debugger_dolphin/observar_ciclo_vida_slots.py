#!/usr/bin/env python3
"""Observador SOMENTE-LEITURA do ciclo de vida dos 33 slots de ator.

Conecta exclusivamente pelo PID recebido (core/conexao_segura.py: hook_pid +
get_pid), valida a instancia pelo frame counter e amostra, a ~20 Hz:
  globais: frame, cabeca/quantidade da lista de atores;
  por slot: ponteiro do pool, word de estado do slot (0x804866FC+slot*0x34),
            vtable, classe +0xAC, raiz visual +0x70, +0x254, +0x260,
            presenca na lista de atores;
  recursos (quando mapeaveis): ids L1/L2/L3 do def da classe e contadores
            L1 (lista ligada em 0x80469958), L2 (0x80469958+id*0xC+0x20) e
            L3 (0x8046A200+id*0x14+0xC).

NUNCA escreve: sem write_bytes/write_word/write_memory, sem hook() automatico,
sem GDB, sem breakpoints, sem chamar funcoes do jogo.

Uso:
    python observar_ciclo_vida_slots.py --pid 12345 --duracao 60 --hz 20 \
        [--saida captura.jsonl] [--slots 0,5,7]
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

from conexao_segura import conectar, validar_instancia  # noqa: E402
import ownership_slot5 as OWN  # noqa: E402

FRAME = 0x80570FF4
POOL = 0x804863D8
MAILBOX = 0x80408220
CONTADORES = 0x80408260
LISTA = 0x8046B7E4
LISTA_CONTAGEM = 0x8046B7EC
ESTADO_BASE = 0x804866E4
ESTADO_STRIDE = 0x34
ESTADO_OFF = 0x18
ATOR_RAIZ = 0x70
ATOR_CLASSE = 0xAC
ATOR_254 = 0x254
ATOR_260 = 0x260
NOS = 33
MEM1 = (0x80000000, 0x81800000)
MEM2 = (0x90000000, 0x94000000)
DEF_TABELA = 0x803369D8
TAM_DEF = 0x18
TABELA_L12 = 0x803509A0
GESTOR_L1 = 0x80469958
GESTOR_L3 = 0x8046A200
SAIDA_PADRAO = RAIZ / "00-comum" / "evidencias" / "ciclo_vida"


# --------------------------------------------------------------- utilidades
def faixa_valida(inicio: int, tamanho: int = 4) -> bool:
    return any(ini <= inicio and inicio + tamanho <= fim for ini, fim in (MEM1, MEM2))


def ponteiro_valido(v) -> bool:
    return isinstance(v, int) and v % 4 == 0 and faixa_valida(v)


def _u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _u16(d, a):
    return struct.unpack(">H", d.read_bytes(a, 2))[0]


def _ler(d, a, n):
    return d.read_bytes(a, n)


# ------------------------------------------------------------ leitura do jogo
def ler_lista_atores(d) -> dict:
    """Percorre a lista de atores (no+0x08 = objeto) com validacao e limite."""
    try:
        contagem = _u32(d, LISTA_CONTAGEM)
        cabeca = _u32(d, LISTA)
    except Exception as erro:  # noqa: BLE001
        return {"erro": repr(erro), "objetos": []}
    objetos = []
    no = cabeca
    vistos = set()
    while no and no not in vistos and len(objetos) < max(contagem, 1) + 8 and len(vistos) < 64:
        if not ponteiro_valido(no):
            return {"erro": f"no invalido 0x{no:08X}", "objetos": objetos,
                    "cabeca": cabeca, "contagem": contagem}
        vistos.add(no)
        try:
            proximo = _u32(d, no)
            objeto = _u32(d, no + 8)
        except Exception as erro:  # noqa: BLE001
            return {"erro": repr(erro), "objetos": objetos,
                    "cabeca": cabeca, "contagem": contagem}
        objetos.append(objeto)
        no = proximo
    return {"cabeca": cabeca, "contagem": contagem, "objetos": objetos,
            "erro": None}


def classe_do_slot(a: int, b: int, slot: int,
                   cena: int | None = None, global_9: int | None = None) -> int | None:
    """Reimplementacao de FUN_8007DAE8 (DOL 0x8007DAE8).

    `a` = byte em 0x8049B035+slot*0x38, `b` = byte em 0x8049B036+slot*0x38.
    Slot 0 depende de estado de cena (FUN_8007D150/DAT_805706E8 e
    `cena+4`/DAT_805706E8 == 9): sem esses valores devolve None (NAO_MAPEADO).
    """
    u = a
    if slot == 0:
        if cena is None:
            return None
        if a == 0:
            if global_9 == 9:
                u = 4
            elif cena == 2:
                u = 3
        if b == 2:
            u = 1
        elif b < 2:
            if b != 0:
                u = 1
        elif b < 4:
            u = 2
        return u
    if 1 <= slot <= 6:
        return b + 0xB + (slot - 1) * 4
    if slot == 7:
        if u == 1:
            return 0x25
        if u == 0:
            return b + 0x26
        if u < 3:
            return 0x24 if b == 3 else 0x23
        return u
    if 8 <= slot <= 0xD:
        return b + 0x2A + (slot - 8) * 4
    fixos = {0xE: 0x42, 0xF: 0x43, 0x10: 0x44, 0x11: 0x45, 0x13: 0x48,
             0x14: 0x49, 0x16: 0x4C, 0x17: 0x4D, 0x18: 0x4E, 0x19: 0x4F,
             0x1A: 0x50, 0x1B: 0x51, 0x1C: 0x52, 0x1D: 0x53, 0x20: 0x54}
    if slot in fixos:
        return fixos[slot]
    if slot == 0x12:
        return 0x47 if b == 1 else 0x46
    if slot == 0x15:
        return 0x4B if b == 1 else 0x4A
    if slot == 0x1E:
        return u + 5
    if slot == 0x1F:
        return u + 8
    return u


def recursos_slot(d, slot: int) -> dict:
    """IDs e contadores mapeados do def da classe (NAO_MAPEADO se falhar)."""
    resultado = {"status": "NAO_MAPEADO", "motivo": None, "classe": None,
                 "bytes_classe": None, "ids": None, "l1_refcount": None,
                 "l3_refcount": None, "l2_refcount": None}
    try:
        bruto = d.read_bytes(0x8049B035 + slot * 0x38, 2)
        if not bruto or len(bruto) < 2:
            resultado["motivo"] = "bytes de classe ilegiveis"
            return resultado
        a, b = bruto[0], bruto[1]
        resultado["bytes_classe"] = {"+5": a, "+6": b}
        classe = classe_do_slot(a, b, slot)
        resultado["classe"] = classe
        if classe is None:
            resultado["motivo"] = ("slot 0: FUN_8007DAE8 depende de estado de cena "
                                   "(FUN_8007D150/DAT_805706E8)")
            return resultado
        base_def = DEF_TABELA + classe * TAM_DEF
        if not faixa_valida(base_def, TAM_DEF):
            resultado["motivo"] = "def fora de MEM1/MEM2"
            return resultado
        idx12 = _u32(d, base_def + 8)
        id_l3 = _u32(d, base_def + 0xC)
        entrada12 = TABELA_L12 + idx12 * 4
        if not faixa_valida(entrada12, 4):
            resultado["motivo"] = "entrada L1/L2 fora de MEM1/MEM2"
            return resultado
        palavra = _u32(d, entrada12)
        id_l1, id_l2 = palavra >> 16, palavra & 0xFFFF
        if id_l3 >= 0x1000 or id_l1 >= 0x1000:
            resultado["motivo"] = "id de recurso implausivel"
            return resultado
        resultado["ids"] = {"L1": id_l1, "L2": id_l2, "L3": id_l3}
        # L1 mora na lista ligada; L2 na tabela fixa (base + id*0xC).
        sessao = OWN.SessaoBytes(d)
        l1 = OWN.ler_l1(sessao, id_l1)
        l2 = OWN.ler_l2(sessao, id_l2)
        l3_addr = GESTOR_L3 + id_l3 * 0x14 + 0xC
        if l1["encontrado"]:
            resultado["l1_refcount"] = {"endereco": f"0x{int(l1['objeto'], 16) + 0x18:08X}",
                                        "valor": l1["contador"]}
        if l2["motivo"] is None:
            resultado["l2_refcount"] = {"endereco": f"0x{int(l2['entrada'], 16) + 0x20:08X}",
                                        "handle": l2["handle"], "valor": l2["contador"]}
        if faixa_valida(l3_addr):
            resultado["l3_refcount"] = {"endereco": f"0x{l3_addr:08X}",
                                        "valor": _u32(d, l3_addr)}
        resultado["status"] = "PARCIAL"
    except Exception as erro:  # noqa: BLE001
        resultado["motivo"] = repr(erro)
    return resultado


def ler_slot(d, slot: int) -> dict:
    """Campos de UM slot, com os tres conceitos separados e rotulados.

    IDs guardados no ator (byte offsets reais; a notacao "+0x29" de relatorios
    antigos e INDICE DE PALAVRA): +0xA4 L1, +0xA8 L2, +0xFC L3, +0xF8 flag.
    """
    item = {"slot": slot, "estado_slot": None, "pool_ptr": None,
            "vtable": None, "classe_0xAC": None, "raiz_0x70": None,
            "interno_0x254": None, "flag_0x260": None, "ator_na_lista": None,
            "id_l1_0xA4": None, "id_l2_0xA8": None, "id_l3_0xFC": None,
            "flag_esqueleto_0xF8": None, "erro": None}
    try:
        item["estado_slot"] = _u32(d, ESTADO_BASE + slot * ESTADO_STRIDE + ESTADO_OFF)
        ator = _u32(d, POOL + slot * 4)
        item["pool_ptr"] = ator
        if ponteiro_valido(ator):
            item["vtable"] = _u32(d, ator)
            item["classe_0xAC"] = _u32(d, ator + ATOR_CLASSE)
            item["raiz_0x70"] = _u32(d, ator + ATOR_RAIZ)
            item["interno_0x254"] = _u32(d, ator + ATOR_254)
            item["flag_0x260"] = _u32(d, ator + ATOR_260)
            item["id_l1_0xA4"] = _u32(d, ator + 0xA4)
            item["id_l2_0xA8"] = _u32(d, ator + 0xA8)
            item["id_l3_0xFC"] = _u32(d, ator + 0xFC)
            item["flag_esqueleto_0xF8"] = _u32(d, ator + 0xF8)
        item["recursos"] = recursos_slot(d, slot)
    except Exception as erro:  # noqa: BLE001
        item["erro"] = repr(erro)
    item["leitura_completa"] = (not item["erro"] and item["flag_0x260"] is not None
                                and item["id_l1_0xA4"] is not None
                                and item["id_l2_0xA8"] is not None
                                and item["id_l3_0xFC"] is not None
                                and item["classe_0xAC"] is not None)
    return item


# ------------------------------------------------- recursos L1/L2/L3 do PC00N
RECURSOS_PC00N = {"L1": 0, "L2": 0, "L3": 2}
L2_BASE_PC00N = GESTOR_L1 + RECURSOS_PC00N["L2"] * 0xC     # 0x80469958
L2_CONT_PC00N = L2_BASE_PC00N + 0x20                        # 0x80469978
L3_END_PC00N = GESTOR_L3 + RECURSOS_PC00N["L3"] * 0x14     # 0x8046A228
L3_CONT_PC00N = L3_END_PC00N + 0xC                          # 0x8046A234


def ler_l1(d, id_alvo: int) -> dict:
    """Resolve o NO do L1 pelo id, andando a lista ligada (cabeca em GESTOR_L1).

    GESTOR_L1 e o cabecalho da lista, NAO o contador. No: +0x00 proximo,
    +0x08 objeto; objeto: +0x00 handle, +0x10 id, +0x14 no, +0x18 contador,
    +0x1C flag (FUN_80057D6C).
    """
    r = {"id": id_alvo, "status": "desconhecido", "motivo": None,
         "no": None, "objeto": None, "handle": None, "contador": None,
         "flag": None}
    try:
        no = _u32(d, GESTOR_L1)
        vistos = set()
        while no and no not in vistos and len(vistos) < 64:
            if not ponteiro_valido(no):
                r["motivo"] = f"no invalido 0x{no:08X}"
                return r
            vistos.add(no)
            objeto = _u32(d, no + 8)
            if ponteiro_valido(objeto) and _u32(d, objeto + 0x10) == id_alvo:
                r.update({"status": "ok", "no": no, "objeto": objeto,
                          "handle": _u32(d, objeto),
                          "contador": _u32(d, objeto + 0x18),
                          "flag": _u32(d, objeto + 0x1C)})
                return r
            no = _u32(d, no)
        r["motivo"] = "id nao encontrado na lista"
    except Exception as erro:  # noqa: BLE001
        r["motivo"] = repr(erro)
    return r


def ler_recursos_pc00n(d) -> dict:
    """Snapshot validado dos tres recursos do PC00N (L1=0, L2=0, L3=2)."""
    r = {"L1": ler_l1(d, RECURSOS_PC00N["L1"]), "L2": {"id": RECURSOS_PC00N["L2"],
         "endereco": L2_CONT_PC00N, "status": "desconhecido", "handle": None,
         "contador": None, "flag": None, "motivo": None},
         "L3": {"id": RECURSOS_PC00N["L3"], "endereco": L3_CONT_PC00N,
                "status": "desconhecido", "recurso": None, "ossos": None,
                "contador": None, "motivo": None}}
    # L2: base 0x80469958 + id*0xC; handle +0x1C, contador +0x20, flag +0x24.
    try:
        r["L2"].update({"status": "ok",
                        "handle": _u32(d, L2_BASE_PC00N + 0x1C),
                        "contador": _u32(d, L2_BASE_PC00N + 0x20),
                        "flag": _u32(d, L2_BASE_PC00N + 0x24)})
    except Exception as erro:  # noqa: BLE001
        r["L2"]["motivo"] = repr(erro)
    try:
        r["L3"].update({"status": "ok",
                        "recurso": _u32(d, L3_END_PC00N),
                        "ossos": _u32(d, L3_END_PC00N + 4),
                        "contador": _u32(d, L3_END_PC00N + 0xC)})
    except Exception as erro:  # noqa: BLE001
        r["L3"]["motivo"] = repr(erro)
    return r


def declarantes_pc00n(slots: list[dict]) -> list[dict]:
    """Atores VIVOS que declaram os ids do PC00N.

    Nao comprova aquisicao: e apenas um declarante (ver analisador de ownership).
    Exige ponteiro validado, +0x260 inteiro exatamente 1, ids inteiros lidos e
    iguais a 0/0/2, e nenhum erro de leitura no slot.
    """
    donos = []
    for s in slots:
        ator = s.get("pool_ptr")
        flag = s.get("flag_0x260")
        ids = (s.get("id_l1_0xA4"), s.get("id_l2_0xA8"), s.get("id_l3_0xFC"))
        if not ponteiro_valido(ator) or s.get("erro"):
            continue
        if not (isinstance(flag, int) and not isinstance(flag, bool) and flag == 1):
            continue
        if not all(isinstance(x, int) and not isinstance(x, bool) for x in ids):
            continue
        if ids != (RECURSOS_PC00N["L1"], RECURSOS_PC00N["L2"], RECURSOS_PC00N["L3"]):
            continue
        donos.append({"slot": s["slot"], "ator": f"0x{ator:08X}",
                      "classe_0xAC": s.get("classe_0xAC"),
                      "ids": {"L1": ids[0], "L2": ids[1], "L3": ids[2]},
                      "na_lista": s.get("ator_na_lista"),
                      "raiz_0x70": s.get("raiz_0x70")})
    return donos


def amostrar(d) -> dict:
    """Uma amostra completa (todos os 33 slots) - somente leitura."""
    t = time.time()
    try:
        frame = _u32(d, FRAME)
        erro = None
    except Exception as e:  # noqa: BLE001
        frame, erro = None, repr(e)
    lista = ler_lista_atores(d)
    slots = [ler_slot(d, i) for i in range(NOS)]
    for s in slots:
        s["ator_na_lista"] = (s["pool_ptr"] in lista["objetos"]
                              if lista["objetos"] and s["pool_ptr"] else False)
    return {"t": round(t, 3), "quando": datetime.now().isoformat(timespec="milliseconds"),
            "frame": frame, "erro_global": erro,
            "lista": {"cabeca": lista.get("cabeca"), "contagem": lista.get("contagem"),
                      "objetos": len(lista["objetos"]), "erro": lista.get("erro")},
            "recursos_pc00n": ler_recursos_pc00n(d),
            "declarantes_pc00n": declarantes_pc00n(slots),
            "slots": slots}


def amostrar_bloco5e9(d) -> dict:
    """Modo de alta frequencia: le o BLOCO INTEIRO (0x34 B) de 5 e 9 de uma vez.

    Nao substitui o observador completo dos 33 slots. Cada amostra traz os 13
    words do bloco, o estado, ponteiro, raiz, +0x254, +0x260, lista, mailbox,
    contadores do dispatcher e recursos (quando mapeaveis).
    """
    t = time.time()
    frame = _u32(d, FRAME)
    lista = ler_lista_atores(d)
    mailbox = _ler(d, MAILBOX, 0x14)
    contadores = struct.unpack(">III", _ler(d, CONTADORES, 0xC))
    slots = []
    for slot in (5, 9):
        bloco = _ler(d, ESTADO_BASE + slot * ESTADO_STRIDE, ESTADO_STRIDE)
        palavras = struct.unpack(">13I", bloco)
        ator = _u32(d, POOL + slot * 4)
        item = {"slot": slot, "estado_slot": palavras[6], "pool_ptr": ator,
                "raiz_0x70": None, "interno_0x254": None, "flag_0x260": None,
                "ator_na_lista": bool(lista["objetos"] and ator
                                      and ator in lista["objetos"]),
                "bloco_0x00_0x30": {f"0x{k * 4:02X}": v
                                    for k, v in enumerate(palavras)},
                "recursos": recursos_slot(d, slot)}
        if ponteiro_valido(ator):
            item.update({"raiz_0x70": _u32(d, ator + ATOR_RAIZ),
                         "interno_0x254": _u32(d, ator + ATOR_254),
                         "flag_0x260": _u32(d, ator + ATOR_260)})
        slots.append(item)
    return {"t": round(t, 3),
            "quando": datetime.now().isoformat(timespec="milliseconds"),
            "frame": frame, "modo": "bloco5e9",
            "lista": {"cabeca": lista.get("cabeca"), "contagem": lista.get("contagem"),
                      "objetos": len(lista["objetos"]), "erro": lista.get("erro")},
            "mailbox": mailbox.hex(),
            "contadores": {"hits": contadores[0], "total": contadores[1],
                           "ultimo_r3": f"0x{contadores[2]:08X}"},
            "recursos_pc00n": ler_recursos_pc00n(d),
            "declarantes_pc00n": declarantes_pc00n(slots),
            "declarantes_parcial": True,
            "slots": slots}


def detectar_eventos(anterior: dict | None, atual: dict) -> list[dict]:
    """Transicoes relevantes entre duas amostras (por slot)."""
    if anterior is None:
        return []
    eventos = []
    for a, b in zip(anterior["slots"], atual["slots"]):
        i = b["slot"]
        ea, eb = a.get("estado_slot"), b.get("estado_slot")
        if ea != eb:
            # 0 -> 2 observado em duas amostras consecutivas NAO prova que o
            # estado 1 foi pulado (amostragem limitada); nome neutro de proposito.
            nome = {(0, 1): "carga_iniciada", (1, 2): "ativacao", (2, 0): "despawn",
                    (0, 2): "transicao_observada_0_2"}.get((ea, eb), f"estado_{ea}_{eb}")
            eventos.append({"tipo": nome, "slot": i, "de": ea, "para": eb})
        for campo, nome in (("pool_ptr", "pool_ptr_mudou"),
                            ("raiz_0x70", "raiz_mudou"),
                            ("interno_0x254", "254_mudou"),
                            ("flag_0x260", "260_mudou"),
                            ("ator_na_lista", "lista_mudou")):
            if a.get(campo) != b.get(campo):
                eventos.append({"tipo": nome, "slot": i, "de": a.get(campo),
                                "para": b.get(campo)})
    return eventos


def atualizar_pausa(frame_anterior, frame_atual, t, pausa_inicio, pausas,
                    min_duracao: float = 0.25):
    """Registra pausa so quando o frame counter fica parado por >= min_duracao.

    Acima de 60 Hz de amostragem e normal duas amostras lerem o mesmo frame
    (~16,7 ms); isso NAO e pausa do emulador.
    """
    if frame_atual is None or frame_anterior is None:
        return pausa_inicio
    if frame_atual == frame_anterior:
        return t if pausa_inicio is None else pausa_inicio
    if pausa_inicio is not None:
        if t - pausa_inicio >= min_duracao:
            pausas.append({"inicio": pausa_inicio, "fim": t,
                           "duracao_s": round(t - pausa_inicio, 3)})
        return None
    return pausa_inicio


def resumir(amostras: list[dict], eventos: list[dict], pausas: list[dict],
            duracao_real: float) -> dict:
    from analisar_captura_ciclo_vida import ciclos_sequenciais

    eventos_por_slot: dict[int, list[dict]] = {}
    for ev in eventos:
        eventos_por_slot.setdefault(ev["slot"], []).append(ev)
    ciclos = {}
    for slot, evs in eventos_por_slot.items():
        c = ciclos_sequenciais(evs)
        ciclos[slot] = {"carga": sum(1 for e in evs if e["tipo"] == "carga_iniciada"),
                        "ativacao": sum(1 for e in evs
                                        if e["tipo"] in ("ativacao", "ativacao_direta")),
                        "despawn": sum(1 for e in evs if e["tipo"] == "despawn"),
                        "reutilizacao": c["reutilizacoes"]}
    return {
        "amostras": len(amostras),
        "erros_de_leitura": sum(1 for a in amostras if a.get("erro_global")),
        "captura_valida": sum(1 for a in amostras if not a.get("erro_global")) > 0,
        "duracao_real_s": round(duracao_real, 2),
        "hz_efetivo": round(len(amostras) / duracao_real, 2) if duracao_real > 0 else 0,
        "pausas": pausas,
        "eventos_por_slot": {s: {t: sum(1 for e in evs if e["tipo"] == t)
                                for t in {e["tipo"] for e in evs}}
                             for s, evs in eventos_por_slot.items()},
        "ciclos_por_slot": ciclos,
        "slots_com_reutilizacao": [s for s, c in ciclos.items() if c["reutilizacao"] > 0],
        "slot5_reutilizado": ciclos.get(5, {}).get("reutilizacao", 0) > 0,
        "nota": "reutilizacao = sequencia despawn -> recarga -> ativacao; "
                "transicao nao capturada NAO prova ausencia",
    }


# ------------------------------------------------------------------- execucao
def validar_conexao(d, pid: int) -> dict:
    """Confirma que a conexao e do PID pedido e que a instancia esta viva."""
    if pid is None:
        raise ValueError("--pid obrigatorio")
    conectado = d.get_pid()
    if conectado != pid:
        raise RuntimeError(f"conectado ao PID {conectado}, esperado {pid}")
    info = validar_instancia(d, pid)
    if not info["avancando"]:
        raise RuntimeError(f"instancia PID {pid} nao esta avancando: {info}")
    return info


def gravar_amostra(arquivo, amostra: dict, eventos: list[dict]) -> None:
    arquivo.write(json.dumps({"amostra": amostra, "eventos": eventos},
                             ensure_ascii=False) + "\n")
    arquivo.flush()


def observar(d, duracao: float, hz: float, saida: Path,
             slots_filtro: list[int] | None = None, modo: str = "completo") -> dict:
    """Laco de captura. Retorna o resumo; grava JSONL em `saida`."""
    saida.parent.mkdir(parents=True, exist_ok=True)
    amostrar_fn = amostrar_bloco5e9 if modo == "bloco5e9" else amostrar
    intervalo = 1.0 / hz if hz > 0 else 0.05
    amostras, eventos, pausas = [], [], []
    anterior = None
    t0 = time.monotonic()
    proximo = t0
    pausa_inicio = None
    frame_anterior = None
    with saida.open("w", encoding="utf-8") as arquivo:
        cabecalho = {"cabecalho": {"inicio": datetime.now().isoformat(timespec="seconds"),
                                  "hz_pedido": hz, "duracao_pedida_s": duracao,
                                  "modo": modo,
                                  "slots_apresentados": slots_filtro or list(range(NOS)),
                                  "somente_leitura": True}}
        arquivo.write(json.dumps(cabecalho, ensure_ascii=False) + "\n")
        while time.monotonic() - t0 < duracao:
            try:
                amostra = amostrar_fn(d)
            except Exception as erro:  # noqa: BLE001
                amostra = {"t": round(time.time(), 3), "erro_global": repr(erro), "slots": []}
            amostra["pid"] = d.get_pid()
            if amostra.get("frame") is not None:
                pausa_inicio = atualizar_pausa(frame_anterior, amostra.get("frame"),
                                              amostra["t"], pausa_inicio, pausas)
                frame_anterior = amostra["frame"]
            eventos_novos = detectar_eventos(anterior, amostra)
            gravar_amostra(arquivo, amostra, eventos_novos)
            amostras.append(amostra)
            eventos.extend(eventos_novos)
            anterior = amostra
            proximo += intervalo
            atraso = proximo - time.monotonic()
            if atraso > 0:
                time.sleep(atraso)
            else:
                proximo = time.monotonic()
    if pausa_inicio is not None and amostras:
        fim_pausa = amostras[-1]["t"]
        if fim_pausa - pausa_inicio >= 0.25:
            pausas.append({"inicio": pausa_inicio, "fim": fim_pausa,
                           "duracao_s": round(fim_pausa - pausa_inicio, 3),
                           "truncada": True})
    duracao_real = max(time.monotonic() - t0, 1e-9)
    res = resumir(amostras, eventos, pausas, duracao_real)
    res.update({"saida": str(saida), "slots_filtrados_na_apresentacao": slots_filtro})
    return res


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--duracao", type=float, default=60.0)
    p.add_argument("--hz", type=float, default=20.0)
    p.add_argument("--saida", type=Path, default=None)
    p.add_argument("--slots", default=None, help="ex.: 0,5,7 (so apresentacao)")
    p.add_argument("--modo", choices=("completo", "bloco5e9"), default="completo",
                   help="completo = 33 slots; bloco5e9 = bloco inteiro de 5 e 9 em alta frequencia")
    p.add_argument("--json", type=Path, default=None, help="resumo final")
    a = p.parse_args(argv)
    if a.pid is None:
        p.error("--pid obrigatorio")
    filtro = [int(x) for x in a.slots.split(",")] if a.slots else None
    saida = a.saida or (SAIDA_PADRAO /
                        datetime.now().strftime("ciclo_vida_%Y%m%d_%H%M%S.jsonl"))
    try:
        d = conectar(a.pid)
    except Exception as erro:  # noqa: BLE001
        print(f"ERRO de conexao: {erro}")
        return 1
    try:
        info = validar_conexao(d, a.pid)
        print(f"PID {a.pid} validado: {info}")
        res = observar(d, a.duracao, a.hz, saida, filtro, modo=a.modo)
    except KeyboardInterrupt:
        print("captura interrompida pelo operador")
        return 130
    except Exception as erro:  # noqa: BLE001
        print(f"ERRO: {erro}")
        return 1
    print(json.dumps(res, indent=2, ensure_ascii=False))
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(res, indent=1), encoding="utf-8")
        print(f"resumo salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())


