"""Prova restrita a duas cargas novas do s05. Nunca anexa a jogo existente."""
import argparse
import json
import math
import signal
import multiprocessing as mp
import secrets
import socket
import struct
import sys
import tempfile
import time
from pathlib import Path
from dataclasses import replace

import ensaio_motion_udp as bancada
from ensaio_motion_udp import LOCAL, NPC, amostra, cave, ep, exigir, mq, pc
import interacao_s05 as fala
import mundo_coop as mundo
import relatorio_dupla
from epoch_bridge import ContinuidadeFonte, EventoFonte, InicioCargaS05


from conexao_segura import quadro_inicial


def limite_casa(sl, *, antecipar=False):
    """Bloqueia também nos quadros sem pacote de movimento."""
    if sl.u32(ep.CENA) != 12 or sl.ler(ep.MAPA, 1) != b"!":
        return "mudanca_area"
    xyz = sl.floats(LOCAL + 132, 3)
    if not xyz or not all(map(math.isfinite, xyz)):
        return "posicao_indisponivel"
    x, y, z = xyz
    if antecipar and -480 < x < 60 and -20 < y < 30 and 610 < z < 765:
        return "preparar_saida"
    if ep.perto_da_porta(xyz):
        return "limite_porta"
    return None


class DirecaoMaoCasa(ep.pose_casa.DirecaoCasa):
    """Recebe a mão e o ângulo juntos, sem instalar o objeto na área do menu."""
    def __init__(self, teste=False):
        super().__init__()
        self.teste = teste
        self.invalidar()

    def invalidar(self):
        self.seq = self.extra = self.ultimo = self.anunciado = None
        self.estaveis = 0

    def separar(self, pacote, *, v3=False):
        from mao_movimento import separar
        campos = separar(pacote, self.teste)
        if campos is None:
            return None
        bruto, mao, simular = campos
        base = ep.pose_casa.DirecaoCasa.separar(bruto, v3=v3)
        if base is None:
            return None
        return base[0], (base[1], mao, simular)

    def para(self, msg):
        extra = super().para(msg)
        return extra[0] if extra else None

    def observar(self, msg, log):
        if msg is None or self.para(msg) is None:
            self.invalidar()
            return
        mao = self.extra[1]
        if self.ultimo and msg.seq == self.ultimo[0]:
            return
        log("mao_casa_rx", seq=msg.seq, quadro=msg.frame, valor=mao, teste=self.teste,
            simular=self.extra[2])
        if not self.ultimo or mao != self.ultimo[2] or msg.frame < self.ultimo[1]:
            self.estaveis = 1
        elif msg.frame > self.ultimo[1]:
            self.estaveis += 1
        self.ultimo = msg.seq, msg.frame, mao
        if self.estaveis == 3 and mao != self.anunciado:
            log("mao_parceiro_casa", seq=msg.seq, quadro=msg.frame, valor=mao)
            self.anunciado = mao


