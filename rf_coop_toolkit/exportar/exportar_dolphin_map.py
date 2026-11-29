"""Exporta endereços nomeados para um mapa de símbolos simples."""

from __future__ import annotations

import json
from pathlib import Path


def exportar(caminho_json: str = "enderecos.json", destino: str = "rf_frontier.map") -> Path:
    """Escreve linhas endereço/nome compatíveis com mapas simples do Dolphin."""
    itens = json.loads(Path(caminho_json).read_text(encoding="utf-8"))
    caminho = Path(destino)
    linhas = [f"{int(item['endereco'], 16):08X} {item['nome'].replace(' ', '_')}" for item in itens]
    caminho.write_text("\n".join(linhas) + ("\n" if linhas else ""), encoding="utf-8")
    return caminho


if __name__ == "__main__":
    print(exportar())
