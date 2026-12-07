"""Reverte o registro do pool5 na lista de atores (remove o nó criado em
0x80409400, restaura head = 0x80489664) para recuperar o jogo."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
NOVO_NO = 0x80409400
HEAD_ORIG = 0x80489664

d.write_bytes(LISTA, struct.pack(">I", HEAD_ORIG))
d.write_bytes(NOVO_NO, b"\x00" * 16)
d.write_bytes(LIMITE, struct.pack(">I", 1))
print("lista revertida: head=%08x limite=%d" % (u(LISTA), u(LIMITE)))
