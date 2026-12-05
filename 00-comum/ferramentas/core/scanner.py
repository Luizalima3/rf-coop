"""Scanner de memória inspirado em ferramentas de busca de valores."""

from __future__ import annotations

import json
import math
import struct
from dataclasses import dataclass
from pathlib import Path
from typing import Any

import numpy as np

from .conexao import Memoria

REGIOES = {
    "MEM1": (0x80000000, 0x01800000),
    "MEM2": (0x90000000, 0x04000000),
}
TIPOS: dict[str, tuple[str, int, type]] = {
    "u8": ("u1", 1, int),
    "u16": (">u2", 2, int),
    "u32": (">u4", 4, int),
    "s32": (">i4", 4, int),
    "float32": (">f4", 4, float),
}
TAMANHO_BLOCO = 4 * 1024 * 1024


def _valor_json(tipo: str, valor: int | float) -> int | float | str:
    """Converte float não finito para texto, mantendo JSON válido."""
    if tipo != "float32":
        return int(valor)
    numero = float(valor)
    if math.isnan(numero):
        return "NaN"
    if math.isinf(numero):
        return "Infinity" if numero > 0 else "-Infinity"
    return numero


def converter_valor(tipo: str, valor: str | int | float) -> int | float:
    """Converte entrada decimal/hexadecimal para o tipo solicitado."""
    conversor = TIPOS[tipo][2]
    if conversor is int and isinstance(valor, str):
        texto = valor.strip()
        return int(texto, 0) if texto.lower().startswith("0x") else int(texto)
    return conversor(valor)


@dataclass
class EstadoBusca:
    """Um estado restaurável de uma sessão de busca."""

    enderecos: np.ndarray
    valores: np.ndarray


