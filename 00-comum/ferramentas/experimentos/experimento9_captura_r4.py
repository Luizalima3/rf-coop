"""EXPERIMENTO 9a — captura r4 (e r5) nos hits de FUN_80064B98 com r3=pool7,
para saber o valor de r4 a usar na chamada manual de FUN_80064B98(pool5, r4)."""
import socket
import struct
import time
import dolphin_memory_engine as d

OUT = r"C:\Users\JAN\rf coop\00-comum\docs\experimento9_r4_resultado.txt"
log_lines = []


def log(s):
    print(s, flush=True)
    log_lines.append(str(s))


def checksum(dd):
    return sum(dd.encode()) & 0xFF


def ler_regs(sock):
    resp = enviar(sock, "g", 20)
    regs = {}
    for i in range(32):
        hexs = resp[i * 8:(i + 1) * 8]
        if len(hexs) == 8:
            try:
                regs["r%d" % i] = struct.unpack(">I", bytes.fromhex(hexs))[0]
            except ValueError:
                pass
    return regs


def enviar(sock, cmd, timeout=30.0):
    sock.settimeout(timeout)
    sock.sendall("${}#{:02x}".format(cmd, checksum(cmd)).encode())
    try:
        sock.recv(1)
    except Exception:
        pass
    dados = b""
    while True:
        c = sock.recv(1)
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


d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

try:
    s = socket.create_connection(("localhost", 9090), timeout=15)
    log("status: " + enviar(s, "?", 5)[:60])
    BP = 0x80064B98
    log("bp: " + enviar(s, "Z0,%x,4" % BP))
    POOL7 = 0x929EA3A0
    hits = 0
    for n in range(60):
        s.settimeout(0.5)
        s.sendall("${}#{:02x}".format("c", checksum("c")).encode())
        time.sleep(0.12)
        s.settimeout(20)
        try:
            s.recv(1)
        except Exception:
            pass
        r = ler_regs(s)
        if r.get("r3") == POOL7:
            hits += 1
            log("hit %d: r3=POOL7 r4=%08x r5=%08x r6=%08x r7=%08x lr=%08x" % (
                hits, r.get("r4", 0), r.get("r5", 0), r.get("r6", 0),
                r.get("r7", 0), r.get("lr", 0)))
            if hits >= 6:
                break
    log("removendo bp: " + enviar(s, "z0,%x,4" % BP))
    try:
        enviar(s, "c", 2)
    except Exception:
        pass
    s.close()
except Exception as e:
    log("ERRO: %r" % (e,))
finally:
    with open(OUT, "w", encoding="utf-8") as f:
        f.write("\n".join(log_lines))
    print("SALVO:", OUT, flush=True)
