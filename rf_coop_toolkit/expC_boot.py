"""Boot limpo: observa FUN_80072AC4 e FUN_8007B03C durante inicializacao."""
import re
from gdb_comum import conectar, cmd, ler_regs

PONTOS = {0x80072AC4: "FUN_80072AC4", 0x8007B03C: "FUN_8007B03C"}
POOL = 0x804863D8
FRAME = 0x80570FF4
LISTA = 0x8046B7E4


def u(a):
    return int(cmd("m%X,4" % a).strip(), 16)


def pc_de(r):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", r)
    return int(m.group(1), 16) if m else 0


conectar()
print("status", cmd("?")[:60], flush=True)
for a in PONTOS:
    print("Z0 %08X" % a, cmd("Z0,%X,0" % a), flush=True)
for i in range(20):
    try:
        reply = cmd("c")
        parou = True
    except Exception:
        reply, parou = "", False
    regs = ler_regs() if parou else []
    pc = pc_de(reply) if parou else 0
    p0 = u(POOL)
    p7 = u(POOL + 28)
    print("#%02d frame=%d %s pc=%08X r3=%08X r4=%08X pool0=%08X pool7=%08X lista=%08X" %
          (i, u(FRAME), "PAROU" if parou else "timeout", pc,
           regs[3] if regs else 0, regs[4] if regs else 0, p0, p7, u(LISTA)), flush=True)
    if parou and pc in PONTOS:
        print("   ", PONTOS[pc], "r5=%08X r6=%08X r31=%08X" %
              (regs[5], regs[6], regs[31]), flush=True)
for a in PONTOS:
    print("z0 %08X" % a, cmd("z0,%X,0" % a), flush=True)
