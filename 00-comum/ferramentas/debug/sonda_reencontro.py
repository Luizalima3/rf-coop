"""Sonda RFCP local. Só aplica animação no ensaio com escrita autorizada."""
from contextlib import contextmanager, nullcontext, ExitStack
import json
import math
import select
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


def sinais_execucao(sl, token):
    """Amostra a condição anterior à chamada e o eco posterior às guardas."""
    frame = sl.u32(banco.ep.FRAME)
    estado = sl.u32(banco.NPC + 0x254)
    recurso = sl.u32(banco.NPC + 0xF8)
    valores = sl.ler(banco.mq.TOKEN, 12)
    if not valores or estado is None or recurso is None:
        raise RuntimeError("leitura incompleta do monitor")
    desafio, produtor, eco = struct.unpack(">III", valores)
    return dict(estado_254=estado, recurso=recurso, produtor=produtor,
                token_ativo=desafio == token, eco=desafio == eco == token,
                quadro_monitor=frame if frame and sl.u32(banco.ep.FRAME) == frame else None)


def corrida_confirmada(contagens, lado, quadros):
    contagens[lado] = len(quadros)
    return min(contagens[:]) >= 10


def aplicar(depurgador, token, etapa, cena, raiz, msg, log, porta_gdb=None):
    """Instala a variante de reencontro, aplica UM pacote ja recebido do
    parceiro, confere o consumo pela mailbox e restaura. Ensaio apenas.

    Com porta_gdb, o core e pausado via RSP nas duas escritas (instalar e
    restaurar): instalar com o core rodando nao e executado pelo JIT
    (contador da mailbox fica em zero — sessao 1798426960945758900).
    Qualquer falha restaura e retoma o core antes de propagar."""
    mq = banco.mq
    codigo = mq.montar_reencontro_offline(etapa, cena, raiz)
    destino = None
    backup = None
    rsp = None
    pausado = False

    def pausar():
        nonlocal pausado
        from medir_eventos_s05 import ler_pausa
        rsp.sendall(b"\x03")
        ler_pausa(rsp, log)
        pausado = True

    def retomar():
        nonlocal pausado
        from medir_eventos_s05 import continuar
        continuar(rsp)
        pausado = False

    try:
        if porta_gdb is not None:
            rsp = socket.create_connection(("127.0.0.1", porta_gdb), 10)
            rsp.settimeout(10)
            pausar()
        backup = mq.instalar(depurgador, depurgador.get_pid(), codigo, 128,
                             token=token, reencontro=(etapa, cena, raiz))
        log("aplicacao_instalada", etapa=etapa, cena=cena, raiz=hex(raiz))
        destino = banco.DestinoMotion(depurgador, banco.NPC, monitor=True)
        mailbox = mq.mot.AUX + mq.mot.MB
        antes = mq.mot.u32(depurgador, mailbox + 16)
        publicado = destino.atualizar(msg)
        log("aplicacao_publicada", etapa=etapa, seq=msg.seq, motion=msg.motion,
            publicado=bool(publicado))
        if rsp is not None:
            retomar()
        depois = antes
        for _ in range(40):
            time.sleep(.05)
            depois = mq.mot.u32(depurgador, mailbox + 16)
            if depois != antes:
                break
        npc = mq.mot.u32(depurgador, banco.NPC + 0x100)
        log("aplicacao_consumida", etapa=etapa, contador_antes=antes,
            contador_depois=depois, npc_motion=npc)
        if publicado is None or depois == antes:
            raise RuntimeError("comando pos-retorno nao consumido")
    finally:
        if destino is not None:
            try:
                destino.desativar()
            except Exception:
                pass
        if backup is not None:
            if rsp is not None and not pausado:
                pausar()
            mq.restaurar(depurgador, backup)
            log("aplicacao_restaurada", etapa=etapa)
        if rsp is not None:
            try:
                if pausado:
                    retomar()
            finally:
                rsp.close()


def retomar_janela(rsp, log, aviso=None):
    """O stub pode devolver um pacote vazio antes do ACK após Ctrl+C."""
    from medir_eventos_s05 import resposta
    rsp.sendall(b"$c#63")
    for _ in range(8):
        primeiro = rsp.recv(1, socket.MSG_PEEK)
        if primeiro == b"+":
            rsp.recv(1)
            return
        if primeiro != b"$":
            raise RuntimeError(f"retomada sem ACK {primeiro!r}")
        pendente = resposta(rsp)
        log("resposta_pendente", valor=pendente)
        if pendente and pendente != aviso:
            raise RuntimeError("resposta inesperada na retomada")
    raise RuntimeError("retomada sem confirmacao")


