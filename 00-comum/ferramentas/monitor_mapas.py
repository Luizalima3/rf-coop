"""Monitor SOMENTE LEITURA, 1 amostra/s, em 00-comum/docs/monitor.csv."""
import csv
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

import dolphin_memory_engine as dme

POOL = 0x804863D8
FRAME = 0x80570FF4
SAIDA = os.path.join(os.path.dirname(__file__), "..", "00-comum/docs", "monitor.csv")
DUR = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 300

dme.hook()


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


with open(SAIDA, "w", newline="", encoding="utf-8") as fh:
    w = csv.writer(fh)
    w.writerow(["t", "frame", "mapa_u8", "slots_carregados_bitmask",
                "pool0_ptr", "pool0_vt", "pool0_x", "pool0_y", "pool0_z",
                "pool7_x", "pool7_y", "pool7_z", "id10", "id12"])
    fim = time.time() + DUR
    t = 0
    while time.time() < fim:
        try:
            mask = 0
            for i in range(33):
                p = u(POOL + i * 4)
                if p and u(p + 0x70) != 0:
                    mask |= (1 << i)
            p0, p7 = u(POOL), u(POOL + 28)
            row = [t, u(FRAME), dme.read_bytes(0x8049912A, 1)[0], "0x%08X" % mask,
                   "0x%08X" % p0, "0x%08X" % u(p0) if p0 else "0",
                   round(f(p0 + 0x84), 3) if p0 else 0,
                   round(f(p0 + 0x88), 3) if p0 else 0,
                   round(f(p0 + 0x8C), 3) if p0 else 0,
                   round(f(p7 + 0x4C), 3) if p7 else 0,
                   round(f(p7 + 0x5C), 3) if p7 else 0,
                   round(f(p7 + 0x6C), 3) if p7 else 0,
                   "NAO_INFORMADO_JANELA_B", "NAO_INFORMADO_JANELA_B"]
            w.writerow(row)
            fh.flush()
        except Exception as e:
            w.writerow([t, "ERRO", str(e)])
            fh.flush()
        t += 1
        time.sleep(1.0)
print("monitor fim", t, flush=True)
