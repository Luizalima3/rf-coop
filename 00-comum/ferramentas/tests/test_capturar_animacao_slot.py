"""Testes offline do capturador de animação por slot (sem Dolphin)."""
from __future__ import annotations

import math
import struct
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debug"))
import capturar_animacao_slot as cap  # noqa: E402

SLOT = 0
PTR = 0x929E48E0
VT = 0x803500D0


class Falsa:
    """Sessão simulada: mem dict endereço→u32; `falhas` força leitura None;
    `sequencias` define filas por endereço (a última leitura se repete)."""

    def __init__(self, mem: dict[int, int], falhas=(), kpad=True, frame_fim=None,
                 sequencias: dict[int, list[int | None]] | None = None):
        self.mem = mem
        self.falhas = set(falhas)
        self._kpad = kpad
        self.frame_fim = frame_fim
        self._chamadas_frame = 0
        self.sequencias = {k: list(v) for k, v in (sequencias or {}).items()}
        self.lidos: list[int] = []

    @staticmethod
    def ponteiro_plausivel(v):
        """Exatamente as regioes validas de SessaoLeitura (MEM1 ou MEM2)."""
        return (isinstance(v, int) and v % 4 == 0
                and ((0x80000000 <= v < 0x81800000) or (0x90000000 <= v < 0x94000000)))

    def u32(self, a):
        self.lidos.append(a)
        if a in self.falhas:
            return None
        if a in self.sequencias:
            fila = self.sequencias[a]
            valor = fila[0]
            if len(fila) > 1:
                fila.pop(0)
            return valor
        if a == cap.FRAME and self.frame_fim is not None:
            self._chamadas_frame += 1
            return 100 + (self._chamadas_frame - 1) * self.frame_fim
        return self.mem.get(a, 0)

    def floats(self, a, n=1):
        vals = [self.u32(a + 4 * i) for i in range(n)]
        if any(v is None for v in vals):
            return None
        return [struct.unpack(">f", struct.pack(">I", v))[0] for v in vals]

    def kpad_estado(self):
        if not self._kpad:
            return None
        return {"stick_x_0x60": 0.0, "stick_y_0x64": 0.0}


def _mem() -> dict[int, int]:
    mem = {cap.POOL + SLOT * 4: PTR, PTR: VT, cap.FRAME: 100, cap.PLAYER_OBJ: 0}
    for o in cap.ATOR:
        mem[PTR + o] = 0x11110000 + o
    for o in cap.CTRL:
        mem[PTR + 0x148 + o] = 0x22220000 + o
    return mem


def test_falha_individual_de_ator_invalida_amostra():
    a = cap.amostra(Falsa(_mem(), falhas=[PTR + 0x10]), SLOT)
    assert "falha_leitura_ator_0x10" in a["motivos"]
    assert a["integra"] is False


def test_falha_individual_de_ctrl_invalida_amostra():
    a = cap.amostra(Falsa(_mem(), falhas=[PTR + 0x148 + 0x14]), SLOT)
    assert "falha_leitura_ctrl148_0x14" in a["motivos"]
    assert a["integra"] is False


def test_amostra_invalida_com_dicionarios_presentes():
    a = cap.amostra(Falsa(_mem(), falhas=[PTR + 0x20]), SLOT)
    assert isinstance(a["ator"], dict) and isinstance(a["ctrl148"], dict)
    assert a["ator"]["0x20"] is None
    assert a["integra"] is False


def test_ponteiro_fora_das_regioes_nao_e_desreferenciado():
    mem = _mem()
    ruim = 0x12345678
    mem[cap.POOL + SLOT * 4] = ruim
    s = Falsa(mem)
    a = cap.amostra(s, SLOT)
    assert "ponteiro_invalido" in a["motivos"] and a["integra"] is False
    assert ruim not in s.lidos  # nao tentou ler a struct do ator


def test_ponteiro_desalinhado_e_rejeitado():
    mem = _mem()
    mem[cap.POOL + SLOT * 4] = PTR + 2
    a = cap.amostra(Falsa(mem), SLOT)
    assert "ponteiro_invalido" in a["motivos"] and a["integra"] is False


def test_slot_sem_ponteiro():
    mem = _mem()
    mem[cap.POOL + SLOT * 4] = 0
    a = cap.amostra(Falsa(mem), SLOT)
    assert "slot_sem_ponteiro" in a["motivos"] and a["integra"] is False


def test_frame_mudou_invalida():
    a = cap.amostra(Falsa(_mem(), frame_fim=1), SLOT)
    assert "frame_mudou" in a["motivos"] and a["integra"] is False


def test_hz_e_segundos_nao_finitos_sao_rejeitados():
    for segundos, hz in ((math.nan, 10), (math.inf, 10), (-math.inf, 10),
                         (10, math.nan), (10, math.inf), (10, -math.inf)):
        erros = cap.validar_args(1234, 0, segundos, hz, None)
        assert erros, (segundos, hz)


def test_hz_acima_do_teto_rejeitado():
    assert cap.validar_args(1234, 0, 10, cap.MAX_HZ + 1, None)
    assert not cap.validar_args(1234, 0, 10, cap.MAX_HZ, None)


def test_diretorio_com_ponto_nao_vira_arquivo(tmp_path: Path):
    pasta = tmp_path / "dados.v1"
    pasta.mkdir()
    caminho = cap.preparar_destino(pasta, 0, "parado", 1234, "20261219_000000")
    assert caminho.parent == pasta
    assert caminho.name == "captura_slot0_parado_1234_20261219_000000.json"


def test_classe_conhecida_nao_e_identidade():
    a = cap.amostra(Falsa(_mem()), SLOT)
    assert a["classe_conhecida"] is True
    assert "identidade_ok" not in a


def test_ponteiro_alinhado_na_lacuna_entre_mem1_e_mem2():
    mem = _mem()
    mem[cap.POOL + SLOT * 4] = 0x88000000  # alinhado, mas fora de MEM1/MEM2
    a = cap.amostra(Falsa(mem), SLOT)
    assert "ponteiro_invalido" in a["motivos"] and a["integra"] is False


def test_ponteiro_final_invalido_nao_le_vtable():
    s = Falsa(_mem(), sequencias={cap.POOL + SLOT * 4: [PTR, 0x88000000]})
    a = cap.amostra(s, SLOT)
    assert "ponteiro_final_invalido" in a["motivos"]
    assert a["vtable_fim"] is None
    assert 0x88000000 not in s.lidos
    assert a["integra"] is False


def test_falha_de_leitura_do_ponteiro_final():
    s = Falsa(_mem(), sequencias={cap.POOL + SLOT * 4: [PTR, None]})
    a = cap.amostra(s, SLOT)
    assert "falha_leitura_ponteiro_final" in a["motivos"] and a["integra"] is False


def test_ponteiro_final_nulo():
    s = Falsa(_mem(), sequencias={cap.POOL + SLOT * 4: [PTR, 0]})
    a = cap.amostra(s, SLOT)
    assert "ponteiro_final_nulo" in a["motivos"] and a["integra"] is False


def test_vtable_final_mudou():
    s = Falsa(_mem(), sequencias={PTR: [VT, 0x80363E80]})
    a = cap.amostra(s, SLOT)
    assert "vtable_mudou" in a["motivos"] and a["integra"] is False
