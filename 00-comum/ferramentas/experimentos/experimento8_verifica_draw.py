"""Verifica se com o Experimento 8 ativo FUN_80064B98 recebe pool5.
(Experimento 5 repetido SEM reinjeção do update — o bloco já está no jogo.)"""
import socket
import struct
import time
import dolphin_memory_engine as d

OUT = r"C:\Users\JAN\rf coop\00-comum\docs\experimento8_draw_resultado.txt"
log_lines = []


def log(s):
    print(s, flush=True)
    log_lines.append(str(s))


def checksum(dd):
    return sum(dd.encode()) & 0xFF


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
    BP = 0x80064B98
    log("bp FUN_80064B98: " + enviar(s, "Z0,%x,4" % BP))
    POOL5 = 0x929E8CE0
    POOL7 = 0x929EA3A0
    v5 = v7 = False
    for n in range(40):
        s.settimeout(0.5)
        s.sendall("${}#{:02x}".format("c", checksum("c")).encode())
        time.sleep(0.12)
        s.settimeout(20)
        try:
            s.recv(1)
        except Exception:
            pass
        r = ler_regs(s)
        r3 = r.get("r3", 0)
        if r3 == POOL5:
            log("h[%02d] r3=%08X <<< POOL5" % (n, r3))
            v5 = True
        elif r3 == POOL7:
            v7 = True
            log("h[%02d] r3=%08X <<< POOL7" % (n, r3))
        if v5 and v7:
            break
    log("pool5 visto: %s  pool7 visto: %s" % (v5, v7))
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