def confirmar_pausa(rsp, log, ler_quadro):
    """Exigir uma pausa estável antes de alterar a rotina de animação."""
    from medir_eventos_s05 import ler_pausa
    avisos = []
    def registrar(tipo, valor):
        avisos.append(valor)
        log(tipo, valor=valor)

    rsp.sendall(bytes([3]))
    for _ in range(4):
        ler_pausa(rsp, registrar)
        quadro = ler_quadro()
        if not select.select([rsp], [], [], .25)[0]:
            if not quadro or ler_quadro() != quadro:
                raise RuntimeError("quadro avancou durante a pausa")
            return avisos[-1]
    raise RuntimeError("avisos de pausa nao estabilizaram")


# A chamada virtual +1C na rota do NPC sobrescreve o resultado do integrador.
ROTA_NPC = 0x80218FB0
ORIGINAL_ROTA = 0x4E800421  # bctrl


def ponto_chamada(rsp, instalar, log, *, delta=False, restaurado=None):
    """Ponto interno do Dolphin na chamada já monitorada, sem escrever código."""
    from medir_eventos_s05 import resposta
    op = "Z" if instalar else "z"
    endereco = banco.delta.ENTRY if delta else banco.mq.CHAMADA
    if restaurado is not None:
        if restaurado not in (ROTA_NPC, 0x8005E188, banco.mq.CHAMADA, *banco.mq.GUARDAS,
                              banco.mq.mot.CAVE+416, banco.mq.mot.CAVE+512):
            raise ValueError("endereco fora da restauracao")
        endereco = restaurado
    corpo = f"{op}1,{endereco:08X},4".encode()
    rsp.sendall(b"$"+corpo+b"#%02x" % (sum(corpo) % 256))
    valor = resposta(rsp)
    if restaurado is not None:
        log("ponto_restaurado", endereco=hex(endereco), instalar=instalar, resposta=valor)
    else:
        log("ponto_delta" if delta else "ponto_chamada", instalar=instalar, resposta=valor)
    if valor != "OK":
        raise RuntimeError("ponto da chamada recusado")


def repouso_sobreposto(local, remoto):
    """Não perseguir a posição que a própria colisão acabou de deslocar."""
    return (local["motion"] in (0, 29) and remoto.motion in (0, 29)
            and math.hypot(local["xyz"][0]-remoto.xyz[0], local["xyz"][2]-remoto.xyz[2]) < 110)


def suspender_conducao(local, remoto, aguardando, protegido):
    """A margem radial só existe em F, depois da separação inicial."""
    if local is None:
        return False
    if aguardando:
        return True
    if not repouso_sobreposto(local, remoto):
        return False
    # Não tentar alinhar origens que já estão dentro da margem de colisão.
    distancia = math.hypot(local["xyz"][0]-remoto.xyz[0], local["xyz"][2]-remoto.xyz[2])
    return not protegido or distancia < banco.ep.MARGEM_REPOUSO


def aguardar_separacao(local, remoto, aguardando):
    """Só iniciar a condução de uma dupla sobreposta depois de abrir espaço."""
    if not aguardando:
        return False
    return math.hypot(local["xyz"][0]-remoto.xyz[0], local["xyz"][2]-remoto.xyz[2]) < 110


