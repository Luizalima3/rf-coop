"""Analisa uma captura JSONL do observador de ciclo de vida dos slots.

Le as linhas gravadas por observar_ciclo_vida_slots.py e produz, por slot:
sequencia de estados, cargas, ativacoes, despawns, reutilizacoes, mudancas de
ponteiro/raiz/campos internos e recursos. Emite a conclusao da secao 8 da
Tarefa 35 (A/B/C/D), sempre separando o slot 5 do mecanismo generico.

Uso:
    python analisar_captura_ciclo_vida.py CAPTURA.jsonl [--json saida]
                                                      [--markdown saida.md]
"""
from __future__ import annotations

import argparse
import json
from pathlib import Path


def carregar(caminho: Path) -> dict:
    cabecalho = None
    amostras = []
    for linha in caminho.read_text(encoding="utf-8").splitlines():
        if not linha.strip():
            continue
        registro = json.loads(linha)
        if "cabecalho" in registro:
            cabecalho = registro["cabecalho"]
        elif "amostra" in registro:
            amostras.append({"amostra": registro["amostra"],
                             "eventos": registro.get("eventos", [])})
    return {"cabecalho": cabecalho, "amostras": amostras}


def analisar(dados: dict) -> dict:
    amostras = dados["amostras"]
    por_slot: dict[int, dict] = {}
    for registro in amostras:
        for slot in registro["amostra"].get("slots", []):
            i = slot["slot"]
            info = por_slot.setdefault(i, {
                "sequencia_estado": [], "transicoes": [], "cargas": 0,
                "ativacoes": 0, "despawns": 0, "reutilizacoes": 0,
                "ponteiro_estavel": True, "raiz_estavel": True,
                "valores_254": [], "valores_260": [], "pool_ptr": None,
                "estado_final": None,
            })
            if info["estado_final"] != slot.get("estado_slot"):
                info["sequencia_estado"].append(slot.get("estado_slot"))
            info["estado_final"] = slot.get("estado_slot")
            if info["pool_ptr"] is not None and info["pool_ptr"] != slot.get("pool_ptr"):
                info["ponteiro_estavel"] = False
            info["pool_ptr"] = slot.get("pool_ptr") if slot.get("pool_ptr") else info["pool_ptr"]
            if slot.get("interno_0x254") is not None:
                info["valores_254"].append(slot["interno_0x254"])
            if slot.get("flag_0x260") is not None:
                info["valores_260"].append(slot["flag_0x260"])
        for ev in registro["eventos"]:
            info = por_slot.setdefault(ev["slot"], {})
            tipo = ev["tipo"]
            if tipo == "carga_iniciada":
                info["cargas"] = info.get("cargas", 0) + 1
            elif tipo in ("ativacao", "ativacao_direta"):
                info["ativacoes"] = info.get("ativacoes", 0) + 1
            elif tipo == "despawn":
                info["despawns"] = info.get("despawns", 0) + 1
            elif tipo == "raiz_mudou":
                info["raiz_estavel"] = False
            if tipo in ("carga_iniciada", "ativacao", "ativacao_direta", "despawn"):
                info.setdefault("transicoes", []).append(
                    {"tipo": tipo, "de": ev.get("de"), "para": ev.get("para")})
    for info in por_slot.values():
        info["reutilizacoes"] = min(info.get("despawns", 0), info.get("cargas", 0))
        info["valores_254"] = sorted(set(info.get("valores_254", [])))
        info["valores_260"] = sorted(set(info.get("valores_260", [])))
    slot5 = por_slot.get(5)
    if slot5 and slot5["reutilizacoes"] >= 1 and slot5["ativacoes"] >= 2:
        conclusao_5 = "A"
    elif slot5 and slot5.get("transicoes"):
        conclusao_5 = "C"
    else:
        conclusao_5 = "D"
    outros = [s for s, c in por_slot.items()
              if s not in (5, 0) and c.get("reutilizacoes", 0) >= 1
              and c.get("ativacoes", 0) >= 2]
    frames = [r["amostra"].get("frame") for r in amostras
              if r["amostra"].get("frame") is not None]
    return {
        "cabecalho": dados["cabecalho"],
        "amostras": len(amostras),
        "frame_inicial": frames[0] if frames else None,
        "frame_final": frames[-1] if frames else None,
        "por_slot": por_slot,
        "mecanismo_em_outro_slot": outros,
        "conclusao_slot5": conclusao_5,
        "conclusao_mecanismo": "B" if outros else ("C" if any(
            c.get("transicoes") for s, c in por_slot.items() if s != 5) else "D"),
        "nota": "B/C/D NAO comprovam o slot 5; so A o faz",
    }


def relatorio_markdown(analise: dict) -> str:
    linhas = ["# Relatorio da captura de ciclo de vida", ""]
    linhas.append(f"- Amostras: {analise['amostras']}")
    linhas.append(f"- Frame: {analise['frame_inicial']} -> {analise['frame_final']}")
    linhas.append(f"- Conclusao slot 5: **{analise['conclusao_slot5']}**")
    linhas.append(f"- Mecanismo em outro slot: **{analise['conclusao_mecanismo']}**"
                  f" (slots {analise['mecanismo_em_outro_slot']})")
    linhas.append("")
    linhas.append("| Slot | Estados | Cargas | Ativacoes | Despawns | Reutilizacoes | 0x254 | 0x260 | Ponteiro |")
    linhas.append("|---|---|---|---|---|---|---|---|---|")
    for slot in sorted(analise["por_slot"]):
        c = analise["por_slot"][slot]
        linhas.append(f"| {slot} | {c['sequencia_estado']} | {c.get('cargas', 0)} | "
                      f"{c.get('ativacoes', 0)} | {c.get('despawns', 0)} | "
                      f"{c.get('reutilizacoes', 0)} | {c['valores_254']} | "
                      f"{c['valores_260']} | {'estavel' if c['ponteiro_estavel'] else 'MUDOU'} |")
    return "\n".join(linhas) + "\n"


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("captura", type=Path)
    p.add_argument("--json", type=Path, default=None)
    p.add_argument("--markdown", type=Path, default=None)
    a = p.parse_args(argv)
    analise = analisar(carregar(a.captura))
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
