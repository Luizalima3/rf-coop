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
        self.delta = ep.ConducaoDelta()

    def controles(self):
        if getattr(getattr(self.mundos, "encontro", None), "teste", False):
            def pulso(inicio, fim, ganho=40):
                t = "timer(300)*300"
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
                teclas[ida] += "+"+pulso(247, 248.25)+"+"+pulso(262, 264)
                teclas[volta] += "+"+pulso(269, 270)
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

    def rodar(self, log, *, manter_leitura=None):
        sl = ep.SessaoLeitura(pid=self.proc.pid)
        if manter_leitura is not None:
            manter_leitura.callback(sl.fechar)
            self.leitura_area = sl
        try:
            self.barreira.wait(45)
            self.transmitir(sl, log)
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
        log("rede", lado=self.lado, sessao=self.sessao.hex(), peer=self.peer, manual=manual,
            alinhado=self.delta.alinhar_s05,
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
        if getattr(self.mundos, "encontro", None) is not None:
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
            if manual and self.parar.is_set():
                break
            if manual:
                encontro = getattr(self.mundos, "encontro", None)
                motivo = limite_casa(sl, antecipar=encontro is not None)
                if motivo:
                    if motivo == "preparar_saida":
                        encontro.sair.set()
                    self.parar.set()
                    log(motivo)
                    break
            if self.menu:
                self.janela_menu.verificar(sl)
            exigir(not self.barreira.broken, "par interrompido")
            # A construcao do painel zera a cave de motion ate o ponto
            # final do menu; nao emitir nem consumir ate a reinstalacao.
            cave_ok = not self.menu or mq.instalada(self.d, self.codigo)
            if cave_ok:
                pacote, dados, _, erro = ep.emitir_v3(self.d, sl, 0, self.fonte, self.sessao,
                                                      self.lado, seq)
            else:
                pacote, dados, erro = None, {}, "menu_construindo"
            if pacote is not None:
                yaw = sl.floats(LOCAL + 0x14, 1)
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
                self.canal.sendto(pacote, self.peer)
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
                self.delta.atualizar(self.d, alvo if entrega else None, casa=(NPC, self.lado),
                                     apos_menu=apos_menu)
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
                    aviso = relatorio_dupla.aviso(lado, tipo, campos)
                    if aviso:
                        print(aviso, flush=True)
                elif tipo not in ("tx", "rx", "bloqueio", "alvo"):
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
    parser.add_argument("--voltar-m", action="store_true", help="monitorar também o retorno à casa")
    parser.add_argument("--prova-m-automatica", action="store_true", help="rota e item sintéticos exclusivos do ensaio")
    parser.add_argument("--relogio-autorizado", action="store_true", help="relógio coordenado na casa s05")
    return parser


def validar(args):
    """Recusa combinacoes incoerentes; o manual implica conducao combinada."""
    if getattr(args, "prova_m_automatica", False) and not args.reencontro_m:
        raise ValueError("prova requer reencontro")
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
    if args.teclado:
        print("P1: setas | P2: I/J/K/L | Aguarde os dois avisos pronto. Ctrl+C encerra com restauracao.", flush=True)
        if args.menu_nativo:
            print("Menu nativo: P1 M abre / N volta | P2 U abre / O volta.", flush=True)
    pasta = bancada.RAIZ / "00-comum/evidencias/t114b" / str(time.time_ns())
    pasta.mkdir(parents=True)
    print(pasta, flush=True)
    ctx = mp.get_context("spawn")
    mundos = mundo.CanalLocal(ctx) if args.mundo else None
    if args.reencontro_m:
        from medir_mundo_s05 import Encontro
        mundos.encontro = Encontro(ctx)
        mundos.encontro.sair = ctx.Event()
        mundos.encontro.teste = args.prova_m_automatica
        mundos.encontro.voltar = args.voltar_m
    parar = ctx.Event() if args.teclado else None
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
        if args.teclado and all(p.exitcode == 0 for p in filhos):
            print(relatorio_dupla.salvar(pasta), flush=True)
            print("Registros da partida em", pasta, flush=True)
        exigir(all(p.exitcode == 0 for p in filhos), "ensaio interrompido")
        if args.prova_m_automatica:
            from item_reencontro import conferir_prova_m
            from verificar_retorno import conferir_controle_m
            pids = set()
            for lado in (0, 1):
                with (pasta/f"lado{lado}.jsonl").open(encoding="utf8") as arquivo:
                    registros = list(map(json.loads, arquivo))
                pids.add(conferir_prova_m(registros, lado))
                print(f"P{lado+1} exterior", conferir_controle_m(registros))
                if args.voltar_m:
                    print(f"P{lado+1} retorno", conferir_controle_m(registros, 2))
            exigir(len(pids) == 2, "processos da dupla divergentes")


if __name__ == "__main__":
    main()
