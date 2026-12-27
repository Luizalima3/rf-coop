"""Coleta local autoritativa. Banco próprio do protótipo, sem acesso ao save."""
from contextlib import contextmanager
from dataclasses import dataclass
import sqlite3


def _texto(*valores):
    if any(type(v) is not str or not v.strip() or len(v) > 128 for v in valores):
        raise ValueError("identificador inválido")


@dataclass(frozen=True)
class Objeto:
    categoria: str
    area: str
    origem: str
    spawn: int

    def chave(self):
        _texto(self.categoria, self.area, self.origem)
        if type(self.spawn) is not int or not 0 <= self.spawn < 2**63:
            raise ValueError("geração inválida")
        return self.categoria, self.area, self.origem, self.spawn


@dataclass(frozen=True)
class Item:
    codigo: str
    qualidade: int
    nivel: int

    def campos(self):
        _texto(self.codigo)
        if any(type(v) is not int or not 0 <= v < 2**63 for v in (self.qualidade, self.nivel)):
            raise ValueError("atributos inválidos")
        return self.codigo, self.qualidade, self.nivel


class ColetaHost:
    """Um banco local para o mundo do anfitrião. Cada objeto vale uma unidade."""

    def __init__(self, arquivo, mundo):
        _texto(mundo)
        self.mundo = mundo
        self.db = sqlite3.connect(arquivo, timeout=5)
        self.db.executescript("""
            CREATE TABLE IF NOT EXISTS objetos (
              mundo TEXT, categoria TEXT, area TEXT, origem TEXT, spawn INTEGER,
              codigo TEXT NOT NULL, qualidade INTEGER NOT NULL, nivel INTEGER NOT NULL,
              dono INTEGER CHECK(dono IN (1,2)),
              PRIMARY KEY(mundo,categoria,area,origem,spawn));
            CREATE TABLE IF NOT EXISTS pedidos (
              mundo TEXT, jogador INTEGER, pedido TEXT, categoria TEXT, area TEXT,
              origem TEXT, spawn INTEGER, resultado TEXT NOT NULL,
              PRIMARY KEY(mundo,jogador,pedido));
        """)

    def fechar(self):
        self.db.close()

    @contextmanager
    def _transacao(self):
        with self.db:
            self.db.execute("BEGIN IMMEDIATE")
            yield

    def colocar(self, objeto, item):
        chave = (self.mundo, *objeto.chave())
        with self._transacao():
            anterior = self.db.execute("""
                SELECT codigo,qualidade,nivel FROM objetos
                WHERE (mundo,categoria,area,origem,spawn)=(?,?,?,?,?)
            """, chave).fetchone()
            if anterior is None:
                self.db.execute("INSERT INTO objetos VALUES (?,?,?,?,?,?,?,?,NULL)",
                                (*chave, *item.campos()))
            elif anterior != item.campos():
                raise ValueError("identidade de objeto já usada por outro item")

    @staticmethod
    def _jogador(jogador):
        if type(jogador) is not int or jogador not in (1, 2):
            raise ValueError("jogador inválido")

    def coletar(self, jogador, pedido, objeto):
        """O host fornece o jogador. O pedido nunca define item ou quantidade."""
        self._jogador(jogador)
        _texto(pedido)
        chave = objeto.chave()
        id_pedido = self.mundo, jogador, pedido
        with self._transacao():
            anterior = self.db.execute("""
                SELECT categoria,area,origem,spawn,resultado FROM pedidos
                WHERE (mundo,jogador,pedido)=(?,?,?)
            """, id_pedido).fetchone()
            if anterior:
                if anterior[:4] != chave:
                    raise ValueError("pedido reutilizado para outro objeto")
                return anterior[4]
            linha = self.db.execute("""
                SELECT dono FROM objetos WHERE (mundo,categoria,area,origem,spawn)=(?,?,?,?,?)
            """, (self.mundo, *chave)).fetchone()
            if not linha:
                resultado = "inexistente"
            elif linha[0] is not None:
                resultado = "indisponivel"
            else:
                self.db.execute("""
                    UPDATE objetos SET dono=?
                    WHERE (mundo,categoria,area,origem,spawn)=(?,?,?,?,?) AND dono IS NULL
                """, (jogador, self.mundo, *chave))
                resultado = "coletado"
            self.db.execute("INSERT INTO pedidos VALUES (?,?,?,?,?,?,?,?)",
                            (*id_pedido, *chave, resultado))
            return resultado

    def mochila(self, jogador):
        self._jogador(jogador)
        linhas = self.db.execute("""
            SELECT codigo,qualidade,nivel,count(*) FROM objetos
            WHERE mundo=? AND dono=? GROUP BY codigo,qualidade,nivel
        """, (self.mundo, jogador))
        return {Item(c, q, n): total for c, q, n, total in linhas}

    def chao(self, area):
        _texto(area)
        linhas = self.db.execute("""
            SELECT categoria,origem,spawn,codigo,qualidade,nivel FROM objetos
            WHERE mundo=? AND area=? AND dono IS NULL
        """, (self.mundo, area))
        return {Objeto(c, area, o, s): Item(i, q, n) for c, o, s, i, q, n in linhas}
