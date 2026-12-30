"""Compara duas mochilas por leitura dos PIDs indicados. UDP local opcional."""
from dataclasses import dataclass

import observar_mochila as obs


@dataclass(frozen=True)
class Transferencia:
    pid: int
    parceiro: int
    codigo: int
    atributo: int
    conferencia: obs.Conferencia
    quadros: tuple
    intervalo_parceiro: tuple


class DuplaMochila:
    """Recebe um par por rodada. Não compara os relógios dos dois jogos."""

    def __init__(self, p1, p2):
        if p1 == p2 or any(type(p) is not int or p <= 0 for p in (p1, p2)):
            raise ValueError("dois PIDs distintos são necessários")
        self.pids = (p1, p2)
        self.confirmadas = {}
        self.ultimos = {}
        self.motivo = None
        self._reiniciar()

    def _reiniciar(self):
        self.series = {pid: obs.Sequencia() for pid in self.pids}
        self.ativo = None
        self.controle = None
        self.finais = []

    def _invalidar(self, motivo):
        self.motivo = motivo
        self._reiniciar()

    def observar(self, par):
        if par.keys() != set(self.pids):
            self._invalidar("identidade divergente")
            raise ValueError(self.motivo)
        for pid, seq in self.series.items():
            a = par[pid]
            if a is None:
                return self._invalidar("lacuna")
            u = self.ultimos.get(pid)
            if u and (a.contexto != u.contexto or a.quadro < u.quadro or
                      (a.quadro == u.quadro and a != u)):
                return self._invalidar("contexto ou quadro incompatível")
            self.ultimos[pid] = a
            seq.observar(a)
        if self.ativo is None:
            if any(len(s.janela) < 3 for s in self.series.values()):
                return
            candidatos = [p for p in self.pids if par[p].mao.startswith("candidato ")]
            if len(candidatos) != 1:
                return
            ativo = candidatos[0]
            outro = next(p for p in self.pids if p != ativo)
            if par[outro].mao != "sem vínculo":
                return
            self.ativo = ativo
            self.controle = par[outro]
            self.series[ativo].guardar()
            self.motivo = None
            return

        ativo = self.ativo
        outro = next(p for p in self.pids if p != ativo)
        b = par[outro]
        if b.mao != self.controle.mao or b.grade != self.controle.grade:
            return self._invalidar("parceiro alterado")
        seq = self.series[ativo]
        t = seq.tentativa
        if t.conflito:
            return self._invalidar("transferência conflitante")
        if t.final is None:
            return
        if t.retirada is None:
            return self._invalidar("retirada ausente")
        if b.quadro > self.controle.quadro and len(self.finais) < 3 and b.quadro not in self.finais:
            self.finais.append(b.quadro)
        if len(self.finais) < 3 or len(seq.janela) < 3 or par[ativo].mao != "sem vínculo":
            return
        c = t.conferir(par[ativo])
        if c.resultado != obs.TRANSFERENCIA_CONFIRMADA:
            return self._invalidar(c.resultado)
        evento = Transferencia(ativo, outro, t.item.codigo, t.item.atributo, c,
                               (t.inicio.quadro, t.retirada, t.final),
                               (self.controle.quadro, b.quadro))
        self.confirmadas[ativo] = evento
        self._reiniciar()
        return evento


