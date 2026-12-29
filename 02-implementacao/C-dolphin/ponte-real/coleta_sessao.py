"""Nível 2. Autoridade local de coleta para dois canais já identificados.

O anfitrião define jogador, posição no mundo, item e quantidade. O cliente
pode indicar uma vaga da própria mochila. Sem acesso ao save ou ao Dolphin.
"""
from dataclasses import dataclass
import json
import math
import secrets
import time

from mundo_coop import Contexto

# O JSON interno é ASCII. Mesmo duplicando escapes, cada página cabe no UDP local.
_PARTE = 30000
_MAX_PARTES = 2048


def _pagina(canal, seq, revisao, texto, indice):
    total = (len(texto) + _PARTE - 1) // _PARTE
    if type(indice) is not int or not 0 <= indice < total:
        return None
    inicio = indice * _PARTE
    return json.dumps(dict(sessao=canal.sessao, seq=seq, revisao=revisao,
                           pagina=indice, total=total, trecho=texto[inicio:inicio + _PARTE])).encode()


def _posicao(xyz):
    if (not isinstance(xyz, (list, tuple)) or len(xyz) != 3
            or not all(type(v) in (int, float) and math.isfinite(v) for v in xyz)):
        raise ValueError("posição inválida")
    return tuple(xyz)


@dataclass(frozen=True)
class Canal:
    jogador: int
    sessao: str


@dataclass(frozen=True)
class Observacao:
    cena: int
    mapa: int
    quadro: int
    xyz: tuple
    livre: bool
    instante: float


