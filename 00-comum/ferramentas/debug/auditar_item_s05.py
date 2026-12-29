"""EV-70. Diagnóstico offline restrito aos dois s05 de referência."""
import hashlib
import struct
from collections import Counter
from dataclasses import dataclass
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
PERFIS = {
    1: ("0f7cc756c022f3e805ed06d46ca42a4a67c4f96d8da793f49867653a43177be4", 112137239),
    3: ("7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954", 110907982),
}


def descompactar(dados, limite):
    """Um bloco LZ4, com cópias que podem se sobrepor."""
    saida = bytearray()
    i = 0

    def tamanho(n):
        nonlocal i
        if n == 15:
            while True:
                b = dados[i]
                i += 1
                n += b
                if b != 255:
                    break
        return n

    try:
        while i < len(dados):
            token = dados[i]
            i += 1
            n = tamanho(token >> 4)
            if i + n > len(dados) or len(saida) + n > limite:
                raise ValueError("literais inválidos")
            saida.extend(dados[i:i+n])
            i += n
            if i == len(dados):
                break
            distancia = struct.unpack_from("<H", dados, i)[0]
            i += 2
            n = tamanho(token & 15) + 4
            if not 0 < distancia <= len(saida) or len(saida) + n > limite:
                raise ValueError("referência inválida")
            inicio = len(saida) - distancia
            trecho = saida[inicio:inicio + n]
            saida.extend((trecho * ((n + distancia - 1) // distancia))[:n])
    except (IndexError, struct.error) as exc:
        raise ValueError("bloco truncado") from exc
    if len(saida) != limite:
        raise ValueError("tamanho divergente")
    return saida


def abrir(dados, perfil):
    digest, limite = PERFIS[perfil]
    if hashlib.sha256(dados).hexdigest() != digest:
        raise ValueError("s05 diferente da referência")
    if dados[:6] != b"RUFEMV" or struct.unpack_from("<QI", dados, 53) != (limite, len(dados)-65):
        raise ValueError("cabeçalho incompatível")
    bruto = descompactar(dados[65:], limite)
    base = bruto.find(b"RUFEMV")
    if base < 0 or bruto.count(b"RUFEMV") != 1:
        raise ValueError("MEM1 ambígua")

    def ler(endereco):
        for origem, inicio, tamanho in ((0x80000000, base, 0x1800000),
                                        (0x90000000, base + 0x2040008, 0x4000000)):
            delta = endereco - origem
            if endereco % 4 == 0 and 0 <= delta <= tamanho - 4:
                return struct.unpack_from(">I", bruto, inicio + delta)[0]
        raise ValueError("endereço inválido")

    return ler


def diagnosticar(ler):
    """Recebe palavras de uma imagem imutável. Nunca concede ou publica itens."""
    estado = _mao(ler)
    if isinstance(estado, Celula):
        dados = struct.pack(">HBB", estado.codigo, estado.quantidade, estado.atributo)
        return "candidato " + dados.hex()
    return estado


def _mao(ler):
    try:
        jogador = ler(0x804863D8)
        if ler(jogador) != 0x803500D0 or ler(jogador + 0x70) != 0x929FC940:
            return "desconhecido"
        if (ler(jogador + 0x290) in (0x11, 0x12)
                or ler(jogador + 0xA58) != 0x20
                or ler(jogador + 0xA50) >> 16 != 0x2E8
                or ler(jogador + 0xA68) or ler(jogador + 0xA6C) != 4
                or ler(jogador + 0xA4C) >> 16 != 0x2E8
                or ler(0x805711B0) >> 16 != 0x2E8):
            return "desconhecido"
        objeto = ler(jogador + 0xA48)
        if not objeto:
            return "sem vínculo"
        if (ler(objeto) != 0x80355C70 or ler(objeto + 0x9C) != jogador
                or ler(objeto + 0x7C) != 1 or ler(objeto + 0x98) != 0
                or ler(objeto + 0xA0) not in (0, 0x15)):
            return "desconhecido"
        codigo = ler(objeto + 0x74)
        atributos = ler(objeto + 0x78)
        quantidade = (atributos >> 16) & 255
        if not 0 <= codigo < 0x2E8 or not quantidade:
            return "desconhecido"
        return Celula(codigo, quantidade, atributos >> 24)
    except (KeyError, ValueError, struct.error):
        return "desconhecido"


@dataclass(frozen=True)
class Celula:
    codigo: int
    quantidade: int
    atributo: int


def ler_inventario(ler):
    """Tabela candidata completa ou erro. Índices físicos de 0 a 59."""
    return _ler_grade(ler, 0x80499240, 60)


def _ler_grade(ler, base, tamanho):
    registros = []
    for indice in range(tamanho):
        valor = ler(base + 4 * indice)
        if type(valor) is not int or not 0 <= valor <= 0xFFFFFFFF:
            raise ValueError(f"leitura inválida na posição {indice}")
        codigo, quantidade, atributo = struct.unpack(">HBB", valor.to_bytes(4, "big"))
        if codigo == 0x2E8:
            registros.append(None)
        elif codigo > 0x2E8 or not quantidade:
            raise ValueError(f"célula inconclusiva na posição {indice}")
        else:
            registros.append(Celula(codigo, quantidade, atributo))
    return tuple(registros)


def variacao_inventario(antes, depois):
    """Saldo por código e atributo. Não deduz origem nem identidade individual."""
    saldo = Counter()
    for quadro, sinal in ((antes, -1), (depois, 1)):
        if len(quadro) != 60:
            raise ValueError("tabela incompleta")
        for item in quadro:
            if item is not None:
                saldo[item.codigo, item.atributo] += sinal * item.quantidade
    return {chave: n for chave, n in saldo.items() if n}


def limite_pilha(ler, codigo):
    """Byte do catálogo consultado por 0x8015F2F0 nesta versão."""
    return _registro(ler, codigo)[2]


def _registro(ler, codigo):
    if type(codigo) is not int or not 0 <= codigo < 0x2E8:
        raise ValueError("código fora do catálogo")
    palavra = ler(0x8049F1B0 + 0x2864 + 0x34 * codigo)
    if type(palavra) is not int or not 0 <= palavra <= 0xFFFFFFFF:
        raise ValueError("leitura inválida do catálogo")
    return palavra.to_bytes(4, "big")


def prever_grade(ler, entrada, *, grade):
    """Busca offline. None significa ausência de destino nesta grade."""
    if not isinstance(entrada, Celula):
        raise ValueError("item inválido")
    categoria, _, limite, _ = _registro(ler, entrada.codigo)
    if grade == "mochila":
        tabela = ler_inventario(ler)
        aceita = True
    elif grade == "quatro":
        tabela = _ler_grade(ler, 0x80499330, 4)
        aceita = categoria in (19, 20)
    else:
        raise ValueError("grade desconhecida")
    return _buscar(tabela, entrada, limite, (aceita,) * len(tabela))


def prever_destino(tabela, entrada, limite, elegiveis):
    """Simula a busca do menu. A elegibilidade nativa precisa ser fornecida."""
    if len(tabela) != 60 or len(elegiveis) != 60 or any(type(x) is not bool for x in elegiveis):
        raise ValueError("grade ou permissões incompletas")
    return _buscar(tabela, entrada, limite, elegiveis)


def _buscar(tabela, entrada, limite, elegiveis):
    if (type(limite) is not int or not 1 <= limite <= 255
            or not isinstance(entrada, Celula) or not 0 <= entrada.codigo < 0x2E8
            or type(entrada.quantidade) is not int or type(entrada.atributo) is not int
            or not 1 <= entrada.quantidade <= limite or not 0 <= entrada.atributo <= 255):
        raise ValueError("entrada ou limite inconclusivo")
    vaga = None
    for i, atual in enumerate(tabela):
        if not elegiveis[i]:
            continue
        if atual is None:
            if vaga is None:
                vaga = i
        elif (atual.codigo == entrada.codigo and atual.atributo == entrada.atributo
              and atual.quantidade + entrada.quantidade <= limite):
            return i
    return vaga


@dataclass(frozen=True)
class Terreno:
    tipo: int
    variante: int
    estagio: int
    atributo: int

    def __post_init__(self):
        if any(type(v) is not int or not 0 <= v <= 255 for v in
               (self.tipo, self.variante, self.estagio, self.atributo)):
            raise ValueError("registro de terreno inválido")

    def item_previsto(self):
        """Somente o ramo 10 de 0x801A9A48, sem inferir posse."""
        v = self.variante
        if self.tipo == 1 and self.estagio == 4 and v != 15:
            codigo = v + 0x25
        elif self.tipo == 2 and self.estagio == 4:
            codigo = v + (0x37 if v < 16 else 0x42)
        elif self.tipo == 3 and 5 <= v <= 17:
            codigo = v + (0x42 if v < 16 else 0x6F)
        else:
            return None
        return Celula(codigo, 1, self.atributo & 0x7F)


@dataclass(frozen=True)
class RegraCultivo:
    base: int
    mascara: int
    retorna: bool


def regra_colheita(ler, tipo, variante):
    """Entrada de estágio 4. Recorte conservador anterior aos registros do tipo 3."""
    if (type(tipo) is not int or type(variante) is not int or tipo not in (1, 2)
            or not 0 <= variante < (18 if tipo == 1 else 19)):
        raise ValueError("variante fora do recorte")
    indice = (0x48 if tipo == 2 else 0) + 4 * variante + 4
    valor = ler(0x80472B30 + 4 * indice)
    if type(valor) is not int or not 0 <= valor <= 0xFFFFFFFF:
        raise ValueError("regra incompleta")
    base, mascara, retorno, identificador = valor.to_bytes(4, "big")
    if identificador != indice or retorno not in (0, 1):
        raise ValueError("regra não reconhecida")
    return RegraCultivo(base, mascara, bool(retorno))


@dataclass(frozen=True)
class AmostraCultivo:
    quadro: int
    contexto: tuple
    terreno: Terreno
    regra: RegraCultivo | None


def amostrar_cultivo(ler, chave):
    """Identidade local da grade. Não comparar ponteiros entre instâncias."""
    indice, coluna, linha = chave
    if any(type(n) is not int or n < 0 for n in chave) or indice >= 20:
        return None
    try:
        quadro = ler(0x80570FF4)
        grade = ler(0x80472AC8 + 4 * indice)
        if not quadro or not grade or ler(0x805706D0) != 7:
            return None
        cena = ler(0x805706E8)
        mapa = (ler(0x80499128) >> 8) & 255
        contexto = (cena, mapa, chave, grade, ler(grade + 8), ler(grade), ler(grade + 4))
        leitura = reler_terreno(ler, chave)
        if not leitura or cena == 0x40:
            return None
        terreno = leitura[1]
        regra = (regra_colheita(ler, terreno.tipo, terreno.variante)
                 if terreno.tipo in (1, 2) else None)
        if (ler(0x80472AC8 + 4 * indice) != grade or ler(grade + 8) != contexto[4]
                or ler(0x80570FF4) != quadro):
            return None
        return AmostraCultivo(quadro, contexto, terreno, regra)
    except (ValueError, KeyError, struct.error):
        return None


def verificar_rebrota(antes, apos, nova):
    """Três imagens ordenadas da mesma sessão. Não concede nem publica itens."""
    if (not antes or not apos or not nova or not antes.quadro < apos.quadro < nova.quadro
            or not antes.contexto == apos.contexto == nova.contexto):
        return "inconclusivo"
    inicial, meio, fim = antes.terreno, apos.terreno, nova.terreno
    if not antes.regra or inicial.item_previsto() is None:
        return "inconclusivo"
    if not antes.regra.retorna:
        return "remoção observada" if meio.tipo == 0 else "inconclusivo"
    if (not antes.regra == apos.regra == nova.regra
            or meio != Terreno(inicial.tipo, inicial.variante, 3, inicial.atributo & 127)
            or (fim.tipo, fim.variante) != (inicial.tipo, inicial.variante)
            or fim.item_previsto() != inicial.item_previsto()):
        return "inconclusivo"
    return "ciclo compatível"


def alvo_terreno(ler):
    """Resolve o alvo X/Z da ação, nunca a posição atual do corpo."""
    jogador = ler(0x804863D8)
    if ler(jogador) != 0x803500D0 or ler(jogador + 0x290) != 10:
        return None

    def real(a):
        return struct.unpack(">f", struct.pack(">I", ler(a)))[0]

    x, z = real(jogador + 0x99C), real(jogador + 0x9A4)
    for indice in range(20):
        grade = ler(0x80472AC8 + 4 * indice)
        if not grade:
            continue
        x0, z0 = real(grade + 0x18), real(grade + 0x20)
        if not (x0 <= x <= real(grade + 0x24) and z0 <= z <= real(grade + 0x2C)):
            continue
        coluna, linha = int(x - x0) // 100, int(z - z0) // 100
        return reler_terreno(ler, (indice, coluna, linha))
    return None


def reler_terreno(ler, chave):
    """Revisita a célula após o fim da ação na mesma grade."""
    indice, coluna, linha = chave
    if any(type(n) is not int or n < 0 for n in chave) or indice >= 20:
        raise ValueError("índice inválido")
    grade = ler(0x80472AC8 + 4 * indice)
    if not grade:
        return None
    altura, largura = ler(grade), ler(grade + 4)
    if coluna >= largura or linha >= altura:
        raise ValueError("célula fora da grade")
    registro = ler(ler(grade + 8) + (linha * largura + coluna) * 0x9C)
    dados = ler(registro).to_bytes(4, "big") + ler(registro + 4).to_bytes(4, "big")
    return chave, Terreno(dados[1], dados[2], dados[3], dados[5])


def comparar_coleta(antes, depois, mao_antes, mao_depois, mochila_antes, mochila_depois):
    """Dois quadros da mesma área e geração, sem créditos ou eventos de rede."""
    if not antes or not depois or antes[0] != depois[0] or mao_antes != "sem vínculo":
        return "inconclusivo"
    origem, fim = antes[1], depois[1]
    item = origem.item_previsto()
    if item is None:
        return "inconclusivo"
    if fim.tipo == 0:
        efeito = "remoção"
    elif (origem.tipo in (1, 2) and fim == Terreno(
            origem.tipo, origem.variante, 3, item.atributo)):
        efeito = "retorno ao estágio 3"
    else:
        return "inconclusivo"
    esperado = struct.pack(">HBB", item.codigo, 1, item.atributo).hex()
    if mao_depois != "candidato " + esperado:
        return "inconclusivo"
    saldo = variacao_inventario(mochila_antes, mochila_depois)
    if saldo.get((item.codigo, item.atributo), 0) > 0:
        return "aumento simultâneo na mochila"
    return "inconclusivo" if saldo else efeito


def comparar_armazenamento(antes, depois):
    """Imagens ordenadas de uma tentativa na mesma sessão, área e geração.

    Uma coincidência entre imagens não prova o comando nem autoriza crédito.
    """
    try:
        jogador = antes(0x804863D8)
        if (jogador != depois(0x804863D8) or antes(0x80570FF4) >= depois(0x80570FF4)
                or antes(jogador + 0x290) not in (0, 1)):
            return "inconclusivo"
        item = _mao(antes)
        if not isinstance(item, Celula):
            return "inconclusivo"
        inicial = ler_inventario(antes)
        final = ler_inventario(depois)
        limite = limite_pilha(antes, item.codigo)
        if limite != limite_pilha(depois, item.codigo):
            return "inconclusivo"
        destino = prever_destino(inicial, item, limite, (True,) * 60)
        mao = _mao(depois)
        if destino is None:
            if mao == item and inicial == final:
                return "sem espaço compatível e mão preservada"
            return "inconclusivo"
        anterior = inicial[destino]
        total = item.quantidade + (anterior.quantidade if anterior else 0)
        esperado = list(inicial)
        esperado[destino] = Celula(item.codigo, total, item.atributo)
        if tuple(esperado) != final:
            return "inconclusivo"
        if depois(jogador + 0xA58) == 0x11 or depois(jogador + 0x290) == 0x11:
            return "retirada da mão em andamento"
        if mao == "sem vínculo":
            return "pilha incrementada" if anterior else "vaga preenchida"
        return "inconclusivo"
    except (KeyError, ValueError, struct.error):
        return "inconclusivo"


def verificar_dol(dol):
    if hashlib.sha256(dol).hexdigest() != "6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11":
        raise ValueError("executável diferente da referência")
    secoes = list(zip(*(struct.unpack_from(">18I", dol, i) for i in (0, 72, 144))))

    def palavra(pc):
        for offset, base, tamanho in secoes:
            if base <= pc <= base + tamanho - 4:
                return struct.unpack_from(">I", dol, offset + pc - base)[0]
        raise ValueError("fora das seções")

    chamada = 0x801C10F8
    if palavra(chamada) != 0x48000001 | ((0x8006BD4C - chamada) & 0x03FFFFFC):
        raise ValueError("chamada divergente")
    for pc, op, deslocamento in (
        (0x8006BD4C, 32, 0xA48), (0x8006BD64, 32, 0x74),
        (0x8006BD70, 44, 0), (0x8006BD88, 34, 0x79),
        (0x8006BD8C, 38, 2), (0x8006BDA4, 34, 0x78),
        (0x8006BDA8, 38, 3), (0x800D6134, 36, 0x9C),
        # Base 0x80499060, tabela +0x1E0 e limite de 60 posições.
        (0x80171DC0, 15, 0x804A), (0x80171DC8, 14, 0x9060),
        (0x80171DE0, 11, 60), (0x80171DEC, 40, 0x1E0),
        (0x80171DF8, 11, 0x2E8), (0x80171E50, 14, 4),
        # Segundo percurso em 30 pares, com quantidade em +2.
        (0x80224ADC, 14, 30), (0x80224AF4, 40, 0x1E0),
        (0x80224B2C, 34, 0x1E2), (0x80224B74, 14, 4),
        (0x80224B7C, 40, 0x1E0), (0x80224C00, 14, 4),
        (0x80136664, 14, 6), (0x80136668, 14, 5), (0x80136670, 14, 60),
        (0x80189310, 36, 12), (0x801975B8, 34, 0xBF), (0x801975C8, 34, 0xBE),
        (0x800CD704, 15, 0x804A), (0x800CD70C, 14, 0xF1B0),
        (0x8015F2F0, 11, 0x2E8), (0x8015F2FC, 7, 0x34), (0x8015F304, 34, 0x2866),
        (0x8013689C, 15, 0x8016), (0x801368AC, 14, 0x172C),
        (0x80161734, 15, 0x8037), (0x8016173C, 14, 0x93F8), (0x80161748, 36, 0xCC),
        (0x8019758C, 32, 0xCC), (0x80197594, 32, 0x10),
        (0x80197620, 32, 0xCC), (0x8019762C, 32, 0x10),
        (0x802029E8, 15, 0x8037), (0x802029F0, 14, 0x7458), (0x802029F4, 36, 0xCC),
        (0x8015F2BC, 7, 0x34), (0x8015F2C4, 34, 0x2864),
        (0x801A9A94, 11, 10), (0x801A9AA8, 32, 0xBF8),
        (0x801A9AB4, 14, 0x99C), (0x801A9AD4, 11, 20), (0x800903E8, 7, 0x9C),
        (0x8008F904, 10, 4), (0x8008F918, 10, 15), (0x8008F944, 10, 5),
        (0x801A9B10, 14, 0x25), (0x801A9B2C, 14, 0x37), (0x801A9B34, 14, 0x42),
        (0x801A9B58, 14, 0x42), (0x801A9B68, 14, 128), (0x801A9B78, 14, 127),
        (0x801A9B7C, 34, 5), (0x801A9B88, 14, 1),
        (0x8008DC38, 14, 0x48), (0x8008F830, 34, 0xC62),
        (0x8008F864, 14, 3), (0x8008F868, 38, 3), (0x8008F8AC, 38, 1),
        (0x8008E7C8, 34, 0xC61), (0x8008E7E8, 34, 0xC60),
        (0x8008E81C, 38, 4), (0x8008E82C, 38, 4), (0x8008E874, 38, 3),
        (0x800C2420, 32, 0xA48), (0x800C2424, 32, 0x74),
        (0x800C2430, 34, 0x79), (0x800C243C, 34, 0x78),
        (0x800C2458, 14, 0x11), (0x800C2460, 36, 0xA58),
        (0x80082348, 14, 0xAF8), (0x8008234C, 14, 60),
        (0x80080B08, 14, 0x1E0), (0x80081630, 34, 3), (0x80081640, 34, 2),
        (0x80082374, 14, 0), (0x80082380, 10, 0x2E8),
        (0x8008238C, 14, 4), (0x800823A4, 38, 2), (0x800823A8, 14, 1),
    ):
        instrucao = palavra(pc)
        if (instrucao >> 26, instrucao & 0xFFFF) != (op, deslocamento):
            raise ValueError(f"acesso divergente em {pc:#x}")
    if (palavra(0x80355CB8), palavra(0x80355CBC)) != (0x800D5D30, 0x800D6248):
        raise ValueError("tabela divergente")
    if palavra(0x80363A44) != 0x8013681C:
        raise ValueError("inicialização do menu divergente")
    if (palavra(0x80363A4C), palavra(0x8037744C), palavra(0x80369408), palavra(0x80377468)) != (
            0x80197548, 0x80197548, 0x800FC6FC, 0x80206AC8):
        raise ValueError("métodos de seleção divergentes")
    mascara = palavra(0x80206AFC)
    if (palavra(0x800FC6FC), palavra(0x800FC700)) != (0x38600001, 0x4E800020):
        raise ValueError("filtro da mochila divergente")
    if (mascara >> 26, (mascara >> 6) & 31, (mascara >> 1) & 31) != (21, 11, 12):
        raise ValueError("filtro de categorias divergente")
    if palavra(0x800C244C) != 0x41820020:
        raise ValueError("ramo de recusa divergente")
    for pc, destino, link in ((0x8008F81C, 0x8008DBC4, 1), (0x8008E7B4, 0x8008DBC4, 1),
                              (0x800C23FC, 0x800C4854, 1), (0x800C2444, 0x80082354, 1),
                              (0x800C2454, 0x8006C418, 1), (0x800C2464, 0x800BFEE8, 1),
                              (0x80082368, 0x80082340, 1), (0x80082350, 0x800815CC, 0),
                              (0x800815EC, 0x800CD704, 1), (0x80082390, 0x80004338, 1),
                              (0x801A9AB8, 0x80090324, 1), (0x801A9AE4, 0x8008F8E8, 1),
                              (0x801A9B90, 0x8006BA28, 1), (0x801A9BA0, 0x80091A28, 1),
                              (0x80091A2C, 0x8008F7C4, 0),
                              (0x80206AEC, 0x8015F2B0, 1), (0x802029E4, 0x8016172C, 1),
                              (0x8013667C, 0x801970C0, 1), (0x801970DC, 0x801892CC, 1),
                              (0x8019756C, 0x800CD704, 1), (0x800CD710, 0x8015F2F0, 0)):
        if palavra(pc) != (0x48000000 | ((destino - pc) & 0x03FFFFFC) | link):
            raise ValueError(f"desvio divergente em {pc:#x}")


def main():
    verificar_dol((RAIZ / "01-engenharia-reversa/executavel/sys/main.dol").read_bytes())
    tabelas = []
    for perfil in PERFIS:
        pasta = RAIZ / f"02-implementacao/C-dolphin/perfis/dolphin{perfil}"
        ler = abrir((pasta / "StateSaves/RUFEMV.s05").read_bytes(), perfil)
        p = ler(0x804863D8)
        print(perfil, ler(0x80570FF4), diagnosticar(ler))
        print("grades presentes", sum(bool(ler(0x80472AC8 + 4*i)) for i in range(20)))
        print("alvo da ação 10", alvo_terreno(ler))
        for tipo, quantidade in ((1, 18), (2, 19)):
            retorno = [v for v in range(quantidade) if regra_colheita(ler, tipo, v).retorna]
            elegiveis = [v for v in retorno if Terreno(tipo, v, 4, 1).item_previsto()]
            print("tipo", tipo, "retorno", retorno, "elegíveis na ação 10", elegiveis)
        for offset in (0x290, 0xA48, 0xA4C, 0xA50, 0xA58, 0xA68, 0xA6C, 0x5C0, 0x310, 0x3BC, 0x468, 0x514):
            print(hex(offset), hex(ler(p + offset)))
        print("temporário", hex(ler(0x805711B0)))
        tabela = ler_inventario(ler)
        tabelas.append(tabela)
        print("posições ocupadas", [(i, c) for i, c in enumerate(tabela) if c])
        limites = [limite_pilha(ler, codigo) for codigo in range(0x2E8)]
        print("limite por código ocupado", {c.codigo: limites[c.codigo] for c in tabela if c})
        print("frequências dos limites", sorted(Counter(limites).items()))
        categorias = Counter(_registro(ler, c)[0] for c in range(0x2E8))
        print("categorias aceitas na grade de quatro", {k: categorias[k] for k in (19, 20)})
        for item in tabela:
            if item is not None:
                print("destino simulado de outra unidade", item.codigo,
                      {g: prever_grade(ler, Celula(item.codigo, 1, item.atributo), grade=g)
                       for g in ("mochila", "quatro")})
        del ler
    print("diferença entre referências (3 menos 1)", variacao_inventario(*tabelas))


if __name__ == "__main__":
    main()