class VisorDupla:
    """Projeção temporária de leitura. Nenhuma origem é criada no inventário."""

    def __init__(self, partida, p1, p2):
        self.dupla = DuplaMochila(p1, p2)
        self.partida = partida
        if set(partida.canais) != {1, 2}:
            raise ValueError("registre os dois jogadores antes de associar os PIDs")
        self.canais = tuple(partida.canais[j] for j in (1, 2))
        self.sinais = {}
        self.avancos = {}

    def _conectados(self):
        return all(self.partida.canais.get(j) is c for j, c in enumerate(self.canais, 1))

    def observar(self, par):
        if not self._conectados():
            self.sinais.clear()
            raise ValueError("reconecte o visor aos canais atuais")
        agora = self.partida.agora()
        anteriores, self.sinais = self.sinais, {}
        if any(not 0 <= agora - t <= self.partida.validade for _, t in self.avancos.values()):
            self.dupla._invalidar("leitura expirada")
            anteriores = {}
            self.avancos.clear()
        evento = self.dupla.observar(par)
        if any(a is None for a in par.values()):
            return
        if len({a.contexto[:2] for a in par.values()}) != 1:
            self.dupla._invalidar("sem área comum")
            return
        for pid, a in par.items():
            if evento is None and self.dupla.series[pid].ultimo is None:
                return
            anterior = self.avancos.get(pid)
            if anterior is None or a.quadro > anterior[0]:
                self.avancos[pid] = a.quadro, agora
        if evento:
            self.sinais[evento.pid] = (agora, dict(
                fase="guardado", codigo=evento.codigo, atributo=evento.atributo,
                quantidade=evento.conferencia.saldo))
        else:
            for pid, a in par.items():
                s = self.dupla.series[pid]
                estavel = len(s.janela) == 3 or (
                    s.tentativa is not None and s.tentativa.inicio.mao == a.mao)
                if estavel and a.mao.startswith("candidato "):
                    item = obs.audit._mao(a.palavras.__getitem__)
                    if isinstance(item, obs.audit.Celula):
                        self.sinais[pid] = (agora, dict(
                            fase="na_mao", codigo=item.codigo, atributo=item.atributo,
                            quantidade=item.quantidade))
                elif a.mao == "sem vínculo" and pid in anteriores and anteriores[pid][1]["fase"] == "guardado":
                    self.sinais[pid] = anteriores[pid]
        return evento

    def __call__(self, partida, canal):
        if partida is not self.partida or not self._conectados():
            return None
        pid = self.dupla.pids[2 - partida._ativo(canal)]
        if pid not in self.sinais or len(self.avancos) != 2:
            return None
        instante, dados = self.sinais[pid]
        agora = partida.agora()
        if all(0 <= agora - t <= partida.validade for t in
               (instante, *(t for _, t in self.avancos.values()))):
            return dados.copy()
        return None


class EnsaioUDP:
    """Dois clientes locais consultam a ponte sem enviar ações de inventário."""

    def __init__(self, pilha, p1, p2):
        import socket
        from coleta import ColetaHost
        from coleta_sessao import ClienteColeta, PartidaColeta, PonteColetaLocal
        from item_visual_s05 import DestinoItem

        def abrir():
            s = pilha.enter_context(socket.socket(type=socket.SOCK_DGRAM))
            s.bind(("127.0.0.1", 0))
            s.settimeout(.25)
            return s

        host = ColetaHost(":memory:", "ensaio-dupla")
        pilha.callback(host.fechar)
        partida = PartidaColeta(host, alcance=5, validade_s=.5)
        self.visuais = {j: DestinoItem(partida.validade) for j in (1, 2)}
        self.ponte = PonteColetaLocal(partida)
        self.servidor = abrir()
        self.clientes = {}
        self.anteriores = {}
        for j in (1, 2):
            s = abrir()
            canal = self.ponte.registrar(j, s.getsockname())
            self.clientes[j] = (s, ClienteColeta(canal, self.servidor.getsockname()))
        self.ponte.visor = VisorDupla(partida, p1, p2)
        self.dupla = self.ponte.visor.dupla

    def observar(self, par):
        evento = self.ponte.visor.observar(par)
        for j, (s, cliente) in self.clientes.items():
            s.sendto(cliente.pedir("consultar"), self.servidor.getsockname())
            self.ponte.atender_um(self.servidor)
            if not cliente.receber(*s.recvfrom(65535)):
                raise RuntimeError("consulta local incompleta")
            estado = cliente.estado
            if estado["mochila"] or estado["chao"] or estado["maos"]:
                raise RuntimeError("inventário inesperado durante leitura")
            sinal = estado["parceiro_nativo"]
            if not self.visuais[j].observar_visor(estado, self.ponte.partida.agora()):
                raise RuntimeError("resposta visual fora de ordem")
            if sinal != self.anteriores.get(j):
                print(f"P{j} recebeu de P{3-j}", sinal, flush=True)
                self.anteriores[j] = sinal
            if evento and evento.pid == self.dupla.pids[2-j]:
                esperado = dict(fase="guardado", codigo=evento.codigo,
                                quantidade=evento.conferencia.saldo, atributo=evento.atributo)
                if sinal != esperado:
                    raise RuntimeError("transferência não confirmada pelo parceiro")
        return evento


