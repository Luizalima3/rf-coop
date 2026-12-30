"""EV-134. Não aceitar item ou modelo herdado de outra área."""
from pathlib import Path
import sys
import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/"debug"))
import item_reencontro as r


def test_recusa_outra_geracao_lado_mapa_raiz_e_item():
    sessao = bytes(range(16))
    destino = r.obj.mao.EXTERIOR
    base = [sessao, 1, *destino, bytes.fromhex("007f0101")]
    def receber(campos):
        return r.receber(r.PACOTE.pack(*campos), sessao, 1, destino)
    assert receber(base)
    assert not receber(base[:-1]+[bytes(4)])
    for i, alterado in enumerate((bytes(16), 0, 12, r.obj.mao.MODELO, bytes.fromhex("007f0201"))):
        campos = base.copy()
        campos[i] = alterado
        with pytest.raises(RuntimeError):
            receber(campos)


def test_recusa_codigo_sem_assinatura_e_destino_invalido():
    for destino in (r.obj.mao.EXTERIOR, (12, r.obj.mao.MODELO)):
        with pytest.raises(RuntimeError):
            r.variante(bytes(496), destino)
