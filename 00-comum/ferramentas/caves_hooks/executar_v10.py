"""Execução v10 completa: caves v10 + spawn PC07 + comando Y.
Dolphin DEVE estar fechado antes de executar.
"""
import struct
import time
import socket
import subprocess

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
CAVE_S = 0x80409000
TRAMP = 0x80408058
HOOK = 0x800F35E8
BLOCO5 = 0x804867E8
T = 0x804863D8
MB = 0x80408220
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38
CTRL2 = 0x8048A100
MB_D = 0x80409300
RAGUNA_VTABLE = 0x80363E80

print("=== 1. cave hook + patch (ANTES do resume) ===")
d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
print("hook:", hex(u(HOOK)), "cave:", d.read_bytes(CAVE_H, 8).hex())

print("=== 2. cave spawn_v10 + patch trampolim (ANTES do resume) ===")
d.write_bytes(CAVE_S, open(r"00-comum\evidencias\controller_v2\spawn_v10.bin", "rb").read())
delta = (CAVE_S - (TRAMP + 4)) & 0x03FFFFFC
d.write_bytes(TRAMP, struct.pack(">I", 0x48000001 | delta))
w = u(TRAMP); d2 = w & 0x03FFFFFC
d2 = d2 - 0x04000000 if d2 & 0x02000000 else d2
print("trampolim:", hex(w), "→ alvo:", hex(0x8040805C + d2))

print("=== 3. retomar core (GDB) ===")
s = socket.create_connection(("localhost", 9090), timeout=10)
print("gdb status:", gdb_enviar(s, "?", 5)[:40])
gdb_enviar(s, "c", 2)
s.close()
time.sleep(4)
f0 = u(0x80570FF4); time.sleep(2); f1 = u(0x80570FF4)
print("frame:", hex(f0), "->", hex(f1), "RODANDO" if f1 != f0 else "CONGELADO")

print("=== 4. spawn PC07 (b=0x08, limite 2) ===")
d.write_bytes(BLOCO5, b"\x00" * 0x34)
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(LIMITE, struct.pack(">I", 2))
d.write_bytes(CLS5, b"\x00\x08")
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox enviada")
p5 = r5 = 0
for i in range(25):
    time.sleep(1)
    flag = u(MB)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x80486800)
    print("t=%d flag=%x pool5=%s raiz=%s estado=%x classe=%02x" % (
        i, flag, hex(p5), hex(r5), est,
        d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
    if flag == 0 and r5:
        break
d.write_bytes(MB, b"\x00" * 20)

print("=== 5. RESULTADO ===")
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
    print("spawn não criou. flag:", u(MB), "estado:", hex(0x80486800))
    d.write_bytes(LIMITE, struct.pack(">I", 1))

print("\n=== 6. TESTE DO DISPATCHER (movimento Y — comando 1) ===")
# r4 = cmd (1), r5 = val (analógico Y = 0x8000)
d.write_bytes(MB_D, struct.pack(">IIIII", 1, 1, 0x8000, 0, 0))
print("mailbox dispatcher enviada: cmd=1 val=0x8000")
pos_antes = d.read_bytes(p5 + 0x84, 12) if p5 else None
time.sleep(3)
print("flag dispatcher após 3s:", u(MB_D), "(0 = consumida)")
d.write_bytes(MB_D, b"\x00" * 20)
pos_depois = d.read_bytes(p5 + 0x84, 12) if p5 else None
if pos_antes and pos_depois:
    print("pos pool5 antes:", pos_antes.hex())
    print("pos pool5 depois:", pos_depois.hex())
    print("MOVIMENTO:", "DETECTADO" if pos_antes != pos_depois else "NÃO DETECTADO")
