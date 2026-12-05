"""Breakpoint em 0x8007C198: retorno de FUN_8007B7CC para cada arvore."""
import socket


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
print("Z0 8007c198:", cmd("Z0,8007c198,0"), flush=True)
original = 0x92A05990
segundo = 0x8040F8D0
vistos = {original: 0, segundo: 0}
for i in range(60):
    try:
        cmd("c")
    except Exception as e:
        print("fim:", type(e).__name__, flush=True)
        break
    g = cmd("g").strip()
    regs = [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]
    r3 = regs[3] if len(regs) > 3 else 0
    r28 = regs[28] if len(regs) > 28 else 0
    if r28 in vistos:
        vistos[r28] += 1
        quem = "ORIGINAL" if r28 == original else "SEGUNDO"
        print("stop %2d %s: retorno FUN_8007B7CC r3=%08X (%s)" %
              (i + 1, quem, r3, "DESENHA" if r3 != 0 else "PULA"), flush=True)
    try:
        cmd("s")
    except Exception:
        break
print("vistos:", vistos, flush=True)
print("delete:", cmd("z0,8007c198,0"), flush=True)
s.close()
