# -*- coding: utf-8 -*-
"""Testes offline do instalador da estrategia B (despawn em modo 0) - T74/T75."""
from __future__ import annotations

import copy
import json
import struct
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/caves_hooks"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import instalar_despawn_modo0 as I  # noqa: E402
import gerar_despawn_modo0 as GEN  # noqa: E402


class MemFalsa:
    def get_pid(self):
        return 10832

    def __init__(self, mapa=None):
        self.regioes = {a: bytearray(v) for a, v in (mapa or {}).items()}

    def read_bytes(self, a, n):
        for base, dados in self.regioes.items():
            if base <= a and a + n <= base + len(dados):
                return bytes(dados[a - base:a - base + n])
        raise OSError(f"regiao nao mapeada 0x{a:08X} ({n} bytes)")

    def write_bytes(self, a, dados):
        for base, reg in self.regioes.items():
            if base <= a and a + len(dados) <= base + len(reg):
                reg[a - base:a - base + len(dados)] = dados
                return
        raise OSError(f"escrita fora de regiao mapeada 0x{a:08X}")


def u32(v):
    return struct.pack(">I", v)


def _caves():
    return {I.CAVE1: b"".join(struct.pack(">I", w) for w in GEN.cave(I.CAVE1, GEN.ALVO1, GEN.VOLTA1)),
            I.CAVE2: b"".join(struct.pack(">I", w) for w in GEN.cave(I.CAVE2, GEN.ALVO2, GEN.VOLTA2))}


CAVES = _caves()
P0, P5 = 0x929E48E0, 0x929E8CE0


def mapa_base(site1=None, cave=b"", puppet=True, contadores=(2, 2, 1),
              l2_handle=1007, frame=100):
    """Estado sintetico. IDs sao PALAVRAS u32 (T75)."""
    pool = bytearray(132)
    pool[0:4] = u32(P0)
    pool[20:24] = u32(P5 if puppet else 0)
    c_l1, c_l2, c_l3 = contadores
    mapa = {
        I.SITES[0]["endereco"]: u32(site1 if site1 is not None else I.SITES[0]["original"]),
        I.SITES[1]["endereco"]: u32(I.SITES[1]["original"]),
        I.CAVE: cave.ljust(I.CAVE_TAM, b"\x00"),
        I.DEF_TABELA + I.CLASSE_SLOT5 * I.TAM_DEF + 8: u32(0) + u32(2),
        I.TABELA_L12: u32(0),
        I.POOL: bytes(pool),
        I.OWN.FRAME: u32(frame),
        I.ESTADO_SLOT5: u32(2 if puppet else 0),
        # Player: ids (0,0,2) como palavras de 32 bits
        P0: u32(0x80363E80),
        P0 + 0x70: u32(0x92A00000),
        P0 + 0xAC: u32(0x23),
        P0 + 0x260: u32(1),
        P0 + 0xA4: u32(0), P0 + 0xA8: u32(0), P0 + 0xFC: u32(2),
        # L1 id 0
        I.OWN.BASE_LISTA: u32(0x80489790),
        0x80489790: u32(0) + u32(0) + u32(0x91934700),
        0x91934700: u32(0x91920000),
        0x91934700 + 0x10: u32(0),
        0x91934700 + 0x18: u32(c_l1),
        0x91934700 + 0x1C: u32(1),
        # L2 id 0
        I.OWN.BASE_LISTA + 0x1C: u32(l2_handle),
        I.OWN.BASE_LISTA + 0x20: u32(c_l2),
        I.OWN.BASE_LISTA + 0x24: u32(1),
        # L3 id 2
        I.OWN.BASE_L3 + 2 * 0x14: u32(0) + u32(0) + u32(0) + u32(c_l3),
    }
    if puppet:
        mapa.update({
            P5: u32(0x80363E80),
            P5 + 0x70: u32(0x92A08000),
            P5 + 0xAC: u32(0x1B),
            P5 + 0x260: u32(1),
            P5 + 0xA4: u32(0), P5 + 0xA8: u32(0), P5 + 0xFC: u32(2),
        })
    return mapa


def _leituras(mapa, frames=(100, 101, 102)):
    out = []
    for f in frames:
        m = dict(mapa)
        m[I.OWN.FRAME] = u32(f)
        out.append(I.ler_estado(MemFalsa(m), sessao="teste"))
    return out


def _baseline(mapa_antes=None):
    mapa = mapa_antes or mapa_base(puppet=False, contadores=(1, 1, 0),
                                   l2_handle=0xFFFFFFFF, frame=90)
    return I.ler_estado(MemFalsa(mapa))


# --- IDs u32 (P1) -------------------------------------------------------------
def test_ids_lidos_como_palavra_u32():
    snap = I.ler_estado(MemFalsa(mapa_base()))
    assert snap["puppet"]["ids"] == (0, 0, 2)   # byte a byte o 2 viraria 0
    assert snap["player"]["ids"] == (0, 0, 2)


