"""Analisa capturas de animação do capturador por slot.

Recebe um JSON de `capturar_animacao_slot.py` e janelas de fase (em segundos
desde a primeira amostra) e, para cada campo (yaw_14, ator.*, ctrl148.*,
ctrl148_f.*, stick, pos), mede:

  - n de amostras íntegras na fase;
  - valores distintos;
  - min/max bruto e como float (interpretação CANDIDATA);
  - se é monotônico crescente (candidato a contador de quadro);
  - amplitude (max-min).

Ao final cruza as fases e lista:
  - campos que MUDAM em caminhada/corrida e ficam CONSTANTES em parado
    (candidatos a estado de animação);
  - campos monotônicos durante movimento (candidatos a quadro atual).

Uso:
    python analisar_animacao.py captura.json \
        --fase parado=0-8 --fase caminhada=8-20 --fase corrida=20-32 \
        --fase giro=32-40 --fase parado2=40-50
"""
from __future__ import annotations

import argparse
import json
import math
import struct
from pathlib import Path


def _como_float(v: int | None) -> float | None:
    if v is None:
        return None
    f = struct.unpack(">f", struct.pack(">I", v & 0xFFFFFFFF))[0]
    return round(f, 4) if math.isfinite(f) and abs(f) < 1e6 else None


def _valores(amostras: list[dict], chave: str) -> list:
    out = []
    for a in amostras:
        if chave.startswith("ator."):
            out.append((a.get("ator") or {}).get(chave[5:]))
        elif chave.startswith("ctrl148_f."):
            out.append((a.get("ctrl148_f") or {}).get(chave[9:]))
        elif chave.startswith("ctrl148."):
            out.append((a.get("ctrl148") or {}).get(chave[8:]))
        else:
            out.append(a.get(chave))
    return out


def _chaves(amostra: dict) -> list[str]:
    chaves = ["pos_mundo", "pos_auth", "yaw_14", "stick", "frame"]
    chaves += [f"ator.{k}" for k in (amostra.get("ator") or {})]
    chaves += [f"ctrl148.{k}" for k in (amostra.get("ctrl148") or {})]
    chaves += [f"ctrl148_f.{k}" for k in (amostra.get("ctrl148_f") or {})]
    return chaves


def perfil(amostras: list[dict], chaves: list[str]) -> dict:
    out = {}
    for chave in chaves:
        vals = _valores(amostras, chave)
        if chave in ("pos_mundo", "pos_auth", "stick"):
            planos = [[v[i] for v in vals if v is not None] for i in range(3 if chave != "stick" else 2)]
            dist = len({tuple(v) if isinstance(v, list) else v for v in vals if v})
            amplitude = [round(max(p) - min(p), 3) if p else 0.0 for p in planos]
            out[chave] = {"n": len(vals), "distintos": dist, "amplitude": amplitude}
            continue
        nums = [v for v in vals if isinstance(v, (int, float)) and not isinstance(v, bool)]
        flts = []
        for v in nums:
            f = round(float(v), 4) if isinstance(v, float) else _como_float(v)
            if f is not None:
                flts.append(f)
        out[chave] = {
            "n": len(vals),
            "distintos": len(set(nums)),
            "min": min(nums) if nums else None,
            "max": max(nums) if nums else None,
            "amplitude": (max(nums) - min(nums)) if nums else 0,
            "float_min": min(flts) if flts else None,
            "float_max": max(flts) if flts else None,
            "monotonico": _eh_monotonico(nums),
        }
    return out


def _eh_monotonico(vals: list) -> bool:
    nums = [v for v in vals if isinstance(v, (int, float)) and not isinstance(v, bool)]
    if len(nums) < 8 or len(set(nums)) < 8:
        return False
    return all(b >= a for a, b in zip(nums, nums[1:])) and nums[-1] > nums[0]


def segmentar(amostras: list[dict]) -> dict[str, list[dict]]:
    """Fases automáticas pela magnitude do stick real do jogador local."""
    fases = {"parado": [], "mov_lento": [], "mov_rapido": []}
    for a in amostras:
        if not a.get("integra"):
            continue
        stick = a.get("stick") or [0.0, 0.0]
        mag = (stick[0] ** 2 + stick[1] ** 2) ** 0.5
        if mag < 0.2:
            fases["parado"].append(a)
        elif mag < 0.8:
            fases["mov_lento"].append(a)
        else:
            fases["mov_rapido"].append(a)
    return fases


def comparar(perfis: dict[str, dict]) -> dict:
    if "parado" not in perfis:
        return {}
    movimento = {f: p for f, p in perfis.items() if f not in ("parado", "parado2")}
    if not movimento:
        return {}
    comuns = set.intersection(*(set(p) for p in perfis.values()))
    tabela = {}
    for c in comuns:
        d_parado = perfis["parado"].get(c, {}).get("distintos", 0)
        d_mov = {f: p.get(c, {}).get("distintos", 0) for f, p in movimento.items()}
        if d_parado <= 1 and any(v > 1 for v in d_mov.values()):
            tabela[c] = {"parado": d_parado, **d_mov}
    contadores = sorted(
        c for c in comuns
        if any(p.get(c, {}).get("monotonico") for p in movimento.values()))
    return {"candidatos_estado_animacao": sorted(tabela),
            "distintos_por_fase": tabela,
            "candidatos_contador_quadro": contadores}


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("captura", type=Path)
    p.add_argument("--fase", action="append",
                   help="NOME=inicio-fim em segundos")
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)

    dados = json.loads(a.captura.read_text(encoding="utf-8"))
    amostras = dados["amostras"]
    t0 = amostras[0]["t"]
    chaves = _chaves(next(a_ for a_ in amostras if a_.get("ator")))

    if a.fase:
        fazes: dict[str, list[dict]] = {}
        for espec in a.fase:
            nome, faixa = espec.split("=", 1)
            ini, fim = (float(x) for x in faixa.split("-"))
            fazes[nome.strip()] = [a_ for a_ in amostras
                                   if a_.get("integra") and ini <= a_["t"] - t0 < fim]
    else:
        fazes = segmentar(amostras)

    perfis = {nome: perfil(lista, chaves) for nome, lista in fazes.items()}
    n_integras = sum(1 for a_ in amostras if a_.get("integra"))
    resultado = {"captura": str(a.captura), "amostras": len(amostras),
                 "amostras_integras": n_integras,
                 "fases": {nome: len(lista) for nome, lista in fazes.items()},
                 "perfis": perfis, "cruzamento": comparar(perfis)}

    print(f"amostras {len(amostras)} (integras {n_integras})")
    for nome, lista in fazes.items():
        print(f"fase {nome}: {len(lista)} amostras")
    cruz = resultado["cruzamento"]
    if cruz:
        print("candidatos a ESTADO de animacao (constante parado, muda em movimento):")
        for c in cruz["candidatos_estado_animacao"][:25]:
            print("  ", c)
        print("candidatos a CONTADOR de quadro (monotonico em movimento):")
        for c in cruz["candidatos_contador_quadro"][:25]:
            print("  ", c)

    destino = a.saida or a.captura.with_name(a.captura.stem + "_analise.json")
    destino.write_text(json.dumps(resultado, ensure_ascii=False, indent=1), encoding="utf-8")
    print("SALVO:", destino)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
