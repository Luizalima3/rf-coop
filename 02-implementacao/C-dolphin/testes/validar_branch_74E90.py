
from disasm import disasm_instruction

enderecos = [
    0x800A4514,
    0x800A4548,
]

print("=" * 70)
print("VALIDAÇÃO DAS CHAMADAS DE FUN_80074E90")
print("=" * 70)

for endereco in enderecos:
    instrucao = disasm_instruction(endereco)

    if instrucao is None:
        print(f"0x{endereco:08X}: não encontrado")
        continue

    print(f"\nEndereço: 0x{endereco:08X}")
    print(f"Bytes: {instrucao.bytes.hex(' ')}")
    print(f"Instrução: {instrucao.mnemonic} {instrucao.op_str}")

    if instrucao.mnemonic in ("bl", "b"):
        try:
            destino = int(instrucao.op_str, 16)
            print(f"Destino: 0x{destino:08X}")
            print(f"É FUN_80074E90? {destino == 0x80074E90}")
        except ValueError:
            print("Não foi possível interpretar o destino.")

print("\nValidação concluída. Somente leitura.")
