"""Amostra SOMENTE LEITURA de V1/V2/V3 no Dolphin.

- V1: Player Object (ponteiro, vtable, posicao, posicao integrada, espelho, +0x9C)
  e slots do pool com vtable/posicao; calcula deltas entre amostras.
- V2: canais KPAD 0 e 1 no offset correto do input (+0x844; stick em +0x58/+0x5C).
- V3: bit 31 de Player+0x9C.
Nao escreve na RAM. Nao usa breakpoints.

Uso:
    python amostrar_v1_v2_v3.py --amostras 10 --intervalo 0.5
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

SHIM = Path(r"C:\Users\JAN\rf coop\00-comum\ferramentas\dme_shim")
FERRAMENTAS = SHIM.parent
sys.path.insert(0, str(SHIM))
sys.path.insert(0, str(FERRAMENTAS))

import dolphin_memory_engine as d  # noqa: E402
from core import pool_cena  # noqa: E402

FRAME = 0x80570FF4
POOL = 0x804863D8
PLAYER = 0x80571140
KPAD_BASE = 0x803BF6E8
KPAD_STRIDE = 0x954
INPUT_OFF = 0x844
RAIZ = Path(__file__).resolve().parents[3]


def u32(end: int) -> int:
    return struct.unpack(">I", d.read_bytes(end, 4))[0]


def f32(end: int) -> float:
    return struct.unpack(">f", d.read_bytes(end, 4))[0]


def hx(valor: int) -> str:
    return f"0x{valor:08X}"


def ler_posicoes(base: int) -> list[float]:
    return [f32(base + 4), f32(base + 8), f32(base + 0x0C)]


def amostra() -> dict:
    retrace = u32(FRAME)
    player = u32(PLAYER)
    item = {
        "timestamp": datetime.now().isoformat(timespec="milliseconds"),
        "retrace": hx(retrace),
        "player": hx(player),
        "player_campos": None,
        "slots": [],
        "kpad": {},
    }
    if pool_cena.ponteiro_plausivel(player):
        flags = u32(player + 0x9C)
        item["player_campos"] = {
            "vtable": hx(u32(player)),
            "campo_0x9C": hx(flags),
            "bit31": bool(flags & 0x80000000),
            "pos_0x04": ler_posicoes(player),
            "integrada_0xCF4": [f32(player + 0xCF4), f32(player + 0xCF8), f32(player + 0xCFC)],
            "espelho_0x84": [f32(player + 0x84), f32(player + 0x88), f32(player + 0x8C)],
            "indice_0x54": hx(u32(player + 0x54)),
        }
    for slot in range(33):
        ponteiro = u32(POOL + slot * 4)
        if not pool_cena.ponteiro_plausivel(ponteiro):
            continue
        item["slots"].append({
            "slot": slot,
            "ptr": hx(ponteiro),
            "vtable": hx(u32(ponteiro)),
            "vivo_0x260": hx(u32(ponteiro + 0x260)),
            "anexo_0xE0": hx(u32(ponteiro + 0xE0)),
            "pos": ler_posicoes(ponteiro),
        })
    for canal in (0, 1):
        entrada = KPAD_BASE + canal * KPAD_STRIDE + INPUT_OFF
        item["kpad"][str(canal)] = {
            "input": hx(entrada),
            "stick_0x58": f32(entrada + 0x58),
            "stick_0x5C": f32(entrada + 0x5C),
            "tipo_0xFC": d.read_bytes(entrada + 0xFC, 1)[0],
        }
    return item


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--amostras", type=int, default=10)
    parser.add_argument("--intervalo", type=float, default=0.5)
    parser.add_argument("--saida", type=Path,
                        default=RAIZ / "00-comum" / "evidencias" / "v1_v2_v3_runtime.json")
    args = parser.parse_args(argv)

    if not d.is_hooked():
        d.hook()
    if not d.is_hooked():
        raise SystemExit("Dolphin nao acessivel (processo/jogo ausente)")

    amostras = []
    for n in range(args.amostras):
        amostras.append(amostra())
        if n + 1 < args.amostras:
            time.sleep(args.intervalo)

    # deltas de posicao do Player e quantos slots mudaram entre amostras
    for anterior, atual in zip(amostras, amostras[1:]):
        pa = (anterior.get("player_campos") or {}).get("pos_0x04")
        pb = (atual.get("player_campos") or {}).get("pos_0x04")
        if pa and pb:
            atual["delta_player"] = [round(b - a, 4) for a, b in zip(pa, pb)]
        pos_a = {s["slot"]: s["pos"] for s in anterior["slots"]}
        atual["slots_que_mudaram"] = [
            s["slot"] for s in atual["slots"]
            if s["slot"] in pos_a and s["pos"] != pos_a[s["slot"]]
        ]

    args.saida.parent.mkdir(parents=True, exist_ok=True)
    args.saida.write_text(json.dumps(amostras, ensure_ascii=False, indent=2), encoding="utf-8")
    for n, a in enumerate(amostras):
        pc = a.get("player_campos") or {}
        print(
            f"[{n:2d}] {a['timestamp']} retrace={a['retrace']} player={a['player']} "
            f"bit31={pc.get('bit31')} pos={pc.get('pos_0x04')} "
            f"delta={a.get('delta_player')} slots_mudaram={a.get('slots_que_mudaram')} "
            f"kpad1={a['kpad']['1']['stick_0x58']:.3f},{a['kpad']['1']['stick_0x5C']:.3f}"
        )
    print("SALVO:", args.saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
