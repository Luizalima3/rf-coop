import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# --- PARTE 1: ACHAR CONTROLES 1 E 2 ---
print("=== 1. MAPEANDO CONTROLES ===")
print("Aperte e SEGURE o botão A no CONTROLE 1 por 3 segundos...")
time.sleep(3)

ram_ctrl = dme.read_bytes(0x803BF000, 0x2000)
for offset in range(0, len(ram_ctrl) - 2, 2):
    valor = struct.unpack(">H", ram_ctrl[offset:offset+2])[0]
    if valor == 0x0800:
        print(f"-> Controle 1 (Botão A) achado em: {hex(0x803BF000 + offset)}")

print("\nAgora ative o Wiimote 2 no Dolphin, aperte e SEGURE o botão A no CONTROLE 2 por 3 segundos...")
time.sleep(4)

ram_ctrl = dme.read_bytes(0x803BF000, 0x2000)
for offset in range(0, len(ram_ctrl) - 2, 2):
    valor = struct.unpack(">H", ram_ctrl[offset:offset+2])[0]
    if valor == 0x0800:
        print(f"-> Controle 2 (Botão A) achado em: {hex(0x803BF000 + offset)}")

# --- PARTE 2: ACHAR POSIÇÃO DO RAGUNA AUTOMATICAMENTE ---
print("\n=== 2. ACHANDO POSIÇÃO DO RAGUNA ===")
print("Deixe o Raguna PARADO no jogo...")
time.sleep(2)

# Lê toda a memória principal do Wii (MEM1: 24 MB = 0x01800000 bytes)
mem_inicial = dme.read_bytes(0x80000000, 0x01800000)

print("AGORA ANDE PARA A DIREITA E PARE! (Você tem 3 segundos)")
time.sleep(3)
mem_direita = dme.read_bytes(0x80000000, 0x01800000)

print("AGORA ANDE PARA A ESQUERDA E PARE! (Você tem 3 segundos)")
time.sleep(3)
mem_esquerda = dme.read_bytes(0x80000000, 0x01800000)

print("\nFiltrando resultados na memória...")
candidatos = []

# Procura valores Float que aumentaram ao ir pra direita e diminuíram ao ir pra esquerda (ou vice-versa)
for offset in range(0, 0x01800000 - 4, 4):
    v1 = struct.unpack(">f", mem_inicial[offset:offset+4])[0]
    v2 = struct.unpack(">f", mem_direita[offset:offset+4])[0]
    v3 = struct.unpack(">f", mem_esquerda[offset:offset+4])[0]
    
    # Filtra apenas números reais válidos de posição (entre -2000 e 2000)
    if -2000.0 < v1 < 2000.0 and -2000.0 < v2 < 2000.0 and -2000.0 < v3 < 2000.0:
        # Verifica se andou pelo menos 1.0 unidade para um lado e voltou para o outro
        if (v2 - v1 > 1.0 and v2 - v3 > 1.0) or (v1 - v2 > 1.0 and v3 - v2 > 1.0):
            endereco = 0x80000000 + offset
            candidatos.append((endereco, v3))

print(f"\nEncontrados {len(candidatos)} endereços possíveis:")
for end, val in candidatos[:15]:  # Mostra os 15 primeiros
    print(f"Endereço: {hex(end)} | Valor atual: {val:.2f}")
