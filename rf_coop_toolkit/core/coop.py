"""Protótipo externo para movimentar uma entidade por coordenadas."""

from __future__ import annotations

import math
import struct
import time

from .conexao import Memoria
from .scanner import REGIOES


def validar_endereco_float(endereco: int) -> None:
    """Aceita somente endereços alinhados dentro da RAM do Wii."""
    if endereco % 4:
        raise ValueError(f"O endereço 0x{endereco:08X} não está alinhado para float32.")
    if not any(
        inicio <= endereco and endereco + 4 <= inicio + tamanho
        for inicio, tamanho in REGIOES.values()
    ):
        raise ValueError(
            f"O endereço 0x{endereco:08X} não está dentro da MEM1 ou MEM2."
        )


class PrototipoMovimento:
    """Move X/Z de um endereço escolhido pelo usuário; não cria um jogador real."""

    def __init__(self, memoria: Memoria, endereco_x: int, endereco_z: int) -> None:
        validar_endereco_float(endereco_x)
        validar_endereco_float(endereco_z)
        if endereco_x == endereco_z:
            raise ValueError("Os endereços de X e Z precisam ser diferentes.")
        self.memoria = memoria
        self.endereco_x = endereco_x
        self.endereco_z = endereco_z
        self.posicao()

    def _ler_float(self, endereco: int) -> float:
        valor = struct.unpack(">f", self.memoria.read_bytes(endereco, 4))[0]
        if not math.isfinite(valor):
            raise ValueError(f"Float inválido no endereço 0x{endereco:08X}.")
        return valor

    def posicao(self) -> tuple[float, float]:
        """Lê a posição atual X/Z."""
        return self._ler_float(self.endereco_x), self._ler_float(self.endereco_z)

    def mover(self, delta_x: float, delta_z: float) -> tuple[float, float]:
        """Aplica um passo relativo nos eixos X/Z e retorna a nova posição."""
        x, z = self.posicao()
        novo_x, novo_z = x + delta_x, z + delta_z
        dados_x = struct.pack(">f", novo_x)
        dados_z = struct.pack(">f", novo_z)
        self.memoria.write_bytes(self.endereco_x, dados_x)
        self.memoria.write_bytes(self.endereco_z, dados_z)
        return novo_x, novo_z


def executar_prototipo(memoria: Memoria) -> None:
    """Executa controle experimental com as setas do teclado."""
    print(
        "\nPROTÓTIPO EXPERIMENTAL — movimento X/Z por escrita na RAM.\n"
        "Não adiciona um segundo jogador: animação, colisão, combate e "
        "controle 2 não estão implementados.\n"
        "Use somente endereços X/Z que você já validou em uma sessão descartável."
    )
    endereco_x = int(input("Endereço X validado (hex): ").strip(), 0)
    endereco_z = int(input("Endereço Z validado (hex): ").strip(), 0)
    controlador = PrototipoMovimento(memoria, endereco_x, endereco_z)
    print(f"Posição X/Z: {controlador.posicao()}")
    if input("Digite S para iniciar; qualquer outra tecla cancela: ").strip().lower() != "s":
        print("Protótipo cancelado.")
        return

    try:
        import keyboard
    except ImportError as erro:
        raise RuntimeError(
            "A dependência 'keyboard' não está instalada. "
            "Execute: py -m pip install -r requirements.txt"
        ) from erro

    passo = 2.0
    intervalo = 0.08
    print(
        "Setas movem X/Z enquanto a janela do Dolphin está ativa. "
        "ESC encerra; não há restauração automática da posição."
    )
    try:
        while True:
            if keyboard.is_pressed("esc"):
                break
            delta_x = (
                int(keyboard.is_pressed("right"))
                - int(keyboard.is_pressed("left"))
            ) * passo
            delta_z = (
                int(keyboard.is_pressed("down"))
                - int(keyboard.is_pressed("up"))
            ) * passo
            if delta_x or delta_z:
                controlador.mover(delta_x, delta_z)
            time.sleep(intervalo)
    except KeyboardInterrupt:
        print("\nProtótipo interrompido.")
        return
    print(f"Protótipo encerrado. Posição X/Z: {controlador.posicao()}")
