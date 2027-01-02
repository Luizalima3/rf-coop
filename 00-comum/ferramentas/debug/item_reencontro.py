"""EV-134. Janela de item após criação coordenada, com o par pausado."""
import hashlib
import math
import socket
import struct
import time

import ensaio_item_parceiro as item
from item_visual_s05 import DestinoItem

obj = item.obj
exigir = item.exigir
PACOTE = struct.Struct(">16sBBI4s")


def variante(codigo, destino):
    """Só as duas comparações do item mudam. Não aceita endereços recebidos."""
    exigir(destino in obj.mao.DESTINOS and hashlib.sha256(codigo).hexdigest() == item.SHA_ITEM,
           "destino ou rotina não reconhecidos")
    dados = bytearray(codigo)
    for off, antes, depois in ((52, 0x61297FC0, 0x61290000 | (destino[1] & 0xffff)), (72, 0x2C08000C, 0x2C080000 | destino[0])):
        exigir(struct.unpack_from(">I", dados, off)[0] == antes, "comparação divergente")
        struct.pack_into(">I", dados, off, depois)
    return bytes(dados)


def receber(dados, sessao, origem, destino):
    chave, lado, cena, raiz, item_bytes = PACOTE.unpack(dados)
    exigir((chave, lado, cena, raiz) == (sessao, origem, *destino), "outra geração")
    exigir(item_bytes in (bytes(4), bytes.fromhex("007f0101")), "item sem suporte")
    return item_bytes != bytes(4)


def trocar(canal, lado, destino, sinal):
    with socket.socket(type=socket.SOCK_DGRAM) as udp:
        udp.bind(("127.0.0.1", 0))
        udp.settimeout(2)
        canal.portas[lado] = udp.getsockname()[1]
        canal.barreira.wait()
        udp.connect(("127.0.0.1", canal.portas[1-lado]))
        canal.barreira.wait()
        udp.send(PACOTE.pack(canal.sessoes[lado], lado, *destino, sinal))
        return receber(udp.recv(128), canal.sessoes[1-lado], 1-lado, destino)


def mao_local(ler):
    import auditar_item_s05 as audit
    valor = audit._mao(ler)
    if valor == audit.Celula(127, 1, 1):
        return bytes.fromhex("007f0101")
    return bytes(4)


def faixa_manual(lado, posicao):
    """Deixar espaço para o parceiro sem deslocar o alvo recebido."""
    if not posicao:
        return False
    z = posicao[2]
    return 2200 < z < 2300 if lado == 0 else 2410 < z < 2500


def parada_confirmada(inicio, quadro, xyz):
    """Não publicar uma origem enquanto o jogador ainda cruza a faixa."""
    if not xyz or len(xyz) != 3 or not all(map(math.isfinite, xyz)):
        return None, False
    if inicio is None or quadro < inicio[0] or math.dist(xyz, inicio[1]) > 1:
        return (quadro, tuple(xyz)), False
    return inicio, quadro >= inicio[0]+3