def acompanhar(p1, p2, segundos, *, abrir, capturar=obs.capturar, ponte_local=False,
               encaixe=False):
    """Somente leitura. O chamador fornece a fábrica de sessões pelo PID."""
    from contextlib import ExitStack
    import time

    if type(segundos) is not int or not 1 <= segundos <= 240:
        raise ValueError("duração fora do limite")
    if encaixe and not ponte_local:
        raise ValueError("encaixe requer a ponte local")
    if encaixe:
        from desenho_item_s05 import diagnosticar
        from vinculo_item_s05 import Monitor
        monitores = {p1: Monitor(), p2: Monitor()}
    mostrados = set()
    with ExitStack() as pilha:
        visor = EnsaioUDP(pilha, p1, p2) if ponte_local else None
        dupla = visor.dupla if visor else DuplaMochila(p1, p2)
        sessoes = {}
        for pid in dupla.pids:
            leitor = abrir(pid=pid)
            pilha.callback(leitor.fechar)
            if leitor.pid != pid:
                raise ValueError("PID divergente")
            sessoes[pid] = leitor
        fim = time.monotonic() + segundos
        while time.monotonic() < fim:
            par = {pid: capturar(sl) for pid, sl in sessoes.items()}
            evento = (visor or dupla).observar(par)
            if encaixe:
                for j, pid in enumerate(dupla.pids, 1):
                    vinculo = monitores[pid].observar(
                        sessoes[pid].u32, par[pid].quadro if par[pid] else None)
                    if vinculo:
                        print(f"P{j} vínculo local", vinculo, flush=True)
                for j, pid in enumerate(dupla.pids, 1):
                    emissor = dupla.pids[2-j]
                    sinal = visor.clientes[j][1].estado["parceiro_nativo"]
                    monitor = monitores[emissor]
                    leitura = None
                    # O visor continua somente leitura. Simula apenas os estados
                    # ausente e visível, sem publicar qualquer comando no jogo.
                    comando = visor.visuais[j].comando(
                        2 if pid in mostrados else 0, visor.ponte.partida.agora())
                    if ((comando == 1 or (pid in mostrados and comando is None))
                            and sinal and par[pid] is not None and monitor.confirmado_agora
                            and monitor.pose and monitor.pose.coincide):
                        leitura = diagnosticar(sessoes[pid].u32, sinal, par[pid].quadro,
                                               escala=monitor.pose.escala)
                    if leitura is None:
                        if pid in mostrados:
                            print(f"P{j} projeção encerrada", flush=True)
                        mostrados.discard(pid)
                    elif pid not in mostrados:
                        alvo, volume, tamanhos = leitura
                        print(f"P{j} encaixe previsto", alvo.codigo, alvo.quadro,
                              alvo.xyz, flush=True)
                        print(f"P{j} volume previsto", volume, flush=True)
                        print(f"P{j} escala conferida", monitor.pose.escala, flush=True)
                        print(f"P{j} listas gráficas em bytes", tamanhos, flush=True)
                        mostrados.add(pid)
            if evento:
                print(evento, flush=True)
                if len(dupla.confirmadas) == 2:
                    break
            time.sleep(.02)
    return dupla.confirmadas


if __name__ == "__main__":
    import argparse
    from camada_leitura import SessaoLeitura, _snap_pids

    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--p1", type=int, required=True)
    parser.add_argument("--p2", type=int, required=True)
    parser.add_argument("--segundos", type=int, default=180)
    parser.add_argument("--ponte-local", action="store_true",
                        help="verificar a entrega a dois clientes UDP locais")
    parser.add_argument("--encaixe", action="store_true",
                        help="medir a posição prevista do item 127 na casa, sem desenhar")
    args = parser.parse_args()
    if not {args.p1, args.p2}.issubset(_snap_pids()):
        parser.error("informe os PIDs de dois Dolphins abertos")
    resultados = acompanhar(args.p1, args.p2, args.segundos, abrir=SessaoLeitura,
                            ponte_local=args.ponte_local, encaixe=args.encaixe)
    print("PIDs com transferência isolada observada", sorted(resultados))
    raise SystemExit(0 if len(resultados) == 2 else 1)
