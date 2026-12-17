# -*- coding: utf-8 -*-
"""Leitura dinamica read-only do gate P1 (fallback sem frame counter vivo).

Cenario atual: savestate s05 pausado/em titulo, DAT_80571140 = 0 (Player
nao criado neste estado) e frame counter 0x80570FF4 congelado. Esta
ferramenta registra o estado do gate nos objetos que EXISTEM (pool de
atores e lista 0x8046B7E4), sem depender do Player.

Evidencia registrada em 00-comum/evidencias/gate_p1/.
"""
import json, struct, sys, time
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))
import dolphin_memory_engine as d

SAIDA = Path(__file__).resolve().parents[2] / "evidencias" / "gate_p1"
POOL = 0x804863D8


def r(a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def main(n_slots=8):
    d.hook()
    amostras = []
    for it in range(5):
        s = {"iter": it, "ts": datetime.now().isoformat(timespec="seconds"),
             "frame_80570FF4": r(0x80570FF4),
             "player_DAT_80571140": r(0x80571140),
             "pool0": r(POOL),
             "lista0_8046AD74": {"head": r(0x8046AD74), "tail": r(0x8046AD78),
                                 "count": r(0x8046AD7C)},
             "listaB_8046B7E4": {"count": r(0x8046B7EC)},
             "slots": []}
        head = s["lista0_8046AD74"]["head"]
        no = head
        nos = []
        while no and len(nos) < 16:
            obj = r(no + 8)
            nos.append({"no": hex(no), "obj": hex(obj),
                        "vtable": hex(r(obj)) if obj else None,
                        "obj_9c": hex(r(obj + 0x9C)) if obj else None,
                        "obj_9c_bit31": bool(r(obj + 0x9C) >> 31) if obj else None,
                        "obj_1a8": r(obj + 0x1A8) if obj else None})
            no = r(no)
        s["lista0_nos"] = nos
        # percorre lista 0x8046B7E4
        no = r(0x8046B7E4)
        nosB = []
        while no and len(nosB) < 16:
            obj = r(no + 8)
            nosB.append({"no": hex(no), "obj": hex(obj),
                         "vtable": hex(r(obj)) if obj else None,
                         "obj_9c": hex(r(obj + 0x9C)) if obj else None,
                         "obj_9c_bit31": bool(r(obj + 0x9C) >> 31) if obj else None})
            no = r(no)
        s["listaB_nos"] = nosB
        amostras.append(s)
        time.sleep(0.8)
    SAIDA.mkdir(parents=True, exist_ok=True)
    arq = SAIDA / ("gate_p1_pool_%s.json" % datetime.now().strftime("%Y%m%d_%H%M%S"))
    arq.write_text(json.dumps(amostras, indent=1), encoding="utf-8")
    for s in amostras:
        print("iter", s["iter"], "frame:", s["frame_80570FF4"],
              "player:", hex(s["player_DAT_80571140"]),
              "lista0 count:", s["lista0_8046AD74"]["count"],
              "listaB count:", s["listaB_8046B7E4"]["count"])
        for n in s["lista0_nos"] + s["listaB_nos"]:
            print("   no", n["no"], "obj", n["obj"], "vt", n["vtable"],
                  "9c", n["obj_9c"], "bit31", n["obj_9c_bit31"])
    print("evidencia:", arq)


if __name__ == "__main__":
    main()
