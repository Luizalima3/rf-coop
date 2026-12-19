"""Máquina de estados de aplicação do puppet (NORMAL, PAUSA, RECUPERANDO).

Projetada a partir das medições (19/12):
  - o dispatcher incrementa `hits` a ~28/s (1 incremento a cada ~36 ms);
  - amostragem do endpoint a 20 Hz (50 ms);
  - oscilações de 1 amostra (50-100 ms) NÃO são pausa real;
  - pausas reais observadas: 12-19 s (loop de update da lista de atores parado).

Regras:
  - uma pausa só é confirmada após `limiar_pausa_s` (padrão 0,5 s = 10
    amostras sem incremento = ~14 incrementos perdidos), evitando falso
    positivo por amostra isolada;
  - em PAUSA a aplicação é suspensa (a mailbox é desativada pelo chamador);
  - a retomada exige que os contadores voltem a avançar E que a identidade do
    puppet (ponteiro, vtable, vivo, raiz) seja revalidada;
  - na retomada aplica-se o estado remoto MAIS RECENTE (nunca um guardado);
  - suavização opcional limita o salto por atualização (unidades/s), para
    recuperação gradual após pausas longas.
"""
from __future__ import annotations

from dataclasses import dataclass

NORMAL = "NORMAL"
PAUSA = "PAUSA"
RECUPERANDO = "RECUPERANDO"


@dataclass
class Decisao:
    estado: str
    aplicar: bool
    motivo: str
    transicao: str | None = None
    alvo: tuple[float, float, float] | None = None
    salto: float | None = None


class MaquinaPuppet:
    def __init__(self, limiar_pausa_s: float = 0.5, suavizar_u_s: float = 0.0):
        if limiar_pausa_s <= 0:
            raise ValueError("limiar_pausa_s deve ser > 0")
        self.limiar_pausa_s = limiar_pausa_s
        self.suavizar_u_s = suavizar_u_s
        self.estado = NORMAL
        self.transicoes: list[dict] = []
        self._ultimo = None            # (frame, hits, total)
        self._ultimo_t = None
        self._ultimo_avanco = None     # instante do último avanço dos contadores
        self._pendente_retomada = False

    def _transicionar(self, novo: str, agora: float, motivo: str) -> str | None:
        if novo == self.estado:
            return None
        rotulo = f"{self.estado}->{novo}"
        self.transicoes.append({"t": round(agora, 3), "de": self.estado,
                                "para": novo, "motivo": motivo})
        self.estado = novo
        return rotulo

    def atualizar(self, *, agora: float, frame: int, hits: int, total: int,
                  identidade_ok: bool, remoto: tuple[float, float, float] | None,
                  real: tuple[float, float, float] | None = None) -> Decisao:
        avancou = (self._ultimo is not None
                   and (hits, total) != (self._ultimo[1], self._ultimo[2]))
        frame_avancou = self._ultimo is not None and frame != self._ultimo[0]
        dt = 0.05 if self._ultimo_t is None else max(agora - self._ultimo_t, 1e-3)
        self._ultimo_t = agora
        if avancou or self._ultimo is None:
            self._ultimo_avanco = agora
        self._ultimo = (frame, hits, total)
        parado_s = (agora - self._ultimo_avanco) if self._ultimo_avanco is not None else 0.0

        if not identidade_ok:
            self._pendente_retomada = False
            rotulo = self._transicionar(PAUSA, agora, "puppet_invalido")
            return Decisao(PAUSA, False, "puppet_invalido", rotulo)

        if remoto is None:
            self._pendente_retomada = False
            rotulo = self._transicionar(PAUSA, agora, "sem_estado_remoto")
            return Decisao(PAUSA, False, "sem_estado_remoto", rotulo)

        if self.estado == NORMAL:
            if frame_avancou and parado_s >= self.limiar_pausa_s:
                rotulo = self._transicionar(PAUSA, agora, f"contadores_parados_{parado_s:.2f}s")
                return Decisao(PAUSA, False, "dispatcher_parado", rotulo)
            alvo, salto = self._alvo(remoto, real, dt=dt)
            return Decisao(NORMAL, True, "ok", None, alvo, salto)

        if self.estado == PAUSA:
            if avancou:
                self._pendente_retomada = True
                rotulo = self._transicionar(RECUPERANDO, agora, "contadores_avancaram")
                return Decisao(RECUPERANDO, False, "aguardando_revalidacao", rotulo)
            return Decisao(PAUSA, False, "em_pausa")

        # RECUPERANDO: identidade e remoto já validados acima; aplica o mais recente
        alvo, salto = self._alvo(remoto, real, dt=dt)
        rotulo = self._transicionar(NORMAL, agora, "retomada_revalidada")
        return Decisao(NORMAL, True, "retomada", rotulo, alvo, salto)

    def _alvo(self, remoto, real, dt: float):
        if not self.suavizar_u_s or real is None:
            return tuple(remoto), None
        passo = self.suavizar_u_s * max(dt, 1e-3)
        delta = [remoto[i] - real[i] for i in range(3)]
        salto = (delta[0] ** 2 + delta[1] ** 2 + delta[2] ** 2) ** 0.5
        if salto <= passo or salto == 0:
            return tuple(remoto), salto
        k = passo / salto
        return (real[0] + delta[0] * k, real[1] + delta[1] * k, real[2] + delta[2] * k), salto
