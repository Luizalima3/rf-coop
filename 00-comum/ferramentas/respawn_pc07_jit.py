"""Procedimento COMPLETO e CORRETO pós-load de savestate (CPUCore=2 JIT):

1. boot com savestate (core carrega PAUSADO — aguardando GDB)
2. INJETAR hooks/caves com o core PAUSADO (JIT ainda não compilou o bloco)
3. gdb_resume → core roda com o código novo
4. spawn PC07

Uso: python respawn_pc07_jit.py
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

CAVE_H = 0x80408000
HOOK = 0x800F35E8
CAVE_S = 0x80409000
TRAMP = 0x80408058
T = 0x804863D8
MB = 0x80408220
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38

print("=== 1. INJEÇÃO (core PAUSADO) ===")
d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(CAVE_S, open(r"00-comum\evidencias\controller_v2\spawn_call_direto.bin", "rb").read())
# patch corrigido: alvo 0x80408000 (com stwu)
d.write_bytes(HOOK, struct.pack(">I", 0x48314A15))
delta = (CAVE_S - (TRAMP + 4)) & 0x03FFFFFC
d.write_bytes(TRAMP, struct.pack(">I", 0x48000001 | delta))
print("hook:", hex(u(HOOK)), "cave hook:", d.read_bytes(CAVE_H, 8).hex())
print("cave spawn:", len(open(r"00-comum\evidencias\controller_v2\spawn_call_direto.bin", "rb").read()), "bytes, trampolim:", hex(u(TRAMP)))

print("\n=== 2. RETOMAR (gdb c) ===")
import socket
try:
    s = socket.create_connection(("localhost", 9090), timeout=5)
    s.settimeout(0.3)
    s.sendall(b"$c#3f")
    time.sleep(0.5)
    s.close()
    print("'c' enviado")
except Exception as e:
    print("gdb:", e)
time.sleep(4)
f0 = u(0x80570FF4); time.sleep(2); f1 = u(0x80570FF4)
print("frame:", hex(f0), "->", hex(f1), "RODANDO" if f1 != f0 else "CONGELADO")

print("\n=== 3. SPAWN PC07 (b=0x08) ===")
d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
d.write_bytes(0x804866E4 + 5 * 0x34, b"\x00" * 0x34)
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(LIMITE, struct.pack(">I", 2))
d.write_bytes(CLS5, b"\x00\x08")
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
p5 = r5 = 0
for i in range(20):
    time.sleep(1)
    flag = u(MB)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x804866FC + 5 * 0x34)
    print("t=%d flag=%x pool5=%s raiz=%s estados=%x classe=%02x" % (
        i, flag, hex(p5), hex(r5), est,
        d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
    if flag == 0 and r5:
        break
d.write_bytes(MB, b"\x00" * 0x14)
d.write_bytes(LIMITE, struct.pack(">I", 9))

print("=== 4. RESULTADO ===")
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
    print("spawn não criou. flag:", u(MB), "estado:", hex(u(0x804866FC + 5 * 0x34)))
