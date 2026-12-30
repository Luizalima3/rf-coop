"""Decisão visual local do s05. Não altera mochila ou memória do jogo."""
from estado_item_mao import EnvelopeItemMao, EstadoItemMao, ReceptorItemMao


ITEM = EstadoItemMao.com_item("s05/127/1/1")


def estado_do_visor(sinal):
    if (type(sinal) is not dict or set(sinal) != {"fase", "codigo", "quantidade", "atributo"}
            or any(type(sinal[k]) is not int for k in ("codigo", "quantidade", "atributo"))
            or sinal["codigo"] != 127 or sinal["atributo"] != 1):
        return EstadoItemMao.desconhecido()
    if sinal["fase"] == "na_mao" and sinal["quantidade"] == 1:
        return ITEM
    if sinal["fase"] == "guardado" and 1 <= sinal["quantidade"] <= 255:
        return EstadoItemMao.vazio()
    return EstadoItemMao.desconhecido()


class DestinoItem:
    """Decide uma transição por vez com base na confirmação do jogo."""

    def __init__(self, timeout_s=1.0):
        self.receptor = ReceptorItemMao(timeout_s)
        self.sessao = None
        self.seq = 0
        self.saindo = False

    def iniciar_saida(self):
        """Invalida a geração. Uma nova cena requer outro destino e outra conexão."""
        self.saindo = True

    def observar_visor(self, estado, agora):
        """Uma instância por conexão. Usar somente resposta validada pelo cliente."""
        if self.saindo:
            return False
        seq = estado["seq"]
        if type(seq) is not int or not 0 < seq < 2**63:
            raise ValueError("sequência inválida do visor")
        sessao = estado["sessao"]
        if not isinstance(sessao, str) or not sessao or self.sessao not in (None, sessao):
            raise ValueError("sessão divergente do visor")
        if seq <= self.seq:
            return False
        item = estado_do_visor(estado["parceiro_nativo"])
        if not self.receptor.aceitar(EnvelopeItemMao(seq & 0xffffffff, item), agora):
            return False
        self.sessao, self.seq = sessao, seq
        return True

    def comando(self, fase, agora):
        if type(fase) is not int or fase not in (0, 1, 2, 3, 4):
            raise ValueError("estado inválido da rotina de item")
        presente = not self.saindo and self.receptor.atual(agora) == ITEM
        if fase == 0 and presente:
            return 1
        if fase == 2 and not presente:
            return 3
        # Fase 4 só é rearmada após o host conferir lista e fila.
        return None