class Lado:
    def __init__(self, lado, sessao, canal, peer, barreira):
        self.lado, self.sessao = lado, sessao
        self.canal, self.peer, self.barreira = canal, peer, barreira
        self.token = secrets.randbelow(0xFFFFFFFF) + 1
        self.combinado = False
        self.parar = None
        self.aproximar = False
        self.corrida = False
        self.acompanhar = False
        self.direcao = None
        self.sonda = None
        self.sem_fala = False
        self.mundos = None
        self.menu = False
        self.simular_evento = False
        self.relogio = False
        self.nivel1 = False
        self.item_casa = None
        self.variante_mao = None
        self.delta = ep.ConducaoDelta()

    def controles(self):
        if getattr(getattr(self.mundos, "troca", None), "prova", 0):
            return dict.fromkeys(("Left", "Right", "Up", "Down"), "0")
        if getattr(getattr(self.mundos, "encontro", None), "prova_p2", False):
            from diagnostico_p2 import controles
            if self.lado == 1 and getattr(self.mundos.encontro, "teclas_p2", False):
                return bancada.jc.controles(1, False)
            return controles(self.lado, aproximacao=self.mundos.encontro.aproximacao)
        if getattr(getattr(self.mundos, "encontro", None), "teste", False):
            def pulso(inicio, fim, ganho=40):
                t = "(timer(600)*600-18)" if getattr(self.mundos.encontro, "livre", False) else "timer(300)*300"
                # Apenas no roteiro automático. Ajustar os pulsos curtos à taxa
                # medida no ensaio, sem modificar o relógio nem os controles humanos.
                if inicio >= 115 and fim-inicio < 5 and getattr(self.mundos.encontro, "corrida_f", False):
                    fim = round(inicio+(fim-inicio)*getattr(self.mundos.encontro, "escala_f", 1), 3)
                if inicio >= 137 and getattr(self.mundos.encontro, "livre", False):
                    inicio, fim = inicio+28, fim+28
                return f"clamp(({t}-{inicio})*{ganho},0,1)*clamp(({fim}-{t})*{ganho},0,1)"
            # Saídas escalonadas, correções nas duas paredes e recuo de P1 fora.
            teclas = dict(Down=pulso(11 if self.lado == 0 else 16, 109, 2),
                        Right=pulso(48, 54.5)+"+"+pulso(144, 146.5),
                        Left=pulso(58, 67)+"+"+pulso(137, 139.5),
                        Up=pulso(115, 118.2) if self.lado == 0 else "0")
            if self.mundos.encontro.voltar:
                teclas["Up"] += "+"+pulso(177 if self.lado == 0 else 181, 211, 2)
                ida, volta = ("Left", "Right") if self.lado == 0 else ("Right", "Left")
                # Separar antes da criação. Aguardar repouso antes de correr.
                espera = 12 if getattr(self.mundos.encontro, "item_retorno", False) else 0
                teclas[ida] += "+"+pulso(247, 248.25)+"+"+pulso(262+espera, 264+espera)
                teclas[volta] += "+"+pulso(269+espera, 270+espera)
            if getattr(self.mundos.encontro, "livre", False):
                atraso = 10*self.lado
                rapido = getattr(self.mundos.encontro, "escala_f", 1) < .7
                # O recuo inicial de P1 também altera X. Aproximar as duas
                # trajetórias antes da corrida frontal no exterior.
                lateral = 146.9 if rapido and self.lado == 0 else 146.5
                teclas["Right"] = pulso(48+atraso,54.5+atraso)+"+"+pulso(144,lateral)
                teclas["Left"] = pulso(58+atraso,67+atraso)+"+"+pulso(137,139.5)
                teclas["Down"] = pulso(11+atraso,109+atraso,2)
                teclas["Up"] = pulso(115,118.2) if not self.lado else "0"
                # Soltar antes de o controle voltar à casa no perfil mais rápido.
                teclas["Up"] += "+"+pulso(177 if self.lado == 0 else 181,203 if rapido else 211,2)
                contato = getattr(self.mundos.encontro, "contato_f", False)
                espera = 14 if contato else 0
                teclas[ida] += "+"+pulso(247,248.5 if rapido else 248.25)
                if not getattr(self.mundos.encontro, "corrida_f", False):
                    teclas[ida] += "+"+pulso(262+espera,264+espera)
                    teclas[volta] += "+"+pulso(269+espera,270+espera)
                if getattr(self.mundos.encontro, "corrida_f", False):
                    teclas[ida] += "+"+pulso(1,2.8)
                    # Esperar o parceiro percorrer a distância inicial antes do cruzamento.
                    teclas[volta] += "+"+pulso(15,18)
                    teclas[ida] += "+"+pulso(20,21.5)
                    teclas["Down"] = pulso(24+atraso,109+atraso,2)
                    aproximar, recuar = ("Down", "Up") if not self.lado else ("Up", "Down")
                    teclas[aproximar] += "+"+pulso(155,156.4 if rapido else 157.6)
                    teclas[recuar] += "+"+pulso(162,164.25 if rapido else 163.7)
                    teclas[volta] += "+"+pulso(263,266.4)
                    teclas[ida] += "+"+pulso(269,271)
                if contato and self.lado == 1:
                    teclas["Up"] += "+"+pulso(155,157.2)
                    teclas["Down"] += "+"+pulso(162,164.3)
                    teclas["Left"] += "+"+pulso(264,266.5)
                    teclas["Right"] += "+"+pulso(270,272.5)
            return teclas
        if self.sonda:
            return dict.fromkeys(("Left", "Right", "Up", "Down"), "0")
        if self.parar is not None:
            return bancada.jc.controles(self.lado, False)
        # Janelas alternadas. A unica fonte de motion e o indice do ator local.
        sinal = "-" if self.lado else ""
        janela = f"clamp({sinal}sin(6.283185*timer(12))*20,0,1)"
        eixo = "sin(6.283185*timer(3))*0.8"
        if self.corrida:
            eixo = "sin(6.283185*timer(6))*8"
            if getattr(self.mundos, "item_casa", False):
                # Abrir cada painel já em repouso, sem congelar uma passada.
                t = "timer(300)*300"
                janela = f"({janela})*clamp((abs({t}-38)-13)*8,0,1)*clamp((abs({t}-81)-13)*8,0,1)"
        if self.nivel1:
            # Depois da fase alternada, corredores em sentidos opostos e paradas.
            tempo = "timer(300)*300"
            juntos = f"clamp(({tempo}-85)*4,0,1)"
            pausa = "clamp(sin(6.283185*timer(12))*20,0,1)"
            janela = f"(({janela})*(1-{juntos})+({pausa})*{juntos})"
            if self.lado:
                eixo = f"({eixo})*(1-2*{juntos})"
        return {"Left": f"clamp(-{eixo},0,1)*{janela}",
                "Right": f"clamp({eixo},0,1)*{janela}", "Up": "0", "Down": "0"}

    def instalar_mao(self, d, proc, codigo, log):
        from types import SimpleNamespace
        from mao_movimento import MaoMovimento
        def conferir():
            exigir(proc.poll() is None and d.get_pid() == proc.pid
                   and cave.u32(d, ep.CENA) == 12 and d.read_bytes(ep.MAPA, 1) == b"!"
                   and cave.u32(d, NPC+112) == 0x92A07FC0
                   and cave.validar_puppet(d) == (NPC, []), "identidade da casa perdida")
        pasta = self.pasta/f"mao_casa{self.lado}"
        pasta.mkdir()
        controle = SimpleNamespace(d=d, pid=proc.pid, token=self.token, log=log, conferir=conferir)
        self.item_casa = MaoMovimento(controle, None, pasta, 0, self.corrida)
        self.variante_mao = (0, *self.item_casa.area)
        return self.item_casa.instalar(codigo)

    def monitor_ok(self):
        return next(mq.divergencias(self.d, self.codigo, mao=self.variante_mao), None) is None

    def armar(self, d, proc, codigo):
        self.d, self.proc, self.codigo = d, proc, codigo
        exigir(d.get_pid() == proc.pid and proc.poll() is None and self.monitor_ok()
               and struct.unpack(">III", d.read_bytes(mq.TOKEN, 12)) == (self.token, 0, 0)
               and cave.u32(d, ep.FRAME) == quadro_inicial(d), "carga inicial")
        self.anterior = quadro_inicial(d)
        self.armando = True
        self.fonte = ContinuidadeFonte(self.ler, proc.pid, self.sessao, self.lado)
        self.armando = False
        self.destino = ep.DestinoMotion(d, NPC, monitor=True, mao=self.variante_mao)
        self.barreira.wait(90)

    def ler(self):
        d = self.d
        pid = self.proc.pid
        if self.armando:
            return InicioCargaS05(pid, self.sessao, self.lado, self.token)
        if self.proc.poll() is not None or d.get_pid() != pid or not self.monitor_ok():
            return None
        token, frame, eco = struct.unpack(">III", d.read_bytes(mq.TOKEN, 12))
        if (token != self.token or eco != token or frame < self.anterior or frame <= quadro_inicial(d)
                or cave.u32(d, ep.L.POOL) != LOCAL or cave.u32(d, LOCAL) != 0x803500D0
                or cave.u32(d, LOCAL + 112) != 0x929FC940 or cave.u32(d, ep.CENA) != 12
                or d.read_bytes(ep.MAPA, 1) != b"!" or cave.u32(d, mq.TOKEN) != token):
            return None
        self.anterior = frame
        return EventoFonte(pid, self.sessao, self.lado, token, 12, 33, LOCAL, 0x929FC940,
                           pid, token, frame)

    def rodar(self, log, *, manter_leitura=None):
        sl = ep.SessaoLeitura(pid=self.proc.pid)
        if self.item_casa:
            self.item_casa.ler = sl.u32
        if manter_leitura is not None:
            manter_leitura.callback(sl.fechar)
            self.leitura_area = sl
        try:
            self.barreira.wait(45)
            try:
                if getattr(getattr(self.mundos, "encontro", None), "livre", False):
                    limite = time.monotonic()+12
                    while sl.u32(mq.TOKEN+4) <= self.anterior:
                        exigir(time.monotonic() < limite, "produtor inicial sem avanço")
                        time.sleep(.04)
                    self.barreira.wait(20)
                    if self.lado == 0:
                        print("Podem se afastar agora. Fechem os menus antes de sair.", flush=True)
                self.transmitir(sl, log)
            finally:
                if self.item_casa:
                    self.item_casa.encerrar()
        except Exception as erro:
            log("falha_ponte", erro=repr(erro), frame=sl.u32(ep.FRAME),
                modo=sl.u32(mundo.MODO), divergencias=list(mq.divergencias(self.d, self.codigo)))
            raise
        finally:
            if manter_leitura is None:
                sl.fechar()
            if self.destino.instalada():
                self.destino.desativar()
            else:
                log("limpeza_motion_bloqueada", divergencias=list(mq.divergencias(self.d, self.codigo)))
                if sys.exc_info()[0] is None:
                    raise RuntimeError("assinatura de motion divergente")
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
        manual = self.parar is not None
        # teste=True distingue a rota D (roteiro sintético) da F (teclado humano);
        # manual vem de --teclado e é obrigatório nas duas rotas M.
        teste = (getattr(getattr(self.mundos, "encontro", None), "teste", False)
                 or bool(getattr(getattr(self.mundos, "troca", None), "prova", 0)))
        log("rede", lado=self.lado, sessao=self.sessao.hex(), peer=self.peer, manual=manual,
            rota_item=bool(getattr(getattr(self.mundos, "encontro", None), "paineis", None)),
            teste=teste, alinhado=self.delta.alinhar_s05, item_casa=self.item_casa is not None,
            relogio=self.relogio,
            nivel1=self.nivel1,
            corrida=self.corrida, acompanhar=self.acompanhar, direcao=self.direcao is not None,
            sem_fala=self.sem_fala, sonda=bool(self.sonda), mundo=self.mundos is not None,
            menu=self.menu, evento_simulado=self.simular_evento, conferir_dono=self.sem_fala,
            corte=self.corte, combinado=self.combinado, aproximar=self.aproximar, bind=self.canal.getsockname())
        pausa_ate = None
        ultimo = None
        pronto = False
        barreira_mundo = mundo.BarreiraMundo(self.lado)
        estado_anterior = None
        apos_menu = False
        duracao = 72 if manual or self.corrida else (100 if self.combinado else 52)
        if self.menu and (self.corrida or manual):
            duracao = 120
        if self.nivel1:
            duracao = 150
        avisos = [10, 30] if manual and (self.menu or self.nivel1) and self.lado == 0 else []
        roteiro = ([35, 75, 110] if self.nivel1 else [30, 65, 90] if self.menu else []) \
            if manual and self.lado == 0 else []
        preparacao = None
        encontro = getattr(self.mundos, "encontro", None)
        if getattr(encontro, "paineis", None):
            duracao = 210  # preparação do item pelo menu antes da saída
        if getattr(encontro, "prova_p2", False):
            duracao = 56 if encontro.aproximacao else 65
            avisos = []
            log("diagnostico_p2", pid=self.proc.pid, lado=self.lado, teclado=encontro.teclas_p2, aproximacao=encontro.aproximacao)
        if self.item_casa or (manual and getattr(encontro, "mao_movimento", False) and not encontro.teste):
            from observar_mochila import PreparacaoMao, capturar
            from mao_movimento import anexar, ler_mao
            self.direcao = DirecaoMaoCasa(self.corrida)
            preparacao = PreparacaoMao(log) if manual else None
            ultimo_quadro = None
        proteger_contato = bool(getattr(encontro, "paineis", None))
        aguardando_espaco = getattr(encontro, "livre", False)
        diagnostico = None
        if aguardando_espaco:
            from travessia_m import MovimentoCasa
            diagnostico = MovimentoCasa()
        aguardando_espaco |= proteger_contato
        transmitir_mao = isinstance(self.direcao, DirecaoMaoCasa)
        if encontro is not None or self.item_casa:
            roteiro = []
        if getattr(self.mundos, "troca", None):
            from troca_127 import Troca
            self.troca = Troca(self, sl, log)
            roteiro = []
        while time.monotonic() - inicio < duracao:
            while roteiro and time.monotonic() - inicio >= roteiro[0]:
                marco = roteiro.pop(0)
                if self.nivel1:
                    etapa = ("P2 sozinho: mova P2 e pare 3 vezes, P1 parado."
                             if marco == 35 else
                             "Simultaneo oposto: P1 e P2 juntos em sentidos contrarios, "
                             "por alguns segundos, repetindo."
                             if marco == 75 else
                             "Alternem: cada um anda sozinho e para; depois juntos de novo.")
                else:
                    etapa = ("Fora dos menus: cada um anda/corre sozinho, inverte e para."
                             if marco == 30 else
                             "Menus separados: um de cada vez; durante o menu do parceiro, fique parado."
                             if marco == 65 else
                             "Fechem os menus, aguardem a retomada e movam/parem de novo. "
                             "Nao fechem esta janela: a sessao termina sozinha.")
                log("roteiro_nivel1", etapa=etapa)
            if avisos and inicio + duracao - time.monotonic() <= avisos[-1]:
                log("tempo_restante", segundos=avisos.pop(),
                    etapa="nivel1" if self.nivel1 else "menu")
            if manual and (self.parar.is_set() or (encontro is not None and encontro.sair.is_set())):
                break
            if manual:
                encontro = getattr(self.mundos, "encontro", None)
                motivo = limite_casa(sl, antecipar=encontro is not None)
                if motivo:
                    if motivo == "preparar_saida":
                        encontro.sair.set()
                    if motivo != "preparar_saida":
                        self.parar.set()
                    log(motivo)
                    break
            if self.menu:
                self.janela_menu.verificar(sl)
            if getattr(self, "troca", None):
                self.troca.ciclo()
            if preparacao:
                quadro = sl.u32(ep.FRAME)
                if quadro and quadro != ultimo_quadro:
                    preparacao.observar(capturar(sl))
                    ultimo_quadro = quadro
            exigir(not self.barreira.broken, "par interrompido")
            # A construcao do painel zera a cave de motion ate o ponto
            # final do menu; nao emitir nem consumir ate a reinstalacao.
            cave_ok = not self.menu or self.monitor_ok()
            if cave_ok:
                pacote, dados, _, erro = ep.emitir_v3(self.d, sl, 0, self.fonte, self.sessao,
                                                      self.lado, seq)
            else:
                pacote, dados, erro = None, {}, "menu_construindo"
            if pacote is not None:
                yaw = sl.floats(LOCAL + 0x14, 1)
                if transmitir_mao:
                    mao_local = ler_mao(sl.u32)
                if not yaw or not math.isfinite(yaw[0]) or abs(yaw[0]) > math.tau + .01:
                    raise RuntimeError("angulo local invalido")
                dados["yaw"] = yaw[0]
                dados["yaw_coerente"] = sl.u32(ep.FRAME) == dados["frame"]
                if self.direcao is not None:
                    if not dados["yaw_coerente"]:
                        pacote, erro = None, "direcao_fora_do_quadro"
                    else:
                        pacote += struct.pack(">f", yaw[0])
            if pacote is not None and (not pausa_ate or time.monotonic() >= pausa_ate):
                if manual and ep.perto_da_porta(dados["xyz"]):
                    log("limite_porta")
                    self.parar.set()
                    break
                if pausa_ate:
                    log("retomada", seq=seq)
                    pausa_ate = 0
                if transmitir_mao:
                    simular = self.corrida and time.monotonic()-inicio < 110
                    pacote = anexar(pacote, mao_local, self.corrida, simular)
                    dados["mao_local"] = mao_local
                    dados["simular"] = simular
                self.canal.sendto(pacote, self.peer)
                if diagnostico is not None:
                    diagnostico.amostrar(sl, dados)
                    if not encontro.teste:
                        aviso = diagnostico.aviso(time.monotonic()-inicio, self.lado)
                        if aviso:
                            print(aviso, flush=True)
                log("tx", seq=seq, **dados)
                seq += 1
                if (self.corte and pausa_ate is None and dados["motion"] == 12
                        and time.monotonic() - inicio > (58 if self.combinado else 10) + 12 * self.lado):
                    pausa_ate = time.monotonic() + 3
                    log("corte", ultima=seq - 1)
            elif pacote is None:
                log("bloqueio", erro=erro, frame=sl.u32(ep.FRAME), produtor=self.anterior)
                exigir(not self.fonte.encerrado, erro)
                exigir(seq or time.monotonic() - inicio < 5, "sem quadro coerente")
            ep.drenar_datagramas(self.canal, rx, peer=self.peer[0], peer_port=self.peer[1],
                                 metricas=metricas, max_pacotes=32, visual=self.direcao)
            msg = rx.remoto()
            telemetria = {}
            mundo_livre = True
            if self.mundos is not None:
                m = mundo.ler(sl) or mundo.ler(sl)
                if self.simular_evento and self.lado == 0 and 28 <= time.monotonic()-inicio < 32 and m:
                    m = replace(m, ocupado=True)
                self.mundos.publicar(self.lado, replace(m, ultima_enviada=seq-1) if m else None)
                host, par = self.mundos.ultimo(0), self.mundos.ultimo(1)
                permitido = barreira_mundo.permitir(host, par, msg.seq if msg else None)
                motivo = barreira_mundo.motivo
                if self.menu and motivo == "menu":
                    apos_menu = True
                elif motivo not in ("controle_bloqueado", "estabilizando", "aguardando_pacote",
                                    "sem_pacote", "livre"):
                    apos_menu = False
                mundo_livre = motivo == "livre"
                telemetria = dict(mundo=motivo, seq_rede=msg.seq if msg else None,
                                  contexto_local=m.contexto.name if m else None,
                                  piso_seq=barreira_mundo.piso_seq,
                                  horario=host.calendario.horario() if host else None,
                                  diferenca=mundo.comparar(host, par)[1])
                if self.relogio:
                    prazo = mundo.prazo_casa(host, par, self.lado) if (
                        permitido and cave_ok and m and sl.u32(0x80571170) == 0) else 0
                    self.publicar_prazo(prazo)
                    telemetria.update(prazo=prazo, ticks=m.calendario.ticks if m else None)
                if motivo != estado_anterior:
                    log("estado_mundo", **telemetria)
                    estado_anterior = motivo
                if not permitido:
                    msg = None
            if transmitir_mao:
                self.direcao.observar(msg if cave_ok and mundo_livre else None, log)
            if self.item_casa and cave_ok and mundo_livre and msg:
                _, real, simulado = self.direcao.extra
                valor = int(simulado) if self.corrida else real
                self.item_casa.atualizar(valor == 1, seq=msg.seq,
                                         motivo={0:"vazia", 3:"retirando"}.get(valor, "incerta"))
            if self.sem_fala:
                exigir(sl.u32(fala.DONO) == NPC and sl.u32(NPC + 0x268) == fala.CANDIDATO
                       and sl.u32(fala.ATIVO) == 0, "vinculo de conversa perdido")
            entrega = self.destino.atualizar(msg) if cave_ok else None
            if cave_ok:
                exigir(not self.destino.encerrado, "destino invalido")
            if self.combinado:
                if cave_ok and mundo_livre:
                    exigir(self.delta_ok(), "destino delta")
                alvo = msg
                if self.sonda and entrega:
                    t = time.monotonic() - inicio
                    distancia = 115 + 80 * math.cos(math.tau * max(0, t - 12) / 13)
                    x, y, z = msg.xyz
                    alvo = replace(msg, xyz=(x - ep.deslocamento_casa(self.lado), y,
                                             z + distancia))
                if aguardando_espaco and entrega:
                    from sonda_reencontro import aguardar_separacao
                    if pacote is not None:
                        aguardando_espaco = aguardar_separacao(dados, msg, True)
                    if aguardando_espaco:
                        alvo = None
                local = None
                if (proteger_contato or getattr(encontro, "livre", False)) and alvo is not None and entrega:
                    if pacote is None:
                        # Uma leitura incoerente de yaw não deve cancelar a aproximação.
                        pos = sl.floats(LOCAL + ep.L.ATOR_POS_AUTH, 3)
                        if pos:
                            local = dict(xyz=pos, motion=0)
                        else:
                            alvo = None
                    else:
                        local = dados
                self.delta.atualizar(self.d, alvo if entrega else None, casa=(NPC, self.lado),
                                     apos_menu=apos_menu, local=local)
                if entrega:
                    apos_menu = False
                quadro_antes = sl.u32(ep.FRAME)
                yaw_antes = sl.floats(NPC + 0x14, 1)[0]
                if self.direcao is not None and entrega:
                    angulo = self.direcao.para(msg)
                    exigir(angulo is not None and self.destino._revalidar()
                           and cave.u32(self.d, mq.TOKEN) == self.token, "direcao sem identidade")
                    if angulo != struct.pack(">f", yaw_antes):
                        self.d.write_bytes(NPC + 0x14, angulo)
            a = amostra(self.d)
            if self.combinado:
                a["yaw_antes"] = yaw_antes
                a["coerente"] &= quadro_antes == a["frame"]
                a["yaw"] = sl.floats(NPC + 0x14, 1)[0]
                a["xyz"] = sl.floats(NPC + ep.L.ATOR_POS_AUTH, 3)
                if self.sonda or self.sem_fala:
                    a["pos_local"] = sl.floats(LOCAL + ep.L.ATOR_POS_AUTH, 3)
                    a["alvo"] = sl.u32(fala.ALVO)
                    a["candidato"] = sl.u32(NPC + 0x268)
                    a["elegivel"] = sl.u32(fala.ATIVO)
                    if self.sem_fala:
                        a["dono"] = sl.u32(fala.DONO)
                        exigir(a["candidato"] == fala.CANDIDATO and a["elegivel"] == 0
                               and a["dono"] == NPC and a["alvo"] is not None
                               and a["alvo"] != fala.CANDIDATO, "interacao divergente")
                a["delta"] = struct.unpack(">5I", self.d.read_bytes(cave.AUX + 0x110, 20))
                a["passos_restantes"] = self.delta.passos_iniciais
                a["recuperacao_menu"] = self.delta.recuperacao_menu
                if getattr(encontro, "corrida_f", False):
                    a["contato"] = bool(entrega and self.delta.log and self.delta.log.get("contato")
                                        and self.delta.log["seq"] == msg.seq)
                a["vetor"] = sl.floats(cave.AUX + 0x100, 3)
                a["coerente"] &= sl.u32(ep.FRAME) == a["frame"]
                if not pronto and entrega and a["coerente"] and a["delta"][4] and a["contador"]:
                    offset = 0 if self.delta.alinhar_s05 else ep.deslocamento_casa(self.lado)
                    erro = math.hypot(a["xyz"][0] - msg.xyz[0] - offset,
                                      a["xyz"][2] - msg.xyz[2])
                    if erro <= 10:
                        log("pronto", jogador=self.lado+1, erro=erro)
                        pronto = True
            log("rx", remoto=msg.motion if msg else None, recebido=msg.seq if msg else None,
                publicado=entrega["seq"] if entrega else None, **telemetria, **a)
            chave = a["npc"], a["contador"]
            if chave != ultimo and not manual:
                print(self.lado, "frame", a["frame"], "local", a["local"],
                      "npc", chave, "seq", a["consumida"], flush=True)
                ultimo = chave
            time.sleep(.05)
        log("total", enviados=seq, aceitos=metricas.aceitos)
        if not manual or not self.parar.is_set():
            exigir(seq > 0 and metricas.aceitos > 0, "sem trafego")


