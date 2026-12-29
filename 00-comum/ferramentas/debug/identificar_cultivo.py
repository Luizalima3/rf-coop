"""EV-86. Identidade espacial candidata de uma célula, sem escrita nem rede."""
from collections import Counter
from dataclasses import dataclass
from math import isfinite
import struct
from types import MappingProxyType
import sys

import auditar_item_s05 as audit
sys.path.insert(0, str(audit.RAIZ / "00-comum/ferramentas/core"))
from coleta import ColetaHost, Item, Objeto


@dataclass(frozen=True)
class Parcela:
    grupo: int
    numero: int
    centro: tuple
    largura: int
    altura: int
    dados: int | None = None

    def assinatura(self):
        x, y, z = self.centro
        return (self.altura, self.largura, x-50, y, z-50,
                x-50+100*self.largura, y, z-50+100*self.altura)

    def origem(self, coluna, linha):
        if (type(coluna) is not int or type(linha) is not int
                or not 0 <= coluna < self.largura or not 0 <= linha < self.altura):
            raise ValueError("célula fora da parcela")
        return f"campo/{self.grupo}/{self.numero}/{coluna}/{linha}"


def _bases(ler, grupo, total):
    """Lê apenas o padrão de seleção de matrizes do DOL de referência."""
    pc = ler(0x8036F140 + 4*grupo, ">I")[0]
    n = 2 if total == 1 else 2*total + 4
    if pc % 4 or not 0x8017B1F0 <= pc <= 0x8017B6F0 - 4*n:
        raise ValueError("seleção fora da rotina")
    instrucoes = ler(pc, f">{n}I")
    if instrucoes[-1] != (0x48000000 | (0x8017B6F4 - pc - 4*(n-1))):
        raise ValueError("fim de seleção inválido")
    regs, pilha = {}, {}
    inicio = None
    for op in instrucoes[:-1]:
        destino, base, desloc = (op >> 21) & 31, (op >> 16) & 31, op & 0xFFFF
        if op >> 26 == 14 and base == 30 and desloc < 0x8000:
            regs[destino] = 0x80492800 + desloc
        elif op >> 26 == 36 and base == 1 and destino in regs:
            pilha[desloc] = regs[destino]
        elif op == 0x57E0103A:
            regs.pop(0, None)
        elif op >> 16 == 0x3861:
            inicio = desloc
        elif op != 0x7C63002E:
            raise ValueError("seleção de matriz desconhecida")
    if total == 1 and 3 in regs:
        return [regs[3]]
    if (inicio is None or instrucoes[-2] != 0x7C63002E or 0x57E0103A not in instrucoes
            or set(pilha) != set(range(inicio, inicio + 4*total, 4))):
        raise ValueError("índices de matriz incompletos")
    return [pilha[inicio + 4*i] for i in range(total)]


def _validar_intervalos(parcelas):
    parcelas = list(parcelas)
    if any(type(p.dados) is not int or p.largura <= 0 or p.altura <= 0 for p in parcelas):
        raise ValueError("matriz sem base ou dimensões válidas")
    fim = 0x80493040
    for p in sorted(parcelas, key=lambda parcela: parcela.dados):
        if p.dados < fim or p.dados % 8:
            raise ValueError("matrizes sobrepostas ou desalinhadas")
        fim = p.dados + p.largura * p.altura * 8
        if fim > 0x80499060:
            raise ValueError("matriz ultrapassa a região de terreno")


