import dolphin_memory_engine as dme
import time

dme.hook()

if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

enderecos = [
    0x800432C8,  # Instrução do patch
    0x80043540,  # Código executável
    0x802869B8,  # Início da função de inicialização
    0x8051B920,  # Estrutura global
    0x8051B950,  # Slot 0
    0x8051B954,  # Slot 1
    0x8051B958,  # Slot 2
    0x8051B95C,  # Slot 3
]

print("Verificando endereços de memória...\n")

for endereco in enderecos:
    dados = dme.read_bytes(endereco, 4)
    valor = int.from_bytes(dados, "big")
    print(f"{endereco:08X}: {valor:08X}")

print("\nTeste concluído.")