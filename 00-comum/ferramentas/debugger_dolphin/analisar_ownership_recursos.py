"""Ledger causal de ownership dos recursos L1/L2/L3 do PC00N (Tarefa 46).

Conceitos:
  INSTANCIA VIVA  ator com ponteiro validado e +0x260 lido como INTEIRO 1.
  DECLARANTE      instancia viva com IDs 0/0/2.
  TITULAR         instancia com AQUISICAO COMPROVADA de um recurso especifico.

Prova causal exige captura COMPLETA (33 slots em todas as amostras). Captura
parcial gera apenas diagnostico: nao prova aquisicao, destruicao, liberacao
nem sobrevivente.

Ledger por recurso: cada aquisicao comprovada e casada com NO MAXIMO uma
destruicao da MESMA instancia; deltas nao explicados viram registros proprios.

Handle: u32. Sentinela L1=0, L2=0xFFFFFFFF, L3=0 (legado L2=-1 normalizado).
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

RECURSOS = ("L1", "L2", "L3")
IDS_PC00N = {"L1": 0, "L2": 0, "L3": 2}
CAMPO_ID = {"L1": "l1", "L2": "l2", "L3": "l3"}
SENTINELA_VAZIO = {"L1": 0, "L2": 0xFFFFFFFF, "L3": 0}
SENTINELA_LEGADO = {"L2": -1}
MAX_U32 = 0xFFFFFFFF
MEM1 = (0x80000000, 0x81800000)
MEM2 = (0x90000000, 0x94000000)
MIN_AMOSTRAS_POS = 3
NOS = 33


# ------------------------------------------------------------------ validacao
def inteiro(v) -> bool:
    return isinstance(v, int) and not isinstance(v, bool)


def ponteiro_valido(v) -> bool:
    return (inteiro(v) and v % 4 == 0
            and any(ini <= v < fim for ini, fim in (MEM1, MEM2)))


def normalizar_handle(recurso: str, h) -> tuple:
    if h is None or not inteiro(h):
        return None, False
    if h == SENTINELA_LEGADO.get(recurso):
        return SENTINELA_VAZIO[recurso], True
    if h < 0 or h > MAX_U32:
        return None, False
    return h, False


def handle_valido(recurso: str, h) -> bool:
    valor, _ = normalizar_handle(recurso, h)
    return valor is not None and valor != SENTINELA_VAZIO[recurso]


def tipo_transicao_handle(recurso: str, antes, depois) -> str:
    if normalizar_handle(recurso, antes)[0] is None or \
            normalizar_handle(recurso, depois)[0] is None:
        return "ilegivel"
    a, b = handle_valido(recurso, antes), handle_valido(recurso, depois)
    va, vb = normalizar_handle(recurso, antes)[0], normalizar_handle(recurso, depois)[0]
    if a and b:
        return "valido_igual" if va == vb else "valido_para_outro_valido"
    if a and not b:
        return "valido_para_nulo"
    if not a and b:
        return "nulo_para_valido"
    return "nulo_igual"


def _valor_recurso(amostra: dict, nome: str) -> dict:
    recursos = amostra.get("recursos_pc00n") if isinstance(amostra, dict) else None
    r = (recursos.get(nome) if isinstance(recursos, dict) else None) or {}
    if not isinstance(r, dict):
        r = {}
    contador = r.get("contador")
    bruto = r.get("handle", r.get("recurso"))
    handle, legado = normalizar_handle(nome, bruto)
    out = {"status": r.get("status"), "contador": contador if inteiro(contador) else None,
           "handle": handle, "handle_bruto": bruto, "legado_normalizado": legado,
           "fora_da_faixa_unsigned": inteiro(bruto) and bruto != SENTINELA_LEGADO.get(nome)
           and not 0 <= bruto <= MAX_U32}
    out["legivel"] = out["contador"] is not None and out["handle"] is not None
    out["inconsistente"] = out["status"] == "ok" and not out["legivel"]
    out["contador_negativo"] = out["contador"] is not None and out["contador"] < 0
    return out


def _dados_slot(s) -> dict:
    if not isinstance(s, dict):
        return {"invalido": True, "slot": None, "leitura_completa": False,
                "flag_260": None, "ator_valido": False, "ids_validos": False,
                "ator": None, "l1": None, "l2": None, "l3": None}
    d = {"invalido": False, "slot": s.get("slot"), "ator": s.get("pool_ptr"),
         "flag_260": s.get("flag_0x260"), "estado": s.get("estado_slot"),
         "raiz": s.get("raiz_0x70"), "classe": s.get("classe_0xAC"),
         "vtable": s.get("vtable"),
         "l1": s.get("id_l1_0xA4"), "l2": s.get("id_l2_0xA8"),
         "l3": s.get("id_l3_0xFC"), "na_lista": s.get("ator_na_lista"),
         "erro": s.get("erro")}
    d["ator_valido"] = ponteiro_valido(d["ator"])
    d["flag_valida"] = inteiro(d["flag_260"])
    d["ids_validos"] = all(inteiro(x) for x in (d["l1"], d["l2"], d["l3"]))
    d["leitura_completa"] = (not d["erro"] and d["ator_valido"] and d["flag_valida"]
                            and d["ids_validos"] and inteiro(d["classe"]))
    return d


def _amostra_tem_todos_os_slots(amostra: dict) -> bool:
    slots = amostra.get("slots") if isinstance(amostra, dict) else None
    if not isinstance(slots, list):
        return False
    indices = {s.get("slot") for s in slots if isinstance(s, dict) and inteiro(s.get("slot"))}
    return set(range(NOS)) <= indices


def declarante(s) -> bool:
    d = _dados_slot(s)
    if not d["leitura_completa"] or d["flag_260"] != 1:
        return False
    return (d["l1"], d["l2"], d["l3"]) == (IDS_PC00N["L1"], IDS_PC00N["L2"],
                                          IDS_PC00N["L3"])


def validar_amostra(amostra) -> list[str]:
    if not isinstance(amostra, dict):
        return ["amostra nao e dicionario"]
    erros = []
    if not inteiro(amostra.get("pid")):
        erros.append("PID ausente ou nao inteiro")
    if not inteiro(amostra.get("frame")):
        erros.append("frame ausente ou nao inteiro")
    slots = amostra.get("slots")
    if not isinstance(slots, list):
        return erros + ["slots ausente ou nao e lista"]
    indices = []
    for s in slots:
        if not isinstance(s, dict):
            erros.append("slot nao e dicionario")
            continue
        i = s.get("slot")
        if not inteiro(i) or not 0 <= i < NOS:
            erros.append(f"indice de slot invalido: {i!r}")
        else:
            indices.append(i)
        if s.get("flag_0x260") is not None and not inteiro(s.get("flag_0x260")):
            erros.append(f"slot {i}: +0x260 nao inteiro")
    if len(set(indices)) != len(indices):
        erros.append("slot duplicado na amostra")
    for nome in RECURSOS:
        v = _valor_recurso(amostra, nome)
        if v["fora_da_faixa_unsigned"]:
            erros.append(f"{nome}: handle fora da faixa unsigned 0..0xFFFFFFFF")
        if v["inconsistente"]:
            erros.append(f"{nome}: status ok mas contador/handle ausente")
        if v["contador_negativo"]:
            erros.append(f"{nome}: contador negativo")
    return erros


def validar_serie(amostras) -> dict:
    if not isinstance(amostras, list):
        return {"ok": False, "motivos": ["serie nao e lista"], "pid": None}
    if not amostras:
        return {"ok": False, "motivos": ["sem amostras"], "pid": None}
    motivos = []
    for idx, a in enumerate(amostras):
        erros = validar_amostra(a)
        if erros:
            motivos.append(f"amostra {idx}: {erros}")
    pids = {a.get("pid") for a in amostras if isinstance(a, dict)}
    if len(pids) != 1:
        motivos.append(f"PID mudou: {sorted(map(str, pids))}")
    frames = [a.get("frame") for a in amostras if isinstance(a, dict)]
    validos = [f for f in frames if inteiro(f)]
    if len(validos) != len(frames):
        motivos.append("frame nao inteiro em alguma amostra")
    if validos != sorted(validos):
        motivos.append("frame retrocedeu (eventos fora de ordem)")
    if any(not a.get("recursos_pc00n") or
           any(_valor_recurso(a, r)["status"] != "ok" or not _valor_recurso(a, r)["legivel"]
               for r in RECURSOS) for a in amostras if isinstance(a, dict)):
        motivos.append("recurso nao resolvido em alguma amostra")
    if any(a.get("erro_global") for a in amostras if isinstance(a, dict)):
        motivos.append("erro de leitura em alguma amostra")
    completa = all(_amostra_tem_todos_os_slots(a) for a in amostras if isinstance(a, dict))
    return {"ok": not motivos, "motivos": motivos,
            "pid": pids.pop() if len(pids) == 1 else None,
            "amostras": len(amostras),
            "captura_completa": completa,
            "frame_inicial": validos[0] if validos else None,
            "frame_final": validos[-1] if validos else None}


def _par_valido(a: dict, b: dict) -> bool:
    return (a.get("pid") == b.get("pid") and not a.get("erro_global")
            and not b.get("erro_global") and inteiro(a.get("frame"))
            and inteiro(b.get("frame")) and b["frame"] > a["frame"]
            and all(_valor_recurso(x, r)["status"] == "ok" and _valor_recurso(x, r)["legivel"]
                    for x in (a, b) for r in RECURSOS))


# --------------------------------------------------------------- instancias
def preparar(amostras: list[dict]) -> dict:
    serie = validar_serie(amostras)
    instancias: dict[str, dict] = {}
    por_amostra: list[dict] = []
    atual: dict[int, str | None] = {}
    geracoes: dict[int, int] = {}
    for idx, amostra in enumerate(amostras):
        frame = amostra.get("frame") if isinstance(amostra, dict) else None
        completa = _amostra_tem_todos_os_slots(amostra) if isinstance(amostra, dict) else False
        mapa: dict[int, dict] = {}
        for bruto in (amostra.get("slots") if isinstance(amostra, dict) else []) or []:
            s = _dados_slot(bruto)
            slot = s["slot"]
            if not inteiro(slot):
                continue
            if s["leitura_completa"] and s["flag_260"] == 1:
                chave_ant = atual.get(slot)
                if chave_ant is None or instancias[chave_ant]["ator"] != s["ator"]:
                    g = geracoes.get(slot, 0)
                    geracoes[slot] = g + 1
                    chave = f"{slot}:0x{s['ator']:08X}:g{g}"
                    instancias[chave] = {"chave": chave, "slot": slot, "ator": s["ator"],
                                         "geracao": g, "primeiro_frame": frame,
                                         "ultimo_frame": frame, "primeira_amostra": idx,
                                         "ultima_amostra": idx, "lacunas": []}
                    atual[slot] = chave
                else:
                    chave = chave_ant
                    instancias[chave]["ultimo_frame"] = frame
                    instancias[chave]["ultima_amostra"] = idx
                mapa[slot] = {"dados": s, "chave": chave, "declarante": declarante(bruto),
                              "situacao": "vivo"}
            elif s["leitura_completa"] and s["flag_260"] == 0:
                atual[slot] = None
                mapa[slot] = {"dados": s, "chave": None, "declarante": False,
                              "situacao": "inativo"}
            elif s["leitura_completa"]:
                chave = atual.get(slot)
                if chave:
                    instancias[chave]["lacunas"].append(frame)
                mapa[slot] = {"dados": s, "chave": chave, "declarante": False,
                              "situacao": "desconhecido"}
            else:
                chave = atual.get(slot)
                if chave:
                    instancias[chave]["lacunas"].append(frame)
                mapa[slot] = {"dados": s, "chave": chave, "declarante": False,
                              "situacao": "incompleto"}
        for slot_faltante in list(atual):
            if slot_faltante in mapa:
                continue
            if completa:
                atual[slot_faltante] = None
                mapa[slot_faltante] = {"dados": {}, "chave": None, "declarante": False,
                                       "situacao": "inativo"}
            else:
                mapa[slot_faltante] = {"dados": {}, "chave": atual.get(slot_faltante),
                                       "declarante": False,
                                       "situacao": "ausente_parcial"}
        por_amostra.append(mapa)
    return {"serie": serie, "por_amostra": por_amostra, "instancias": instancias}


def _vivos(mapa: dict) -> set[str]:
    return {v["chave"] for v in mapa.values() if v["situacao"] == "vivo" and v["chave"]}


def _declarantes(mapa: dict) -> set[str]:
    return {v["chave"] for v in mapa.values() if v["declarante"] and v["chave"]}


# ------------------------------------------------------------------- baseline
def _baseline(prep: dict, amostras: list[dict], baseline: list[dict]) -> dict:
    registros, avisos = [], []
    for pedido in baseline:
        faltando = [c for c in ("slot", "classe", "vtable", "justificativa")
                    if pedido.get(c) in (None, "")]
        if faltando:
            avisos.append(f"baseline rejeitado: faltam {faltando} em {pedido}")
            continue
        if not inteiro(pedido["slot"]) or not 0 <= pedido["slot"] < NOS:
            avisos.append(f"baseline rejeitado: slot invalido {pedido.get('slot')!r}")
            continue
        achado = None
        for idx, mapa in enumerate(prep["por_amostra"]):
            if amostras[idx].get("erro_global"):
                continue
            for chave in sorted(_declarantes(mapa)):
                inst = prep["instancias"][chave]
                if inst["slot"] != pedido["slot"]:
                    continue
                d = mapa[inst["slot"]]["dados"]
                # primeiro objeto da identidade validada, na geracao correspondente
                if (d.get("classe") == pedido["classe"] and d.get("vtable") == pedido["vtable"]
                        and (d.get("l1"), d.get("l2"), d.get("l3")) ==
                        (IDS_PC00N["L1"], IDS_PC00N["L2"], IDS_PC00N["L3"])):
                    achado = {"chave": chave, "slot": inst["slot"], "ator": inst["ator"],
                              "geracao": inst["geracao"],
                              "classe_0xAC": d.get("classe"), "vtable": d.get("vtable"),
                              "ids": (d.get("l1"), d.get("l2"), d.get("l3")),
                              "primeiro_frame": inst["primeiro_frame"],
                              "pid": amostras[idx].get("pid"),
                              "justificativa": pedido.get("justificativa"),
                              "evidencia": pedido.get("evidencia")}
                    break
            if achado:
                break
        if achado:
            registros.append(achado)
        else:
            avisos.append(f"baseline nao resolvido (identidade nao confere): {pedido}")
    return {"instancias": registros, "avisos": avisos}


# ------------------------------------------------------------------- eventos
def detectar_eventos(prep: dict, amostras: list[dict], baseline_spec=()) -> dict:
    ev = {k: [] for k in ("instancia_criada", "instancia_destruida",
                         "instancia_substituida", "declarante_entrou",
                         "declarante_saiu", "ids_mudaram", "classe_mudou",
                         "raiz_mudou", "reconstrucao_possivel",
                         "transicao_desconhecida", "handles")}
    intervalos = []
    for i in range(len(amostras) - 1):
        a, b = amostras[i], amostras[i + 1]
        if not _par_valido(a, b):
            continue
        ma, mb = prep["por_amostra"][i], prep["por_amostra"][i + 1]
        vivos_a, vivos_b = _vivos(ma), _vivos(mb)
        presentes_a = set()
        for v in ma.values():
            if v["chave"]:
                presentes_a.add(v["chave"])
        novos = {k for k in vivos_b if k not in presentes_a}
        substituidas = set()
        for slot in set(ma) & set(mb):
            ka, kb = ma[slot].get("chave"), mb[slot].get("chave")
            if (ka and kb and ka != kb and ma[slot]["situacao"] == "vivo"
                    and mb[slot]["situacao"] == "vivo"):
                substituidas.add((ka, kb))
        substituidas_de = {ka for ka, _ in substituidas}
        destruidas, desconhecidas = set(), set()
        for chave in vivos_a - vivos_b:
            slot = prep["instancias"][chave]["slot"]
            situacao = mb.get(slot, {}).get("situacao", "ausente")
            if chave in substituidas_de:
                continue
            if situacao in ("incompleto", "ausente_parcial", "desconhecido"):
                desconhecidas.add(chave)
            else:
                destruidas.add(chave)
        declarantes_a, declarantes_b = _declarantes(ma), _declarantes(mb)
        entrou = declarantes_b - declarantes_a
        saiu = declarantes_a - declarantes_b
        ids_mudaram = {}
        classe_mudou, raiz_mudou = set(), set()
        for chave in vivos_a & vivos_b:
            slot = prep["instancias"][chave]["slot"]
            da, db = ma[slot]["dados"], mb[slot]["dados"]
            if (da.get("l1"), da.get("l2"), da.get("l3")) != (db.get("l1"), db.get("l2"), db.get("l3")):
                ids_mudaram[chave] = {"antes": (da.get("l1"), da.get("l2"), da.get("l3")),
                                      "depois": (db.get("l1"), db.get("l2"), db.get("l3"))}
            if da.get("classe") != db.get("classe"):
                classe_mudou.add(chave)
                ev["classe_mudou"].append({"instancia": chave, "antes": da.get("classe"),
                                           "depois": db.get("classe"), "frame": b.get("frame")})
            if da.get("raiz") != db.get("raiz"):
                raiz_mudou.add(chave)
                ev["raiz_mudou"].append({"instancia": chave, "antes": da.get("raiz"),
                                         "depois": db.get("raiz"), "frame": b.get("frame")})
                ev["reconstrucao_possivel"].append({"instancia": chave, "frame": b.get("frame")})
        for chave in sorted(novos):
            ev["instancia_criada"].append({"instancia": chave, "frame": b.get("frame")})
        for chave in sorted(destruidas):
            ev["instancia_destruida"].append({"instancia": chave, "frame": b.get("frame")})
        for chave in sorted(desconhecidas):
            ev["transicao_desconhecida"].append({"instancia": chave, "frame": b.get("frame")})
        for antes, depois in sorted(substituidas):
            ev["instancia_substituida"].append({"antes": antes, "depois": depois,
                                                "frame": b.get("frame")})
        for chave in sorted(entrou):
            ev["declarante_entrou"].append({"instancia": chave, "frame": b.get("frame")})
        for chave in sorted(saiu):
            ev["declarante_saiu"].append({"instancia": chave, "frame": b.get("frame")})
        handles = {}
        for nome in RECURSOS:
            va, vb = _valor_recurso(a, nome), _valor_recurso(b, nome)
            tipo = tipo_transicao_handle(nome, va["handle_bruto"], vb["handle_bruto"])
            if tipo in ("valido_igual", "nulo_igual"):
                continue
            h = {"recurso": nome, "frame_antes": a.get("frame"),
                 "frame_depois": b.get("frame"), "tipo": tipo,
                 "handle_antes": va["handle"], "handle_depois": vb["handle"],
                 "contador_antes": va["contador"], "contador_depois": vb["contador"],
                 "perda": None}
            if tipo in ("valido_para_nulo", "valido_para_outro_valido"):
                h["perda"] = _perda_persistente(amostras, i + 2, nome)
            handles[nome] = h
            ev["handles"].append(h)
        intervalos.append({
            "i": i, "frame_antes": a.get("frame"), "frame_depois": b.get("frame"),
            "prova": _amostra_tem_todos_os_slots(a) and _amostra_tem_todos_os_slots(b),
            "vivos_antes": sorted(vivos_a), "vivos_depois": sorted(vivos_b),
            "novos": sorted(novos), "destruidas": sorted(destruidas),
            "desconhecidas": sorted(desconhecidas),
            "substituidas": sorted(substituidas),
            "sobreviventes_estaveis": sorted(vivos_a & vivos_b),
            "ids_mudaram": sorted(ids_mudaram),
            "classe_mudou": sorted(classe_mudou),
            "raiz_mudou": sorted(raiz_mudou),
            "handles": handles,
            "valores_antes": {r: _valor_recurso(a, r) for r in RECURSOS},
            "valores_depois": {r: _valor_recurso(b, r) for r in RECURSOS},
        })
    ev["intervalos"] = intervalos
    ev["baseline_inicial"] = _baseline(prep, amostras, list(baseline_spec))
    return ev


def _perda_persistente(amostras: list[dict], inicio: int, nome: str) -> str:
    """Persistente exige 3 observacoes validas com FRAMES DISTINTOS e mesmo PID.

    Interpretacao registrada: a perda e o handle VAZIO (sentinela) repetido.
    Uma leitura com handle valido cancela (handle_recuperado).
    """
    frames = set()
    pid = None
    for j in range(inicio, len(amostras)):
        a = amostras[j]
        if not isinstance(a, dict) or a.get("erro_global"):
            continue
        if pid is None:
            pid = a.get("pid")
        elif a.get("pid") != pid:
            break
        v = _valor_recurso(a, nome)
        if v["status"] != "ok" or v["contador"] is None:
            continue
        frame = a.get("frame")
        if not inteiro(frame) or frame in frames:
            continue
        frames.add(frame)
        if handle_valido(nome, v["handle"]):
            return "transitoria"
        if len(frames) >= MIN_AMOSTRAS_POS:
            return "persistente"
    return "inconclusiva"


def _estabilidade_posterior(prep: dict, amostras: list[dict], depois: int, chave: str,
                            campo: str, id_esperado: int) -> tuple[bool, str]:
    for j in range(depois + 1, len(amostras)):
        if not _par_valido(amostras[j - 1], amostras[j]):
            continue
        for v in prep["por_amostra"][j].values():
            if v.get("chave") == chave and v["situacao"] == "vivo":
                if v["dados"].get(campo) == id_esperado:
                    return True, None
                return False, "id_nao_mantido"
        return False, "instancia_nao_viva"
    return False, "sem_amostra_posterior"


# --------------------------------------------------------------------- ledger
def construir_ledger(ev: dict, prep: dict, amostras: list[dict]) -> dict:
    """Ledger por recurso: aquisicoes, destruicoes, nao atribuidos e casamento 1:1."""
    baseline_chaves = {b["chave"] for b in ev["baseline_inicial"]["instancias"]}
    ledger = {r: {"aquisicoes": [], "destruicoes": [], "nao_atribuidos": [],
                  "casamentos": [], "abertas": []} for r in RECURSOS}
    for intervalo in ev["intervalos"]:
        i = intervalo["i"]
        for nome in RECURSOS:
            va = intervalo["valores_antes"][nome]
            vb = intervalo["valores_depois"][nome]
            if va["contador"] is None or vb["contador"] is None:
                continue
            delta = vb["contador"] - va["contador"]
            # ---- aquisicao -------------------------------------------------------
            reg_aq = None
            if delta > 0:
                reg_aq = _avaliar_aquisicao(intervalo, prep, amostras, nome, i, va, vb)
                ledger[nome]["aquisicoes"].append(reg_aq)
            # ---- destruicao ------------------------------------------------------
            reg_dest = []
            for chave in intervalo["destruidas"]:
                reg_dest.append(_avaliar_destruicao(intervalo, nome, chave, va, vb, ledger,
                                                   baseline_chaves))
            ledger[nome]["destruicoes"].extend(reg_dest)
            # ---- delta nao atribuido --------------------------------------------
            explicado = (1 if reg_aq and reg_aq["status"] == "comprovada" else 0) - len(reg_dest)
            residual = delta - explicado
            if residual != 0:
                ledger[nome]["nao_atribuidos"].append(
                    {"recurso": nome, "frame_antes": intervalo["frame_antes"],
                     "frame_depois": intervalo["frame_depois"], "delta": delta,
                     "residual": residual,
                     "motivo": ("incremento nao atribuido" if residual > 0
                                else "decremento nao atribuido"),
                     "prova": intervalo["prova"]})
    # ---- casamento 1:1 ------------------------------------------------------
    for nome in RECURSOS:
        usadas = set()
        for aq in ledger[nome]["aquisicoes"]:
            if aq["status"] != "comprovada":
                continue
            candidatas = [k for k, des in enumerate(ledger[nome]["destruicoes"])
                          if des["instancia"] == aq["instancia"] and k not in usadas
                          and des["frame_antes"] >= aq["frame_depois"]]
            if len(candidatas) == 1:
                k = candidatas[0]
                usadas.add(k)
                ledger[nome]["casamentos"].append(
                    {"aquisicao": aq, "destruicao": ledger[nome]["destruicoes"][k]})
            elif len(candidatas) == 0:
                ledger[nome]["abertas"].append(aq)
            else:
                ledger[nome]["nao_atribuidos"].append(
                    {"recurso": nome, "delta": 0, "residual": 0,
                     "motivo": f"aquisicao de {aq['instancia']} com {len(candidatas)} destruicoes possiveis",
                     "prova": aq.get("prova", False)})
        for k, des in enumerate(ledger[nome]["destruicoes"]):
            if k not in usadas:
                ledger[nome]["nao_atribuidos"].append(
                    {"recurso": nome, "frame_antes": des["frame_antes"],
                     "frame_depois": des["frame_depois"], "delta": 0, "residual": 0,
                     "motivo": f"destruicao de {des['instancia']} sem aquisicao correspondente",
                     "prova": des.get("prova", False)})
    return ledger


def _avaliar_aquisicao(intervalo, prep, amostras, nome, i, va, vb):
    campo, id_esperado = CAMPO_ID[nome], IDS_PC00N[nome]
    novos = set(intervalo["novos"])
    candidatos = []
    for chave in novos:
        slot = prep["instancias"][chave]["slot"]
        if prep["por_amostra"][i + 1][slot]["dados"].get(campo) == id_esperado:
            candidatos.append(chave)
    reg = {"recurso": nome, "frame_antes": intervalo["frame_antes"],
           "frame_depois": intervalo["frame_depois"],
           "contador_antes": va["contador"], "contador_depois": vb["contador"],
           "delta_observado": vb["contador"] - va["contador"],
           "handle_antes": va["handle"], "handle_depois": vb["handle"],
           "prova": intervalo["prova"], "novos": sorted(novos),
           "candidatos_relevantes": sorted(candidatos),
           "instancia": None, "status": None, "motivos": []}
    if not intervalo["prova"]:
        reg["motivos"].append("captura_parcial")
    if len(novos) > 1:
        reg["motivos"].append("multiplos_novos")
    if len(candidatos) != 1:
        reg["motivos"].append("sem_candidato_relevante" if not candidatos
                              else "multiplos_candidatos_relevantes")
    if intervalo["destruidas"] or intervalo["substituidas"]:
        reg["motivos"].append("saida_concorrente")
    if intervalo["ids_mudaram"]:
        reg["motivos"].append("ids_concorrentes")
    if intervalo["classe_mudou"]:
        reg["motivos"].append("classe_concorrente")
    if intervalo["desconhecidas"]:
        reg["motivos"].append("transicao_desconhecida_concorrente")
    if len(candidatos) == 1:
        chave = candidatos[0]
        reg["instancia"] = chave
        outras = set(intervalo["raiz_mudou"]) - {chave}
        if outras:
            reg["motivos"].append("reconstrucao_concorrente")
        if chave in intervalo["raiz_mudou"]:
            reg["motivos"].append("reconstrucao_no_candidato")
    if not handle_valido(nome, va["handle"]):
        reg["motivos"].append("handle_antes_invalido")
    if va["handle"] != vb["handle"] or not handle_valido(nome, vb["handle"]):
        reg["motivos"].append("handle_mudou")
    if reg["instancia"]:
        estavel, motivo = _estabilidade_posterior(prep, amostras, i + 1, reg["instancia"],
                                                  campo, id_esperado)
        reg["estabilidade_posterior"] = {"ok": estavel, "motivo": motivo}
        if not estavel:
            reg["motivos"].append(motivo)
    if not reg["motivos"]:
        reg["status"] = "comprovada"
    elif any(x in reg["motivos"] for x in
             ("multiplos_novos", "multiplos_candidatos_relevantes", "saida_concorrente",
              "ids_concorrentes", "classe_concorrente", "transicao_desconhecida_concorrente",
              "handle_mudou", "reconstrucao_concorrente", "reconstrucao_no_candidato")):
        reg["status"] = "ambigua"
    else:
        reg["status"] = "nao_comprovada"
    return reg


def _avaliar_destruicao(intervalo, nome, chave, va, vb, ledger, baseline_chaves):
    adquiriu = any(x.get("instancia") == chave and x["recurso"] == nome
                   and x["status"] == "comprovada" for x in ledger[nome]["aquisicoes"])
    reg = {"recurso": nome, "instancia": chave,
           "frame_antes": intervalo["frame_antes"], "frame_depois": intervalo["frame_depois"],
           "contador_antes": va["contador"], "contador_depois": vb["contador"],
           "delta_observado": (vb["contador"] - va["contador"]
                               if None not in (va["contador"], vb["contador"]) else None),
           "handle_antes": va["handle"], "handle_depois": vb["handle"],
           "prova": intervalo["prova"], "status": None, "motivos": []}
    if not adquiriu:
        reg["motivos"].append("sem_aquisicao_comprovada")
        reg["status"] = "sem_aquisicao"
        return reg
    if not intervalo["prova"]:
        reg["motivos"].append("captura_parcial")
        reg["status"] = "inconclusivo"
        return reg
    if (intervalo["novos"] or intervalo["substituidas"] or intervalo["desconhecidas"]
            or len(intervalo["destruidas"]) > 1 or intervalo["ids_mudaram"]
            or intervalo["classe_mudou"]):
        reg["motivos"].append("evento_concorrente")
        reg["status"] = "inconclusivo"
        return reg
    sobreviventes = set(intervalo["sobreviventes_estaveis"])
    if not sobreviventes:
        reg["motivos"].append("sem_sobrevivente")
        reg["status"] = "inconclusivo"
        return reg
    reg["sobreviventes_estaveis"] = sorted(sobreviventes)
    titularidade = {
        s: ("aquisicao_comprovada"
            if any(x.get("instancia") == s and x["recurso"] == nome
                   and x["status"] == "comprovada" for x in ledger[nome]["aquisicoes"])
            else ("baseline" if s in baseline_chaves else None))
        for s in sobreviventes}
    reg["titularidade_sobrevivente"] = titularidade
    if not all(titularidade.values()):
        reg["motivos"].append("titularidade_sobrevivente_nao_demonstrada")
        reg["status"] = "inconclusivo"
        return reg
    delta = reg["delta_observado"]
    if delta is None:
        reg["motivos"].append("leitura_incompleta")
        reg["status"] = "dados_insuficientes"
        return reg
    if delta > 0 or delta < -1:
        reg["motivos"].append("DECREMENTO_REFCOUNT_INESPERADO" if delta < -1
                              else "CONTADOR_AUMENTOU")
    if delta == 0:
        reg["motivos"].append("contador_nao_mudou")
        reg["status"] = "inconclusivo"
        return reg
    if va["handle"] == vb["handle"] and handle_valido(nome, va["handle"]) \
            and handle_valido(nome, vb["handle"]) and delta == -1:
        reg["status"] = "balanceado"
    elif va["handle"] != vb["handle"] or delta != -1:
        h = (intervalo["handles"].get(nome) or {})
        reg["perda"] = h.get("perda")
        if reg["perda"] == "persistente":
            reg["status"] = "corrompido"
        elif reg["perda"] == "transitoria":
            reg["motivos"].append("handle_recuperado")
            reg["status"] = "inconclusivo"
        else:
            reg["motivos"].append("janela_posterior_insuficiente")
            reg["status"] = "inconclusivo"
    else:
        reg["status"] = "inconclusivo"
    return reg


# ---------------------------------------------------------------- resultado
def _resultado_recurso(nome: str, serie_ok: bool, ledger: dict) -> dict:
    l = ledger[nome]
    casamentos = l["casamentos"]
    abertas = l["abertas"]
    nao_atrib = l["nao_atribuidos"]
    status_cas = {c["destruicao"]["status"] for c in casamentos}
    if not serie_ok:
        resultado = "DADOS_INSUFICIENTES"
    elif "corrompido" in status_cas:
        resultado = "TITULAR_SOBREVIVENTE_CORROMPIDO"
    elif "forcado" in status_cas:
        resultado = "LIBERACAO_FORCADA"
    elif any(x["status"] == "ambigua" for x in l["aquisicoes"]):
        resultado = "AQUISICAO_AMBIGUA"
    elif any(x.get("delta") is not None and x.get("delta", 0) < -1 for x in nao_atrib):
        resultado = "DECREMENTO_REFCOUNT_INESPERADO"
    elif not [x for x in l["aquisicoes"] if x["status"] == "comprovada"]:
        resultado = "AQUISICAO_NAO_COMPROVADA"
    elif abertas:
        resultado = "LIBERACAO_NAO_COMPROVADA"
    elif nao_atrib:
        resultado = "INCONCLUSIVO"
    elif casamentos and all(c["destruicao"]["status"] == "balanceado" for c in casamentos):
        resultado = "BALANCEADO"
    else:
        resultado = "INCONCLUSIVO"
    return {"recurso": nome, "id": IDS_PC00N[nome],
            "incremento_comprovado": bool([x for x in l["aquisicoes"] if x["status"] == "comprovada"]),
            "decremento_comprovado": bool(casamentos) and status_cas == {"balanceado"},
            "handle_preservado": bool(casamentos) and all(
                c["destruicao"]["handle_antes"] == c["destruicao"]["handle_depois"]
                and handle_valido(nome, c["destruicao"]["handle_antes"]) for c in casamentos),
            "ciclos_casados": len(casamentos), "ciclos_abertos": len(abertas),
            "nao_atribuidos": len(nao_atrib),
            "resultado": resultado}


def analisar(amostras, baseline_spec=()) -> dict:
    prep = preparar(amostras)
    ev = detectar_eventos(prep, amostras, baseline_spec)
    ledger = construir_ledger(ev, prep, amostras)
    classificacao = {r: _resultado_recurso(r, prep["serie"]["ok"], ledger)
                     for r in RECURSOS}
    resultados = {c["resultado"] for c in classificacao.values()}
    if resultados == {"BALANCEADO"}:
        geral = "BALANCEADO"
    elif "TITULAR_SOBREVIVENTE_CORROMPIDO" in resultados:
        geral = "TITULAR_SOBREVIVENTE_CORROMPIDO"
    elif "LIBERACAO_FORCADA" in resultados:
        geral = "LIBERACAO_FORCADA"
    elif "AQUISICAO_AMBIGUA" in resultados:
        geral = "AQUISICAO_AMBIGUA"
    elif "DECREMENTO_REFCOUNT_INESPERADO" in resultados:
        geral = "DECREMENTO_REFCOUNT_INESPERADO"
    elif "DADOS_INSUFICIENTES" in resultados:
        geral = "DADOS_INSUFICIENTES"
    elif len(resultados) == 1:
        geral = resultados.pop()
    else:
        geral = "MISTO_INCONCLUSIVO"
    return {"serie": prep["serie"], "modo": "prova" if prep["serie"].get("captura_completa")
            else "diagnostico",
            "instancias": list(prep["instancias"].values()),
            "baseline": ev["baseline_inicial"],
            "eventos": {k: v for k, v in ev.items() if k != "intervalos"},
            "intervalos": len(ev["intervalos"]),
            "ledger": ledger, "classificacao": classificacao,
            "resultado_geral": geral,
            "aviso": "modelo de analise; nao e validacao dinamica do jogo"}


def relatorio_markdown(analise: dict) -> str:
    s = analise["serie"]
    linhas = ["# Analise causal de ownership L1/L2/L3 (PC00N)", "",
              f"- Serie valida: **{s['ok']}** ({s.get('motivos')})",
              f"- Modo: **{analise['modo']}** (captura_completa={s.get('captura_completa')})",
              f"- PID: {s.get('pid')} | amostras: {s.get('amostras')} | "
              f"frame {s.get('frame_inicial')} -> {s.get('frame_final')}",
              f"- Baseline: {[b['chave'] for b in analise['baseline']['instancias']]} "
              f"| avisos: {analise['baseline']['avisos']}",
              f"- Resultado geral: **{analise['resultado_geral']}**", "",
              "| Recurso | ID | Incremento | Decremento | Handle preservado | Ciclos casados | Abertos | Nao atribuidos | Resultado |",
              "|---|---|---|---|---|---|---|---|---|"]
    for nome in RECURSOS:
        c = analise["classificacao"][nome]
        linhas.append(f"| {nome} | {c['id']} | {c['incremento_comprovado']} | "
                      f"{c['decremento_comprovado']} | {c['handle_preservado']} | "
                      f"{c['ciclos_casados']} | {c['ciclos_abertos']} | "
                      f"{c['nao_atribuidos']} | **{c['resultado']}** |")
    linhas += ["", f"> {analise['aviso']}"]
    return "\n".join(linhas) + "\n"


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("captura", type=Path)
    p.add_argument("--baseline", action="append", default=[],
                   help="slot=<n>,classe=<hex>,vtable=<hex>,justificativa=<texto>[,evidencia=<texto>]")
    p.add_argument("--json", type=Path, default=None)
    p.add_argument("--markdown", type=Path, default=None)
    a = p.parse_args(argv)
    amostras = []
    for linha in a.captura.read_text(encoding="utf-8").splitlines():
        if linha.strip() and '"amostra"' in linha:
            amostras.append(json.loads(linha)["amostra"])
    baseline = []
    for espec in a.baseline:
        campos = dict(parte.split("=", 1) for parte in espec.split(",") if "=" in parte)
        baseline.append({"slot": int(campos["slot"], 0) if "slot" in campos else None,
                         "classe": int(campos["classe"], 0) if "classe" in campos else None,
                         "vtable": int(campos["vtable"], 0) if "vtable" in campos else None,
                         "justificativa": campos.get("justificativa"),
                         "evidencia": campos.get("evidencia")})
    analise = analisar(amostras, baseline)
    texto = relatorio_markdown(analise)
    print(texto)
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(analise, indent=1), encoding="utf-8")
    if a.markdown:
        a.markdown.parent.mkdir(parents=True, exist_ok=True)
        a.markdown.write_text(texto, encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
