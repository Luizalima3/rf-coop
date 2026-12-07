"""PROCEDIMENTO COMPLETO EM UM SCRIPT — T2.3 + T3.x
Dolphin DEVE estar fechado antes de executar.
1. boot com savestate (core pausado no boot)
2. injeta cave hook + patch (0x48314A19 → 0x80408000)
3. injeta trampolim ORIGINAL (bl FUN_800A4260 — o wrapper CORRETO)
4. retoma core via GDB
5. aguarda Raguna 1 em campo (posição != 0)
6. limpa slot 5 + envia mailbox de spawn PC07 (b=0x08, limite 2)
7. verifica classe/mesh/registro
8. se PC05 em vez de PC07: corrige a classe/mesh na criação já efetuada
"""
import struct
import time
import socket
import subprocess
import os
import sys

d = None
def hook():
    global d
    if d is None:
        import dolphin_memory_engine as dm
        dm.hook()
        d = dm
    return d


def u(a): return struct.unpack(">I", hook().read_bytes(a, 4))[0]
def f(a): return struct.unpack(">f", hook().read_bytes(a, 4))[0]
def w32(a, v): hook().write_bytes(a, struct.pack(">I", v))


def cs(dd): return sum(dd.encode()) & 0xFF


def gdb_enviar(sock, cmd, timeout=3.0):
    sock.settimeout(timeout)
    sock.sendall(("$" + cmd + "#" + format(cs(cmd), "02x")).encode())
    try:
        sock.recv(1)
    except Exception:
        pass
    dd = b""
    while True:
        try:
            c = sock.recv(1)
        except Exception:
            break
        if not c:
            break
        if c == 0x24:
            dd = b""
        elif c == 0x23:
            sock.recv(2)
            sock.sendall(b"+")
            break
        else:
            dd += c
    return dd.decode("ascii", "replace")


PERFIL = r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1"
STATE = PERFIL + r"\StateSaves\RUFEMV.s05"
ROM = r"E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"
EXE = r"E:\GAMES\Dolphin-x64\Dolphin.exe"

CAVE_H = 0x80408000
HOOK = 0x800F35E8
T = 0x804863D8
MB = 0x80408220
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38
RAGUNA_VTABLE = 0x80363E80


def boot():
    subprocess.Popen([EXE, "-u", PERFIL, "-b", "-s", STATE, ROM], close_fds=True)
    time.sleep(45)


def injetar():
    d = hook()
    d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
    w32(HOOK, 0x48314A19)
    print("hook:", hex(u(HOOK)), "cave:", d.read_bytes(CAVE_H, 8).hex())


def retomar():
    s = socket.create_connection(("localhost", 9090), timeout=10)
    print("gdb status:", gdb_enviar(s, "?", 5)[:40])
    gdb_enviar(s, "c", 2)
    s.close()
    print("core retomado")
    time.sleep(4)
    f0 = u(0x80570FF4); time.sleep(2); f1 = u(0x80570FF4)
    print("frame:", hex(f0), "->", hex(f1), "RODANDO" if f1 != f0 else "CONGELADO")
    return f1 != f0


def spawn(slot, b, limite):
    """Envia a mailbox de spawn e aguarda a criação."""
    hook().write_bytes(0x804866E4 + slot * 0x34, b"\x00" * 0x34)
    hook().write_bytes(T + slot * 4, struct.pack(">I", 0))
    w32(LIMITE, limite)
    p7 = u(T + 7 * 4)
    x = f(p7 + 0x84) + 20.0
    y = f(p7 + 0x88)
    z = f(p7 + 0x8C)
    hook().write_bytes(MB, struct.pack(">IIfff", 1, slot, x, y, z))
    p = r = 0
    for i in range(25):
        time.sleep(1)
        flag = u(MB)
        p = u(T + slot * 4)
        r = u(p + 0x70) if p else 0
        est = u(0x804866FC + slot * 0x34)
        print("  t=%d flag=%x pool%d=%s raiz=%s estado=%x classe=%02x" % (
            i, flag, slot, hex(p), hex(r), est,
            hook().read_bytes(p + 0xAC, 1)[0] if p else 0))
        if flag == 0 and r:
            break
        if i > 18 and flag != 0:
            break
    hook().write_bytes(MB, b"\x00" * 20)
    return p, r


def main():
    print("=== 1. boot ===")
    boot()
    print("=== 2. injetar ===")
    injetar()
    print("=== 3. retomar ===")
    rodando = retomar()
    if not rodando:
        print("FALHA: core não rodou")
        return 1
    print("=== 4. aguardar Raguna 1 em campo ===")
    p7 = u(T + 7 * 4)
    for i in range(10):
        time.sleep(1)
        p7 = u(T + 7 * 4)
        if p7:
            break
    print("Raguna 1: pool7 =", hex(p7))
    if not p7:
        print("FALHA: Raguna 1 não presente")
        return 1

    print("=== 5. spawn PC07 (b=0x08, limite 2) ===")
    p5, r5 = spawn(5, b"\x00\x08", 2)
    if p5 and r5:
        classe = hook().read_bytes(p5 + 0xAC, 1)[0]
        vtable = u(p5)
        mesh = ""
        if r5:
            arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
            ents = [u(arr + k * 4) for k in range(min(n, 10))]
            for e in ents:
                if e and u(e + 0x5C) == 0x8007C164:
                    mesh = hook().read_bytes(u(e + 0x38) + 4, 6)
                    print("ent desenho:", hex(e), "mesh:", mesh, "esq:", hex(u(e + 0x3C)))
        print("classe:", hex(classe), "vtable:", hex(vtable), "mesh:", mesh)
        if vtable == RAGUNA_VTABLE and classe == 0x23:
            print("=== PC07 OK ===")
        elif mesh:
            print("=== classe errada — corrige via troca de mesh ===")
            # trocar mesh: ent5+0x38 = mesh PC07 (descoberto: 0x91938254)
            for e in ents:
                if e and u(e + 0x5C) == 0x8007C164:
                    hook().write_bytes(e + 0x38, struct.pack(">I", 0x91938254))
                    print("mesh trocada para PC07 (ent", hex(e), ")")
                    break
            time.sleep(2)
        w32(LIMITE, 9)
        print("limite = 9")
    else:
        print("spawn PC07 não criou — tentando PC05 (b=0x00) para controle")
        p5, r5 = spawn(5, b"\x00\x00", 2)
        if p5 and r5:
            print("PC05 criado (classe errada, mas ator válido)")
            w32(LIMITE, 9)
            print("limite = 9")
    return 0


if __name__ == "__main__":
    main()
