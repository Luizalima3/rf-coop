"""Prova restrita a duas cargas novas do s05. Nunca anexa a jogo existente."""
import argparse
import json
import multiprocessing as mp
import secrets
import socket
import struct
import tempfile
import time
from pathlib import Path

import ensaio_motion_udp as bancada
from ensaio_motion_udp import LOCAL, NPC, amostra, cave, ep, exigir, mq, pc
from epoch_bridge import ContinuidadeFonte, EventoFonte, InicioCargaS05


class Lado:
    def __init__(self, lado, sessao, canal, peer, barreira):
        self.lado, self.sessao = lado, sessao
        self.canal, self.peer, self.barreira = canal, peer, barreira
        self.token = secrets.randbelow(0xFFFFFFFF) + 1
        self.combinado = False
        self.delta = ep.ConducaoDelta()

    def controles(self):
        # Janelas alternadas. A unica fonte de motion e o indice do ator local.
        sinal = "-" if self.lado else ""
        janela = f"clamp({sinal}sin(6.283185*timer(12))*20,0,1)"
        eixo = "sin(6.283185*timer(3))*0.8"
        return {"Left": f"clamp(-{eixo},0,1)*{janela}",
                "Right": f"clamp({eixo},0,1)*{janela}", "Up": "0", "Down": "0"}

    def armar(self, d, proc, codigo):
        self.d, self.proc, self.codigo = d, proc, codigo
        exigir(d.get_pid() == proc.pid and proc.poll() is None and mq.instalada(d, codigo)
               and struct.unpack(">III", d.read_bytes(mq.TOKEN, 12)) == (self.token, 0, 0)
               and cave.u32(d, ep.FRAME) == 1502348, "carga inicial")
        self.anterior = 1502348
        self.armando = True
        self.fonte = ContinuidadeFonte(self.ler, proc.pid, self.sessao, self.lado)
        self.armando = False
        self.destino = ep.DestinoMotion(d, NPC, monitor=True)
        self.barreira.wait(90)

    def ler(self):
        d = self.d
        pid = self.proc.pid
        if self.armando:
            return InicioCargaS05(pid, self.sessao, self.lado, self.token)
        if self.proc.poll() is not None or d.get_pid() != pid or not mq.instalada(d, self.codigo):
            return None
        token, frame, eco = struct.unpack(">III", d.read_bytes(mq.TOKEN, 12))
        if (token != self.token or eco != token or frame < self.anterior or frame <= 1502348
                or cave.u32(d, ep.L.POOL) != LOCAL or cave.u32(d, LOCAL) != 0x803500D0
                or cave.u32(d, LOCAL + 112) != 0x929FC940 or cave.u32(d, ep.CENA) != 12
                or d.read_bytes(ep.MAPA, 1) != b"!" or cave.u32(d, mq.TOKEN) != token):
            return None
        self.anterior = frame
        return EventoFonte(pid, self.sessao, self.lado, token, 12, 33, LOCAL, 0x929FC940,
                           pid, token, frame)

    def rodar(self, log):
        sl = ep.SessaoLeitura(pid=self.proc.pid)
        try:
            self.barreira.wait(45)
            self.transmitir(sl, log)
        finally:
            sl.fechar()
            self.destino.desativar()
            if self.combinado and self.delta.log and self.delta_ok():
                self.delta.atualizar(self.d, None)

    def delta_ok(self):
        c = bancada.delta
        return (self.d.get_pid() == self.proc.pid and self.proc.poll() is None
                and c.verificar(self.d)["instalada"]
                and self.d.read_bytes(c.CAVE, len(self.binario)) == self.binario
                and c.u32(self.d, c.AUX + 0x10C) == 1 and c.validar_puppet(self.d) == (NPC, []))

    def transmitir(self, sl, log):
        rx = pc.Receptor(self.sessao, self.lado, modo="v3", epoch=ep.MarcaEpoch(), max_idade_ms=700)
        metricas = ep.Metricas()
        seq = 0
        inicio = time.monotonic()
        log("rede", lado=self.lado, sessao=self.sessao.hex(), peer=self.peer,
            corte=self.corte, combinado=self.combinado, bind=self.canal.getsockname())
        pausa_ate = None
        ultimo = None
        while time.monotonic() - inicio < 52:
            exigir(not self.barreira.broken, "par interrompido")
            pacote, dados, _, erro = ep.emitir_v3(self.d, sl, 0, self.fonte, self.sessao,
                                                  self.lado, seq)
            if pacote is not None and (not pausa_ate or time.monotonic() >= pausa_ate):
                if pausa_ate:
                    log("retomada", seq=seq)
                    pausa_ate = 0
                self.canal.sendto(pacote, self.peer)
                log("tx", seq=seq, **dados)
                seq += 1
                if (self.corte and pausa_ate is None and dados["motion"] == 12
                        and time.monotonic() - inicio > 10 + 12 * self.lado):
                    pausa_ate = time.monotonic() + 3
                    log("corte", ultima=seq - 1)
            elif pacote is None:
                log("bloqueio", erro=erro, frame=sl.u32(ep.FRAME), produtor=self.anterior)
                exigir(not self.fonte.encerrado, erro)
                exigir(seq or time.monotonic() - inicio < 5, "sem quadro coerente")
            ep.drenar_datagramas(self.canal, rx, peer=self.peer[0], peer_port=self.peer[1],
                                 metricas=metricas, max_pacotes=32)
            msg = rx.remoto()
            entrega = self.destino.atualizar(msg)
            exigir(not self.destino.encerrado, "destino invalido")
            if self.combinado:
                exigir(self.delta_ok(), "destino delta")
                self.delta.atualizar(self.d, msg if entrega else None, casa=(NPC, self.lado))
            a = amostra(self.d)
            if self.combinado:
                a["xyz"] = sl.floats(NPC + ep.L.ATOR_POS_AUTH, 3)
                a["delta"] = struct.unpack(">5I", self.d.read_bytes(cave.AUX + 0x110, 20))
                a["coerente"] &= sl.u32(ep.FRAME) == a["frame"]
            log("rx", remoto=msg.motion if msg else None, recebido=msg.seq if msg else None,
                publicado=entrega["seq"] if entrega else None, **a)
            chave = a["npc"], a["contador"]
            if chave != ultimo:
                print(self.lado, "frame", a["frame"], "local", a["local"],
                      "npc", chave, "seq", a["consumida"], flush=True)
                ultimo = chave
            time.sleep(.05)
        log("total", enviados=seq, aceitos=metricas.aceitos)
        exigir(seq > 0 and metricas.aceitos > 0, "sem trafego")


