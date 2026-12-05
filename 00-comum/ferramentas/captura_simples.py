"""Captura minima: UM breakpoint so, poucas paradas, detach no final."""
import socket
import struct
import 01-engenharia-reversa/executavel/sys
import time


def cs(d):
    return sum(d.encode("ascii")) & 0xFF


s = socket.create_connection(("localhost", 9090), timeout=10)
s.settimeout(10)


def read_packet():
    d = b""
    while True:
        ch = s.recv(1)
        if not ch:
            return d.decode("ascii", "replace").lstrip("$")
        if ch == b"$":
            d = b""
        elif ch == b"#":
            s.recv(2)
            s.sendall(b"+")
            return d.decode("ascii", "replace").lstrip("$")
        d += ch


def cmd(c):
    s.sendall(("$%s#%02x" % (c, cs(c))).encode())
    while s.recv(1) != b"+":
        pass
    return read_packet()


def regs():
    g = cmd("g").strip().lstrip("$")
    return [int(g[i:i + 8], 16) for i in range(0, len(g) - 7, 8)]


def floats(end, n=3):
    if not end or end < 0x80000000:
        return None
    try:
        raw = bytes.fromhex(cmd("m%X,%d" % (end, n * 4)).strip().lstrip("$"))
        return tuple(round(struct.unpack(">f", raw[i:i + 4])[0], 3)
                     for i in range(0, len(raw), 4))
    except Exception:
        return None


alvo = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x80068A8C
espera = float(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 8.0
n_max = int(01-engenharia-reversa/executavel/sys.argv[3]) if len(01-engenharia-reversa/executavel/sys.argv) > 3 else 5
saida = 01-engenharia-reversa/executavel/sys.argv[4] if len(01-engenharia-reversa/executavel/sys.argv) > 4 else "captura_simples.txt"

print("status:", cmd("?")[:120], flush=True)
s.sendall(("$c#%02x" % cs("c")).encode())
while s.recv(1) != b"+":
    pass
print("continue; esperando %g s" % espera, flush=True)
time.sleep(espera)
print("interrupcao:", s.sendall(b"\x03") or read_packet()[:120], flush=True)
print("Z0:", cmd("Z0,%X,0" % alvo), flush=True)

with open(saida, "w", encoding="utf-8") as f:
    for i in range(n_max):
        try:
            cmd("c")
        except Exception as e:
            print("erro:", e, flush=True)
            break
        g = regs()
        linha = ("parada %d | r3=%08X %s | r4=%08X %s | r5=%08X %s | f1=%s" %
                 (i + 1, g[3], floats(g[3]), g[4], floats(g[4]), g[5], floats(g[5])))
        print(linha, flush=True)
        f.write(linha + "\n")
        f.flush()
    try:
        print("removido:", cmd("z0,%X,0" % alvo), flush=True)
        print("detach:", cmd("D")[:80], flush=True)
    except Exception as e:
        print("detach falhou:", e, flush=True)
s.close()
