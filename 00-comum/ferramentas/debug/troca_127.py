"""M → T. Dois brotos do s05, uma decisão SQLite para a dupla inteira.

Novas funcionalidades:
- Detecção de proximidade com distância configurável
- Indicação visual de oferta de item
- Transação de entrega segura com snapshot verificável
"""
from contextlib import closing
import ctypes
import json
import math
import sqlite3
import time

from ensaio_transferencia_127 import END, HASH, exigir, obs

BASE = bytes.fromhex("027b01010276010100000101007f0101" + "02e80000"*56)

# Configuração padrão de proximidade
DISTANCIA_MAXIMA_OFERTA = 130.0  # unidades
QUADROS_ESTAVEIS_PROXIMIDADE = 3


class ProximidadeOferta:
    """Detecta proximidade estável entre dois jogadores para oferta de item."""

    def __init__(self, distancia_maxima=DISTANCIA_MAXIMA_OFERTA,
                 quadros_estaveis=QUADROS_ESTAVEIS_PROXIMIDADE, passo=1):
        self.passo = passo
        self.distancia_maxima = distancia_maxima
        self.quadros_estaveis = quadros_estaveis
        self.quadros_consecutivos = 0
        self.ultima_distancia = None
        self.proximidade_confirmada = False
        self.quadro_confirmacao = None

    def atualizar(self, pos_local, pos_remoto, quadro_atual):
        distancia = math.dist(pos_local, pos_remoto)
        anterior = self.proximidade_confirmada
        if not math.isfinite(distancia) or distancia > self.distancia_maxima:
            self._resetar()
        elif quadro_atual != self.quadro_confirmacao:
            if quadro_atual != (self.quadro_confirmacao or 0) + self.passo:
                self._resetar()
            self.quadro_confirmacao = quadro_atual
            self.quadros_consecutivos += 1
            self.proximidade_confirmada = self.quadros_consecutivos >= self.quadros_estaveis
        self.ultima_distancia = distancia
        if anterior != self.proximidade_confirmada:
            return dict(evento="proximidade_confirmada" if self.proximidade_confirmada
                        else "proximidade_cancelada", distancia=distancia, quadro=quadro_atual)

    def _resetar(self):
        self.quadros_consecutivos = 0
        self.proximidade_confirmada = False
        self.quadro_confirmacao = None
        self.ultima_distancia = None

    def esta_proximo(self):
        return self.proximidade_confirmada

    def obter_distancia(self):
        return self.ultima_distancia


class IndicadorVisualOferta:
    """Temporizador de diagnóstico do console, sem desenho no jogo."""

    def __init__(self):
        self.oferta_ativa = False
        self.origem_oferta = None
        self.tempo_inicio = 0
        self.tempo_expiracao = 10.0  # segundos
        self.mensagem_exibida = False

    def ativar(self, origem, tempo_atual):
        """Ativa a indicação visual de oferta."""
        self.oferta_ativa = True
        self.origem_oferta = origem
        self.tempo_inicio = time.monotonic()
        self.mensagem_exibida = False

    def desativar(self):
        self.oferta_ativa = False
        self.origem_oferta = None
        self.tempo_inicio = 0
        self.mensagem_exibida = False

    def atualizar(self, tempo_atual=None):
        """Atualiza o estado do indicador visual.

        Args:
            tempo_atual: Tempo atual (usa time.monotonic() se não fornecido)

        Returns:
            dict com evento visual ou None
        """
        if not self.oferta_ativa:
            return None

        if tempo_atual is None:
            tempo_atual = time.monotonic()

        tempo_decorrido = tempo_atual - self.tempo_inicio

        if tempo_decorrido >= self.tempo_expiracao:
            self.desativar()
            return {"evento": "indicador_expirado", "tempo": tempo_decorrido}

        if not self.mensagem_exibida and tempo_decorrido > 0.5:
            self.mensagem_exibida = True
            return {
                "evento": "indicador_exibido",
                "origem": self.origem_oferta,
                "tempo_restante": self.tempo_expiracao - tempo_decorrido
            }

        return None

    def esta_ativo(self):
        return self.oferta_ativa


