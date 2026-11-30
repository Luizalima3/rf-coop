"""Retoma o GDB do guest (porta 9091)."""
import socket


def cs(x):
    return sum(x.encode()) & 0xFF


s = socket.create_connection(("localhost", 9091), timeout=10)
s.settimeout(10)


def cmd(c):
    s.sendall(("$%s#%02x" % (c, cs(c))).encode())
    while s.recv(1) != b"+":
        pass
    d = b""
    while True:
        ch = s.recv(1)
        if ch == b"$":
            d = b""
        elif ch == b"#":
            s.recv(2)
            s.sendall(b"+")
            return d.decode().lstrip("$")
        d += ch


try:
    cmd("c")
except Exception:
    pass
s.close()
print("guest retomado", flush=True)
