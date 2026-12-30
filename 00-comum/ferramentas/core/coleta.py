"""Coleta local autoritativa. Banco próprio do protótipo, sem acesso ao save."""
from contextlib import contextmanager
from dataclasses import dataclass
import sqlite3

COLHEITA = "rf:colheita"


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


def escolher_destino(pilhas, vagas, item, quantidade, limite):
    """Escolhe uma posição sem modificar a grade. A chave do item é opaca."""
    if (type(vagas) is not int or vagas < 0 or type(quantidade) is not int
            or quantidade < 1 or type(limite) is not int or limite < 1):
        raise ValueError("parâmetros de empilhamento inválidos")
    if quantidade > limite:
        return None
    livre = 0
    for pos in sorted(pilhas):
        atual, total = pilhas[pos]
        if not 0 <= pos < vagas or total < 1:
            raise ValueError("pilha fora da grade")
        if atual == item and total + quantidade <= limite:
            return pos
        if pos == livre:
            livre += 1
    return livre if livre < vagas else None


class ColetaHost:
    """Um banco local para o mundo do anfitrião. Cada objeto vale uma unidade."""

    def __init__(self, arquivo, mundo):
        _texto(mundo)
        self.mundo = mundo
        self.db = sqlite3.connect(arquivo, timeout=5)
        self.db.executescript("""
            CREATE TABLE IF NOT EXISTS sorteios_pendentes (
              mundo TEXT, area TEXT, origem TEXT, spawn INTEGER, revisao INTEGER NOT NULL,
              p1 TEXT, p2 TEXT, decisao TEXT NOT NULL,
              PRIMARY KEY(mundo,area,origem,spawn));
            CREATE TABLE IF NOT EXISTS sorteios (
              mundo TEXT, area TEXT, origem TEXT, spawn INTEGER, revisao INTEGER NOT NULL,
              p1 TEXT, p2 TEXT, decisao TEXT NOT NULL,
              PRIMARY KEY(mundo,area,origem,spawn));
            CREATE TABLE IF NOT EXISTS cultivos (
              mundo TEXT, area TEXT, origem TEXT, revisao INTEGER NOT NULL,
              geracao INTEGER NOT NULL, estado TEXT NOT NULL, suspenso INTEGER NOT NULL,
              PRIMARY KEY(mundo,area,origem));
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
            if "acao" not in {c[1] for c in self.db.execute("PRAGMA table_info(pedidos)")}:
                self.db.execute("ALTER TABLE pedidos ADD COLUMN acao TEXT NOT NULL DEFAULT 'coletar'")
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

        try:
            with self._transacao():
                self._confirmar_pendentes()
        except Exception:
            self.db.close()
            raise

    def _confirmar_pendentes(self):
        """Com o bloqueio de escrita, publica e remove a fila do mundo atomicamente."""
        mundo = (self.mundo,)
        self.db.execute("""
            INSERT INTO sorteios (mundo,area,origem,spawn,revisao,p1,p2,decisao)
            SELECT mundo,area,origem,spawn,revisao,p1,p2,decisao
            FROM sorteios_pendentes WHERE mundo=?
            ON CONFLICT(mundo,area,origem,spawn) DO UPDATE SET
              revisao=excluded.revisao,p1=excluded.p1,p2=excluded.p2,decisao=excluded.decisao
            WHERE excluded.revisao > sorteios.revisao
        """, mundo)
        self.db.execute("DELETE FROM sorteios_pendentes WHERE mundo=?", mundo)

    def fechar(self):
        self.db.close()

    @contextmanager
    def _transacao(self):
        with self.db:
            self.db.execute("BEGIN IMMEDIATE")
            yield

    def colocar(self, objeto, item):
        if objeto.categoria == COLHEITA:
            raise ValueError("colheita exige observação do anfitrião")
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

    def avaliar_sorteio(self, objeto, anterior, revisao, p1, p2, *, trajetorias_iguais):
        """Registra a última comparação de uma retirada. Nunca cria outra geração."""
        return self.avaliar_lote_sorteios(
            revisao, [(objeto, anterior, p1, p2, trajetorias_iguais)]
        )[objeto]

    def avaliar_lote_sorteios(self, revisao, leituras):
        """Confirma ou desfaz todas as comparações enviadas para a área."""
        leituras = tuple(leituras)
        decisoes = {}
        origens = set()
        area = None
        with self._transacao():
            # Outra conexão pode ter deixado uma publicação entre as duas etapas.
            self._confirmar_pendentes()
            for objeto, anterior, p1, p2, iguais in leituras:
                if area is None:
                    area = objeto.area
                if objeto.area != area or objeto.origem in origens:
                    raise ValueError('área diferente ou origem repetida')
                origens.add(objeto.origem)
                decisoes[objeto] = self._avaliar_sorteio(
                    objeto, anterior, revisao, p1, p2, iguais)
            if not decisoes:
                raise ValueError('lote vazio')
        # A fila já está gravada. Uma falha aqui permite retomar sem novas leituras.
        with self._transacao():
            self._confirmar_pendentes()
        return decisoes

    def _avaliar_sorteio(self, objeto, anterior, revisao, p1, p2, trajetorias_iguais):
        if objeto.categoria != "removivel" or type(trajetorias_iguais) is not bool:
            raise ValueError("comparação inválida")
        if type(revisao) is not int or not 0 < revisao < 2**63:
            raise ValueError("revisão inválida")
        _texto(*(codigo for codigo in (p1, p2) if codigo is not None))
        _, area, origem, spawn = objeto.chave()
        chave = self.mundo, area, origem, spawn
        if not trajetorias_iguais or p1 != p2:
            decisao = "divergente"
        elif p1 is None:
            decisao = "inconclusivo"
        else:
            decisao = "aguarda_confirmacao"
        retirado = self.db.execute("""
            SELECT codigo,qualidade,nivel FROM objetos
            WHERE (mundo,categoria,area,origem,spawn)=(?,?,?,?,?) AND dono IS NOT NULL
        """, (self.mundo, *objeto.chave())).fetchone()
        if retirado != anterior.campos():
            raise ValueError("retirada anterior não confirmada")
        ultima = self.db.execute("""
            SELECT revisao,p1,p2,decisao FROM sorteios
            WHERE (mundo,area,origem,spawn)=(?,?,?,?)
        """, chave).fetchone()
        dados = revisao, p1, p2, decisao
        if ultima and revisao <= ultima[0]:
            if ultima != dados:
                raise ValueError("revisão antiga ou conflitante")
            return ultima[3]
        self.db.execute("INSERT INTO sorteios_pendentes VALUES (?,?,?,?,?,?,?,?)",
                        (*chave, *dados))
        return decisao

    def localizar_colheita(self, chave):
        """Resolve inclusive uma geração antiga para confirmar reenvios após a colheita."""
        if chave[0] != COLHEITA or not 0 < chave[3] < 2**63:
            return None
        existe = self.db.execute("""
            SELECT 1 FROM objetos WHERE (mundo,categoria,area,origem,spawn)=(?,?,?,?,?)
        """, (self.mundo, *chave)).fetchone()
        return Objeto(*chave) if existe else None

    def ultima_revisao_cultivo(self, area, origem):
        """Permite retomar o contador lógico sem usar o quadro do emulador."""
        _texto(area, origem)
        linha = self.db.execute("""
            SELECT revisao FROM cultivos WHERE (mundo,area,origem)=(?,?,?)
        """, (self.mundo, area, origem)).fetchone()
        return linha[0] if linha else 0

    def observar_cultivo(self, area, origem, revisao, estado, item=None):
        """Revisão crescente por origem, fornecida pelo anfitrião e persistida entre sessões."""
        _texto(area, origem)
        if type(revisao) is not int or not 0 < revisao < 2**63:
            raise ValueError("revisão inválida")
        if (estado not in ("crescendo", "pronto", "incerto")
                or (estado == "pronto") != (item is not None)):
            raise ValueError("observação incompatível")
        campos = item.campos() if item is not None else None
        chave = self.mundo, area, origem
        with self._transacao():
            anterior = self.db.execute("""
                SELECT revisao,geracao,estado,suspenso FROM cultivos
                WHERE (mundo,area,origem)=(?,?,?)
            """, chave).fetchone()
            ultima, geracao, fase, suspenso = anterior or (0, 0, "crescendo", 0)
            if revisao < ultima:
                raise ValueError("observação antiga")
            if revisao == ultima and estado != ("incerto" if suspenso else fase):
                raise ValueError("revisão reutilizada")
            objeto = None
            if estado == "pronto":
                # Só uma passagem por crescimento libera outra geração.
                if fase == "crescendo":
                    geracao += 1
                objeto = Objeto(COLHEITA, area, origem, geracao)
                identidade = (self.mundo, *objeto.chave())
                if fase == "crescendo":
                    self.db.execute("INSERT INTO objetos VALUES (?,?,?,?,?,?,?,?,NULL,NULL)",
                                    (*identidade, *campos))
                else:
                    existente = self.db.execute("""
                        SELECT codigo,qualidade,nivel FROM objetos
                        WHERE (mundo,categoria,area,origem,spawn)=(?,?,?,?,?)
                    """, identidade).fetchone()
                    if existente != campos:
                        raise ValueError("item mudou sem novo ciclo")
            self.db.execute("""
                INSERT INTO cultivos VALUES (?,?,?,?,?,?,?)
                ON CONFLICT(mundo,area,origem) DO UPDATE SET
                revisao=excluded.revisao, geracao=excluded.geracao,
                estado=excluded.estado, suspenso=excluded.suspenso
            """, (*chave, revisao, geracao, fase if estado == "incerto" else estado,
                  int(estado == "incerto")))
            return objeto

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
        return escolher_destino(self.pilhas(jogador), vagas, item, quantidade, limite)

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

    def consultar_pedido(self, jogador, pedido):
        """Consulta uma confirmação perdida sem executar a coleta novamente."""
        self._jogador(jogador)
        _texto(pedido)
        linha = self.db.execute("""
            SELECT resultado FROM pedidos WHERE mundo=? AND jogador=? AND pedido=?
        """, (self.mundo, jogador, pedido)).fetchone()
        return linha[0] if linha else "sem_registro"

    def coletar(self, jogador, pedido, objeto, *, validar=None):
        """O host fornece o jogador. O pedido nunca define item ou quantidade."""
        return self._alterar_posse(jogador, pedido, objeto, "coletar", validar)

    def entregar(self, jogador, pedido, objeto, *, validar):
        """Transfere a mesma unidade ao parceiro após validação da partida."""
        if not callable(validar):
            raise ValueError("entrega exige validação da partida")
        return self._alterar_posse(jogador, pedido, objeto, "entregar", validar)

    def _alterar_posse(self, jogador, pedido, objeto, acao, validar):
        self._jogador(jogador)
        _texto(pedido)
        chave = objeto.chave()
        id_pedido = self.mundo, jogador, pedido
        with self._transacao():
            anterior = self.db.execute("""
                SELECT categoria,area,origem,spawn,resultado,acao FROM pedidos
                WHERE (mundo,jogador,pedido)=(?,?,?)
            """, id_pedido).fetchone()
            if anterior:
                if anterior[:4] != chave or anterior[5] != acao:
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
                if veto in ("coletado", "entregue"):
                    raise ValueError("validação não pode conceder item")
                resultado = veto
            elif not linha:
                resultado = "inexistente"
            elif acao == "entregar":
                parceiro = 3 - jogador
                if linha[0] != jogador:
                    resultado = "sem_posse"
                elif (destino := self._destino(parceiro, Item(*linha[1:]), 1)) is None:
                    resultado = "mochila_cheia"
                else:
                    alterados = self.db.execute("""
                        UPDATE objetos SET dono=?,posicao=?
                        WHERE (mundo,categoria,area,origem,spawn,dono)=(?,?,?,?,?,?)
                    """, (parceiro, destino, self.mundo, *chave, jogador)).rowcount
                    if alterados != 1:
                        raise RuntimeError("posse divergente na entrega")
                    resultado = "entregue"
            elif linha[0] is not None:
                resultado = "indisponivel"
            elif objeto.categoria == COLHEITA and not self.db.execute("""
                SELECT 1 FROM cultivos WHERE mundo=? AND area=? AND origem=? AND geracao=?
                  AND estado='pronto' AND suspenso=0
            """, (self.mundo, objeto.area, objeto.origem, objeto.spawn)).fetchone():
                resultado = "cultivo_inativo"
            elif (destino := self._destino(jogador, Item(*linha[1:]), 1)) is None:
                resultado = "mochila_cheia"
            else:
                self.db.execute("""
                    UPDATE objetos SET dono=?,posicao=?
                    WHERE (mundo,categoria,area,origem,spawn)=(?,?,?,?,?) AND dono IS NULL
                """, (jogador, destino, self.mundo, *chave))
                resultado = "coletado"
            self.db.execute("INSERT INTO pedidos VALUES (?,?,?,?,?,?,?,?,?)",
                            (*id_pedido, *chave, resultado, acao))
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
            WHERE mundo=? AND area=? AND dono IS NULL AND (categoria<>? OR EXISTS (
                SELECT 1 FROM cultivos c WHERE c.mundo=objetos.mundo AND c.area=objetos.area
                  AND c.origem=objetos.origem AND c.geracao=objetos.spawn
                  AND c.estado='pronto' AND c.suspenso=0))
        """, (self.mundo, area, COLHEITA))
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