class PartidaColeta:
    def __init__(self, host, *, alcance, validade_s, relogio=time.monotonic):
        if not all(type(v) in (int, float) and math.isfinite(v) and v > 0
                   for v in (alcance, validade_s)):
            raise ValueError("limites da partida inválidos")
        self.host = host
        self.alcance = alcance
        self.validade = validade_s
        self.agora = relogio
        self.canais = {}
        self.amostras = {}
        self.quadros = {}
        self.ultimos = {}
        self.maos = {}
        self.pontos = {}
        self.pontos_por_chave = {}
        self.revisao = 0

    def publicar(self, objeto, item, *, cena, mapa, xyz):
        objeto.chave()
        if any(type(v) is not int or v < 0 for v in (cena, mapa)):
            raise ValueError("local inválido")
        ponto = (cena, mapa, _posicao(xyz))
        if objeto in self.pontos and self.pontos[objeto] != ponto:
            raise ValueError("objeto mudou de posição sem nova geração")
        self.host.colocar(objeto, item)
        self.pontos[objeto] = ponto
        self.pontos_por_chave[objeto.chave()] = objeto

    def conectar(self, jogador):
        if type(jogador) is not int or jogador not in (1,2):
            raise ValueError("jogador inválido")
        if jogador in self.canais:
            self.desconectar(self.canais[jogador])
        canal = Canal(jogador, secrets.token_hex(16))
        self.canais[jogador] = canal
        return canal

    def _ativo(self, canal):
        if not isinstance(canal, Canal) or self.canais.get(canal.jogador) is not canal:
            raise ValueError("canal encerrado ou desconhecido")
        return canal.jogador

    def desconectar(self, canal):
        j = self._ativo(canal)
        del self.canais[j]
        self.ultimos.pop(j, None)
        self.maos.pop(j, None)
        self.amostras.pop(j, None)
        self.quadros.pop(j, None)

    def observar(self, canal, mundo, ator):
        """Somente o anfitrião fornece Mundo e posição do mesmo quadro."""
        j = self._ativo(canal)
        anterior = self.amostras.pop(j, None)
        if (mundo is None or not ator or mundo.frame <= 0
                or (mundo.frame, mundo.cena, mundo.mapa) != (
                    ator.get("frame"), ator.get("cena"), ator.get("mapa"))):
            return False
        xyz = _posicao(ator.get("xyz"))
        livre = mundo.contexto == Contexto.LIVRE and mundo.fase == 7 and not mundo.ocupado
        if mundo.frame <= self.quadros.get(j, 0):
            if (anterior and mundo.frame == anterior.quadro and (mundo.cena, mundo.mapa, xyz, livre)
                    == (anterior.cena, anterior.mapa, anterior.xyz, anterior.livre)):
                self.amostras[j] = anterior  # Quadro congelado não renova o prazo.
            return False
        self.quadros[j] = mundo.frame
        self.amostras[j] = Observacao(mundo.cena, mundo.mapa, mundo.frame, xyz, livre, self.agora())
        return True

    def _atual(self, jogador):
        a = self.amostras.get(jogador)
        if a and 0 <= self.agora() - a.instante <= self.validade:
            return a
        return None

    def _validar(self, j, objeto):
        a = self._atual(j)
        if not a:
            return "sem_observacao"
        if not a.livre:
            return "controle_bloqueado"
        if objeto not in self.pontos:
            return "nao_publicado"
        cena, mapa, xyz = self.pontos[objeto]
        if (a.cena, a.mapa) != (cena, mapa):
            return "outra_area"
        if math.dist(a.xyz, xyz) > self.alcance:
            return "fora_de_alcance"
        return None

    def executar(self, canal, seq, acao, objeto=None, posicao=None):
        j = self._ativo(canal)
        if type(seq) is not int or not 0 < seq < 2**63:
            raise ValueError("sequência inválida")
        if acao == "mover":
            if type(posicao) is not int or not 0 <= posicao < 2**63 - 1:
                raise ValueError("posição inválida")
        elif posicao is not None:
            raise ValueError("posição inesperada")
        if (acao not in ("coletar", "segurar", "guardar", "consultar", "mover")
                or (acao in ("guardar", "consultar")) != (objeto is None)):
            raise ValueError("ação inválida")
        if objeto is not None:
            objeto.chave()
        ultimo = self.ultimos.get(j)
        if ultimo and seq <= ultimo[0]:
            if (seq, acao, objeto, posicao) == ultimo[:4]:
                return ultimo[4]
            raise ValueError("sequência antiga ou reutilizada")
        if acao == "consultar":
            resultado = "estado"
        elif acao == "coletar":
            resultado = self.host.coletar(j, f"{canal.sessao}/{seq}", objeto,
                                          validar=lambda: self._validar(j, objeto))
        else:
            a = self._atual(j)
            if not a or not a.livre:
                resultado = "controle_bloqueado"
            elif acao == "guardar":
                self.maos.pop(j, None)
                resultado = "guardado"
            elif objeto not in self.host.pertences(j):
                resultado = "sem_posse"
            elif acao == "mover":
                resultado = ("movido" if self.host.mover(j, objeto, posicao)
                             else "destino_incompativel")
            else:
                self.maos[j] = objeto
                resultado = "na_mao"
        self.ultimos[j] = seq, acao, objeto, posicao, resultado
        return resultado

    def estado(self, canal):
        """Substituir o estado do cliente inteiro. Nunca somar recompensas."""
        j = self._ativo(canal)
        local = self._atual(j)
        chao, maos = {}, {}
        with self.host.db:
            self.host.db.execute("BEGIN")
            mochila = self.host.pertences(j)
            posicoes = self.host.posicoes(j)
            if local:
                area = (local.cena, local.mapa)
                areas = {obj.area for obj, ponto in self.pontos.items() if ponto[:2] == area}
                for nome in areas:
                    for obj, item in self.host.chao(nome).items():
                        if obj in self.pontos and self.pontos[obj][:2] == area:
                            chao[obj] = item
                for dono, obj in self.maos.items():
                    outro = self._atual(dono)
                    if outro and (outro.cena, outro.mapa) == area:
                        maos[dono] = self.host.pertences(dono)[obj]
        self.revisao += 1
        return dict(sessao=canal.sessao, revisao=self.revisao, mochila=mochila,
                    posicoes=posicoes, chao=chao, maos=maos)


