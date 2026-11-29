"""Gera um rascunho Gecko para escrita de 32 bits."""

from __future__ import annotations


def gerar_linha(endereco: int, valor: int) -> str:
    """Formata escrita 32-bit no formato 04AAAAAA VVVVVVVV."""
    if not 0 <= valor <= 0xFFFFFFFF:
        raise ValueError("O valor precisa caber em 32 bits.")
    if not 0x80000000 <= endereco <= 0x80FFFFFF:
        raise ValueError(
            "Este rascunho 04XXXXXX só representa endereços de 0x80000000 "
            "a 0x80FFFFFF. Endereços MEM2 exigem outro tipo de código Gecko."
        )
    endereco_gecko = endereco - 0x80000000
    return f"04{endereco_gecko:06X} {valor:08X}"


if __name__ == "__main__":
    print("Rascunho (confira o endereço e o valor antes de usar):")
    print(gerar_linha(int(input("Endereço hexadecimal: "), 16), int(input("Valor hexadecimal: "), 16)))
