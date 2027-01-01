"""Chamada original do modelo do menu. Usar apenas na carga s05 pausada."""
import json
import re
import select
import time


CHAMADA = 0x800F35E8
LEGADO = bytes.fromhex("48314a18")
NATIVO = bytes.fromhex("4bf70f65")


from conexao_segura import quadro_inicial


def controles(tmp, lado, automatico=False, *, mao=False):
    abrir, voltar = (("M", "N"), ("U", "O"))[lado]
    if automatico:
        inicio = 29 + lado * 43
        def pulso(t):
            return f"clamp((timer(300)*300-{t})*40,0,1)*clamp(({t+.5}-timer(300)*300)*40,0,1)"
        abrir, voltar = pulso(inicio), pulso(inicio+19)
    for nome, tecla in (("WiimoteNew.ini", "+"), ("GCPadNew.ini", "Start")):
        p = tmp/"Config"/nome
        texto = p.read_text(encoding="utf8")
        botoes = [(tecla, abrir), ("B", voltar)]
        if mao and not automatico:
            botoes.append(("A", ("V", "P")[lado]))
        for botao, valor in botoes:
            padrao = r"^(Buttons/" + re.escape(botao) + r" = )$"
            texto, n = re.subn(padrao, lambda m: m[1]+valor, texto, count=1, flags=re.M)
            if n != 1:
                raise RuntimeError("controle de menu indisponivel")
        p.write_text(texto, encoding="utf8")


def preparar(d, pid, pasta, log):
    def conferir():
        if d.get_pid() != pid:
            raise RuntimeError("PID divergente")
        return bytes(d.read_bytes(CHAMADA, 4))

    anterior = conferir()
    if (anterior != LEGADO or d.read_bytes(0x80570FF4, 4) != (quadro_inicial(d)).to_bytes(4, "big")
            or d.read_bytes(0x805706E8, 4) != (12).to_bytes(4, "big")):
        raise RuntimeError("desvio inesperado")
    arquivo = pasta / f"menu_{pid}_{time.time_ns()}.json"
    dados = dict(pid=pid, endereco=CHAMADA, hex=anterior.hex())
    with arquivo.open("x", encoding="utf8") as arq:
        json.dump(dados, arq)
    if json.loads(arquivo.read_text(encoding="utf8")) != dados:
        raise RuntimeError("backup divergente")
    log("backup_menu", **dados)

    def restaurar():
        atual = conferir()
        if atual not in (LEGADO, NATIVO):
            raise RuntimeError("chamada substituida")
        if atual == NATIVO:
            d.write_bytes(CHAMADA, anterior)
        if conferir() != anterior:
            raise RuntimeError("restauracao divergente")
        if atual == NATIVO:
            log("rollback_menu", **dados)

    def ativar():
        atual = conferir()
        if atual == NATIVO:
            return  # ja instalada (permanece ate o encerramento da sessao)
        if atual != anterior:
            raise RuntimeError("chamada modificada desde o backup")
        if json.loads(arquivo.read_text(encoding="utf8")) != dados:
            raise RuntimeError("backup do menu alterado")
        try:
            d.write_bytes(CHAMADA, NATIVO)
            if conferir() != NATIVO:
                raise RuntimeError("chamada nativa nao instalada")
            log("nativo", pid=pid, hex=NATIVO.hex())
        except Exception:
            restaurar()
            raise
    return ativar, restaurar


def instalar(d, pid, pasta, log):
    ativar, restaurar = preparar(d, pid, pasta, log)
    ativar()
    return restaurar


class JanelaMenu:
    """Chamada nativa instalada na construcao do painel e mantida aberta
    a sessao: restaura-la no fim da construcao congela o quadro ao fechar
    o menu (sonda EV-32). A restauracao acontece so em finalizar()."""
    INICIO = 0x800FAB6C
    FIM = 0x800F9E14

    def __init__(self, rsp, d, pid, pasta, log, ao_concluir=None):
        import medir_eventos_s05 as coleta
        self.coleta = coleta
        self.rsp, self.log = rsp, log
        self.ao_concluir = ao_concluir
        self.ativar, self.restaurar = preparar(d, pid, pasta, log)
        self.esperado = self.INICIO
        self.instalados = set()
        self._ponto(self.INICIO, True)

    def _ponto(self, pc, instalar):
        self.coleta.ponto_interno(self.rsp, pc, instalar, self.log)
        (self.instalados.add if instalar else self.instalados.discard)(pc)

    def _remover(self, pc):
        # Apos uma pausa assincrona (byte 0x03) o stub devolve resposta
        # vazia ao z1 e so o processa depois do continuar (sonda EV-32).
        # Remover rodando e pausar de novo; conferir a pausa antes de sair.
        try:
            self._ponto(pc, False)
            return
        except Exception:
            pass
        try:
            self.coleta.continuar(self.rsp)
        except Exception:
            # O pacote OK atrasado do z1 pode estar na frente do ack do $c.
            self._drenar_ate_ack()
        try:
            self._ponto(pc, False)
        finally:
            self.rsp.sendall(b"\x03")
            self.coleta.ler_pausa(self.rsp, self.log)

    def _drenar_ate_ack(self):
        self.rsp.sendall(b"$c#63")
        lidos = bytearray()
        while b"+" not in lidos:
            if not select.select([self.rsp], [], [], 5)[0]:
                raise RuntimeError("retomada nao confirmada")
            parte = self.rsp.recv(1)
            if not parte or len(lidos) > 8192:
                raise RuntimeError("retomada nao confirmada")
            lidos.extend(parte)

    def verificar(self, sl):
        if not select.select([self.rsp], [], [], 0)[0]:
            return
        c = self.coleta
        pc, _ = c.ler_pausa(self.rsp, self.log)
        if (int(pc, 16) != self.esperado or sl.u32(c.mc.MODO) != 8
                or sl.u32(c.mc.CENA) != 12):
            raise RuntimeError("parada fora do painel s05")
        atual = self.esperado
        self._ponto(atual, False)
        # Se a troca falhar, o jogo segue pausado neste ponto: finalizar()
        # tenta restaurar a chamada e remover os breakpoints restantes.
        if atual == self.INICIO:
            self.ativar()
            self.esperado = self.FIM
        else:
            # NAO restaurar a chamada aqui: o desvio legado congela a
            # saida do painel. O patch sai apenas em finalizar().
            if self.ao_concluir is not None:
                self.ao_concluir()
            self.esperado = self.INICIO
        self._ponto(self.esperado, True)
        c.continuar(self.rsp)

    def finalizar(self):
        # Restaura a chamada e remove os breakpoints mesmo se um passo
        # falhar; so retorna sem erro quando os dois forem conferidos.
        erros = []
        try:
            self.restaurar()
        except Exception as erro:
            erros.append(erro)
        for pc in sorted(self.instalados | {self.esperado}):
            try:
                self._remover(pc)
            except Exception as erro:
                erros.append(erro)
        if erros:
            raise RuntimeError("restauracao do menu nao conferida") from erros[0]