class PonteColetaLocal:
    """Ensaio UDP em loopback. A associação das portas é feita fora dos pacotes."""

    def __init__(self, partida):
        self.partida = partida
        self.pares = {}
        self.grandes = {}

    def registrar(self, jogador, endereco):
        if endereco[0] != "127.0.0.1" or endereco in self.pares and self.pares[endereco].jogador != jogador:
            raise ValueError("endereço indisponível")
        canal = self.partida.conectar(jogador)
        self.grandes.pop(jogador, None)
        self.pares = {e:c for e,c in self.pares.items() if c.jogador != jogador}
        self.pares[endereco] = canal
        return canal

    def responder(self, endereco, dados):
        canal = self.pares.get(endereco)
        if canal is None or len(dados) > 4096:
            return None
        try:
            msg = json.loads(dados.decode("utf-8"))
            if type(msg) is not dict:
                return None
            cache = self.grandes.get(canal.jogador)
            if set(msg) == {"sessao", "seq", "revisao", "pagina"}:
                if (not cache or msg["sessao"] != canal.sessao
                        or type(msg["seq"]) is not int or type(msg["revisao"]) is not int
                        or (msg["seq"], msg["revisao"]) != cache[:2]):
                    return None
                return _pagina(canal, *cache[:3], msg["pagina"])
            campos = {"sessao","seq","acao","objeto"}
            if msg.get("acao") == "mover":
                campos.add("posicao")
            if set(msg) != campos or msg["sessao"] != canal.sessao:
                return None
            seq, acao, chave = msg["seq"], msg["acao"], msg["objeto"]
            if type(seq) is not int or not 0 < seq < 2**63:
                return None
            if cache and seq == cache[0]:
                return _pagina(canal, *cache[:3], 0) if dados == cache[3] else None
            objeto = None
            if chave is not None:
                if (type(chave) is not list or len(chave) != 4
                        or any(type(k) is not str for k in chave[:3]) or type(chave[3]) is not int):
                    return None
                objeto = self.partida.pontos_por_chave.get(tuple(chave))
                if objeto is None and acao in ("segurar", "mover"):
                    # Após reiniciar, a área de origem pode nem ter sido publicada.
                    posses = self.partida.host.pertences(canal.jogador)
                    objeto = next((o for o in posses if o.chave() == tuple(chave)), None)
                if objeto is None:
                    return None
            resultado = self.partida.executar(canal, seq, acao, objeto, msg.get("posicao"))
            estado = self.partida.estado(canal)
        except (ValueError, RecursionError):
            return None
        estado["posicoes"] = [estado["posicoes"][o] for o in estado["mochila"]]
        for campo in ("mochila", "chao"):
            estado[campo] = [(o.chave(), i.campos()) for o,i in estado[campo].items()]
        estado["maos"] = {j:i.campos() for j,i in estado["maos"].items()}
        texto = json.dumps(dict(estado, seq=seq, resultado=resultado), separators=(",", ":"))
        self.grandes.pop(canal.jogador, None)
        if len(texto) <= 65507:
            return texto.encode()
        if len(texto) > _PARTE * _MAX_PARTES:
            raise ValueError("estado excede o limite de páginas")
        self.grandes[canal.jogador] = seq, estado["revisao"], texto, dados
        return _pagina(canal, seq, estado["revisao"], texto, 0)

    def atender_um(self, udp):
        if udp.getsockname()[0] != "127.0.0.1":
            raise ValueError("somente loopback")
        dados, endereco = udp.recvfrom(65535)
        resposta = self.responder(endereco, dados)
        if resposta is not None:
            if len(resposta) > 65507:
                raise ValueError("estado excede o limite do protótipo UDP")
            udp.sendto(resposta, endereco)


def _inventario_valido(estado):
    """Uma unidade tem uma origem única e uma pilha só contém itens iguais."""
    vistos, pilhas = set(), {}
    for campo in ("mochila", "chao"):
        for indice, par in enumerate(estado[campo]):
            if type(par) is not list or len(par) != 2:
                return False
            chave, item = par
            if (type(chave) is not list or len(chave) != 4
                    or type(item) is not list or len(item) != 3
                    or any(type(x) is not str or not x.strip() or len(x) > 128
                           for x in (*chave[:3], item[0]))
                    or any(type(x) is not int or not 0 <= x < 2**63
                           for x in (chave[3], *item[1:]))):
                return False
            identidade = tuple(chave)
            if identidade in vistos:
                return False
            vistos.add(identidade)
            if campo == "mochila":
                pos = estado["posicoes"][indice]
                if pilhas.setdefault(pos, item) != item:
                    return False
    return True


