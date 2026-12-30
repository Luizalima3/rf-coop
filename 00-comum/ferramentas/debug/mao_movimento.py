"""EV-137. Mão por quadro na janela de controle do modo M."""
import hashlib
import json
import struct
import time

import item_reencontro as r

item, obj, exigir = r.item, r.obj, r.exigir
mq = item.mq
BASE = item.BASE + 512
CMD = BASE + 496
SAIDA = item.BASE + 416
VAZIA, PRESENTE, INCERTA, RETIRANDO = 0, 1, 2, 3


def ler_mao(ler):
    import auditar_item_s05 as audit
    from observar_mochila import retirada_compativel
    mao = audit._mao(ler)
    if mao == audit.Celula(127, 1, 1):
        return PRESENTE
    if mao == "sem vínculo":
        return VAZIA
    if mao == "desconhecido":
        try:
            j = obj.mao.JOGADOR
            if (ler(obj.mao.POOL) == j and ler(j) == 0x803500D0 and ler(j+112) == 0x929FC940
                    and retirada_compativel(ler, j, ler(j+0x290), ler(j+0xA58))):
                return RETIRANDO
        except (KeyError, ValueError, TypeError, struct.error):
            pass
    return INCERTA


def anexar(pacote, mao, teste, simular=False):
    return pacote + bytes((mao, int(teste), int(simular)))


def separar(pacote, teste):
    if len(pacote) < 3 or pacote[-3] > RETIRANDO or pacote[-2] != int(teste) or pacote[-1] > int(teste):
        return None
    return pacote[:-3], pacote[-3], bool(pacote[-1])


def conferir_dupla(logs, teste):
    """Cruza cada recepção com a emissão oposta. O modo real nunca simula presença."""
    exigir(len(logs) == 2, "dupla incompleta")
    resultados = []
    for lado, log in enumerate(logs):
        for etapa in (1, 2):
            eventos = [e for e in log if e.get("etapa") == etapa]
            origem = {e["seq"]: e for e in logs[1-lado]
                      if e["tipo"] == "mao_tx" and e["etapa"] == etapa}
            anterior = -1
            poses = []
            fases = set()
            retirado = restaurado = False
            for e in eventos:
                if e["tipo"] == "mao_rx":
                    tx = origem.get(e["seq"])
                    exigir(tx and e["seq"] > anterior and tx["teste"] is teste
                           and e["teste"] is teste and tx["enviado"] == e["recebido"]
                           and tx["real"] == tx["enviado"]
                           and tx.get("simular") == e.get("simular"), "mão de outra origem")
                    anterior = e["seq"]
                    fases.add(int(e["simular"]) if teste else e["recebido"])
                elif e["tipo"] == "mao_pose":
                    exigir(PRESENTE in fases and not restaurado, "pose sem sinal")
                    poses.append(e)
                elif e["tipo"] == "mao_retirada":
                    exigir(poses and e["objeto"] == poses[-1]["objeto"], "retirada divergente")
                    retirado = True
                elif e["tipo"] == "mao_restaurada":
                    exigir(e["estado"] == 0 and (not poses or retirado), "mão ainda ativa")
                    restaurado = True
            exigir(anterior >= 0 and restaurado, "mão sem confirmação")
            corrida = [e for e in poses if e["motion"] == 12 and e["escala"] == [1.75]*3
                       and 0 <= e["erro_modelo"] <= .001 and 0 <= e["erro_objeto"] <= .001]
            if teste:
                exigir(fases == {VAZIA, PRESENTE} and retirado
                       and len({(e["objeto"], e["modelo"]) for e in poses}) == 1
                       and len({e["quadro"] for e in corrida}) >= 3
                       and len({tuple(e["xyz"]) for e in corrida}) >= 3, "encaixe em corrida não confirmado")
            resultados.append((lado, etapa, len(corrida), len(poses)))
    return resultados


def codigo_item(destino):
    original = item.montar(True)
    exigir(hashlib.sha256(original).hexdigest() == item.SHA_COMBINADO, "assinatura combinada")
    if destino is None:
        return original[512:]
    # Mesmos dois imediatos da EV-136, com os desvios da montagem em BASE.
    variante = r.variante(item.montar(), destino)
    codigo = bytearray(original[512:])
    for off in (52, 72):
        codigo[off:off+4] = variante[off:off+4]
    return bytes(codigo)


