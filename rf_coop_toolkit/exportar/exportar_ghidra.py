"""Gera script Python executável no Ghidra para aplicar rótulos e comentários."""

from __future__ import annotations

import json
from pathlib import Path


def exportar(caminho_json: str = "enderecos.json", destino: str = "rotulos_rf_frontier.py") -> Path:
    """Gera script Ghidra, usando endereços virtuais do main.dol."""
    itens = json.loads(Path(caminho_json).read_text(encoding="utf-8"))
    destino_path = Path(destino)
    texto_dados = repr(itens)
    script = f'''# Script gerado pelo RF Coop Toolkit; execute dentro do Ghidra.
import json
from ghidra.program.model.symbol import SourceType
from ghidra.program.model.listing import CodeUnit

enderecos = {texto_dados}
base_dol = 0x80003100
for item in enderecos:
    endereco = int(item["endereco"], 16)
    if endereco < base_dol:
        print("Ignorado (abaixo da base do DOL): " + item["nome"])
        continue
    alvo = toAddr(endereco)
    nome = item["nome"].replace(" ", "_")
    currentProgram.getSymbolTable().createLabel(alvo, nome, SourceType.USER_DEFINED)
    comentario = "Tipo: " + item.get("tipo", "") + " | " + item.get("notas", "")
    currentProgram.getListing().setComment(alvo, CodeUnit.PLATE_COMMENT, comentario)
    print("Rótulo criado: " + nome + " em " + str(alvo))
'''
    destino_path.write_text(script, encoding="utf-8")
    return destino_path


if __name__ == "__main__":
    print(exportar())
