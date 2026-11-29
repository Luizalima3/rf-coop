import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Passo 1: Lê onde o Raguna está agora pegando o endereço da câmera (0x803c6418 e 0x803c6420)
x_ref = dme.read_float(0x803c6418)
z_ref = dme.read_float(0x803c6420)
print(f"Posição atual detectada -> X: {x_ref:.2f} | Z: {z_ref:.2f}")

# Passo 2: Varre a RAM inteira buscando TODOS os lugares que guardam esse mesmo X
ram = dme.read_bytes(0x80000000, 0x01800000)
enderecos_x = []

for offset in range(0, 0x01800000 - 4, 4):
    val, = struct.unpack_from(">f", ram, offset)
    # Procura valores iguais ao X atual (com pequena margem de arredondamento)
    if abs(val - x_ref) < 0.05:
        enderecos_x.append(0x80000000 + offset)

print(f"Encontradas {len(enderecos_x)} cópias do X na memória. Testando qual move o personagem...\n")

# Passo 3: Testa cada endereço por 0.5s e verifica se a câmera (0x803c6418) seguiu o movimento!
for end in enderecos_x:
    # Ignora a própria câmera
    if 0x803c6300 <= end <= 0x803c6600:
        continue
        
    x_antes = dme.read_float(0x803c6418)
    
    # Tenta mover +40 unidades por 15 frames
    for _ in range(15):
        dme.write_float(end, x_ref + 40.0)
        time.sleep(0.016)
        
    x_depois = dme.read_float(0x803c6418)
    
    # Se a posição real mudou mais de 10 unidades, ACHAMOS O ENDEREÇO MESTRE!
    if abs(x_depois - x_antes) > 10.0:
        print(f"==========================================")
        print(f"SUCESSO! ENDEREÇO MESTRE DO RAGUNA: {hex(end)}")
        print(f"==========================================")
        break