class MaoMovimento:
    codigo_cmd = CMD

    def __init__(self, controle, sl, pasta, etapa, teste):
        self.c = controle
        self.ler = sl.u32 if sl is not None else None
        self.pasta = pasta
        self.etapa = etapa
        self.teste = teste
        self.destino = {0: None, 1: obj.mao.EXTERIOR, 2: obj.mao.RETORNO}[etapa]
        self.area = self.destino or (12, obj.mao.MODELO)
        self.codigo = codigo_item(self.destino)
        self.instalada = False
        self.chave = None
        self.ultimo = None
        self.invalidos = set()
        self.fase = 0

    def gravar(self, endereco, dados):
        d = self.c.d
        exigir(d.get_pid() == self.c.pid, "PID da mão mudou")
        d.write_bytes(endereco, dados)
        exigir(d.read_bytes(endereco, len(dados)) == dados, "escrita da mão divergente")

    def instalar(self, monitor):
        self.c.conferir()
        d = self.c.d
        self.original = monitor[416:420]
        self.desvio = struct.pack(">I", mq.mot._branch(SAIDA, BASE))
        valido = (mq._variante(monitor) == (self.etapa, *self.area) if self.etapa else
                  hashlib.sha256(monitor).hexdigest() == mq.SHA_MONITOR)
        exigir(valido
               and self.original == struct.pack(">I", mq.mot._branch(SAIDA, item.FUNCOES["atualizar"]))
               and d.read_bytes(SAIDA, 4) == self.original and d.read_bytes(BASE, 512) == bytes(512),
               "área da mão indisponível")
        with (self.pasta/f"backup_movimento{self.etapa}.json").open("x", encoding="utf8") as arq:
            json.dump(dict(pid=self.c.pid, saida=SAIDA, original=self.original.hex(),
                           base=BASE, reserva=bytes(512).hex()), arq)
        self.instalada = True
        self.gravar(BASE, self.codigo)
        self.gravar(SAIDA, self.desvio)
        return monitor[:416]+self.desvio+monitor[420:]

    def restaurar(self):
        if not self.instalada:
            return
        d = self.c.d
        exigir(d.read_bytes(SAIDA, 4) in (self.original, self.desvio)
               and d.read_bytes(BASE, 496) in (bytes(496), self.codigo), "rotina da mão alterada")
        self.gravar(SAIDA, self.original)
        self.gravar(BASE, bytes(512))
        self.c.log("mao_restaurada", etapa=self.etapa, estado=self.fase)
        self.instalada = False

    def atualizar(self, presente, *, motivo, seq):
        ler = self.ler
        self.c.conferir()
        exigir(ler(mq.TOKEN) == self.c.token and self.c.d.read_bytes(BASE, 496) == self.codigo,
               "geração da mão perdida")
        estado = ler(CMD)
        if estado in (1, 3, 0xffffffff):
            exigir(self.fase in (1, 3), "comando de mão sem solicitação")
            exigir(time.monotonic()-self.pedido < 2,
                   f"comando de mão pendente {estado:x} objeto {ler(CMD+4):x} aux {ler(CMD+8):x}")
            return
        exigir(estado in (0, 2, 4), "estado de mão desconhecido")
        if estado == 4:
            exigir(self.fase == 3 and self.chave, "retirada sem pedido")
            regs, fila = obj.registros_auxiliares(ler)
            if self.chave[0] in obj.vinculo.membros(ler) or self.chave[1] in regs or self.chave[1] in fila:
                exigir(time.monotonic()-self.pedido < 2, "item residual")
                return
            self.gravar(CMD, bytes(12))
            self.c.log("mao_retirada", etapa=self.etapa, objeto=self.chave[0],
                       motivo=self.motivo, seq=self.seq_retirada)
            self.chave = None
            self.ultimo = None
            self.invalidos.clear()
            self.fase = estado = 0
        if estado == 0:
            exigir(self.fase == 0, "comando de mão perdido")
            if presente:
                if not obj.planejar(ler, destino=self.destino).pronto:
                    return
                membros = obj.vinculo.membros(ler)
                local = ler(obj.mao.JOGADOR+0xA48)
                exigir(not membros or (set(membros) == {local} and ler(local+0x9C) == obj.mao.JOGADOR),
                       "lista de itens ocupada")
                if obj.registros_auxiliares(ler)[1]:
                    return  # A retirada do objeto local pode estar na fila deste quadro.
                exigir(obj.roteiro_alocacao(ler) ==
                       (item.FUNCOES["alocar"], (0x80468DCC, 32, 184)), "alocação indisponível")
                self.pedido = time.monotonic()
                self.fase = 1
                self.seq_criacao = seq
                self.c.d.write_bytes(CMD, struct.pack(">I", 1))
            return
        exigir(self.fase in (1, 2), "objeto sem pedido")
        o, aux = ler(CMD+4), ler(CMD+8)
        exigir(o and aux and o in obj.vinculo.membros(ler) and ler(o) == 0x80355C70
               and ler(o+0x74) == 127 and ler(o+0x9C) == obj.DONO and ler(o+0xA0) == 21
               and ler(o+0xA4) == aux and ler(aux+32) == o, "vínculo da mão perdido")
        modelo = ler(o+0x70)
        chave = (o, aux, modelo)
        exigir(self.chave in (None, chave) and obj.desenho.estrutura(ler, modelo), "objeto trocado")
        if self.chave is None:
            self.c.log("mao_vinculada", etapa=self.etapa, objeto=o, modelo=modelo, seq=self.seq_criacao)
        self.chave = chave
        self.fase = 2
        if not presente:
            self.motivo, self.seq_retirada = motivo, seq
            self.pedido = time.monotonic()
            self.fase = 3
            self.c.d.write_bytes(CMD, struct.pack(">I", 3))
            return
        quadro = ler(obj.mao.FRAME)
        if quadro != self.ultimo:
            try:
                pose = obj.transformacao.comparar(ler, o, modelo, raiz_dono=self.area[1])
            except ValueError as erro:
                # Em execução o motor pode estar compondo a matriz neste instante.
                # Nunca contar uma leitura incompleta como evidência de encaixe.
                if str(erro) != "matriz da mão incompatível":
                    raise
                self.invalidos.add(quadro)
                self.c.log("mao_pose_recusada", etapa=self.etapa, quadro=quadro)
                if len(self.invalidos) >= 3:
                    raise
                return
            motion = ler(obj.DONO+0x100)
            if quadro == ler(obj.mao.FRAME):
                self.invalidos.clear()
                self.ultimo = quadro
                self.c.log("mao_pose", etapa=self.etapa, quadro=quadro, objeto=o,
                           motion=motion, modelo=modelo, **vars(pose))

    def encerrar(self):
        limite = time.monotonic()+3
        while self.fase:
            exigir(time.monotonic() < limite, "retirada da mão não confirmada")
            self.atualizar(False, motivo="encerramento", seq=None)
            time.sleep(.025)
