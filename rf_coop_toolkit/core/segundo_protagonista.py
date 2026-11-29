"""Segundo protagonista: gerencia duas entidades trocando coordenadas.

O jogo controla apenas uma entidade de jogador. Este módulo guarda duas
posições (P1 e P2) e troca qual delas está "no corpo" da entidade controlável,
escrevendo as coordenadas X/Z na RAM. Isso dá a continuidade do mod: dois
protagonistas persistem entre trocas, sem criar uma entidade nova.
"""

from __future__ import annotations

import math
import struct
import time

from .coop import PrototipoMovimento, validar_endereco_float
from .conexao import Memoria


class SegundoProtagonista:
    """Duas fichas de personagem (P1/P2) e troca de qual está ativo."""

    def __init__(
        self,
        memoria: Memoria,
        endereco_x: int,
        endereco_z: int,
        endereco_y: int | None = None,
    ) -> None:
        validar_endereco_float(endereco_x)
        validar_endereco_float(endereco_z)
        if endereco_x == endereco_z:
            raise ValueError("Os endereços de X e Z precisam ser diferentes.")
        if endereco_y is not None and endereco_y not in (endereco_x - 4, endereco_x + 4):
            raise ValueError("O endereço Y deve ser vizinho de X (+4 ou -4) na struct.")
        self.memoria = memoria
        self.corpo_x = endereco_x
        self.corpo_z = endereco_z
        self.corpo_y = endereco_y
        self.ativo = "P1"
        fichas = self._capturar_corpo()
        self.fichas: dict[str, dict[str, float]] = {
            "P1": fichas,
            "P2": dict(fichas),
        }

    def _capturar_corpo(self) -> dict[str, float]:
        """Lê X/Y/Z atuais da entidade controlável."""
        leitura = {
            "x": self._ler_float(self.corpo_x),
            "z": self._ler_float(self.corpo_z),
        }
        if self.corpo_y is not None:
            leitura["y"] = self._ler_float(self.corpo_y)
        return leitura

    def _ler_float(self, endereco: int) -> float:
        valor = struct.unpack(">f", self.memoria.read_bytes(endereco, 4))[0]
        if not math.isfinite(valor):
            raise ValueError(f"Float inválido no endereço 0x{endereco:08X}.")
        return valor

    def _escrever_corpo(self, ficha: dict[str, float]) -> None:
        self.memoria.write_bytes(
            self.corpo_x, struct.pack(">f", ficha["x"])
        )
        self.memoria.write_bytes(
            self.corpo_z, struct.pack(">f", ficha["z"])
        )
        if self.corpo_y is not None and "y" in ficha:
            self.memoria.write_bytes(self.corpo_y, struct.pack(">f", ficha["y"]))

    def sincronizar_ativo(self) -> None:
        """Copia a posição atual do corpo para a ficha do protagonista ativo."""
        self.fichas[self.ativo] = self._capturar_corpo()

    def trocar(self) -> str:
        """Salva o ativo no corpo, troca de ficha e escreve a posição da outra."""
        self.sincronizar_ativo()
        self.ativo = "P2" if self.ativo == "P1" else "P1"
        self._escrever_corpo(self.fichas[self.ativo])
        return self.ativo

    def distancia(self) -> float:
        """Distância horizontal entre as fichas dos dois protagonistas."""
        a, b = self.fichas["P1"], self.fichas["P2"]
        return math.hypot(a["x"] - b["x"], a["z"] - b["z"])

    def status(self) -> str:
        p1, p2 = self.fichas["P1"], self.fichas["P2"]
        texto = (
            f"Ativo: {self.ativo} | "
            f"P1: X={p1['x']:.1f} Z={p1['z']:.1f} | "
            f"P2: X={p2['x']:.1f} Z={p2['z']:.1f} | "
            f"Distância: {self.distancia():.1f}"
        )
        if self.corpo_y is not None:
            texto += f" | Y={p1.get('y', float('nan')):.1f}/{p2.get('y', float('nan')):.1f}"
        return texto


def executar_segundo_protagonista(memoria: Memoria) -> None:
    """Loop de troca de protagonistas com as setas e a tecla Tab."""
    print(
        "\nSEGUNDO PROTAGONISTA — protótipo de continuidade.\n"
        "O jogo continua controlando uma entidade; este protótipo guarda duas\n"
        "fichas de posição e troca qual delas está no corpo. Tab troca o\n"
        "protagonista ativo; setas movem o ativo; Esc encerra."
    )
    endereco_x = int(input("Endereço X validado (hex): ").strip(), 0)
    endereco_z = int(input("Endereço Z validado (hex): ").strip(), 0)
    texto_y = input("Endereço Y vizinho (opcional, Enter para não usar): ").strip()
    endereco_y = int(texto_y, 0) if texto_y else None

    try:
        import keyboard
    except ImportError as erro:
        raise RuntimeError(
            "A dependência 'keyboard' não está instalada. "
            "Execute: py -m pip install -r requirements.txt"
        ) from erro

    controlador = SegundoProtagonista(memoria, endereco_x, endereco_z, endereco_y)
    passo = PrototipoMovimento(memoria, endereco_x, endereco_z)
    print(controlador.status())
    if input("Digite S para iniciar; qualquer outra tecla cancela: ").strip().lower() != "s":
        print("Protótipo cancelado.")
        return

    distancia_passo = 2.0
    intervalo = 0.08
    print("Tab = trocar protagonista. Setas movem. Esc encerra.")
    try:
        while True:
            if keyboard.is_pressed("esc"):
                break
            if keyboard.is_pressed("tab"):
                controlador.sincronizar_ativo()
                ativo = controlador.trocar()
                print(f"Protagonista ativo: {ativo}")
                time.sleep(0.4)  # evita trocar várias vezes na mesma tecla
            delta_x = (
                int(keyboard.is_pressed("right"))
                - int(keyboard.is_pressed("left"))
            ) * distancia_passo
            delta_z = (
                int(keyboard.is_pressed("down"))
                - int(keyboard.is_pressed("up"))
            ) * distancia_passo
            if delta_x or delta_z:
                passo.mover(delta_x, delta_z)
                controlador.sincronizar_ativo()
            time.sleep(intervalo)
    except KeyboardInterrupt:
        print("\nProtótipo interrompido.")
        return
    controlador.sincronizar_ativo()
    print(f"Encerrado. {controlador.status()}")
    print(
        "Para documentar as duas fichas, use o caderno de endereços "
        "(opção 6) com os endereços X/Z do corpo."
    )
