"""EV-133. Separação inicial do slot 5 na casa e travessia sem item ativo."""
import json
import math
import struct
import time

import ensaio_motion_udp as banco
import sonda_reencontro as pausa
import objeto_remoto_s05 as obj

NPC = 0x929EA3A0
delta = banco.delta
exigir = banco.exigir


def passo(parceiro, npc):
    """Distâncias em XZ. O eixo vertical fica com a colisão nativa."""
    exigir(all(math.isfinite(v) for v in (*parceiro, *npc)), "posição inválida")
    x, _, z = parceiro
    dx, dz = x-npc[0], z-npc[2]
    distancia = math.hypot(dx, dz)
    if distancia >= 110:
        return None
    if not distancia:
        return (20., 0., 0.)
    escala = min(20., 112.-distancia)/distancia
    return (dx*escala, 0., dz*escala)


def posicoes(ler):
    exigir(ler(obj.mao.CENA) == 12 and ler(obj.mao.POOL+28) == NPC
           and ler(0x804866FC + 7*52) == 2 and ler(NPC) == 0x80363E80
           and ler(NPC+172) == 35 and ler(obj.mao.POOL+20) == obj.DONO
           and ler(obj.mao.ESTADO) == 2 and ler(obj.DONO+112) == obj.mao.MODELO,
           "atores da casa divergentes")
    return tuple(obj.transformacao._floats(ler, p+132, 3) for p in (obj.DONO, NPC))


def separar(d, pid, rsp, ler, aviso, log):
    def foto():
        a, b = posicoes(ler)
        log("distancia", slot5=a, slot7=b, distancia=math.hypot(a[0]-b[0], a[2]-b[2]))
        return a, b
    a, b = foto()
    if passo(a, b) is None:
        return aviso
    exigir(d.get_pid() == pid and obj.planejar(ler).pronto, "origem inválida")
    for base, n in ((delta.CAVE, delta.CAVE_TAM), (delta.AUX, delta.AUX_TAM)):
        exigir(d.read_bytes(base, n) == bytes(n), "reserva de condução ocupada")
    caminho = delta.aplicar(d, pid, delta.montar_cave(), modo="delta")
    backup = json.loads(caminho.read_text(encoding="utf8"))
    rodando = False
    try:
        for flag in (True, False):
            pausa.ponto_chamada(rsp, flag, log, delta=True)
        pausa.retomar_janela(rsp, log, aviso)
        rodando = True
        for seq in range(1, 13):
            vetor = passo(*posicoes(ler))
            if vetor is None:
                break
            exigir(d.get_pid() == pid and delta.validar_puppet(d) == (obj.DONO, []), "geração inválida")
            d.write_bytes(delta.AUX+0x110, bytes(4))
            d.write_bytes(delta.AUX+0x100, struct.pack(">fff", *vetor))
            d.write_bytes(delta.AUX+0x114, struct.pack(">I", seq))
            d.write_bytes(delta.AUX+0x110, struct.pack(">I", 1))
            fim = time.monotonic()+2
            while ler(delta.AUX+0x11C) != seq:
                exigir(time.monotonic() < fim, "passo não consumido")
                time.sleep(.01)
            time.sleep(.15)
    finally:
        if rodando:
            aviso = pausa.confirmar_pausa(rsp, log, lambda: ler(obj.mao.FRAME))
        pc = int(aviso.split("40:")[1][:8], 16)
        exigir(not delta.CAVE <= pc < delta.CAVE+delta.CAVE_TAM and d.get_pid() == backup["pid"] == pid,
               "pausa insegura")
        delta.reverter(d, backup)
        for flag in (True, False):
            pausa.ponto_chamada(rsp, flag, log, delta=True)
        conferir_backup(d, backup, log, "separacao")
    exigir(passo(*foto()) is None, "separação incompleta")
    return aviso


def conferir_backup(d, backup, log, origem):
    for regiao in backup["regioes"]:
        exigir(d.read_bytes(regiao["endereco"], regiao["tamanho"]) == bytes.fromhex(regiao["hex"]),
               "reversão incompleta")
    log("reversao", origem=origem, regioes=len(backup["regioes"]))


