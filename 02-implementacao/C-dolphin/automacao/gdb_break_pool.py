"""Breakpoint em FUN_80089454: captura base (r3/r26) e campos do pool."""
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


def w(a):
    return int(cmd("m%X,4" % a).strip(), 16)


def f(a):
    import struct
    return struct.unpack(">f", bytes.fromhex(cmd("m%X,4" % a).strip()))[0]


print("status:", cmd("?")[:100], flush=True)
print("Z0 80089454:", cmd("Z0,80089454,0"), flush=True)
for i in range(4):
    try:
        cmd("c")
    except Exception as e:
        print("fim:", type(e).__name__, flush=True)
        break
    g = cmd("g").strip()
    regs = [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]
    base = regs[3]
    print("\nparada %d: r3(base)=%08X r4(mascara)=%08X" % (i + 1, base, regs[4]), flush=True)
    cnt = w(base + 0x2288)
    print("contagem +0x2288 =", cnt, flush=True)
    for j in range(min(cnt, 12)):
        e = base + j * 0x8C
        a = w(e + 0x7A4)
        b = w(e + 0x7A8)
        print("  entrada %2d @%08X: +7A4=%08X +7A8=%08X +7AC=%08X +7B0=%.2f +7B4=%08X" %
              (j, e, a, b, w(e + 0x7AC), f(e + 0x7B0), w(e + 0x7B4)), flush=True)
    try:
        cmd("s")
    except Exception:
        break

print("delete:", cmd("z0,80089454,0"), flush=True)
s.close()
