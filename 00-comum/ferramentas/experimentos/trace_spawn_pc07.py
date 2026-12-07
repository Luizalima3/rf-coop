"""TRACE do spawn: bp em FUN_80072D2C e FUN_8007DAE8, dispara spawn e captura
r3/r29/r31 em cada hit — mostra exatamente onde a criação aborta."""
import socket
import struct
import time
import sys
import dolphin_memory_engine as d

OUT = r"00-comum\docs\experimentos\trace_spawn_pc07.txt"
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

try:
    s = socket.create_connection(("localhost", 9090), timeout=10)
    log("status: " + enviar(s, "?", 5)[:60])
    # bps
    enviar(s, "Z0,800a4260,4")   # FUN_800A4260
    enviar(s, "Z0,80072d2c,4")   # FUN_80072D2C (criação)
    enviar(s, "Z0,8007dae8,4")   # FUN_8007DAE8 (classe)
    enviar(s, "Z0,80072dc0,4")   # após o check de lista (LAB_80072DC0)
    enviar(s, "Z0,80072f60,4")   # LAB_80072F60 (saída/sucesso)
    log("bps instalados")
    # preparar slot e mailbox
    d.write_bytes(0x804866E4 + 5 * 0x34, b"\x00" * 0x34)
    d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
    p7 = u(T + 7 * 4)
    d.write_bytes(0x8046B7EC, struct.pack(">I", 2))
    d.write_bytes(0x8049B035 + 5 * 0x38, b"\x00\x08")
    d.write_bytes(0x80408220, struct.pack(">IIfff", 1, 5,
                                          f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)))
    log("mailbox enviada")
    for n in range(40):
        enviar(s, "c")
        r = ler_regs(s)
        r3 = r.get("r3", 0)
        r29 = r.get("r29", 0)
        r31 = r.get("r31", 0)
        r28 = r.get("r28", 0)
        log("hit[%02d] r3=%08x r28=%08x r29=%08x r31=%08x" % (n, r3, r28, r29, r31))
    log("removendo bps")
    for cmd in ("z0,800a4260,4", "z0,80072d2c,4", "z0,8007dae8,4",
                "z0,80072dc0,4", "z0,80072f60,4"):
        enviar(s, cmd)
    enviar(s, "c")
    log("estado final: pool5=%s estados=%x flag=%d" % (
        hex(u(T + 5 * 4)), u(0x804866E4 + 5 * 0x34), u(0x80408220)))
    s.close()
except Exception as e:
    log("ERRO: %r" % (e,))
finally:
    with open(OUT, "w", encoding="utf-8") as fp:
        fp.write("\n".join(log_lines))
    print("SALVO:", OUT, flush=True)
