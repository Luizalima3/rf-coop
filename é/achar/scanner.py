import time
import struct
import dolphin_memory_engine as dme

print("Tentando conectar ao Dolphin...")
dme.hook()

if not dme.is_hooked():
    print("ERRO: Abra o jogo no Dolphin primeiro e rode o script novamente!")
    exit()

print("Conectado com sucesso ao Rune Factory Frontier!")

# Lê valores conhecidos para testar a conexão
gold = dme.read_word(0x80499090)
print(f"Dinheiro atual detectado: {gold} G")

# Faz uma varredura rápida buscando onde estão os dados de controle
print("\nAperte e SEGURE o botão A no Controle 1 agora...")
time.sleep(3)

# Lê o bloco da RAM onde ficam os controles (0x803BF000 até 0x803C0000)
ram_controles = dme.read_bytes(0x803BF000, 0x1000)

for offset in range(0, len(ram_controles) - 2, 2):
    valor = struct.unpack(">H", ram_controles[offset:offset+2])[0]
    if valor == 0x0800:  # 0x0800 = Botão A pressionado
        endereco = 0x803BF000 + offset
        print(f"Botão A encontrado no endereço: {hex(endereco)}")
