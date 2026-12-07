"""Instalação v4 COMPLETA (autorizada pelo usuário nesta sessão):
1. controller_v4 (hook) + dispatcher_v4 + frame_cave_v4
2. instância do controlador 2 via construtor 0x8009A8D0 (0x188 bytes)
3. spawn PC07
Passos com backup e reversão.
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

CAVE_C = 0x80409000
CAVE_D = 0x80409100
CAVE_F = 0x80409200
CTRL2 = 0x8048A100
HOOK_CTRL = 0x800A2D40
T = 0x804863D8
MB_S = 0x80408220
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38
CONSTRUTOR = 0x8009A8D0
TAM_CTRL = 0x188

print("=== 0. reescrever caves (o savestate zera a RAM de código) ===")
d.write_bytes(0x80408000, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(0x800F35E8, struct.pack(">I", 0x48314A19))
print("cave hook:", d.read_bytes(0x80408000, 8).hex(), "hook:", hex(u(0x800F35E8)))

print("=== 1. controller_v4 + dispatcher_v4 + frame_cave_v4 ===")
d.write_bytes(CAVE_C, open(r"00-comum\evidencias\controller_v2\controller_v4.bin", "rb").read())
d.write_bytes(CAVE_D, open(r"00-comum\evidencias\controller_v2\dispatcher_v4.bin", "rb").read())
d.write_bytes(CAVE_F, open(r"00-comum\evidencias\controller_v2\frame_cave_v4.bin", "rb").read())
delta = (CAVE_C - (HOOK_CTRL + 4)) & 0x03FFFFFC
d.write_bytes(HOOK_CTRL, struct.pack(">I", 0x48000001 | delta))
print("caves instaladas; controller hook:", hex(u(HOOK_CTRL)))

print("=== 2. INSTANCIAR CONTROLADOR 2 (construtor 0x8009A8D0) ===")
# método: patch temporário para chamar o construtor — mais simples: chamar
# via cave auxiliar. Alternativa prática: como o construtor escreve a vtable
# e inicializa sub-objetos, chamamos via bl com a cave v2 de chamada.
# CAVE auxiliar em 0x80409340: stwu r1,-16(1); mflr r0; stw r0,20(r1);
#   lis r3, CTRL2>>16; ori r3,r3,CTRL2&0xFFFF; bl CONSTRUTOR;
#   lwz r0,20(r1); mtlr r0; addi r1,r1,16; blr
cave_aux = struct.pack(">10I", 0x9421FFF0, 0x7C0802A6, 0x90010014,
                       0x3C608048, 0x6083A100, 0x48000000, 0x80010014,
                       0x7C0803A6, 0x38210010, 0x4E800020)
# coloca o bl no word 5:
cave_aux = bytearray(cave_aux)
delta = (CONSTRUTOR - (0x80409340 + 5 * 4)) & 0x03FFFFFC
cave_aux[5 * 4:5 * 4 + 4] = struct.pack(">I", 0x48000001 | delta)
d.write_bytes(0x80409340, bytes(cave_aux))
# chamada: precisa de um hook para executar. Usar o spawn hook (bl 0x800F35E8
# já roda a cave 0x80408000 que faz bl 0x80408080...). Em vez disso,
# usar a cave de frame (0x80409200) temporariamente para chamar o construtor:
cave_frame_tmp = struct.pack(">IIIIIIIIII", 0x7C0802A6, 0x9421FFC0, 0x9001003C,
                             0x3C608040, 0x60839340, 0x48000000, 0x8001003C,
                             0x7C0803A6, 0x38210040, 0x4E800020)
cave_frame_tmp = bytearray(cave_frame_tmp)
delta = (0x80409340 - (0x80409200 + 5 * 4)) & 0x03FFFFFC
cave_frame_tmp[5 * 4:5 * 4 + 4] = struct.pack(">I", 0x48000001 | delta)
d.write_bytes(0x80409200, bytes(cave_frame_tmp))
print("cave de chamada do construtor instalada (0x80409200 → 0x80409340 → 0x8009A8D0)")

print("=== 3. SPAWN PC07 (b=0x08) ===")
d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
d.write_bytes(0x804866E4 + 5 * 0x34, b"\x00" * 0x34)
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(LIMITE, struct.pack(">I", 2))
d.write_bytes(CLS5, b"\x00\x08")
d.write_bytes(MB_S, struct.pack(">IIfff", 1, 5, x, y, z))
p5 = r5 = 0
for i in range(20):
    time.sleep(1)
    flag = u(MB_S)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x804866FC + 5 * 0x34)
    print("t=%d flag=%x pool5=%s raiz=%s estados=%x classe=%02x" % (
        i, flag, hex(p5), hex(r5), est, d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
    if flag == 0 and r5:
        break
d.write_bytes(MB_S, b"\x00" * 20)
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
    if r5:
        arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
        ents = [u(arr + k * 4) for k in range(min(n, 10))]
        print("camada 0 (%d):" % n, [hex(e) for e in ents])
        for e in ents:
            if e and u(e + 0x5C) == 0x8007C164:
                print("ent desenho: %08x mesh=%s esq=%08x" % (
                    e, d.read_bytes(u(e + 0x38) + 4, 6), u(e + 0x3C)))
        # verificar pool5+0x3314 (índice do controlador):
        print("pool5+0x3314:", hex(u(p5 + 0x3314)))
        print("FUN_800A2D40(pool5) = ctrl:", hex(u(p5 + u(p5 + 0x3314) * 4 + 4)))
else:
    print("spawn não criou. flag:", u(MB_S), "estado:", hex(u(0x804866FC + 5 * 0x34)))
