"""Varredura SOMENTE LEITURA de coordenadas que mudam de forma COERENTE.

- tira 3 snapshots de MEM1+MEM2 (A, B, C);
- exige que o mesmo trio de floats mude em AB e BC com:
  deslocamento pequeno (caminhada), direcao parecida (cosseno alto) e
  velocidade consistente;
- descarta saltos grandes;
- tambem le o candidato historico pool[0]+0x28CEC nos 3 snapshots.

Nao escreve nada. O operador deve estar andando durante a coleta.

Uso:
    python varrer_coordenadas.py --intervalo 1.0 --saida ...json
"""
from __future__ import annotations

import argparse
import json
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

REGIOES = {
    "MEM1": (0x80000000, 0x1800000),
    "MEM2": (0x90000000, 0x4000000),
}
POOL = 0x804863D8
OFFSET_HISTORICO = 0x28CEC
RAIZ = Path(__file__).resolve().parents[3]


def snapshot() -> dict[str, bytes]:
    return {nome: d.read_bytes(base, tamanho) for nome, (base, tamanho) in REGIOES.items()}


def u32(end: int) -> int:
    return struct.unpack(">I", d.read_bytes(end, 4))[0]


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--intervalo", type=float, default=1.0)
    parser.add_argument("--saida", type=Path,
                        default=RAIZ / "00-comum" / "evidencias" / "varredura_coordenadas.json")
    parser.add_argument("--min-delta", type=float, default=0.2)
    parser.add_argument("--max-delta", type=float, default=20.0)
    parser.add_argument("--cosseno", type=float, default=0.95)
    args = parser.parse_args(argv)

    if not d.is_hooked():
        d.hook()
    if not d.is_hooked():
        raise SystemExit("Dolphin nao acessivel")

    pool0 = u32(POOL)
    historico = pool0 + OFFSET_HISTORICO if pool0 else None
    print(f"pool0=0x{pool0:08X} candidato historico=0x{historico:08X}" if pool0 else "pool0 nulo",
          flush=True)

    snapshots = []
    tempos = []
    for nome in ("A", "B", "C"):
        print(f"snapshot {nome}...", flush=True)
        snapshots.append(snapshot())
        tempos.append(time.time())
        if nome != "C":
            time.sleep(args.intervalo)
    intervalo_real = (tempos[2] - tempos[0]) / 2

    leituras_hist = []
    if historico:
        for snap in snapshots:
            regiao = "MEM1" if 0x80000000 <= historico < 0x81800000 else "MEM2"
            base, _ = REGIOES[regiao]
            off = historico - base
            leituras_hist.append(list(struct.unpack(">3f", snap[regiao][off:off + 12])))

    candidatos = []
    for nome, (base, _tamanho) in REGIOES.items():
        va, vb, vc = (
            np.frombuffer(s[nome], dtype=">f4") for s in snapshots
        )
        n = min(len(va), len(vb), len(vc)) - 2
        va, vb, vc = va[:n], vb[:n], vc[:n]
        with np.errstate(over="ignore", invalid="ignore"):
            dab = vb - va
            dbc = vc - vb
        finito = (
            np.isfinite(va) & np.isfinite(vb) & np.isfinite(vc)
            & (np.abs(va) < 10000) & (np.abs(vb) < 10000) & (np.abs(vc) < 10000)
        )
        na = np.sqrt(dab * dab)
        nb = np.sqrt(dbc * dbc)
        util = (
            finito
            & (na >= args.min_delta) & (na <= args.max_delta)
            & (nb >= args.min_delta) & (nb <= args.max_delta)
        )
        for i in np.flatnonzero(util):
            i = int(i)
            if i + 2 >= n or not (util[i + 1] and util[i + 2]):
                continue
            a3 = np.array(dab[i:i + 3], dtype=np.float64)
            b3 = np.array(dbc[i:i + 3], dtype=np.float64)
            norma_a = float(np.linalg.norm(a3))
            norma_b = float(np.linalg.norm(b3))
            if norma_a == 0 or norma_b == 0:
                continue
            cosseno = float(np.dot(a3, b3) / (norma_a * norma_b))
            if cosseno < args.cosseno:
                continue
            razao = norma_a / norma_b
            if not 0.5 <= razao <= 2.0:
                continue
            endereco = base + i * 4
            candidatos.append({
                "regiao": nome,
                "endereco": f"0x{endereco:08X}",
                "a": [round(float(x), 3) for x in va[i:i + 3]],
                "b": [round(float(x), 3) for x in vb[i:i + 3]],
                "c": [round(float(x), 3) for x in vc[i:i + 3]],
                "delta_ab": [round(float(x), 3) for x in a3],
                "delta_bc": [round(float(x), 3) for x in b3],
                "norma_ab": round(norma_a, 3),
                "cosseno": round(cosseno, 4),
                "dist_pool0": abs(endereco - pool0) if pool0 else None,
            })
    candidatos.sort(key=lambda c: (-c["cosseno"], c["norma_ab"]))
    resultado = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "intervalo_real_s": round(intervalo_real, 3),
        "pool0": f"0x{pool0:08X}" if pool0 else None,
        "candidato_historico": f"0x{historico:08X}" if historico else None,
        "historico_abc": leituras_hist,
        "total_candidatos": len(candidatos),
        "candidatos": candidatos[:300],
    }
    args.saida.parent.mkdir(parents=True, exist_ok=True)
    args.saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
    print("historico pool0+0x28CEC nos 3 snapshots:", leituras_hist)
    print("candidatos coerentes:", len(candidatos))
    for c in candidatos[:10]:
        print(f"  {c['endereco']} {c['regiao']} a={c['a']} b={c['b']} c={c['c']} "
              f"dAB={c['delta_ab']} dBC={c['delta_bc']} cos={c['cosseno']} dPool0={c['dist_pool0']}")
    print("SALVO:", args.saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
