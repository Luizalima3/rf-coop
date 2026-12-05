"""Breakpoint no bctrl 0x80031878: captura r3/r4/r12/CTR e callback."""
import socket
import 01-engenharia-reversa/executavel/sys


def cs(d):
    return sum(d.encode()) & 0xFF


s = socket.create_connection(("localhost", 9090), timeout=10)
s.settimeout(12)


def cmd(c):
    s.sendall(("$%s#%02x" % (c, cs(c))).encode())
    while s.recv(1) != b"+":
        pass
    d = b""
    while True:
        ch = s.recv(1)
        if not ch:
            break
        if ch == b"$":
            d = b""
        elif ch == b"#":
            s.recv(2)
            s.sendall(b"+")
            return d.decode("ascii", "replace").lstrip("$")
        d += ch


print("status:", cmd("?")[:100], flush=True)
print("Z0 80031878:", cmd("Z0,80031878,0"), flush=True)

segundo = 0x8040F8D0
original = 0x92A05990
achou_segundo = False
cont_seg = 0
cont_orig = 0

for i in range(120):
    try:
        cmd("c")
    except Exception as exc:
        print("timeout/fim:", type(exc).__name__, flush=True)
        break
    g = cmd("g").strip()
    regs = [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]
    r3 = regs[3] if len(regs) > 3 else 0
    r4 = regs[4] if len(regs) > 4 else 0
    r12 = regs[12] if len(regs) > 12 else 0
    sp = regs[1] if len(regs) > 1 else 0
    alvo = "ORIGINAL" if r4 == original else ("SEGUNDO" if r4 == segundo else "outro")
    if r4 == original:
        cont_orig += 1
    if r4 == segundo:
        cont_seg += 1
    if i < 5 or r4 in (original, segundo):
        print("stop %3d r3=%08X r4=%08X (%s) r12=%08X sp=%08X" %
              (i + 1, r3, r4, alvo, r12, sp), flush=True)
    if r4 == segundo and not achou_segundo:
        achou_segundo = True
        print(">>> SEGUNDO ALCANCOU O BCTRL", flush=True)
        print("regs:", " ".join("%08X" % v for v in regs[:16]), flush=True)
    try:
        cmd("s")
    except Exception:
        break

print("resumo: original=%d segundo=%d" % (cont_orig, cont_seg), flush=True)
print("delete:", cmd("z0,80031878,0"), flush=True)
s.close()
