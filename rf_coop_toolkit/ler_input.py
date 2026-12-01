"""Le (somente leitura) o analógico e o ponteiro de input do jogador."""
import socket
import struct


def cs(d):
    return sum(d.encode()) & 0xFF


s = socket.create_connection(("localhost", 9090), timeout=6)
s.settimeout(6)


def cmd(c):
    s.sendall(("$%s#%02x" % (c, cs(c))).encode())
    while s.recv(1) != b"+":
        pass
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


def f32(end):
    raw = bytes.fromhex(cmd("m%X,4" % end).strip().lstrip("$"))
    return round(struct.unpack(">f", raw)[0], 4)


def u32(end):
    return int(cmd("m%X,4" % end).strip().lstrip("$"), 16)


ptr = u32(0x805711CC)
print("DAT_805711CC (struct de input) = 0x%08X" % ptr, flush=True)
print("analogico X (+0x58) =", f32(0x803BFF84), flush=True)
print("analogico Y (+0x5C) =", f32(0x803BFF88), flush=True)
if ptr:
    print("via ponteiro: X =", f32(ptr + 0x58), " Y =", f32(ptr + 0x5C), flush=True)
print("dev_type (+0xFC) = 0x%08X" % u32(0x803BFF2C + 0xFC), flush=True)
print("detach:", cmd("D")[:60], flush=True)
s.close()
