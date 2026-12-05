"""Breakpoint na entrada de FUN_8007C164 — comparar original vs segundo."""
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


def word(a):
    return int(cmd("m%x,4" % a).strip(), 16)


print("status:", cmd("?")[:100], flush=True)
print("Z0 8007c164:", cmd("Z0,8007c164,0"), flush=True)

original = 0x92A05990
segundo = 0x8040F8D0

for i in range(40):
    try:
        cmd("c")
    except Exception as exc:
        print("timeout/fim:", type(exc).__name__, flush=True)
        break
    g = cmd("g").strip()
    regs = [int(g[k:k + 8], 16) for k in range(0, len(g) - 7, 8)]
    r3 = regs[3] if len(regs) > 3 else 0
    r4 = regs[4] if len(regs) > 4 else 0
    sp = regs[1] if len(regs) > 1 else 0
    lr = word(sp + 4) if sp else 0
    if r4 not in (original, segundo):
        continue
    quem = "ORIGINAL" if r4 == original else "SEGUNDO"
    print("\n=== stop %d %s ===" % (i + 1, quem), flush=True)
    print("r3=%08X r4=%08X sp=%08X LR=%08X" % (r3, r4, sp, lr), flush=True)
    try:
        print("flags+34=%08X modelo+38=%08X node+3C=%08X +50=%08X +58=%08X callback+5C=%08X" %
              (word(r4 + 0x34), word(r4 + 0x38), word(r4 + 0x3C),
               word(r4 + 0x50), word(r4 + 0x58), word(r4 + 0x5C)), flush=True)
        modelo = word(r4 + 0x38)
        if modelo:
            print("modelo+0=%08X modelo+1C=%08X" % (word(modelo), word(modelo + 0x1C)), flush=True)
    except Exception as e:
        print("erro leitura", e, flush=True)

print("delete:", cmd("z0,8007c164,0"), flush=True)
s.close()
