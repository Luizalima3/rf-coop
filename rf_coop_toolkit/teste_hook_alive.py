"""O hook não roda: flag=1 persiste, estados zerados. O savestate .s04 carrega
a cena da taverna (pool[7] ok) mas o FRAME COUNTER está congelado em 18195 —
pode ser que 0x80570FF4 não seja mais o counter (o savestate antigo?). Medir
o counter GERAL do Dolphin: 0x80570FF0? ou verificar com o savestate .s05
(original que funcionou antes)? O teste anterior que FUNCIONOU (spawn do
slot5 com hook ativo) foi no savestate .s05 (snowstyletavern).
Agora estamos no .s04 (taverna? também?). pool[7] +0x70:
"""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
ptr7 = u(0x804863D8 + 7 * 4)
print("pool[7]:", hex(ptr7))
if ptr7:
    print("pool[7]+0x70:", hex(u(ptr7 + 0x70)))
    print("pool[7]+0x254:", hex(u(ptr7 + 0x254)))
print("frame counter 0x80570FF4:", u(0x80570FF4))
print("patch:", hex(u(0x800F35E8)))