class ConducaoExterior:
    def __init__(self, d, rsp, token, log, *, recuperar_curva=False):
        self.d, self.rsp, self.token, self.log = d, rsp, token, log
        self.pid = d.get_pid()
        self.codigo = banco.delta.montar_cave()
        self.cena, self.raiz = 2, 0x92A01F80
        self.controle = banco.ep.ConducaoDelta(aproximar_s05=True, acompanhar_s05=True,
                                              alinhar_s05=True, recuperar_exterior=recuperar_curva)

    def conferir(self):
        c, d = banco.delta, self.d
        banco.exigir(d.get_pid() == self.pid and c.validar_puppet(d) == (banco.NPC, [])
                     and ((self.cena, self.raiz) in ((2, 0x92A01F80), (12, 0x92A020C0))
                          or (getattr(self, "proteger_transporte", False)
                              and (self.cena, self.raiz) == self.modelo_validado))
                     and c.u32(d, banco.NPC+112) == self.raiz
                     and c.u32(d, banco.ep.CENA) == self.cena and d.read_bytes(banco.ep.MAPA, 1) == b"!",
                     "identidade exterior divergente")

    def atualizar_cache(self):
        ponto_chamada(self.rsp, True, self.log, delta=True)
        ponto_chamada(self.rsp, False, self.log, delta=True)

    def preparar_inicio(self, pilha):
        c, d = banco.delta, self.d
        banco.exigir(d.get_pid() == self.pid and c.u32(d, banco.ep.FRAME) == 1502348
                     and c.u32(d, banco.NPC+112) == 0x92A07FC0
                     and c.u32(d, banco.ep.CENA) == 12, "inicio do s05 divergente")
        self._preparar_delta(pilha)

    def _preparar_delta(self, pilha):
        c, d = banco.delta, self.d
        banco.exigir(all(areas(d).values()) and c.AUX == banco.cave.AUX == banco.ep.AUX_CONDUCAO
                     and c.CAVE+c.CAVE_TAM <= banco.cave.CAVE and banco.cave.MB == 0x124,
                     "layout exterior divergente")
        filtrar = self.cena == 2 and getattr(self, "apos_item", False) and getattr(self, "proteger_repouso", False)
        if filtrar:
            banco.exigir(d.read_bytes(ROTA_NPC-8, 16) == bytes.fromhex("818c001c7d8903a64e80042138000000")
                         and c.u32(d, banco.NPC) == c.VT_PC00N, "rota exterior desconhecida")
            self.codigo, destino = c.montar_exterior(banco.NPC, self.raiz)
        caminho = c.aplicar(d, self.pid, self.codigo, modo="delta")
        def reverter():
            original = json.loads(caminho.read_text(encoding="utf8"))
            banco.exigir(original["pid"] == self.pid == d.get_pid(), "backup de outro PID")
            c.reverter(d, original)
            banco.exigir(all(d.read_bytes(r["endereco"], r["tamanho"]) == bytes.fromhex(r["hex"])
                             for r in original["regioes"]), "rollback delta incompleto")
            self.log("rollback_delta", regioes=len(original["regioes"]))
            self.atualizar_cache()
        pilha.callback(reverter)
        self.log("delta_inicial", pid=self.pid, backup=caminho.name)
        if filtrar:
            self.patch_rota = c._branch(ROTA_NPC, destino) | 1  # bl mantém o LR do bctrl
            def cache_rota():
                for ativar in (True, False):
                    ponto_chamada(self.rsp, ativar, self.log, restaurado=ROTA_NPC)
            def restaurar_rota():
                banco.exigir(self.pausada and d.get_pid() == self.pid and
                             c.u32(d, ROTA_NPC) in (self.patch_rota, ORIGINAL_ROTA), "conflito na rota")
                d.write_bytes(ROTA_NPC, struct.pack(">I", ORIGINAL_ROTA))
                banco.exigir(c.u32(d, ROTA_NPC) == ORIGINAL_ROTA, "rota não restaurada")
                cache_rota()
                self.log("rota_restaurada", pid=self.pid, cena=self.cena)
            self.log("backup_rota", pid=self.pid, endereco=ROTA_NPC,
                     original=c.u32(d, ROTA_NPC), patch=self.patch_rota, destino=destino)
            pilha.callback(restaurar_rota)
            d.write_bytes(ROTA_NPC, struct.pack(">I", self.patch_rota))
            banco.exigir(c.u32(d, ROTA_NPC) == self.patch_rota, "filtro de rota ausente")
            cache_rota()

    def instalar(self, pilha):
        c, d = banco.delta, self.d
        self.conferir()
        if getattr(self, "apos_item", False):
            banco.exigir(self.pausada and self.ciclo, "instalação sem pausa")
            self._preparar_delta(pilha)
            self.atualizar_cache()
        banco.exigir(c.verificar(d)["instalada"] and c.u32(d, c.AUX+0x10C) == 1
                     and not any(d.read_bytes(c.AUX+0x110, 20))
                     and d.read_bytes(c.CAVE, len(self.codigo)) == self.codigo,
                     "delta nao chegou inativo ao exterior")
        self.log("delta_inativo")
        if getattr(self, "ciclo", False):
            endereco_delta = c.AUX+0x110
            anterior = bytes(d.read_bytes(endereco_delta, 20))
            banco.exigir(anterior == bytes(20), "comando antigo na travessia")
            def desarmar():
                banco.exigir(self.pausada and d.get_pid() == self.pid, "delta fora da pausa")
                d.write_bytes(endereco_delta, anterior)
                banco.exigir(d.read_bytes(endereco_delta, 20) == anterior, "delta ainda ativo")
                self.log("delta_desarmado", cena=self.cena)
            pilha.callback(desarmar)
        endereco = banco.NPC + 0x14
        inicial = bytes(d.read_bytes(endereco, 4))
        banco.exigir(len(inicial) == 4, "backup de direcao")
        self.log("backup_direcao", pid=self.pid, endereco=endereco, valor=inicial.hex())
        def restaurar():
            self.conferir()
            d.write_bytes(endereco, inicial)
            banco.exigir(d.read_bytes(endereco, 4) == inicial, "rollback direcao")
            self.log("rollback_direcao")
        pilha.callback(restaurar)

    def enviar(self, msg, angulo, lado, sl, local=None):
        c, d = banco.delta, self.d
        self.conferir()
        banco.exigir((msg.cena, msg.mapa) == (self.cena, 33) and c.verificar(d)["instalada"]
                     and d.read_bytes(c.CAVE, len(self.codigo)) == self.codigo
                     and c.u32(d, c.AUX+0x10C) == 1 and c.u32(d, banco.mq.TOKEN) == self.token,
                     "conducao exterior indisponivel")
        quadro = sl.u32(banco.ep.FRAME)
        pos = sl.floats(banco.NPC+banco.ep.L.ATOR_POS_AUTH, 3)
        yaw = sl.floats(banco.NPC+0x14, 1)[0]
        consumidos = sl.u32(c.AUX+0x120)
        diagnostico = {}
        if self.cena == 2 and getattr(self, "proteger_repouso", False):
            # FUN_800625B8 escolhe a origem alternativa em 80062830.
            banco.exigir(c.u32(d, ROTA_NPC) == self.patch_rota, "filtro de rota alterado")
            diagnostico = dict(bloqueios_rota=sl.u32(c.AUX+4), flags_npc=sl.u32(banco.NPC+0x9C),
                               origem_npc=sl.floats(banco.NPC+0x28, 3),
                               passo_npc=sl.floats(banco.NPC+0x90, 3),
                               comando=sl.floats(c.AUX+0x100, 3),
                               aplicado=sl.u32(c.AUX+0x11C))
        coerente = sl.u32(banco.ep.FRAME) == quadro
        antes = self.controle.reserva_exterior
        if local is not None:
            self.aguardando = aguardar_separacao(local, msg, self.aguardando)
        # Em F o limitador radial já impede que um ajuste de repouso empurre
        # o jogador. Não congelar o erro de recepção entre a margem e 110.
        protegido = getattr(self, "proteger_repouso", False)
        suspenso = suspender_conducao(local, msg, self.aguardando, protegido)
        if suspenso:
            if self.controle.ultima is not None and self.controle.base is not None:
                self.controle.atualizar(d, None)
            envio = None
        else:
            if protegido or getattr(self, "proteger_transporte", False):
                envio = self.controle.atualizar(d, msg, casa=(banco.NPC, lado), local=local)
            else:
                envio = self.controle.atualizar(d, msg, casa=(banco.NPC, lado))
        if self.controle.reserva_exterior < antes:
            self.log("reserva_curva", seq=msg.seq, antes=antes, depois=self.controle.reserva_exterior,
                     usado=bool(envio and envio.get("curva")),
                     delta=envio["xyz"] if envio else None)
        if yaw != angulo:
            d.write_bytes(banco.NPC+0x14, struct.pack(">f", angulo))
        self.log("conducao_rx", **diagnostico, cena=self.cena, seq=msg.seq, frame=quadro, pos=pos, yaw=yaw,
                 coerente=coerente, consumidos=consumidos, reserva_exterior=self.controle.reserva_exterior,
                 contato=bool(envio and envio.get("contato") and envio.get("seq") == msg.seq),
                 repouso_sobreposto=suspenso and repouso_sobreposto(local, msg),
                 aguardando_separacao=local is not None and self.aguardando)


