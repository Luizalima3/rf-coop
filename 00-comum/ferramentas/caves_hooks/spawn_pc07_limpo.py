"""Spawn PC07 com limpeza prévia — executa o FUN_800A4490(5) (destrói o ator
residual do pool5) e depois o spawn com b=0x08 (PC07).

Uso: python spawn_pc07_limpo.py
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

CAVE_S = 0x80409000
CAVE_D5 = 0x80409400
TRAMP = 0x80408058
HOOK = 0x800F35E8
CAVE_H = 0x80408000
T = 0x804863D8
MB = 0x80408220
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38
RAGUNA_VTABLE = 0x80363E80

print("=== 0. reescrever caves (o savestate zera a RAM de código) ===")
d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
d.write_bytes(CAVE_D5, open(r"00-comum\evidencias\controller_v2\destroy_slot5.bin", "rb").read())
print("cave hook:", d.read_bytes(CAVE_H, 8).hex(), "hook:", hex(u(HOOK)))

print("=== 1. destruir ator residual (FUN_800A4490(5)) via cave auxiliar ===")
# chamar a cave destroy via patch temporário no trampolim: bl 0x80409400
bak_tramp = d.read_bytes(TRAMP, 4)
d.write_bytes(TRAMP, struct.pack(">I", 0x48000001 | ((CAVE_D5 - (TRAMP + 4)) & 0x03FFFFFC)))
time.sleep(3)  # esperar o hook de frame executar a cave destroy
print("destroy executado. pool5:", hex(u(T + 5 * 4)),
      "estado slot5:", hex(u(0x804866FC + 5 * 0x34)),
      "+0x254:", hex(u(0x929E8CE0 + 0x254)),
      "+0x260:", hex(u(0x929E8CE0 + 0x260)),
      "raiz:", hex(u(0x929E8CE0 + 0x70)))

print("=== 2. limpar slot 5 ===")
d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
d.write_bytes(0x804866E4 + 5 * 0x34, b"\x00" * 0x34)
print("pool[5]=0, bloco=0")

print("=== 3. spawn PC07 (b=0x08, limite 2) ===")
# instalar a cave spawn (spawn_call_direto — ABI 3-arg correta)
d.write_bytes(CAVE_S, open(r"00-comum\evidencias\controller_v2\spawn_call_v7.bin", "rb").read())
delta = (CAVE_S - (TRAMP + 4)) & 0x03FFFFFC
d.write_bytes(TRAMP, struct.pack(">I", 0x48000001 | delta))
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(CLS5, b"\x00\x08")
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox enviada (slot 5, b=0x08)")
p5 = r5 = 0
for i in range(20):
    time.sleep(1)
    flag = u(MB)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x804866FC + 5 * 0x34)
    print("t=%d flag=%x pool5=%s raiz=%s estados=%x classe=%02x" % (
        i, flag, hex(p5), hex(r5), est, d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
    if flag == 0 and r5:
        break
d.write_bytes(MB, b"\x00" * 20)

print("=== 4. VERIFICAÇÃO ===")
if p5:
    classe = d.read_bytes(p5 + 0xAC, 1)[0]
    vtable = u(p5)
    print("pool5:", hex(p5), "vtable:", hex(vtable), "classe:", hex(classe),
          "raiz:", hex(r5), "estado slot:", hex(u(0x804866FC + 5 * 0x34)))
    print("+0x254:", hex(u(p5 + 0x254)), "+0x260:", hex(u(p5 + 0x260)))
    if r5:
        arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
        ents = [u(arr + k * 4) for k in range(min(n, 10))]
        print("camada 0 (%d):" % n, [hex(e) for e in ents])
        for e in ents:
            if e and u(e + 0x5C) == 0x8007C164:
                mesh = d.read_bytes(u(e + 0x38) + 4, 6)
                print("ent desenho:", hex(e), "mesh:", mesh, "esq:", hex(u(e + 0x3C)))
    if vtable == RAGUNA_VTABLE and classe == 0x23 and r5:
        d.write_bytes(LIMITE, struct.pack(">I", 9))
        print("\n=== SUCESSO — PC07 criado, registrado; limite = 9 ===")
    elif p5 and r5 and vtable == RAGUNA_VTABLE:
        print("\n=== ator criado com classe errada — classe:", hex(classe), "===")
    else:
        print("\n=== FALHA ===")
else:
    print("spawn não criou. flag:", u(MB))
    d.write_bytes(LIMITE, struct.pack(">I", 1))