def executar_item(proc, d, sl, rsp, saida, canal, lado, cena, raiz, modo, log, aviso):
    ler = sl.u32
    destino = (cena, raiz)
    exigir(proc.poll() is None and proc.pid == d.get_pid() and destino in obj.mao.DESTINOS,
           "PID ou área inválida")
    log("identidade_item", dados=[hex(n) for n in obj.mao._identidade(ler)],
        esperado=hex(raiz), alocacao=obj.roteiro_alocacao(ler),
        lista=len(obj.vinculo.membros(ler)), fila=len(obj.registros_auxiliares(ler)[1]),
        estado=hex(ler(obj.DONO+0x144)), mao=hex(ler(obj.DONO+0xA48)),
        recurso=[hex(ler(obj.recurso.ENTRADA+4*i)) for i in range(4)],
        reserva=d.read_bytes(item.BASE, 512) == bytes(512))
    no = obj.mao._no(ler, raiz)
    log("encaixe", no=hex(no))
    exigir(no - raiz == 0x92A02268 - obj.mao.EXTERIOR[1], "encaixe divergente")
    exigir(modo in ("teste", "manual", "medir"), "modo divergente")
    if modo != "medir":
        codigo = variante(item.montar(), destino)
        local = bytes.fromhex("007f0101") if modo == "teste" else mao_local(ler)
        # O pacote de presença identifica a etapa comum, nunca a alocação
        # privada de um processo. A variante instalada usa só a raiz local.
        area = obj.mao.EXTERIOR if cena == 2 else obj.mao.RETORNO
        sinal = trocar(canal, lado, area, local)
        log("recebido_item", cena=cena, raiz=hex(raiz), origem=1-lado, sintetico=modo == "teste", presente=sinal)
    # A prova automática conserva o controle positivo estático da EV-136.
    # Na partida a janela contínua é a única responsável pela criação.
    continuo = modo == "manual" and getattr(canal, "mao_movimento", False)
    if modo != "medir" and sinal and not continuo:
        pasta = saida/(f"item{lado}" if cena == 2 else f"item_retorno{lado}")
        pasta.mkdir()
        receptor = DestinoItem()
        exigir(receptor.observar_visor(dict(sessao=canal.sessoes[1-lado].hex(), seq=1,
                parceiro_nativo=obj.SINAL), time.monotonic()), "item rejeitado")
        aviso = item.ciclo(proc, d, rsp, ler, pasta, log, codigo, aviso, fonte=receptor, reencontro=destino)
        exigir(d.read_bytes(item.BASE, 512) == bytes(512) and ler(item.mq.CHAMADA) == item.mq.ORIGINAL,
               "reversão do item divergente")
    canal.barreira.wait(20)
    log("item_conferido", cena=cena, modo=modo, continuo=continuo)
    return aviso


def limite_carga(real, destino, cena, livre):
    # A cena já muda antes de terminar a carga. Só aguardar, sem recriar.
    return 35 if real and cena == destino and not livre else 9


