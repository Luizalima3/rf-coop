"""EV-134. Janela de item após criação coordenada, com o par pausado."""
import hashlib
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
    exigir(destino == obj.mao.EXTERIOR and hashlib.sha256(codigo).hexdigest() == item.SHA_ITEM,
           "destino ou rotina não reconhecidos")
    dados = bytearray(codigo)
    for off, antes, depois in ((52, 0x61297FC0, 0x61291F80), (72, 0x2C08000C, 0x2C080002)):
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


def executar_item(proc, d, sl, rsp, saida, canal, lado, cena, raiz, modo, log, aviso):
    ler = sl.u32
    destino = (cena, raiz)
    exigir(proc.poll() is None and proc.pid == d.get_pid() and destino == obj.mao.EXTERIOR,
           "PID ou área inválida")
    log("identidade_item", dados=[hex(n) for n in obj.mao._identidade(ler)],
        esperado=hex(raiz), alocacao=obj.roteiro_alocacao(ler),
        lista=len(obj.vinculo.membros(ler)), fila=len(obj.registros_auxiliares(ler)[1]),
        estado=hex(ler(obj.DONO+0x144)), mao=hex(ler(obj.DONO+0xA48)),
        recurso=[hex(ler(obj.recurso.ENTRADA+4*i)) for i in range(4)],
        reserva=d.read_bytes(item.BASE, 512) == bytes(512))
    no = obj.mao._no(ler, raiz)
    log("encaixe", no=hex(no))
    exigir(no == 0x92A02268, "encaixe divergente")
    exigir(modo in ("teste", "manual", "medir"), "modo divergente")
    if modo != "medir":
        codigo = variante(item.montar(), destino)
        local = bytes.fromhex("007f0101") if modo == "teste" else mao_local(ler)
        sinal = trocar(canal, lado, destino, local)
        log("recebido_item", origem=1-lado, sintetico=modo == "teste", presente=sinal)
    if modo != "medir" and sinal:
        pasta = saida/f"item{lado}"
        pasta.mkdir()
        receptor = DestinoItem()
        exigir(receptor.observar_visor(dict(sessao=canal.sessoes[1-lado].hex(), seq=1,
                parceiro_nativo=obj.SINAL), time.monotonic()), "item rejeitado")
        aviso = item.ciclo(proc, d, rsp, ler, pasta, log, codigo, aviso, fonte=receptor, reencontro=destino)
        exigir(d.read_bytes(item.BASE, 512) == bytes(512) and ler(item.mq.CHAMADA) == item.mq.ORIGINAL,
               "reversão do item divergente")
    canal.barreira.wait(20)
    log("item_conferido", modo=modo)
    return aviso


def reencontrar(proc, d, sl, rsp, pasta, canal, lado, log, *, sintetico=False):
    """Uma ida da casa ao Distrito Comercial. Recebe o jogo rodando e termina em pausa."""
    import mundo_coop as mundo
    from ensaio_exterior import reconstruir
    from medir_mundo_s05 import destino_valido

    def pos():
        return sl.floats(item.banco.LOCAL+132, 3)

    def ler_destino():
        exigir(proc.poll() is None and d.get_pid() == proc.pid, "PID divergente")
        m = mundo.ler(sl) or mundo.ler(sl)
        if (m and (m.cena, m.mapa, m.fase) == (2, 33, 7) and not m.ocupado
                and m.contexto == mundo.Contexto.LIVRE and destino_valido(2, pos())
                and sl.u32(obj.mao.ESTADO) == sl.u32(obj.DONO+0x260) == 0):
            return m
        return None

    def confirmar():
        def estavel():
            atual = ler_destino()
            exigir(atual is not None, "destino mudou")
            return atual
        canal.confirmar(lado, 1, 2, estavel)
        local = pos()
        remoto = canal.trocar_origem(lado, local)
        estavel()
        log("encontro", etapa=1, cena=2, local=local, remoto=remoto)
        # A rota automática leva os dois ao mesmo ponto. Apenas a bancada
        # usa o afastamento nativo do ensaio de criação nesse caso.
        if sintetico:
            return None
        exigir((local[0]-remoto[0])**2+(local[2]-remoto[2])**2 >= 110**2,
               "jogadores próximos demais para recriar sem sobreposição")
        return remoto

    fim = time.monotonic()+128
    primeiro = None
    while time.monotonic() < fim:
        exigir(not canal.barreira.broken, "par ausente")
        m = ler_destino()
        if m is None:
            primeiro = None
        elif primeiro is None:
            primeiro = m.frame
        elif m.frame >= primeiro+3:
            break
        time.sleep(.08)
    else:
        raise RuntimeError("destino exterior não estabilizou")
    raiz = reconstruir(d, log, cena=2, isolado=True, confirmar=confirmar)
    canal.barreira.wait()
    log("par_ativo", cena=2, raiz=hex(raiz))
    aviso = item.pausa.confirmar_pausa(rsp, log, lambda: sl.u32(obj.mao.FRAME))
    return executar_item(proc, d, sl, rsp, pasta, canal, lado, 2, raiz,
                         "teste" if sintetico else "manual", log, aviso)


def continuar_m(proc, d, sl, rsp, pasta, canal, lado, log):
    """Executar só após o rollback integral das rotinas da casa."""
    import json
    from ensaio_exterior import modo, jogo
    import area_item_s05 as area

    backup = None
    aviso = None
    try:
        exigir(d.get_pid() == proc.pid == sl.pid, "PID alterado na porta")
        area.liberar_saida(sl.u32, permitir_local=True)
        canal.barreira.wait()
        print(f"P{lado+1} - Saindo. Nao abra menus. Atravesse a porta e siga para baixo.", flush=True)
        item.pausa.retomar_janela(rsp, log)
        leituras = area.amostras_distintas(lambda: modo.ler_estado(d))
        exigir(sl.u32(obj.mao.CENA) == 12, "porta atravessada antes da proteção")
        caminho = modo.aplicar(d, proc.pid, modo.carregar_caves(), jogo.ESTADO,
                                baseline=modo.carregar_baseline(modo.EVID/"baseline_pc00n.json"),
                                leituras=leituras)
        backup = json.loads(caminho.read_text(encoding="utf8"))
        log("protegido", backup=caminho.name)
        canal.barreira.wait()
        aviso = reencontrar(proc, d, sl, rsp, pasta, canal, lado, log, sintetico=canal.teste)
    except BaseException:
        canal.barreira.abort()
        raise
    finally:
        if backup:
            if not aviso:
                aviso = item.pausa.confirmar_pausa(rsp, log, lambda: sl.u32(obj.mao.FRAME))
            pc = int(aviso.split("40:")[1][:8], 16)
            exigir(proc.poll() is None and d.get_pid() == proc.pid == backup["pid"]
                   and not modo.CAVE <= pc < modo.CAVE + modo.CAVE_TAM, "pausa de saída inválida")
            modo.reverter(d, backup)
            area.conferir_backup(d, backup, log, "saida_m")
