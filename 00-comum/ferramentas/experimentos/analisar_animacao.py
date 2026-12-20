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
            "n": len(nums),
            "ausentes": len(vals) - len(nums),
            "distintos": len(set(nums)),
            "valor_constante": (nums[0] if nums and len(set(nums)) == 1 else None),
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


def _dist_vet(a, b) -> float:
    if a is None or b is None:
        return 0.0
    return sum((a[i] - b[i]) ** 2 for i in range(min(len(a), len(b)))) ** 0.5


def segmentar(amostras: list[dict]) -> dict[str, list[dict]]:
    """Fases automaticas pela magnitude do stick real do jogador local."""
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


def segmentar_por_velocidade(amostras: list[dict], limiar: float = 0.5) -> dict[str, list[dict]]:
    """Fases pela VELOCIDADE REAL (deslocamento de pos_auth entre amostras).

    Nao assume que stick zerado = personagem parado: separa parado de verdade
    (deslocamento ~0) de deslocamento sem stick ativo (inercia/IA/auto).
    """
    fases = {"parado_real": [], "mov_sem_stick": [], "mov_com_stick": []}
    anterior = None
    for a in amostras:
        if not a.get("integra"):
            continue
        pos = a.get("pos_auth")
        vel = _dist_vet(pos, anterior) if pos and anterior else 0.0
        anterior = pos
        stick = a.get("stick") or [0.0, 0.0]
        mag = (stick[0] ** 2 + stick[1] ** 2) ** 0.5
        if vel <= limiar:
            fases["parado_real"].append(a)
        elif mag >= 0.2:
            fases["mov_com_stick"].append(a)
        else:
            fases["mov_sem_stick"].append(a)
    return fases


def comparar(perfis: dict[str, dict]) -> dict:
    """Campos CONSTANTES dentro de cada fase, mas com VALOR diferente entre fases.

    Compara os valores, nao apenas a quantidade de valores distintos: um campo
    que vale 0 em todas as amostras paradas e 1 em todas as amostras de
    movimento e candidato mesmo tendo 1 valor distinto em cada fase.
    """
    referencia = "parado" if "parado" in perfis else "parado_real"
    if referencia not in perfis:
        return {}
    movimento = {f: p for f, p in perfis.items()
                 if f not in (referencia, "parado2")}
    if not movimento:
        return {}
    comuns = set.intersection(*(set(p) for p in perfis.values()))
    tabela = {}
    variaveis = {}
    for c in comuns:
        constantes = {}
        for fase, perfil_fase in perfis.items():
            info = perfil_fase.get(c, {})
            if info.get("distintos") == 1:
                constantes[fase] = info.get("valor_constante")
        if referencia in constantes:
            mudam = {f: v for f, v in constantes.items()
                     if f != referencia and v != constantes[referencia]}
            if mudam:
                tabela[c] = {referencia: constantes[referencia], **mudam}
        distintos_fases = {f: p.get(c, {}).get("distintos", 0) for f, p in perfis.items()}
        if any(v > 1 for v in distintos_fases.values()):
            variaveis[c] = distintos_fases
    contadores = sorted(
        c for c in comuns
        if any(p.get(c, {}).get("monotonico") for p in movimento.values()))
    return {"candidatos_estado_animacao": sorted(tabela),
            "constantes_por_fase": tabela,
            "variaveis_na_fase": variaveis,
            "candidatos_contador_quadro": contadores}


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("captura", type=Path)
    p.add_argument("--fase", action="append",
                   help="NOME=inicio-fim em segundos")
    p.add_argument("--segmentar", choices=("stick", "velocidade"), default="velocidade",
                   help="segmentacao automatica quando --fase nao e dado")
    p.add_argument("--limiar-velocidade", type=float, default=0.5)
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)

    dados = json.loads(a.captura.read_text(encoding="utf-8"))
    amostras = dados.get("amostras") or []
    if not amostras:
        print("captura sem amostras")
        return 1
    t0 = amostras[0]["t"]
    primeira_com_ator = next((a_ for a_ in amostras if a_.get("ator")), None)
    if primeira_com_ator is None:
        print("captura sem amostras com campos do ator")
        return 1
    chaves = _chaves(primeira_com_ator)

    if a.fase:
        fazes: dict[str, list[dict]] = {}
        for espec in a.fase:
            nome, faixa = espec.split("=", 1)
            ini, fim = (float(x) for x in faixa.split("-"))
            fazes[nome.strip()] = [a_ for a_ in amostras
                                   if a_.get("integra") and ini <= a_["t"] - t0 < fim]
    elif a.segmentar == "stick":
        fazes = segmentar(amostras)
    else:
        fazes = segmentar_por_velocidade(amostras, a.limiar_velocidade)

    perfis = {nome: perfil(lista, chaves) for nome, lista in fazes.items()}
    n_integras = sum(1 for a_ in amostras if a_.get("integra"))
    resultado = {"captura": str(a.captura), "amostras": len(amostras),
                 "segmentacao": a.segmentar if not a.fase else "manual",
                 "amostras_integras": n_integras,
                 "fases": {nome: len(lista) for nome, lista in fazes.items()},
                 "perfis": perfis, "cruzamento": comparar(perfis)}

    print(f"amostras {len(amostras)} (integras {n_integras})")
    for nome, lista in fazes.items():
        print(f"fase {nome}: {len(lista)} amostras")
    cruz = resultado["cruzamento"]
    if cruz:
        print("candidatos a ESTADO (constante por fase, VALOR muda entre fases):")
        for c in cruz["candidatos_estado_animacao"][:25]:
            print("  ", c, cruz["constantes_por_fase"].get(c))
        print("campos que VARIAM dentro da fase (nao sao candidatos a estado):")
        for c in list(cruz["variaveis_na_fase"])[:10]:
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
