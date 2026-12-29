"""EV-80. Reproduz grades offline em um anfitrião descartável, sem sockets."""
from dataclasses import dataclass
import sys

from auditar_item_s05 import (RAIZ, PERFIS, Celula, abrir, ler_inventario,
                              limite_pilha, prever_destino, variacao_inventario, verificar_dol)

sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
from coleta import ColetaHost, Item
from coleta_sessao import ClienteColeta, PartidaColeta, PonteColetaLocal


@dataclass(frozen=True)
class Grade:
    celulas: tuple
    limites: tuple

    def __post_init__(self):
        if len(self.celulas) != 60 or len(self.limites) != 0x2E8:
            raise ValueError("grade ou catálogo incompleto")
        if any(type(n) is not int or n not in (1, 99) for n in self.limites):
            raise ValueError("catálogo divergente da EV-73")
        for c in self.celulas:
            if c is not None and (not isinstance(c, Celula)
                    or type(c.codigo) is not int or not 0 <= c.codigo < len(self.limites)
                    or type(c.atributo) is not int or not 0 <= c.atributo <= 255
                    or type(c.quantidade) is not int or not 1 <= c.quantidade <= self.limites[c.codigo]):
                raise ValueError("pilha inválida")


def referencia(perfil):
    pasta = RAIZ / f"02-implementacao/C-dolphin/perfis/dolphin{perfil}"
    ler = abrir((pasta / "StateSaves/RUFEMV.s05").read_bytes(), perfil)
    return Grade(ler_inventario(ler), tuple(limite_pilha(ler, i) for i in range(0x2E8)))


def _item(codigo, atributo):
    # O atributo fica no identificador opaco, sem assumir qualidade ou nível.
    return Item(f"ensaio/{codigo}/{atributo}", 0, 0)


def _preparar(host, grade):
    excecoes = {_item(c.codigo, c.atributo).codigo: grade.limites[c.codigo]
                for c in grade.celulas if c}
    excecoes.update({_item(i, 1).codigo: n for i, n in enumerate(grade.limites)})
    host.configurar_mochila(1, vagas=60, por_pilha=1, por_codigo=excecoes)
    with host.db:
        host.db.executemany("""
            INSERT INTO objetos (mundo,categoria,area,origem,spawn,codigo,qualidade,nivel,dono,posicao)
            VALUES (?,?,?,?,?,?,?,?,?,?)
        """, ((host.mundo, "amostra", "offline", str(pos), unidade,
               *_item(c.codigo, c.atributo).campos(), 1, pos)
              for pos, c in enumerate(grade.celulas) if c for unidade in range(c.quantidade)))


def reconstruir(estado, limites):
    """Agrupa por posição recebida, sem usar a posição de origem como destino."""
    colunas = [None] * 60
    vistos = set()
    for (chave, campos), pos in zip(estado["mochila"], estado["posicoes"], strict=True):
        if type(pos) is not int or not 0 <= pos < 60 or tuple(chave) in vistos:
            raise ValueError("posição inválida ou unidade duplicada")
        vistos.add(tuple(chave))
        prefixo, codigo, atributo = campos[0].split("/")
        if prefixo != "ensaio" or campos[1:] != [0, 0]:
            raise ValueError("item externo ao ensaio")
        codigo, atributo = int(codigo), int(atributo)
        anterior = colunas[pos]
        if anterior and (anterior.codigo, anterior.atributo) != (codigo, atributo):
            raise ValueError("pilha mista")
        colunas[pos] = Celula(codigo, 1 + (anterior.quantidade if anterior else 0), atributo)
    return Grade(tuple(colunas), limites)


def reproduzir(grade):
    host = ColetaHost(":memory:", "ensaio")
    try:
        _preparar(host, grade)
        ponte = PonteColetaLocal(PartidaColeta(host, alcance=1, validade_s=1))
        origem, servidor = ("127.0.0.1", 21000), ("127.0.0.1", 21001)
        cliente = ClienteColeta(ponte.registrar(1, origem), servidor)
        cliente.pedir("consultar")
        estado = cliente.concluir(lambda pedido: (ponte.responder(origem, pedido), servidor))
        retorno = reconstruir(estado, grade.limites)
        casos = 0
        for codigo, limite in enumerate(grade.limites):
            atributos = {1} | {c.atributo for c in grade.celulas if c and c.codigo == codigo}
            for atributo in sorted(atributos):
                for n in sorted({1, limite}):
                    esperado = prever_destino(grade.celulas, Celula(codigo, n, atributo),
                                              limite, [True] * 60)
                    obtido = host.prever_lote(1, _item(codigo, atributo), n)
                    if esperado != obtido:
                        raise ValueError(f"destino divergente para {(codigo, atributo, n)}")
                    casos += 1
        return retorno, casos
    finally:
        host.fechar()


def diferencas(a, b):
    if a.limites != b.limites:
        raise ValueError("catálogos incompatíveis")
    posicoes = [i for i, par in enumerate(zip(a.celulas, b.celulas)) if par[0] != par[1]]
    return posicoes, variacao_inventario(a.celulas, b.celulas)


def main():
    verificar_dol((RAIZ / "01-engenharia-reversa/executavel/sys/main.dol").read_bytes())
    grades = {}
    for perfil in PERFIS:
        grades[perfil] = grade = referencia(perfil)
        retorno, casos = reproduzir(grade)
        posicoes, saldo = diferencas(grade, retorno)
        if posicoes or saldo:
            raise ValueError(f"retorno divergente no perfil {perfil}: {posicoes}, {saldo}")
        print(f"Perfil {perfil}: 60 posições preservadas, {casos} previsões coincidentes")
    print("Perfis 1 e 3, posições distintas e saldo", diferencas(grades[1], grades[3]))


if __name__ == "__main__":
    main()
