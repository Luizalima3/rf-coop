"""EXPERIMENTO DECISIVO H1/H2 — sessão única do GDB stub (versão arquivo).

Faz TUDO em uma conexão GDB e grava o resultado em
00-comum/docs/experimento_h1h2_resultado.txt (próximo ao final do boot).

Etapas:
 1. retoma o core ('c')
 2. bp no bctrl do despachante 0x80031878 — amostra r3/r4/CTR N vezes
 3. bp no laço de esqueleto 0x80089470 — captura a RAIZ do pool de cena
 4. com a raiz, procura as entradas do Raguna 1 (0x92A05990) e Raguna 2
    (0x92A0B318) e imprime os campos.
"""
import socket
import struct
import time
import sys
import dolphin_memory_engine as d

OUT = r"C:\Users\JAN\rf coop\00-comum\docs\experimento_h1h2_resultado.txt"
log_lines = []


def log(s):
    print(s, flush=True)
    log_lines.append(str(s))


d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]


def checksum(dd):
    return sum(dd.encode()) & 0xFF


def enviar(sock, cmd, timeout=120.0):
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
    # o stub do Dolphin pode enviar o pacote sem padding — usar apenas os
    # primeiros 32*8 hex (GPRs) e o CTR/LR se existirem
    regs = {}
    for i in range(32):
        hexs = resp[i * 8:(i + 1) * 8]
        if len(hexs) == 8:
            try:
                regs["r%d" % i] = struct.unpack(">I", bytes.fromhex(hexs))[0]
            except ValueError:
                continue
    # ordem no stub Dolphin: GPR(32*8) FPR(32*8) PSF(32*8) cr xer lr ctr pc
    off = 32 * 8 + 32 * 8 + 32 * 8 + 4 + 4
    try:
        regs["lr"] = struct.unpack(">I", bytes.fromhex(resp[off:off + 8]))[0]
        regs["ctr"] = struct.unpack(">I", bytes.fromhex(resp[off + 8:off + 16]))[0]
    except (ValueError, struct.error):
        pass
    return regs


def busca_pool(raiz, n, entidades):
    ach = {}
    for i in range(min(n, 900)):
        base = raiz + i * 0x8C
        try:
            ent = u(base + 0x7a8)
        except RuntimeError:
            break
        if ent in entidades and ent not in ach:
            ach[ent] = i
            if len(ach) == len(entidades):
                break
    return ach


