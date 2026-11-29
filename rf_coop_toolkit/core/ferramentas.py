"""Utilitários para observar e validar endereços."""

from __future__ import annotations

import time
from datetime import datetime

from .conexao import Memoria


def ler_valor(memoria: Memoria, endereco: int, tipo: str) -> int | float:
    """Lê um tipo numérico big-endian."""
    formatos = {"u8": (">B", 1), "u16": (">H", 2), "u32": (">I", 4), "s32": (">i", 4), "float32": (">f", 4)}
    import struct

    formato, tamanho = formatos[tipo]
    return struct.unpack(formato, memoria.read_bytes(endereco, tamanho))[0]


def escrever_valor(memoria: Memoria, endereco: int, tipo: str, valor: int | float) -> None:
    """Escreve um valor numérico big-endian."""
    import struct

    formatos = {"u8": ">B", "u16": ">H", "u32": ">I", "s32": ">i", "float32": ">f"}
    memoria.write_bytes(endereco, struct.pack(formatos[tipo], valor))


def watch(memoria: Memoria, endereco: int, tipo: str, intervalo: float = 0.25) -> None:
    """Mostra um endereço ao vivo até Ctrl+C."""
    print("Acompanhando o endereço. Pressione Ctrl+C para sair.")
    try:
        while True:
            print(f"\r0x{endereco:08X} = {ler_valor(memoria, endereco, tipo)}", end="", flush=True)
            time.sleep(intervalo)
    except KeyboardInterrupt:
        print("\nMonitoramento encerrado.")


def freeze(memoria: Memoria, endereco: int, tipo: str, valor: int | float) -> None:
    """Reescreve um valor aproximadamente 200 vezes por segundo e restaura o original."""
    original = ler_valor(memoria, endereco, tipo)
    print("Fixando valor; pressione Ctrl+C para restaurar o valor original.")
    try:
        while True:
            escrever_valor(memoria, endereco, tipo, valor)
            time.sleep(0.005)
    except KeyboardInterrupt:
        escrever_valor(memoria, endereco, tipo, original)
        print(f"\nValor original restaurado: {original}")


def teste_movimento(
    memoria: Memoria, grupo: tuple[int, int, int], eixo: str, incremento: float, segundos: float = 1.0
) -> bool:
    """Aplica incremento temporário a um eixo e registra a resposta do usuário."""
    endereco = grupo[{"x": 0, "y": 1, "z": 2}[eixo.lower()]]
    original = float(ler_valor(memoria, endereco, "float32"))
    resposta = False
    try:
        inicio = time.monotonic()
        while time.monotonic() - inicio < segundos:
            escrever_valor(memoria, endereco, "float32", original + incremento)
            time.sleep(0.005)
        resposta = input("O personagem mexeu? (s/n): ").strip().lower() == "s"
    finally:
        escrever_valor(memoria, endereco, "float32", original)
    print(f"Teste registrado: eixo {eixo.upper()}, mexeu={resposta}.")
    return resposta


def detector_escrita(memoria: Memoria, enderecos: list[int], tipo: str = "u32") -> None:
    """Detecta mudanças por polling; isto não é um breakpoint real."""
    anteriores = {endereco: ler_valor(memoria, endereco, tipo) for endereco in enderecos}
    print("Polling ativo (não é breakpoint real). Ctrl+C encerra.")
    try:
        while True:
            for endereco in enderecos:
                atual = ler_valor(memoria, endereco, tipo)
                if atual != anteriores[endereco]:
                    instante = datetime.now().astimezone().isoformat(timespec="milliseconds")
                    print(f"{instante} 0x{endereco:08X}: {anteriores[endereco]} -> {atual}")
                    anteriores[endereco] = atual
            time.sleep(0.005)
    except KeyboardInterrupt:
        print("Detector encerrado.")