def catalogo(dol):
    audit.verificar_dol(dol)
    secoes = tuple(zip(*(struct.unpack_from(">18I", dol, i) for i in (0, 72, 144))))

    def ler(a, formato):
        for inicio, base, tamanho in secoes:
            if base <= a and a + struct.calcsize(formato) <= base + tamanho:
                return struct.unpack_from(formato, dol, inicio + a - base)
        raise ValueError("descritor fora do executável")

    if (ler(0x805729A8, ">f")[0], ler(0x80572990, ">f")[0]) != (50, 100):
        raise ValueError("escala desconhecida")
    if ler(0x8036F140, ">I")[0] != 0x8017B1F0:
        raise ValueError("grupo inicial divergente")
    for pc, destino in ((0x80075578, 0x80090F6C), (0x800911C0, 0x8008DFFC),
                        (0x8008E268, 0x80040A00), (0x8008E304, 0x8008DF44)):
        if ler(pc, ">I")[0] != (0x48000001 | ((destino - pc) & 0x03FFFFFC)):
            raise ValueError(f"chamada de atualização divergente em {pc:#x}")
    for pc, op, deslocamento in (
        (0x8008E1C8, 34, 1), (0x8008E1D4, 34, 0), (0x8008E2F8, 14, 3),
        (0x8008E300, 38, 1), (0x8008E350, 38, 2), (0x8008E398, 38, 2),
        (0x8008E3A0, 14, 1), (0x8008E3A4, 38, 5), (0x8008E3B4, 11, 18),
        (0x800BF01C, 15, 0x8035), (0x800BF024, 14, 0x53B8),
        (0x80091874, 15, 0x8049), (0x80091928, 14, 0x2800),
        (0x8017B1F0, 14, 0x840), (0x80091954, 14, 32),
        (0x8008FD5C, 36, 16), (0x8008FE1C, 36, 0), (0x8008FE28, 36, 4),
        (0x8008FF10, 32, 16), (0x8008FF18, 7, 0x9C), (0x8008D400, 36, 0),
    ):
        instrucao = ler(pc, ">I")[0]
        if (instrucao >> 26, instrucao & 0xFFFF) != (op, deslocamento):
            raise ValueError(f"estrutura divergente em {pc:#x}")
    parcelas = {}
    for grupo in range(25):
        total, inicio = ler(0x803553B8 + 8*grupo, ">II")
        if not 1 <= total <= 20:
            raise ValueError("quantidade de grades inválida")
        bases = _bases(ler, grupo, total)
        for numero in range(total):
            g, n, x, y, z, largura, altura, _ = ler(inicio + 32*numero, ">IIfffIII")
            if ((g, n) != (grupo, numero) or not largura or not altura
                    or not all(map(isfinite, (x, y, z)))):
                raise ValueError("descritor inválido")
            p = Parcela(g, n, (x, y, z), largura, altura, bases[numero])
            if p.assinatura() in parcelas:
                raise ValueError("geometria ambígua")
            parcelas[p.assinatura()] = p
    _validar_intervalos(parcelas.values())
    return parcelas


def identificar(ler, chave, parcelas):
    """Exige correspondência única e vínculo do registro à matriz de dados."""
    indice, coluna, linha = chave
    if type(indice) is not int or not 0 <= indice < 20:
        return None
    try:
        quadro = ler(0x80570FF4)
        if not quadro or ler(0x805706D0) != 7:
            return None
        grades = [ler(0x80472AC8 + 4*i) for i in range(20)]
        grade = grades[indice]
        if not grade:
            return None

        def assinatura(g):
            limites = tuple(struct.unpack(">f", struct.pack(">I", ler(g+off)))[0]
                            for off in range(0x18, 0x30, 4))
            return (ler(g), ler(g+4), *limites)

        forma = assinatura(grade)
        p = parcelas.get(forma)
        if not p or sum(assinatura(g) == forma for g in grades if g) != 1:
            return None
        origem = p.origem(coluna, linha)
        base, dados = ler(grade+8), ler(grade+0x10)
        k = linha*p.largura + coluna
        if (not base or not dados or ler(grade+0xC) != 1
                or (p.dados is not None and dados != p.dados)
                or ler(base + 0x9C*k) != dados + 8*k
                or ler(0x80472AC8 + 4*indice) != grade or ler(0x80570FF4) != quadro):
            return None
        return origem
    except (KeyError, ValueError, struct.error, TypeError):
        return None


