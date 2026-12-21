"""Analise CAUSAL de ownership dos recursos L1/L2/L3 do PC00N.

Corrige a Tarefa 42: nao basta um slot "aparecer" entre declarantes nem um
contador global variar. Cada conclusao e por RECURSO e por INSTANCIA de ator.

Terminologia:
  DECLARANTE      ator vivo (+0x260 == 1), ponteiro valido, ids 0/0/2.
  CANDIDATO       declarante cuja aquisicao ainda nao foi demonstrada.
  TITULAR         instancia com aquisicao COMPROVADA de um recurso especifico.

Identidade de instancia: slot + ponteiro do ator + geracao + primeiro/ultimo frame.
Desaparecer e reaparecer (ou trocar o ponteiro) gera nova geracao.

Regras de aquisicao comprovada (por recurso): par de amostras valido; UM unico
novo candidato; sem nascimento/saida concorrente; contador +1 exato; handle
anterior valido e igual ao posterior; ator vivo e com ids corretos depois; sem
troca de classe nem reconstrucao visual no intervalo.

Nada aqui e validacao do jogo: os testes usam sequencias SINTETICAS.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

RECURSOS = ("L1", "L2", "L3")
IDS_PC00N = {"L1": 0, "L2": 0, "L3": 2}
# Sentinela de "vazio" comprovado no codigo do jogo (nao inventado):
#   L2: FUN_80057C80 testa +0x1C == -1 antes de liberar;
#   L1: FUN_80057D6C grava *piVar6 = 0 ao liberar o handle;
#   L3: FUN_80058F78 zera o recurso em +0x00.
SENTINELA_VAZIO = {"L1": 0, "L2": -1, "L3": 0}
MEM1 = (0x80000000, 0x81800000)
MEM2 = (0x90000000, 0x94000000)
MIN_AMOSTRAS_POS = 3   # janela minima para chamar perda de handle de persistente


# ------------------------------------------------------------------ utilidades
def ponteiro_valido(v) -> bool:
    return (isinstance(v, int) and not isinstance(v, bool) and v % 4 == 0
            and any(ini <= v < fim for ini, fim in (MEM1, MEM2)))


def handle_valido(recurso: str, h) -> bool:
    return h is not None and h != SENTINELA_VAZIO[recurso]


def tipo_transicao_handle(recurso: str, antes, depois) -> str:
    """Uma das cinco categorias comprovadas pela leitura dos campos."""
    if antes is None or depois is None:
        return "ilegivel"
    a, b = handle_valido(recurso, antes), handle_valido(recurso, depois)
    if a and b:
        return "valido_igual" if antes == depois else "valido_para_outro_valido"
    if a and not b:
        return "valido_para_nulo"
    if not a and b:
        return "nulo_para_valido"
    return "nulo_igual"   # ambos vazios


def _valor_recurso(amostra: dict, nome: str) -> dict:
    r = (amostra.get("recursos_pc00n") or {}).get(nome) or {}
    contador = r.get("contador")
    handle = r.get("handle", r.get("recurso"))  # L3 chama o campo de "recurso"
    return {"status": r.get("status"), "contador": contador, "handle": handle,
            "legivel": contador is not None and handle is not None}


def _dados_slot(s: dict) -> dict:
    return {"slot": s.get("slot"), "ator": s.get("pool_ptr"),
            "estado": s.get("estado_slot"), "flag_260": s.get("flag_0x260"),
            "raiz": s.get("raiz_0x70"), "classe": s.get("classe_0xAC"),
            "l1": s.get("id_l1_0xA4"), "l2": s.get("id_l2_0xA8"),
            "l3": s.get("id_l3_0xFC"), "na_lista": s.get("ator_na_lista")}


def declarante(s: dict) -> bool:
    """Ator VIVO que declara os ids do PC00N - regra exata, sem truthiness."""
    s = _dados_slot(s)
    if not ponteiro_valido(s["ator"]):
        return False
    if s["flag_260"] != 1:                       # exatamente 1 (0 e 2 nao valem)
        return False
    if (s["l1"], s["l2"], s["l3"]) != (IDS_PC00N["L1"], IDS_PC00N["L2"],
                                      IDS_PC00N["L3"]):
        return False
    return all(v is not None for v in (s["l1"], s["l2"], s["l3"], s["flag_260"]))


# --------------------------------------------------------------- serie/instancia
def validar_serie(amostras: list[dict]) -> dict:
    motivos = []
    if not amostras:
        return {"ok": False, "motivos": ["sem amostras"], "pid": None}
    pids = {a.get("pid") for a in amostras}
    if len(pids) != 1 or None in pids:
        motivos.append(f"PID mudou ou ausente: {sorted(map(str, pids))}")
    frames = [a.get("frame") for a in amostras]
    if any(f is None for f in frames):
        motivos.append("frame ausente em alguma amostra")
    validos = [f for f in frames if f is not None]
    if validos != sorted(validos):
        motivos.append("frame retrocedeu (eventos fora de ordem)")
    if any(not a.get("recursos_pc00n") or
           any((_valor_recurso(a, r)["status"] != "ok") for r in RECURSOS)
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
            and not b.get("erro_global") and a.get("frame") is not None
            and b.get("frame") is not None and b["frame"] > a["frame"]
            and all((_valor_recurso(x, r)["status"] == "ok")
                    for x in (a, b) for r in RECURSOS))


def preparar(amostras: list[dict]) -> dict:
    """Instancia cada ator por geracao e marca declarantes amostra a amostra."""
    serie = validar_serie(amostras)
    instancias: dict[str, dict] = {}
    por_amostra: list[dict] = []
    atual: dict[int, str | None] = {}
    geracoes: dict[int, int] = {}
    for idx, amostra in enumerate(amostras):
        frame = amostra.get("frame")
        mapa: dict[int, dict] = {}
        for bruto in amostra.get("slots", []):
            s = _dados_slot(bruto)
            slot = s["slot"]
            vivo = ponteiro_valido(s["ator"]) and s["flag_260"] == 1
            chave_ant = atual.get(slot)
            chave = None
            if vivo:
                if chave_ant is None or instancias[chave_ant]["ator"] != s["ator"]:
                    g = geracoes.get(slot, 0)
                    geracoes[slot] = g + 1
                    chave = f"{slot}:0x{s['ator']:08X}:g{g}"
                    instancias[chave] = {"chave": chave, "slot": slot, "ator": s["ator"],
                                         "geracao": g, "primeiro_frame": frame,
                                         "ultimo_frame": frame,
                                         "primeira_amostra": idx, "ultima_amostra": idx}
                    atual[slot] = chave
                else:
                    chave = chave_ant
                    instancias[chave]["ultimo_frame"] = frame
                    instancias[chave]["ultima_amostra"] = idx
            else:
                atual[slot] = None
            mapa[slot] = {"dados": s, "chave": chave, "declarante": declarante(bruto)}
        # slots ausentes da amostra significam "sem ator" (encerra a instancia)
        for slot_faltante in list(atual):
            if slot_faltante not in mapa:
                atual[slot_faltante] = None
        por_amostra.append(mapa)
    return {"serie": serie, "por_amostra": por_amostra, "instancias": instancias}


# --------------------------------------------------------------------- eventos
def _mudou(antes: dict, depois: dict, campo: str) -> bool:
    return antes.get(campo) != depois.get(campo)


def detectar_eventos(prep: dict, amostras: list[dict]) -> dict:
    aquisicoes, destruicoes, mudancas, handles = [], [], [], []
    for i in range(len(amostras) - 1):
        a, b = amostras[i], amostras[i + 1]
        if not _par_valido(a, b):
            continue
        for nome in RECURSOS:
            va, vb = _valor_recurso(a, nome), _valor_recurso(b, nome)
            tipo = tipo_transicao_handle(nome, va["handle"], vb["handle"])
            if tipo in ("valido_igual", "nulo_igual"):
                continue
            registro_h = {"recurso": nome, "frame_antes": a.get("frame"),
                          "frame_depois": b.get("frame"), "tipo": tipo,
                          "handle_antes": va["handle"], "handle_depois": vb["handle"],
                          "contador_antes": va["contador"], "contador_depois": vb["contador"],
                          "perda": None}
            if tipo in ("valido_para_nulo", "valido_para_outro_valido"):
                registro_h["perda"] = _perda_persistente(prep, amostras, i + 1, nome)
            handles.append(registro_h)
        ma, mb = prep["por_amostra"][i], prep["por_amostra"][i + 1]
        decl_a = {v["chave"] for v in ma.values() if v["declarante"]}
        decl_b = {v["chave"] for v in mb.values() if v["declarante"]}
        novos, saidos = decl_b - decl_a, decl_a - decl_b
        for chave in sorted(decl_a & decl_b):
            slot = prep["instancias"][chave]["slot"]
            antes, depois = ma[slot]["dados"], mb[slot]["dados"]
            for campo in ("classe", "raiz"):
                if _mudou(antes, depois, campo):
                    mudancas.append({"instancia": chave, "campo": campo,
                                     "antes": antes.get(campo), "depois": depois.get(campo),
                                     "frame": b.get("frame")})
        # ---- aquisicao -------------------------------------------------------
        for nome in RECURSOS:
            va, vb = _valor_recurso(a, nome), _valor_recurso(b, nome)
            subiu = (va["contador"] is not None and vb["contador"] is not None
                     and vb["contador"] == va["contador"] + 1)
            if not subiu:
                continue   # sem incremento nao ha aquisicao a atribuir
            registro = {"recurso": nome, "frame_antes": a.get("frame"),
                        "frame_depois": b.get("frame"),
                        "contador_antes": va["contador"], "contador_depois": vb["contador"],
                        "handle_antes": va["handle"], "handle_depois": vb["handle"],
                        "novos": sorted(novos), "saidos": sorted(saidos),
                        "status": None, "motivos": []}
            if len(novos) >= 2:
                registro["motivos"].append("multiplos_novos")
                registro["status"] = "ambigua"
            elif len(novos) == 0:
                registro["motivos"].append("sem_novo_declarante")
                registro["status"] = "nao_comprovada"
            elif saidos:
                registro["motivos"].append("saida_concorrente")
                registro["status"] = "ambigua"
            else:
                chave = next(iter(novos))
                registro["instancia"] = chave
                slot_cand = prep["instancias"][chave]["slot"]
                entrada_antes = ma.get(slot_cand)
                depois_cand = mb[slot_cand]["dados"]
                if not handle_valido(nome, va["handle"]):
                    registro["motivos"].append("handle_antes_invalido")
                if va["handle"] != vb["handle"]:
                    registro["motivos"].append("handle_mudou")
                # so compara classe/raiz se o ator JA existia na amostra anterior
                if entrada_antes is not None:
                    if entrada_antes["dados"].get("classe") != depois_cand.get("classe"):
                        registro["motivos"].append("mudanca_classe")
                    if entrada_antes["dados"].get("raiz") != depois_cand.get("raiz"):
                        registro["motivos"].append("reconstrucao_visual")
                registro["status"] = "comprovada" if not registro["motivos"] else "ambigua"
            aquisicoes.append(registro)
        # ---- destruicao ------------------------------------------------------
        for nome in RECURSOS:
            if not saidos:
                continue
            va, vb = _valor_recurso(a, nome), _valor_recurso(b, nome)
            for chave in sorted(saidos):
                registro = {"recurso": nome, "instancia": chave,
                            "frame_antes": a.get("frame"), "frame_depois": b.get("frame"),
                            "contador_antes": va["contador"], "contador_depois": vb["contador"],
                            "handle_antes": va["handle"], "handle_depois": vb["handle"],
                            "tipo_handle": tipo_transicao_handle(nome, va["handle"], vb["handle"]),
                            "sobreviventes": sorted(decl_b), "status": None, "motivos": []}
                if len(saidos) > 1:
                    registro["motivos"].append("multiplos_saidos")
                    registro["status"] = "ambiguo"
                    destruicoes.append(registro)
                    continue
                adquiriu = any(x.get("instancia") == chave and x["status"] == "comprovada"
                               and x["recurso"] == nome for x in aquisicoes)
                if not adquiriu:
                    registro["motivos"].append("sem_aquisicao_comprovada")
                    registro["status"] = "sem_aquisicao"
                    destruicoes.append(registro)
                    continue
                perda = None
                if registro["tipo_handle"] in ("valido_para_nulo", "valido_para_outro_valido"):
                    perda = _perda_persistente(prep, amostras, i + 1, nome)
                registro["perda"] = perda
                if registro["tipo_handle"] == "nulo_para_valido":
                    registro["motivos"].append("carregamento_de_handle")
                    registro["status"] = "inconclusivo"
                elif registro["tipo_handle"] == "ilegivel":
                    registro["motivos"].append("handle_ilegivel")
                    registro["status"] = "inconclusivo"
                elif registro["tipo_handle"] == "valido_para_outro_valido":
                    # substituicao de handle NAO e automaticamente liberacao forcada
                    registro["motivos"].append("handle_substituido")
                    registro["status"] = "inconclusivo"
                elif (vb["handle"] != va["handle"] or
                      (va["contador"] is not None and vb["contador"] is not None
                       and vb["contador"] < va["contador"] - 1)):
                    if registro["sobreviventes"]:
                        registro["status"] = ("corrompido" if perda == "persistente"
                                              else "forcado")
                    else:
                        registro["motivos"].append("sem_sobrevivente")
                        registro["status"] = "inconclusivo"
                elif (va["contador"] is not None and vb["contador"] == va["contador"] - 1
                      and vb["handle"] == va["handle"] and registro["sobreviventes"]):
                    registro["status"] = "balanceado"
                else:
                    registro["status"] = "inconclusivo"
                destruicoes.append(registro)
    return {"aquisicoes": aquisicoes, "destruicoes": destruicoes,
            "mudancas": mudancas, "handles": handles}


def _perda_persistente(prep: dict, amostras: list[dict], inicio: int, nome: str) -> str:
    """Transitoria se o handle volta valido; persistente so com janela suficiente."""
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


# ---------------------------------------------------------------- classificacao
def _classificar_recurso(nome: str, eventos: dict, serie_ok: bool) -> dict:
    aq = [x for x in eventos["aquisicoes"] if x["recurso"] == nome]
    des = [x for x in eventos["destruicoes"] if x["recurso"] == nome]
    provadas = [x for x in aq if x["status"] == "comprovada"]
    ambiguas = [x for x in aq if x["status"] == "ambigua"]
    chaves = {x["instancia"] for x in provadas}
    des_correlatas = [x for x in des if x["instancia"] in chaves]
    incremento = bool(provadas)
    decremento = any(x["status"] == "balanceado" for x in des_correlatas)
    handle_preservado = any(x["tipo_handle"] == "valido_igual" for x in des_correlatas)
    if not serie_ok:
        resultado = "DADOS_INSUFICIENTES"
    elif not incremento and ambiguas:
        resultado = "AQUISICAO_AMBIGUA"
    elif not incremento:
        resultado = "AQUISICAO_NAO_COMPROVADA"
    elif not des_correlatas:
        resultado = "LIBERACAO_NAO_COMPROVADA"
    elif any(x["status"] == "corrompido" for x in des_correlatas):
        resultado = "TITULAR_SOBREVIVENTE_CORROMPIDO"
    elif any(x["status"] == "forcado" for x in des_correlatas):
        resultado = "LIBERACAO_FORCADA"
    elif any(x["status"] == "balanceado" for x in des_correlatas):
        resultado = "BALANCEADO"
    else:
        resultado = "INCONCLUSIVO"
    return {"recurso": nome, "id": IDS_PC00N[nome],
            "incremento_comprovado": incremento,
            "decremento_comprovado": decremento,
            "handle_preservado": handle_preservado,
            "instancias_adquirentes": sorted(chaves),
            "resultado": resultado}


def analisar(amostras: list[dict]) -> dict:
    prep = preparar(amostras)
    eventos = detectar_eventos(prep, amostras)
    classificacao = {r: _classificar_recurso(r, eventos, prep["serie"]["ok"])
                     for r in RECURSOS}
    resultados = {c["resultado"] for c in classificacao.values()}
    if resultados <= {"BALANCEADO"}:
        geral = "BALANCEADO"
    elif "TITULAR_SOBREVIVENTE_CORROMPIDO" in resultados:
        geral = "TITULAR_SOBREVIVENTE_CORROMPIDO"
    elif "LIBERACAO_FORCADA" in resultados:
        geral = "LIBERACAO_FORCADA"
    elif "DADOS_INSUFICIENTES" in resultados:
        geral = "DADOS_INSUFICIENTES"
    elif "AQUISICAO_AMBIGUA" in resultados:
        geral = "AQUISICAO_AMBIGUA"
    else:
        geral = "INCONCLUSIVO"
    return {"serie": prep["serie"], "instancias": list(prep["instancias"].values()),
            "eventos": eventos, "classificacao": classificacao,
            "resultado_geral": geral,
            "aviso": "modelo de analise; nao e validacao dinamica do jogo"}


def relatorio_markdown(analise: dict) -> str:
    s = analise["serie"]
    linhas = ["# Analise causal de ownership L1/L2/L3 (PC00N)", "",
              f"- Serie valida: **{s['ok']}** ({s.get('motivos')})",
              f"- PID: {s.get('pid')} | amostras: {s.get('amostras')} | "
              f"frame {s.get('frame_inicial')} -> {s.get('frame_final')}",
              f"- Instancias: {[i['chave'] for i in analise['instancias']]}",
              f"- Aquisicoes: {len(analise['eventos']['aquisicoes'])} | "
              f"Destruicoes: {len(analise['eventos']['destruicoes'])} | "
              f"Mudancas: {len(analise['eventos']['mudancas'])}",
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
    p.add_argument("--json", type=Path, default=None)
    p.add_argument("--markdown", type=Path, default=None)
    a = p.parse_args(argv)
    amostras = []
    for linha in a.captura.read_text(encoding="utf-8").splitlines():
        if linha.strip() and '"amostra"' in linha:
            amostras.append(json.loads(linha)["amostra"])
    analise = analisar(amostras)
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
