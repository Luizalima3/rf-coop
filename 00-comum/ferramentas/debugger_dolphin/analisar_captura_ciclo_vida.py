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


def ciclos_sequenciais(eventos_slot: list[dict]) -> dict:
    """Conta reutilizacoes na ORDEM dos eventos, apos um despawn.

    Um ciclo de reutilizacao e: `despawn` -> recarga -> ativacao.
    A recarga pode ser `carga_iniciada` (0->1, seguida de ativacao) OU
    `transicao_observada_0_2` (`ativacao_direta` em capturas antigas), que
    representa 0->2 em duas amostras consecutivas.

    IMPORTANTE: `0 -> 2` observado NAO prova que o estado 1 foi pulado nem que o
    ramo FUN_80072D2C:69 foi usado - apenas que a amostragem nao viu o 1.
    Um despawn antigo seguido de carga sem ativacao NAO conta.
    """
    fase = "inicial"   # inicial | despawnado | carregado | ativado
    cargas_apos_despawn = 0
    ativacoes_apos_despawn = 0
    reutilizacoes = 0
    direto_observado = 0
    for ev in eventos_slot:
        tipo = ev["tipo"]
        if tipo == "despawn":
            fase = "despawnado"
        elif fase == "despawnado" and tipo == "carga_iniciada":
            fase = "carregado"
            cargas_apos_despawn += 1
        elif fase == "despawnado" and tipo in ("transicao_observada_0_2", "ativacao_direta"):
            fase = "ativado"
            cargas_apos_despawn += 1
            ativacoes_apos_despawn += 1
            reutilizacoes += 1
            direto_observado += 1
        elif fase == "carregado" and tipo in ("ativacao", "ativacao_direta",
                                             "transicao_observada_0_2"):
            fase = "ativado"
            ativacoes_apos_despawn += 1
            reutilizacoes += 1
    return {"reutilizacoes": reutilizacoes,
            "cargas_apos_despawn": cargas_apos_despawn,
            "ativacoes_apos_despawn": ativacoes_apos_despawn,
            "transicoes_0_2_observadas": direto_observado,
            "criterio": "sequencial: despawn -> (carga -> ativacao | 0->2 observado); "
                        "0->2 nao prova o caminho interno"}


def analisar(dados: dict) -> dict:
    amostras = dados["amostras"]
    eventos_por_slot: dict[int, list[dict]] = {}
    por_slot: dict[int, dict] = {}
    for registro in amostras:
        for slot in registro["amostra"].get("slots", []):
            i = slot["slot"]
            info = por_slot.setdefault(i, {
                "sequencia_estado": [], "transicoes": [],
                "ponteiro_estavel": True,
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
            eventos_por_slot.setdefault(ev["slot"], []).append(ev)
            info = por_slot.setdefault(ev["slot"], {
                "sequencia_estado": [], "transicoes": [], "ponteiro_estavel": True,
                "valores_254": [], "valores_260": [], "pool_ptr": None,
                "estado_final": None})
            if ev["tipo"] in ("carga_iniciada", "ativacao", "ativacao_direta", "despawn"):
                instantaneo = next((x for x in registro["amostra"].get("slots", [])
                                    if x["slot"] == ev["slot"]), {})
                info["transicoes"].append({
                    "t": registro["amostra"].get("t"),
                    "frame": registro["amostra"].get("frame"),
                    "tipo": ev["tipo"], "de": ev.get("de"), "para": ev.get("para"),
                    "contexto": {
                        "pool_ptr": instantaneo.get("pool_ptr"),
                        "raiz_0x70": instantaneo.get("raiz_0x70"),
                        "interno_0x254": instantaneo.get("interno_0x254"),
                        "flag_0x260": instantaneo.get("flag_0x260"),
                        "ator_na_lista": instantaneo.get("ator_na_lista"),
                        "recursos": instantaneo.get("recursos"),
                    }})
    for i, info in por_slot.items():
        info["cargas"] = sum(1 for ev in eventos_por_slot.get(i, [])
                             if ev["tipo"] == "carga_iniciada")
        info["ativacoes"] = sum(1 for ev in eventos_por_slot.get(i, [])
                                if ev["tipo"] in ("ativacao", "ativacao_direta"))
        info["despawns"] = sum(1 for ev in eventos_por_slot.get(i, [])
                               if ev["tipo"] == "despawn")
        info.update(ciclos_sequenciais(eventos_por_slot.get(i, [])))
        info["valores_254"] = sorted(set(info.get("valores_254", [])))
        info["valores_260"] = sorted(set(info.get("valores_260", [])))
    slot5 = por_slot.get(5)
    if slot5 and slot5.get("reutilizacoes", 0) >= 1:
        conclusao_5 = "A"
    elif slot5 and slot5.get("transicoes"):
        conclusao_5 = "C"
    else:
        conclusao_5 = "D"
    outros = [s for s, c in por_slot.items()
              if s not in (5, 0) and c.get("reutilizacoes", 0) >= 1]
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
        "nota": "reutilizacao exige a sequencia despawn -> carga -> ativacao; "
                "B/C/D NAO comprovam o slot 5, so A o faz",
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