def grade(n):
    exigir(type(n) is int and 0 <= n <= 2, "saldo inválido")
    slot = bytes((0, 127, n, 1)) if n else bytes.fromhex("02e80000")
    return BASE[:12] + slot + BASE[16:]


def saldo(banco, anterior=None, origem=None):
    with closing(sqlite3.connect(banco, timeout=2)) as db, db:
        db.execute("PRAGMA synchronous=FULL")
        db.execute("CREATE TABLE IF NOT EXISTS dupla(id INTEGER PRIMARY KEY CHECK(id=1), "
                   "base TEXT, versao INTEGER, p1 INTEGER CHECK(p1 BETWEEN 0 AND 2))")
        db.execute("INSERT OR IGNORE INTO dupla VALUES(1,?,0,1)", (HASH,))
        if anterior is not None:
            db.execute("CREATE TABLE IF NOT EXISTS entregas(versao INTEGER PRIMARY KEY, "
                       "origem INTEGER, antes INTEGER, depois INTEGER, instante INTEGER)")
            v, n = anterior
            exigir(origem in (0, 1), "lado inválido")
            novo = n + (1 if origem else -1)
            grade(novo)
            exigir(db.execute("UPDATE dupla SET versao=versao+1,p1=? WHERE id=1 "
                              "AND base=? AND versao=? AND p1=?", (novo, HASH, v, n)).rowcount == 1,
                   "oferta já usada ou versão divergente")
            db.execute("INSERT INTO entregas VALUES(?,?,?,?,?)",
                       (v+1, origem, n, novo, time.time_ns()))
        base, v, n = db.execute("SELECT base,versao,p1 FROM dupla WHERE id=1").fetchone()
        exigir(base == HASH and type(v) is int and v >= 0, "partida incompatível")
        grade(n)
        return v, n


class Canal:
    def __init__(self, ctx, banco, prova, raio=DISTANCIA_MAXIMA_OFERTA):
        self.banco = banco
        self.prova = prova
        exigir(math.isfinite(raio) and 0 < raio <= 180, "raio inválido")
        self.raio = raio
        self.sondar = False
        self.exigir_mao = False
        self.aceite = ctx.Array("d", [-1, 0, 0, 0])
        self.guarda = ctx.Value("i", 0)
        self.ofertante = ctx.Value("i", -1)
        self.amostras = [ctx.Array("d", 10) for _ in range(2)]
        self.pedido = ctx.Value("i", 2)  # 2 restaura o saldo ao abrir
        self.pronto = ctx.Array("i", 2)
        self.pids = ctx.Array("i", 2)
        self.barreira = ctx.Barrier(2, timeout=8)


class Oferta:
    def __init__(self):
        self.origem = -1  # -1 significa "sem oferta"
        self.ate = float('inf')  # infinito = sem expiração definida
        self.proximidade = ProximidadeOferta()
        self.indicador = IndicadorVisualOferta()

    def _tem_oferta(self):
        return self.origem != -1

    def _limpar_oferta(self):
        self.origem = -1
        self.ate = float('inf')
        self.indicador.desativar()

    def tecla(self, lado, agora, n, pos_local=None, pos_remoto=None, quadro=None):
        # Atualiza proximidade se posições fornecidas
        if pos_local is not None and pos_remoto is not None and quadro is not None:
            evento_prox = self.proximidade.atualizar(pos_local, pos_remoto, quadro)
            if not self.proximidade.esta_proximo():
                self._limpar_oferta()
                return None
            if evento_prox:
                self._log_proximidade(evento_prox)

        if self._tem_oferta() and agora >= self.ate:
            self._limpar_oferta()
            # Não retorna aqui - continua para processar nova oferta se houver
        if not self._tem_oferta():
            if (n, 2-n)[lado]:
                self.origem = lado
                self.ate = agora + 10
                # Ativa indicador visual se proximidade confirmada
                if self.proximidade.esta_proximo():
                    self.indicador.ativar(lado, time.monotonic())
            return None
        if self.origem != lado:
            origem, self.origem = self.origem, -1
            self.indicador.desativar()
            return origem

    def _log_proximidade(self, evento):
        """Log de eventos de proximidade para debug."""
        print(f"Proximidade: {evento['evento']} | dist={evento.get('distancia', 0):.1f} quadro={evento.get('quadro', 0)}", flush=True)

    def atualizar_indicador(self, tempo_atual):
        """Atualiza o indicador visual."""
        return self.indicador.atualizar(tempo_atual)

    def verificar_proximidade(self, pos_local, pos_remoto, quadro):
        """Verifica proximidade e retorna se pode oferecer."""
        evento = self.proximidade.atualizar(pos_local, pos_remoto, quadro)
        return self.proximidade.esta_proximo()


