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
DISTANCIA_MAXIMA_OFERTA = 10.0  # unidades
QUADROS_ESTAVEIS_PROXIMIDADE = 3


class ProximidadeOferta:
    """Detecta proximidade estável entre dois jogadores para oferta de item."""

    def __init__(self, distancia_maxima=DISTANCIA_MAXIMA_OFERTA,
                 quadros_estaveis=QUADROS_ESTAVEIS_PROXIMIDADE):
        self.distancia_maxima = distancia_maxima
        self.quadros_estaveis = quadros_estaveis
        self.quadros_consecutivos = 0
        self.ultima_distancia = None
        self.proximidade_confirmada = False
        self.quadro_confirmacao = None

    def atualizar(self, pos_local, pos_remoto, quadro_atual):
        """Atualiza o estado de proximidade com as posições atuais.

        Args:
            pos_local: tupla (x, y, z) do jogador local
            pos_remoto: tupla (x, y, z) do jogador remoto
            quadro_atual: número do quadro atual

        Returns:
            dict com estado da proximidade ou None se não houver mudança
        """
        if pos_local is None or pos_remoto is None:
            self._resetar()
            return None

        # Calcula distância 2D (ignora Y)
        dx = pos_local[0] - pos_remoto[0]
        dz = pos_local[2] - pos_remoto[2]
        distancia = math.hypot(dx, dz)

        # Verifica se está dentro da distância máxima
        if distancia <= self.distancia_maxima:
            self.quadros_consecutivos += 1
            if self.quadros_consecutivos >= self.quadros_estaveis and not self.proximidade_confirmada:
                self.proximidade_confirmada = True
                self.quadro_confirmacao = quadro_atual
                return {
                    "evento": "proximidade_confirmada",
                    "distancia": distancia,
                    "quadro": quadro_atual,
                    "quadros_estaveis": self.quadros_consecutivos
                }
        else:
            # Fora da distância - reseta contador mas mantém confirmação se já foi confirmada
            if not self.proximidade_confirmada:
                self.quadros_consecutivos = 0
            elif distancia > self.distancia_maxima * 1.5:
                # Muito longe - cancela confirmação
                self._resetar()
                return {
                    "evento": "proximidade_cancelada",
                    "distancia": distancia,
                    "quadro": quadro_atual
                }

        self.ultima_distancia = distancia
        return None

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
    """Gerencia a indicação visual de oferta de item no jogo."""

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
            v, n = anterior
            exigir(origem in (0, 1), "lado inválido")
            novo = n + (1 if origem else -1)
            grade(novo)
            exigir(db.execute("UPDATE dupla SET versao=versao+1,p1=? WHERE id=1 "
                              "AND base=? AND versao=? AND p1=?", (novo, HASH, v, n)).rowcount == 1,
                   "oferta já usada ou versão divergente")
        base, v, n = db.execute("SELECT base,versao,p1 FROM dupla WHERE id=1").fetchone()
        exigir(base == HASH and type(v) is int and v >= 0, "partida incompatível")
        grade(n)
        return v, n


class Canal:
    def __init__(self, ctx, banco, prova):
        self.banco = banco
        self.prova = prova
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