def liberar_saida(ler, *, permitir_local=False):
    """Usar somente em pausa, após a retirada e reversão verificadas do ensaio."""
    posicoes(ler)
    membros = obj.vinculo.membros(ler)
    if membros and permitir_local:
        local = ler(obj.mao.JOGADOR+0xA48)
        exigir(set(membros) == {local} and ler(local+0x9C) == obj.mao.JOGADOR,
               "objeto de outro dono")
    else:
        exigir(not membros, "objeto de mão ainda ativo")
    _, fila = obj.registros_auxiliares(ler)
    exigir(not fila, "destruição pendente")
    exigir(ler(banco.mq.CHAMADA) == banco.mq.ORIGINAL and ler(delta.ENTRY) == delta.ENTRY_ORIG,
           "rotina da casa ainda ativa")
    for inicio, tamanho in ((delta.AUX, delta.AUX_TAM), (delta.CAVE, delta.CAVE_TAM),
                            (banco.mq.mot.CAVE, 1024)):
        exigir(all(ler(p) == 0 for p in range(inicio, inicio+tamanho, 4)), "comando ou código residual")


def amostras_distintas(capturar):
    leituras = [capturar()]
    for _ in range(24):
        time.sleep(.15)
        atual = capturar()
        anterior = leituras[-1]["frame"]
        exigir(atual["frame"] >= anterior, "recuo de quadro")
        if atual["frame"] > anterior:
            leituras.append(atual)
            if len(leituras) == 4:
                return leituras
    raise RuntimeError("sem três avanços para instalar a proteção")


def atravessar(d, pid, rsp, ler, aviso, log, inicio):
    from ensaio_exterior import modo
    liberar_saida(ler)
    exigir(d.get_pid() == pid and time.monotonic()-inicio < 37, "janela de saída perdida")
    baseline = modo.carregar_baseline(modo.EVID/"baseline_pc00n.json")
    log("liberada", quadro=ler(obj.mao.FRAME))
    pausa.retomar_janela(rsp, log, aviso)
    leituras = amostras_distintas(lambda: modo.ler_estado(d))
    log("avancos", quadros=[l["frame"] for l in leituras])
    exigir(ler(obj.mao.CENA) == 12 and time.monotonic()-inicio < 40, "origem tardia")
    caminho = modo.aplicar(d, pid, modo.carregar_caves(), banco.jc.ESTADO,
                           baseline=baseline, leituras=leituras)
    backup = json.loads(caminho.read_text(encoding="utf8"))
    try:
        vistos = set()
        exterior = None
        proximo = 0
        while time.monotonic()-inicio < 127:
            cena = ler(obj.mao.CENA)
            if time.monotonic() >= proximo:
                log("trajeto", quadro=ler(obj.mao.FRAME), cena=cena, estado=ler(obj.mao.ESTADO),
                    xyz=obj.transformacao._floats(ler, banco.LOCAL+132, 3))
                proximo = time.monotonic()+3
            if cena not in vistos:
                log("cena", cena=cena, quadro=ler(obj.mao.FRAME))
                vistos.add(cena)
            if cena == 2 and ler(obj.mao.ESTADO) == 0 and ler(obj.DONO+112) == 0:
                quadro = ler(obj.mao.FRAME)
                if exterior is None:
                    exterior = quadro
                if quadro >= exterior + 100:
                    log("exterior_estavel", primeiro=exterior, ultimo=quadro)
                    break
            else:
                exterior = None
            time.sleep(.1)
        else:
            raise RuntimeError("exterior não confirmado")
    finally:
        aviso = pausa.confirmar_pausa(rsp, log, lambda: ler(obj.mao.FRAME))
        pc = int(aviso.split("40:")[1][:8], 16)
        exigir(d.get_pid() == pid == backup["pid"] and not modo.CAVE <= pc < modo.CAVE+modo.CAVE_TAM,
               "pausa de saída divergente")
        modo.reverter(d, backup)
        conferir_backup(d, backup, log, "saida")
    exigir(ler(obj.mao.CENA) == 2 and ler(obj.mao.ESTADO) == 0 and ler(obj.DONO+112) == 0
           and ler(obj.DONO+0x260) == 0, "slot não liberado")
    exigir(ler(banco.MB+8) == ler(banco.mq.mot.CAVE+1008) == 0, "comando residual no exterior")
    log("exterior", quadro=ler(obj.mao.FRAME), estado=ler(obj.mao.ESTADO),
        comandos=ler(banco.MB+8), item=ler(banco.mq.mot.CAVE+1008))
