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
            CREATE TABLE IF NOT EXISTS pilhas_codigo (
              mundo TEXT, jogador INTEGER, codigo TEXT, limite INTEGER NOT NULL CHECK(limite>0),
              PRIMARY KEY(mundo,jogador,codigo));
            CREATE TABLE IF NOT EXISTS limites_mochila (
              mundo TEXT, jogador INTEGER CHECK(jogador IN (1,2)),
              vagas INTEGER NOT NULL CHECK(vagas >= 0),
              por_pilha INTEGER NOT NULL CHECK(por_pilha > 0),
              PRIMARY KEY(mundo,jogador));
            CREATE TABLE IF NOT EXISTS objetos (
              mundo TEXT, categoria TEXT, area TEXT, origem TEXT, spawn INTEGER,
              codigo TEXT NOT NULL, qualidade INTEGER NOT NULL, nivel INTEGER NOT NULL,
              dono INTEGER CHECK(dono IN (1,2)),
              posicao INTEGER CHECK(posicao>=0),
              PRIMARY KEY(mundo,categoria,area,origem,spawn));
            CREATE TABLE IF NOT EXISTS pedidos (
              mundo TEXT, jogador INTEGER, pedido TEXT, categoria TEXT, area TEXT,
              origem TEXT, spawn INTEGER, resultado TEXT NOT NULL,
              PRIMARY KEY(mundo,jogador,pedido));
        """)
        with self._transacao():
            if "posicao" not in {c[1] for c in self.db.execute("PRAGMA table_info(objetos)")}:
                self.db.execute("ALTER TABLE objetos ADD COLUMN posicao INTEGER CHECK(posicao>=0)")
            for jogador in (1, 2):
                antigos = self.db.execute("""
                    SELECT rowid,codigo,qualidade,nivel FROM objetos
                    WHERE mundo=? AND dono=? AND posicao IS NULL ORDER BY rowid
                """, (mundo, jogador)).fetchall()
                for linha, *campos in antigos:
                    destino = self._destino(jogador, Item(*campos), 1)
                    if destino is None:
                        raise ValueError("mochila antiga incompatível com os limites")
                    self.db.execute("UPDATE objetos SET posicao=? WHERE rowid=?", (destino, linha))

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
                self.db.execute("INSERT INTO objetos VALUES (?,?,?,?,?,?,?,?,NULL,NULL)",
                                (*chave, *item.campos()))
            elif anterior != item.campos():
                raise ValueError("identidade de objeto já usada por outro item")

    @staticmethod
    def _jogador(jogador):
        if type(jogador) is not int or jogador not in (1, 2):
            raise ValueError("jogador inválido")

    def _limites(self, jogador):
        vagas, padrao = self.db.execute("""
            SELECT vagas,por_pilha FROM limites_mochila WHERE mundo=? AND jogador=?
        """, (self.mundo, jogador)).fetchone() or (2**63-1, 2**63-1)
        excecoes = dict(self.db.execute("""
            SELECT codigo,limite FROM pilhas_codigo WHERE mundo=? AND jogador=?
        """, (self.mundo, jogador)))
        return vagas, padrao, excecoes

    def pilhas(self, jogador):
        """Somente posições ocupadas, em ordem física, com item e quantidade."""
        self._jogador(jogador)
        linhas = self.db.execute("""
            SELECT posicao,codigo,qualidade,nivel,count(*) FROM objetos
            WHERE mundo=? AND dono=? AND posicao IS NOT NULL
            GROUP BY posicao,codigo,qualidade,nivel ORDER BY posicao
        """, (self.mundo, jogador))
        grade = {}
        for pos, c, q, n, total in linhas:
            if pos in grade:
                raise ValueError("itens incompatíveis na mesma posição")
            grade[pos] = (Item(c, q, n), total)
        return grade

    def configurar_mochila(self, jogador, *, vagas, por_pilha, por_codigo=None):
        """None preserva as exceções. Um dicionário substitui todas, inclusive se vazio."""
        self._jogador(jogador)
        if (type(vagas) is not int or not 0 <= vagas < 2**63
                or type(por_pilha) is not int or not 1 <= por_pilha < 2**63):
            raise ValueError("limites inválidos")
        if por_codigo is not None:
            if not isinstance(por_codigo, dict):
                raise ValueError("esperado mapa de limites")
            por_codigo = por_codigo.copy()
            for codigo, limite in por_codigo.items():
                _texto(codigo)
                if type(limite) is not int or not 1 <= limite < 2**63:
                    raise ValueError("limite por código inválido")
        with self._transacao():
            if por_codigo is not None:
                self.db.execute("DELETE FROM pilhas_codigo WHERE mundo=? AND jogador=?",
                                (self.mundo, jogador))
                self.db.executemany("INSERT INTO pilhas_codigo VALUES (?,?,?,?)",
                                    [(self.mundo, jogador, c, n) for c, n in por_codigo.items()])
            self.db.execute("""
                INSERT INTO limites_mochila VALUES (?,?,?,?)
                ON CONFLICT(mundo,jogador) DO UPDATE SET
                vagas=excluded.vagas, por_pilha=excluded.por_pilha
            """, (self.mundo, jogador, vagas, por_pilha))
            _, _, limites = self._limites(jogador)
            for pos, (item, total) in self.pilhas(jogador).items():
                if pos >= vagas or total > limites.get(item.codigo, por_pilha):
                    raise ValueError("os itens existentes não cabem nas posições atuais")

    def _destino(self, jogador, item, quantidade):
        vagas, padrao, limites = self._limites(jogador)
        limite = limites.get(item.codigo, padrao)
        if quantidade > limite:
            return None
        livre = 0
        for pos, (atual, total) in self.pilhas(jogador).items():
            if atual == item and total + quantidade <= limite:
                return pos
            if pos == livre:
                livre += 1
        return livre if livre < vagas else None

    def prever_lote(self, jogador, item, quantidade):
        """Consulta da bancada. Uma previsão não reserva espaço nem concede itens."""
        self._jogador(jogador)
        item.campos()
        if type(quantidade) is not int or quantidade < 1:
            raise ValueError("quantidade inválida")
        with self._transacao():
            return self._destino(jogador, item, quantidade)

    def mover(self, jogador, objeto, posicao):
        """Move uma unidade identificada dentro da mochila do próprio jogador."""
        self._jogador(jogador)
        if type(posicao) is not int or posicao < 0:
            raise ValueError("posição inválida")
        chave = (self.mundo, jogador, *objeto.chave())
        with self._transacao():
            linha = self.db.execute("""
                SELECT posicao,codigo,qualidade,nivel FROM objetos
                WHERE (mundo,dono,categoria,area,origem,spawn)=(?,?,?,?,?,?)
            """, chave).fetchone()
            if not linha:
                raise ValueError("sem posse")
            if linha[0] == posicao:
                return True
            item = Item(*linha[1:])
            vagas, padrao, limites = self._limites(jogador)
            atual, total = self.pilhas(jogador).get(posicao, (item, 0))
            if posicao >= vagas or atual != item or total >= limites.get(item.codigo, padrao):
                return False
            self.db.execute("""
                UPDATE objetos SET posicao=?
                WHERE (mundo,dono,categoria,area,origem,spawn)=(?,?,?,?,?,?)
            """, (posicao, *chave))
            return True

    def coletar(self, jogador, pedido, objeto, *, validar=None):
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
                SELECT dono,codigo,qualidade,nivel FROM objetos
                WHERE (mundo,categoria,area,origem,spawn)=(?,?,?,?,?)
            """, (self.mundo, *chave)).fetchone()
            # O anfitrião valida a observação atual depois de reconhecer reenvios.
            veto = validar() if validar is not None else None
            if veto is not None:
                _texto(veto)
                if veto == "coletado":
                    raise ValueError("validação não pode conceder item")
                resultado = veto
            elif not linha:
                resultado = "inexistente"
            elif linha[0] is not None:
                resultado = "indisponivel"
            elif (destino := self._destino(jogador, Item(*linha[1:]), 1)) is None:
                resultado = "mochila_cheia"
            else:
                self.db.execute("""
                    UPDATE objetos SET dono=?,posicao=?
                    WHERE (mundo,categoria,area,origem,spawn)=(?,?,?,?,?) AND dono IS NULL
                """, (jogador, destino, self.mundo, *chave))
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

    def posicoes(self, jogador):
        self._jogador(jogador)
        linhas = self.db.execute("""
            SELECT categoria,area,origem,spawn,posicao FROM objetos WHERE mundo=? AND dono=?
        """, (self.mundo, jogador))
        return {Objeto(c, a, o, s): pos for c, a, o, s, pos in linhas}

    def pertences(self, jogador):
        """Unidades individuais da mochila, preservando a origem de cada uma."""
        self._jogador(jogador)
        linhas = self.db.execute("""
            SELECT categoria,area,origem,spawn,codigo,qualidade,nivel FROM objetos
            WHERE mundo=? AND dono=? ORDER BY categoria,area,origem,spawn
        """, (self.mundo, jogador))
        return {Objeto(c, a, o, s): Item(i, q, n) for c, a, o, s, i, q, n in linhas}