try:
    s = socket.create_connection(("localhost", 9090), timeout=15)
    log("status: " + enviar(s, "?", 5)[:80])
    frame0 = u(0x80570FF4)
    log("frame antes: %08x" % frame0)

    # 1) retoma (o 'c' não responde enquanto o core roda; ignorar timeout)
    try:
        enviar(s, "c", 2)
    except (TimeoutError, socket.timeout):
        pass
    time.sleep(3)
    log("frame depois de 'c': %08x" % u(0x80570FF4))

    # 2) bp na ENTRADA do despachante 0x800318A8 (não no bctrl interno)
    #    e também no bctrl 0x80031878 — os dois.
    BP1 = 0x80031878
    BPE = 0x800318A8
    RAIZ_SLOT5 = 0x92A07FC0
    RAIZ_SLOT7 = 0x92A020C0
    ENT_SLOT5 = 0x92A0B318
    CB_RAGUNA = 0x8007C164
    log("bp entrada: " + enviar(s, "Z0,%x,4" % BPE))
    log("bp bctrl: " + enviar(s, "Z0,%x,4" % BP1))
    visto_slot5 = False
    visto_slot7 = False
    amostras = []
    for n in range(40):
        try:
            enviar(s, "c", 30)
        except (TimeoutError, socket.timeout):
            pass
        time.sleep(0.05)
        r = ler_regs(s)
        marca = ""
        if r["r3"] == RAIZ_SLOT5 or r["r3"] == RAIZ_SLOT7:
            marca = "  <<< RAIZ DE RAGUNA %s" % ("2" if r["r3"] == RAIZ_SLOT5 else "1")
            visto_slot5 = visto_slot5 or (r["r3"] == RAIZ_SLOT5)
            visto_slot7 = visto_slot7 or (r["r3"] == RAIZ_SLOT7)
        if r["r4"] == ENT_SLOT5 or r.get("ctr") == CB_RAGUNA:
            marca += "  <<< ENT/CB RAGUNA"
            visto_slot5 = True
        amostras.append("bp1[%02d] pc=%08X r3=%08X r4=%08X lr=%08X%s" % (
            n, r.get("pc", 0), r["r3"], r["r4"], r.get("lr", 0), marca))
        if visto_slot5 and visto_slot7:
            break
    for a in amostras:
        log(a)
    log("removendo bp1: " + enviar(s, "z0,%x,4" % BP1))
    log("removendo bpe: " + enviar(s, "z0,%x,4" % BPE))
    log("DECISÃO despachante: raiz slot7=%s raiz slot5=%s" % (visto_slot7, visto_slot5))
    if visto_slot7 and not visto_slot5:
        log("H1 CONFIRMADO — despachante visita só o Raguna 1; Raguna 2 NUNCA")
    elif visto_slot5 and not visto_slot7:
        log("H2 — Raguna 2 visitado mas desenho bloqueado por esqueleto")
    elif visto_slot5 and visto_slot7:
        log("AMBOS visitados — bloqueio é outro (H2)"),

    # 3) bp no laço de esqueleto → raiz do pool. Antes disso, DISPARA o
    #    spawn do slot 5 (via DME, core pausado não impede escrita) para
    #    garantir que o Raguna 2 esteja ativo quando o pool for inspecionado.
    try:
        B = 0x8049B035 + 5 * 0x38
        bak = d.read_bytes(B, 2)
        d.write_bytes(B, b"\x02\x00")
        d.write_bytes(0x80408220, struct.pack(">IIfff", 1, 5, 60.0, 1.0, 323.0))
        log("mailbox de spawn escrita (slot 5)")
    except RuntimeError as e:
        log("spawn falhou: %r" % e)
    BP2 = 0x80089470
    log("bp esqueleto: " + enviar(s, "Z0,%x,4" % BP2))
    try:
        enviar(s, "c", 30)
    except (TimeoutError, socket.timeout):
        pass
    time.sleep(0.05)
    r = ler_regs(s)
    raiz = r["r3"]
    log("raiz capturada: r3=%08x" % raiz)
    log("removendo bp2: " + enviar(s, "z0,%x,4" % BP2))
    enviar(s, "c", 2)
    # aguarda o spawn ser consumido (o hook roda no update do herói)
    for i in range(10):
        time.sleep(1)
        flag = u(0x80408220)
        if flag == 0:
            log("spawn consumido em t=%d" % i)
            break
    log("flag final: %d" % u(0x80408220))

    n = struct.unpack(">i", d.read_bytes(raiz + 0x2288, 4))[0]
    log("*(raiz+0x2288) = %d" % n)
    ents = {0x92A05990: "Raguna1", 0x92A0B318: "Raguna2"}
    ach = busca_pool(raiz, n, ents)
    log("índices no pool: " + repr({hex(k): v for k, v in ach.items()}))
    for ent, idx in ach.items():
        base = raiz + idx * 0x8C
        log("%s: idx=%d obj=%08x mask=%08x z=%f ativo=%d filtro=%08x" % (
            ents[ent], idx, u(base + 0x7a4), u(base + 0x7ac),
            struct.unpack(">f", d.read_bytes(base + 0x7b0, 4))[0],
            u(base + 0x7b4), u(base + 0x7b8)))
    s.close()
except Exception as e:
    log("ERRO: %r" % (e,))
finally:
    with open(OUT, "w", encoding="utf-8") as f:
        f.write("\n".join(log_lines))
    print("RESULTADO SALVO EM", OUT, flush=True)