def reencontrar(proc, d, sl, rsp, pasta, canal, lado, log, *, sintetico=False, etapa=1):
    """Uma passagem da rota s05. Recebe o jogo rodando e termina em pausa."""
    import mundo_coop as mundo
    from ensaio_exterior import reconstruir, origem_lateral
    from medir_mundo_s05 import destino_valido
    cena = {1: 2, 2: 12}[etapa]

    def pos():
        return sl.floats(item.banco.LOCAL+132, 3)

    def faixa_volta(xyz):
        if not origem_lateral(xyz, lado):
            return False
        # Em R, 192 unidades já permitiram selecionar o parceiro antes da pausa.
        return not getattr(canal, "paineis", None) or abs(xyz[0]-5000) >= 110

    def ler_destino():
        exigir(proc.poll() is None and d.get_pid() == proc.pid, "PID divergente")
        m = mundo.ler(sl) or mundo.ler(sl)
        if (m and (m.cena, m.mapa, m.fase) == (cena, 33, 7) and not m.ocupado
                and m.contexto == mundo.Contexto.LIVRE
                and (faixa_volta(pos()) if etapa == 2 else destino_valido(cena, pos()))
                and sl.u32(obj.mao.ESTADO) == sl.u32(obj.DONO+0x260) == 0):
            return m
        return None

    alinhar = not sintetico or getattr(canal, "teste", False)
    def confirmar():
        def estavel():
            atual = ler_destino()
            exigir(atual is not None and parada_confirmada(primeiro, atual.frame, pos())[1],
                   "destino mudou")
            return atual
        canal.confirmar(lado, etapa, cena, estavel)
        local = pos()
        remoto = canal.trocar_origem(lado, local, cena, lateral=etapa == 2)
        estavel()
        log("encontro", etapa=etapa, cena=cena, local=local, remoto=remoto)
        # A rota automática leva os dois ao mesmo ponto. Apenas a bancada
        # usa o afastamento nativo do ensaio de criação nesse caso.
        if not alinhar:
            return None
        exigir((local[0]-remoto[0])**2+(local[2]-remoto[2])**2 >= 110**2,
               "jogadores próximos demais para recriar sem sobreposição")
        return remoto

    fim = min(time.monotonic()+300, getattr(canal, "limite_rota", float("inf")))
    primeiro = None
    proximo = 0
    ultimo_quadro = None
    avancou = time.monotonic()
    avisado = False
    while time.monotonic() < fim:
        exigir(not canal.barreira.broken, "par ausente")
        if getattr(canal, "livre", False) and canal.cancelar.is_set():
            raise RuntimeError("sessão encerrada durante travessia")
        if getattr(canal, "livre", False):
            canal.cenas[lado] = sl.u32(obj.mao.CENA) or 0
            par = canal.cenas[1-lado]
            if {par, canal.cenas[lado]} == {2, 12}:
                exigir(sl.u32(obj.mao.ESTADO) == 0, "slot ativo em áreas separadas")
                if not getattr(canal, "separado", False):
                    log("separados", etapa=etapa, pid=proc.pid,
                        local=canal.cenas[lado], par=par, estado=0)
                    canal.separado = True
        m = ler_destino()
        agora = time.monotonic()
        if getattr(canal, "paineis", None):
            quadro = sl.u32(obj.mao.FRAME)
            if quadro and quadro != ultimo_quadro:
                avancou, ultimo_quadro = agora, quadro
            limite = limite_carga(getattr(canal, "mao_movimento", False) and not sintetico,
                                   cena, sl.u32(obj.mao.CENA), m is not None)
            if agora-avancou > limite:
                log("travessia_sem_avanco", pid=proc.pid, quadro=quadro, etapa=etapa)
                raise RuntimeError("travessia sem avanço de quadro")
        informar = agora >= proximo
        xyz = pos()
        if informar:
            log("trajeto", quadro=sl.u32(obj.mao.FRAME), cena=sl.u32(obj.mao.CENA), pos=xyz)
            proximo = agora+3
            if (etapa == 2 and not sintetico and not m and xyz and sl.u32(obj.mao.CENA) == 12
                    and 0 < xyz[1] < 10 and 388 < xyz[2] < 440 and not faixa_volta(xyz)):
                direcao = "esquerda" if xyz[0] > (4870 if lado == 0 else 5130) else "direita"
                print(f"P{lado+1} - De um passo curto para a {direcao} e pare.", flush=True)
        if m is None or (etapa == 1 and alinhar and not faixa_manual(lado, xyz)):
            if not sintetico and m and xyz and (avisado or informar):
                alvo = 2250 if lado == 0 else 2450
                direcao = "baixo" if xyz[2] < alvo else "cima"
                print(f"P{lado+1} - Ande para {direcao} ate o aviso de parada.", flush=True)
            avisado = False
            primeiro = None
            canal.chegadas[lado] = 0
        else:
            if not avisado:
                print(f"P{lado+1} - Pare aqui e aguarde o parceiro.", flush=True)
                avisado = True
            primeiro, parado = parada_confirmada(primeiro, m.frame, xyz)
            canal.chegadas[lado] = agora if parado else 0
            if parado and 0 <= agora-canal.chegadas[1-lado] < .5:
                # O primeiro mantém o registro válido enquanto o outro chega.
                break
        time.sleep(.08)
    else:
        raise RuntimeError(f"destino {cena} não estabilizou")
    if getattr(canal, "livre", False) and etapa == 1:
        from travessia_m import alinhar_hora
        alinhar_hora(canal, lado, ler_destino, rsp, sl, log)
    raiz = reconstruir(d, log, cena=cena, isolado=True, confirmar=confirmar,
                       lado_retorno=lado if etapa == 2 else None)
    canal.barreira.wait()
    log("par_ativo", cena=cena, raiz=hex(raiz), alinhado=alinhar, pid=proc.pid,
        parceiro=sl.floats(obj.DONO+132, 3), local=pos())
    aviso = item.pausa.confirmar_pausa(rsp, log, lambda: sl.u32(obj.mao.FRAME))
    if getattr(canal, "paineis", None):
        canal.pausa_controle = aviso
        normal = obj.mao.EXTERIOR if etapa == 1 else obj.mao.RETORNO
        destino = (cena, raiz)
        exigir(d.get_pid() == proc.pid == sl.pid and sl.u32(obj.DONO+112) == raiz
               and (destino == normal or (destino == obj.mao.COM_ITEM[cena]
                    and mao_local(sl.u32) == bytes.fromhex("007f0101"))),
               "raiz local sem identidade de transporte")
        exigir(obj.mao._no(sl.u32, raiz)-raiz == 0x2E8, "encaixe de transporte divergente")
        canal.modelo_local = destino
    if getattr(canal, "livre", False):
        exigir(raiz == sl.u32(obj.DONO+112) == (obj.mao.EXTERIOR if etapa == 1 else obj.mao.RETORNO)[1],
               "modelo divergente")
        return aviso
    if etapa == 2 and not getattr(canal, "paineis", None):
        exigir(raiz == sl.u32(obj.DONO+112) == 0x92A020C0, "modelo de retorno divergente")
        if not getattr(canal, "item_retorno", False):
            return aviso
    return executar_item(proc, d, sl, rsp, pasta, canal, lado, cena, raiz,
                         "teste" if sintetico else "manual", log, aviso)