def worker(pasta, lado, sessao, canal, peer, barreira, corte, combinado, aproximar, parar, corrida, acompanhar, direcao, sonda, sem_fala, mundos, simular, menu=False, relogio=False, nivel1=False):
    try:
        if parar is not None:
            signal.signal(signal.SIGINT, signal.SIG_IGN)
        canal.setblocking(False)
        dupla = Lado(lado, sessao, canal, peer, barreira)
        dupla.corte = corte
        dupla.mundos = mundos
        if getattr(mundos, "troca", None):
            # Worker isolado. A referência M/T é o perfil do laboratório.
            from ensaio_mochila_s05 import PERFIL, ESTADO
            bancada.jc.PERFIL, bancada.jc.ESTADO = PERFIL, ESTADO
        dupla.menu = menu
        dupla.relogio = relogio
        dupla.nivel1 = nivel1
        dupla.pasta = pasta
        dupla.simular_evento = simular
        dupla.parar = parar
        dupla.combinado = combinado
        dupla.aproximar = aproximar
        dupla.corrida = corrida
        dupla.sonda = pasta if sonda else None
        dupla.sem_fala = sem_fala or (sonda and lado == 0)
        dupla.acompanhar = acompanhar
        if direcao:
            dupla.direcao = ep.pose_casa.DirecaoCasa()
        dupla.delta = ep.ConducaoDelta(aproximar_s05=aproximar, acompanhar_s05=acompanhar,
                                      alinhar_s05=bool(acompanhar and sem_fala and not sonda))
        with (pasta / f"lado{lado}.jsonl").open("x", encoding="utf-8") as arq:
            def log(tipo, **campos):
                if parar is not None:
                    if tipo == "boot" and getattr(getattr(mundos, "encontro", None), "livre", False):
                        print(f"P{lado+1} | Dolphin PID {campos['pid']}", flush=True)
                    aviso = relatorio_dupla.aviso(lado, tipo, campos)
                    if aviso:
                        print(aviso, flush=True)
                elif tipo not in ("tx", "rx", "bloqueio", "alvo", "mao_casa_rx", "mao_pose"):
                    print(lado, tipo, campos, flush=True)
                print(json.dumps(dict(tipo=tipo, tempo=time.monotonic(), **campos)), file=arq, flush=True)
            with tempfile.TemporaryDirectory(prefix="rf_dupla_", ignore_cleanup_errors=True) as tmp:
                bancada.executar(Path(tmp), log, False, mq.montar(monitor=True), dupla)
    except BaseException:
        barreira.abort()
        raise
    finally:
        canal.close()