class ClienteColeta:
    """Um pedido por vez. Para tentar novamente, reenviar o mesmo datagrama."""

    def __init__(self, canal, servidor):
        self.sessao = canal.sessao
        self.servidor = servidor
        self.seq = 0
        self.estado = None
        self.pendente = None
        self._partes = []
        self._serie = None

    def pedir(self, acao, objeto=None, *, posicao=None):
        if self.pendente is not None:
            raise ValueError("aguardando confirmação")
        if acao == "mover":
            if objeto is None or type(posicao) is not int or not 0 <= posicao < 2**63 - 1:
                raise ValueError("movimento inválido")
        elif posicao is not None:
            raise ValueError("posição inesperada")
        self.seq += 1
        self.pendente = json.dumps(dict(sessao=self.sessao, seq=self.seq, acao=acao,
                                         objeto=objeto.chave() if objeto else None,
                                         **({"posicao": posicao} if acao == "mover" else {}))).encode()
        return self.pendente

    def concluir(self, trocar, *, tentativas=3):
        """trocar envia um pedido e devolve (bytes, endereço) com espera limitada."""
        if self.pendente is None or type(tentativas) is not int or tentativas < 1:
            raise ValueError("pedido ou limite de tentativas inválido")
        falhas = 0
        while self.pendente is not None:
            pedido = self.pendente
            try:
                resposta = trocar(pedido)
            except TimeoutError:
                resposta = None
            if resposta is not None and self.receber(*resposta):
                return self.estado
            falhas = falhas + 1 if pedido == self.pendente else 0
            if falhas >= tentativas:
                raise TimeoutError("pedido preservado para retomar a transferência")

    def receber(self, dados, endereco):
        """True só ao concluir. Após página parcial, enviar o novo pendente."""
        if endereco != self.servidor or self.pendente is None:
            return False
        try:
            novo = json.loads(dados.decode("utf-8"))
        except (ValueError, RecursionError):
            return False
        if type(novo) is dict and "pagina" in novo:
            if (set(novo) != {"sessao", "seq", "revisao", "pagina", "total", "trecho"}
                    or novo["sessao"] != self.sessao or novo["seq"] != self.seq
                    or any(type(novo[k]) is not int for k in ("seq", "revisao", "pagina", "total"))
                    or novo["revisao"] <= (self.estado["revisao"] if self.estado else 0)
                    or not 2 <= novo["total"] <= _MAX_PARTES
                    or novo["pagina"] != len(self._partes)
                    or type(novo["trecho"]) is not str or not novo["trecho"].isascii()
                    or not 0 < len(novo["trecho"]) <= _PARTE):
                return False
            serie = novo["revisao"], novo["total"]
            if self._serie is not None and self._serie != serie:
                return False
            if novo["pagina"] + 1 < novo["total"]:
                if len(novo["trecho"]) != _PARTE:
                    return False
                self._serie = serie
                self._partes.append(novo["trecho"])
                self.pendente = json.dumps(dict(sessao=self.sessao, seq=self.seq,
                                                  revisao=serie[0], pagina=len(self._partes))).encode()
                return False
            try:
                novo = json.loads("".join(self._partes + [novo["trecho"]]))
            except (ValueError, RecursionError):
                return False
            if type(novo) is not dict or novo.get("revisao") != serie[0]:
                return False
        elif self._partes:
            return False
        if (type(novo) is not dict or novo.get("sessao") != self.sessao
                or type(novo.get("seq")) is not int or novo["seq"] != self.seq
                or type(novo.get("revisao")) is not int or novo["revisao"] <= 0
                or (self.estado and novo["revisao"] <= self.estado["revisao"])
                or type(novo.get("resultado")) is not str or type(novo.get("maos")) is not dict
                or any(type(novo.get(k)) is not list for k in ("chao", "mochila", "posicoes"))
                or len(novo["posicoes"]) != len(novo["mochila"])
                or any(type(p) is not int or not 0 <= p < 2**63 - 1 for p in novo["posicoes"])
                or not _inventario_valido(novo)):
            return False
        self.estado = novo
        self._partes.clear()
        self._serie = None
        self.pendente = None
        return True