@contextmanager
def janela_motion(d, rsp, token, etapa, cena, raiz, log, observar=False, conducao=None):
    mao = getattr(conducao, "mao", None)
    if rsp is None or not token:
        raise ValueError("monitor sem pausa ou token")
    mq = banco.mq
    codigo = mq.montar_reencontro_offline(etapa, cena, raiz)
    def pausar():
        return confirmar_pausa(rsp, log, lambda: mq.mot.u32(d, banco.ep.FRAME))
    aviso = conducao.aviso if getattr(conducao, "apos_item", False) else pausar()
    if conducao:
        conducao.pausada = True
    backup = None
    rodando = False
    ponto = False
    ponto_delta = False
    pilha = ExitStack()
    try:
        if conducao:
            conducao.instalar(pilha)
            painel = getattr(conducao, "menu_volta", None)
            if painel:
                banco.exigir(etapa == 2 and cena == 12 and mao and not mao.teste,
                             "menu fora do retorno real")
                painel.ativar()
                pilha.callback(painel.restaurar)
                log("menu_retorno_instalado", pid=d.get_pid(), etapa=etapa)
                import interacao_s05
                pilha.callback(interacao_s05.bloquear_recriado(conducao, log))
        backup = mq.instalar(d, d.get_pid(), codigo, 128, token=token,
                             reencontro=(etapa, cena, raiz))
        if mao:
            codigo = mao.instalar(codigo)
            for endereco in (banco.mq.mot.CAVE+512, banco.mq.mot.CAVE+416):
                for ativo in (True, False):
                    ponto_chamada(rsp, ativo, log, restaurado=endereco)
        log("aplicacao_instalada", etapa=etapa, cena=cena, raiz=hex(raiz))
        destino = banco.DestinoMotion(d, banco.NPC, monitor=True,
                                      mao=(etapa, cena, raiz) if mao else None)
        if observar:
            ponto_chamada(rsp, True, log)
            ponto = True
            if getattr(conducao, "sem_parada", False):
                # Invalidar a entrada enquanto a instalação ainda está pausada.
                ponto_chamada(rsp, False, log)
                ponto = False
                log("sem_parada_diagnostica", etapa=etapa)
        retomar_janela(rsp, log, aviso)
        rodando = True
        if conducao:
            conducao.pausada = False
        if ponto:
            from medir_eventos_s05 import ler_pausa, resposta
            if select.select([rsp], [], [], 2)[0]:
                pc, _ = ler_pausa(rsp, log)
                rodando = False
                aviso = None
                if int(pc, 16) != mq.CHAMADA:
                    raise RuntimeError("pausa fora da chamada")
                rsp.sendall(b"$p3#a3")
                log("passagem_chamada", pc=pc, ator=resposta(rsp))
            else:
                aviso = pausar()
                rodando = False
                log("sem_passagem_chamada")
            ponto_chamada(rsp, False, log)
            ponto = False
            if conducao:
                ponto_chamada(rsp, True, log, delta=True)
                ponto_delta = True
            retomar_janela(rsp, log, aviso)
            rodando = True
            if ponto_delta:
                if not select.select([rsp], [], [], 2)[0]:
                    raise RuntimeError("entrada delta nao alcancada")
                pc, _ = ler_pausa(rsp, log)
                rodando = False
                aviso = None
                if int(pc, 16) != banco.delta.ENTRY:
                    raise RuntimeError("pausa fora da entrada delta")
                rsp.sendall(b"$p3#a3")
                log("passagem_delta", pc=pc, ator=resposta(rsp))
                ponto_chamada(rsp, False, log, delta=True)
                ponto_delta = False
                retomar_janela(rsp, log)
                rodando = True
        try:
            yield destino
        finally:
            if mao:
                mao.encerrar()
        if getattr(conducao, "ciclo", False):
            # Encerrar na chamada original. Uma pausa arbitrária pode interromper
            # a rotina entre a leitura do quadro e a publicação do eco.
            from medir_eventos_s05 import ler_pausa, resposta
            aviso = pausar()
            rodando = False
            ponto_chamada(rsp, True, log)
            ponto = True
            retomar_janela(rsp, log, aviso)
            rodando = True
            if not select.select([rsp], [], [], 3)[0]:
                raise RuntimeError("sem chamada para encerrar a etapa")
            pc, _ = ler_pausa(rsp, log)
            rodando = False
            aviso = None
            banco.exigir(int(pc, 16) == mq.CHAMADA, "encerramento fora da chamada")
            rsp.sendall(b"$p3#a3")
            ator = resposta(rsp)
            log("entrada_restauracao", etapa=etapa, pc=pc, ator=ator)
            banco.exigir(int(ator, 16) == banco.NPC, "ator inesperado no encerramento")
            conducao.conferir()
            # O interpretador pode concluir uma chamada já buscada. Preservar
            # o monitor e o backup até a próxima pausa, com os comandos inválidos.
            if mao:
                mao.restaurar()
                codigo = codigo[:416]+mao.original+codigo[420:]
            banco.exigir(mq.instalada(d, codigo) and mq.mot.u32(d, mq.TOKEN) == token,
                         "monitor mudou antes da drenagem")
            ponto_chamada(rsp, False, log)
            ponto = False
            d.write_bytes(mq.mot.AUX+mq.mot.MB+8, bytes(4))
            d.write_bytes(banco.delta.AUX+0x110, bytes(4))
            d.write_bytes(mq.CHAMADA, struct.pack(">I", mq.ORIGINAL))
            banco.exigir(mq.mot.u32(d, mq.CHAMADA) == mq.ORIGINAL
                         and mq.mot.u32(d, mq.mot.AUX+mq.mot.MB+8) == 0
                         and mq.mot.u32(d, banco.delta.AUX+0x110) == 0, "desarme parcial")
            quadro = mq.mot.u32(d, banco.ep.FRAME)
            produtor = mq.mot.u32(d, mq.TOKEN+4)
            # A entrada precisa ser revalidada depois da escrita do original.
            for habilitar in (True, False):
                ponto_chamada(rsp, habilitar, log, restaurado=mq.CHAMADA)
            retomar_janela(rsp, log)
            rodando = True
            limite = time.monotonic()+2
            while time.monotonic() < limite and mq.mot.u32(d, banco.ep.FRAME) < quadro+8:
                time.sleep(.025)
            aviso = pausar()
            rodando = False
            conducao.conferir()
            atual = mq.mot.u32(d, banco.ep.FRAME)
            log("drenagem", etapa=etapa, inicio=quadro, fim=atual, produtor=produtor,
                ultimo=mq.mot.u32(d, mq.TOKEN+4))
            banco.exigir(atual >= quadro+8 and mq.mot.u32(d, mq.CHAMADA) == mq.ORIGINAL
                         and d.read_bytes(mq.mot.CAVE, len(codigo)) == codigo, "drenagem incompleta")
    finally:
        if rodando:
            aviso = pausar()
        if conducao:
            conducao.pausada = True
            conducao.aviso = aviso
        try:
            try:
                if ponto:
                    ponto_chamada(rsp, False, log)
                if ponto_delta:
                    ponto_chamada(rsp, False, log, delta=True)
            finally:
                if backup is not None:
                    # Mão e monitor têm reservas e backups próprios: cada um é
                    # restaurado e confirmado separadamente, sem mascarar falhas.
                    pendencias = []
                    if mao:
                        try:
                            mao.restaurar()
                        except Exception as erro:
                            pendencias.append(f"mao: {erro!r}")
                    try:
                        mq.restaurar(d, backup)
                    except Exception as erro:
                        pendencias.append(f"motion: {erro!r}")
                    if pendencias:
                        log("rollback_parcial", etapa=etapa, pendencias=pendencias)
                        raise RuntimeError("restauracao nao confirmada: " + "; ".join(pendencias))
                    log("aplicacao_restaurada", etapa=etapa)
                    if getattr(conducao, "ciclo", False):
                        for entrada in (mq.CHAMADA, *mq.GUARDAS):
                            ponto_chamada(rsp, True, log, restaurado=entrada)
                            ponto_chamada(rsp, False, log, restaurado=entrada)
        finally:
            try:
                pilha.close()
            finally:
                if not conducao:
                    retomar_janela(rsp, log, aviso)