def worker(pasta, lado, sessao, canal, peer, barreira, corte, combinado):
    try:
        canal.setblocking(False)
        dupla = Lado(lado, sessao, canal, peer, barreira)
        dupla.corte = corte
        dupla.combinado = combinado
        with (pasta / f"lado{lado}.jsonl").open("x", encoding="utf-8") as arq:
            def log(tipo, **campos):
                if tipo not in ("tx", "rx", "bloqueio"):
                    print(lado, tipo, campos, flush=True)
                print(json.dumps(dict(tipo=tipo, tempo=time.monotonic(), **campos)), file=arq, flush=True)
            with tempfile.TemporaryDirectory(prefix="rf_dupla_", ignore_cleanup_errors=True) as tmp:
                bancada.executar(Path(tmp), log, False, mq.montar(monitor=True), dupla)
    except BaseException:
        barreira.abort()
        raise
    finally:
        canal.close()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--dupla-autorizada", action="store_true", required=True)
    parser.add_argument("--combinado", action="store_true", help="instalar tambem conducao delta")
    parser.add_argument("--corte", action="store_true", help="interromper envio por tres segundos em cada lado")
    args = parser.parse_args()
    pasta = bancada.RAIZ / "00-comum/evidencias/t114b" / str(time.time_ns())
    pasta.mkdir(parents=True)
    print(pasta, flush=True)
    ctx = mp.get_context("spawn")
    barreira = ctx.Barrier(2)
    sessao = secrets.token_bytes(16)
    with socket.socket(type=socket.SOCK_DGRAM) as a, socket.socket(type=socket.SOCK_DGRAM) as b:
        canais = (a, b)
        for s in canais:
            s.bind(("127.0.0.1", 0))
        filhos = [ctx.Process(target=worker, args=(pasta, i, sessao, canais[i],
                  canais[1-i].getsockname(), barreira, args.corte, args.combinado)) for i in (0, 1)]
        for filho in filhos:
            filho.start()
        for filho in filhos:
            filho.join()
        exigir(all(p.exitcode == 0 for p in filhos), "ensaio interrompido")


if __name__ == "__main__":
    main()
