"""Breakpoints em FUN_80072AC4 / FUN_8007B03C e leitura de argumentos."""
import re
from gdb_comum import conectar, cmd, ler_regs

PONTOS = {0x80072AC4: "FUN_80072AC4", 0x8007B03C: "FUN_8007B03C",
          0x8007AEDC: "FUN_8007AEDC (cria no)"}
POOL = 0x804863D8
FRAME = 0x80570FF4


def md(a, n):
    return bytes.fromhex(cmd("m%X,%d" % (a, n)).strip())


def u(a):
    return int.from_bytes(md(a, 4), "big")


def pc_de(r):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", r)
    return int(m.group(1), 16) if m else 0


conectar()
print("status", cmd("?")[:60], flush=True)
for a in PONTOS:
    print("Z0 %08X" % a, cmd("Z0,%X,0" % a), flush=True)
for i in range(24):
    try:
        reply = cmd("c")
    except Exception as e:
        print("fim", type(e).__name__, flush=True)
        break
    pc = pc_de(reply)
    regs = ler_regs()
    print("#%02d frame=%d pc=%08X %s r3=%08X r4=%08X r5=%08X r6=%08X r31=%08X" %
          (i, u(FRAME), pc, PONTOS.get(pc, "?"), regs[3], regs[4], regs[5],
           regs[6], regs[31]), flush=True)
    if pc == 0x8007B03C:
        print("   lista r3 head=%08X tail=%08X ; obj r4=%08X +70=%s" %
              (u(regs[3]), u(regs[3] + 4), regs[4],
               ("%08X" % u(regs[4] + 0x70)) if regs[4] else "-"), flush=True)
for a in PONTOS:
    print("z0 %08X" % a, cmd("z0,%X,0" % a), flush=True)