def controlar_area(d, sl, rsp, canal, lado, log, aviso, etapa=1):
    """Uma janela por geração, sempre com novos sockets, token e backups."""
    import secrets
    from sonda_reencontro import ConducaoExterior, areas, medir
    cena, raiz = {1: obj.mao.EXTERIOR, 2: obj.mao.RETORNO}[etapa]
    exigir(aviso and d.get_pid() == sl.pid and all(areas(d).values()), "área ocupada após restauração")
    token = secrets.randbelow(0xfffffffe)+1
    controle = ConducaoExterior(d, rsp, token, log, recuperar_curva=True)
    controle.ciclo = controle.apos_item = controle.pausada = True
    controle.aviso = aviso
    controle.proteger_repouso = getattr(canal, "livre", False)
    controle.proteger_transporte = bool(getattr(canal, "paineis", None))
    if controle.proteger_transporte:
        exigir(canal.modelo_local[0] == cena and canal.modelo_local in obj.mao.DESTINOS,
               "geração local inválida")
        controle.modelo_validado = canal.modelo_local
        controle.cena, controle.raiz = cena, raiz = canal.modelo_local
    controle.sem_parada = not controle.proteger_repouso
    if getattr(canal, "mao_movimento", False):
        from mao_movimento import MaoMovimento
        controle.mao = MaoMovimento(controle, sl, canal.pasta_mao, etapa, canal.teste)
    canal.barreira.wait()
    prazo = time.monotonic()+45
    if getattr(canal, "livre", False):
        janela = 35 if canal.teste and etapa == 2 else 120
        if getattr(canal, "corrida_f", False):
            log("prova_corrida", etapa=etapa, lado=lado, pid=sl.pid)
        if getattr(canal, "contato_f", False):
            log("prova_contato", etapa=etapa, lado=lado, pid=sl.pid)
            if etapa == 2:
                janela = 48
        prazo = min(canal.limite_rota, time.monotonic()+janela)
        print(f"P{lado+1} - Movimento livre por ate {janela} s. Sem menus ou interacoes. "
              + ("Para voltar, suba em direcao a casa." if etapa == 1 else "Fique na casa."), flush=True)
    else:
        print(f"P{lado+1} - Movimento por 35 segundos. Evite portas, menus e interacoes.", flush=True)
    if etapa == 2 and getattr(canal, "paineis", None):
        exigir(cena == 12 and not canal.teste and canal.mao_movimento
               and sl.u32(obj.mao.CENA) == cena and sl.u32(obj.DONO+112) == raiz,
               "retorno fora da casa")
        controle.menu_volta = canal.menu_volta
        controle.pasta_interacao = canal.pasta_mao
    canal.pausa_controle = None
    try:
        medir(sl, canal, lado, etapa, cena, raiz, log, depurgador=d, token=token, rsp=rsp,
              prazo=prazo, observar=True, combinado=controle)
    finally:
        if controle.pausada:
            canal.pausa_controle = controle.aviso
    exigir(controle.pausada and controle.aviso and all(areas(d).values()),
           "restauração incompleta após condução")
    log("controle_restaurado", etapa=etapa, cena=cena, pid=d.get_pid())
    return controle.aviso


