"""Sonda na entrada de FUN_80031520 por 300 frames (contole positivo primeiro)."""
import time
from collections import Counter

from gdb_comum import conectar, cmd, ler_regs

FRAME = 0x80570FF4
POOL = 0x804863D8
ENTRADA = 0x80031520
CONTROLE = 0x80043290


def main():
    conectar()
    print("status:", cmd("?")[:80], flush=True)

    # controle positivo
    print("Z0 controle:", cmd("Z0,%X,0" % CONTROLE), flush=True)
    n = 0
    for _ in range(10):
        try:
            cmd("c")
        except Exception:
            break
        n += 1
    print("controle positivo: %d paradas" % n, flush=True)
    print("delete:", cmd("z0,%X,0" % CONTROLE), flush=True)

    pool = {}
    for i in range(33):
        try:
            pool[i] = int(cmd("m%X,4" % (POOL + i * 4)).strip(), 16)
        except Exception:
            pass

    print("Z0 funcao:", cmd("Z0,%X,0" % ENTRADA), flush=True)
    pares = Counter()
    frames = []
    frame0 = int(cmd("m%X,4" % FRAME).strip(), 16)
    total = 0
    for _ in range(400):
        try:
            cmd("c")
        except Exception as e:
            print("fim:", type(e).__name__, flush=True)
            break
        regs = ler_regs()
        pares[(regs[3], regs[4])] += 1
        total += 1
        frame_atual = int(cmd("m%X,4" % FRAME).strip(), 16)
        if frame_atual != (frames[-1][0] if frames else -1):
            frames.append((frame_atual, total))
        if frame_atual - frame0 >= 300:
            break
    print("total paradas:", total, "frames:", len(frames), flush=True)
    for (r3, r4), c in pares.most_common():
        s3 = [i for i, p in pool.items() if p and p + 0x70 == r3]
        s4 = [i for i, p in pool.items() if p and p + 0x40 == r4]
        print("r3=%08X slot70=%s r4=%08X slot40=%s -> %d" %
              (r3, s3, r4, s4, c), flush=True)
    print("delete:", cmd("z0,%X,0" % ENTRADA), flush=True)


if __name__ == "__main__":
    main()
