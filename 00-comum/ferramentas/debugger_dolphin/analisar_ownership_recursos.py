"""Analise temporal de ownership dos recursos L1/L2/L3 do PC00N.

Recebe amostras do observador (observar_ciclo_vida_slots.py) e:
  - valida a serie (PID unico, frame avancando entre as amostras comparadas,
    sem erro de leitura, recursos resolvidos);
  - identifica TITULARES (atores vivos com +0x260 == 1 que DECLARAM os ids
    L1=0/L2=0/L3=2 nos campos guardados no ator);
  - reconhece os eventos A (baseline), B (aquisicao), C (destruicao de um
    titular), D (sobrevivencia do outro);
  - classifica cada recurso: BALANCEADO, LIBERACAO_FORCADA,
    AQUISICAO_NAO_COMPROVADA, LIBERACAO_NAO_COMPROVADA,
    TITULAR_SOBREVIVENTE_CORROMPIDO, DADOS_INSUFICIENTES, INCONCLUSIVO.

Nada aqui e validacao do jogo: os testes usam sequencias sinteticas.
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path

RECURSOS = ("L1", "L2", "L3")
IDS_PC00N = {"L1": 0, "L2": 0, "L3": 2}
CLASSIFICACOES = ("BALANCEADO", "LIBERACAO_FORCADA", "AQUISICAO_NAO_COMPROVADA",
                  "LIBERACAO_NAO_COMPROVADA", "TITULAR_SOBREVIVENTE_CORROMPIDO",
                  "DADOS_INSUFICIENTES", "INCONCLUSIVO")


def _recursos(amostra: dict) -> dict:
    return amostra.get("recursos_pc00n") or {}


def _valor_recurso(amostra: dict, nome: str) -> dict:
    r = _recursos(amostra).get(nome) or {}
    contador = r.get("contador")
    handle = r.get("handle", r.get("recurso"))  # L3 chama o campo de "recurso"
    return {"status": r.get("status"), "contador": contador, "handle": handle}


def _titulares(amostra: dict) -> dict[int, dict]:
    """slot -> dados do titular, a partir dos slots da amostra (nao do contador)."""
    donos = {}
    for s in amostra.get("slots", []):
        if not s.get("pool_ptr") or not s.get("flag_0x260"):
            continue
        ids = (s.get("id_l1_0xA4"), s.get("id_l2_0xA8"), s.get("id_l3_0xFC"))
        if ids == (IDS_PC00N["L1"], IDS_PC00N["L2"], IDS_PC00N["L3"]):
            donos[s["slot"]] = {"ator": s["pool_ptr"], "classe": s.get("classe_0xAC"),
                                "raiz": s.get("raiz_0x70"),
                                "na_lista": s.get("ator_na_lista"),
                                "ids": ids}
    return donos


def validar_serie(amostras: list[dict]) -> dict:
    """Valida a serie inteira; transicoes usam apenas pares validos."""
    motivos = []
    if not amostras:
        return {"ok": False, "motivos": ["sem amostras"], "pid": None}
    pids = {a.get("pid") for a in amostras}
    if len(pids) != 1 or None in pids:
        motivos.append(f"PID mudou ou ausente: {sorted(map(str, pids))}")
    frames = [a.get("frame") for a in amostras]
    if any(f is None for f in frames):
        motivos.append("frame ausente em alguma amostra")
    frames_validos = [f for f in frames if f is not None]
    if frames_validos != sorted(frames_validos):
        motivos.append("frame retrocedeu (eventos fora de ordem)")
    if any(not _recursos(a) or any((_recursos(a).get(r) or {}).get("status") != "ok"
                                  for r in RECURSOS) for a in amostras):
        motivos.append("recurso nao resolvido em alguma amostra")
    if any(a.get("erro_global") for a in amostras):
        motivos.append("erro de leitura em alguma amostra")
    return {"ok": not motivos, "motivos": motivos, "pid": pids.pop() if len(pids) == 1 else None,
            "amostras": len(amostras), "frame_inicial": frames_validos[0] if frames_validos else None,
            "frame_final": frames_validos[-1] if frames_validos else None}


def _par_valido(a: dict, b: dict) -> bool:
    """Duas amostras comparaveis: mesmo PID, sem erro e frame estritamente maior."""
    return (a.get("pid") == b.get("pid") and not a.get("erro_global")
            and not b.get("erro_global") and a.get("frame") is not None
            and b.get("frame") is not None and b["frame"] > a["frame"]
            and all((_recursos(x).get(r) or {}).get("status") == "ok"
                    for x in (a, b) for r in RECURSOS))


def detectar_eventos(amostras: list[dict]) -> dict:
    """Eventos A/B/C/D com contadores e handles antes/depois."""
    baseline = None
    aquisicoes, destruicoes, mudancas = [], [], []
    for a, b in zip(amostras, amostras[1:]):
        if not _par_valido(a, b):
            continue
        ta, tb = _titulares(a), _titulares(b)
        if baseline is None and ta:
            baseline = {"t": a.get("t"), "frame": a.get("frame"),
                        "recursos": {r: _valor_recurso(a, r) for r in RECURSOS},
                        "titulares": sorted(ta)}
        for slot in sorted(set(ta) & set(tb)):
            for campo in ("classe", "raiz"):
                if ta[slot][campo] != tb[slot][campo]:
                    mudancas.append({"slot": slot, "campo": campo,
                                     "antes": ta[slot][campo],
                                     "depois": tb[slot][campo],
                                     "t": b.get("t"), "frame": b.get("frame")})
        for slot in sorted(set(tb) - set(ta)):
            aquisicoes.append({
                "slot": slot, "t": b.get("t"), "frame": b.get("frame"),
                "antes": {r: _valor_recurso(a, r) for r in RECURSOS},
                "depois": {r: _valor_recurso(b, r) for r in RECURSOS},
                "ids": tb[slot]["ids"]})
        for slot in sorted(set(ta) - set(tb)):
            sobreviventes = {s: tb[s] for s in tb}
            destruicoes.append({
                "slot": slot, "t": b.get("t"), "frame": b.get("frame"),
                "antes": {r: _valor_recurso(a, r) for r in RECURSOS},
                "depois": {r: _valor_recurso(b, r) for r in RECURSOS},
                "sobreviventes": sorted(sobreviventes),
                "sobrevivente_estado": {s: sobreviventes[s] for s in sobreviventes}})
    return {"baseline": baseline, "aquisicoes": aquisicoes,
            "destruicoes": destruicoes, "mudancas": mudancas}


def _classificar_recurso(nome: str, eventos: dict, serie_ok: bool) -> dict:
    inc = dec = handle_preservado = False
    forcada = corrompido = False
    for ev in eventos["aquisicoes"]:
        antes, depois = ev["antes"][nome], ev["depois"][nome]
        if antes["contador"] is not None and depois["contador"] is not None:
            if depois["contador"] == antes["contador"] + 1 and depois["handle"] == antes["handle"]:
                inc = True
    for ev in eventos["destruicoes"]:
        antes, depois = ev["antes"][nome], ev["depois"][nome]
        if antes["contador"] is not None and depois["contador"] is not None:
            if depois["contador"] == antes["contador"] - 1 and depois["handle"] == antes["handle"]:
                dec = True
                handle_preservado = True
            elif ev["sobreviventes"] and depois["handle"] != antes["handle"]:
                forcada = True
                if depois["handle"] in (0, -1, None) and ev["sobrevivente_estado"]:
                    corrompido = True
    if not serie_ok:
        resultado = "DADOS_INSUFICIENTES"
    elif not inc:
        resultado = "AQUISICAO_NAO_COMPROVADA"
    elif not eventos["destruicoes"]:
        resultado = "LIBERACAO_NAO_COMPROVADA"
    elif corrompido or (forcada and eventos["destruicoes"][-1]["sobreviventes"]):
        resultado = "TITULAR_SOBREVIVENTE_CORROMPIDO" if corrompido else "LIBERACAO_FORCADA"
    elif dec:
        resultado = "BALANCEADO"
    else:
        resultado = "INCONCLUSIVO"
    return {"recurso": nome, "id": IDS_PC00N[nome],
            "incremento_comprovado": inc, "decremento_comprovado": dec,
            "handle_preservado": handle_preservado,
            "liberacao_forcada": forcada,
            "titular_sobrevivente_corrompido": corrompido,
            "resultado": resultado}


def analisar(amostras: list[dict]) -> dict:
    serie = validar_serie(amostras)
    eventos = detectar_eventos(amostras)
    classificacao = {r: _classificar_recurso(r, eventos, serie["ok"]) for r in RECURSOS}
    resultados = {c["resultado"] for c in classificacao.values()}
    if resultados <= {"BALANCEADO"}:
        geral = "BALANCEADO"
    elif "TITULAR_SOBREVIVENTE_CORROMPIDO" in resultados:
        geral = "TITULAR_SOBREVIVENTE_CORROMPIDO"
    elif "LIBERACAO_FORCADA" in resultados:
        geral = "LIBERACAO_FORCADA"
    elif "DADOS_INSUFICIENTES" in resultados:
        geral = "DADOS_INSUFICIENTES"
    else:
        geral = "INCONCLUSIVO"
    return {"serie": serie, "eventos": eventos, "classificacao": classificacao,
            "resultado_geral": geral,
            "aviso": "modelo de analise; nao e validacao dinamica do jogo"}


def relatorio_markdown(analise: dict) -> str:
    s = analise["serie"]
    l = ["# Analise de ownership L1/L2/L3 (PC00N)", "",
         f"- Serie valida: **{s['ok']}** ({s.get('motivos')})",
         f"- PID: {s.get('pid')} | amostras: {s.get('amostras')} | "
         f"frame {s.get('frame_inicial')} -> {s.get('frame_final')}",
         f"- Baseline: {json.dumps(analise['eventos']['baseline'])}",
         f"- Aquisicoes: {len(analise['eventos']['aquisicoes'])} | "
         f"Destruicoes: {len(analise['eventos']['destruicoes'])}",
         f"- Resultado geral: **{analise['resultado_geral']}**", "",
         "| Recurso | ID | Incremento | Decremento | Handle preservado | Resultado |",
         "|---|---|---|---|---|---|"]
    for nome in RECURSOS:
        c = analise["classificacao"][nome]
        l.append(f"| {nome} | {c['id']} | {c['incremento_comprovado']} | "
                 f"{c['decremento_comprovado']} | {c['handle_preservado']} | "
                 f"**{c['resultado']}** |")
    l += ["", f"> {analise['aviso']}"]
    return "\n".join(l) + "\n"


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
