"""Snapshots somente-leitura dos containers G, S e V do Player.

G = *(0x80472B1C)  (conteudo do global, conforme PPC de FUN_80069F38)
S = *(Player+0x70), V = *(Player+0x1668), Player = *(0x80571140)

Uso:
    python observar_relogios_g_s.py --pid 36896 --pid 27744 --snapshots 3
"""
from __future__ import annotations

import argparse
import struct
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

PLAYER_OBJ = 0x80571140
GLOBAL_G = 0x80472B1C
FRAME = 0x80570FF4
CAMPOS = (0x48, 0x54, 0x58, 0x5C, 0x60)


def _u32(s, a):
    return s.u32(a)


def _f32(s, a):
    v = s.floats(a, 1)
    return round(float(v[0]), 4) if v else None


def _campos(s, base):
    if not base or not s.ponteiro_plausivel(base):
        return None
    out = {}
    for off in CAMPOS:
        out[hex(off)] = {"u32": _u32(s, base + off), "f32": _f32(s, base + off)}
    hxab = _u32(s, base + 0x48)
    out["hxab"] = f"0x{hxab:08X}" if hxab else None
    if hxab and s.ponteiro_plausivel(hxab):
        out["hxab_0x18"] = _f32(s, hxab + 0x18)
        out["hxab_0x1c"] = _f32(s, hxab + 0x1C)
    return out


def snapshot(s, pid):
    player = _u32(s, PLAYER_OBJ)
    g_ptr = _u32(s, GLOBAL_G)
    s_ptr = _u32(s, player + 0x70) if player else 0
    v_ptr = _u32(s, player + 0x1668) if player else 0
    return {
        "pid": pid,
        "frame": _u32(s, FRAME),
        "P": f"0x{player:08X}" if player else None,
        "G": f"0x{g_ptr:08X}" if g_ptr else None,
        "S": f"0x{s_ptr:08X}" if s_ptr else None,
        "V": f"0x{v_ptr:08X}" if v_ptr else None,
        "G_igual_S": bool(g_ptr and s_ptr and g_ptr == s_ptr),
        "campos_G": _campos(s, g_ptr),
        "campos_S": _campos(s, s_ptr),
        "campos_V": _campos(s, v_ptr),
    }


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, action="append", required=True)
    p.add_argument("--snapshots", type=int, default=3)
    p.add_argument("--intervalo", type=float, default=1.0)
    a = p.parse_args(argv)
    sessoes = {pid: SessaoLeitura(pid=pid) for pid in a.pid}
    try:
        for n in range(a.snapshots):
            for pid, s in sessoes.items():
                dado = snapshot(s, pid)
                campos = ", ".join(
                    f"{k}={dado['campos_G'][k]['f32']}" for k in map(hex, CAMPOS)
                    if dado.get("campos_G")) if dado.get("campos_G") else "G ilegivel"
                print(f"[{n}] pid={pid} frame={dado['frame']} P={dado['P']} "
                      f"G={dado['G']} S={dado['S']} V={dado['V']} "
                      f"G==S={dado['G_igual_S']} | G: {campos}", flush=True)
            time.sleep(a.intervalo)
    finally:
        for s in sessoes.values():
            s.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
