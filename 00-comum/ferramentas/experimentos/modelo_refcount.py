"""Modelo PURO da semantica de refcount L1/L2/L3 do RF Frontier.

Nao e o jogo: e uma transcricao das regras lidas no PPC, para documentar e
testar o raciocinio de liberacao (modo 0 x modo 1) sem Dolphin.

Fontes (decomp local):
  FUN_80057C80  L2: se handle != -1:
                    contador = max(contador-1, 0)
                    se contador == 0:
                        se flag == 1 -> libera
                        senao se modo != 0 -> libera
                    senao se modo != 0 -> LIBERA (mesmo com contador > 0)
  FUN_80057D6C  L1: encontra por id; contador = max(contador-1, 0)
                    modo != 0 -> libera e remove mesmo com contador > 0
  FUN_80058F78  L3: modo 0 -> contador -= 1 (libera se <= 0)
                    modo 1 -> contador = 0 e libera incondicionalmente
  FUN_80057C10  encaminha o MESMO modo para L2 (80057C80) e L1 (80057D6C)
"""


class Recurso:
    """Recurso compartilhado (handle unico + contador de titulares)."""

    def __init__(self, nome: str, handle: int, contador: int = 1, flag: int = 0):
        self.nome = nome
        self.handle = handle
        self.contador = contador
        self.flag = flag
        self.liberacoes = 0

    def __repr__(self):
        return (f"Recurso({self.nome}, handle={self.handle}, "
                f"contador={self.contador})")


def liberar_l2(r: Recurso, modo: int) -> bool:
    """FUN_80057C80. Retorna True se o handle foi liberado nesta chamada."""
    if r.handle == -1:
        return False
    r.contador = max(r.contador - 1, 0)
    if r.contador == 0:
        if r.flag == 1 or modo != 0:
            r.handle = -1
            r.flag = 1
            r.liberacoes += 1
            return True
    elif modo != 0:
        r.handle = -1
        r.contador = 0
        r.flag = 1
        r.liberacoes += 1
        return True
    return False


def liberar_l3(r: Recurso, modo: int) -> bool:
    """FUN_80058F78. Retorna True se o recurso foi liberado."""
    if modo == 0:
        r.contador -= 1
        if r.contador > 0:
            return False
    else:
        r.contador = 0
    if r.handle != 0:
        r.handle = 0
        r.liberacoes += 1
        return True
    return False


class Titular:
    """Ator que referencia um recurso (ex.: Player ou puppet)."""

    def __init__(self, nome: str, recurso: Recurso):
        self.nome = nome
        self.recurso = recurso

    def usa(self) -> bool:
        return self.recurso.handle not in (-1, 0)


def adquirir(r: Recurso) -> None:
    """Aquisição: +1 no contador (handle já residente)."""
    r.contador += 1
