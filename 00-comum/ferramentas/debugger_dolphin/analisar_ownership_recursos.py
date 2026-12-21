"""Analise CAUSAL de ownership dos recursos L1/L2/L3 do PC00N (Tarefa 44).

Tres conceitos INDEPENDENTES:
  INSTANCIA VIVA  ator com ponteiro validado e +0x260 lido como INTEIRO 1.
  DECLARANTE      instancia viva cujos IDs armazenados sao 0/0/2.
  TITULAR         instancia com AQUISICAO COMPROVADA de um recurso.

Mudar os IDs ou a configuracao NAO e morte. Uma leitura incompleta NAO e morte.
A destruicao vem da diferenca entre INSTANCIAS VIVAS, nunca entre declarantes.

Representacao de handle: os campos sao lidos como u32 (sem sinal). Sentinela:
L1 = 0, L2 = 0xFFFFFFFF, L3 = 0. O valor legado -1 (L2) e aceito explicitamente e
normalizado para 0xFFFFFFFF (marcado `legado_normalizado`).
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

RECURSOS = ("L1", "L2", "L3")
IDS_PC00N = {"L1": 0, "L2": 0, "L3": 2}
SENTINELA_VAZIO = {"L1": 0, "L2": 0xFFFFFFFF, "L3": 0}
SENTINELA_LEGADO = {"L2": -1}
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
    """(valor canonico, legado_normalizado). None se ausente/ilegivel."""
    if h is None:
        return None, False
    if not inteiro(h):
        return None, False
    if h == SENTINELA_LEGADO.get(recurso):
        return SENTINELA_VAZIO[recurso], True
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
    r = (amostra.get("recursos_pc00n") or {}).get(nome) or {}
    status = r.get("status")
    contador = r.get("contador")
    bruto = r.get("handle", r.get("recurso"))
    handle, legado = normalizar_handle(nome, bruto)
    r = {"status": status, "contador": contador if inteiro(contador) else None,
         "handle": handle, "handle_bruto": bruto, "legado_normalizado": legado,
         "contador_original": contador}
    r["legivel"] = r["contador"] is not None and r["handle"] is not None
    r["inconsistente"] = status == "ok" and not r["legivel"]
    r["contador_negativo"] = r["contador"] is not None and r["contador"] < 0
    return r


def _dados_slot(s: dict) -> dict:
    flags = {"ator": s.get("pool_ptr"), "flag_260": s.get("flag_0x260"),
             "l1": s.get("id_l1_0xA4"), "l2": s.get("id_l2_0xA8"),
             "l3": s.get("id_l3_0xFC")}
    d = {"slot": s.get("slot"), "ator": flags["ator"], "flag_260": flags["flag_260"],
         "estado": s.get("estado_slot"), "raiz": s.get("raiz_0x70"),
         "classe": s.get("classe_0xAC"), "l1": flags["l1"], "l2": flags["l2"],
         "l3": flags["l3"], "na_lista": s.get("ator_na_lista"),
         "erro": s.get("erro")}
    d["ator_valido"] = ponteiro_valido(d["ator"])
    d["flag_valida"] = inteiro(d["flag_260"])
    d["ids_validos"] = all(inteiro(x) for x in (d["l1"], d["l2"], d["l3"]))
    d["leitura_completa"] = (not d["erro"] and d["ator_valido"] and d["flag_valida"]
                            and d["ids_validos"] and d["classe"] is not None)
    return d


def _amostra_tem_todos_os_slots(amostra: dict) -> bool:
    indices = {s.get("slot") for s in amostra.get("slots", []) if inteiro(s.get("slot"))}
    return set(range(NOS)) <= indices


def declarante(s: dict) -> bool:
    d = _dados_slot(s)
    if not d["leitura_completa"]:
        return False
    if d["flag_260"] != 1:
        return False
    return (d["l1"], d["l2"], d["l3"]) == (IDS_PC00N["L1"], IDS_PC00N["L2"],
                                          IDS_PC00N["L3"])


def validar_amostra(amostra: dict) -> list[str]:
    erros = []
    if not inteiro(amostra.get("pid")):
        erros.append("PID ausente ou nao inteiro")
    if not inteiro(amostra.get("frame")):
        erros.append("frame ausente ou nao inteiro")
    slots = amostra.get("slots")
    if not isinstance(slots, list):
        return erros + ["slots ausente"]
    indices = [s.get("slot") for s in slots]
    if any(not inteiro(i) or not 0 <= i < NOS for i in indices):
        erros.append("indice de slot fora de 0..32 ou nao inteiro")
    if len(set(indices)) != len(indices):
        erros.append("slot duplicado na amostra")
    for nome in RECURSOS:
        v = _valor_recurso(amostra, nome)
        if v["inconsistente"]:
            erros.append(f"{nome}: status ok mas contador/handle ausente")
        if v["contador_negativo"]:
            erros.append(f"{nome}: contador negativo")
    return erros


def validar_serie(amostras: list[dict]) -> dict:
    motivos = []
    if not amostras:
        return {"ok": False, "motivos": ["sem amostras"], "pid": None}
    for idx, a in enumerate(amostras):
        erros = validar_amostra(a)
        if erros:
            motivos.append(f"amostra {idx}: {erros}")
    pids = {a.get("pid") for a in amostras}
    if len(pids) != 1:
        motivos.append(f"PID mudou: {sorted(map(str, pids))}")
    frames = [a.get("frame") for a in amostras]
    validos = [f for f in frames if inteiro(f)]
    if len(validos) != len(frames):
        motivos.append("frame nao inteiro em alguma amostra")
    if validos != sorted(validos):
        motivos.append("frame retrocedeu (eventos fora de ordem)")
    if any(not a.get("recursos_pc00n") or
           any(_valor_recurso(a, r)["status"] != "ok" for r in RECURSOS)
           for a in amostras):
        motivos.append("recurso nao resolvido em alguma amostra")
    if any(a.get("erro_global") for a in amostras):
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
        frame = amostra.get("frame")
        completa = _amostra_tem_todos_os_slots(amostra)
        mapa: dict[int, dict] = {}
        for bruto in amostra.get("slots", []):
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
                mapa[slot] = {"dados": s, "chave": chave,
                              "declarante": declarante(bruto), "situacao": "vivo"}
            elif s["leitura_completa"]:
                atual[slot] = None
                mapa[slot] = {"dados": s, "chave": None, "declarante": False,
                              "situacao": "inativo"}
            else:
                # leitura incompleta: NAO encerra nem cria instancia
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
def detectar_eventos(prep: dict, amostras: list[dict], baseline_slots=()) -> dict:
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
        candidatos_saida = vivos_a - vivos_b
        destruidas, desconhecidas = set(), set()
        for chave in candidatos_saida:
            slot = prep["instancias"][chave]["slot"]
            situacao = mb.get(slot, {}).get("situacao", "ausente")
            if chave in substituidas_de:
                continue   # substituicao de ponteiro, NAO destruicao
            if situacao in ("incompleto", "ausente_parcial"):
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
                h["perda"] = _perda_persistente(amostras, i + 1, nome)
            handles[nome] = h
            ev["handles"].append(h)
        intervalos.append({
            "i": i, "frame_antes": a.get("frame"), "frame_depois": b.get("frame"),
            "vivos_antes": sorted(vivos_a), "vivos_depois": sorted(vivos_b),
            "novos": sorted(novos), "destruidas": sorted(destruidas),
            "desconhecidas": sorted(desconhecidas),
            "substituidas": sorted(substituidas),
            "sobreviventes_estaveis": sorted(vivos_a & vivos_b),
            "declarantes_antes": sorted(declarantes_a),
            "declarantes_depois": sorted(declarantes_b),
            "ids_mudaram": ids_mudaram, "handles": handles,
            "valores_antes": {r: _valor_recurso(a, r) for r in RECURSOS},
            "valores_depois": {r: _valor_recurso(b, r) for r in RECURSOS},
        })
    ev["intervalos"] = intervalos
    ev["baseline_inicial"] = _baseline(prep, amostras, baseline_slots)
    return ev


def _baseline(prep: dict, amostras: list[dict], baseline_slots) -> dict:
    """Primeiro estado observado: declarantes e recursos (nao e aquisicao)."""
    for idx, mapa in enumerate(prep["por_amostra"]):
        if amostras[idx].get("erro_global"):
            continue
        declarantes = _declarantes(mapa)
        if not declarantes:
            continue
        marcados = {k for k in declarantes if prep["instancias"][k]["slot"] in baseline_slots}
        return {"frame": amostras[idx].get("frame"),
                "declarantes": sorted(declarantes),
                "baseline_documentado": sorted(marcados),
                "recursos": {r: _valor_recurso(amostras[idx], r) for r in RECURSOS}}
    return {"frame": None, "declarantes": [], "baseline_documentado": [],
            "recursos": {}}


def _perda_persistente(amostras: list[dict], inicio: int, nome: str) -> str:
    vistas = 0
    for j in range(inicio, len(amostras)):
        if amostras[j].get("erro_global"):
            continue
        v = _valor_recurso(amostras[j], nome)
        if not v["legivel"]:
            continue
        vistas += 1
        if handle_valido(nome, v["handle"]):
            return "transitoria"
        if vistas >= MIN_AMOSTRAS_POS:
            return "persistente"
    return "persistente" if vistas >= MIN_AMOSTRAS_POS else "inconclusiva"


# ---------------------------------------------------------------- aquisicoes
def _comprovar_aquisicoes(ev: dict, prep: dict, amostras: list[dict]) -> list[dict]:
    registros = []
    for intervalo in ev["intervalos"]:
        i = intervalo["i"]
        novos = set(intervalo["novos"])
        saidas = set(intervalo["destruidas"])
        for nome in RECURSOS:
            va = intervalo["valores_antes"][nome]
            vb = intervalo["valores_depois"][nome]
            subiu = (va["contador"] is not None and vb["contador"] is not None
                     and vb["contador"] == va["contador"] + 1)
            if not subiu:
                continue
            reg = {"recurso": nome, "frame_antes": intervalo["frame_antes"],
                   "frame_depois": intervalo["frame_depois"],
                   "contador_antes": va["contador"], "contador_depois": vb["contador"],
                   "handle_antes": va["handle"], "handle_depois": vb["handle"],
                   "novos": sorted(novos), "saidas": sorted(saidas),
                   "status": None, "motivos": []}
            if len(novos) >= 2:
                reg["motivos"].append("multiplos_novos")
                reg["status"] = "ambigua"
            elif not novos:
                reg["motivos"].append("sem_novo_declarante")
                reg["status"] = "nao_comprovada"
            elif saidas or intervalo["substituidas"]:
                reg["motivos"].append("saida_concorrente")
                reg["status"] = "ambigua"
            else:
                chave = next(iter(novos))
                reg["instancia"] = chave
                slot = prep["instancias"][chave]["slot"]
                entrada_antes = prep["por_amostra"][i].get(slot)
                depois = prep["por_amostra"][i + 1][slot]["dados"]
                if not handle_valido(nome, va["handle"]):
                    reg["motivos"].append("handle_antes_invalido")
                if va["handle"] != vb["handle"]:
                    reg["motivos"].append("handle_mudou")
                if entrada_antes is not None:
                    if entrada_antes["dados"].get("classe") != depois.get("classe"):
                        reg["motivos"].append("mudanca_classe")
                    if entrada_antes["dados"].get("raiz") != depois.get("raiz"):
                        reg["motivos"].append("reconstrucao_visual")
                reg["status"] = "comprovada" if not reg["motivos"] else "ambigua"
            registros.append(reg)
    return registros


# ---------------------------------------------------------------- destruicoes
def _classificar_destruicoes(ev: dict, aquisicoes: list[dict], baseline: dict) -> list[dict]:
    registros = []
    baseline_titulares = set(baseline.get("baseline_documentado", []))
    for intervalo in ev["intervalos"]:
        if not intervalo["destruidas"]:
            continue
        sobreviventes = set(intervalo["sobreviventes_estaveis"])
        concorrentes = (bool(intervalo["novos"]) or bool(intervalo["substituidas"])
                        or bool(intervalo["ids_mudaram"]) or len(intervalo["destruidas"]) > 1
                        or any(s["frame"] == intervalo["frame_depois"] for s in ev["classe_mudou"]))
        for nome in RECURSOS:
            va = intervalo["valores_antes"][nome]
            vb = intervalo["valores_depois"][nome]
            for chave in intervalo["destruidas"]:
                adquiriu = any(x.get("instancia") == chave and x["recurso"] == nome
                               and x["status"] == "comprovada" for x in aquisicoes)
                titularidade_sobrevivente = {
                    s: ("aquisicao_comprovada"
                        if any(x.get("instancia") == s and x["recurso"] == nome
                               and x["status"] == "comprovada" for x in aquisicoes)
                        else ("baseline" if s in baseline_titulares else None))
                    for s in sobreviventes}
                reg = {"recurso": nome, "instancia": chave,
                       "frame_antes": intervalo["frame_antes"],
                       "frame_depois": intervalo["frame_depois"],
                       "contador_antes": va["contador"], "contador_depois": vb["contador"],
                       "handle_antes": va["handle"], "handle_depois": vb["handle"],
                       "sobreviventes_estaveis": sorted(sobreviventes),
                       "titularidade_sobrevivente": titularidade_sobrevivente,
                       "concorrente": concorrentes, "status": None, "motivos": []}
                perda = (intervalo["handles"].get(nome) or {}).get("perda")
                reg["perda"] = perda
                if not adquiriu:
                    reg["motivos"].append("sem_aquisicao_comprovada")
                    reg["status"] = "sem_aquisicao"
                    registros.append(reg)
                    continue
                if concorrentes:
                    reg["motivos"].append("evento_concorrente")
                    reg["status"] = "inconclusivo"
                    registros.append(reg)
                    continue
                if not sobreviventes:
                    reg["motivos"].append("sem_sobrevivente")
                    reg["status"] = "inconclusivo"
                    registros.append(reg)
                    continue
                if not any(titularidade_sobrevivente.values()):
                    reg["motivos"].append("titularidade_sobrevivente_nao_demonstrada")
                if (va["contador"] is not None and vb["contador"] is not None
                        and vb["contador"] < va["contador"] - 1):
                    reg["motivos"].append("decremento_maior_que_1")
                handle_perdido = not handle_valido(nome, vb["handle"])
                if (va["contador"] is not None and vb["contador"] == va["contador"] - 1
                        and handle_valido(nome, va["handle"]) and handle_valido(nome, vb["handle"])
                        and va["handle"] == vb["handle"] and sobreviventes
                        and all(titularidade_sobrevivente.values())):
                    reg["status"] = "balanceado"
                elif handle_perdido or "decremento_maior_que_1" in reg["motivos"]:
                    reg["status"] = ("corrompido" if perda == "persistente" and sobreviventes
                                     else "forcado")
                else:
                    reg["status"] = "inconclusivo"
                registros.append(reg)
    return registros


# ---------------------------------------------------------------- resultado
def analisar(amostras: list[dict], baseline_slots=()) -> dict:
    prep = preparar(amostras)
    ev = detectar_eventos(prep, amostras, baseline_slots)
    aquisicoes = _comprovar_aquisicoes(ev, prep, amostras)
    destruicoes = _classificar_destruicoes(ev, aquisicoes, ev["baseline_inicial"])
    classificacao = {}
    for nome in RECURSOS:
        aq = [x for x in aquisicoes if x["recurso"] == nome]
        des = [x for x in destruicoes if x["recurso"] == nome]
        provadas = [x for x in aq if x["status"] == "comprovada"]
        chaves = {x["instancia"] for x in provadas}
        des_rel = [x for x in des if x["instancia"] in chaves]
        if not prep["serie"]["ok"]:
            resultado = "DADOS_INSUFICIENTES"
        elif any(x["status"] == "balanceado" for x in des_rel):
            resultado = "BALANCEADO"
        elif any(x["status"] == "forcado" for x in des_rel):
            resultado = "LIBERACAO_FORCADA"
        elif any(x["status"] == "corrompido" for x in des_rel):
            resultado = "TITULAR_SOBREVIVENTE_CORROMPIDO"
        elif provadas and not des_rel:
            resultado = "LIBERACAO_NAO_COMPROVADA"
        elif not provadas and any(x["status"] == "ambigua" for x in aq):
            resultado = "AQUISICAO_AMBIGUA"
        elif not provadas:
            resultado = "AQUISICAO_NAO_COMPROVADA"
        else:
            resultado = "INCONCLUSIVO"
        classificacao[nome] = {
            "recurso": nome, "id": IDS_PC00N[nome],
            "incremento_comprovado": bool(provadas),
            "decremento_comprovado": any(x["status"] == "balanceado" for x in des_rel),
            "handle_preservado": any(x["handle_antes"] == x["handle_depois"]
                                     and handle_valido(nome, x["handle_antes"]) for x in des_rel),
            "instancias_adquirentes": sorted(chaves),
            "resultado": resultado}
    resultados = {c["resultado"] for c in classificacao.values()}
    for prioridade in ("BALANCEADO", "LIBERACAO_FORCADA", "TITULAR_SOBREVIVENTE_CORROMPIDO",
                       "AQUISICAO_AMBIGUA", "DADOS_INSUFICIENTES"):
        if prioridade in resultados:
            geral = prioridade
            break
    else:
        geral = "INCONCLUSIVO"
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
              f"- Instancias: {[i['chave'] for i in analise['instancias']]}",
              f"- Baseline: {analise['baseline'].get('declarantes')} "
              f"(documentado: {analise['baseline'].get('baseline_documentado')})",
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
    p.add_argument("--baseline-slots", default="", help="ex.: 0 (Player documentado)")
    p.add_argument("--json", type=Path, default=None)
    p.add_argument("--markdown", type=Path, default=None)
    a = p.parse_args(argv)
    amostras = []
    for linha in a.captura.read_text(encoding="utf-8").splitlines():
        if linha.strip() and '"amostra"' in linha:
            amostras.append(json.loads(linha)["amostra"])
    baseline = tuple(int(x) for x in a.baseline_slots.split(",") if x.strip())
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
