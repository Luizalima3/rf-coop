"""EV-104. Compara a transformação do item com a mão e o modelo, sem escrita."""
from dataclasses import dataclass
import math
import struct

import encaixe_item_s05 as mao

ESCALA_INICIAL = 0x80573194


def _floats(ler, base, n):
    palavras = (ler(base+4*i) for i in range(n))
    dados = struct.unpack(f">{n}f", struct.pack(f">{n}I", *palavras))
    if not all(map(math.isfinite, dados)):
        raise ValueError("transformação não finita")
    return dados


def inicial(ler):
    escala, um, zero = _floats(ler, ESCALA_INICIAL, 3)
    if (escala, um, zero) != (1.75, 1., 0.):
        raise ValueError("constantes diferentes da referência")
    return (escala,) * 3


def compor(matriz, escala):
    """Mão vezes diagonal local. A coluna de translação fica inalterada."""
    if (len(matriz) != 12 or len(escala) != 3 or not all(map(math.isfinite, matriz))
            or not all(math.isfinite(x) and x > 0 for x in escala)):
        raise ValueError("matriz ou escala inválida")
    return tuple(x if i % 4 == 3 else x * escala[i % 4] for i, x in enumerate(matriz))


@dataclass(frozen=True)
class Comparacao:
    escala: tuple
    xyz: tuple
    erro_objeto: float
    erro_modelo: float

    @property
    def coincide(self):
        return max(self.erro_objeto, self.erro_modelo) <= .001


def comparar(ler, objeto, modelo, *, raiz_dono=0x929FC940):
    """Chamado apenas dentro da leitura que já validou identidade e lista."""
    if raiz_dono not in (0x929FC940, mao.MODELO, mao.EXTERIOR[1], mao.RETORNO[1]):
        raise ValueError("raiz do dono desconhecida")
    no = mao._no(ler, raiz_dono)
    matriz = _floats(ler, no, 12)
    mao.validar_rotacao(matriz)
    escala = _floats(ler, objeto+0x1C, 3)
    esperado = compor(matriz, escala)
    atual = _floats(ler, objeto+0x40, 12)
    if ler(modelo+0x30) & 0xFFFF not in (1, 2):
        raise ValueError("modo de atualização do modelo incompatível")
    raiz = _floats(ler, modelo, 12)
    return Comparacao(escala, matriz[3::4],
                      max(abs(a-b) for a,b in zip(esperado, atual)),
                      max(abs(a-b) for a,b in zip(atual, raiz)))