def montar_parser():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--dupla-autorizada", action="store_true", required=True)
    parser.add_argument("--teclado", action="store_true", help="duas pessoas, setas e I/J/K/L, 72 segundos (120 com menu)")
    parser.add_argument("--mundo", action="store_true", help="suspender parceiro em transicoes ou divergencia")
    parser.add_argument("--simular-evento", action="store_true", help="sinal sintetico na ponte por quatro segundos")
    parser.add_argument("--corrida", action="store_true", help="corridas laterais automaticas de teste")
    parser.add_argument("--nivel1", action="store_true", help="150 s de controle independente e simultâneo")
    parser.add_argument("--acompanhar", action="store_true", help="seguir ate 20 unidades por passo no s05")
    parser.add_argument("--direcao", action="store_true", help="transmitir o angulo horizontal do ator")
    parser.add_argument("--sonda-falar", action="store_true", help="aproximacao frontal com bloqueio no lado 0")
    parser.add_argument("--sem-fala", action="store_true", help="excluir o puppet da selecao de conversa")
    parser.add_argument("--combinado", action="store_true", help="instalar tambem conducao delta")
    parser.add_argument("--aproximar", action="store_true", help="acelerar somente a chegada inicial do s05")
    parser.add_argument("--corte", action="store_true", help="interromper envio por tres segundos em cada lado")
    parser.add_argument("--menu-nativo", action="store_true", help="corrigir chamada do menu do s05")
    parser.add_argument("--reencontro-m", action="store_true", help="uma ida monitorada ao Distrito Comercial")
    parser.add_argument("--escala-f", type=float, default=1., help="duração relativa dos pulsos curtos após a saída em --corrida-f")
    parser.add_argument("--corrida-f", action="store_true", help="testar aproximação simultânea nos três trechos de F")
    parser.add_argument("--contato-f", action="store_true", help="aproximar P2 de P1 parado nos dois reencontros automáticos")
    parser.add_argument("--aproximacao-p2", action="store_true", help="aproximação curta na prova automática de P2")
    parser.add_argument("--teclas-p2", action="store_true", help="preservar I/J/K/L no diagnóstico externo de P2")
    parser.add_argument("--prova-p2", action="store_true", help="teste automático de P2 na casa, com P1 parado")
    parser.add_argument("--livre-m", action="store_true")
    parser.add_argument("--mao-movimento", action="store_true")
    parser.add_argument("--oferta-mao", action="store_true", help="experimental, exige guarda nativa após aceite")
    parser.add_argument("--raio-oferta", type=float, default=130)
    parser.add_argument("--troca-127", action="store_true")
    parser.add_argument("--retomar-prova", type=int)
    parser.add_argument("--sondar-mao", action="store_true")
    parser.add_argument("--somente-ida", action="store_true")
    parser.add_argument("--prova-troca", action="store_true")
    parser.add_argument("--item-casa", action="store_true")
    parser.add_argument("--item-retorno", action="store_true", help="prova de item na volta do modo M")
    parser.add_argument("--voltar-m", action="store_true", help="monitorar também o retorno à casa")
    parser.add_argument("--prova-m-automatica", action="store_true", help="rota e item sintéticos exclusivos do ensaio")
    parser.add_argument("--relogio-autorizado", action="store_true", help="relógio coordenado na casa s05")
    return parser


