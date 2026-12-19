"""Estatísticas de um JSON de sincronização do puppet.

Separa a convergência inicial (primeira amostra) do acompanhamento e lista as
amostras com erro acima do limite, com os valores brutos que as explicam.

Uso:
    python analisar_sync_puppet.py 00-comum/evidencias/puppet/sync_puppet_20261219_020016.json
"""
from __future__ import annotations

import argparse
import json
import statistics as st
from pathlib import Path


def percentil(xs: list[float], p: float) -> float:
    xs = sorted(xs)
    k = (len(xs) - 1) * p / 100
    f = int(k)
    c = min(f + 1, len(xs) - 1)
    return xs[f] + (xs[c] - xs[f]) * (k - f)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("json", type=Path)
    p.add_argument("--limite", type=float, default=0.5)
    a = p.parse_args(argv)
    dados = json.loads(a.json.read_text(encoding="utf-8"))
    amostras = dados["amostras"]
    erros = [m["dist_erro"] for m in amostras if m.get("dist_erro") is not None]

    print(f"convergencia inicial: amostra 0 = {erros[0]:.3f}  (excluida do acompanhamento)")
    acomp = erros[1:]
    print(f"acompanhamento: n={len(acomp)} min={min(acomp):.4f} mediana={st.median(acomp):.4f} "
          f"media={st.mean(acomp):.4f} P95={percentil(acomp, 95):.4f} "
          f"P99={percentil(acomp, 99):.4f} max={max(acomp):.3f}")
    print(f"amostras > {a.limite}:")
    for m in amostras[1:]:
        if m.get("dist_erro") is not None and m["dist_erro"] > a.limite:
            print(f"  t={m['t']:6.3f}s erro={m['erro']} desejado={m['desejado']} "
                  f"real={m['real_04']} coerente={m.get('leitura_b_coerente')}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
