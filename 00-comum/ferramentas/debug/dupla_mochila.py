"""EV-96. Comparação passiva de duas leituras pareadas, sem acesso ao emulador."""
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


def acompanhar(p1, p2, segundos, *, abrir, capturar=obs.capturar):
    """Somente leitura. O chamador fornece a fábrica de sessões pelo PID."""
    from contextlib import ExitStack
    import time

    if type(segundos) is not int or not 1 <= segundos <= 240:
        raise ValueError("duração fora do limite")
    dupla = DuplaMochila(p1, p2)
    with ExitStack() as pilha:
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
            evento = dupla.observar(par)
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
    args = parser.parse_args()
    if not {args.p1, args.p2}.issubset(_snap_pids()):
        parser.error("informe os PIDs de dois Dolphins abertos")
    resultados = acompanhar(args.p1, args.p2, args.segundos, abrir=SessaoLeitura)
    print("PIDs com transferência isolada observada", sorted(resultados))
    raise SystemExit(0 if len(resultados) == 2 else 1)
