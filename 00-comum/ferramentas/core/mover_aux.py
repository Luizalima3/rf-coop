# -*- coding: utf-8 -*-
"""Especificacao do objeto auxiliar de movimento (T85/T86, arquitetura C).

NAO e evidencia do jogo: e o modelo offline dos campos que as funcoes nativas
`FUN_80068044`/`FUN_80068AE0` acessam no objeto recebido, derivados da
descompilacao (C). Nenhuma estrutura e alocada em RAM por este modulo.

Contrato do calculo nativo sobre o objeto `ator`:
- le `ator+0x14` (estado float de suavizacao; so FUN_80068044);
- le/escreve o scratch de direcao em `+0x25C/+0x260/+0x264`;
- chama os virtuais `+0x28` (getter de posicao) e `+0x2C` (getter de
  orientacao);
- o modo e lido de `ator+0x298` por `FUN_800C68F0`/`FUN_800C05D0`
  (1 -> FUN_80068AE0/FUN_800BF968; 2 -> sem calculo; resto -> FUN_80068044/
  FUN_800BF6A0).

Por isso o auxiliar precisa de ESPACO PROPRIO para esses campos: no PC00N,
`+0x25C` e o grupo/ID do personagem e `+0x260` e a flag de vida - escrever neles
corromperia o puppet. Os getters do auxiliar devem encaminhar para a
posicao/orientacao do puppet; o resultado e entregue ao puppet pelos setters
compartilhados (`vtable+0x1C`/`+0x24`, identicos nas duas classes).
"""
from __future__ import annotations

from dataclasses import dataclass, field

# Offsets (bytes) acessados pelo calculo nativo no objeto recebido (C).
OFF_ESTADO_14 = 0x14
SCRATCH = (0x25C, 0x260, 0x264)
OFF_MODO_298 = 0x298
VT_GET_POS = 0x28
VT_GET_YAW = 0x2C

# Campos de identidade/vida do PC00N que o calculo NAO pode tocar via auxiliar.
CAMPOS_IDENTIDADE_PC00N = (0x25C, 0x260, 0x264)  # mesmos offsets, outra alocacao!

TAMANHO_MINIMO = OFF_MODO_298 + 4                # cobre ate o campo de modo


def campos_lidos_por(funcao: str) -> set[int]:
    """Offsets lidos no objeto, por funcao de calculo (evidencia estatica)."""
    base = {VT_GET_POS, VT_GET_YAW, 0x25C, 0x260, 0x264}
    if funcao == "FUN_80068044":
        return base | {OFF_ESTADO_14}
    if funcao == "FUN_80068AE0":
        return base
    raise ValueError("funcao desconhecida: %r" % funcao)


def campos_escritos_por(funcao: str) -> set[int]:
    """Offsets escritos no objeto, por funcao de calculo (evidencia estatica)."""
    if funcao in ("FUN_80068044", "FUN_80068AE0"):
        return set(SCRATCH)
    raise ValueError("funcao desconhecida: %r" % funcao)


def funcao_de_calculo(modo_298: int) -> str | None:
    """Ramo de `FUN_800C68F0` conforme o campo de modo +0x298."""
    if modo_298 == 1:
        return "FUN_80068AE0"
    if modo_298 == 2:
        return None                      # sem calculo
    return "FUN_80068044"


@dataclass
class ObjetoAuxiliarMovimento:
    """Estado privado do auxiliar (espelho dos campos do contrato)."""
    modo_298: int = 0                    # 0 = ramo FUN_80068044 (padrao)
    estado_14: float = 0.0               # scratch de suavizacao (+0x14)
    scratch_25c: float = 0.0
    scratch_260: float = 0.0
    scratch_264: float = 0.0
    # referencias ao puppet (somente leitura pelos getters adaptados)
    posicao_puppet: tuple[float, float, float] = (0.0, 0.0, 0.0)
    orientacao_puppet: float = 0.0

    def escrever_scratch(self, valores: tuple[float, float, float]) -> None:
        """Equivalente offline aos stores do calculo em +0x25C..+0x264."""
        self.scratch_25c, self.scratch_260, self.scratch_264 = valores

    def scratch(self) -> tuple[float, float, float]:
        return (self.scratch_25c, self.scratch_260, self.scratch_264)


def verificar_separacao(aux: ObjetoAuxiliarMovimento,
                        identidade_puppet: dict) -> list[str]:
    """Garante (offline) que o auxiliar nao compartilha a identidade do puppet.

    `identidade_puppet` deve conter grupo (+0x25C), vivo (+0x260) e o campo
    +0x264 do ator real; a verificacao confirma que esses valores nao sao os
    mesmos objetos do scratch do auxiliar (valores independentes).
    """
    motivos: list[str] = []
    if aux.scratch() == (identidade_puppet.get("grupo"),
                          identidade_puppet.get("vivo"),
                          identidade_puppet.get("campo_264")):
        motivos.append("scratch do auxiliar alias da identidade do puppet")
    if aux.modo_298 == 2:
        motivos.append("modo 298 == 2 nao calcula movimento")
    return motivos


def tamanho_necessario() -> int:
    return TAMANHO_MINIMO