# --- preflight ----------------------------------------------------------------
def test_preflight_ok():
    assert I.preflight(MemFalsa(mapa_base()), CAVES)["cave_zerada"] is True


def test_preflight_site_divergente_bloqueia():
    with pytest.raises(I.Abortado, match="0x80073440"):
        I.preflight(MemFalsa(mapa_base(site1=0x48000010)), CAVES)


def test_preflight_cave_ocupada_bloqueia():
    with pytest.raises(I.Abortado, match="nao esta zerada"):
        I.preflight(MemFalsa(mapa_base(cave=b"\x60\x00\x00\x00")), CAVES)


def test_carregar_caves_gera_quando_bin_ausente(tmp_path, monkeypatch):
    monkeypatch.setattr(I, "BINS", tmp_path)
    caves = I.carregar_caves()
    assert caves[I.CAVE1] == CAVES[I.CAVE1]
    assert caves[I.CAVE2] == CAVES[I.CAVE2]


# --- guardas (P2-P4) ----------------------------------------------------------
def test_guardas_aprovam_com_baseline_e_estabilidade():
    mapa = mapa_base()
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=_leituras(mapa),
                          baseline=_baseline())
    assert g["ids_puppet"] == (0, 0, 2)
    assert g["contadores"] == {"L1": 2, "L2": 2, "L3": 1}
    assert g["handles"]["L2"] == 1007
    assert g["permitido"] is True, g["motivos"]


def test_guarda_aborta_sem_baseline():
    mapa = mapa_base()
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=_leituras(mapa))
    assert g["permitido"] is False
    assert any("baseline ausente" in m for m in g["motivos"])


def test_guarda_aborta_uma_unica_leitura():
    mapa = mapa_base()
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=_leituras(mapa, (100,)),
                          baseline=_baseline())
    assert any("menos de 2 leituras" in m for m in g["motivos"])


def test_guarda_aborta_frame_parado():
    mapa = mapa_base()
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=_leituras(mapa, (100, 100)),
                          baseline=_baseline())
    assert any("frame nao avancou" in m for m in g["motivos"])


def test_guarda_aborta_contador_instavel():
    mapa = mapa_base()
    leituras = _leituras(mapa)
    leituras[1]["contadores"]["L2"] = 5
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=leituras, baseline=_baseline())
    assert any("contador L2 mudou" in m for m in g["motivos"])


def test_guarda_aborta_identidade_do_puppet_mudando():
    mapa = mapa_base()
    leituras = _leituras(mapa)
    leituras[1]["puppet"]["raiz"] = 0x92A09000   # instancia diferente
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=leituras, baseline=_baseline())
    assert any("puppet.raiz mudou" in m for m in g["motivos"])


def test_guarda_aborta_aquisicao_sem_delta():
    mapa = mapa_base(contadores=(2, 2, 1))
    baseline = _baseline(mapa_base(puppet=False, contadores=(2, 2, 1),
                                   l2_handle=0xFFFFFFFF, frame=90))
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=_leituras(mapa), baseline=baseline)
    assert any("aquisicao L1 nao comprovada" in m for m in g["motivos"])


def test_guarda_aborta_handle_l2_sentinela():
    mapa = mapa_base(l2_handle=0xFFFFFFFF)
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=_leituras(mapa),
                          baseline=_baseline())
    assert any("handle invalido para L2" in m for m in g["motivos"])


def test_guarda_aborta_puppet_nao_vivo():
    mapa = mapa_base(puppet=False)
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=_leituras(mapa),
                          baseline=_baseline())
    assert g["permitido"] is False
    assert any(("nao esta vivo" in m) or ("identidade invalida" in m)
               for m in g["motivos"])


def test_baseline_de_outro_processo_recusa():
    """Baseline lido de outro PID não atesta a aquisição — recusa de ponta a ponta
    entre instalador (que transporta a procedência) e guarda central (que a verifica)."""
    class OutroPid(MemFalsa):
        def get_pid(self):
            return 99999

    mapa = mapa_base()
    baseline = I.ler_estado(OutroPid(mapa_base(puppet=False, contadores=(1, 1, 0),
                                               l2_handle=0xFFFFFFFF, frame=90)))
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=_leituras(mapa), baseline=baseline)
    assert g["permitido"] is False
    assert g["guarda"]["permitido"] is False


# --- aplicar / reverter -------------------------------------------------------
def _aplicar(d, tmp_path, mapa=None, **kwargs):
    sav = tmp_path / "e.sav"
    sav.write_bytes(b"x")
    mapa = mapa or mapa_base()
    kwargs.setdefault("leituras", _leituras(mapa))
    kwargs.setdefault("baseline", _baseline())
    return I.aplicar(d, 10832, CAVES, sav, **kwargs)


@pytest.mark.parametrize("campo,valor", [
    ("pid", None), ("pid", 10833), ("sessao", None), ("sessao", "outra"),
    ("estado_slot", None), ("estado_slot", 0), ("estado_slot", 2.0),
])
def test_recusa_amostra_intermediaria_invalida(campo, valor):
    mapa = mapa_base()
    leituras = _leituras(mapa)
    leituras[1][campo] = valor
    g = I.avaliar_guardas(MemFalsa(mapa), leituras=leituras, baseline=_baseline())
    assert not g["permitido"] and g["motivos"]