class Scanner:
    """Realiza buscas e filtros vetorizados sobre regiões de memória."""

    def __init__(self, memoria: Memoria) -> None:
        self.memoria = memoria
        self.tipo = ""
        self.regioes: list[str] = []
        self.enderecos = np.array([], dtype=np.uint32)
        self.valores = np.array([], dtype=np.float64)
        self.historico: list[EstadoBusca] = []

    @property
    def ativo(self) -> bool:
        return bool(self.tipo and len(self.enderecos))

    def primeira_busca(
        self, tipo: str, regioes: list[str], valor: str | int | float | None = None
    ) -> int:
        """Inicia busca exata ou desconhecida, lendo em blocos de 4 MiB."""
        if tipo not in TIPOS:
            raise ValueError(f"Tipo inválido: {tipo}")
        if not regioes or any(regiao not in REGIOES for regiao in regioes):
            raise ValueError("Selecione MEM1, MEM2 ou ambas.")
        descricao, tamanho, _ = TIPOS[tipo]
        esperado = (
            None if valor is None or str(valor).lower() == "desconhecido"
            else converter_valor(tipo, valor)
        )
        enderecos: list[np.ndarray] = []
        valores: list[np.ndarray] = []
        for regiao in regioes:
            inicio, tamanho_regiao = REGIOES[regiao]
            passos = max(1, TAMANHO_BLOCO // tamanho)
            for deslocamento in range(0, tamanho_regiao, passos * tamanho):
                comprimento = min(passos * tamanho, tamanho_regiao - deslocamento)
                comprimento -= comprimento % tamanho
                dados = self.memoria.read_bytes(inicio + deslocamento, comprimento)
                array = np.frombuffer(dados, dtype=descricao)
                if esperado is None:
                    mascara = np.ones(array.size, dtype=bool)
                elif tipo == "float32" and math.isnan(float(esperado)):
                    mascara = np.isnan(array)
                else:
                    mascara = array == esperado
                encontrados = np.flatnonzero(mascara).astype(np.uint32)
                if encontrados.size:
                    enderecos.append(
                        encontrados * np.uint32(tamanho)
                        + np.uint32(inicio + deslocamento)
                    )
                    valores.append(array[mascara].copy())
        self.tipo = tipo
        self.regioes = list(dict.fromkeys(regioes))
        self.enderecos = np.concatenate(enderecos) if enderecos else np.array([], dtype=np.uint32)
        dtype = np.dtype(descricao)
        self.valores = np.concatenate(valores) if valores else np.array([], dtype=dtype)
        self.historico.clear()
        return len(self.enderecos)

    def _ler_candidatos(self) -> np.ndarray:
        """Atualiza os valores dos candidatos em grupos contíguos por região."""
        descricao, tamanho, _ = TIPOS[self.tipo]
        novos = np.empty(len(self.enderecos), dtype=np.dtype(descricao))
        for regiao in self.regioes:
            inicio, tamanho_regiao = REGIOES[regiao]
            indices = np.flatnonzero(
                (self.enderecos >= inicio)
                & (self.enderecos < inicio + tamanho_regiao)
            )
            if not indices.size:
                continue
            offsets = self.enderecos[indices].astype(np.uint64) - inicio
            for bloco_inicio in range(0, tamanho_regiao, TAMANHO_BLOCO):
                bloco_fim = min(bloco_inicio + TAMANHO_BLOCO, tamanho_regiao)
                primeiro = int(np.searchsorted(offsets, bloco_inicio, side="left"))
                ultimo = int(np.searchsorted(offsets, bloco_fim, side="left"))
                if primeiro == ultimo:
                    continue
                dados = self.memoria.read_bytes(
                    inicio + bloco_inicio, bloco_fim - bloco_inicio
                )
                array = np.frombuffer(dados, dtype=descricao)
                indices_array = ((offsets[primeiro:ultimo] - bloco_inicio) // tamanho).astype(np.int64)
                novos[indices[primeiro:ultimo]] = array[indices_array]
        return novos

    def filtrar(self, operacao: str, valor: str | int | float | None = None) -> int:
        """Aplica filtro relativo à amostra anterior e guarda um estado para desfazer."""
        if not self.tipo:
            raise ValueError("Faça uma primeira busca antes de filtrar.")
        atual = self._ler_candidatos()
        anterior = self.valores
        if operacao == "igual":
            comparado = converter_valor(self.tipo, valor)
            mascara = atual == comparado
        elif operacao == "mudou":
            mascara = atual != anterior
        elif operacao == "nao_mudou":
            mascara = atual == anterior
        elif operacao in ("aumentou", "diminuiu", "aumentou_min", "diminuiu_min"):
            diferenca = atual.astype(np.float64) - anterior.astype(np.float64)
            limite = float(valor or 0) if operacao.endswith("_min") else 0.0
            if operacao.endswith("_min"):
                mascara = diferenca >= limite if operacao.startswith("aumentou") else diferenca <= -limite
            else:
                mascara = diferenca > 0 if operacao == "aumentou" else diferenca < 0
        else:
            raise ValueError("Filtro desconhecido.")
        # Os arrays antigos nunca são alterados; referências bastam para desfazer.
        self.historico.append(EstadoBusca(self.enderecos, anterior))
        self.enderecos = self.enderecos[mascara].copy()
        self.valores = atual[mascara].copy()
        return len(self.enderecos)

    def desfazer(self) -> int:
        """Restaura a busca anterior."""
        if not self.historico:
            raise ValueError("Não há filtro para desfazer.")
        estado = self.historico.pop()
        self.enderecos, self.valores = estado.enderecos, estado.valores
        return len(self.enderecos)

    def resultados(self, limite: int = 50) -> list[tuple[int, int | float]]:
        """Retorna endereços e valores atuais dos primeiros resultados."""
        saida = []
        for endereco, valor in zip(self.enderecos[:limite], self.valores[:limite]):
            saida.append((int(endereco), float(valor) if self.tipo == "float32" else int(valor)))
        return saida

    def salvar(self, caminho: str | Path) -> None:
        """Salva o estado atual em JSON."""
        dados = {
            "versao": 1,
            "tipo": self.tipo,
            "regioes": self.regioes,
            "resultados": [
                [int(endereco), _valor_json(self.tipo, valor)]
                for endereco, valor in zip(self.enderecos, self.valores)
            ],
        }
        Path(caminho).write_text(
            json.dumps(dados, indent=2, allow_nan=False), encoding="utf-8"
        )

    def carregar(self, caminho: str | Path) -> int:
        """Carrega resultados de uma sessão JSON e atualiza os valores do jogo."""
        dados: dict[str, Any] = json.loads(Path(caminho).read_text(encoding="utf-8"))
        if dados.get("versao") != 1 or dados.get("tipo") not in TIPOS:
            raise ValueError("O arquivo não é uma sessão válida deste scanner.")
        self.tipo = dados["tipo"]
        self.regioes = dados["regioes"]
        resultados = dados["resultados"]
        descricao = TIPOS[self.tipo][0]
        self.enderecos = np.array([item[0] for item in resultados], dtype=np.uint32)
        self.valores = np.array([item[1] for item in resultados], dtype=descricao)
        self.historico.clear()
        if len(self.enderecos):
            self.valores = self._ler_candidatos()
        return len(self.enderecos)
