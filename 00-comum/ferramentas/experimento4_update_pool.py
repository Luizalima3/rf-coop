"""EXPERIMENTO 4 — quem itera o pool de atores no update?
bp em 0x8005a8e4 (bctrl do laço de update), amostra r3 por N hits e
verifica se pool5 (0x929E8CE0) ou pool7 (0x929EA3A0) aparecem."""
import socket
import struct
import time
import dolphin_memory_engine as d

OUT = r"C:\Users\JAN\rf coop\00-comum\docs\experimento4_resultado.txt"
log_lines = []


def log(s):
    print(s, flush=True)
    log_lines.append(str(s))


def checksum(dd):
    return sum(dd.encode()) & 0xFF


def enviar(sock, cmd, timeout=60.0):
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


d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

try:
    s = socket.create_connection(("localhost", 9090), timeout=15)
    log("status: " + enviar(s, "?", 5)[:60])
    # injeta hook + dispara spawn ANTES de instalar o bp
    try:
        enviar(s, "c", 2)
    except (TimeoutError, socket.timeout):
        pass
    time.sleep(2)
    log("frame: %08x" % u(0x80570FF4))
    try:
        B = 0x8049B035 + 5 * 0x38
        bak = d.read_bytes(B, 2)
        d.write_bytes(B, b"\x02\x00")
        d.write_bytes(0x80408220, struct.pack(">IIfff", 1, 5, 60.0, 1.0, 323.0))
        for i in range(8):
            time.sleep(1)
            if u(0x80408220) == 0:
                log("spawn consumido (t=%d), pool5=%s" % (i, hex(u(0x804863D8 + 20))))
                break
        d.write_bytes(B, bak)
    except RuntimeError as e:
        log("spawn falhou: %r" % e)

    BP = 0x8005A8E4
    log("bp update: " + enviar(s, "Z0,%x,4" % BP))
    POOL5 = 0x929E8CE0
    POOL7 = 0x929EA3A0
    v5 = v7 = False
    for n in range(50):
        # 'c' não responde enquanto roda — timeout baixo e segue
        sock = s
        sock.settimeout(0.5)
        sock.sendall("${}#{:02x}".format("c", checksum("c")).encode())
        time.sleep(0.15)
        sock.settimeout(20)
        try:
            sock.recv(1)
        except Exception:
            pass
        r = ler_regs(s)
        r3 = r.get("r3", 0)
        marca = ""
        if r3 == POOL5:
            marca = "  <<< POOL5 (Raguna 2)"
            v5 = True
        elif r3 == POOL7:
            marca = "  <<< POOL7 (Raguna 1)"
            v7 = True
        if n % 10 == 0 or marca:
            log("up[%02d] r3=%08X r4=%08X%s" % (n, r3, r.get("r4", 0), marca))
        if v5 and v7:
            break
    log("pool5 visto: %s  pool7 visto: %s" % (v5, v7))
    log("removendo bp: " + enviar(s, "z0,%x,4" % BP))
    try:
        enviar(s, "c", 2)
    except (TimeoutError, socket.timeout):
        pass
    s.close()
except Exception as e:
    log("ERRO: %r" % (e,))
finally:
    with open(OUT, "w", encoding="utf-8") as f:
        f.write("\n".join(log_lines))
    print("SALVO:", OUT, flush=True)
