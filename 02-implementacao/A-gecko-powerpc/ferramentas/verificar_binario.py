"""verificar_patch no binario compilado (sem RAM): disasm + checagens.

Uso: py verificar_binario.py <bin> <cave> <hook_origem>
Salva disasm em 00-comum/docs/hook_novo_disasm.txt
"""
import 01-engenharia-reversa/executavel/sys
from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs

MD = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

STWU_ORIG = 0x9421FDA0  # stwu 1,-0x260(1) — a instrucao que o branch substitui


def main():
    bin_path, cave_s, hook_s = 01-engenharia-reversa/executavel/sys.argv[1], int(01-engenharia-reversa/executavel/sys.argv[2], 16), int(01-engenharia-reversa/executavel/sys.argv[3], 16)
    dados = open(bin_path, "rb").read()
    print("binario:", len(dados), "bytes; cave", hex(cave_s), "hook", hex(hook_s))

    insns = list(MD.disasm(dados, cave_s))
    out = ["%08x  %s  %s" % (i.address, i.mnemonic, i.op_str) for i in insns]
    open("00-comum/docs/hook_novo_disasm.txt", "w", newline="\n").write("\n".join(out))
    print("disasm salvo em 00-comum/docs/hook_novo_disasm.txt (%d instrucoes)" % len(insns))

    problemas = []
    # 1. stwu original presente?
    tem_stwu = any(i.mnemonic == "stwu" and "-0x260" in i.op_str for i in insns)
    print("stwu 1,-0x260(r1) presente:", tem_stwu)
    if not tem_stwu:
        problemas.append("FALTA a instrucao original stwu 1,-0x260(r1)")

    # 2. branches dentro da cave?
    fim = cave_s + len(dados)
    for i in insns:
        if i.mnemonic in ("b", "bl", "beq", "bne", "blt", "bge", "ble", "bgt"):
            try:
                alvo = int(i.op_str, 16)
            except ValueError:
                continue
            if not (cave_s <= alvo < fim):
                # trampolim final para 0x80064550 e permitido
                if alvo != 0x80064550:
                    problemas.append("branch fora da cave: %08x %s %s" %
                                     (i.address, i.mnemonic, i.op_str))

    # 3. termino com trampolim para 0x80064550?
    fim_insns = [i for i in insns if i.address >= cave_s + len(dados) - 0x14]
    tem_ctr = any(i.mnemonic == "bctr" for i in fim_insns)
    tem_lis4550 = any(i.mnemonic == "ori" and "0x4550" in i.op_str for i in fim_insns)
    print("trampolim 0x80064550 presente:", tem_ctr and tem_lis4550)
    if not (tem_ctr and tem_lis4550):
        problemas.append("fim da cave nao salta para 0x80064550")

    if problemas:
        print("FALHOU:")
        for p in problemas:
            print("  -", p)
        return 1
    print("OK")
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
