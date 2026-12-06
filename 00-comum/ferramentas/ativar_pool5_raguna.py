"""Ativa o pool5 EXISTENTE (do savestate) como Raguna:
1. seta os campos de classe +0xA4/+0xA8/+0xAC para os valores do pool7 (Raguna)
2. recria os estados do slot 5 (0x804866E4+5*0x34 = 2,2,2 e +0x260 = 1)
3. registra pool5 na lista ligada de atores (nó novo em 0x80409400)
   — o registro nativo exige o spawn; aqui registramos manualmente
   (Experimento 7 mostrou crash quando o pool tinha estado incompleto;
   agora os estados estão completos antes do registro)
4. verifica lista + camadas + mesh
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

T = 0x804863D8
LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
NOVO_NO = 0x80409400
POO5 = 0x929E8CE0

print("frame:", hex(u(0x80570FF4)))
p5 = u(T + 5 * 4)
p7 = u(T + 7 * 4)
if not p5:
    print("pool5 não existe — rode o spawn primeiro")
    raise SystemExit(1)

# 1) classe = Raguna (copiar de pool7)
print("antes: +0xA4=%02x +0xA8=%02x +0xAC=%02x" % (
    d.read_bytes(p5 + 0xA4, 1)[0], d.read_bytes(p5 + 0xA8, 1)[0],
    d.read_bytes(p5 + 0xAC, 1)[0]))
d.write_bytes(p5 + 0xA4, d.read_bytes(p7 + 0xA4, 1))
d.write_bytes(p5 + 0xA8, d.read_bytes(p7 + 0xA8, 1))
d.write_bytes(p5 + 0xAC, d.read_bytes(p7 + 0xAC, 1))
print("depois: +0xA4=%02x +0xA8=%02x +0xAC=%02x" % (
    d.read_bytes(p5 + 0xA4, 1)[0], d.read_bytes(p5 + 0xA8, 1)[0],
    d.read_bytes(p5 + 0xAC, 1)[0]))

# 2) estados do slot 5
for off in (0, 8, 16):
    d.write_bytes(0x804866E4 + 5 * 0x34 + off, struct.pack(">I", 2))
d.write_bytes(0x804866FC + 5 * 0x34, struct.pack(">I", 2))
d.write_bytes(p5 + 0x260, struct.pack(">I", 1))
print("estados restaurados (2,2,2) e +0x260=1")

# 3) registro na lista (se não está)
ja = False
no = u(LISTA)
while no:
    if u(no + 8) == p5:
        ja = True
        break
    no = u(no)
if not ja:
    head = u(LISTA)
    d.write_bytes(NOVO_NO, struct.pack(">IIII", head, 0, p5, 0))
    d.write_bytes(LISTA, struct.pack(">I", NOVO_NO))
    print("pool5 registrado na lista (nó manual %08x)" % NOVO_NO)
else:
    print("pool5 já está na lista")

# 4) verificação
time.sleep(3)
print("\n=== VERIFICAÇÃO ===")
print("frame:", hex(u(0x80570FF4)))
print("+0x260:", hex(u(p5 + 0x260)))
no = u(LISTA)
i = 0
while no and i < 8:
    print("lista[%d] -> %08x" % (i, u(no + 8)))
    no = u(no)
    i += 1
r5 = u(p5 + 0x70)
print("raiz:", hex(r5))
if r5:
    arr = u(r5 + 0x78 + 4)
    n = u(r5 + 0x78)
    ents = [u(arr + k * 4) for k in range(min(n, 10))]
    print("camada 0 (%d):" % n, [hex(e) for e in ents])
    for e in ents:
        if e and u(e + 0x5C) == 0x8007C164:
            print("ent de desenho: %08x mesh=%s" % (e, d.read_bytes(u(e + 0x38) + 4, 6)))
