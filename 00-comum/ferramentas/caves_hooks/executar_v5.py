"""Execução v5 no Dolphin — instalação + spawn PC07 + dispatcher conectado.
1. boot já aberto com o savestate (Dolphin recém-aberto, core pausado)
2. injeta cave hook + patch frame hook (0x48314A19 → 0x80408000)
3. injeta controller_v5 + dispatcher_v5 + patch trampolim (0x80408058 → 0x80409200)
4. retoma core via GDB
5. spawn PC07 (b=0x08, limite 2)
6. verifica classe PC07/mesh PC07N_L; envia comando Y ao dispatcher
"""
import struct
import time
import socket
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

CAVE_H = 0x80408000
CAVE_C = 0x80409000
CAVE_D = 0x80409100
CAVE_F = 0x80409200
HOOK = 0x800F35E8
TRAMP = 0x80408058
T = 0x804863D8
MB_S = 0x80408220
MB_D = 0x80409300
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38
CTRL2 = 0x8048A100

print("=== 1. cave hook + patch frame hook (0x48314A19 → 0x80408000) ===")
d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
print("hook:", hex(u(HOOK)), "cave:", d.read_bytes(CAVE_H, 8).hex())

print("=== 2. controller_v5 + dispatcher_v5 + frame_cave_v5 + patch trampolim ===")
d.write_bytes(CAVE_C, open(r"00-comum\evidencias\controller_v2\controller_v5.bin", "rb").read())
d.write_bytes(CAVE_D, open(r"00-comum\evidencias\controller_v2\dispatcher_v5.bin", "rb").read())
d.write_bytes(CAVE_F, open(r"00-comum\evidencias\controller_v2\frame_cave_v5.bin", "rb").read())
delta = (CAVE_F - (TRAMP + 4)) & 0x03FFFFFC
d.write_bytes(TRAMP, struct.pack(">I", 0x48000001 | delta))
print("caves instaladas; trampolim:", hex(u(TRAMP)), "(bl 0x80409200 = cave frame v5)")

print("=== 3. inicializar CTRL2 (espelhado no herói) ===")
d.write_bytes(CTRL2 + 0x08, struct.pack(">I", 0x40))
d.write_bytes(CTRL2 + 0x0C, struct.pack(">I", 0xFFFFFFFF))
d.write_bytes(CTRL2 + 0x28, bytes(0x24))
d.write_bytes(CTRL2 + 0x50, struct.pack(">I", 0))
d.write_bytes(CTRL2 + 0x5C, struct.pack(">I", 1))
print("CTRL2 inicializado")

print("=== 4. retomar core (GDB) ===")


def cs(dd):
    return sum(dd.encode()) & 0xFF


def gdb_enviar(sock, cmd, timeout=3.0):
    sock.settimeout(timeout)
    pkt = "$" + cmd + "#" + format(cs(cmd), "02x")
    sock.sendall(pkt.encode())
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


s = socket.create_connection(("localhost", 9090), timeout=10)
print("gdb status:", gdb_enviar(s, "?", 5)[:40])
gdb_enviar(s, "c", 2)
s.close()
time.sleep(4)
f0 = u(0x80570FF4); time.sleep(2); f1 = u(0x80570FF4)
print("frame:", hex(f0), "->", hex(f1), "RODANDO" if f1 != f0 else "CONGELADO")

print("=== 5. spawn PC07 (b=0x08, limite 2) ===")
d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
d.write_bytes(0x804866E4 + 5 * 0x34, b"\x00" * 0x34)
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(LIMITE, struct.pack(">I", 2))
d.write_bytes(CLS5, b"\x00\x08")
d.write_bytes(MB_S, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox de spawn enviada")
p5 = r5 = 0
for i in range(20):
    time.sleep(1)
    flag = u(MB_S)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x804866FC + 5 * 0x34)
    print("t=%d flag=%x pool5=%s raiz=%s estados=%x classe=%02x" % (
        i, flag, hex(p5), hex(r5), est,
        d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
    if flag == 0 and r5:
        break
d.write_bytes(MB_S, b"\x00" * 20)
d.write_bytes(LIMITE, struct.pack(">I", 9))

print("=== 6. RESULTADO ===")
if p5 and r5:
    print("classe: +0xA4=%02x +0xA8=%02x +0xAC=%02x" % (
        d.read_bytes(p5 + 0xA4, 1)[0], d.read_bytes(p5 + 0xA8, 1)[0],
        d.read_bytes(p5 + 0xAC, 1)[0]))
    print("vtable:", hex(u(p5)))
    no = u(0x8046B7E4); i = 0
    while no and i < 6:
        a = u(no + 8)
        print("lista[%d] -> %08x%s" % (i, a, " <<< POOL5" if a == p5 else ""))
        no = u(no); i += 1
    arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
    ents = [u(arr + k * 4) for k in range(min(n, 10))]
    print("camada 0 (%d):" % n, [hex(e) for e in ents])
    for e in ents:
        if e and u(e + 0x5C) == 0x8007C164:
            print("ent desenho: %08x mesh=%s esq=%08x" % (
                e, d.read_bytes(u(e + 0x38) + 4, 6), u(e + 0x3C)))
else:
    print("spawn não criou. flag:", u(MB_S), "estado:", hex(u(0x804866FC + 5 * 0x34)))

print("\n=== 7. TESTE DO DISPATCHER (movimento Y — comando 1) ===")
# CTRL2+0x5C = índice do controlador 1; command array em CTRL2+0x28+cmd*4
# enviar cmd=1, val=0x8000 (analógico Y para frente)
d.write_bytes(MB_D, struct.pack(">IIIII", 1, 1, 0x8000, 0, 0))
print("mailbox dispatcher enviada: cmd=1 val=0x8000")
time.sleep(3)
print("flag dispatcher após 3s:", u(MB_D), "(0 = consumida pelo hook de frame)")
d.write_bytes(MB_D, b"\x00" * 20)
print("posição do pool5 antes/depois:", )
print("  pool5+0x84 (X):", hex(u(p5 + 0x84)), "→", hex(u(p5 + 0x84)))
