"""EV-101. Validação offline do recurso 127 e previsão de volume, sem desenho."""
from dataclasses import dataclass
from itertools import product
import math
import struct

import encaixe_item_s05 as mao

ENTRADA = 0x80472F48 + 0x50 + 127 * 16
RECURSOS = (0x91771900, 0x91771A20, 0x91771780, 0x85)


@dataclass(frozen=True)
class Volume:
    quadro: int
    minimo: tuple
    maximo: tuple


def _limites(ler, endereco):
    valores = struct.unpack(">6f", struct.pack(">6I", *(ler(endereco + i*4) for i in range(6))))
    if not all(map(math.isfinite, valores)) or any(a >= b for a, b in zip(valores[:3], valores[3:])):
        raise ValueError("limites inválidos")
    return valores


def recurso(ler):
    """As duas referências s05 usam a mesma tabela. Recusar outras versões."""
    if tuple(ler(ENTRADA + i*4) for i in range(4)) != RECURSOS:
        raise ValueError("entrada do item 127 divergente")
    h, g, m, _ = RECURSOS
    for base, assinatura in ((h, b"HXHB"), (g, b"HXGB"), (m, b"HXMB")):
        if ler(base) != int.from_bytes(assinatura, "big"):
            raise ValueError("assinatura divergente")
    if (ler(g+8), ler(g+12), ler(g+16), ler(g+20)) != (1, g+0x38, 1, g+0x5C):
        raise ValueError("geometria diferente da referência")
    nome = struct.pack(">3I", *(ler(g+0x38+i*4) for i in range(3)))
    if nome != b"ITM_FD_TAKE\0":
        raise ValueError("identidade divergente")
    limites = _limites(ler, h+0x10)
    if limites != _limites(ler, g+0x5C):
        raise ValueError("limites divergentes")
    return limites


def prever(ler, sinal):
    return volume_do_encaixe(ler, mao.projetar(ler, sinal))


def volume_do_encaixe(ler, alvo):
    try:
        if alvo is None or alvo.codigo != 127:
            return None
        matriz = alvo.matriz
        if len(matriz) != 12 or not all(map(math.isfinite, matriz)):
            return None
        limites = recurso(ler)
        if ler(mao.FRAME) != alvo.quadro:
            return None
    except (AttributeError, KeyError, TypeError, ValueError, struct.error):
        return None
    cantos = list(product(*zip(limites[:3], limites[3:])))
    eixos = []
    for i in (0, 4, 8):
        x, y, z, t = alvo.matriz[i:i+4]
        eixos.append([x*a + y*b + z*c + t for a, b, c in cantos])
    return Volume(alvo.quadro, tuple(map(min, eixos)), tuple(map(max, eixos)))


def main():
    audit = mao.audit
    audit.verificar_dol((audit.RAIZ / "01-engenharia-reversa/executavel/sys/main.dol").read_bytes())
    for perfil in audit.PERFIS:
        arquivo = audit.RAIZ / f"02-implementacao/C-dolphin/perfis/dolphin{perfil}/StateSaves/RUFEMV.s05"
        ler = audit.abrir(arquivo.read_bytes(), perfil)
        sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
        print(perfil, recurso(ler), prever(ler, sinal))
        if (prever(ler, sinal) is not None) != (perfil == 3) or prever(ler, dict(sinal, fase="guardado")):
            raise ValueError("controle de presença divergente")
        del ler


if __name__ == "__main__":
    main()
