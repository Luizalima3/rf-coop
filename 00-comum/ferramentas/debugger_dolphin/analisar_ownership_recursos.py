"""Analise CAUSAL de ownership dos recursos L1/L2/L3 do PC00N (Tarefa 45).

Conceitos independentes:
  INSTANCIA VIVA  ator com ponteiro validado e +0x260 lido como INTEIRO 1.
  DECLARANTE      instancia viva que declara IDs 0/0/2.
  TITULAR         instancia com AQUISICAO COMPROVADA de um recurso ESPECIFICO.

+0x260: 1 = vivo; 0 = inativo (leitura completa); 2 ou outro inteiro = desconhecido;
bool = invalido; ausente/ilegivel = desconhecido. 1->2 NAO e destruicao.

Aquisicao e provada por recurso e por instancia: o candidato precisa declarar o ID
daquele recurso (L1=0, L2=0, L3=2), ser o unico candidato relevante, sem evento
concorrente, com contador +1, handle nao sentinela preservado e estabilidade numa
amostra posterior valida.

Handle: u32 sem sinal. Sentinela L1=0, L2=0xFFFFFFFF, L3=0; legado L2=-1 e
normalizado. Negativos (exceto o legado) e valores > 0xFFFFFFFF sao invalidos.

`BALANCEADO` geral so quando os TRES recursos sao balanceados, sem evento
inconclusivo/ambiguo/forcado/corrompido concorrente.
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
    """(valor canonico, legado_normalizado). None se invalido/ilegivel."""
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
    recursos = amostra.get("recursos_pc00n")
    r = (recursos.get(nome) if isinstance(recursos, dict) else None) or {}
    if not isinstance(r, dict):
        r = {}
    status = r.get("status")
    contador = r.get("contador")
    bruto = r.get("handle", r.get("recurso"))
    handle, legado = normalizar_handle(nome, bruto)
    fora_da_faixa = inteiro(bruto) and bruto != SENTINELA_LEGADO.get(nome) and \
        not 0 <= bruto <= MAX_U32
    out = {"status": status, "contador": contador if inteiro(contador) else None,
           "handle": handle, "handle_bruto": bruto, "legado_normalizado": legado,
           "fora_da_faixa_unsigned": fora_da_faixa}
    out["legivel"] = out["contador"] is not None and out["handle"] is not None
    out["inconsistente"] = status == "ok" and not out["legivel"]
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
    slots = amostra.get("slots")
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
        flag = s.get("flag_0x260")
        if flag is not None and not inteiro(flag):
            erros.append(f"slot {i}: +0x260 nao inteiro ({flag!r})")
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
    motivos = []
    if not amostras:
        return {"ok": False, "motivos": ["sem amostras"], "pid": None}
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
               for r in RECURSOS)
           for a in amostras if isinstance(a, dict)):
        motivos.append("recurso nao resolvido em alguma amostra")
    if any(a.get("erro_global") for a in amostras if isinstance(a, dict)):
        motivos.append("erro de leitura em alguma amostra")
    return {"ok": not motivos, "motivos": motivos,
            "pid": pids.pop() if len(pids) == 1 else None,
            "amostras": len(amostras),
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
                # +0x260 = 2 ou outro inteiro: DESCONHECIDO (nao e morte)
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


def _presentes(mapa: dict) -> set[str]:
    return {v["chave"] for v in mapa.values() if v["chave"]}


def _declarantes(mapa: dict) -> set[str]:
    return {v["chave"] for v in mapa.values() if v["declarante"] and v["chave"]}


# ------------------------------------------------------------------- eventos
def _baseline(prep: dict, amostras: list[dict], baseline: list[dict]) -> dict:
    """Resolve o baseline para INSTANCIAS exatas; sem migrar em reutilizacao."""
    registros, avisos = [], []
    for pedido in baseline:
        achado = None
        for idx, mapa in enumerate(prep["por_amostra"]):
            if amostras[idx].get("erro_global"):
                continue
            for chave in sorted(_declarantes(mapa)):
                inst = prep["instancias"][chave]
                if inst["slot"] != pedido.get("slot"):
                    continue
                dados = mapa[inst["slot"]]["dados"]
                if pedido.get("classe") is not None and dados.get("classe") != pedido["classe"]:
                    continue
                if pedido.get("vtable") is not None and dados.get("vtable") != pedido["vtable"]:
                    continue
                achado = {"chave": chave, "slot": inst["slot"], "ator": inst["ator"],
                          "classe_0xAC": dados.get("classe"), "vtable": dados.get("vtable"),
                          "ids": (dados.get("l1"), dados.get("l2"), dados.get("l3")),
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
        presentes_a = _presentes(ma)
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
        for chave in vivos_a & vivos_b:
            slot = prep["instancias"][chave]["slot"]
            da, db = ma[slot]["dados"], mb[slot]["dados"]
            if (da.get("l1"), da.get("l2"), da.get("l3")) != (db.get("l1"), db.get("l2"), db.get("l3")):
                ids_mudaram[chave] = {"antes": (da.get("l1"), da.get("l2"), da.get("l3")),
                                      "depois": (db.get("l1"), db.get("l2"), db.get("l3"))}
            if da.get("classe") != db.get("classe"):
                ev["classe_mudou"].append({"instancia": chave, "antes": da.get("classe"),
                                           "depois": db.get("classe"), "frame": b.get("frame")})
            if da.get("raiz") != db.get("raiz"):
                ev["raiz_mudou"].append({"instancia": chave, "antes": da.get("raiz"),
                                         "depois": db.get("raiz"), "frame": b.get("frame")})
                ev["reconstrucao_possivel"].append({"instancia": chave, "frame": b.get("frame")})
        for chave, info in ids_mudaram.items():
            ev["ids_mudaram"].append({"instancia": chave, "frame": b.get("frame"), **info})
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
            "vivos_antes": sorted(vivos_a), "vivos_depois": sorted(vivos_b),
            "novos": sorted(novos), "destruidas": sorted(destruidas),
            "desconhecidas": sorted(desconhecidas),
            "substituidas": sorted(substituidas),
            "slots_incompletos": sorted(
                {slot for mapa in (ma, mb) for slot, v in mapa.items()
                 if v["situacao"] in ("incompleto", "desconhecido")}),
            "sobreviventes_estaveis": sorted(vivos_a & vivos_b),
            "ids_mudaram": sorted(ids_mudaram),
            "classe_mudou": sorted({x["instancia"] for x in ev["classe_mudou"]
                                    if x["frame"] == b.get("frame")}),
            "raiz_mudou": sorted({x["instancia"] for x in ev["raiz_mudou"]
                                  if x["frame"] == b.get("frame")}),
            "handles": handles,
            "valores_antes": {r: _valor_recurso(a, r) for r in RECURSOS},
            "valores_depois": {r: _valor_recurso(b, r) for r in RECURSOS},
        })
    ev["intervalos"] = intervalos
    ev["baseline_inicial"] = _baseline(prep, amostras, list(baseline_spec))
    return ev


def _perda_persistente(amostras: list[dict], inicio: int, nome: str) -> str:
    vistas = 0
    for j in range(inicio, len(amostras)):
        if not isinstance(amostras[j], dict) or amostras[j].get("erro_global"):
            continue
        v = _valor_recurso(amostras[j], nome)
        if not v["legivel"]:
            continue
        vistas += 1
        if handle_valido(nome, v["handle"]):
            return "transitoria"
        if vistas >= MIN_AMOSTRAS_POS:
            return "persistente"
    return "inconclusiva"


# ---------------------------------------------------------------- aquisicoes
def _comprovar_aquisicoes(ev: dict, prep: dict, amostras: list[dict]) -> list[dict]:
    registros = []
    for intervalo in ev["intervalos"]:
        i = intervalo["i"]
        for nome in RECURSOS:
            va = intervalo["valores_antes"][nome]
            vb = intervalo["valores_depois"][nome]
            subiu = (va["contador"] is not None and vb["contador"] is not None
                     and vb["contador"] == va["contador"] + 1)
            if not subiu:
                continue
            campo, id_esperado = CAMPO_ID[nome], IDS_PC00N[nome]
            novos = set(intervalo["novos"])
            candidatos = []
            for chave in novos:
                slot = prep["instancias"][chave]["slot"]
                dados = prep["por_amostra"][i + 1][slot]["dados"]
                if dados.get(campo) == id_esperado:
                    candidatos.append(chave)
            reg = {"recurso": nome, "frame_antes": intervalo["frame_antes"],
                   "frame_depois": intervalo["frame_depois"],
                   "contador_antes": va["contador"], "contador_depois": vb["contador"],
                   "handle_antes": va["handle"], "handle_depois": vb["handle"],
                   "novos": sorted(novos), "candidatos_relevantes": sorted(candidatos),
                   "status": None, "motivos": []}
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
            if len(candidatos) == 1 and not reg["motivos"]:
                chave = candidatos[0]
                reg["instancia"] = chave
                if not handle_valido(nome, va["handle"]):
                    reg["motivos"].append("handle_antes_invalido")
                if va["handle"] != vb["handle"] or not handle_valido(nome, vb["handle"]):
                    reg["motivos"].append("handle_mudou")
                # estabilidade posterior: proxima amostra valida
                estavel, motivo = _estabilidade_posterior(prep, amostras, i + 1, chave, campo,
                                                          id_esperado)
                reg["estabilidade_posterior"] = {"ok": estavel, "motivo": motivo}
                if not estavel:
                    reg["motivos"].append(motivo)
            reg["status"] = "comprovada" if not reg["motivos"] else (
                "ambigua" if any(x in reg["motivos"] for x in
                                 ("multiplos_novos", "multiplos_candidatos_relevantes",
                                  "saida_concorrente", "ids_concorrentes", "classe_concorrente",
                                  "transicao_desconhecida_concorrente", "handle_mudou"))
                else "nao_comprovada")
            registros.append(reg)
    return registros


def _estabilidade_posterior(prep: dict, amostras: list[dict], depois: int, chave: str,
                            campo: str, id_esperado: int) -> tuple[bool, str]:
    """Confirma a instancia numa amostra POSTERIOR valida (mesma chave e ID)."""
    for j in range(depois + 1, len(amostras)):
        if not _par_valido(amostras[j - 1], amostras[j]):
            continue
        mapa = prep["por_amostra"][j]
        for v in mapa.values():
            if v.get("chave") == chave and v["situacao"] == "vivo":
                if v["dados"].get(campo) == id_esperado:
                    return True, None
                return False, "id_nao_mantido"
        return False, "instancia_nao_viva"
    return False, "sem_amostra_posterior"


# ---------------------------------------------------------------- destruicoes
def _classificar_destruicoes(ev: dict, aquisicoes: list[dict],
                            baseline: dict) -> list[dict]:
    registros = []
    baseline_chaves = {b["chave"] for b in baseline["instancias"]}
    for intervalo in ev["intervalos"]:
        if not intervalo["destruidas"]:
            continue
        sobreviventes = set(intervalo["sobreviventes_estaveis"])
        motivos_concorrentes = []
        if intervalo["desconhecidas"]:
            motivos_concorrentes.append("transicao_desconhecida")
        if intervalo["slots_incompletos"]:
            motivos_concorrentes.append("falha_de_leitura")
        if intervalo["novos"]:
            motivos_concorrentes.append("nova_instancia")
        if intervalo["substituidas"]:
            motivos_concorrentes.append("substituicao")
        if len(intervalo["destruidas"]) > 1:
            motivos_concorrentes.append("multiplas_destruicoes")
        if intervalo["ids_mudaram"]:
            motivos_concorrentes.append("ids_alterados")
        if intervalo["classe_mudou"]:
            motivos_concorrentes.append("classe_alterada")
        if intervalo["raiz_mudou"]:
            motivos_concorrentes.append("raiz_alterada_em_vivo")
        for nome in RECURSOS:
            va = intervalo["valores_antes"][nome]
            vb = intervalo["valores_depois"][nome]
            for chave in intervalo["destruidas"]:
                adquiriu = any(x.get("instancia") == chave and x["recurso"] == nome
                               and x["status"] == "comprovada" for x in aquisicoes)
                titularidade = {
                    s: ("aquisicao_comprovada"
                        if any(x.get("instancia") == s and x["recurso"] == nome
                               and x["status"] == "comprovada" for x in aquisicoes)
                        else ("baseline" if s in baseline_chaves else None))
                    for s in sobreviventes}
                h = intervalo["handles"].get(nome) or {}
                reg = {"recurso": nome, "instancia": chave,
                       "frame_antes": intervalo["frame_antes"],
                       "frame_depois": intervalo["frame_depois"],
                       "contador_antes": va["contador"], "contador_depois": vb["contador"],
                       "handle_antes": va["handle"], "handle_depois": vb["handle"],
                       "sobreviventes_estaveis": sorted(sobreviventes),
                       "titularidade_sobrevivente": titularidade,
                       "motivos_concorrentes": list(motivos_concorrentes),
                       "perda": h.get("perda"), "status": None, "motivos": []}
                if not adquiriu:
                    reg["motivos"].append("sem_aquisicao_comprovada")
                    reg["status"] = "sem_aquisicao"
                    registros.append(reg)
                    continue
                if motivos_concorrentes:
                    reg["motivos"].extend(motivos_concorrentes)
                    reg["status"] = "inconclusivo"
                    registros.append(reg)
                    continue
                if not sobreviventes:
                    reg["motivos"].append("sem_sobrevivente")
                    reg["status"] = "inconclusivo"
                    registros.append(reg)
                    continue
                if va["contador"] is None or vb["contador"] is None or \
                        va["handle"] is None or vb["handle"] is None:
                    reg["motivos"].append("leitura_incompleta")
                    reg["status"] = "dados_insuficientes"
                    registros.append(reg)
                    continue
                delta = vb["contador"] - va["contador"]
                if delta > 0 or delta < -1:
                    reg["motivos"].append("DECREMENTO_REFCOUNT_INESPERADO" if delta < -1
                                          else "CONTADOR_AUMENTOU")
                if delta == 0:
                    reg["motivos"].append("contador_nao_mudou")
                    reg["status"] = "inconclusivo"
                    registros.append(reg)
                    continue
                if va["handle"] == vb["handle"] and handle_valido(nome, va["handle"]) \
                        and handle_valido(nome, vb["handle"]):
                    if delta == -1 and all(titularidade.values()):
                        reg["status"] = "balanceado"
                    elif delta != -1:
                        reg["status"] = "delta_inesperado"
                    else:
                        reg["motivos"].append("titularidade_sobrevivente_nao_demonstrada")
                        reg["status"] = "inconclusivo"
                else:
                    perda = reg["perda"]
                    if perda == "persistente":
                        reg["status"] = ("corrompido" if any(titularidade.values())
                                         else "forcado")
                    elif perda == "transitoria":
                        reg["motivos"].append("handle_recuperado")
                        reg["status"] = "inconclusivo"
                    else:
                        reg["motivos"].append("janela_posterior_insuficiente")
                        reg["status"] = "inconclusivo"
                registros.append(reg)
    return registros


# ---------------------------------------------------------------- resultado
def _resultado_recurso(nome: str, serie_ok: bool, aquisicoes: list[dict],
                       destruicoes: list[dict]) -> dict:
    aq = [x for x in aquisicoes if x["recurso"] == nome]
    des = [x for x in destruicoes if x["recurso"] == nome]
    provadas = [x for x in aq if x["status"] == "comprovada"]
    chaves = {x["instancia"] for x in provadas}
    des_rel = [x for x in des if x["instancia"] in chaves]
    status_des = {x["status"] for x in des_rel}
    if not serie_ok:
        resultado = "DADOS_INSUFICIENTES"
    elif "corrompido" in status_des:
        resultado = "TITULAR_SOBREVIVENTE_CORROMPIDO"
    elif "forcado" in status_des:
        resultado = "LIBERACAO_FORCADA"
    elif provadas and des_rel and status_des <= {"balanceado"}:
        resultado = "BALANCEADO"
    elif provadas and any(x["status"] == "inconclusivo" for x in des_rel):
        resultado = "INCONCLUSIVO"
    elif provadas and not des_rel:
        resultado = "LIBERACAO_NAO_COMPROVADA"
    elif not provadas and any(x["status"] == "ambigua" for x in aq):
        resultado = "AQUISICAO_AMBIGUA"
    elif not provadas:
        resultado = "AQUISICAO_NAO_COMPROVADA"
    else:
        resultado = "INCONCLUSIVO"
    return {"recurso": nome, "id": IDS_PC00N[nome],
            "incremento_comprovado": bool(provadas),
            "decremento_comprovado": bool(des_rel) and status_des == {"balanceado"},
            "handle_preservado": bool(des_rel) and all(
                x["handle_antes"] == x["handle_depois"]
                and handle_valido(nome, x["handle_antes"]) for x in des_rel),
            "instancias_adquirentes": sorted(chaves),
            "status_destruicoes": sorted(status_des),
            "resultado": resultado}


def analisar(amostras, baseline_spec=()) -> dict:
    prep = preparar(amostras)
    ev = detectar_eventos(prep, amostras, baseline_spec)
    aquisicoes = _comprovar_aquisicoes(ev, prep, amostras)
    destruicoes = _classificar_destruicoes(ev, aquisicoes, ev["baseline_inicial"])
    classificacao = {r: _resultado_recurso(r, prep["serie"]["ok"], aquisicoes, destruicoes)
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
    elif "DADOS_INSUFICIENTES" in resultados:
        geral = "DADOS_INSUFICIENTES"
    elif resultados == {"INCONCLUSIVO"}:
        geral = "INCONCLUSIVO"
    else:
        geral = "MISTO_INCONCLUSIVO"
    return {"serie": prep["serie"], "instancias": list(prep["instancias"].values()),
            "baseline": ev["baseline_inicial"],
            "eventos": {k: v for k, v in ev.items() if k != "intervalos"},
            "intervalos": len(ev["intervalos"]),
            "aquisicoes": aquisicoes, "destruicoes": destruicoes,
            "classificacao": classificacao, "resultado_geral": geral,
            "aviso": "modelo de analise; nao e validacao dinamica do jogo"}


def relatorio_markdown(analise: dict) -> str:
    s = analise["serie"]
    linhas = ["# Analise causal de ownership L1/L2/L3 (PC00N)", "",
              f"- Serie valida: **{s['ok']}** ({s.get('motivos')})",
              f"- PID: {s.get('pid')} | amostras: {s.get('amostras')} | "
              f"frame {s.get('frame_inicial')} -> {s.get('frame_final')}",
              f"- Baseline documentado: {analise['baseline'].get('instancias')}",
              f"- Avisos de baseline: {analise['baseline'].get('avisos')}",
              f"- Aquisicoes: {len(analise['aquisicoes'])} | "
              f"Destruicoes: {len(analise['destruicoes'])}",
              f"- Resultado geral: **{analise['resultado_geral']}**", "",
              "| Recurso | ID | Incremento | Decremento | Handle preservado | Resultado |",
              "|---|---|---|---|---|---|"]
    for nome in RECURSOS:
        c = analise["classificacao"][nome]
        linhas.append(f"| {nome} | {c['id']} | {c['incremento_comprovado']} | "
                      f"{c['decremento_comprovado']} | {c['handle_preservado']} | "
                      f"**{c['resultado']}** |")
    linhas += ["", f"> {analise['aviso']}"]
    return "\n".join(linhas) + "\n"


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("captura", type=Path)
    p.add_argument("--baseline", action="append", default=[],
                   help='identidade do baseline: slot=<n>,classe=<hex>,vtable=<hex>,'
                        'justificativa=<texto>')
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
        baseline.append({"slot": int(campos["slot"], 0),
                         "classe": int(campos["classe"], 0) if "classe" in campos else None,
                         "vtable": int(campos["vtable"], 0) if "vtable" in campos else None,
                         "justificativa": campos.get("justificativa")})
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