def objeto_ofertavel(a, esperada, jogador):
    """Apenas a unidade que saiu da quarta célula, nunca o visual do slot 5."""
    if not a or a.contexto[:3] != (12, 33, jogador) or a.mao != "candidato 007f0101":
        return None
    ler = a.palavras.__getitem__
    if esperada != BASE or obs.audit._mao(ler) != obs.audit.Celula(127, 1, 1):
        return None
    if any(ler(obs.BASE+k) != int.from_bytes(grade(0)[k:k+4], "big") for k in range(0, 240, 4)):
        return None
    return ler(jogador+0xA48)


class Guarda:
    def __init__(self, a, objeto):
        exigir(objeto and objeto == objeto_ofertavel(a, BASE, a.contexto[2]), "objeto divergente")
        self.prova = obs.Tentativa(a)
        self.ultimo = a.quadro
        self.fim = 0

    def observar(self, a):
        if not a or a.quadro == self.ultimo:
            return False
        exigir(a.contexto == self.prova.inicio.contexto and a.quadro > self.ultimo,
               "geração da mão divergente")
        self.ultimo = a.quadro
        self.prova.acompanhar(a)
        exigir(not self.prova.conflito, "guarda divergente")
        if a.mao == "sem vínculo":
            c = self.prova.conferir(a)
            exigir(c.resultado == obs.TRANSFERENCIA_CONFIRMADA and c.alteradas == (3,),
                   "guarda sem retirada comprovada")
            self.fim += 1
        return self.fim >= 3


