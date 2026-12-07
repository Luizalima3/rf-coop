"""Execução v12 — cave de spawn instalada em 0x80409300 (região livre agora
que a mailbox dispatcher está em 0x80409400) e a cave de frame chama o
dispatcher (0x80409100) e o spawn (0x80409300).
"""
import struct
import time
import socket
import subprocess
from pathlib import Path

print("=== 0. BOOT ===")
PERFIL = r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1"
STATE = PERFIL + r"\StateSaves\RUFEMV.s05"
ROM = r"E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"
subprocess.Popen([r"E:\GAMES\Dolphin-x64\Dolphin.exe", "-u", PERFIL,
                  "-b", "-s", STATE, ROM], close_fds=True)
time.sleep(45)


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


import dolphin_memory_engine as d
d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

CAVE_H = 0x80408000
CAVE_S = 0x80409300
CAVE_D = 0x80409100
CAVE_F = 0x80409200
MB_D = 0x80409400
HOOK = 0x800F35E8
TRAMP = 0x80408058
T = 0x804863D8
MB_S = 0x80408220
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38
CTRL2 = 0x8048A100
RAGUNA_VTABLE = 0x80363E80
EVID = r"00-comum\evidencias\controller_v2"


def encode_branch(src, dst, link):
    delta = dst - src
    li = (delta >> 2) & 0xFFFFFF
    if li & 0x800000:
        li -= 0x1000000
    return 0x48000000 | ((li << 2) & 0x3FFFFFC) | (1 if link else 0)


def branch_dest(word, src):
    li = word & 0x03FFFFFC
    if li & 0x02000000:
        li -= 0x04000000
    return src + li


print("=== 1. cave hook + patch ===")
d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
print("hook:", hex(u(HOOK)), "cave:", d.read_bytes(CAVE_H, 8).hex())

print("=== 2a. cave dispatcher_v5 @0x80409100 ===")
data = (Path(EVID) / "dispatcher_v5.bin").read_bytes()
d.write_bytes(CAVE_D, data)
print("cave disp:", d.read_bytes(CAVE_D, 8).hex())

print("=== 2b. CAVE DE FRAME v6 (dispatcher + spawn) montada inline ===")
# cave: chama dispatcher (0x80409100) e spawn (0x80409300)
ks = None
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)


def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF


def bl(src, dst):
    delta = (dst - (src + 4)) & 0x03FFFFFC
    return 0x48000001 | delta


