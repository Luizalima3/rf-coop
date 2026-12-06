"""Experimento do pool de esqueleto (bp 0x80089470): captura r3 (raiz) e
r3+iVar6 (entrada) para cada i do laço, no exato momento. Compara com o
Raguna 1 e o Raguna 2."""
import socket
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

OUT = r"C:\Users\JAN\rf coop\00-comum\docs\experimento_pool_resultado.txt"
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


try:
    s = socket.create_connection(("localhost", 9090), timeout=15)
    log("status: " + enviar(s, "?", 5)[:60])
    log("frame antes: %08x" % u(0x80570FF4))
    # garantir Raguna 2 ativo (spawn via mailbox antes do core rodar)
    try:
        B = 0x8049B035 + 5 * 0x38
        bak = d.read_bytes(B, 2)
        d.write_bytes(B, b"\x02\x00")
        d.write_bytes(0x80408220, struct.pack(">IIfff", 1, 5, 60.0, 1.0, 323.0))
        log("mailbox escrita (Raguna 2 slot 5)")
    except RuntimeError as e:
        log("spawn falhou: %r" % e)

    BP = 0x80089470   # laço de FUN_80089454 (após lwz do contador)
    log("bp: " + enviar(s, "Z0,%x,4" % BP))
    for n in range(3):
        try:
            enviar(s, "c", 30)
        except (TimeoutError, socket.timeout):
            pass
        time.sleep(0.05)
        r = ler_regs(s)
        raiz = r["r3"]
        log("hit %d: r3(raiz?)=%08x r31=%08x r4=%08x" % (n, raiz, r["r31"], r["r4"]))
        # lê o contador +0x2288 da raiz
        try:
            n_cont = struct.unpack(">i", d.read_bytes(raiz + 0x2288, 4))[0]
            log("   contador *(raiz+0x2288): %d" % n_cont)
            ents = {0x92A05990: "Raguna1-ent", 0x92A0B318: "Raguna2-ent",
                    0x92A020C0: "Raguna1-raiz", 0x92A07FC0: "Raguna2-raiz"}
            # varre todas as offsets de todas as entradas (stride 0x8C)
            ach = []
            for i in range(min(n_cont, 900)):
                base = raiz + i * 0x8C
                try:
                    bloco = d.read_bytes(base, 0x8C)
                except RuntimeError:
                    break
                for off in range(0, 0x8C, 4):
                    w = struct.unpack(">I", bloco[off:off + 4])[0]
                    if w in ents:
                        ach.append((i, hex(off), ents[w]))
            log("   refs às entidades/raízes: %s" % ach)
        except RuntimeError as e:
            log("   (falha leitura): %r" % e)
    log("removendo bp: " + enviar(s, "z0,%x,4" % BP))
    enviar(s, "c", 2)
    s.close()
except Exception as e:
    log("ERRO: %r" % (e,))
finally:
    with open(OUT, "w", encoding="utf-8") as f:
        f.write("\n".join(log_lines))
    print("SALVO:", OUT, flush=True)
