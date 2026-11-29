import time
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Lista dos principais blocos candidatos encontrados na sua varredura
blocos = [
    ("Bloco Principal (0x803c640c)", 0x803c640c),
    ("Bloco Câmera/Alvo (0x803c6418)", 0x803c6418),
    ("Bloco Entidade 1 (0x8049eb14)", 0x8049eb14),
    ("Bloco Entidade 2 (0x804b31d0)", 0x804b31d0),
    ("Bloco Render (0x807b968c)", 0x807b968c),
]

for nome, endereco in blocos:
    x_atual = dme.read_float(endereco)
    print(f"\nTestando {nome} -> X atual: {x_atual:.2f}")
    print("Empurrando +30 unidades por 1 segundo...")
    
    # Escreve o novo valor por alguns frames para vencer a colisão do jogo
    for _ in range(30):
        dme.write_float(endereco, x_atual + 30.0)
        time.sleep(0.016)
    
    time.sleep(1.5)