def grupo_inicial(ler, p):
    """Somente grupo 0. 0x8017B1F0 retorna a base do gestor mais 0x840."""
    if (p.grupo, p.numero, p.largura, p.altura) != (0, 0, 27, 15):
        raise ValueError("parcela sem base confirmada")
    return ler_parcela(ler, Parcela(0, 0, p.centro, 27, 15, 0x80493040))


@dataclass(frozen=True)
class Registro(audit.Terreno):
    solo: int

    def __post_init__(self):
        super().__post_init__()
        if type(self.solo) is not int or not 0 <= self.solo <= 255:
            raise ValueError("estado do solo inválido")

    @property
    def aceita_sorteio(self):
        return self.tipo == 0 and self.solo == 0


@dataclass(frozen=True)
class LeituraCampo:
    sessao: str
    quadro: int
    celulas: dict

    def __post_init__(self):
        if (not isinstance(self.sessao, str) or not self.sessao.strip()
                or type(self.quadro) is not int or self.quadro <= 0
                or not self.celulas or any(not isinstance(k, str) or not k.strip()
                                           or not isinstance(v, Registro)
                                           for k, v in self.celulas.items())):
            raise ValueError("leitura de campo inválida")
        object.__setattr__(self, "celulas", MappingProxyType(dict(self.celulas)))


def comparar_reaparecimento(antes, vazio, depois):
    """Candidatos locais, nunca uma autorização para criar uma nova oferta."""
    if (not antes.sessao or not antes.sessao == vazio.sessao == depois.sessao
            or not 0 < antes.quadro < vazio.quadro < depois.quadro
            or not antes.celulas.keys() == vazio.celulas.keys() == depois.celulas.keys()):
        raise ValueError("leituras incompatíveis")
    candidatos = {}
    for origem, a in antes.celulas.items():
        b, c = vazio.celulas[origem], depois.celulas[origem]
        if (a.tipo == 3 and a.item_previsto() and b.aceita_sorteio
                and c.tipo == 3 and c.atributo == 1 and c.item_previsto()):
            candidatos[origem] = c.item_previsto()
    return candidatos


def _candidatos_dupla(p1, p2):
    """Compara trajetórias locais sem comparar contadores de quadro entre PIDs."""
    if len(p1) != 3 or len(p2) != 3:
        raise ValueError("esperadas três leituras por jogador")
    if p1[0].sessao == p2[0].sessao:
        raise ValueError("referência repetida")
    if p1[0].celulas.keys() != p2[0].celulas.keys():
        raise ValueError("conjuntos de origens incompatíveis")
    return comparar_reaparecimento(*p1), comparar_reaparecimento(*p2)


def _iguais(p1, p2, k):
    return all(x.celulas[k] == y.celulas[k] for x, y in zip(p1, p2, strict=True))


def comparar_dupla(p1, p2):
    a, b = _candidatos_dupla(p1, p2)
    comuns = {k: a[k] for k in a.keys() & b.keys() if _iguais(p1, p2, k)}
    return comuns, (a.keys() | b.keys()) - comuns.keys()


def _codigo(celula):
    return f"amostra/{celula.codigo}/{celula.atributo}" if celula else None


def avaliar_retirada(host, objeto, revisao, p1, p2):
    """Ensaio offline. P1 fornece a referência anterior à retirada."""
    return avaliar_retiradas(host, [objeto], revisao, p1, p2)[objeto]


def avaliar_retiradas(host, objetos, revisao, p1, p2):
    """Compara as grades uma vez e reenvia o lote inteiro em caso de retomada."""
    a, b = _candidatos_dupla(p1, p2)
    leituras = []
    for objeto in objetos:
        k = objeto.origem
        inicial = p1[0].celulas.get(k)
        if not inicial or inicial.tipo != 3 or not inicial.item_previsto():
            raise ValueError("origem anterior inválida")
        anterior = Item(_codigo(inicial.item_previsto()), 0, 0)
        leituras.append((objeto, anterior, _codigo(a.get(k)), _codigo(b.get(k)), _iguais(p1, p2, k)))
    return host.avaliar_lote_sorteios(revisao, leituras)


