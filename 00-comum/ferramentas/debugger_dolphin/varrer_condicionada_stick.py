"""Varredura diferencial CONDICIONADA ao stick (somente leitura).

Espera o stick neutro, tira snapshot A; espera o stick defletido, tira B;
espera o stick neutro de novo, tira C. Um objeto controlado pelo jogador deve:
  - mudar entre A->B (andando);
  - ficar parado entre B->C (parado).
Objetos que se movem sozinhos mudam tambem em B->C e sao descartados.

Uso:
    python varrer_condicionada_stick.py --saida ...json
"""
from __future__ import annotations

import argparse
import json
import math
import struct
import sys
import time
from collections import defaultdict
from datetime import datetime
from pathlib import Path

import numpy as np

SHIM = Path(r"C:\Users\JAN\rf coop\00-comum\ferramentas\dme_shim")
sys.path.insert(0, str(SHIM))
sys.path.insert(0, str(SHIM.parent))

import dolphin_memory_engine as d  # noqa: E402

REGIOES = {"MEM1": (0x80000000, 0x1800000), "MEM2": (0x90000000, 0x4000000)}
KPAD0 = 0x803BF6E8
POOL = 0x804863D8
RAIZ = Path(__file__).resolve().parents[3]


def f32(end: int) -> float:
    return struct.unpack(">f", d.read_bytes(end, 4))[0]


def u32(end: int) -> int:
    return struct.unpack(">I", d.read_bytes(end, 4))[0]


def stick() -> tuple[float, float]:
    return f32(KPAD0 + 0x60), f32(KPAD0 + 0x64)


def esperar(condicao, descricao: str, timeout: float, consecutivas: int = 3) -> bool:
    inicio = time.time()
    contador = 0
    while time.time() - inicio < timeout:
        x, y = stick()
        if condicao(math.hypot(x, y)):
            contador += 1
            if contador >= consecutivas:
                print(f"[{time.time() - inicio:5.1f}s] condicao OK: {descricao} "
                      f"(stick={x:.2f},{y:.2f})", flush=True)
                return True
        else:
            contador = 0
        time.sleep(0.1)
    print(f"[TIMEOUT] esperando {descricao}", flush=True)
    return False


def snapshot() -> dict[str, bytes]:
    return {nome: d.read_bytes(base, tamanho) for nome, (base, tamanho) in REGIOES.items()}


def ranquear(candidatos: list[dict]) -> list[dict]:
    """Descarta buffers que zeram ao andar e prioriza vetores replicados.

    Um vetor de transformacao real costuma aparecer replicado em varias
    estruturas; valores que simplesmente vao para zero sao ruido de buffer.
    """
    validos = [c for c in candidatos if max(abs(v) for v in c["b"]) > 0.001]
    grupos = defaultdict(list)
    for candidato in validos:
        grupos[tuple(round(v, 3) for v in candidato["b"])].append(candidato)
    for candidato in validos:
        candidato["replicas"] = len(grupos[tuple(round(v, 3) for v in candidato["b"])])
    validos.sort(key=lambda c: (-c["replicas"], -c["norma_andando"]))
    return validos


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--saida", type=Path,
                        default=RAIZ / "00-comum" / "evidencias" / "varredura_condicionada_stick.json")
    parser.add_argument("--timeout-condicao", type=float, default=90.0)
    parser.add_argument("--min-delta", type=float, default=0.2)
    parser.add_argument("--max-delta", type=float, default=30.0)
    parser.add_argument("--reanalisar", type=Path, default=None,
                        help="reordena um JSON ja coletado, sem acessar o Dolphin")
    args = parser.parse_args(argv)

    if args.reanalisar:
        dados = json.loads(args.reanalisar.read_text(encoding="utf-8"))
        reduzidos = ranquear(dados.get("candidatos", []))
        print(f"{len(dados.get('candidatos', []))} -> {len(reduzidos)} candidatos apos filtro")
        for c in reduzidos[:15]:
            print(f"  {c['endereco']} replicas={c['replicas']} a={c['a']} b={c['b']} "
                  f"andando={c['delta_andando']}")
        return 0

    if not d.is_hooked():
        d.hook()
    if not d.is_hooked():
        raise SystemExit("Dolphin nao acessivel")

    pool0 = u32(POOL)
    print(f"pool0=0x{pool0:08X}; aguardando estados do stick...", flush=True)
    if not esperar(lambda m: m < 0.10, "PARADO", args.timeout_condicao):
        return 2
    a = snapshot()
    if not esperar(lambda m: m > 0.40, "ANDANDO", args.timeout_condicao):
        return 2
    b = snapshot()
    if not esperar(lambda m: m < 0.10, "PARADO de novo", args.timeout_condicao):
        return 2
    c = snapshot()

    candidatos = []
    for nome, (base, _tamanho) in REGIOES.items():
        va, vb, vc = (np.frombuffer(s[nome], dtype=">f4") for s in (a, b, c))
        n = min(len(va), len(vb), len(vc)) - 2
        va, vb, vc = va[:n], vb[:n], vc[:n]
        with np.errstate(over="ignore", invalid="ignore"):
            d1 = vb - va  # andando
            d2 = vc - vb  # parado
        finito = (
            np.isfinite(va) & np.isfinite(vb) & np.isfinite(vc)
            & (np.abs(va) < 10000) & (np.abs(vb) < 10000) & (np.abs(vc) < 10000)
        )
        n1 = np.sqrt(d1 * d1)
        n2 = np.sqrt(d2 * d2)
        util = (
            finito
            & (n1 >= args.min_delta) & (n1 <= args.max_delta)
            & (n2 < 0.05)
        )
        for i in np.flatnonzero(util):
            i = int(i)
            if i + 2 >= n or not (util[i + 1] and util[i + 2]):
                continue
            norma = float(np.linalg.norm(d1[i:i + 3]))
            if norma < 0.2:
                continue
            endereco = base + i * 4
            candidatos.append({
                "regiao": nome, "endereco": f"0x{endereco:08X}",
                "a": [round(float(x), 3) for x in va[i:i + 3]],
                "b": [round(float(x), 3) for x in vb[i:i + 3]],
                "c": [round(float(x), 3) for x in vc[i:i + 3]],
                "delta_andando": [round(float(x), 3) for x in d1[i:i + 3]],
                "delta_parado": [round(float(x), 3) for x in d2[i:i + 3]],
                "norma_andando": round(norma, 3),
                "dist_pool0": abs(endereco - pool0) if pool0 else None,
            })
    candidatos.sort(key=lambda x: -x["norma_andando"])
    candidatos = ranquear(candidatos)
    resultado = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "pool0": f"0x{pool0:08X}" if pool0 else None,
        "total": len(candidatos),
        "candidatos": candidatos[:200],
    }
    args.saida.parent.mkdir(parents=True, exist_ok=True)
    args.saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
    print("candidatos:", len(candidatos))
    for x in candidatos[:10]:
        print(f"  {x['endereco']} {x['regiao']} a={x['a']} b={x['b']} c={x['c']} "
              f"andando={x['delta_andando']} parado={x['delta_parado']} dPool0={x['dist_pool0']}")
    print("SALVO:", args.saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