CTRL2 = 0x8048A100
frame_asm = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
stmw 14, 4(1)
bl {CAVE_D}
bl {CAVE_S}
lwz 0, 188(1)
mtlr 0
lmw 14, 4(1)
addi 1, 1, 192
blr
"""
enc, _ = ks.asm(frame_asm, CAVE_F)
frame_data = bytes(enc)
d.write_bytes(CAVE_F, frame_data)
print("cave frame v6 instalada:", len(frame_data), "bytes")

print("=== 2c. CAVE DE SPAWN PC07 @0x80409300 (ABI FUN_800A4260 correta) ===")
spawn_asm = f"""
mflr 0
stwu 1, -112(1)
stw 0, 108(1)
lis 11, {hi(MB_S)}
ori 11, 11, {lo(MB_S)}
lwz 12, 0(11)
cmpwi 12, 0
beq fim
li 0, 0
stw 0, 0(11)
lwz 3, 4(11)
lwz 12, 8(11)
stw 12, 40(1)
lwz 12, 12(11)
stw 12, 44(1)
lwz 12, 16(11)
stw 12, 48(1)
addi 4, 1, 40
lis 5, 0x8049
ori 5, 5, 0x90c8
bl 0x800A4260
fim:
lwz 0, 108(1)
mtlr 0
addi 1, 1, 112
blr
"""
enc, _ = ks.asm(spawn_asm, CAVE_S)
spawn_data = bytes(enc)
d.write_bytes(CAVE_S, spawn_data)
print("cave spawn instalada:", len(spawn_data), "bytes")
for i in md.disasm(spawn_data, CAVE_S):
    print("   0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))

print("=== 2d. patch trampolim (0x80408058 → bl 0x80409200) ===")
delta = (CAVE_F - (TRAMP + 4)) & 0x03FFFFFC
d.write_bytes(TRAMP, struct.pack(">I", 0x48000001 | delta))
w = u(TRAMP); real = w & 0x3FFFFFC
real = real - 0x04000000 if real & 0x02000000 else real
print("trampolim:", hex(w), "→ destino:", hex(0x8040805C + real))

print("=== 3. inicializar CTRL2 ===")
d.write_bytes(CTRL2 + 0x08, struct.pack(">I", 0x40))
d.write_bytes(CTRL2 + 0x0C, struct.pack(">I", 0xFFFFFFFF))
d.write_bytes(CTRL2 + 0x28, bytes(0x24))
d.write_bytes(CTRL2 + 0x50, struct.pack(">I", 0))
d.write_bytes(CTRL2 + 0x5C, struct.pack(">I", 1))
print("CTRL2 inicializado")

print("=== 4. retomar core (GDB) ===")
s = socket.create_connection(("localhost", 9090), timeout=10)
print("gdb status:", gdb_enviar(s, "?", 5)[:40])
gdb_enviar(s, "c", 2)
s.close()
time.sleep(4)
f0 = u(0x80570FF4); time.sleep(2); f1 = u(0x80570FF4)
print("frame:", hex(f0), "->", hex(f1), "RODANDO" if f1 != f0 else "CONGELADO")

print("=== 5. spawn PC07 (b=0x08, limite 2) ===")
d.write_bytes(LIMITE, struct.pack(">I", 2))
d.write_bytes(CLS5, b"\x00\x08")
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(MB_S, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox enviada")
p5 = r5 = 0
for i in range(25):
    time.sleep(1)
    flag = u(MB_S)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x80486800)
    print("t=%d flag=%x pool5=%s raiz=%s estado=%x classe=%02x" % (
        i, flag, hex(p5), hex(r5), est,
        d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
    if flag == 0 and r5:
        break
d.write_bytes(MB_S, b"\x00" * 20)

print("=== 6. RESULTADO ===")
if p5:
    classe = d.read_bytes(p5 + 0xAC, 1)[0]
    vtable = u(p5)
    print("pool5:", hex(p5), "vtable:", hex(vtable), "classe:", hex(classe),
          "raiz:", hex(r5), "estado slot:", hex(0x80486800))
    sucesso = vtable == RAGUNA_VTABLE and classe == 0x23 and r5 != 0
    if r5:
        no = u(0x8046B7E4); i = 0; na_lista = False
        while no and i < 10:
            a = u(no + 8)
            if a == p5:
                na_lista = True
            no = u(no); i += 1
        print("registro na lista:", na_lista)
        sucesso = sucesso and na_lista
        arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
        ents = [u(arr + k * 4) for k in range(min(n, 10))]
        print("camada 0 (%d):" % n, [hex(e) for e in ents])
        for e in ents:
            if e and u(e + 0x5C) == 0x8007C164:
                mesh = d.read_bytes(u(e + 0x38) + 4, 6)
                print("ent desenho:", hex(e), "mesh:", mesh, "esq:", hex(u(e + 0x3C)))
                sucesso = sucesso and b"PC07" in mesh
    if sucesso:
        d.write_bytes(LIMITE, struct.pack(">I", 9))
        print("\n=== SUCESSO — PC07 criado, registrado; limite = 9 ===")
    elif vtable == RAGUNA_VTABLE and r5:
        print("\n=== ATOR CRIADO com classe errada — classe:", hex(classe),
              "mesh:", mesh if r5 else "-", "===")
        d.write_bytes(LIMITE, struct.pack(">I", 9))
    else:
        print("\n=== FALHA ===")
        d.write_bytes(LIMITE, struct.pack(">I", 1))
else:
    print("spawn não criou. flag:", u(MB_S), "estado:", hex(0x80486800))
    d.write_bytes(LIMITE, struct.pack(">I", 1))

print("\n=== 7. TESTE DO DISPATCHER (movimento Y — comando 1) ===")
d.write_bytes(MB_D, struct.pack(">IIIII", 1, 1, 0x8000, 0, 0))
print("mailbox dispatcher enviada: cmd=1 val=0x8000")
pos_antes = d.read_bytes(p5 + 0x84, 12) if p5 else None
time.sleep(3)
flag_d = u(MB_D)
print("flag dispatcher após 3s:", hex(flag_d), "(0 = consumida)")
d.write_bytes(MB_D, b"\x00" * 20)
pos_depois = d.read_bytes(p5 + 0x84, 12) if p5 else None
if pos_antes and pos_depois:
    xa, ya, za = struct.unpack(">fff", pos_antes)
    xb, yb, zb = struct.unpack(">fff", pos_depois)
    print("pos pool5 antes: (%.1f, %.1f, %.1f)" % (xa, ya, za))
    print("pos pool5 depois: (%.1f, %.1f, %.1f)" % (xb, yb, zb))
    print("MOVIMENTO:", "DETECTADO" if (xa, ya, za) != (xb, yb, zb)
          else "NÃO DETECTADO")