class Troca:
    def __init__(self, dupla, sl, log):
        self.d, self.sl, self.log = dupla, sl, log
        self.c = dupla.mundos.troca
        self.i = dupla.lado
        self.c.pids[self.i] = dupla.proc.pid
        self.oferta = Oferta()
        self.teclas = (True, True)
        self.inicio = time.monotonic()
        self.estado = saldo(self.c.banco)
        self.atual = BASE
        self.backup = dupla.pasta / f"mochila{self.i}.json"
        self.concluida = False
        self._proximidade_logada = False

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
        self.log("troca_slot", valor=novo[12:16].hex())

    def restaurar(self):
        # Chamado pela bancada após a pausa final, com o leitor já fechado.
        d = self.d.d
        if self.atual != BASE:
            exigir(d.get_pid() == self.d.proc.pid and bytes(d.read_bytes(obs.BASE, 240)) == self.atual
                   and json.loads(self.backup.read_text()) == [self.d.proc.pid, BASE.hex()],
                   "restauração da mochila recusada")
            d.write_bytes(END, BASE[12:16])
            exigir(bytes(d.read_bytes(obs.BASE, 240)) == BASE, "rollback da mochila")
        self.log("mochila_restaurada", pid=self.d.proc.pid)

    def ciclo(self):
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
        quadro = self.sl.u32(obs.mc.FRAME) if self.sl and hasattr(self.sl, 'u32') else None

        # Atualiza indicador visual
        evento_indicador = self.oferta.atualizar_indicador(agora)
        if evento_indicador:
            self._log_indicador(evento_indicador)

        if self.c.prova:
            t = agora - self.inicio
            if self.concluida:
                if t > 105:
                    self.d.parar.set()
                return
            origem = 0 if self.c.prova == 1 else 1
            if 7 < t < 8 and self.oferta.origem is None:
                self.pressionar(origem, agora)
            if 9 < t < 10 and self.oferta.origem is not None:
                self.pressionar(1-origem, agora)
            exigir(t < 18, "prova de entrega sem confirmação")
            return

        # Verifica expiração da oferta
        if self.oferta._tem_oferta() and agora >= self.oferta.ate:
            self.oferta._limpar_oferta()
            print("Oferta expirada. Nenhum broto transferido.", flush=True)

        # Verifica proximidade para oferta (apenas se não há oferta ativa)
        if not self.oferta._tem_oferta():
            pos_local = self._obter_posicao_local()
            pos_remoto = self._obter_posicao_remota()
            quadro = self.sl.u32(obs.mc.FRAME) if self.sl else None
            if pos_local and pos_remoto and quadro:
                pode_oferecer = self.oferta.verificar_proximidade(pos_local, pos_remoto, quadro)
                if not self._proximidade_logada and self.oferta.proximidade.esta_proximo():
                    self._proximidade_logada = True
                    print("Jogadores próximos - oferta disponível (Q/H)", flush=True)
            else:
                self._proximidade_logada = False

        u = ctypes.windll.user32
        pid = ctypes.c_ulong()
        u.GetWindowThreadProcessId(u.GetForegroundWindow(), ctypes.byref(pid))
        agora_teclas = tuple(bool(u.GetAsyncKeyState(ord(k)) & 0x8000) for k in "QH")
        if pid.value in self.c.pids[:] and sum(agora_teclas) == 1:
            lado = agora_teclas.index(True)
            if not self.teclas[lado]:
                self.pressionar(lado, agora)
        self.teclas = agora_teclas

    def _obter_posicao_local(self):
        """Obtém posição do jogador local (X, Y, Z)."""
        if not self.sl:
            return None
        try:
            return self.sl.floats(obs.LOCAL + 0x132, 3)  # LOCAL + 0x132 = posição
        except Exception:
            return None

    def _obter_posicao_remota(self):
        """Obtém posição do jogador remoto via sonda_rx."""
        if not self.c or not hasattr(self.c, 'ultimo_remoto'):
            return None
        remoto = self.c.ultimo_remoto
        if remoto and 'xyz' in remoto:
            return remoto['xyz']
        return None

    def _log_indicador(self, evento):
        """Log de eventos do indicador visual."""
        if evento['evento'] == 'indicador_exibido':
            print(f"Indicador: P{evento['origem']+1} oferece broto | "
                  f"tempo restante: {evento['tempo_restante']:.1f}s", flush=True)
        elif evento['evento'] == 'indicador_expirado':
            print("Indicador: oferta expirada", flush=True)

    def _log_proximidade(self, evento):
        print(f"Proximidade: {evento['evento']} | "
              f"dist={evento.get('distancia', 0):.1f} quadro={evento.get('quadro', 0)}", flush=True)

    def pressionar(self, lado, agora):
        pedido = self.oferta.tecla(lado, agora, self.estado[1])
        if pedido is not None:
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
            return

        aviso = confirmar_pausa(rsp, self.log, lambda: self.sl.u32(obs.mc.FRAME))
        try:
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

    def _criar_snapshot(self):
        """Cria snapshot verificável do estado atual."""
        return {
            "banco": self.c.banco,
            "grade_atual": self.atual[12:16].hex(),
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
            # Caso especial: origem 2 significa que o item já estava no destino
            pass
        else:
            origem_debito = origem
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
