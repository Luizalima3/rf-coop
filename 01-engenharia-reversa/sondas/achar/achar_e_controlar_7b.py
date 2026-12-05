import time
import struct
import itertools
import keyboard
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Endereço atual do Raguna na sala
P1_ADDR = 0x807ba460

rx = dme.read_float(P1_ADDR)
ry = dme.read_float(P1_ADDR + 4)
rz = dme.read_float(P1_ADDR + 8)
print(f"RAGUNA ({hex(P1_ADDR)}) -> X: {rx:.2f} | Y: {ry:.2f} | Z: {rz:.2f}\n")

# Varre apenas a área de personagens ativos da sala (0x807b0000 até 0x807c5000)
bloco = dme.read_bytes(0x807b0000, 0x15000)
npcs = []

for off in range(0, len(bloco) - 12, 4):
    end = 0x807b0000 + off
    if abs(end - P1_ADDR) < 0x40 or abs(end - 0x807bb03c) < 0x40:
        continue
    x, y, z = struct.unpack_from(">fff", bloco, off)
    # Mesma altura do chão (Y) e dentro da sala atual
    if abs(y - ry) < 5.0 and -3000.0 < x < 3000.0 and -3000.0 < z < 3000.0:
        if abs(x) > 5.0 and abs(z) > 5.0 and (abs(x - rx) > 3.0 or abs(z - rz) > 3.0):
            npcs.append(end)

print(f"Encontrados {len(npcs)} candidatos de NPC na sala:")
for end in npcs:
    print(f"  -> {hex(end)} | X: {dme.read_float(end):.2f} | Y: {dme.read_float(end+4):.2f} | Z: {dme.read_float(end+8):.2f}")

if not npcs:
    print("Nenhum NPC encontrado nessa faixa.")
    exit()

ciclo_npcs = itertools.cycle(npcs)
P2_ADDR = next(ciclo_npcs)

p2_x = dme.read_float(P2_ADDR)
p2_y = dme.read_float(P2_ADDR + 4)
p2_z = dme.read_float(P2_ADDR + 8)
velocidade = 3.5

print("\n========================================================")
print(f"CONTROLANDO AGORA: {hex(P2_ADDR)}")
print("SETAS: Mover Jogador 2 | T: Puxar até você | N: Próximo candidato | ESC: Sair")
print("========================================================")

while True:
    if keyboard.is_pressed('esc'):
        break

    if keyboard.is_pressed('n'):
        P2_ADDR = next(ciclo_npcs)
        p2_x = dme.read_float(P2_ADDR)
        p2_y = dme.read_float(P2_ADDR + 4)
        p2_z = dme.read_float(P2_ADDR + 8)
        print(f"Trocado para: {hex(P2_ADDR)}")
        time.sleep(0.25)

    if keyboard.is_pressed('t'):
        p2_x = dme.read_float(P1_ADDR) + 25.0
        p2_y = dme.read_float(P1_ADDR + 4)
        p2_z = dme.read_float(P1_ADDR + 8)
        print("Puxado para perto do Raguna!")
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