def continuar_m(proc, d, sl, rsp, pasta, canal, lado, log, pausa_casa):
    """Executar só após o rollback integral das rotinas da casa."""
    import json
    from ensaio_exterior import modo, jogo
    import area_item_s05 as area
    if getattr(canal, "mao_movimento", False):
        canal.pasta_mao = pasta / f"mao{lado}"
        canal.pasta_mao.mkdir()

    backup = None
    aviso = None
    try:
        exigir(d.get_pid() == proc.pid == sl.pid, "PID alterado na porta")
        area.liberar_saida(sl.u32, permitir_local=True)
        for entrada in (item.mq.CHAMADA, *item.mq.GUARDAS):
            for ativo in (True, False):
                item.pausa.ponto_chamada(rsp, ativo, log, restaurado=entrada)
        for ativo in (True, False):
            item.pausa.ponto_chamada(rsp, ativo, log, delta=True)
        canal.barreira.wait()
        print(f"P{lado+1} - Saindo. Nao abra menus. Atravesse a porta e siga para baixo.", flush=True)
        item.pausa.retomar_janela(rsp, log, pausa_casa)
        leituras = area.amostras_distintas(modo.leitor_sessao(d))
        exigir(sl.u32(obj.mao.CENA) == 12, "porta atravessada antes da proteção")
        origem04 = getattr(canal, "livre", False) or bool(getattr(canal, "paineis", None))
        def pausar():
            nonlocal aviso
            aviso = item.pausa.confirmar_pausa(rsp, log, lambda: sl.u32(obj.mao.FRAME))
            area.liberar_saida(sl.u32, permitir_local=True)
        referencia = canal.referencia04 if origem04 else modo.carregar_baseline(modo.EVID/"baseline_pc00n.json")
        caminho = modo.aplicar(d, proc.pid, modo.carregar_caves(), jogo.ESTADO.with_suffix(".s04") if origem04 else jogo.ESTADO,
                                baseline=referencia, leituras=leituras,
                                pausar_antes_de_instalar=pausar if origem04 else None)
        backup = json.loads(caminho.read_text(encoding="utf8"))
        log("protegido", backup=caminho.name)
        canal.barreira.wait()
        if origem04:
            from travessia_m import retirar
            if getattr(canal, "paineis", None):
                import interacao_s05 as fala
                alvo = sl.u32(fala.ALVO)
                log("alvo_antes_retirada", pid=proc.pid, alvo=alvo,
                    quadro=sl.u32(obj.mao.FRAME), local=sl.floats(item.banco.LOCAL+132,3),
                    parceiro=sl.floats(obj.DONO+132,3))
                exigir(alvo is not None and alvo != fala.CANDIDATO,
                       "parceiro selecionado para interação na porta")
                canal.barreira.wait()
            aviso = retirar(proc, d, sl, rsp, pasta, log, aviso, 12, obj.mao.MODELO, referencia)
            canal.barreira.wait()
            if getattr(canal, "paineis", None):
                from ensaio_exterior import spawn
                def pausar_livre():
                    nonlocal aviso
                    aviso = item.pausa.confirmar_pausa(rsp, log, lambda: sl.u32(obj.mao.FRAME))
                    exigir(proc.poll() is None and d.get_pid() == proc.pid == sl.pid
                           and sl.u32(obj.mao.CENA) == 12 and sl.u32(obj.mao.ESTADO) == 0,
                           "origem mudou antes da reinstalação")
                item.pausa.retomar_janela(rsp, log, aviso)
                aviso = None
                leituras = area.amostras_distintas(modo.leitor_sessao(d))
                log("retomada_criacao_r", pid=proc.pid, quadros=[m["frame"] for m in leituras])
                caminho = spawn.aplicar(d, proc.pid, spawn.gerar_cave(),
                                        jogo.ESTADO.with_suffix(".s04"), pausar=pausar_livre)
                canal.spawn04 = json.loads(caminho.read_text(encoding="utf8"))
                log("criacao_travessia", pid=proc.pid, backup=caminho.name)
                canal.barreira.wait()
            item.pausa.retomar_janela(rsp, log, aviso)
            aviso = None
        def registrar(tipo, **dados):
            if tipo == "livre":
                canal.referencia = dados["base"]
            log(tipo, **dados)
        inicio_area = reencontrar(proc, d, sl, rsp, pasta, canal, lado, registrar, sintetico=canal.teste)
        aviso = controlar_area(d, sl, rsp, canal, lado, log, inicio_area)
        if canal.voltar:
            if origem04:
                aviso = retirar(proc, d, sl, rsp, pasta, log, aviso, *getattr(canal, "modelo_local", obj.mao.EXTERIOR), canal.referencia)
                canal.separado = False
                canal.suspender.clear()
            canal.chegadas[lado] = 0
            canal.barreira.wait()
            direcao = "esquerda" if lado == 0 else "direita"
            print(f"P{lado+1} - Volte pela porta agora. Na casa, de um passo para a {direcao} "
                  "e pare. Nao abra menus.", flush=True)
            item.pausa.retomar_janela(rsp, log, aviso)
            aviso = None
            canal.pausa_controle = None
            inicio_area = reencontrar(proc, d, sl, rsp, pasta, canal, lado, registrar,
                                      sintetico=canal.teste, etapa=2)
            if getattr(canal, "paineis", None):
                from travessia_m import liberar_criacao
                canal.pausa_controle = inicio_area
                liberar_criacao(d, proc, canal, log)
            aviso = controlar_area(d, sl, rsp, canal, lado, log, inicio_area, etapa=2)
            if origem04:
                aviso = retirar(proc, d, sl, rsp, pasta, log, aviso, *getattr(canal, "modelo_local", obj.mao.RETORNO), canal.referencia)
    except BaseException as erro:
        log("falha_reencontro", erro=repr(erro))
        canal.barreira.abort()
        raise
    finally:
        if backup:
            aviso = aviso or getattr(canal, "pausa_controle", None)
            if not aviso:
                aviso = item.pausa.confirmar_pausa(rsp, log, lambda: sl.u32(obj.mao.FRAME))
            pc = int(aviso.split("40:")[1][:8], 16)
            exigir(proc.poll() is None and d.get_pid() == proc.pid == backup["pid"]
                   and not modo.CAVE <= pc < modo.CAVE + modo.CAVE_TAM, "pausa de saída inválida")
            modo.reverter(d, backup)
            area.conferir_backup(d, backup, log, "saida_m")


