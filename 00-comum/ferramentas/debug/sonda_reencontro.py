"""RFCP local de diagnóstico. Nunca entrega comandos à memória do jogo."""
import math
import socket
import struct
import time

import ensaio_motion_udp as banco
from ensaio_exterior import modo
import mundo_coop


class Recepcao:
    def __init__(self, sessao, lado, etapa, cena):
        self.etapa = etapa
        self.cena = cena
        self.rx = banco.pc.Receptor(sessao, lado, modo="v3", epoch=banco.ep.MarcaEpoch(),
                                    max_idade_ms=300)

    def aceitar(self, dados):
        try:
            candidato = banco.pc.desempacotar_v3(dados[:-4])
            yaw, = struct.unpack(">f", dados[-4:])
        except (banco.pc.ProtocoloErro, struct.error):
            return None
        if (not math.isfinite(yaw) or abs(yaw) > math.tau+.01 or candidato.motion < 0
                or (candidato.cena, candidato.mapa) != (self.cena, 33)
                or (candidato.geracao_cena, candidato.geracao_ator) != (self.etapa, self.etapa)):
            return None
        msg = self.rx.aceitar(dados[:-4])
        return (msg, yaw) if msg else None


def areas(leitor):
    mq, mot, delta = banco.mq, banco.cave, banco.delta
    def livre(a, n):
        return leitor.read_bytes(a, n) == bytes(n)
    return dict(motion=livre(mot.CAVE, mot.CAVE_TAM), delta=livre(delta.CAVE, delta.CAVE_TAM),
                aux=livre(delta.AUX, delta.AUX_TAM), mailbox=livre(mot.AUX+mot.MB, mot.MB_TAM),
                chamada=mot.u32(leitor, mq.CHAMADA) == mq.ORIGINAL,
                guardas=all(mot.u32(leitor, a) == op for a, op in mq.GUARDAS.items()))


def corrida_confirmada(contagens, lado, quadros):
    contagens[lado] = len(quadros)
    return min(contagens[:]) >= 10


def medir(sl, canal, lado, etapa, cena, raiz, log):
    sessao = canal.sessoes[etapa-1]
    rx = Recepcao(sessao, lado, etapa, cena)
    leitor = modo._LeituraSomente(sl)
    with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as udp:
        udp.bind(("127.0.0.1", 0))
        canal.portas[lado] = udp.getsockname()[1]
        canal.barreira.wait()
        udp.connect(("127.0.0.1", canal.portas[1-lado]))
        udp.setblocking(False)
        canal.barreira.wait()
        log("areas", cena=cena, **areas(leitor))
        tx = recebidos = 0
        fim = time.monotonic() + (16 if cena == 2 else 2)
        corrida = set()
        while time.monotonic() < fim:
            time.sleep(.04)
            m = mundo_coop.ler(sl)
            if not m:
                continue
            if ((m.cena,m.mapa,m.fase,m.ocupado,m.contexto) !=
                    (cena,33,7,False,mundo_coop.Contexto.LIVRE)
                    or sl.u32(0x804866FC+5*0x34) != 2
                    or sl.u32(banco.ep.L.POOL+20) != banco.NPC
                    or sl.u32(banco.NPC+112) != raiz or sl.u32(banco.NPC+0x260) != 1):
                raise RuntimeError("identidade de destino perdida")
            dados, ator, erro = banco.ep.coletar_origem_v3(leitor, sl, 0)
            yaw = sl.floats(banco.LOCAL+0x14, 1)
            if erro or not yaw or sl.u32(banco.ep.FRAME) != m.frame:
                continue
            if (ator["ator"] != banco.LOCAL or ator["raiz"] != 0x929FC940
                    or (dados["frame"], dados["cena"], dados["mapa"]) != (m.frame,cena,33)
                    or not math.isfinite(yaw[0]) or abs(yaw[0]) > math.tau+.01):
                raise RuntimeError("origem de diagnostico divergente")
            pacote = banco.pc.empacotar_v3(sessao=sessao, jogador=lado, seq=tx,
                        geracao_cena=etapa, geracao_ator=etapa, **dados)
            udp.send(pacote+struct.pack(">f", yaw[0]))
            log("sonda_tx", etapa=etapa, seq=tx, yaw=yaw[0], **dados)
            tx += 1
            for _ in range(8):
                try:
                    par = rx.aceitar(udp.recv(2048))
                except BlockingIOError:
                    break
                if par:
                    msg, angulo = par
                    limite = banco.limite_motion(leitor, banco.NPC, msg.motion)
                    log("sonda_rx", etapa=etapa, cena=msg.cena, seq=msg.seq, frame=msg.frame,
                        xyz=msg.xyz, motion=msg.motion, yaw=angulo, limite=limite)
                    recebidos += 1
                    if msg.motion == 12 and limite > 12:
                        corrida.add(msg.frame)
            if cena == 2 and corrida_confirmada(canal.corridas_rx, lado, corrida):
                break
        canal.barreira.wait()
        log("fim_sonda", cena=cena, tx=tx, rx=recebidos, corrida_rx=len(corrida))
