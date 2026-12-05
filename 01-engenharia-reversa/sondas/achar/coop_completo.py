import time
import struct
import itertools
import keyboard
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# 1. Lê onde o Raguna está agora pela matriz da câmera
rx = dme.read_float(0x8039debc)
rz = dme.read_float(0x8039dedc)
print(f"1. Posição atual do Raguna -> X: {rx:.2f} | Z: {rz:.2f}")

INICIO = 0x80470000
TAMANHO = 0x1E0000  # Cobre de 0x80470000 até 0x80650000 (área física real)

print("2. Lendo corpos físicos na sala (não mexa no controle por 2 segundos)...")
snap1 = dme.read_bytes(INICIO, TAMANHO)
time.sleep(2.0)
snap2 = dme.read_bytes(INICIO, TAMANHO)

P1_ADDR = None
npcs_vivos = []

for off in range(0, TAMANHO - 12, 4):
    end = INICIO + off
    x1, y1, z1 = struct.unpack_from(">fff", snap1, off)
    x2, y2, z2 = struct.unpack_from(">fff", snap2, off)

    # Descarta valores inválidos ou zerados
    if not (-3000.0 < x2 < 3000.0 and -1000.0 < y2 < 1000.0 and -3000.0 < z2 < 3000.0):
        continue
    if abs(x2) < 5.0 or abs(z2) < 5.0:
        continue

    # Acha o corpo físico do Raguna nesta sala
    if P1_ADDR is None and abs(x2 - rx) < 0.5 and abs(z2 - rz) < 0.5:
        P1_ADDR = end
        continue

    # Acha NPCs vivos: estão perto de você na sala E se mexeram/respiraram sozinhos nos 2s
    if abs(x2 - rx) < 600.0 and abs(z2 - rz) < 600.0:
        movimento = abs(x2 - x1) + abs(z2 - z1)
        if 0.05 < movimento < 200.0:
            npcs_vivos.append(end)

if P1_ADDR:
    print(f"-> Raguna físico encontrado em: {hex(P1_ADDR)}")
else:
    P1_ADDR = 0x8039debc
    print("-> Usando referência de câmera para o Raguna.")

print(f"-> NPCs vivos detectados na sala: {len(npcs_vivos)}")
for end in npcs_vivos:
    print(f"   * {hex(end)} (X: {dme.read_float(end):.2f}, Z: {dme.read_float(end+8):.2f})")

if not npcs_vivos:
    print("\nNenhum NPC estava caminhando durante os 2 segundos. Tente novamente quando o NPC andar!")
    exit()

ciclo = itertools.cycle(npcs_vivos)
P2_ADDR = next(ciclo)

p2_x = dme.read_float(P2_ADDR)
p2_y = dme.read_float(P2_ADDR + 4)
p2_z = dme.read_float(P2_ADDR + 8)
velocidade = 3.5

print("\n========================================================")
print(f"CO-OP ATIVO! Controlando agora: {hex(P2_ADDR)}")
print("SETAS: Mover Jogador 2 | T: Puxar até você | N: Trocar NPC | ESC: Sair")
print("========================================================")

while True:
    if keyboard.is_pressed('esc'):
        break

    if keyboard.is_pressed('n'):
        P2_ADDR = next(ciclo)
        p2_x = dme.read_float(P2_ADDR)
        p2_y = dme.read_float(P2_ADDR + 4)
        p2_z = dme.read_float(P2_ADDR + 8)
        print(f"Trocado para: {hex(P2_ADDR)}")
        time.sleep(0.25)

    if keyboard.is_pressed('t'):
        p2_x = dme.read_float(P1_ADDR) + 25.0
        p2_y = dme.read_float(P1_ADDR + 4)
        p2_z = dme.read_float(P1_ADDR + 8)
        print("Jogador 2 puxado para o lado do Raguna!")
        time.sleep(0.2)

    if keyboard.is_pressed('up'):
        p2_z -= velocidade
    if keyboard.is_pressed('down'):
        p2_z += velocidade
    if keyboard.is_pressed('left'):
        p2_x -= velocidade
    if keyboard.is_pressed('right'):
        p2_x += velocidade

    # Mantém a altura do chão sincronizada com o Raguna
    if P1_ADDR != 0x8039debc:
        p2_y = dme.read_float(P1_ADDR + 4)

    dme.write_float(P2_ADDR, p2_x)
    dme.write_float(P2_ADDR + 4, p2_y)
    dme.write_float(P2_ADDR + 8, p2_z)

    time.sleep(0.016)
