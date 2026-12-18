"""Monitor read-only das duas instâncias até o estado jogável.

Uso:
    python monitorar_instancias.py --pids 29396 20028 --segundos 600

Jogável = cena != 0x40 e pool[0] com vtable conhecida de personagem controlado
(0x803500D0) ou Player Object instanciado. Imprime o estado a cada 10 s.
"""
from __future__ import annotations

import argparse
import ctypes
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
from camada_leitura import SessaoLeitura  # noqa: E402


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pids", type=int, nargs="+", required=True)
    p.add_argument("--segundos", type=float, default=600)
    p.add_argument("--intervalo", type=float, default=10)
    a = p.parse_args(argv)

    sessoes = {}
    for pid in a.pids:
        try:
            sessoes[pid] = SessaoLeitura(pid=pid)
        except Exception as e:  # noqa: BLE001
            print(f"PID {pid}: sem MEM1 valida ({e})", flush=True)

    t0 = time.time()
    try:
        while time.time() - t0 < a.segundos:
            linha = []
            prontos = 0
            for pid, s in sessoes.items():
                try:
                    cena = s.u32(0x805706E8)
                    p0 = s.u32(0x804863D8)
                    vt = s.u32(p0) if p0 else 0
                    pos = s.floats(p0 + 4, 3) if p0 else None
                    jogavel = cena != 0x40 and vt != 0
                    prontos += int(jogavel)
                    linha.append(
                        f"{pid}: cena={cena:#x} pool0={p0:#010x} vt={vt:#010x} "
                        f"pos={[round(v, 1) for v in pos] if pos else None}")
                except Exception as e:  # noqa: BLE001
                    linha.append(f"{pid}: erro {e}")
            print(f"[{time.time() - t0:5.0f}s] " + " | ".join(linha), flush=True)
            if sessoes and prontos == len(sessoes):
                print("AMBAS JOGAVEIS", flush=True)
                return 0
            time.sleep(a.intervalo)
    finally:
        for s in sessoes.values():
            s.fechar()
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
