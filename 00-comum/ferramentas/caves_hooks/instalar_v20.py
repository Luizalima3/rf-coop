"""Cave marcador — marcador correto em 0x80409520 (fora da região).
T2.3/T3.x COMPLETO — cave de marcador + criação de raiz visual com a ABI
confirmada de FUN_800A4260(r3=&pos, r4=&callback...) — wrapper nativo!
"""
import struct
import time
import socket
import subprocess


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

CAVE_M = 0x80409520
MARCADOR = 0x80409800
P5 = 0x929E8CE0
VT48 = 0x800940E0


# ================= bootstrap =================
# 1. boot (se necessário)
print("=== BOOT (subprocess) ===")
PERFIL = r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1"
STATE = PERFIL + r"\StateSaves\RUFEMV.s05"
ROM = r"E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"
subprocess.Popen([r"E:\GAMES\Dolphin-x64\Dolphin.exe", "-u", PERFIL,
                  "-b", "-s", STATE, ROM], close_fds=True)
time.sleep(45)

print("=== INSTALAÇÃO ===")
# 2. cave hook + patch 0x48314A19
d.write_bytes(0x80408000, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(0x800F35E8, struct.pack(">I", 0x48314A19))
print("hook:", hex(u(0x800F35E8)), "cave hook:", d.read_bytes(0x80408000, 8).hex())

# 3. cave marcador+vt48 @0x80409520
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)


def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF


x, y, z = 72.0, 1.0, 323.0
xi, yi, zi = struct.unpack(">III", struct.pack(">fff", x, y, z))

asm = (
    "lis 3, %d\n" % hi(MARCADOR) +
    "ori 3, 3, %d\n" % lo(MARCADOR) +
    "lis 4, 0xdead\nori 4, 4, 0xbeef\nstw 4, 0(3)\n"
    "lis 30, %d\nori 30, 30, %d\n" % (hi(0x804867E8), lo(0x804867E8)) +
    "li 31, 5\n"
    "lis 5, %d\nori 5, 5, %d\n" % (hi(xi), lo(xi)) +
    "lis 6, %d\nori 6, 6, %d\n" % (hi(yi), lo(yi)) +
    "lis 7, %d\nori 7, 7, %d\n" % (hi(zi), lo(zi)) +
    "stw 5, 8(1)\nstw 6, 12(1)\nstw 7, 16(1)\n"
    "lis 5, 0x8049\nori 5, 5, 0x90c8\n"
    "addi 5, 1, 8\naddi 6, 1, 20\n"
    "li 7, 0\nli 8, 0\nli 9, 0\nli 10, 0\n"
    "lis 12, %d\nori 12, 12, %d\n" % (hi(VT48), lo(VT48)) +
    "mtctr 12\nbctrl\nblr\n"
)
enc, cnt = ks.asm(asm, CAVE_M)
data = bytes(enc)
d.write_bytes(CAVE_M, data)
print("cave marcador+vt48:", len(data), "bytes @0x%08X" % CAVE_M)

# 4. patch trampolim: 0x80408058 → 0x80409520 (CAVE_M)
delta = CAVE_M - 0x80408058
li = (delta >> 2) & 0xFFFFFF
if li & 0x800000: li -= 0x1000000
word = 0x48000000 | ((li << 2) & 0x3FFFFFC) | 1
d.write_bytes(0x80408058, struct.pack(">I", word))
print("trampolim:", hex(u(0x80408058)))

# 5. limpar bloco slot 5 + pool[5] + classificação
d.write_bytes(0x804867E8, b"\x00" * 0x34)
d.write_bytes(P5, b"\x00" * 0x1700)
d.write_bytes(0x8049B035 + 5 * 0x38, b"\x00\x08")
print("bloco slot 5 zerado, pool[5] zerado, classificação b=0x08")

# 6. garantir que o pool[5] aponte para P5
d.write_bytes(0x804863D8 + 5 * 4, struct.pack(">I", P5))
print("pool[5] =", hex(u(0x804863D8 + 20)))

print("=== VERIFICAÇÃO ANTES DO RESUME ===")
print("marcador:", hex(u(MARCADOR)), "(0 = ainda não executado)")
print("pool[5]:", hex(u(0x804863D8 + 20)))
print("classificação slot5:", d.read_bytes(0x8049B035 + 5 * 0x38, 2).hex())

print("=== RESUME (GDB) ===")
s = socket.create_connection(("localhost", 9090), timeout=10)
print("gdb status:", gdb_enviar(s, "?", 5)[:40])
gdb_enviar(s, "c", 2)
s.close()
print("core retomado")

for i in range(30):
    time.sleep(1)
    marcador = u(MARCADOR)
    flag = u(0x80408220)
    p5 = u(0x804863D8 + 20)
    raiz = u(p5 + 0x70) if p5 else 0
    classe = d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0
    print("t=%d marcador=%x flag=%x pool5=%s raiz=%x classe=%02x" % (
        i, marcador, flag, hex(p5), hex(raiz), classe))
    if marcador == 0xDEADBEEF and r5:
        break

print("=== RESULTADO ===")
if marcador == 0xDEADBEEF:
    print("cave marcador EXECUTADA (prova de que o hook de frame roda)")
if r5:
    arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
    ents = [u(arr + k * 4) for k in range(min(n, 10))]
    print("raiz:", hex(r5), "camada 0 (%d):" % n, [hex(e) for e in ents])
    for e in ents:
        if e and u(e + 0x5C) == 0x8007C164:
            mesh = d.read_bytes(u(e + 0x38) + 4, 6)
            print("ent desenho:", hex(e), "mesh:", mesh, "esq:", hex(u(e + 0x3C)))
            if b"PC07" in mesh:
                print("\n=== SUCESSO COMPLETO — PC07 criado ===")
            else:
                print("\n=== ator criado com mesh:", mesh, "===")