def test_lotes_independentes_nao_compartilham_sessao():
    d = MemFalsa(mapa_base())
    a, b = I.capturar_leituras(d, 2, 0)
    assert a["sessao"] == b["sessao"] != I.leitor_sessao(d)()["sessao"]
    assert a["pid"] == d.get_pid() and a["estado_slot"] == 2


def test_inconclusivo_sem_riscos_impede_escrita(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I.G, "avaliar_despawn", lambda **kw: {
        "permitido": False, "riscos": [], "motivos": ["prova inconclusiva"]})
    monkeypatch.setattr(d, "write_bytes", lambda *args: pytest.fail("escrita indevida"))
    with pytest.raises(I.Abortado, match="prova inconclusiva"):
        _aplicar(d, tmp_path)


def test_slot_liberado_apos_coleta_impede_escrita(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    def gravar(backup):
        d.regioes[I.ESTADO_SLOT5] = bytearray(u32(0))
        return tmp_path / "backup.json"
    monkeypatch.setattr(I, "_gravar_backup", gravar)
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(d, "write_bytes", lambda *args: pytest.fail("escrita indevida"))
    with pytest.raises(I.Abortado, match="apos a coleta"):
        _aplicar(d, tmp_path)


def test_pausa_revalida_codigo_antes_do_backup(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "_gravar_backup", lambda *args: pytest.fail("backup indevido"))
    monkeypatch.setattr(d, "write_bytes", lambda *args: pytest.fail("escrita indevida"))

    def pausar():
        d.regioes[I.CAVE][0] = 1

    with pytest.raises(I.Abortado):
        _aplicar(d, tmp_path, pausar_antes_de_instalar=pausar)
    assert d.regioes[I.CAVE][0] == 1


def test_aplicar_e_reverter(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    antes = {a: bytes(v) for a, v in d.regioes.items()}
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "EVID", tmp_path)

    backup = json.loads(_aplicar(d, tmp_path).read_text())
    assert backup["estrategia"] == "B"
    assert backup["contadores_baseline"] == _baseline()["contadores"]
    assert backup["guarda"]["permitido"] is True
    assert backup["guarda"]["guarda"]["permitido"] is True
    assert I.u32(d, I.SITES[0]["endereco"]) == 0x48399C41
    assert I.u32(d, I.SITES[1]["endereco"]) == 0x48399C65

    I.reverter(d, backup)
    for a, v in antes.items():
        assert bytes(d.regioes[a]) == v


def test_aplicar_aborta_quando_guarda_falha(tmp_path, monkeypatch):
    mapa = mapa_base(l2_handle=0xFFFFFFFF)
    d = MemFalsa(mapa)
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "EVID", tmp_path)
    with pytest.raises(I.Abortado, match="guardas"):
        _aplicar(d, tmp_path, mapa=mapa)
    assert I.u32(d, I.SITES[0]["endereco"]) == I.SITES[0]["original"]


def test_aplicar_exige_baseline(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    sav = tmp_path / "e.sav"
    sav.write_bytes(b"x")
    with pytest.raises(I.Abortado, match="baseline"):
        I.aplicar(d, 10832, CAVES, sav, leituras=_leituras(mapa_base()))


def test_reverter_recusa_conflito(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "EVID", tmp_path)
    backup = json.loads(_aplicar(d, tmp_path).read_text())
    d.write_bytes(I.SITES[0]["endereco"], u32(0x48000010))
    with pytest.raises(I.Abortado, match="conflito"):
        I.reverter(d, backup)


# --- CLI ----------------------------------------------------------------------
def test_cli_apply_sem_confirmacao():
    assert I.main(["--pid", "111", "--apply"]) == 2


def test_cli_apply_sem_savestate(tmp_path):
    assert I.main(["--pid", "111", "--apply", "--confirm", "DESPAWN_MODO0",
                   "--savestate", str(tmp_path / "nada.sav")]) == 2


def test_cli_apply_sem_baseline(tmp_path):
    sav = tmp_path / "e.sav"
    sav.write_bytes(b"x")
    assert I.main(["--pid", "111", "--apply", "--confirm", "DESPAWN_MODO0",
                   "--savestate", str(sav)]) == 2


def test_carregar_baseline_aceita_snapshot_aninhado_e_puro(tmp_path):
    snap = {"ids_def": [0, 0, 2], "contadores": {"L1": 1, "L2": 1, "L3": 0}}
    aninhado = tmp_path / "aninhado.json"
    aninhado.write_text(json.dumps({"versao": 1, "pid": 1, "snapshot": snap}))
    puro = tmp_path / "puro.json"
    puro.write_text(json.dumps(snap))
    assert I.carregar_baseline(aninhado) == snap
    assert I.carregar_baseline(puro) == snap