def validar(args):
    """Recusa combinacoes incoerentes; o manual implica conducao combinada."""
    if getattr(args, "oferta_mao", False) and (not args.troca_127 or args.prova_troca):
        raise ValueError("oferta da mão exige T separado do roteiro de mochila")
    if getattr(args, "troca_127", False) or getattr(args, "prova_troca", False):
        if not (args.troca_127 and args.teclado and args.menu_nativo and args.sem_fala
                and args.direcao and args.acompanhar and not (args.reencontro_m or args.item_casa
                or args.relogio_autorizado or args.nivel1)):
            raise ValueError("troca exige M → T na casa")
    if getattr(args, "escala_f", 1.) != 1. and (not args.corrida_f or not .5 <= args.escala_f <= 1.5):
        raise ValueError("escala de 0,5 a 1,5 apenas para corrida F")
    if getattr(args, "corrida_f", False) and (args.contato_f or not args.livre_m or not args.prova_m_automatica):
        raise ValueError("corrida F exige roteiro automático livre sem contato F")
    if getattr(args, "contato_f", False) and not (args.livre_m and args.prova_m_automatica):
        raise ValueError("contato exige roteiro automático de F")
    if getattr(args, "aproximacao_p2", False) and (not args.prova_p2 or args.teclas_p2):
        raise ValueError("aproximação exige P2 automático")
    if getattr(args, "teclas_p2", False) and not args.prova_p2:
        raise ValueError("teclas P2 exigem diagnóstico")
    if getattr(args, "prova_p2", False) and (not args.livre_m or args.prova_m_automatica):
        raise ValueError("prova P2 exclusiva da casa em F")
    if getattr(args, "livre_m", False) and (not args.voltar_m or args.item_retorno):
        raise ValueError("livre exige ida e volta sem item")
    if getattr(args, "item_casa", False) and not (
            args.menu_nativo and args.sem_fala and args.direcao and args.acompanhar
            and not args.relogio_autorizado and not args.reencontro_m):
        raise ValueError("item inicial exige dupla com menu, sem travessia ou relógio")
    if getattr(args, "prova_m_automatica", False) and not args.reencontro_m:
        raise ValueError("prova requer reencontro")
    if getattr(args, "mao_movimento", False) and not args.item_retorno:
        raise ValueError("mão exige item no retorno")
    if getattr(args, "item_retorno", False) and not args.voltar_m:
        raise ValueError("item de retorno exige --voltar-m")
    if getattr(args, "voltar_m", False) and not args.reencontro_m:
        raise ValueError("volta requer reencontro")
    if getattr(args, "reencontro_m", False) and not (
            args.teclado and args.menu_nativo and args.mundo and args.acompanhar
            and args.sem_fala and args.direcao and not args.relogio_autorizado):
        raise ValueError("reencontro exclusivo do modo M completo")
    if args.nivel1 and (not (args.mundo and args.acompanhar and args.sem_fala and args.direcao
                             and (args.teclado or args.corrida)) or args.menu_nativo or args.simular_evento):
        raise ValueError("nível 1 exige a dupla alinhada sem menus nem eventos")
    if args.relogio_autorizado and not (args.menu_nativo and args.acompanhar and args.sem_fala
                                        and args.direcao and args.mundo):
        raise ValueError("relógio exige dupla completa com menu nativo")
    if args.teclado and args.corrida:
        raise ValueError("o modo manual nao injeta corridas")
    if args.menu_nativo:
        if not args.mundo:
            raise ValueError("--menu-nativo exige --mundo")
        if not (args.teclado or args.corrida):
            raise ValueError("--menu-nativo exige --teclado manual ou --corrida automatica")
        if args.sonda_falar or args.simular_evento or args.corte:
            raise ValueError("--menu-nativo e incompativel com sonda, simulacao ou corte")
    if args.simular_evento and (not args.mundo or not args.corrida or args.sonda_falar):
        raise ValueError("--simular-evento exige --mundo --corrida sem sonda")
    if args.sonda_falar and (not args.corrida or not args.direcao or args.sem_fala):
        raise ValueError("--sonda-falar exige --corrida --direcao sem --sem-fala")
    if args.teclado:
        if args.corte:
            raise ValueError("o modo manual nao injeta cortes")
        args.combinado = True
    if args.corrida and (not args.combinado or args.corte):
        raise ValueError("--corrida exige --combinado sem cortes")
    if args.acompanhar and not args.aproximar:
        raise ValueError("--acompanhar exige --aproximar")
    if args.direcao and not args.combinado:
        raise ValueError("--direcao exige --combinado")
    if args.sem_fala and not args.combinado:
        raise ValueError("--sem-fala exige --combinado")
    if args.aproximar and not args.combinado:
        raise ValueError("--aproximar exige --combinado")


