"""Experimento B: fcmpo com 10.0 em 0x80067A60 (somente leitura)."""
import re
import struct

from gdb_comum import conectar, cmd, ler_regs

BREAK = 0x80067A60
FRAME = 0x80570FF4
DAT = 0x8049908A
FLOAT10 = 0x805725F4
N = int(__import__("01-engenharia-reversa/executavel/sys").argv[1]) if len(__import__("01-engenharia-reversa/executavel/sys").argv) > 1 else 12


def md(a, n):
    return bytes.fromhex(cmd("m%X,%d" % (a, n)).strip())


def u(a):
    return struct.unpack(">I", md(a, 4))[0]


def f(a):
    return struct.unpack(">f", md(a, 4))[0]


def pc_de(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else 0


def main():
    conectar()
    print("status", cmd("?")[:60], flush=True)
    print("Z0", cmd("Z0,%X,0" % BREAK), flush=True)
    print("constante 805725F4 =", f(FLOAT10), flush=True)
    for i in range(N):
        try:
            reply = cmd("c")
        except Exception as e:
            print("fim", type(e).__name__, flush=True)
            break
        regs = ler_regs()
        r1, r30, r3 = regs[1], regs[30], regs[3]
        a = struct.unpack(">fff", md(r1 + 0x14, 12))
        b = struct.unpack(">fff", md(r30, 12))
        f1 = sum((a[k] - b[k]) ** 2 for k in range(3))
        # dois passos: fcmpo -> ble -> destino
        pc1 = pc_de(cmd("s"))
        pc2 = pc_de(cmd("s"))
        ramo = "TOMADO (f1<=10)" if pc2 == 0x80067A7C else (
            "NAO TOMADO (f1>10)" if pc2 == 0x80067A68 else "?" + hex(pc2))
        print("#%02d frame=%d pc=%s r1=%08X r30=%08X r3=%08X" %
              (i, u(FRAME), hex(pc_de(reply)), r1, r30, r3), flush=True)
        print("   A(r1+14)=%s B(r30)=%s f1=|A-B|^2=%.6f f0=%.3f ramo=%s" %
              (tuple(round(v, 3) for v in a), tuple(round(v, 3) for v in b),
               f1, f(FLOAT10), ramo), flush=True)
        print("   DAT8049908A=%d +A80=%d" % (md(DAT, 1)[0], u(regs[31] + 0xA80)), flush=True)
    print("delete", cmd("z0,%X,0" % BREAK), flush=True)


if __name__ == "__main__":
    main()