class Troca:
    def __init__(self, dupla, sl, log):
        self.d, self.sl, self.log = dupla, sl, log
        self.c = dupla.mundos.troca
        self.i = dupla.lado
        self.c.pids[self.i] = dupla.proc.pid
        self.oferta = Oferta() if self.i == 0 else None
        self.teclas = (True, True)
        self.inicio = time.monotonic()
        self.estado = saldo(self.c.banco)
        self.atual = BASE
        self.backup = dupla.pasta / f"mochila{self.i}.json"
        self.concluida = False
        self.perto = False
        self.objetos = (0, 0)
        self.ultimo = 0
        self.seguidos = 0
        self.anterior = None
        self.aviso = -1
        self.mao = None
        self.reserva = None
        self.identidade = None
        self.fotos = iter((34, 40, 44, 51, 60, 76, 86, 94, 100))
        self.foto_em = next(self.fotos)
        self.faixa = [ProximidadeOferta(self.c.raio, passo=2) for _ in range(2)]

    def ler(self):
        d = self.d
        exigir(d.proc.poll() is None and d.d.get_pid() == d.proc.pid, "PID da mochila")
        return self.sl.ler(obs.BASE, 240)

    def livre(self):
        a = obs.capturar(self.sl)
        return bool(a and a.mao == "sem vínculo" and a.contexto[:2] == (12, 33)
                    and self.d.monitor_ok() and self.ler() == self.atual
                    and obs.audit.limite_pilha(self.sl.u32, 127) == 99)

    def gravar(self, novo):
        exigir(self.ler() == self.atual and self.livre(), "mochila mudou")
        self.d.d.write_bytes(END, novo[12:16])
        self.atual = novo
        exigir(self.ler() == novo, "escrita não confirmada")
        self.log("troca_slot", valor=novo[12:16].hex(), quadro=self.sl.u32(obs.mc.FRAME), pid=self.d.proc.pid)

    def restaurar(self):
        # Chamado pela bancada após a pausa final, com o leitor já fechado.
        d = self.d.d
        if self.atual != BASE:
            exigir(d.get_pid() == self.d.proc.pid and bytes(d.read_bytes(obs.BASE, 240)) == self.atual
                   and json.loads(self.backup.read_text()) == [self.d.proc.pid, BASE.hex()],
                   "restauração da mochila recusada")
            d.write_bytes(END, BASE[12:16])
            exigir(bytes(d.read_bytes(obs.BASE, 240)) == BASE, "rollback da mochila")
        if bytes(d.read_bytes(obs.BASE, 240)) == BASE:
            self.log("mochila_restaurada", pid=self.d.proc.pid)
        else:
            self.log("mochila_nativa_divergente", pid=self.d.proc.pid)

    def publicar(self):
        from ensaio_motion_udp import ep, LOCAL
        frame = self.sl.u32(obs.mc.FRAME)
        if frame and frame == self.ultimo and self.c.pedido.value < 0:
            return
        a = obs.capturar(self.sl)
        if not a or self.sl.u32(obs.mc.FRAME) != a.quadro:
            a = obs.capturar(self.sl)
        obj = -1
        if self.c.sondar and a and a.quadro != getattr(self, "amostrado", None):
            self.amostrado = a.quadro
            self.log("sonda_mao", quadro=a.quadro, mao=a.mao, slot=self.ler()[12:16].hex())
        if a and a.contexto[:3] == (12, 33, LOCAL) and self.d.monitor_ok():
            if self.c.exigir_mao:
                obj = objeto_ofertavel(a, self.atual, LOCAL) or -1
                if obj > 0:
                    self.mao = a
            if a.mao == "sem vínculo" and self.ler() == self.atual:
                obj = 0
        xyz = self.sl.floats(LOCAL + ep.L.ATOR_POS_AUTH, 3)
        if (obj < 0 or not xyz or not all(map(math.isfinite, xyz))
                or self.sl.u32(obs.mc.FRAME) != a.quadro):
            if self.c.prova and frame != getattr(self, "ruim", None):
                self.ruim = frame
                self.log("amostra_recusada", quadro=frame, mao=a.mao if a else None,
                         contexto=a.contexto if a else None, slot=self.ler()[12:16].hex())
            self.c.amostras[self.i][:] = [0]*10
            self.seguidos = self.ultimo = 0
            return
        if a.quadro != self.ultimo:
            self.seguidos = self.seguidos + 1 if a.quadro == self.ultimo+2 and self.anterior == obj else 1
            self.ultimo, self.anterior = a.quadro, obj
            self.instante = time.monotonic()
        self.c.amostras[self.i][:] = [self.d.proc.pid, self.i, self.instante, a.quadro,
                                      self.seguidos, *xyz, obj, self.estado[0]]

    def proximos(self, pausado=False):
        a, b = [x[:] for x in self.c.amostras]
        agora = time.monotonic()
        if not all(r[0] == self.c.pids[i] > 0 and r[1] == i and r[3] > 0
                   and r[9] == self.estado[0] and (pausado or (r[4] >= 1 and 0 <= agora-r[2] < .65))
                   for i, r in enumerate((a,b))) or a[0] == b[0]:
            for faixa in self.faixa:
                faixa._resetar()
            return False
        self.objetos = int(a[8]), int(b[8])
        self.distancia = math.dist(a[5:8], b[5:8])
        self.quadros = int(a[3]), int(b[3])
        if pausado:
            return self.distancia <= self.c.raio
        for faixa, quadro in zip(self.faixa, self.quadros):
            faixa.atualizar(a[5:8], b[5:8], quadro)
        return all(x.esta_proximo() for x in self.faixa)

    def esperar_guarda(self):
        # A limpeza do objeto pertence ao jogo. Só a grade já guardada entra em T.
        origem, objeto, versao, limite = self.c.aceite[:]
        if origem < 0:
            self.reserva = None
            return False
        exigir(self.estado[0] == versao and time.monotonic() < limite, "reserva expirada")
        mundo = obs.mc.ler(self.sl)
        exigir(mundo and (mundo.cena, mundo.mapa) == (12, 33), "saiu da área")
        from ensaio_motion_udp import LOCAL, ep
        xyz = self.sl.floats(LOCAL+ep.L.ATOR_POS_AUTH, 3)
        exigir(xyz and self.sl.u32(obs.mc.JOGADOR) == LOCAL, "jogador ausente")
        par = self.c.amostras[1-self.i][:]
        exigir(par[0] == self.c.pids[1-self.i] and time.monotonic()-par[2] < .8
               and math.dist(xyz, par[5:8]) <= self.c.raio, "par afastado")
        self.c.amostras[self.i][2:8] = [time.monotonic(), mundo.frame, 0, *xyz]
        if self.i == origem:
            if self.reserva is None:
                self.reserva = Guarda(self.mao, int(objeto))
            exigir(mundo.contexto in (obs.mc.Contexto.LIVRE, obs.mc.Contexto.MENU,
                                      obs.mc.Contexto.CONTROLE_BLOQUEADO), "contexto divergente")
            if self.reserva.observar(obs.capturar(self.sl)):
                self.c.guarda.value = 1
        else:
            exigir(self.livre(), "destino mudou durante a guarda")
        if self.c.guarda.value:
            self.c.barreira.wait()
            if self.i == 0:
                self.c.aceite[:] = [-1, 0, 0, 0]
                self.c.guarda.value = 0
                self.c.pedido.value = int(origem)
            self.c.barreira.wait()
        return True

    def ciclo(self):
        if self.c.exigir_mao:
            try:
                if self.esperar_guarda():
                    return
            except BaseException:
                self.c.barreira.abort()
                raise
        if self.c.sondar and not self.i and time.monotonic()-self.inicio >= self.foto_em:
            from ensaio_item_parceiro import foto
            foto(self.d.proc.pid, self.d.pasta / f"{self.d.proc.pid}_{time.time_ns()}.png", self.log)
            self.foto_em = next(self.fotos, math.inf)
        if self.c.pedido.value == -1:
            self.publicar()
            if self.i == 0:
                self.perto = self.proximos()
                if self.oferta._tem_oferta() and (
                        not self.perto or self.objetos != self.identidade or time.monotonic() >= self.oferta.ate):
                    self.log("oferta_cancelada", motivo="prazo" if time.monotonic() >= self.oferta.ate else "contexto")
                    self.oferta._limpar_oferta()
                    self.c.ofertante.value = -1
                    print("Oferta cancelada.", flush=True)
            if self.aviso != self.c.ofertante.value:
                self.aviso = self.c.ofertante.value
                self.log("oferta_compartilhada", origem=self.aviso, lado=self.i)
        if self.c.prova and self.concluida and time.monotonic()-self.inicio > 100:
            if not getattr(self, "reconferido", False) and self.livre():
                self.log("saldo_apos_menu", pid=self.d.proc.pid, valor=self.atual[12:16].hex())
                self.reconferido = True
        if self.i == 0 and self.c.pedido.value == -1:
            self.controles()
        if self.c.pedido.value >= 0:
            try:
                self.transacao()
            except BaseException:
                self.c.barreira.abort()
                raise

    def controles(self):
        agora = time.monotonic()
        if self.c.prova:
            if int(agora) != getattr(self, "ultimo_log", None):
                self.ultimo_log = int(agora)
                self.log("faixa", perto=self.perto, amostras=[x[:] for x in self.c.amostras])
            t = agora - self.inicio
            if self.concluida:
                if t > 105:
                    self.d.parar.set()
                return
            origem = self.c.prova - 1
            if 3 < t < 7 and not getattr(self, "teste_prazo", False) and self.perto:
                self.pressionar(origem, agora)
                self.teste_prazo = True
            if 18 < t < 22 and not self.oferta._tem_oferta():
                self.pressionar(origem, agora)
            if 22 < t < 24 and self.oferta._tem_oferta():
                self.pressionar(1-origem, agora)
            exigir(t < 26, "prova de entrega sem confirmação")
            return

        u = ctypes.windll.user32
        pid = ctypes.c_ulong()
        u.GetWindowThreadProcessId(u.GetForegroundWindow(), ctypes.byref(pid))
        agora_teclas = tuple(bool(u.GetAsyncKeyState(ord(k)) & 0x8000) for k in "QH")
        if pid.value in self.c.pids[:] and sum(agora_teclas) == 1:
            lado = agora_teclas.index(True)
            if not self.teclas[lado]:
                self.pressionar(lado, agora)
        self.teclas = agora_teclas

    def pressionar(self, lado, agora):
        if not self.perto:
            print("Aproxime os jogadores, feche os menus e aguarde três quadros.", flush=True)
            return
        if getattr(self.c, "exigir_mao", False):
            dono = self.oferta.origem if self.oferta._tem_oferta() else lado
            if not self.objetos[dono] or self.objetos[1-dono] or self.estado[1] != 1:
                return
        self.identidade = self.objetos
        pedido = self.oferta.tecla(lado, agora, self.estado[1])
        self.c.ofertante.value = self.oferta.origem
        self.log("oferta_tecla", lado=lado, quadros=self.quadros, distancia=self.distancia,
                 versao=self.estado[0], pids=self.c.pids[:],
                 objetos=self.objetos, pedido=pedido)
        if pedido is not None:
            if getattr(self.c, "exigir_mao", False):
                self.c.aceite[:] = [pedido, self.objetos[pedido], self.estado[0], agora+40]
                print("Aceito. Guarde o broto na quarta posição e feche o menu.", flush=True)
            else:
                self.c.pedido.value = pedido
        elif self.oferta._tem_oferta():
            print(f"P{lado+1} oferece um broto. P{2-lado} confirma em 10 s com {'QH'[1-lado]}.", flush=True)
        else:
            print("Sem broto para oferecer.", flush=True)

    def transacao(self):
        """Executa a transação de entrega do item com snapshot verificável."""
        from sonda_reencontro import confirmar_pausa, retomar_janela
        c, i = self.c, self.i
        esperar = c.barreira.wait
        origem = c.pedido.value
        v, n = self.estado

        if origem == 2:
            origem_debito = 0 if n == 0 else 1
            novo = n
        else:
            origem_debito = origem
            novo = n + (1 if origem else -1)

        destino = grade((novo, 2-novo)[i])
        rsp = self.d.janela_menu.rsp
        c.pronto[i] = self.livre()
        esperar()
        if not all(c.pronto[:]):
            exigir(origem != 2, "carga inicial divergente")
            esperar()
            if i == 0:
                c.pedido.value = -1
            esperar()
            return

        aviso = confirmar_pausa(rsp, self.log, lambda: self.sl.u32(obs.mc.FRAME))
        try:
            if origem != 2:
                self.publicar()
                esperar()
                exigir(self.proximos(pausado=True) and self.objetos == (0, 0), "distância mudou")
            # Snapshot verificável antes da transação
            snapshot_antes = self._criar_snapshot()
            self.log("snapshot_antes", snapshot=snapshot_antes)

            exigir(self.livre() and saldo(c.banco) == self.estado, "partida mudou")

            if origem == 2:
                dados = [self.d.proc.pid, self.atual.hex()]
                with self.backup.open("x") as arq:
                    json.dump(dados, arq)
                exigir(json.loads(self.backup.read_text()) == dados, "backup inválido")

            esperar()
            for lado in (origem_debito, 1-origem_debito):
                if i == lado and destino != self.atual:
                    self.gravar(destino)
                esperar()

            exigir(self.ler() == destino, "grade final divergente")
            esperar()

            if i == 0 and origem != 2:
                saldo(c.banco, self.estado, origem)

            esperar()
            self.estado = saldo(c.banco)
            exigir(self.estado == (v + int(origem != 2), novo), "persistência divergente")

            # Snapshot verificável após a transação
            snapshot_depois = self._criar_snapshot()
            self.log("snapshot_depois", snapshot=snapshot_depois)

            # Verifica integridade da transação
            self._verificar_integridade_transacao(snapshot_antes, snapshot_depois, origem, novo)

            self.log("saldo_dupla", versao=self.estado[0], p1=novo, p2=2-novo, origem=origem,
                     automatico=bool(c.prova), pid=self.d.proc.pid)

            if i == 0:
                print(f"Brotos salvos | P1 {novo} | P2 {2-novo} | Q e H oferecem ou aceitam.", flush=True)

            if origem != 2:
                self.concluida = True

        finally:
            retomar_janela(rsp, self.log, aviso)
        esperar()
        if i == 0:
            c.pedido.value = -1
        esperar()

    def _criar_snapshot(self):
        """Cria snapshot verificável do estado atual."""
        return {
            "banco": str(self.c.banco),
            "grade_atual": self.ler()[12:16].hex(),
            "pid": self.d.proc.pid,
            "quadro": self.sl.u32(obs.mc.FRAME),
            "saldo_banco": saldo(self.c.banco),
            "estado_local": self.estado,
            "timestamp": time.monotonic()
        }

    def _verificar_integridade_transacao(self, antes, depois, origem, novo):
        """Verifica integridade da transação comparando snapshots."""
        # Verifica se o débito/crédito ocorreu corretamente
        v_antes, n_antes = antes["saldo_banco"]
        v_depois, n_depois = depois["saldo_banco"]

        if origem == 2:
            exigir((v_antes, n_antes) == (v_depois, n_depois), "saldo mudou na carga")
        else:
            exigir(v_depois == v_antes+1, "versão divergente")
            n_esperado = n_antes + (1 if origem else -1)
            if n_depois != n_esperado:
                raise RuntimeError(f"Saldo incorreto: esperado {n_esperado}, obtido {n_depois}")

        # Verifica integridade da grade
        grade_esperada = grade((novo, 2-novo)[self.i])
        if depois["grade_atual"] != grade_esperada[12:16].hex():
            raise RuntimeError("Grade final divergente do esperado")

        print(f"Transação verificada: origem={origem}, novo_saldo={novo}", flush=True)


