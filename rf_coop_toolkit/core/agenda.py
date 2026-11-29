"""Caderno JSON de endereços nomeados."""

from __future__ import annotations

import json
from datetime import date
from pathlib import Path
from typing import Any


class Agenda:
    """Armazena endereços úteis em enderecos.json."""

    def __init__(self, caminho: str | Path = "enderecos.json") -> None:
        self.caminho = Path(caminho)

    def _ler(self) -> list[dict[str, Any]]:
        if not self.caminho.exists():
            return []
        conteudo = json.loads(self.caminho.read_text(encoding="utf-8"))
        if not isinstance(conteudo, list):
            raise ValueError("O arquivo enderecos.json está em formato inválido.")
        return conteudo

    def _salvar(self, itens: list[dict[str, Any]]) -> None:
        self.caminho.write_text(json.dumps(itens, indent=2, ensure_ascii=False), encoding="utf-8")

    def adicionar(self, nome: str, endereco: int, tipo: str, notas: str = "") -> None:
        itens = self._ler()
        if any(item["nome"].casefold() == nome.casefold() for item in itens):
            raise ValueError("Já existe um endereço com esse nome.")
        itens.append({
            "nome": nome,
            "endereco": f"0x{endereco:08X}",
            "tipo": tipo,
            "notas": notas,
            "data": date.today().isoformat(),
        })
        self._salvar(itens)

    def listar(self) -> list[dict[str, Any]]:
        return self._ler()

    def remover(self, nome: str) -> None:
        itens = self._ler()
        restantes = [item for item in itens if item["nome"].casefold() != nome.casefold()]
        if len(restantes) == len(itens):
            raise ValueError("Não encontrei esse nome no caderno.")
        self._salvar(restantes)

    def renomear(self, nome: str, novo_nome: str) -> None:
        itens = self._ler()
        item = next((entrada for entrada in itens if entrada["nome"].casefold() == nome.casefold()), None)
        if item is None:
            raise ValueError("Não encontrei esse nome no caderno.")
        if any(entrada["nome"].casefold() == novo_nome.casefold() for entrada in itens):
            raise ValueError("O novo nome já está sendo usado.")
        item["nome"] = novo_nome
        self._salvar(itens)
