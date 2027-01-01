"""EV-100. Encaixe visual do item na casa s05. Apenas leitura, sem criar atores."""
from dataclasses import dataclass
import math
import struct

import auditar_item_s05 as audit

ESTADO = 0x804866FC + 5 * 0x34
POOL = 0x804863D8
FRAME = 0x80570FF4
CENA = 0x805706E8
JOGADOR = 0x929E48E0
PARCEIRO = 0x929E8CE0
MODELO = 0x92A07FC0
EXTERIOR = (2, 0x92A01F80)
RETORNO = (12, 0x92A020C0)
# Diferença medida entre as duas cópias no Distrito. Só aceitar na
# reconstrução local com o 127 confirmado e a árvore WEAPON_R conferida.
COM_ITEM = {c: (c, r+0x60) for c, r in (EXTERIOR, RETORNO)}
DESTINOS = (EXTERIOR, RETORNO, *COM_ITEM.values())


@dataclass(frozen=True)
class Encaixe:
    quadro: int
    codigo: int
    matriz: tuple

    @property
    def xyz(self):
        return self.matriz[3::4]


def _no(ler, raiz):
    """Busca por identificador, como 0x80031CF8. A ordem não define o nó."""
    n, base, passo = (ler(raiz + k) for k in (0x34, 0x38, 0x3C))
    if (n, base, passo) != (59, raiz + 0x90, 200):
        raise ValueError("grade de nós diferente do s05")
    encontrado = None
    for indice in range(n):
        entrada = base + indice * passo
        dados = ler(entrada + 0x3C)
        if not dados or dados % 4:
            raise ValueError("descritor inválido")
        if ler(dados + 0x5C) & 0xFFFF != 0x15:
            continue
        nome = struct.pack(">4I", *(ler(dados + k) for k in range(0, 16, 4)))
        if encontrado is not None or nome.split(b"\0", 1)[0] != b"WEAPON_R":
            raise ValueError("encaixe ausente ou ambíguo")
        if ler(entrada + 0x50) != entrada:
            raise ValueError("matriz fora do nó da casa")
        encontrado = entrada
    if encontrado is None:
        raise ValueError("nó ausente")
    return encontrado


def _identidade(ler):
    return tuple(ler(a) for a in (
        FRAME, CENA, ESTADO, POOL, POOL+20, JOGADOR, JOGADOR+0x70,
        PARCEIRO, PARCEIRO+0x260, PARCEIRO+0x70))


def validar_rotacao(matriz):
    a, b, c, _, d, e, f, _, g, h, i, _ = matriz
    det = a*(e*i-f*h) - b*(d*i-f*g) + c*(d*h-e*g)
    linhas = ((a, b, c), (d, e, f), (g, h, i))
    # Linhas unitárias e det≈1 ainda admitem cisalhamento pequeno (Hadamard):
    # a rotação própria exige também linhas ortogonais, na mesma tolerância.
    ortogonal = all(abs(sum(x*y for x, y in zip(linhas[p], linhas[q]))) <= .02
                    for p, q in ((0, 1), (0, 2), (1, 2)))
    if (not all(map(math.isfinite, matriz)) or not math.isclose(det, 1, abs_tol=.02)
            or not ortogonal
            or any(not math.isclose(math.hypot(*linha), 1, abs_tol=.02)
                   for linha in linhas)):
        raise ValueError("matriz da mão incompatível")


def projetar(ler, sinal, *, destino=None):
    """Somente o caso 127 da EV-95 com deslocamento local zero."""
    if type(sinal) is not dict or sinal != dict(fase="na_mao", codigo=127, quantidade=1, atributo=1):
        return None
    if any(type(sinal[k]) is not int for k in ("codigo", "quantidade", "atributo")):
        return None
    try:
        if destino not in (None, *DESTINOS):
            return None
        cena, modelo = destino or (12, MODELO)
        inicio = _identidade(ler)
        if (not inicio[0] or inicio[1:] != (cena, 2, JOGADOR, PARCEIRO, 0x803500D0,
                                            0x929FC940, 0x80363E80, 1, modelo)):
            return None
        no = _no(ler, modelo)
        matriz = struct.unpack(">12f", struct.pack(">12I", *(ler(no+k) for k in range(0, 48, 4))))
        validar_rotacao(matriz)
        if inicio != _identidade(ler):
            return None
        return Encaixe(inicio[0], 127, matriz)
    except (ValueError, KeyError, TypeError, struct.error):
        return None


def main():
    audit.verificar_dol((audit.RAIZ / "01-engenharia-reversa/executavel/sys/main.dol").read_bytes())
    for perfil in audit.PERFIS:
        estado = audit.RAIZ / f"02-implementacao/C-dolphin/perfis/dolphin{perfil}/StateSaves/RUFEMV.s05"
        ler = audit.abrir(estado.read_bytes(), perfil)
        local = _no(ler, ler(JOGADOR + 0x70))
        sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
        alvo = projetar(ler, sinal)
        print(perfil, "local", hex(local), "slot 5", ler(ESTADO), "campo +A48",
              hex(ler(PARCEIRO + 0xA48)), "destino", alvo.xyz if alvo else None)
        if (alvo is not None) != (perfil == 3) or projetar(ler, dict(sinal, fase="guardado")):
            raise ValueError("controle da casa divergente")
        del ler


if __name__ == "__main__":
    main()