def conferir_prova_m(eventos, lado, *, item_retorno=False):
    """Recusar um registro incompleto, fora de ordem ou de outra rota."""
    sequencia = iter(eventos)
    def obter(tipo):
        for evento in sequencia:
            if evento["tipo"] == tipo:
                return evento
        raise RuntimeError(f"P{lado+1}: faltou {tipo}")

    pid = obter("boot")["pid"]
    obter("rollback_ok")
    obter("rollback_delta")
    obter("protegido")
    def conferir_area(cena, raiz):
        encontro = obter("encontro")
        ativo = obter("par_ativo")
        exigir(encontro["cena"] == cena, "destino divergente")
        exigir(ativo.get("cena", cena) == cena and ativo["raiz"] == hex(raiz), "modelo divergente")
        exigir(ativo.get("alinhado") is True and encontro.get("remoto")
               and ativo.get("parceiro") == encontro["remoto"], "posição de recriação divergente")
        recebido = obter("recebido_item")
        exigir(recebido["origem"] == 1-lado and recebido["sintetico"] and recebido["presente"],
               "sinal de prova ausente")
        if item_retorno:
            exigir((recebido.get("cena"), recebido.get("raiz")) == (cena, hex(raiz)),
                   "sinal de retorno divergente")
        chave = None
        quadro = 0
        for _ in range(2):
            amostra = obter("amostra")
            pose = obter("pose")
            atual = (amostra["objeto"], amostra["auxiliar"], pose["modelo"], pose["no"])
            exigir(amostra["estado"] == 2 and amostra["quadro"] > quadro and chave in (None, atual)
                   and pose["escala"] == [1.75]*3 and 0 <= pose["erro_objeto"] <= .001
                   and 0 <= pose["erro_modelo"] <= .001, "pose ou objeto divergente")
            chave, quadro = atual, amostra["quadro"]
        exigir(obter("amostra")["estado"] == 4 and obter("retirada")["registros_iguais"],
               "retirada incompleta")
        reserva = obter("restaurado")["reserva"]
        fim_item = obter("item_conferido")
        exigir(reserva == 512 and fim_item["modo"] == "teste"
               and (not item_retorno or fim_item.get("cena") == cena),
               "restauração do item incompleta")

    conferir_area(*obj.mao.EXTERIOR)
    if item_retorno:
        exigir(obter("controle_restaurado")["etapa"] == 1, "exterior ainda ativo")
        conferir_area(*obj.mao.RETORNO)
        exigir(obter("controle_restaurado")["etapa"] == 2, "retorno ainda ativo")
    restaurado = obter("reversao")
    fim = obter("fim")
    exigir(restaurado["origem"] == "saida_m" and restaurado["regioes"] == 3
           and fim["pid"] == pid and fim["s05_intacto"], "fim de sessão divergente")
    return pid
