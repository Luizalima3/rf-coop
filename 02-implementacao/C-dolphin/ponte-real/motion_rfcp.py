"""Destino RFCP V3. Nunca instala patches ou assume contagem fixa."""
import struct

import ownership_slot5 as own
import protocolo_coop as pc
from driver_motion_slot5 import MailboxMotion
import instalar_motion_puppet as cave
import motion_quadro as mq


def _ponteiro(d, endereco):
    valor = cave.u32(d, endereco)
    if not own.ponteiro_valido(valor):
        raise ValueError("ponteiro de motion invalido")
    return valor


def limite_motion(d, ator, motion):
    # FUN_8007DAD4 -> FUN_800F2A0C -> FUN_800F33F8 (registro de 0x24).
    classe = cave.u32(d, ator + 0xAC)
    banco = cave.u32(d, ator + 0xFC)
    if (classe, banco) != (0x1B, 2):
        return 0
    chave = cave.u32(d, 0x803369D8 + classe * 0x18 + 0x0C)
    if chave != banco:  # perfil PC00N validado no s05
        return 0
    header = _ponteiro(d, 0x80571238) + chave * 8
    registros = _ponteiro(d, header)
    n = cave.u32(d, header + 4)
    # FUN_800590B4 possui outro fallback para zero na tabela L3.
    l3 = 0x8046A200 + banco * 0x14
    recursos = _ponteiro(d, l3 + 4)
    m = cave.u32(d, l3 + 8)
    limite = min(n, m)
    if (not own.faixa_valida(registros, n * 0x24)
            or not own.faixa_valida(recursos, m * 4)
            or not pc.motion_dentro_da_tabela(motion, limite)):
        return 0
    recurso = _ponteiro(d, recursos + 4 * motion)
    return limite if d.read_bytes(recurso, 4) == b"HXAB" else 0


class DestinoMotion:
    """Uma instancia por sessao. Perda de identidade exige novo preflight."""

    def __init__(self, d, ator, *, monitor=False, mao=None):
        self.mao = mao
        self.d = d
        self.ator = ator
        self.por_quadro = cave.u32(d, mq.CHAMADA) == mq.PATCH
        if monitor and not self.por_quadro:
            raise ValueError("monitor sem rotina por quadro")
        tamanho = mq.TAM_MONITOR if monitor else mq.TAMANHO
        self.codigo = (bytes(d.read_bytes(cave.CAVE, tamanho)) if self.por_quadro
                       else cave.montar_cave(0xFFE0))
        self.encerrado = False
        self.ultima = None
        if not self.instalada():
            raise ValueError("assinatura da cave de motion invalida")
        self.desativar()
        self.identidade = self._identidade()

    def instalada(self):
        if self.mao is not None:
            return self.por_quadro and next(mq.divergencias(self.d, self.codigo, mao=self.mao), None) is None
        if self.por_quadro:
            return mq.instalada(self.d, self.codigo)
        return (cave.verificar(self.d)["branch_para_cave"]
                and self.d.read_bytes(cave.CAVE, len(self.codigo)) == self.codigo)

    def _identidade(self):
        ator, erros = cave.validar_puppet(self.d)
        raiz = cave.u32(self.d, ator + 0x70) if ator else None
        local = _ponteiro(self.d, cave.POOL5 - 5 * 4)
        if (erros or ator != self.ator or not own.ponteiro_valido(raiz)
                or local == ator or _ponteiro(self.d, local + 0x70) == raiz):
            raise ValueError("identidade do destino invalida")
        identidade = ator, raiz, cave.u32(self.d, 0x805706E8), self.d.read_bytes(0x8049912A, 1)[0]
        # Por-quadro: identidade original do s05 ou uma das raizes de
        # reencontro comprovadas em EV-49 (exterior/casa apos a porta).
        if self.por_quadro:
            variante = self.mao or mq._variante(self.codigo)
            _, cena, modelo = variante or (0, 12, 0x92A07FC0)
            if identidade != (0x929E8CE0, modelo, cena, 33):
                raise ValueError("motion por quadro restrito ao s05 e a variante instalada")
        return identidade

    def desativar(self):
        if not self.instalada():
            raise ValueError("sem assinatura para limpar motion")
        MailboxMotion.desativar(self.d)
        self.ultima = None

    def _revalidar(self):
        if not self.encerrado:
            try:
                self.encerrado = self._identidade() != self.identidade
            except Exception:
                self.encerrado = True
        return not self.encerrado

    def atualizar(self, remoto, aplicar=True):
        if (not self._revalidar() or not aplicar or not isinstance(remoto, pc.EstadoRemotoV3)
                or (remoto.cena, remoto.mapa) != self.identidade[2:]
                or remoto.motion < 0):
            self.desativar()
            return None
        try:
            limite = limite_motion(self.d, self.ator, remoto.motion)
        except Exception:
            limite = 0
        if not limite:
            self.desativar()
            return None
        if not self._revalidar():
            self.desativar()
            return None
        if not self.instalada():
            self.encerrado = True
            raise ValueError("cave de motion alterada")
        # Pacotes de manutencao renovam o prazo no Receptor. Nao abrir uma
        # janela de validade zero a cada pacote enquanto o comando for igual.
        chave = (remoto.sessao, remoto.jogador, remoto.geracao_cena,
                 remoto.geracao_ator, remoto.motion, limite)
        if chave != self.ultima:
            MailboxMotion(limite).publicar(self.d, remoto.motion, seq=remoto.seq)
            self.ultima = chave
            self.seq_publicada = remoto.seq
        contador, consumida = struct.unpack(">II", self.d.read_bytes(cave.AUX + cave.MB + 16, 8))
        return dict(ator=self.ator, motion=remoto.motion, seq=self.seq_publicada,
                    seq_recebida=remoto.seq, limite=limite,
                    contador=contador, seq_consumida=consumida)
