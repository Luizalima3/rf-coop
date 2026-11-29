import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Pega a posição X atual da matriz visual como referência
x_visual = dme.read_float(0x8039debc)
print(f"Posição X atual do Raguna: {x_visual:.2f}")
print("Buscando o endereço FÍSICO real (não mexa no controle por 5 segundos)...")

# Varre a região onde ficam as estruturas de entidades ativas (0x80470000 até 0x805A0000)
inicio_regiao = 0x80470000
tamanho_regiao = 0x130000
bloco = dme.read_bytes(inicio_regiao, tamanho_regiao)

candidatos = []
for off in range(0, tamanho_regiao - 4, 4):
    val, = struct.unpack_from(">f", bloco, off)
    if abs(val - x_visual) < 0.05:
        candidatos.append(inicio_regiao + off)

print(f"Encontrados {len(candidatos)} candidatos na área de entidades. Testando...")

endereco_real = None
for end in candidatos:
    # Salva o valor original
    orig = dme.read_float(end)
    
    # Empurra +25 unidades por alguns frames
    for _ in range(10):
        dme.write_float(end, orig + 25.0)
        time.sleep(0.016)
        
    # Espera 5 frames sem escrever nada para ver se o jogo mantém a nova posição
    time.sleep(0.08)
    atual = dme.read_float(end)
    
    if abs(atual - (orig + 25.0)) < 1.0:
        print(f"-> SUCESSO! Endereço físico real do Raguna: {hex(end)}")
        endereco_real = end
        # Volta o Raguna para a posição original
        dme.write_float(end, orig)
        break
    else:
        # Restaura caso não seja esse
        dme.write_float(end, orig)

if endereco_real:
    print("\nProcurando personagens/NPCs vizinhos na mesma estrutura...")
    # Lê 16 KB ao redor do endereço real do Raguna
    vizinhanca = dme.read_bytes(endereco_real - 0x2000, 0x4000)
    for off in range(0, len(vizinhanca) - 12, 4):
        vx, vy, vz = struct.unpack_from(">fff", vizinhanca, off)
        end_viz = (endereco_real - 0x2000) + off
        if end_viz != endereco_real and -4000.0 < vx < 4000.0 and -4000.0 < vz < 4000.0:
            if abs(vx) > 10.0 and abs(vz) > 10.0 and abs(vx - x_visual) < 800.0:
                print(f"Possível NPC/Entidade em: {hex(end_viz)} -> X: {vx:.2f} | Y: {vy:.2f} | Z: {vz:.2f}")
else:
    print("Nenhum candidato nessa faixa manteve a posição. Vamos expandir a varredura!")
