"""EV-132. Sinais de mão, controle de duplicação e composição das rotinas."""
from pathlib import Path
import hashlib
import struct
import sys

import pytest

raiz = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(raiz/"02-implementacao/C-dolphin/ponte-real"))
sys.path.insert(0, str(raiz/"00-comum/ferramentas/debug"))
from estado_item_mao import EnvelopeItemMao, EstadoItemMao, serializar
from item_visual_s05 import DestinoItem, estado_do_visor, ITEM


def test_transicoes_e_reenvio():
    d = DestinoItem()
    mao = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
    pacote = serializar(EnvelopeItemMao(10, estado_do_visor(mao)))
    assert d.comando(0, 0) is None
    assert d.receptor.aceitar_bytes(pacote, 1)
    assert d.comando(0, 1) == 1
    for fase in (1, 2, 3, 4):
        assert d.comando(fase, 1) is None
    assert not d.receptor.aceitar_bytes(pacote, 1.9)
    assert d.comando(2, 2.1) == 3
    assert d.receptor.atual(2.1) == EstadoItemMao.desconhecido()
    assert not d.receptor.aceitar_bytes(pacote, 3)
    assert d.comando(0, 3) is None
    assert d.receptor.aceitar(EnvelopeItemMao(11, ITEM), 4)
    assert d.comando(0, 4) == 1
    guardado = estado_do_visor(dict(mao, fase="guardado"))
    assert d.receptor.aceitar(EnvelopeItemMao(12, guardado), 4.1)
    assert d.comando(2, 4.1) == 3
    assert d.receptor.atual(4.1) == EstadoItemMao.vazio()
    with pytest.raises(ValueError):
        d.comando(0xffffffff, 5)


@pytest.mark.parametrize("alterado", [dict(codigo=126), dict(quantidade=True), dict(atributo=2),
                                     dict(fase="equipado"), dict(extra=0), dict(quantidade=2)])
def test_recusa_outros_sinais(alterado):
    sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
    assert estado_do_visor(dict(sinal, **alterado)) == EstadoItemMao.desconhecido()


def test_canal_do_visor_nao_renova_duplicata():
    d = DestinoItem(.5)
    mao = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
    resposta = dict(sessao="a", seq=1, parceiro_nativo=mao)
    assert d.observar_visor(resposta, 1)
    assert d.comando(0, 1) == 1
    assert not d.observar_visor(resposta, 1.4)
    assert d.comando(2, 1.6) == 3
    with pytest.raises(ValueError):
        d.observar_visor(dict(resposta, sessao="b", seq=2), 2)
    assert d.observar_visor(dict(resposta, seq=2), 2)
    assert d.comando(0, 2) == 1
    assert d.observar_visor(dict(resposta, seq=3, parceiro_nativo=None), 2.1)
    assert d.comando(2, 2.1) == 3


@pytest.mark.parametrize("emissor", (1, 2))
def test_udp_ponte_de_coleta_respeita_lado(emissor):
    from contextlib import ExitStack
    import time
    from ensaio_item_parceiro import FonteLocal
    with ExitStack() as pilha:
        fonte = FonteLocal(pilha, emissor)
        fonte.enviar("na_mao")
        assert fonte.destino.comando(0, time.monotonic()) == 1
        assert fonte.dupla.visuais[emissor].comando(0, time.monotonic()) is None
        fonte.enviar("na_mao")
        assert fonte.destino.comando(2, time.monotonic()) is None
        fonte.enviar("guardado")
        assert fonte.destino.comando(2, time.monotonic()) == 3


@pytest.mark.skipif(not Path("C:/devkitPro/devkitPPC/bin/powerpc-eabi-as.exe").exists(),
                    reason="montador PowerPC ausente")
def test_composicao_sem_sobreposicao():
    import ensaio_item_parceiro as e
    codigo = e.montar(True)
    original = e.mq.montar()
    assert hashlib.sha256(e.montar()).hexdigest() == e.SHA_ITEM
    assert hashlib.sha256(codigo).hexdigest() == e.SHA_COMBINADO
    assert codigo[:396] == original[:396]
    assert codigo[396:400] == struct.pack(">I", e.mq.mot._branch(e.BASE+396, e.BASE+512))
    assert codigo[400:512] == bytes(112)
    assert e.BASE+len(codigo) == 0x808009F0
    assert codigo[512:].count(bytes.fromhex("810909f0")) == 1
    from types import SimpleNamespace
    dados = bytearray(codigo + bytes(16))
    leitor = SimpleNamespace(read_bytes=lambda p, n: dados[:n])
    struct.pack_into(">I", dados, 496, 2)
    struct.pack_into(">III", dados, 1008, 2, 123, 456)
    e.conferir_reserva(leitor, codigo)
    for offset in (0, 396, 400, 496, 500, 512, 1007, 1023):
        dados[offset] ^= 1
        with pytest.raises(RuntimeError):
            e.conferir_reserva(leitor, codigo)
        dados[offset] ^= 1
