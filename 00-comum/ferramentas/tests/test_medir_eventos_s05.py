from pathlib import Path
import sys

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import medir_eventos_s05 as coleta
from verificar_eventos_s05 import cadeia_modelo, etapa_menu, indices_trilhas


def test_retorno_solto_nao_confirma_cadeia():
    retornos = (0x80064D1C, 0x800F34A4, 0x8006256C, 0x800F2B80,
                0x80210564, 0x800FAB70, 0x800FA264, 0x800F9DF8)
    pares = [(i*16, i*16+16, lr) for i, lr in enumerate(retornos)]
    assert cadeia_modelo(pares)
    pares[1] = (16, 40, retornos[1])
    assert not cadeia_modelo(pares)


def test_trilhas_extras_e_ponteiros_invalidos():
    m = dict(modelo=[0, 2, 0, 0, 500, 0, 0], recurso=500,
             cabecalho=[0x48584142, 3, 1000, 0], hxhb=[0x48584842, 2, 0, 0, 0],
             trilhas=[1000, 1024])
    assert indices_trilhas(m) == (0, 2)
    for invalido in (0, 988, 1001, 1036):
        m["trilhas"][1] = invalido
        assert indices_trilhas(m) is None


def test_painel_selecionado_nao_prova_conclusao():
    p = bytearray(0xCD0)
    assert etapa_menu(p[:80]) == "incompleto"
    assert etapa_menu(p) == "tipo_desconhecido"
    p[64:68] = bytes.fromhex("80360548")
    assert etapa_menu(p) == "em_preparacao"
    for i in range(12):
        base = 0xCA0 + i*4
        p[base:base+4] = (0x92000000 + i*64).to_bytes(4, "big")
    p[4:8] = p[0xCA0:0xCA4]
    assert etapa_menu(p) == "primeiro_selecionado_sem_conclusao"
    p[0xC97] = 1
    assert etapa_menu(p) == "inicializado"


class Simulado:
    def __init__(self, respostas):
        self.fila = b"".join(b"+$" + x + b"#%02x" % (sum(x) % 256) for x in respostas) + b"+"
        self.enviados = []

    def recv(self, n):
        trecho, self.fila = self.fila[:n], self.fila[n:]
        return trecho

    def sendall(self, trecho):
        self.enviados.append(trecho)

    def u32(self, endereco):
        return 0


@pytest.mark.parametrize("anterior", [b"", b"E01", b"0"*256])
def test_pausa_com_respostas_fragmentadas(anterior):
    rsp = Simulado([anterior, b"T0540:80275e60;01:80587988;"])
    eventos = []
    coleta.amostrar_pc(rsp, rsp, lambda tipo, **kw: eventos.append(kw))
    assert eventos[-1]["pc"] == "80275e60"
    assert eventos[-1]["pilha"] == [0]
    assert not rsp.fila
    assert rsp.enviados == [b"\x03", b"+", b"+", b"$c#63"]


def test_sem_pilha_nao_inventa_endereco():
    rsp = Simulado([b"T0540:80275e60;"]*5)
    with pytest.raises(RuntimeError, match="pilha"):
        coleta.ler_pausa(rsp, lambda *args, **kwargs: None)
