"""Correlaciona candidatos de posicao com o stick do KPAD0 (somente leitura).

Enquanto o jogador anda, a velocidade do objeto controlado deve acompanhar a
magnitude do stick. Amostra os candidatos da varredura + o stick e calcula a
correlacao de Pearson entre |stick| e |delta posicao|.

Uso:
    python correlacionar_candidatos.py --segundos 20 --hz 10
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

SHIM = Path(r"C:\Users\JAN\rf coop\00-comum\ferramentas\dme_shim")
sys.path.insert(0, str(SHIM))
sys.path.insert(0, str(SHIM.parent))

import dolphin_memory_engine as d  # noqa: E402

RAIZ = Path(__file__).resolve().parents[3]
ENTRADA = RAIZ / "00-comum" / "evidencias" / "varredura_coordenadas_2.json"
SAIDA = RAIZ / "00-comum" / "evidencias" / "correlacao_stick_candidatos.json"
KPAD0 = 0x803BF6E8


def f32(end: int) -> float:
    return struct.unpack(">f", d.read_bytes(end, 4))[0]


def clusterizar(candidatos: list[dict], maximo: int = 40) -> list[int]:
    """Um representante por regiao de memoria a menos de 0x10 bytes."""
    escolhidos: list[int] = []
    for c in sorted(candidatos, key=lambda x: x["norma_ab"], reverse=True):
        end = int(c["endereco"], 16)
        if any(abs(end - e) < 0x10 for e in escolhidos):
            continue
        escolhidos.append(end)
        if len(escolhidos) >= maximo:
            break
    return escolhidos


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--entrada", type=Path, default=ENTRADA)
    parser.add_argument("--saida", type=Path, default=SAIDA)
    parser.add_argument("--segundos", type=float, default=20.0)
    parser.add_argument("--hz", type=float, default=10.0)
    args = parser.parse_args(argv)

    if not d.is_hooked():
        d.hook()
    if not d.is_hooked():
        raise SystemExit("Dolphin nao acessivel")

    dados = json.loads(args.entrada.read_text(encoding="utf-8"))
    candidatos = clusterizar(dados["candidatos"])
    print(f"{len(candidatos)} enderecos amostrados por {args.segundos}s a {args.hz} Hz",
          flush=True)

    intervalo = 1.0 / args.hz
    sticks, posicoes = [], []
    limite = time.time() + args.segundos
    while time.time() < limite:
        sticks.append((f32(KPAD0 + 0x60), f32(KPAD0 + 0x64)))
        posicoes.append([(f32(e), f32(e + 4), f32(e + 8)) for e in candidatos])
        time.sleep(intervalo)

    stick_mag = np.array([math.hypot(*s) for s in sticks])
    pos = np.array(posicoes)  # (amostras, candidatos, 3)
    deltas = np.linalg.norm(np.diff(pos, axis=0), axis=2)  # (amostras-1, candidatos)
    alvo = stick_mag[1:]
    resultados = []
    for k, endereco in enumerate(candidatos):
        velocidade = deltas[:, k]
        if np.std(velocidade) == 0 or np.std(alvo) == 0:
            corr = None
        else:
            corr = float(np.corrcoef(alvo, velocidade)[0, 1])
        resultados.append({
            "endereco": f"0x{endereco:08X}",
            "correlacao_stick_velocidade": round(corr, 4) if corr is not None else None,
            "velocidade_media": round(float(np.mean(velocidade)), 4),
            "velocidade_max": round(float(np.max(velocidade)), 4),
            "posicao_inicial": [round(float(v), 3) for v in pos[0, k]],
            "posicao_final": [round(float(v), 3) for v in pos[-1, k]],
        })
    resultados.sort(key=lambda r: (r["correlacao_stick_velocidade"] is not None,
                                   r["correlacao_stick_velocidade"] or -2), reverse=True)
    saida = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "amostras": len(sticks),
        "hz": args.hz,
        "correlacao": resultados,
    }
    args.saida.parent.mkdir(parents=True, exist_ok=True)
    args.saida.write_text(json.dumps(saida, ensure_ascii=False, indent=2), encoding="utf-8")
    for r in resultados[:12]:
        print(f"  {r['endereco']} corr={r['correlacao_stick_velocidade']} "
              f"vel_med={r['velocidade_media']} pos_ini={r['posicao_inicial']} "
              f"pos_fim={r['posicao_final']}")
    print("SALVO:", args.saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
