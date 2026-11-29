import time
import keyboard
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Matriz 3x4 do Raguna (X = +0x00, Y = +0x10, Z = +0x20)
P1_X = 0x8039debc
P1_Y = 0x8039decc
P1_Z = 0x8039dedc

rx = dme.read_float(P1_X)
ry = dme.read_float(P1_Y)
rz = dme.read_float(P1_Z)
print(f"RAGUNA REAL -> X: {rx:.2f} | Y: {ry:.2f} | Z: {rz:.2f}\n")

# Lista os próximos 15 slots de personagens/entidades (pulando de 0x30 em 0x30 bytes)
print("=== SLOTS DE ENTIDADES NO MAPA ===")
slots_validos = []
for i in range(1, 20):
    base = P1_X + (i * 0x30)
    ex = dme.read_float(base)
    ey = dme.read_float(base + 0x10)
    ez = dme.read_float(base + 0x20)
    if -5000.0 < ex < 5000.0 and -5000.0 < ez < 5000.0 and (abs(ex) > 1.0 or abs(ez) > 1.0):
        print(f"Slot {i} ({hex(base)}) -> X: {ex:.2f} | Y: {ey:.2f} | Z: {ez:.2f}")
        slots_validos.append(base)

if not slots_validos:
    print("Entre em um mapa com algum NPC ou monstro e rode novamente!")
    exit()

# Seleciona o primeiro slot ativo encontrado para ser o Jogador 2
P2_X = slots_validos[0]
P2_Y = P2_X + 0x10
P2_Z = P2_X + 0x20

print(f"\nControlando entidade em {hex(P2_X)}! Use as SETAS do teclado (ou 'T' para puxar até você, 'N' para trocar de NPC, 'ESC' para sair).")

idx = 0
p2_x = dme.read_float(P2_X)
p2_y = dme.read_float(P2_Y)
p2_z = dme.read_float(P2_Z)
velocidade = 3.5

while True:
    if keyboard.is_pressed('esc'):
        break

    # Troca qual NPC/entidade você está controlando com a tecla N
    if keyboard.is_pressed('n'):
        idx = (idx + 1) % len(slots_validos)
        P2_X = slots_validos[idx]
        P2_Y = P2_X + 0x10
        P2_Z = P2_X + 0x20
        p2_x = dme.read_float(P2_X)
        p2_y = dme.read_float(P2_Y)
        p2_z = dme.read_float(P2_Z)
        print(f"Trocado para entidade {hex(P2_X)}")
        time.sleep(0.25)

    # Puxa o Jogador 2 para o lado do Raguna com T
    if keyboard.is_pressed('t'):
        p2_x = dme.read_float(P1_X) + 25.0
        p2_y = dme.read_float(P1_Y)
        p2_z = dme.read_float(P1_Z)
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

    p2_y = dme.read_float(P1_Y)

    # Escreve APENAS nos eixos X, Y, Z da matriz (sem esticar o modelo!)
    dme.write_float(P2_X, p2_x)
    dme.write_float(P2_Y, p2_y)
    dme.write_float(P2_Z, p2_z)

    time.sleep(0.016)
