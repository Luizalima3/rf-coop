
from disasm import disasm_instruction

FUNCOES = {
    "FUN_80074E90": 0x80074E90,
    "FUN_80097DA4": 0x80097DA4,
}

QUANTIDADE = 100

for nome, inicio in FUNCOES.items():
    print("\n" + "=" * 70)
    print(f"{nome} — 0x{inicio:08X}")
    print("=" * 70)

    for i in range(QUANTIDADE):
        endereco = inicio + i * 4
        instrucao = disasm_instruction(endereco)

        if instrucao is None:
            print(f"0x{endereco:08X}: não disponível")
            break

        print(
            f"0x{instrucao.address:08X}: "
            f"{instrucao.bytes.hex(' '):11s} "
            f"{instrucao.mnemonic:8s} "
            f"{instrucao.op_str}"
        )

        if instrucao.mnemonic in ("blr", "bctr"):
            break

print("\nAnálise estática concluída. Nenhuma escrita realizada.")
