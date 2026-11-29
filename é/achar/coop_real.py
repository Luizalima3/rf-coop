import time
import struct
import keyboard
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Endereço físico real do Raguna que acabamos de descobrir!
P1_ADDR = 0x804865f4

rx = dme.read_float(P1_ADDR)
ry = dme.read_float(P1_ADDR + 4)
rz = dme.read_float(P1_ADDR + 8)
print(f"RAGUNA FÍSICO ({hex(P1_ADDR)}) -> X: {rx:.2f} | Y: {ry:.2f} | Z: {rz:.2f}")

# Procura personagens/NPCs vivos perto de você na mesma região de memória
print("\nBuscando personagens vivos no mapa atual...")
bloco = dme.read_bytes(0x80484000, 0x6000)
npcs = []

for off in range(0, len(bloco) - 12, 4):
    end = 0x80484000 + off
    if end == P1_ADDR:
        continue
    x, y, z = struct.unpack_from(">fff", bloco, off)
    # Filtra apenas personagens que estejam no mesmo nível de altura (Y) do Raguna e perto dele
    if abs(y - ry) < 15.0 and abs(x - rx) < 1200.0 and abs(z - rz) < 1200.0:
        if abs(x) > 5.0 and abs(z) > 5.0 and (abs(x - rx) > 2.0 or abs(z - rz) > 2.0):
            npcs.append(end)

print(f"Encontrados {len(npcs)} personagens candidatos:")
for i, end in enumerate(npcs):
    print(f"  [{i}] {hex(end)} -> X: {dme.read_float(end):.2f} | Y: {dme.read_float(end+4):.2f} | Z: {dme.read_float(end+8):.2f}")

if not npcs:
    print("Vá para um mapa com algum NPC ou monstro (ex: Praça ou frente da casa da Mist) e rode de novo!")
    exit()

idx = 0
P2_ADDR = npcs
p2_x = dme.read_float(P2_ADDR)
p2_y = dme.read_float(P2_ADDR + 4)
p2_z = dme.read_float(P2_ADDR + 8)
velocidade = 3.0

print("\n========================================================")
print(f"CO-OP FÍSICO ATIVO! Controlando: {hex(P2_ADDR)}")
print("SETAS: Mover Jogador 2")
print("T: Teletransportar Jogador 2 para o lado do Raguna")
print("N: Trocar qual NPC/Monstro da tela é o Jogador 2")
print("ESC: Sair")
print("========================================================")

while True:
    if keyboard.is_pressed('esc'):
        break

    if keyboard.is_pressed('n'):
        idx = (idx + 1) % len(npcs)
        P2_ADDR = npcs[idx]
        p2_x = dme.read_float(P2_ADDR)
        p2_y = dme.read_float(P2_ADDR + 4)
        p2_z = dme.read_float(P2_ADDR + 8)
        print(f"Agora controlando: {hex(P2_ADDR)}")
        time.sleep(0.25)

    if keyboard.is_pressed('t'):
        p2_x = dme.read_float(P1_ADDR) + 20.0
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
