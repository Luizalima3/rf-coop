"""Analise do CSV do monitor de movimento (somente leitura do CSV).

Responde: quais floats mudam com o stick, ganho por frame, se ha trio
com os deltas de 0x804B9F14, se pool[7] esta carregado e muda.
"""
import csv
import math
import struct
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

CSV = (Path(__file__).resolve().parents[1] / "port" / "perfis-teste"
       / "monitor_movimento.csv")


def main():
    rows = [r for r in csv.DictReader(open(CSV, encoding="ascii"))
            if r.get("frame") is not None]
    print("amostras:", len(rows))
    if not rows:
        return 1

    def f(row, k):
        v = row.get(k, "nan")
        try:
            return float(v)
        except Exception:
            return float("nan")

    # stick: eixo X
    sticks = [(f(r, "frame"), f(r, "sx"), f(r, "sy"), r.get("fase", "?"))
              for r in rows]
    # deltas de stick e de cada campo bss*/p7*
    keys = [k for k in rows[0].keys() if k and
            (k.startswith("bss") or k.startswith("p7"))]
    # ganho: regressao por fases com stick != 0
    print("\n== fases com stick != 0 ==")
    for fase in sorted(set(s[3] for s in sticks)):
        fs = [s for s in sticks if s[3] == fase]
        sx = [abs(s[1]) + abs(s[2]) for s in fs]
        if max(sx) > 0.1:
            print(" %s: n=%d stick_max=%.1f frame %.0f..%.0f"
                  % (fase, len(fs), max(sx), fs[0][0], fs[-1][0]))

    # para cada campo: correlacao com |stick| e ganho medio por amostra
    # entre amostras com delta de frame
    print("\n== campos com maior correlacao com |stick| ==")
    scores = []
    for k in keys:
        xs = []  # |stick|
        ys = []  # delta do campo por frame
        for i in range(1, len(rows)):
            dx_f = f(rows[i], "frame") - f(rows[i - 1], "frame")
            if dx_f <= 0:
                continue
            s = abs(f(rows[i], "sx")) + abs(f(rows[i], "sy"))
            dv = f(rows[i], k) - f(rows[i - 1], k)
            if dv != dv or s != s:
                continue
            xs.append(s)
            ys.append(dv / dx_f)
        if len(xs) < 8:
            continue
        mx = sum(xs) / len(xs)
        my = sum(ys) / len(ys)
        sxy = sum((a - mx) * (b - my) for a, b in zip(xs, ys))
        vx = sum((a - mx) ** 2 for a in xs) ** 0.5
        vy = sum((b - my) ** 2 for b in ys) ** 0.5
        if vx == 0 or vy == 0:
            continue
        r = sxy / (vx * vy)
        scores.append((abs(r), r, my, k, len(xs)))
    scores.sort(reverse=True)
    for ar, r, ganho, k, n in scores[:12]:
        print(" %-7s r=%+.3f ganho=%+.4f/frame n=%d" % (k, r, ganho, n))

    # trio com os deltas de 0x804B9F14 (bss174)
    print("\n== trio == ")
    for i in range(1, len(rows)):
        dx_f = f(rows[i], "frame") - f(rows[i - 1], "frame")
        if dx_f <= 0:
            continue
        d0 = f(rows[i], "bss174") - f(rows[i - 1], "bss174")
        d1 = f(rows[i], "bss178") - f(rows[i - 1], "bss178")
        d2 = f(rows[i], "bss17C") - f(rows[i - 1], "bss17C")
        print("  frame %+6.0f: bss174 %+9.3f bss178 %+8.3f bss17C %+9.3f"
              % (dx_f, d0, d1, d2))

    # pool[7]
    print("\n== pool[7] ==")
    p7s = set(f(r, "p7base") for r in rows)
    print(" bases distintas: %s" % ("; ".join("0x%08X" % int(b)
                                             for b in sorted(p7s)
                                             if b == b and b > 0)))
    if p7s:
        for k in ("p7000", "p70C", "p710", "p71C", "p720", "p770",
                  "p790", "p7A0"):
            vals = [f(r, k) for r in rows]
            vals = [v for v in vals if v == v]
            if vals:
                print(" %s: min=%.2f max=%.2f (n=%d)"
                      % (k, min(vals), max(vals), len(vals)))
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
