"""Correlaciona a posicao de cada slot do pool com o stick do KPAD0 (somente leitura).

Enquanto o jogador anda, o ator controlado deve ter velocidade correlacionada
com a magnitude do stick e ficar parado quando o stick esta neutro.

Uso:
    python correlacionar_atores_pool.py --segundos 40 --hz 10
"""
from __future__ import annotations

import argparse
import json
import math
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

import numpy as np

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "debug"))

from camada_leitura import SessaoLeitura, POOL  # noqa: E402

RAIZ = Path(__file__).resolve().parents[3]
SAIDA = RAIZ / "00-comum" / "evidencias" / "correlacao_atores_pool.json"
KPAD0 = 0x803BF6E8


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--segundos", type=float, default=40)
    parser.add_argument("--hz", type=float, default=10)
    parser.add_argument("--saida", type=Path, default=SAIDA)
    args = parser.parse_args(argv)

    sessao = SessaoLeitura()
    try:
        intervalo = 1.0 / args.hz
        limite = time.time() + args.segundos
        amostras = []
        while time.time() < limite:
            stick = (
                struct.unpack(">f", sessao.ler(KPAD0 + 0x60, 4) or b"\0\0\0\0")[0],
                struct.unpack(">f", sessao.ler(KPAD0 + 0x64, 4) or b"\0\0\0\0")[0],
            )
            linha = {"stick": stick, "slots": {}}
            for slot in range(33):
                ponteiro = sessao.u32(POOL + slot * 4)
                if not sessao.ponteiro_plausivel(ponteiro):
                    continue
                linha["slots"][str(slot)] = {
                    "ptr": ponteiro,
                    "pos_cache_0x04": sessao.floats(ponteiro + 4),
                    "pos_local_0x10": sessao.floats(ponteiro + 0x10),
                    "pos_autoritativa_0x84": sessao.floats(ponteiro + 0x84),
                    "deslocamento_0x90": sessao.floats(ponteiro + 0x90),
                    "estado": sessao.u32(ponteiro + 0x254),
                    "definicao": sessao.u32(ponteiro + 0x25C),
                    "vivo": sessao.u32(ponteiro + 0x260),
                    "vtable": sessao.u32(ponteiro),
                }
            amostras.append(linha)
            time.sleep(intervalo)
    finally:
        sessao.fechar()

    stick = np.array([math.hypot(*a["stick"]) for a in amostras])
    resultados = []
    for slot in range(33):
        chave = str(slot)
        series = {"pos_cache_0x04": [], "pos_local_0x10": [], "pos_autoritativa_0x84": [], "deslocamento_0x90": []}
        estavel, ultimo_ptr = True, None
        for a in amostras:
            item = a["slots"].get(chave)
            if item is None:
                estavel = False
                for serie in series.values():
                    serie.append(None)
                continue
            if ultimo_ptr is not None and item["ptr"] != ultimo_ptr:
                estavel = False
            ultimo_ptr = item["ptr"]
            for nome in series:
                series[nome].append(item[nome])

        def correlacionar(posicoes):
            velocidades = []
            for anterior, atual in zip(posicoes, posicoes[1:]):
                if anterior and atual:
                    velocidades.append(float(np.linalg.norm(np.array(atual) - np.array(anterior))))
                else:
                    velocidades.append(np.nan)
            vetor = np.array(velocidades)
            validos = ~np.isnan(vetor)
            if validos.sum() > 10 and np.std(vetor[validos]) > 0 and np.std(stick[1:][validos]) > 0:
                return (float(np.corrcoef(stick[1:][validos], vetor[validos])[0, 1]),
                        float(np.nansum(vetor)))
            return None, float(np.nansum(vetor))

        correlacoes = {}
        deslocamentos = {}
        for nome, posicoes in series.items():
            corr, desloc = correlacionar(posicoes)
            correlacoes[nome] = round(corr, 4) if corr is not None else None
            deslocamentos[nome] = round(desloc, 3)
        melhor = max(
            (c for c in correlacoes.values() if c is not None), default=None
        )
        ultima = amostras[-1]["slots"].get(chave) or {}
        resultados.append({
            "slot": slot,
            "vtable": f"0x{ultima.get('vtable', 0):08X}" if ultima else None,
            "estado": ultima.get("estado"),
            "definicao": ultima.get("definicao"),
            "vivo": ultima.get("vivo"),
            "ponteiro_estavel": estavel,
            "correlacoes": correlacoes,
            "deslocamentos": deslocamentos,
            "melhor_correlacao": melhor,
        })
    resultados.sort(
        key=lambda r: (r["melhor_correlacao"] is not None,
                       r["melhor_correlacao"] or -2,
                       max(r["deslocamentos"].values())),
        reverse=True,
    )
    saida = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "amostras": len(amostras), "hz": args.hz,
        "stick_max": round(float(stick.max()), 3) if len(stick) else None,
        "resultados": resultados,
    }
    args.saida.parent.mkdir(parents=True, exist_ok=True)
    args.saida.write_text(json.dumps(saida, ensure_ascii=False, indent=2), encoding="utf-8")
    print(f"amostras={len(amostras)} stick_max={saida['stick_max']}")
    for r in resultados[:10]:
        if r["melhor_correlacao"] is None and max(r["deslocamentos"].values()) == 0:
            continue
        print(f"  slot {r['slot']:>2} vt={r['vtable']} estado={r['estado']} "
              f"def={r['definicao']} vivo={r['vivo']} estavel={r['ponteiro_estavel']} "
              f"corr={r['correlacoes']} desloc={r['deslocamentos']}")
    print("SALVO:", args.saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
