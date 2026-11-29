"""Conexão e acesso tipado à memória do Dolphin."""

from __future__ import annotations

import struct
import time
from typing import Protocol


class Memoria(Protocol):
    """Interface mínima usada pelos módulos e pela memória simulada."""

    def read_bytes(self, endereco: int, tamanho: int) -> bytes: ...

    def write_bytes(self, endereco: int, dados: bytes) -> None: ...


class ConexaoDolphin:
    """Encapsula o hook do dolphin-memory-engine e acessos big-endian."""

    def __init__(self) -> None:
        self._dme = None

    def conectar(self) -> bool:
        """Tenta conectar ao Dolphin e retorna se o hook está ativo."""
        try:
            import dolphin_memory_engine as dme
        except ImportError as erro:
            raise RuntimeError(
                "A dependência dolphin-memory-engine não está instalada. "
                "Execute: py -m pip install -r requirements.txt"
            ) from erro
        self._dme = dme
        try:
            if not dme.is_hooked():
                dme.hook()
            return bool(dme.is_hooked())
        except Exception as erro:
            raise ConnectionError(
                "Não foi possível conectar. Abra o jogo no Dolphin primeiro "
                "e tente novamente."
            ) from erro

    def garantir_conexao(self) -> None:
        """Reconecta quando o hook cai; falhas são convertidas em mensagem clara."""
        try:
            conectado = self._dme is not None and self._dme.is_hooked()
        except Exception:
            conectado = False
        if not conectado and not self.conectar():
            raise ConnectionError(
                "Dolphin não encontrado. Abra o jogo no Dolphin primeiro."
            )

    def read_bytes(self, endereco: int, tamanho: int) -> bytes:
        """Lê bytes, reconectando se necessário."""
        self.garantir_conexao()
        try:
            dados = bytes(self._dme.read_bytes(endereco, tamanho))
        except Exception as erro:
            raise ConnectionError(
                "A leitura falhou. Confirme se o jogo continua aberto no Dolphin."
            ) from erro
        if len(dados) != tamanho:
            raise ConnectionError("O Dolphin retornou uma leitura incompleta.")
        return dados

    def write_bytes(self, endereco: int, dados: bytes) -> None:
        """Escreve bytes, reconectando se necessário."""
        self.garantir_conexao()
        try:
            self._dme.write_bytes(endereco, bytes(dados))
        except Exception as erro:
            raise ConnectionError(
                "A escrita falhou. Confirme se o jogo continua aberto no Dolphin."
            ) from erro

    def _ler(self, endereco: int, formato: str) -> int | float:
        tamanho = struct.calcsize(formato)
        return struct.unpack(formato, self.read_bytes(endereco, tamanho))[0]

    def _escrever(self, endereco: int, formato: str, valor: int | float) -> None:
        self.write_bytes(endereco, struct.pack(formato, valor))

    def u8(self, endereco: int) -> int:
        return int(self._ler(endereco, ">B"))

    def u16(self, endereco: int) -> int:
        return int(self._ler(endereco, ">H"))

    def u32(self, endereco: int) -> int:
        return int(self._ler(endereco, ">I"))

    def s32(self, endereco: int) -> int:
        return int(self._ler(endereco, ">i"))

    def float32(self, endereco: int) -> float:
        return float(self._ler(endereco, ">f"))

    def escrever_u8(self, endereco: int, valor: int) -> None:
        self._escrever(endereco, ">B", valor)

    def escrever_u16(self, endereco: int, valor: int) -> None:
        self._escrever(endereco, ">H", valor)

    def escrever_u32(self, endereco: int, valor: int) -> None:
        self._escrever(endereco, ">I", valor)

    def escrever_s32(self, endereco: int, valor: int) -> None:
        self._escrever(endereco, ">i", valor)

    def escrever_float32(self, endereco: int, valor: float) -> None:
        self._escrever(endereco, ">f", valor)


def esperar_conexao(intervalo: float = 1.0) -> ConexaoDolphin:
    """Espera até o usuário abrir o jogo, sem exibir traceback."""
    conexao = ConexaoDolphin()
    while True:
        try:
            if conexao.conectar():
                return conexao
        except ConnectionError:
            print("A conexão foi interrompida. Tentando novamente...")
        except RuntimeError:
            raise
        print("Abra o jogo no Dolphin primeiro. Tentando novamente...")
        time.sleep(intervalo)
