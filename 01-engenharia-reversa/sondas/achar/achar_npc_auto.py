import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

rx = dme.read_float(0x8039debc)
rz = dme.read_float(0x8039dedc)
print(f"Raguna parado em -> X: {rx:.2f} | Z: {rz:.2f}")
print("Deixe o Raguna parado! Observando o NPC andar por 4 segundos...\n")

INICIO = 0x803A0000
TAMANHO = 0x01460000  # Vai até 0x81800000 (fim da MEM1)

m1 = dme.read_bytes(INICIO, TAMANHO)
time.sleep(2.0)
m2 = dme.read_bytes(INICIO, TAMANHO)
time.sleep(2.0)
m3 = dme.read_bytes(INICIO, TAMANHO)

candidatos = []

for off in range(0, TAMANHO - 12, 4):
    x1, y1, z1 = struct.unpack_from(">fff", m1, off)
    x2, y2, z2 = struct.unpack_from(">fff", m2, off)
    x3, y3, z3 = struct.unpack_from(">fff", m3, off)

    # 1. Garante que X, Y e Z são coordenadas reais válidas (elimina inteiros e zeros)
    if not (-3000.0 < x3 < 3000.0 and -1000.0 < y3 < 1000.0 and -3000.0 < z3 < 3000.0):
        continue
    if abs(x3) < 5.0 or abs(z3) < 5.0:
        continue

    # 2. Perto de você na tela (raio de 500 unidades) e diferente do Raguna
    if abs(x3 - rx) < 500.0 and abs(z3 - rz) < 500.0:
        if abs(x3 - rx) > 3.0 or abs(z3 - rz) > 3.0:
            # 3. Se moveu sozinho enquanto o Raguna ficou parado
            d1 = abs(x2 - x1) + abs(z2 - z1)
            d2 = abs(x3 - x2) + abs(z3 - z2)
            if (0.5 < d1 < 200.0) or (0.5 < d2 < 200.0):
                candidatos.append((INICIO + off, x3, y3, z3))

print(f"=== ENDEREÇOS REAIS DO NPC ({len(candidatos)}) ===")
for end, x, y, z in candidatos[:25]:
    print(f"  -> {hex(end)} | X: {x:.2f} | Y: {y:.2f} | Z: {z:.2f}")