def motion_permitido(indice, mao, sinal):
    return indice in (0, 1, 11, 12) or (
        indice in (29, 33, 34) and mao is not None and not mao.teste and sinal == 1)


class PausaRetirada:
    """Dois processos locais. Só o dono da mão abre o painel na janela final."""
    def __init__(self, paineis, lado, log):
        self.meu, self.par = paineis[lado], paineis[1-lado]
        self.log = log
        self.inicio = None
        self.aberto = None
        self.liberado = False
        self.transicao = None

    def observar(self, contexto, agora, segundos, presente, *, pronto=True):
        if not self.liberado and segundos >= 25 and presente:
            self.liberado = True
            self.log("guardar_item", etapa=2)
            print("Pare. Guarde o 127 pelo menu agora e feche o painel. O parceiro deve esperar.", flush=True)
        if self.transicao is not None and agora-self.transicao > 8:
            raise RuntimeError("abertura do menu não confirmada")
        if contexto == mundo_coop.Contexto.MENU:
            self.transicao = None
            if self.aberto is None:
                if not self.liberado or not presente or self.par.is_set():
                    raise RuntimeError("menu fora da retirada")
                self.aberto = agora
                self.meu.set()
                self.log("painel_retirada", etapa=2)
            elif not self.meu.is_set():
                raise RuntimeError("segunda abertura do painel")
        elif (self.aberto is None and self.liberado and presente and not self.par.is_set()
              and (contexto != mundo_coop.Contexto.LIVRE or not pronto)
              and contexto in (mundo_coop.Contexto.LIVRE, mundo_coop.Contexto.CONTROLE_BLOQUEADO,
                               mundo_coop.Contexto.MODO_DESCONHECIDO)):
            if self.transicao is None:
                self.transicao = agora
                self.meu.set()
                self.log("aguardando_menu", contexto=contexto.name, pronto=pronto)
        elif (self.meu.is_set() and self.aberto is not None and pronto
              and contexto == mundo_coop.Contexto.LIVRE):
            self.meu.clear()
            self.log("painel_fechado", etapa=2)
        if self.meu.is_set() or self.par.is_set():
            if self.inicio is None:
                self.inicio = agora
            if agora-self.inicio > 65:
                raise RuntimeError("tempo de retirada excedido")
            return True
        return False