def main():
    parser = montar_parser()
    args = parser.parse_args()
    try:
        validar(args)
    except ValueError as erro:
        parser.error(str(erro))
    if args.troca_127:
        import sqlite3
        from contextlib import closing
        raiz = bancada.RAIZ / "00-comum/evidencias/ev95"
        if args.prova_troca:
            raiz = raiz / str(args.retomar_prova or time.time_ns())
            if args.retomar_prova and not (raiz / "brotos.sqlite").is_file():
                parser.error("base de prova ausente")
        else:
            import os
            raiz = Path(os.environ["LOCALAPPDATA"]) / "RF-Coop" / "s05"
        raiz.mkdir(parents=True, exist_ok=True)
        with closing(sqlite3.connect(raiz / "exclusivo.sqlite", timeout=0)) as trava:
            trava.execute("BEGIN EXCLUSIVE")
            etapas = (2,) if args.retomar_prova else (1,) if args.somente_ida else (1, 2)
            for etapa in (etapas if args.prova_troca else (0,)):
                partida(args, raiz / "brotos.sqlite", etapa)
        return
    partida(args)


def partida(args, banco=None, etapa=0):
    if args.prova_p2:
        print("Teste automatico de P2. Nao use os controles.", flush=True)
    elif args.teclado:
        if args.livre_m:
            print("P1: setas | P2: I/J/K/L | Aguardem o aviso para se afastar. Ctrl+C encerra.", flush=True)
        else:
            print("P1: setas | P2: I/J/K/L | Aguarde os dois avisos pronto. Ctrl+C encerra com restauracao.", flush=True)
        if args.menu_nativo:
            print("Menu nativo: P1 M abre / N volta | P2 U abre / O volta.", flush=True)
    pasta = bancada.RAIZ / "00-comum/evidencias/t114b" / str(time.time_ns())
    pasta.mkdir(parents=True)
    print(pasta, flush=True)
    ctx = mp.get_context("spawn")
    mundos = mundo.CanalLocal(ctx) if args.mundo else None
    if banco:
        from troca_127 import Canal, saldo
        mundos.troca = Canal(ctx, banco, etapa, args.raio_oferta)
        mundos.troca.exigir_mao = args.oferta_mao
        mundos.troca.sondar = bool(etapa and args.sondar_mao)
        if etapa:
            exigir(saldo(banco) == (etapa-1, 2-etapa), "saldo inicial da prova")
    if mundos:
        mundos.item_casa = args.item_casa
    if args.reencontro_m:
        from medir_mundo_s05 import Encontro
        mundos.encontro = Encontro(ctx)
        mundos.encontro.livre = args.livre_m
        mundos.encontro.suspender = ctx.Event()
        mundos.encontro.cenas = ctx.Array("i", 2)
        mundos.encontro.sair = ctx.Event()
        mundos.encontro.contato_f = args.contato_f
        mundos.encontro.corrida_f = args.corrida_f
        mundos.encontro.escala_f = args.escala_f
        mundos.encontro.aproximacao = args.aproximacao_p2
        mundos.encontro.teclas_p2 = args.teclas_p2
        mundos.encontro.prova_p2 = args.prova_p2
        mundos.encontro.teste = args.prova_m_automatica or args.prova_p2
        mundos.encontro.voltar = args.voltar_m
        mundos.encontro.item_retorno = args.item_retorno
        mundos.encontro.mao_movimento = args.mao_movimento
        if args.mao_movimento and args.voltar_m and not (mundos.encontro.teste or args.livre_m):
            mundos.encontro.paineis = [ctx.Event(), ctx.Event()]
            # Em R a mão da casa é retirada antes do rollback e da proteção da porta.
            mundos.item_casa = True
    parar = ctx.Event() if args.teclado else None
    if args.livre_m:
        mundos.encontro.cancelar = parar
    if parar is not None:
        signal.signal(signal.SIGINT, lambda *_: parar.set())
    barreira = ctx.Barrier(2)
    sessao = secrets.token_bytes(16)
    with socket.socket(type=socket.SOCK_DGRAM) as a, socket.socket(type=socket.SOCK_DGRAM) as b:
        canais = (a, b)
        for s in canais:
            s.bind(("127.0.0.1", 0))
        filhos = [ctx.Process(target=worker, args=(pasta, i, sessao, canais[i],
                  canais[1-i].getsockname(), barreira, args.corte, args.combinado, args.aproximar,
                  parar, args.corrida, args.acompanhar, args.direcao, args.sonda_falar,
                  args.sem_fala, mundos, args.simular_evento, args.menu_nativo,
                  args.relogio_autorizado, args.nivel1)) for i in (0, 1)]
        for filho in filhos:
            filho.start()
        for filho in filhos:
            filho.join()
        if etapa:
            exigir(saldo(banco) == (etapa, etapa-1), "prova de saldo incompleta")
            from troca_127 import conferir
            conferir(pasta, etapa)
            print("Saldo confirmado após os dois menus e restauração verificada.", flush=True)
        if args.prova_p2:
            from diagnostico_p2 import conferir
            exigir(all(p.exitcode == 0 for p in filhos), "diagnóstico interrompido")
            print(conferir(pasta))
            return
        if args.livre_m:
            from travessia_m import fechar_partida
            aceito = fechar_partida(pasta, automatico=args.prova_m_automatica,
                                     contato=args.contato_f, corrida=args.corrida_f)
            if args.prova_m_automatica:
                exigir(aceito, "prova automática incompleta")
        if (args.teclado or args.item_casa) and all(p.exitcode == 0 for p in filhos):
            print(relatorio_dupla.salvar(pasta), flush=True)
            print("Registros da partida em", pasta, flush=True)
        exigir(all(p.exitcode == 0 for p in filhos), "ensaio interrompido")
        if args.item_casa and args.corrida:
            from verificar_dupla_motion import verificar
            logs = [list(map(json.loads, (pasta/f"lado{i}.jsonl").read_text(
                encoding="utf8").splitlines())) for i in (0, 1)]
            print(verificar(logs))
        if args.prova_m_automatica and not args.livre_m:
            from item_reencontro import conferir_prova_m
            from verificar_retorno import conferir_controle_m
            pids = set()
            registros_dupla = []
            for lado in (0, 1):
                with (pasta/f"lado{lado}.jsonl").open(encoding="utf8") as arquivo:
                    registros = list(map(json.loads, arquivo))
                registros_dupla.append(registros)
                pids.add(conferir_prova_m(registros, lado, item_retorno=args.item_retorno))
                print(f"P{lado+1} exterior", conferir_controle_m(registros))
                if args.voltar_m:
                    print(f"P{lado+1} retorno", conferir_controle_m(registros, 2))
            exigir(len(pids) == 2, "processos da dupla divergentes")
            if args.mao_movimento:
                from mao_movimento import conferir_dupla
                print("Encaixe em corrida", conferir_dupla(registros_dupla, True))


if __name__ == "__main__":
    main()
