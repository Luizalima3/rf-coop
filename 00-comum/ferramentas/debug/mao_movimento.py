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
RESERVA_TAM = 512  # região do item em 0x80800800: código + comandos
CODIGO_TAM = 496   # código do item; os 16 bytes restantes são os comandos
ESTADOS_CMD = (0, 1, 2, 3, 4, 0xFFFFFFFF)  # valores que a rotina grava em CMD


def _ponteiro_jogo(valor):
    """Faixas de memória do jogo para as palavras de objeto/auxiliar."""
    return (0x80000000 <= valor < 0x81800000 or 0x90000000 <= valor < 0x94000000)


def _comandos_conhecidos(comandos):
    """Só esta rotina escreve nos comandos: estado, objeto, auxiliar e zero.

    Qualquer outra coisa é dado desconhecido — a restauração não sobrescreve.
    """
    if comandos == bytes(16):
        return True
    if len(comandos) != 16:
        return False
    estado, objeto, auxiliar, fim = struct.unpack(">4I", comandos)
    return (estado in ESTADOS_CMD and fim == 0
            and all(p == 0 or (p % 4 == 0 and _ponteiro_jogo(p))
                    for p in (objeto, auxiliar)))


def _atribuiveis(atual, originais, instalados):
    """Cada byte deve ser o original ou o do código instalado: os únicos
    estados que escritas parciais desta rotina podem deixar. Qualquer outro
    byte é dado desconhecido ou de outra operação — a recuperação recusa."""
    return all(a == o or a == c for a, o, c in zip(atual, originais, instalados))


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
            indices = (12,) if teste else (12, 34)
            corrida = [e for e in poses if e["motion"] in indices and e["escala"] == [1.75]*3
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
        if self.destino and getattr(controle, "proteger_transporte", False):
            exigir(controle.cena == self.destino[0] and (controle.cena, controle.raiz) in obj.mao.DESTINOS,
                   "modelo de transporte desconhecido")
            self.destino = controle.cena, controle.raiz
        self.area = self.destino or (12, obj.mao.MODELO)
        self.codigo = codigo_item(self.destino)
        self.instalada = False
        self.pendentes = []
        self.backup = None
        self.originais = None
        self.chave = None
        self.ultimo = None
        self.invalidos = set()
        self.fase = 0

    def gravar(self, endereco, dados):
        d = self.c.d
        exigir(d.get_pid() == self.c.pid, "PID da mão mudou")
        d.write_bytes(endereco, dados)
        exigir(d.read_bytes(endereco, len(dados)) == dados, "escrita da mão divergente")

    def _pid(self):
        exigir(self.c.d.get_pid() == self.c.pid, "PID da mão mudou")

    def _gravar_verificado(self, endereco, dados):
        """Uma escrita só conta como confirmada pela releitura, não pela ausência
        de exceção em write_bytes; o PID precisa continuar válido até o fim,
        inclusive entre a escrita e a releitura."""
        self._pid()
        self.c.d.write_bytes(endereco, dados)
        exigir(self.c.d.read_bytes(endereco, len(dados)) == dados,
               f"escrita da mão divergente em {endereco:08X}")
        self._pid()

    def _caminho_backup(self):
        return self.pasta/f"backup_movimento{self.etapa}.json"

    def _ler_backup(self):
        """Lê o backup persistido e confere estrutura, endereços, tamanhos e
        hashes — a mesma conferência vale para a instância que instalou e para
        a retomada em nova instância. Os hashes detectam dano acidental, mas
        não autenticam a origem: quem alterar os bytes e o hash juntos produz
        um arquivo internamente consistente. Este mecanismo é conferência de
        integridade, não autenticação criptográfica."""
        try:
            dados = json.loads(self._caminho_backup().read_text(encoding="utf8"))
            regioes = dados["regioes"]
        except (OSError, ValueError, KeyError, TypeError) as erro:
            raise RuntimeError("backup da mão ilegível") from erro
        exigir(len(regioes) == 2, "backup da mão incompleto")
        for gravado, (endereco, tamanho) in zip(regioes, ((BASE, RESERVA_TAM), (SAIDA, 4))):
            exigir(gravado["endereco"] == endereco and gravado["tamanho"] == tamanho,
                   f"backup da mão em endereço divergente: {endereco:08X}")
            try:
                bruto = bytes.fromhex(gravado["hex"])
            except (ValueError, TypeError) as erro:
                raise RuntimeError("backup da mão corrompido") from erro
            exigir(len(bruto) == tamanho
                   and hashlib.sha256(bruto).hexdigest() == gravado["sha256"],
                   "backup da mão corrompido")
        return dados

    def _conferir_backup(self):
        """Assinatura e propriedade do backup registrado na instalação."""
        exigir(self.backup is not None, "backup da mão ausente")
        dados = self._ler_backup()
        exigir(dados.get("pid") == self.c.pid == self.backup["pid"],
               "backup da mão de outro PID")
        exigir(dados["regioes"] == self.backup["regioes"], "backup da mão divergente")

    def retomar_backup(self):
        """Retomada explícita pelo JSON persistido — para nova instância depois
        de interrupção do processo. Conferência de PID, hashes, endereços e
        tamanhos; a restauração em si passa pelos guardas de `restaurar`, que
        só aceitam bytes atribuíveis à própria rotina."""
        dados = self._ler_backup()
        exigir(dados.get("pid") == self.c.pid, "backup da mão de outro PID")
        self.backup = dados
        self.originais = {regiao["endereco"]: bytes.fromhex(regiao["hex"])
                          for regiao in dados["regioes"]}
        self.original = struct.pack(">I", mq.mot._branch(SAIDA, item.FUNCOES["atualizar"]))
        self.desvio = struct.pack(">I", mq.mot._branch(SAIDA, BASE))
        # Depois da interrupção, nenhuma região está confirmada.
        self.instalada = False
        self.pendentes = [BASE, SAIDA]

    def instalar(self, monitor):
        self.c.conferir()
        d = self.c.d
        self.original = monitor[416:420]
        self.desvio = struct.pack(">I", mq.mot._branch(SAIDA, BASE))
        valido = (mq._variante(monitor) == (self.etapa, *self.area) if self.etapa else
                  hashlib.sha256(monitor).hexdigest() == mq.SHA_MONITOR)
        exigir(valido
               and self.original == struct.pack(">I", mq.mot._branch(SAIDA, item.FUNCOES["atualizar"])),
               "monitor da mão indisponível")
        # Antes da primeira escrita: captura integral da região do item e dos
        # quatro bytes da chamada, com PID, endereços, tamanhos e hashes.
        self._pid()
        reserva = bytes(d.read_bytes(BASE, RESERVA_TAM))
        saida = bytes(d.read_bytes(SAIDA, 4))
        exigir(len(reserva) == RESERVA_TAM and len(saida) == 4,
               "leitura incompleta da área da mão")
        self.backup = dict(
            pid=self.c.pid, saida=SAIDA, original=self.original.hex(),
            base=BASE, reserva=reserva.hex(),
            regioes=[dict(endereco=BASE, tamanho=RESERVA_TAM, hex=reserva.hex(),
                          sha256=hashlib.sha256(reserva).hexdigest()),
                     dict(endereco=SAIDA, tamanho=4, hex=saida.hex(),
                          sha256=hashlib.sha256(saida).hexdigest())])
        self.originais = {BASE: reserva, SAIDA: saida}
        with self._caminho_backup().open("x", encoding="utf8") as arq:
            json.dump(self.backup, arq)
        # Só instala sobre região reservada no estado esperado; dado
        # desconhecido não é sobrescrito.
        exigir(saida == self.original, f"chamada da mão indisponível em {SAIDA:08X}")
        exigir(reserva == bytes(RESERVA_TAM),
               f"reserva do item fora do estado esperado em {BASE:08X}")
        # Transação: cada região é registrada antes da tentativa de escrita e
        # confirmada por releitura; qualquer falha — inclusive a mudança de PID
        # antes da gravação — restaura as originais em ordem reversa.
        iniciadas = []
        try:
            for endereco, dados in ((BASE, self.codigo), (SAIDA, self.desvio)):
                iniciadas.append(endereco)
                self._gravar_verificado(endereco, dados)
        except Exception as erro:
            self._reverter(iniciadas, erro)
            raise
        self.instalada = True
        return monitor[:416]+self.desvio+monitor[420:]

    def _reverter(self, iniciadas, erro):
        """Restaura as regiões iniciadas em ordem reversa e confirma por releitura.

        Endereços sem confirmação ficam registrados em `pendentes` e o backup
        é preservado para nova tentativa.
        """
        falhas = []
        for endereco in reversed(iniciadas):
            try:
                self._gravar_verificado(endereco, self.originais[endereco])
            except Exception:
                falhas.append(endereco)
        if falhas:
            self.pendentes = falhas
            raise RuntimeError("rollback da mão não confirmado em "
                               + ", ".join(f"{e:08X}" for e in falhas)) from erro
        self.pendentes = []

    def restaurar(self):
        if not (self.instalada or self.pendentes):
            return
        d = self.c.d
        self._pid()
        self._conferir_backup()
        # Não sobrescrever região desconhecida ou pertencente a outra operação.
        atual = bytes(d.read_bytes(BASE, RESERVA_TAM))
        desvio = bytes(d.read_bytes(SAIDA, 4))
        exigir(len(atual) == RESERVA_TAM and len(desvio) == 4,
               "leitura incompleta da área da mão")
        # Estados mistos de escritas parciais são atribuíveis byte a byte;
        # qualquer byte estranho mantém a recusa fail-closed.
        exigir(_atribuiveis(desvio, self.original, self.desvio),
               f"desvio da mão alterado em {SAIDA:08X}")
        exigir(_atribuiveis(atual[:CODIGO_TAM], self.originais[BASE][:CODIGO_TAM], self.codigo),
               f"rotina da mão alterada em {BASE:08X}")
        exigir(_comandos_conhecidos(atual[CODIGO_TAM:]),
               f"comandos da mão alterados em {CMD:08X}")
        # Primeiro o desvio da chamada. Se ele falhar, a reserva fica com o
        # código instalado intacto: nenhum salto pendurado em código zero.
        falhas = []
        try:
            self._gravar_verificado(SAIDA, self.original)
        except Exception:
            falhas.append(SAIDA)
        if not falhas:
            try:
                self._gravar_verificado(BASE, self.originais[BASE])
            except Exception:
                falhas.append(BASE)
        else:
            falhas.append(BASE)
        if falhas:
            self.pendentes = falhas
            raise RuntimeError("restauração da mão não confirmada em "
                               + ", ".join(f"{e:08X}" for e in falhas))
        self.pendentes = []
        self.instalada = False
        self.c.log("mao_restaurada", etapa=self.etapa, estado=self.fase)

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
            # O eco 4 precede a drenagem das listas nativas. Uma leitura
            # interrompida pela remoção não autoriza limpar a caixa de comandos.
            quadro = ler(obj.mao.FRAME)
            try:
                regs, fila = obj.registros_auxiliares(ler)
                membros = obj.vinculo.membros(ler)
            except ValueError as erro:
                if time.monotonic()-self.pedido >= 2:
                    raise
                self.c.log("descarte_em_curso", etapa=self.etapa, quadro=quadro, erro=str(erro))
                return
            if (not quadro or quadro != ler(obj.mao.FRAME) or ler(CMD) != 4
                    or self.chave[0] in membros or self.chave[1] in regs or self.chave[1] in fila):
                exigir(time.monotonic()-self.pedido < 2, "item residual")
                return
            exigir((ler(CMD+4), ler(CMD+8)) == self.chave[:2] and ler(CMD) == 4,
                   "identidade da retirada divergente")
            exigir(time.monotonic()-self.pedido < 2, "retirada tardia")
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