def ler_parcela(ler, p):
    _validar_intervalos([p])
    resultado = {}
    for k in range(p.largura*p.altura):
        a = p.dados + k*8
        b = struct.pack(">II", ler(a), ler(a+4))
        resultado[p.origem(k % p.largura, k // p.largura)] = Registro(b[1], b[2], b[3], b[5], b[0])
    return resultado


def comparar_removiveis(a, b):
    """Candidatos de tipo 3. Nunca transforma desaparecimento em nova produção."""
    if a.keys() != b.keys():
        raise ValueError("conjuntos de origens incompatíveis")
    iguais, divergentes = {}, []
    for origem, terreno in a.items():
        if terreno != b[origem]:
            divergentes.append(origem)
        elif terreno.tipo == 3 and (item := terreno.item_previsto()) is not None:
            iguais[origem] = item
    return iguais, divergentes


def simular_disputa(a, b):
    """Dois pedidos sequenciais por origem, em um banco privado descartável."""
    candidatos, divergentes = comparar_removiveis(a, b)
    host = ColetaHost(":memory:", "ensaio-tipo-3")
    try:
        esperados = {1: {}, 2: {}}
        for i, (origem, celula) in enumerate(sorted(candidatos.items())):
            objeto = Objeto("removivel", "ensaio", origem, 1)
            item = Item(_codigo(celula), 0, 0)
            host.colocar(objeto, item)
            primeiro = 1 + i % 2
            pedido = f"coleta/{i}"
            if host.coletar(primeiro, pedido, objeto) != "coletado":
                raise ValueError("primeira coleta recusada")
            esperados[primeiro][objeto] = item
            # Republicar a mesma referência não pode reabrir a oferta.
            host.colocar(objeto, item)
            if (host.coletar(3-primeiro, pedido, objeto) != "indisponivel"
                    or host.coletar(primeiro, pedido, objeto) != "coletado"):
                raise ValueError("decisão inconsistente no reenvio")
        if host.chao("ensaio") or any(host.pertences(j) != esperados[j] for j in (1, 2)):
            raise ValueError("perda ou duplicação na disputa")
        return len(esperados[1]), len(esperados[2]), len(divergentes)
    finally:
        host.fechar()


def main():
    parcelas = catalogo((audit.RAIZ / "01-engenharia-reversa/executavel/sys/main.dol").read_bytes())
    origens = [p.origem(x, z) for p in parcelas.values()
               for z in range(p.altura) for x in range(p.largura)]
    if len(set(origens)) != len(origens):
        raise ValueError("identidade repetida")
    print(len(parcelas), "grades,", len(origens), "origens distintas")
    inicial = next(p for p in parcelas.values() if p.grupo == 0)
    referencias = []
    for perfil in audit.PERFIS:
        arquivo = audit.RAIZ / f"02-implementacao/C-dolphin/perfis/dolphin{perfil}/StateSaves/RUFEMV.s05"
        ler = audit.abrir(arquivo.read_bytes(), perfil)
        celulas = {k: v for p in parcelas.values() for k, v in ler_parcela(ler, p).items()}
        if not grupo_inicial(ler, inicial).items() <= celulas.items():
            raise ValueError("grupo inicial incompatível")
        del ler
        referencias.append(celulas)
        print(perfil, "tipos e estágios", Counter((c.tipo, c.estagio) for c in celulas.values()))
        print("elegíveis", sum(c.item_previsto() is not None for c in celulas.values()))
        print("solo e tipo zerados", sum(c.aceita_sorteio for c in celulas.values()))
    a, b = referencias
    print("diferenças nos cinco campos", sum(a[k] != b[k] for k in a))
    print("simulação tipo 3 (P1, P2, divergências excluídas)", simular_disputa(a, b))


if __name__ == "__main__":
    main()
