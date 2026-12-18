"""Prova de independência de input entre duas instâncias do Dolphin (Etapa 1).

Procedimento:
  1. lê a posição de pool[0] nas duas instâncias;
  2. foca a janela A, segura a tecla de A (stick direcional) 1,5 s;
  3. lê as posições: A deve mover, B deve ficar parada;
  4. foca a janela B, segura a tecla de B 1,5 s;
  5. lê as posições: B deve mover, A deve ficar parada.

Uso:
    python teste_independencia_input.py --pid-a 22532 --tecla-a W --pid-b 33540 --tecla-b UP
"""
from __future__ import annotations

import argparse
import ctypes
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
sys.path.insert(0, str(Path(__file__).resolve().parent))
from camada_leitura import SessaoLeitura  # noqa: E402
from enviar_teclas_instancia import MAPA, acha_janela, focar  # noqa: E402

kb = ctypes.windll.user32
POOL = 0x804863D8
LIMIAR = 0.05


def posicao(s: SessaoLeitura):
    p0 = s.u32(POOL)
    if not p0:
        return None
    v = s.floats(p0 + 4, 3)
    return [round(x, 3) for x in v] if v else None


def delta(a, b):
    if a is None or b is None:
        return None
    return [round(b[i] - a[i], 3) for i in range(3)]


def desloc(d):
    return max(abs(v) for v in d) if d else 0.0


def segurar(pid: int, tecla: str, segundos: float = 1.5) -> None:
    h = acha_janela(pid)
    focar(h)
    vk = MAPA[tecla]
    kb.keybd_event(vk, 0, 0, 0)
    time.sleep(segundos)
    kb.keybd_event(vk, 0, 2, 0)
    time.sleep(0.3)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid-a", type=int, required=True)
    p.add_argument("--tecla-a", default="W")
    p.add_argument("--pid-b", type=int, required=True)
    p.add_argument("--tecla-b", default="UP")
    p.add_argument("--segundos", type=float, default=1.5)
    a = p.parse_args(argv)

    sa = SessaoLeitura(pid=a.pid_a)
    sb = SessaoLeitura(pid=a.pid_b)
    try:
        a0, b0 = posicao(sa), posicao(sb)
        print("inicio   A", a0, " B", b0, flush=True)

        segurar(a.pid_a, a.tecla_a, a.segundos)
        a1, b1 = posicao(sa), posicao(sb)
        da1, db1 = delta(a0, a1), delta(b0, b1)
        print(f"apos {a.tecla_a} em A: dA={da1} dB={db1}", flush=True)

        segurar(a.pid_b, a.tecla_b, a.segundos)
        a2, b2 = posicao(sa), posicao(sb)
        da2, db2 = delta(a1, a2), delta(b1, b2)
        print(f"apos {a.tecla_b} em B: dA={da2} dB={db2}", flush=True)

        ok_a = desloc(da1) > LIMIAR and desloc(db1) <= LIMIAR
        ok_b = desloc(db2) > LIMIAR and desloc(da2) <= LIMIAR
        print(f"A moveu sozinha: {ok_a} | B moveu sozinha: {ok_b}", flush=True)
        if ok_a and ok_b:
            print("INDEPENDENCIA CONFIRMADA", flush=True)
            return 0
        print("INDEPENDENCIA NAO CONFIRMADA", flush=True)
        return 1
    finally:
        sa.fechar()
        sb.fechar()


if __name__ == "__main__":
    raise SystemExit(main())
