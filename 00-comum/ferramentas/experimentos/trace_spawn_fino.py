"""TRACE fino do spawn: bps nos pontos de decisão de FUN_80072D2C
e captura r3-r10/r28-r31 em cada hit para achar o aborto."""
import socket
import struct
import time
import dolphin_memory_engine as d

OUT = r"00-comum\docs\experimentos\trace_spawn_fino.txt"
log_lines = []


def log(s):
    print(s, flush=True)
    log_lines.append(str(s))


def checksum(dd):
    return sum(dd.encode()) & 0xFF


def enviar(sock, cmd, timeout=0.4):
    sock.settimeout(timeout)
    sock.sendall("${}#{:02x}".format(cmd, checksum(cmd)).encode())
    try:
        sock.recv(1)
    except Exception:
        pass
    dados = b""
    while True:
        try:
            c = sock.recv(1)
        except Exception:
            break
        if not c:
            break
        if c == b"$":
            dados = b""
        elif c == b"#":
            sock.recv(2)
            sock.sendall(b"+")
            break
        else:
            dados += c
    return dados.decode("ascii", "replace")


def ler_regs(sock):
    resp = enviar(sock, "g", 5)
    regs = {}
    for i in range(32):
        hexs = resp[i * 8:(i + 1) * 8]
        if len(hexs) == 8:
            try:
                regs["r%d" % i] = struct.unpack(">I", bytes.fromhex(hexs))[0]
            except ValueError:
                pass
    return regs


d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]
T = 0x804863D8

# pontos de decisão em FUN_80072D2C (do decomp):
#   0x80072d2c entrada
#   0x80072d40 (estado check — LAB_)
#   0x80072f60 (LAB_ saída — skip)
#   0x80072e98 (FUN_8007DAD4 — caminho de criação ok)
BPS = [0x80072d2c, 0x80072f60, 0x80072e98]

try:
    s = socket.create_connection(("localhost", 9090), timeout=10)
    log("status: " + enviar(s, "?", 5)[:60])
    for bp in BPS:
        enviar(s, "Z0,%x,4" % bp)
    log("bps: " + " ".join(hex(b) for b in BPS))
    # disparo
    d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
    d.write_bytes(0x804866E4 + 5 * 0x34, b"\x00" * 0x34)
    d.write_bytes(0x8046B7EC, struct.pack(">I", 2))
    d.write_bytes(0x8049B035 + 5 * 0x38, b"\x00\x08")
    p7 = u(T + 7 * 4)
    d.write_bytes(0x80408220, struct.pack(">IIfff", 1, 5,
                                          f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)))
    log("mailbox enviada")
    for n in range(30):
        enviar(s, "c")
        r = ler_regs(s)
        pc_desc = ""
        log("hit[%02d] pc*=%08x r3=%08x r4=%08x r12=%08x r28=%08x r29=%08x r30=%08x r31=%08x" % (
            n, r.get("pc", 0), r3 := r.get("r3", 0), r.get("r4", 0),
            r.get("r12", 0), r.get("r28", 0), r29 := r.get("r29", 0),
            r.get("r30", 0), r31 := r.get("r31", 0)))
        if n > 24:
            break
    for bp in BPS:
        enviar(s, "z0,%x,4" % bp)
    enviar(s, "c")
    log("final: pool5=%s estados=%x flag=%d" % (
        hex(u(T + 5 * 4)), u(0x804866E4 + 5 * 0x34), u(0x80408220)))
    s.close()
except Exception as e:
    log("ERRO: %r" % (e,))
finally:
    with open(OUT, "w", encoding="utf-8") as fp:
        fp.write("\n".join(log_lines))
    print("SALVO:", OUT, flush=True)
