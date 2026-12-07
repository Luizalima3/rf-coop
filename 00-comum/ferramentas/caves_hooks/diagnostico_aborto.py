"""Diagnóstico: por que FUN_80072D2C aborta com estado=0 e b=0x08?

Rastreamento dos pontos de aborto dentro de FUN_80072D2C (do decomp):
  0x80072D2C: entrada (r3=slot via r31 herdado)
  0x80072D40: lis r29, 0x8047 / addi r29, -0x66b8 (base 0x80469948)
  0x80072D5C: addi r0, r30, -0x3264 → r0 = 0x804866E4
  0x80072D60: add r31, r0, r28 → r31 = bloco (slot*52)
  0x80072D64: lwz r0, 0x18(r31) → estado
  0x80072D84: cmplwi r3, 0x18 (slot == 24?)
  0x80072D88: beq 0x80072DE8 (pula check)
  0x80072D8C: lwz r5, 0x1e9c(r29) → head = 0x8046B7E4  (lista)
  0x80072D9C: lwz r5, 0(r5) → próximo
  0x80072DA0: lwz r3, 8(r3) → ator
  0x80072DA4: lwz r0, 0xac(r3) → classe
  0x80072DA8: cmpwi r0, 0x4e  → é Raguna?
  ... limite check: 7U - (-iVar9 >> 0x1f) <= DAT_8046b7ec → goto 0x80072F60 (ABORTA!)
  0x80072DE8: (continua criação)
  0x80072F60: LAB_80072F60 = SAÍDA (abort)

Breakpoints: 0x80072D64 (estado), 0x80072DA8 (classe check), 0x80072DE8
(continua), 0x80072F60 (abort) — capturar r3/r28/r31/r0 em cada.
"""
import socket
import struct
import time
import sys
import dolphin_memory_engine as d

OUT = r"00-comum\docs\experimentos\trace_aborto_pc07.txt"
log_lines = []


def log(s):
    print(s, flush=True)
    log_lines.append(str(s))


def cs(dd):
    return sum(dd.encode()) & 0xFF


def enviar(sock, cmd, timeout=0.4):
    sock.settimeout(timeout)
    sock.sendall(("${}#{:02x}".format(cmd, cs(cmd))).encode())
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
        if c == 0x24:
            dados = b""
        elif c == 0x23:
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
        h = resp[i * 8:(i + 1) * 8]
        if len(h) == 8:
            try:
                regs["r%d" % i] = struct.unpack(">I", bytes.fromhex(h))[0]
            except ValueError:
                pass
    return regs


d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]
T = 0x804863D8
BLOCO5 = 0x804867E8
MB = 0x80408220

BPS = {
    0x80072D64: "estado lido",
    0x80072DA8: "classe check (cmpwi 0x4e)",
    0x80072DE8: "CONTINUA criação",
    0x80072F60: "ABORT (saída)",
    0x80072E98: "registro OK (FUN_8007DAD4)",
}

try:
    s = socket.create_connection(("localhost", 9090), timeout=10)
    log("status: " + enviar(s, "?", 5)[:60])
    for bp in BPS:
        enviar(s, "Z0,%x,4" % bp)
    log("bps instalados: " + str(BPS))
    # limpar slot 5 e disparar
    d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
    d.write_bytes(BLOCO5, b"\x00" * 0x34)
    d.write_bytes(0x8046B7EC, struct.pack(">I", 2))
    d.write_bytes(0x8049B035 + 5 * 0x38, b"\x00\x08")
    p7 = u(T + 7 * 4)
    d.write_bytes(MB, struct.pack(">IIfff", 1, 5,
                                  f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)))
    log("mailbox enviada (slot 5, b=0x08, limite 2)")
    for n in range(50):
        enviar(s, "c")
        r = ler_regs(s)
        # identificar qual bp (pela ordem e pelos regs)
        r3 = r.get("r3", 0); r28 = r.get("r28", 0)
        r29 = r.get("r29", 0); r31 = r.get("r31", 0)
        r0 = r.get("r0", 0)
        log("hit[%02d] r0=%08x r3=%08x r28=%08x r29=%08x r31=%08x" % (
            n, r0, r3, r28, r29, r31))
        if n > 30:
            break
    for bp in BPS:
        enviar(s, "z0,%x,4" % bp)
    enviar(s, "c")
    log("final: pool5=%s estado=%x flag=%x classe=%02x" % (
        hex(u(T + 5 * 4)), u(0x80486800), u(MB),
        d.read_bytes(0x929E8CE0 + 0xAC, 1)[0] if u(T + 5 * 4) else 0))
    s.close()
except Exception as e:
    log("ERRO: %r" % (e,))
finally:
    with open(OUT, "w", encoding="utf-8") as fp:
        fp.write("\n".join(log_lines))
    print("SALVO:", OUT, flush=True)
