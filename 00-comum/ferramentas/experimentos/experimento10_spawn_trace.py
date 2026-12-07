"""EXPERIMENTO 10 — rastreia o spawn do slot 5 com GDB:
bp na entrada de FUN_800A4260 (0x800a4260) e em FUN_80072d2c (0x80072d2c),
dispara spawn via mailbox e registra os hits (slot, registro, retorno).

Sessão única do GDB: executar logo após o boot SEM gdb_resume antes.
O script faz: spawna e retoma em si."""
import socket
import struct
import time
import dolphin_memory_engine as d

OUT = r"C:\Users\JAN\rf coop\00-comum\docs\experimento10_resultado.txt"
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
    # prepara: zero estados, limite 1, classificação a=2
    for off in (0, 8, 16, 24):
        d.write_bytes(0x804866E4 + 5 * 0x34 + off, struct.pack(">I", 0))
    d.write_bytes(0x804866FC + 5 * 0x34, struct.pack(">I", 0))
    d.write_bytes(0x804863D8 + 5 * 4, struct.pack(">I", 0))
    d.write_bytes(0x8046B7EC, struct.pack(">I", 1))
    d.write_bytes(0x8049B035 + 5 * 0x38, b"\x02\x00")
    # bps
    log("bp A4260: " + enviar(s, "Z0,800a4260,4"))
    log("bp 72d2c: " + enviar(s, "Z0,80072d2c,4"))
    # retoma (send-and-abandon — o stub não responde enquanto roda)
    s.settimeout(0.3)
    try:
        s.sendall("${}#{:02x}".format("c", checksum("c")).encode())
    except Exception:
        pass
    time.sleep(2)
    s.settimeout(20)
    log("frame: %08x" % u(0x80570FF4))
    d.write_bytes(0x80408220, struct.pack(">IIfff", 1, 5, 72.0, 1.0, 323.0))
    log("mailbox enviada")
    # coleta hits
    for n in range(20):
        s.settimeout(0.5)
        s.sendall("${}#{:02x}".format("c", checksum("c")).encode())
        time.sleep(0.15)
        s.settimeout(20)
        try:
            s.recv(1)
        except Exception:
            pass
        r = ler_regs(s)
        pc_hit = None
        # o PC vem após os GPRs; nesse stub pode não vir — usamos r3 como indicador
        log("hit[%02d] r3=%08x r4=%08x r5=%08x" % (n, r.get("r3", 0), r.get("r4", 0), r.get("r5", 0)))
    log("estado após hits: pool5=%s estados=%08x flag=%d" % (
        hex(u(0x804863D8 + 5 * 4)), u(0x804866FC + 5 * 0x34), u(0x80408220)))
    log("removendo bps: " + enviar(s, "z0,800a4260,4") + " / " + enviar(s, "z0,80072d2c,4"))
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
