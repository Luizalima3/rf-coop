"""Move a matriz de desenho das entidades dos slots 5 e 7 (os 2 NPCs vivos).
Uso: python mover_npcs.py [X]           -> move ambos os NPCs para X
     python mover_npcs.py --restore    -> restaura os valores antigos
"""
import struct, 01-engenharia-reversa/executavel/sys
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

SLOTS = [5, 7]

def entidade(slot):
    pool = u(0x804863D8 + slot * 4)
    raiz = u(pool + 0x70)
    return u(raiz + 0x38 + 72 * 0xC8)

if "--restore" in 01-engenharia-reversa/executavel/sys.argv:
    for slot in SLOTS:
        try:
            antigo = struct.unpack(">f",
                open(f"00-comum/ferramentas/backup_x_npc{slot}.bin", "rb").read())[0]
        except FileNotFoundError:
            print(f"slot {slot}: sem backup, pulando")
            continue
        d.write_bytes(entidade(slot) + 0x0C, struct.pack(">f", antigo))
        print(f"slot {slot} restaurado: X = {f(entidade(slot) + 0x0C)}")
    01-engenharia-reversa/executavel/sys.exit(0)

novo = float(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 200.0
for slot in SLOTS:
    addr_x = entidade(slot) + 0x0C
    open(f"00-comum/ferramentas/backup_x_npc{slot}.bin", "wb").write(d.read_bytes(addr_x, 4))
    d.write_bytes(addr_x, struct.pack(">f", novo))
    print(f"slot {slot}: X -> {f(addr_x)} (backup salvo)")
