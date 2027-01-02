"""M → T. Dois brotos do s05, uma decisão SQLite para a dupla inteira."""
from contextlib import closing
import ctypes
import json
import sqlite3
import time

from ensaio_transferencia_127 import END, HASH, exigir, obs

BASE = bytes.fromhex("027b01010276010100000101007f0101" + "02e80000"*56)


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
        self.origem = None
        self.ate = 0

    def tecla(self, lado, agora, n):
        if agora >= self.ate:
            self.origem = None
        if self.origem is None:
            if (n, 2-n)[lado]:
                self.origem = lado
                self.ate = agora + 10
            return None
        if self.origem != lado:
            origem, self.origem = self.origem, None
            return origem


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
        if self.oferta.origem is not None and agora >= self.oferta.ate:
            self.oferta.origem = None
            print("Oferta expirada. Nenhum broto transferido.", flush=True)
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
        pedido = self.oferta.tecla(lado, agora, self.estado[1])
        if pedido is not None:
            self.c.pedido.value = pedido
        elif self.oferta.origem is not None:
            print(f"P{lado+1} oferece um broto. P{2-lado} confirma em 10 s com {'QH'[1-lado]}.", flush=True)
        else:
            print("Sem broto para oferecer.", flush=True)

    def transacao(self):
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
        if all(c.pronto[:]):
            aviso = confirmar_pausa(rsp, self.log, lambda: self.sl.u32(obs.mc.FRAME))
            try:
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
                self.log("saldo_dupla", versao=self.estado[0], p1=novo, p2=2-novo, origem=origem,
                         automatico=bool(c.prova), pid=self.d.proc.pid)
                if i == 0:
                    print(f"Brotos salvos | P1 {novo} | P2 {2-novo} | Q e H oferecem ou aceitam.", flush=True)
                if origem != 2:
                    self.concluida = True
            finally:
                retomar_janela(rsp, self.log, aviso)
        else:
            exigir(origem != 2 and not c.prova, "mochila inicial indisponível")
            if i == 0:
                print("Troca recusada. Parem na casa, fechem os menus e esvaziem as mãos.", flush=True)
        esperar()
        if i == 0:
            c.pedido.value = -1
        esperar()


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
