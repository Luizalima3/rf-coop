import atexit
import math
import time
import struct
import itertools
import keyboard
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Posicao do Raguna: endereco FIXO em BSS (ator em 0x804B9DA0 + 0x174),
# estavel entre salas — confirmado por Ghidra e por varredura diferencial.
P1_ADDR = 0x804b9f14

rx = dme.read_float(P1_ADDR)
ry = dme.read_float(P1_ADDR + 4)
rz = dme.read_float(P1_ADDR + 8)
print(f"RAGUNA REAL ({hex(P1_ADDR)}) -> X: {rx:.2f} | Y: {ry:.2f} | Z: {rz:.2f}\n")

# Endereco fixo; se os floats nao forem plausiveis, o jogo pode estar parado.
if not all(math.isfinite(v) and abs(v) < 1e5 for v in (rx, ry, rz)):
    raise SystemExit("P1_ADDR invalido: o jogo pode estar parado; de Play e tente de novo.")

# Busca apenas entidades no mesmo piso (Y ~ 46.0) e num raio de 200 unidades de você
bloco = dme.read_bytes(0x80490000, 0xC0000)
npcs = []

for off in range(0, len(bloco) - 12, 4):
    end = 0x80490000 + off
    if end == P1_ADDR:
        continue
    x, y, z = struct.unpack_from(">fff", bloco, off)
    if abs(y - ry) < 1.5 and abs(x - rx) < 200.0 and abs(z - rz) < 200.0:
        if abs(x - rx) > 2.0 or abs(z - rz) > 2.0:
            npcs.append(end)

print(f"Encontrados {len(npcs)} candidatos próximos:")
for end in npcs:
    print(f"  -> {hex(end)} | X: {dme.read_float(end):.2f} | Y: {dme.read_float(end+4):.2f} | Z: {dme.read_float(end+8):.2f}")

if not npcs:
    print("Nenhum NPC encontrado.")
    exit()

ciclo_npcs = itertools.cycle(npcs)
P2_ADDR = next(ciclo_npcs)
originais = {}  # posicao original de cada candidato tocado


def ler3(addr):
    return tuple(dme.read_float(addr + 4 * i) for i in range(3))


def restaurar():
    if dme.is_hooked():
        for addr, vals in originais.items():
            for i, v in enumerate(vals):
                dme.write_float(addr + 4 * i, v)


atexit.register(restaurar)  # cobre Esc, Ctrl+C e excecao
originais[P2_ADDR] = ler3(P2_ADDR)
p2_x, p2_y, p2_z = originais[P2_ADDR]
velocidade = 3.5

print("\n========================================================")
print(f"MOD CO-OP ATIVO! Controlando agora: {hex(P2_ADDR)}")
print("SETAS: Mover Jogador 2")
print("T: Teletransportar Jogador 2 para o lado do Raguna")
print("N: Trocar para o próximo candidato da lista")
print("ESC: Sair")
print("========================================================")

while True:
    if keyboard.is_pressed('esc'):
        break

    if keyboard.is_pressed('n'):
        P2_ADDR = next(ciclo_npcs)
        originais.setdefault(P2_ADDR, ler3(P2_ADDR))
        p2_x, p2_y, p2_z = ler3(P2_ADDR)
        print(f"Agora controlando: {hex(P2_ADDR)}")
        time.sleep(0.25)

    if keyboard.is_pressed('t'):
        p2_x = dme.read_float(P1_ADDR) + 25.0
        p2_y = dme.read_float(P1_ADDR + 4)
        p2_z = dme.read_float(P1_ADDR + 8)
        print("Jogador 2 puxado para o seu lado!")
        time.sleep(0.2)

    if keyboard.is_pressed('up'):
        p2_z -= velocidade
    if keyboard.is_pressed('down'):
        p2_z += velocidade
    if keyboard.is_pressed('left'):
        p2_x -= velocidade
    if keyboard.is_pressed('right'):
        p2_x += velocidade

    p2_y = dme.read_float(P1_ADDR + 4)

    dme.write_float(P2_ADDR, p2_x)
    dme.write_float(P2_ADDR + 4, p2_y)
    dme.write_float(P2_ADDR + 8, p2_z)

    time.sleep(0.016)