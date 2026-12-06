"""Tarefa 1: captura de chamada natural de FUN_800A4260 / FUN_80072D2C."""
import os
import re
import struct
import time

from gdb_comum import conectar, cmd, ler_regs

POOL = 0x804863D8
EST = 0x804866E4
FRAME = 0x80570FF4
BPS = {0x800A4260: "FUN_800A4260", 0x80072D2C: "FUN_80072D2C"}
DUR = 180
SAIDA = os.path.join(os.path.dirname(__file__), "..", "00-comum/docs", "captura_carga.txt")


def log(s):
    with open(SAIDA, "a", encoding="utf-8") as fh:
        fh.write(s + "\n")


def md(a, n):
    return bytes.fromhex(cmd("m%X,%d" % (a, n)).strip())


def u(a):
    return int.from_bytes(md(a, 4), "big")


def alvo(r, ch):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)" + ch + r":([0-9a-fA-F]+)", r)
    return int(m.group(1), 16) if m else 0


def main():
    open(SAIDA, "w", encoding="utf-8").close()
    conectar()
    log("status " + cmd("?")[:70])
    objs = [u(POOL + 4 * i) for i in range(33)]
    for a, nome in BPS.items():
        log("Z0 %08X %s %s" % (a, nome, cmd("Z0,%X,0" % a)))
    for i in range(1, 14):
        log("Z2 +18 slot%d %s" % (i, cmd("Z2,%X,4" % (EST + i * 0x34 + 0x18))))
    for i in (6, 7):
        log("Z2 +70 slot%d %s" % (i, cmd("Z2,%X,4" % (objs[i] + 0x70))))
    fim = time.time() + DUR
    n = 0
    while time.time() < fim:
        try:
            reply = cmd("c")
        except Exception:
            log("timeout")
            continue
        pc, lr = alvo(reply, "40"), alvo(reply, "01")
        regs = ler_regs()
        extra = ""
        if pc in BPS:
            r3 = regs[3]
            floats = struct.unpack(">fff", md(regs[4], 12)) if regs[4] else None
            try:
                bt = cmd("bt").replace("\n", " | ")[:600]
            except Exception:
                bt = "bt indisponivel"
            extra = (" r3=%08X r4=%08X r5=%08X r6=%08X r7=%08X r8=%08X "
                     "r9=%08X r10=%08X floats=%s r5word=%08X bt=%s" %
                     (r3, regs[4], regs[5], regs[6], regs[7], regs[8],
                      regs[9], regs[10],
                      tuple(round(v, 2) for v in floats) if floats else None,
                      u(regs[5]) if regs[5] else 0, bt))
        estados = [u(EST + i * 0x34 + 0x18) for i in (1, 2, 6, 7, 9)]
        log("#%d frame=%d pc=%08X lr=%08X %s estados(1,2,6,7,9)=%s" %
            (n, u(FRAME), pc, lr, BPS.get(pc, "WATCH"), estados))
        if extra:
            log("   " + extra)
        n += 1
    for a in BPS:
        log("z0 %08X %s" % (a, cmd("z0,%X,0" % a)))
    for i in range(1, 14):
        cmd("z2,%X,4" % (EST + i * 0x34 + 0x18))
    for i in (6, 7):
        cmd("z2,%X,4" % (objs[i] + 0x70))
    try:
        cmd("c")
    except Exception:
        pass
    log("FIM total=%d" % n)


if __name__ == "__main__":
    main()
