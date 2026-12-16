"""Validacao estrutural de diagnosticos LSP usados pelo Lincitation/RF-Coop."""

from __future__ import annotations


def _inteiro_nao_negativo(valor) -> bool:
    # bool e subclasse de int: rejeitar explicitamente
    return type(valor) is int and valor >= 0


def validar_diagnosticos(itens, max_linha: int | None = None) -> tuple[str, str | None]:
    """Retorna ("OK", None) ou ("ERRO", motivo) para a lista de diagnostics.

    Checa message, severity (1-4 quando presente) e range.start/end com
    line/character inteiros nao negativos, limites de linha e ordem start<=end.
    """
    if not isinstance(itens, list):
        return "ERRO", "items nao e lista"
    for n, item in enumerate(itens):
        if not isinstance(item, dict):
            return "ERRO", f"diagnostico {n}: nao e objeto"
        mensagem = item.get("message")
        if not isinstance(mensagem, str) or not mensagem.strip():
            return "ERRO", f"diagnostico {n}: message ausente/invalida"
        severidade = item.get("severity")
        if severidade is not None and (
            type(severidade) is not int or not 1 <= severidade <= 4
        ):
            return "ERRO", f"diagnostico {n}: severity invalida {severidade!r}"
        faixa = item.get("range")
        if not isinstance(faixa, dict):
            return "ERRO", f"diagnostico {n}: range ausente"
        posicoes = {}
        for chave in ("start", "end"):
            posicao = faixa.get(chave)
            if not isinstance(posicao, dict):
                return "ERRO", f"diagnostico {n}: range.{chave} ausente"
            for campo in ("line", "character"):
                valor = posicao.get(campo)
                if not _inteiro_nao_negativo(valor):
                    return "ERRO", f"diagnostico {n}: {chave}.{campo} invalido {valor!r}"
                if campo == "line" and max_linha is not None and valor >= max_linha:
                    return "ERRO", (
                        f"diagnostico {n}: linha {valor} fora do documento "
                        f"({max_linha} linhas)"
                    )
            posicoes[chave] = (posicao["line"], posicao["character"])
        if posicoes["end"] < posicoes["start"]:
            return "ERRO", f"diagnostico {n}: range end < start"
    return "OK", None
