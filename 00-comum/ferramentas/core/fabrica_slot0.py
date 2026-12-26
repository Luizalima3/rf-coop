"""Redutor offline de eventos ordenados da fabrica do slot 0 (RUFEMV).

Observar stores depois da instrucao e as chamadas e o destrutor antes da
execucao. O serial e externo ao jogo, contiguo e sem wrap.
O adaptador que observa execucao e sinaliza perda ou carga de estado ainda
nao existe. Nao inferir eventos por amostragem periodica de RAM.
"""
from dataclasses import replace

from epoch_bridge import EventoFonte, InicioFabrica
from ownership_slot5 import POOL, ponteiro_valido

RESET = 0x8007127C
FABRICA = 0x80071404
CONSTRUTOR = 0x800717BC
PUBLICACAO = 0x800717C0
DESTRUTOR = 0x80066ABC


class FabricaSlot0:
    def __init__(self, processo, sessao, jogador):
        if (type(processo) is not int or processo <= 0 or not isinstance(sessao, bytes)
                or len(sessao) != 16 or jogador not in (0, 1)):
            raise ValueError("contexto invalido")
        self.contexto = (processo, sessao, jogador)
        self.serial = None
        self.estado = "aguarda_reset"
        self._registro = None
        self.ator = None

    def ler(self):
        return self._registro

    def interromper(self):
        """Tambem obrigatorio em load state, desconexao e troca do processo."""
        self._registro = None
        self.estado = "encerrado"

    def _avancar(self, serial):
        if (self.estado == "encerrado" or type(serial) is not int
                or not 0 < serial <= 0xFFFFFFFF
                or (self.serial is not None and serial != self.serial + 1)):
            self.interromper()
            return False
        self.serial = serial
        return True

    def instrucao(self, serial, pc, *, endereco=None, valor=None, pool=None):
        if not self._avancar(serial):
            return
        if (pc == RESET and self.estado == "limpo" and valor == pool == 0
                and endereco in range(POOL + 12, POOL + 33 * 4, 12)):
            return  # demais iteracoes do laco que zera tres entradas por vez
        if (pc == RESET and self.estado == "aguarda_reset"
                and endereco == POOL and valor == pool == 0):
            self.cena = serial
            self.estado = "limpo"
        elif pc == FABRICA and self.estado == "limpo" and pool == 0:
            self._registro = InicioFabrica(*self.contexto, serial, self.cena)
            self.estado = "armado"
        elif pc == CONSTRUTOR and self.estado == "armado" and ponteiro_valido(valor):
            self.ator = valor
            self.estado = "construindo"
        elif (pc == PUBLICACAO and self.estado == "construindo"
              and endereco == POOL and valor == pool == self.ator):
            self.nascimento = serial
            self.estado = "publicado"
        else:
            # Inclui destrutor, segundo reset, salto do construtor e escrita inesperada.
            self.interromper()

    def quadro(self, serial, *, frame, cena, mapa, ator, vtable, raiz):
        if not self._avancar(serial):
            return
        if (self.estado not in ("publicado", "ativo") or ator != self.ator
                or vtable != 0x803500D0 or not ponteiro_valido(raiz) or raiz == ator
                or not all(type(v) is int and 0 <= v < limite for v, limite in
                           ((frame, 2**32), (cena, 2**16), (mapa, 256)))):
            self.interromper()
            return
        if self.estado == "publicado":
            self._registro = EventoFonte(*self.contexto, self.nascimento, cena, mapa,
                                         ator, raiz, self.cena, self.nascimento, frame)
            self.estado = "ativo"
            return
        atual = self._registro
        if ((cena, mapa, raiz) != (atual.cena, atual.mapa, atual.raiz)
                or not 0 < (frame - atual.frame) % 2**32 < 2**31):
            self.interromper()
            return
        self._registro = replace(atual, frame=frame)
