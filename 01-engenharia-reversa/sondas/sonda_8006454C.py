"""Sonda na entrada de FUN_8006454C: r3 por 300 frames + posicao fonte."""
import struct
import time
from collections import Counter

from gdb_comum import conectar, cmd, ler_regs

POOL = 0x804863D8
ENTRADA = 0x8006454C
CONTROLE = 0x80043290
FRAME = 0x80570FF4


def main():
    conectar()
    print("status:", cmd("?")[:80], flush=True)
    print("Z0 controle:", cmd("Z0,%X,0" % CONTROLE), flush=True)
    print("Z0 alvo:", cmd("Z0,%X,0" % ENTRADA), flush=True)
    n = 0
    for _ in range(10):
        try:
            cmd("c")
        except Exception:
            break
        n += 1
    print("controle positivo:", n, flush=True)
    print("delete:", cmd("z0,%X,0" % CONTROLE), flush=True)

    pool = {}
    for i in range(33):
        try:
            pool[i] = int(cmd("m%X,4" % (POOL + i * 4)).strip(), 16)
        except Exception:
            pass

    cont = Counter()
    amostras7 = []
    frame0 = int(cmd("m%X,4" % FRAME).strip(), 16)
    total = 0
    for _ in range(500):
        try:
            cmd("c")
        except Exception as e:
            print("fim:", type(e).__name__, flush=True)
            break
        regs = ler_regs()
        r3 = regs[3]
        cont[r3] += 1
        total += 1
        if len(amostras7) < 6 and r3 == 0x929EA3A0:
            xyz = []
            for off in (0x1C, 0x20, 0x24):
                raw = cmd("m%X,4" % (r3 + off)).strip()
                xyz.append(round(struct.unpack(">f", bytes.fromhex(raw))[0], 2))
            amostras7.append((int(cmd("m%X,4" % FRAME).strip(), 16), xyz))
        frame_atual = int(cmd("m%X,4" % FRAME).strip(), 16)
        if frame_atual - frame0 >= 300:
            break
    print("total:", total, flush=True)
    for val, n in cont.most_common():
        slots = [i for i, p in pool.items() if p == val]
        print("r3=%08X slot=%s -> %d" % (val, slots, n), flush=True)
    print("\nr3 = slot7 (fonte +1C/+20/+24):", flush=True)
    for a in amostras7:
        print("  frame %d -> %s" % a, flush=True)
    print("delete:", cmd("z0,%X,0" % ENTRADA), flush=True)


if __name__ == "__main__":
    main()
