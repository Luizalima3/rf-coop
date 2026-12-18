"""Watcher + teste automatico da cave P2 assim que a Gecko code aplicar.

1. espera o boot com a Gecko aplicada:
     0x800A86F0 == 48363910 (hook A) e 0x8018150C == 4828ACF4 (hook B),
     cave A/B presentes e mailbox zerada pelo Gecko.
2. espera o jogo entrar em cena de gameplay (frame avancando, pool[0] valido).
3. roda o teste:
   a) escopo C8=1, CC=0x803C0880 + mailbox enable=1, x=1,y=0 por 1.5 s;
      mede delta de pool[0] (+4) e contadores A/B da cave;
   b) controle negativo x=0,y=0;
   c) restaura C8=0/CC=0x803BFF2C/enable=0.
4. salva JSON em 00-comum/evidencias/poc1/auto_gecko_*.json

Somente conduz o teste; nao solta teclas nem mexe na janela.
Uso:
    python auto_teste_gecko_p2.py [--espera 900]
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "dme_shim"))

FRAME = 0x80570FF4
CENA = 0x805706E8
POOL = 0x804863D8
C8 = 0x805711C8
CC = 0x805711CC
CH0 = 0x803BFF2C
CH1 = 0x803C0880
MB = 0x8040C800
HOOK_A, WORD_A = 0x800A86F0, "48363910"
HOOK_B, WORD_B = 0x8018150C, "4828acf4"
CAVE_A = 0x8040C000
SAIDA = RAIZ / "00-comum" / "evidencias" / "poc1"


def main(argv=None) -> int:
    p = argparse.ArgumentParser()
    p.add_argument("--espera", type=float, default=900)
    a = p.parse_args(argv)
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()

    def u32(addr):
        return struct.unpack(">I", d.read_bytes(addr, 4))[0]

    def f32(addr):
        return struct.unpack(">f", d.read_bytes(addr, 4))[0]

    t0 = time.time()
    print("aguardando Gecko aplicar (hook A/B)...", flush=True)
    aplicado = False
    while time.time() - t0 < a.espera:
        try:
            if d.read_bytes(HOOK_A, 4).hex() == WORD_A and d.read_bytes(HOOK_B, 4).hex() == WORD_B:
                aplicado = True
                break
        except Exception:
            pass
        time.sleep(0.3)
    if not aplicado:
        print("timeout: Gecko nao aplicou (reabriu o jogo depois de 03:15?)")
        return 1
    print("GECKO APLICADA em t+", round(time.time() - t0, 1), "s", flush=True)

    # espera gameplay (frame avancando e pool[0] plausivel)
    while time.time() - t0 < a.espera:
        try:
            f1 = u32(FRAME)
            time.sleep(0.3)
            f2 = u32(FRAME)
            p0 = u32(POOL)
            if f2 != f1 and 0x80000000 <= p0 < 0x94000000:
                vt = u32(p0)
                if vt == 0x803500D0:
                    break
        except Exception:
            pass
    print("gameplay: frame", hex(u32(FRAME)), "cena", hex(u32(CENA)), "pool0", hex(u32(POOL)), flush=True)

    def pos():
        p0 = u32(POOL)
        return [f32(p0 + 4 + j * 4) for j in range(3)]

    def run(x, y, seg=1.5):
        p_a = pos()
        ctr0 = (u32(MB + 0x0C), u32(MB + 0x14))
        d.write_bytes(C8, struct.pack(">I", 1))
        d.write_bytes(CC, struct.pack(">I", CH1))
        d.write_bytes(MB + 4, struct.pack(">f", x))
        d.write_bytes(MB + 8, struct.pack(">f", y))
        d.write_bytes(MB + 0, struct.pack(">I", 1))
        masks = set()
        t1 = time.time()
        try:
            while time.time() - t1 < seg:
                d.write_bytes(C8, struct.pack(">I", 1))
                d.write_bytes(CC, struct.pack(">I", CH1))
                masks.add(u32(0x803541C0))
                time.sleep(0.005)
        finally:
            d.write_bytes(MB + 0, struct.pack(">I", 0))
            d.write_bytes(C8, struct.pack(">I", 0))
            d.write_bytes(CC, struct.pack(">I", CH0))
        p_b = pos()
        ctr1 = (u32(MB + 0x0C), u32(MB + 0x14))
        return {
            "x": x, "y": y, "seg": seg,
            "delta": [round(p_b[i] - p_a[i], 3) for i in range(3)],
            "cave_A": [ctr0[0], ctr1[0]], "cave_B": [ctr0[1], ctr1[1]],
            "mascaras": sorted(hex(m) for m in masks),
        }

    res = {"quando": datetime.now().isoformat(timespec="seconds"), "rodadas": []}
    for x, y in ((1.0, 0.0), (0.0, 0.0), (-1.0, 0.0), (0.0, 1.0), (0.0, -1.0)):
        r = run(x, y)
        print(json.dumps(r, ensure_ascii=False), flush=True)
        res["rodadas"].append(r)
    SAIDA.mkdir(parents=True, exist_ok=True)
    out = SAIDA / f"auto_gecko_{datetime.now():%Y%m%d_%H%M%S}.json"
    out.write_text(json.dumps(res, ensure_ascii=False, indent=2), encoding="utf-8")
    print("SALVO:", out)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
