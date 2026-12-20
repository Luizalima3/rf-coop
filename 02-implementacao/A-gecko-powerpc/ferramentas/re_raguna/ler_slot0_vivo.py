"""Leitura SOMENTE-LEITURA do estado vivo do pool[0] (Raguna) nas instancias Dolphin.

Responde (Etapa A/B, evidencia D):
  - pool[0] existe e tem vtable 0x803500D0?
  - quais subobjetos internos de pool[0] existem e qual a vtable deles
    (+0x148 animacao, +0x890, +0x29C 4x0xAC, +0x54C 2x0x1A0, +0x93C, +0x163C/+0x1640 anexos)?
  - quais campos do controlador de animacao (+0x148 e espelho +0x890) variam com o
    movimento (stick x posicao)?
  - o anexo +0x163C/+0x1640 existe em gameplay normal?

Uso:
    python ler_slot0_vivo.py --pid 28160 --amostras 5 --intervalo 0.5
    python ler_slot0_vivo.py --pid 28160 --observar 10

Nao escreve em nenhum endereco. Usa SessaoLeitura (MEM_READ apenas).
Saida: JSON em 00-comum/evidencias/re_raguna/slot0_vivo_<pid>_<ts>.json
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[4]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

POOL = 0x804863D8
FRAME = 0x80570FF4
SAIDA = RAIZ / "00-comum" / "evidencias" / "re_raguna"

VT_RAGUNA = 0x803500D0
VT_ANIM = 0x803501E8
VT_PLAYER = 0x80366250


def _u32(s, e):
    v = s.u32(e)
    return v if v is not None else 0


def _float3(s, e):
    r = s.ler(e, 12)
    return list(struct.unpack(">fff", r)) if r else None


def _bytes(s, e, n):
    return s.ler(e, n)


def _vt(s, e):
    return _u32(s, e)


def snapshot(s) -> dict:
    p0 = _u32(s, POOL)
    info = {"frame": _u32(s, FRAME), "pool0": f"0x{p0:08X}" if p0 else "0", "ok": False}
    if not p0:
        return info
    vt = _vt(s, p0)
    info["vtable"] = f"0x{vt:08X}"
    info["ok"] = vt == VT_RAGUNA
    info["vivo_260"] = _u32(s, p0 + 0x260)
    info["flags_9c"] = f"0x{_u32(s, p0 + 0x9C):08X}"
    info["pos_auth_84"] = _float3(s, p0 + 0x84)
    info["pos_04"] = _float3(s, p0 + 0x04)
    info["raiz_70"] = f"0x{_u32(s, p0 + 0x70):08X}"
    # subobjetos internos: EMBUTIDOS no ator (vtable gravada em pool0+off)
    sub = {}
    for rotulo, off in (("148", 0x148), ("890", 0x890), ("29c", 0x29C),
                        ("54c", 0x54C), ("93c", 0x93C)):
        sub[rotulo + "_vt"] = f"0x{_vt(s, p0 + off):08X}"
    # +0x148 = controlador de animacao embutido (vtable 0x803501E8)
    a = p0 + 0x148
    sub["148_campos"] = {
        "ptr70": f"0x{_u32(s, a + 0x70):08X}",
        "ptr7c": f"0x{_u32(s, a + 0x7C):08X}",
        "7c_aux": _u32(s, a + 0x78), "79_aux": _u32(s, a + 0x7C) & 0xFF,
        "84": _u32(s, a + 0x84),
        "9c": _u32(s, a + 0x9C), "a0": _u32(s, a + 0xA0),
        "a4": _u32(s, a + 0xA4), "a8": _u32(s, a + 0xA8),
        "40_mat": _float3(s, a + 0x40),
        "4c": _f1(s, a + 0x4C), "5c": _f1(s, a + 0x5C), "6c": _f1(s, a + 0x6C),
        "14_yaw": _f1(s, a + 0x14),
    }
    # anexos globais (FUN_8006dd5c): +0x163C e +0x1640 (ponteiros para heap 0xAC)
    for off in (0x163C, 0x1640):
        q = _u32(s, p0 + off)
        sub[f"{off:04x}_ptr"] = f"0x{q:08X}"
        if q:
            sub[f"{off:04x}_vt"] = f"0x{_vt(s, q):08X}"
            sub[f"{off:04x}_7c"] = f"0x{_u32(s, q + 0x7C):08X}"
            sub[f"{off:04x}_80"] = f"0x{_u32(s, q + 0x80):08X}"
    info["subobjetos"] = sub
    # Player Object (comparacao)
    pj = _u32(s, 0x80571140)
    info["player_obj"] = f"0x{pj:08X}" if pj else "0"
    if pj:
        info["player_vt"] = f"0x{_vt(s, pj):08X}"
    return info


def _f1(s, e):
    b = s.ler(e, 4)
    return struct.unpack(">f", b)[0] if b else None


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--amostras", type=int, default=1)
    p.add_argument("--intervalo", type=float, default=0.5)
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)
    s = SessaoLeitura(pid=a.pid)
    amostras = []
    try:
        for i in range(a.amostras):
            amostras.append(snapshot(s))
            if i + 1 < a.amostras:
                time.sleep(a.intervalo)
    finally:
        s.fechar()
    ts = datetime.now().strftime("%Y%m%d_%H%M%S")
    saida = a.saida or (SAIDA / f"slot0_vivo_{a.pid}_{ts}.json")
    saida.write_text(json.dumps({"pid": a.pid, "quando": ts, "amostras": amostras},
                                ensure_ascii=False, indent=1), encoding="utf-8")
    print(json.dumps(amostras[-1], ensure_ascii=False, indent=1))
    print("SALVO", saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