def conferir(pasta, etapa):
    """Recarga, saldo após o menu e encerramento dos dois PIDs da prova."""
    sessoes, pids = set(), set()
    for i in (0, 1):
        linhas = (pasta / f"lado{i}.jsonl").read_text(encoding="utf8").splitlines()
        log = list(map(json.loads, linhas))

        def eventos(tipo):
            return [x for x in log if x["tipo"] == tipo]

        rede, = eventos("rede")
        boot, = eventos("boot")
        pid = boot["pid"]
        pids.add(pid)
        sessoes.add(rede["sessao"])
        exigir(rede["teste"] and rede["lado"] == i, "origem divergente")
        inicio, fim = eventos("saldo_dupla")
        for x, v, n, origem in ((inicio, etapa-1, 2-etapa, 2), (fim, etapa, etapa-1, etapa-1)):
            exigir(x["automatico"] and x["pid"] == pid and x["versao"] == v
                   and (x["p1"], x["p2"], x["origem"]) == (n, 2-n, origem), "saldo incorreto")
        depois, = eventos("saldo_apos_menu")
        esperado = grade((fim["p1"], fim["p2"])[i])[12:16].hex()
        exigir(depois["valor"] == esperado and depois["pid"] == pid, "grade pós-menu")
        exigir(any(fim["tempo"] < x["tempo"] < depois["tempo"] and x["contexto_local"] == "MENU"
                   for x in eventos("rx")), "menu não observado")
        volta, = eventos("mochila_restaurada")
        saida, = eventos("fim")
        exigir(depois["tempo"] < volta["tempo"] <= saida["tempo"]
               and volta["pid"] == saida["pid"] == pid and saida["s05_intacto"]
               and saida["estado_intacto"] and eventos("rollback_ok") and eventos("rollback_delta"),
               "encerramento incompleto")
    exigir(len(sessoes) == 1 and len(pids) == 2, "dupla inválida")


def painel_automatico(tmp):
    # Controle de menu só no perfil descartável da prova.
    import re
    def pulsos(*momentos):
        return "+".join(f"clamp((timer(300)*300-{t})*40,0,1)*clamp(({t+.4}-timer(300)*300)*40,0,1)"
                        for t in momentos)

    for nome, abrir, eixo in (("WiimoteNew.ini", "+", "Nunchuk/Stick"),
                              ("GCPadNew.ini", "Start", "Main Stick")):
        arq = tmp / "Config" / nome
        texto = arq.read_text(encoding="utf8")
        for k, expr in {"Buttons/"+abrir: pulsos(29, 70), "Buttons/B": pulsos(54, 95),
                        "Buttons/A": pulsos(41, 51, 79, 91),
                        eixo+"/Right": pulsos(35, 37, 39, 81, 83, 85, 87),
                        eixo+"/Left": pulsos(43, 45, 47, 49, 77)}.items():
            texto, n = re.subn("^"+re.escape(k)+" = .*", k+" = "+expr, texto, count=1, flags=re.M)
            exigir(n == 1, "tecla ausente no perfil de prova")
        arq.write_text(texto, encoding="utf8")
