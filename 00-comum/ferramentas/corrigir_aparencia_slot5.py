"""Corrige a aparência do Raguna 2: clona os campos de aparência da
entidade de desenho do Raguna 1 (0x92A05990) para a do Raguna 2
(0x92A0B318), preservando a matriz de posição do Raguna 2.

Campos copiados (de CAMINHO_DESENHO_DECOMP_06_12.md):
  +0x37 (cull mode), +0x38 (mesh ptr), +0x3C (esqueleto), +0x40 (pai),
  +0x44 (material), +0x50 (própria entidade — NÃO copiar),
  +0x54 (matriz alternativa), +0x5C (callback — já igual),
  +0x34 (flags de visibilidade — copiar)
A matriz de posição (+0x0C/+0x1C/+0x2C) NÃO é copiada (fica a do pool5).
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

E1 = 0x92A05990   # entidade de desenho do Raguna 1
E2 = 0x92A0B318   # entidade de desenho do Raguna 2

print("frame:", hex(u(0x80570FF4)))
p5 = u(0x804863D8 + 20)
print("pool5:", hex(p5), "estados:", u(0x804866E4 + 5 * 0x34))
if not p5 or not u(p5 + 0x70):
    print("pool5/raiz inexistente — rode spawn_com_registro.py primeiro")
    raise SystemExit(1)

# backup dos campos atuais de E2 (para reversão)
backup = d.read_bytes(E2 + 0x34, 0x30)
print("backup E2+0x34..0x64:", backup.hex())

# copia: flags(0x34,2B), cull(0x37,1B), mesh(0x38,4B), esqueleto(0x3C,4B),
# pai(0x40,4B), material(0x44,4B), matriz-alt(0x54,4B), callback(0x5C,4B)
CÓPIA = {
    0x34: 2,   # flags u16
    0x37: 1,   # cull mode u8
    0x38: 4,   # mesh ptr
    0x3C: 4,   # esqueleto
    0x40: 4,   # pai
    0x44: 4,   # material
    0x54: 4,   # matriz alternativa
    0x5C: 4,   # callback
}
for off, size in CÓPIA.items():
    dados = d.read_bytes(E1 + off, size)
    d.write_bytes(E2 + off, dados)
    print("copiado E2+%02x <- %s" % (off, dados.hex()))

print("\nE2 agora: mesh=%08x esqueleto=%08x callback=%08x flags=%04x" % (
    u(E2 + 0x38), u(E2 + 0x3C), u(E2 + 0x5C),
    struct.unpack(">H", d.read_bytes(E2 + 0x34, 2))[0]))
print("mesh string:", d.read_bytes(u(E2 + 0x38) + 4, 6))
time.sleep(2)
print("frame:", hex(u(0x80570FF4)))