def medir(sl, canal, lado, etapa, cena, raiz, log, depurgador=None, token=None, rsp=None, prazo=None,
          observar=False, combinado=False):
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
        conducao = combinado or None
        if conducao:
            conducao.token = token
            if getattr(conducao, "ciclo", False):
                conducao.cena, conducao.raiz = cena, raiz
                conducao.aguardando = True
                if cena == 12:
                    conducao.controle = banco.ep.ConducaoDelta(aproximar_s05=True, acompanhar_s05=True,
                                                               alinhar_s05=True)
        janela = (janela_motion(depurgador, rsp, token, etapa, cena, raiz, log, observar, conducao)
                  if depurgador is not None else nullcontext())
        mao = getattr(conducao, "mao", None)
        if mao:
            import mao_movimento as mm
        with janela as destino:
            if getattr(canal, "livre", False):
                limite = time.monotonic()+4
                while True:
                    sinal = sinais_execucao(sl, token)
                    if sinal["eco"] and sinal["produtor"]:
                        log("animacao_pronta", etapa=etapa, quadro=sinal["produtor"])
                        break
                    if time.monotonic() >= limite:
                        raise RuntimeError("animação sem confirmação após reencontro")
                    time.sleep(.03)
            canal.barreira.wait()
            tx = recebidos = 0
            if prazo is None:
                prazo = time.monotonic()+16

            fim = time.monotonic() + (min(35, max(0, prazo-time.monotonic())) if depurgador is not None else 16 if cena == 2 else 2)
            movimento_livre = getattr(canal, "livre", False)
            if movimento_livre:
                fim = prazo
            corrida = set()
            repouso = set()
            ultimo_pacote = time.monotonic()
            silencio = False
            inicio_mao = time.monotonic()
            painel = None
            if getattr(conducao, "menu_volta", None):
                painel = PausaRetirada(canal.paineis, lado, log)
                fim += 80
            real = None
            suspenso = False
            remoto = None
            seq_mao = None
            while time.monotonic() < fim:
                time.sleep(.04)
                if painel:
                    m = mundo_coop.ler(sl)
                    if not m:
                        continue
                    banco.exigir((m.cena, m.mapa) == (12, 33) and sl.pid == depurgador.get_pid()
                                 and sl.u32(banco.ep.L.POOL+20) == banco.NPC
                                 and sl.u32(banco.NPC+112) == raiz and not canal.barreira.broken,
                                 "identidade perdida durante retirada")
                    agora = time.monotonic()
                    if painel.observar(m.contexto, agora, agora-inicio_mao, real == mm.PRESENTE,
                                       pronto=m.fase == 7 and not m.ocupado):
                        suspenso = True
                        continue
                    if suspenso:
                        # Nunca aplicar um comando anterior à abertura do painel.
                        for _ in range(256):
                            try:
                                udp.recv(2048)
                            except BlockingIOError:
                                break
                        remoto = None
                        ultimo_pacote = agora
                        suspenso = False
                if getattr(conducao, "apos_item", False) and (
                        canal.barreira.broken or time.monotonic()-ultimo_pacote > 1.0):
                    log("fim_por_silencio", etapa=etapa)
                    silencio = True
                    break
                if not painel:
                    m = mundo_coop.ler(sl)
                if not m:
                    continue
                if ((m.cena,m.mapa,m.fase,m.ocupado,m.contexto) !=
                        (cena,33,7,False,mundo_coop.Contexto.LIVRE)
                        or sl.u32(0x804866FC+5*0x34) != 2
                        or sl.u32(banco.ep.L.POOL+20) != banco.NPC
                        or sl.u32(banco.NPC+112) != raiz or sl.u32(banco.NPC+0x260) != 1):
                    raise RuntimeError("identidade de destino perdida")
                if mao and time.monotonic()-ultimo_pacote >= .3:
                    mao.atualizar(False, motivo="expiracao", seq=seq_mao)
                dados, ator, erro = banco.ep.coletar_origem_v3(leitor, sl, 0)
                yaw = sl.floats(banco.LOCAL+0x14, 1)
                if mao:
                    real = mm.ler_mao(sl.u32)
                if erro or not yaw or sl.u32(banco.ep.FRAME) != m.frame:
                    continue
                if (ator["ator"] != banco.LOCAL or ator["raiz"] != 0x929FC940
                        or (dados["frame"], dados["cena"], dados["mapa"]) != (m.frame,cena,33)
                        or not math.isfinite(yaw[0]) or abs(yaw[0]) > math.tau+.01):
                    raise RuntimeError("origem de diagnostico divergente")
                if movimento_livre:
                    if etapa == 1 and dados["xyz"][2] < 2180:
                        canal.suspender.set()
                    if canal.suspender.is_set() or canal.cancelar.is_set() or time.monotonic()+.5 >= fim:
                        canal.suspender.set()
                        log("fim_livre", etapa=etapa, pos=dados["xyz"])
                        break
                pacote = banco.pc.empacotar_v3(sessao=sessao, jogador=lado, seq=tx,
                            geracao_cena=etapa, geracao_ator=etapa, **dados)
                pacote += struct.pack(">f", yaw[0])
                if mao:
                    simular = mao.teste and time.monotonic()-inicio_mao < 24
                    pacote = mm.anexar(pacote, real, mao.teste, simular)
                    log("mao_tx", etapa=etapa, seq=tx, quadro=m.frame, real=real, enviado=real,
                        teste=mao.teste, simular=simular)
                udp.send(pacote)
                log("sonda_tx", etapa=etapa, seq=tx, yaw=yaw[0], **dados)
                tx += 1
                for _ in range(8):
                    try:
                        bruto = udp.recv(2048)
                        if mao:
                            campos = mm.separar(bruto, mao.teste)
                            if not campos:
                                continue
                            bruto, recebido, simulado = campos
                        par = rx.aceitar(bruto)
                    except BlockingIOError:
                        break
                    if par:
                        msg, angulo = par
                        ultimo_pacote = time.monotonic()
                        if mao:
                            remoto = int(simulado) if mao.teste else recebido
                            seq_mao = msg.seq
                            log("mao_rx", etapa=etapa, seq=msg.seq, quadro=msg.frame,
                                recebido=recebido, teste=mao.teste, simular=simulado)
                        limite = banco.limite_motion(leitor, banco.NPC, msg.motion)
                        log("sonda_rx", etapa=etapa, cena=msg.cena, seq=msg.seq, frame=msg.frame,
                            xyz=msg.xyz, motion=msg.motion, yaw=angulo, limite=limite)
                        recebidos += 1
                        if destino is not None:
                            if painel and painel.inicio is not None and remoto in (0, 2, 3) and msg.motion not in (0, 1, 11, 12):
                                # A animação local de guardar não é um comando do parceiro.
                                # A leitura real da mão ainda precisa chegar a mao.atualizar.
                                log("transicao_retirada", etapa=etapa, seq=msg.seq, motion=msg.motion)
                                continue
                            if not motion_permitido(msg.motion, mao, remoto) or not limite:
                                raise RuntimeError("motion inesperado")
                            estado = destino.atualizar(msg)
                            if not estado:
                                raise RuntimeError("destino indisponivel")
                            if conducao:
                                conducao.enviar(msg, angulo, lado, sl, dados if getattr(conducao, "ciclo", False) else None)
                            pose = banco.amostra(leitor, raiz_esperada=raiz)
                            sinais = sinais_execucao(sl, token)
                            log("motion_rx", etapa=etapa, npc=pose["npc"], frame=pose["frame"],
                                coerente=(pose["coerente"] and pose["contador"] == estado["contador"]
                                          and pose["frame"] == sinais["quadro_monitor"]),
                                fase=pose["fase"], pose=pose["pose"],
                                valido=pose["valido"], **sinais, **estado)
                            if msg.motion in (0, 29):
                                repouso.add(msg.frame)
                                corrida.clear()
                        if msg.motion in (12, 34) and limite > msg.motion:
                            corrida.add(msg.frame)
                if mao and remoto is not None and time.monotonic()-ultimo_pacote < .3:
                    motivo = {mm.VAZIA: "vazia", mm.RETIRANDO: "retirando"}.get(remoto, "incerta")
                    mao.atualizar(remoto == mm.PRESENTE, seq=seq_mao, motivo=motivo)
                if (not getattr(conducao, "apos_item", False) and cena == 2 and (destino is None or len(repouso) >= 3)
                        and corrida_confirmada(canal.corridas_rx, lado, corrida)):
                    break
        if silencio:
            canal.barreira.abort()
            raise RuntimeError("sem comunicação estável após o reencontro")
        canal.barreira.wait()
        log("fim_sonda", cena=cena, tx=tx, rx=recebidos, corrida_rx=len(corrida))
