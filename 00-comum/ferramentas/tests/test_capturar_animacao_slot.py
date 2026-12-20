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

    def ler(self, a, n):
        """Leitura de bytes a partir das words simuladas (big-endian)."""
        out = b""
        for i in range(n):
            addr = a + i
            if (addr & ~3) in self.falhas:
                return None
            v = self.mem.get(addr & ~3, 0)
            out += bytes([(v >> (8 * (3 - (addr % 4)))) & 0xFF])
        return out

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


def test_leitura_tipadas_big_endian():
    mem = {0x1000: 0x01020304, 0x1004: 0x3F800000}
    s = Falsa(mem)
    assert cap._u8(s, 0x1000) == 0x01
    assert cap._u8(s, 0x1003) == 0x04
    assert cap._u16(s, 0x1002) == 0x0304
    assert cap._u32t(s, 0x1000) == 0x01020304
    assert cap._f32(s, 0x1004) == 1.0


def test_regiao_280_extraida_do_bloco():
    mem = _mem()
    mem[PTR + 0x280] = 0x00010203
    mem[PTR + 0x284] = 0x04050607
    dados, falhas = cap._ler_regiao(Falsa(mem), PTR)
    assert falhas == []
    bruto = bytes.fromhex(dados["regiao_280"]["hex"])
    assert len(bruto) == 0x20
    assert bruto[:8] == bytes([0, 1, 2, 3, 4, 5, 6, 7])
    assert dados["tipados"]["0x282"]["valor"] == 2
    assert dados["tipados"]["0x283"]["valor"] == 3
    assert dados["tipados"]["0x284"]["valor"] == 4
    assert dados["tipados"]["0x285"]["valor"] == 5


def test_bytes_individuais_293_297_299_29c():
    mem = _mem()
    mem[PTR + 0x290] = 0x11223344
    mem[PTR + 0x294] = 0x55667788
    mem[PTR + 0x298] = 0x99AABBCC
    mem[PTR + 0x29C] = 0xDDEEFF00
    dados, _ = cap._ler_regiao(Falsa(mem), PTR)
    tip = dados["tipados"]
    assert tip["0x290"]["valor"] == 0x11223344          # word alinhada
    assert tip["0x293"]["valor"] == 0x44                # byte dentro da word
    assert tip["0x294"]["valor"] == 0x55667788
    assert tip["0x297"]["valor"] == 0x88
    assert tip["0x299"]["valor"] == 0xAA                # 0x99AABBCC: bytes 99 AA BB CC
    assert tip["0x29C"]["valor"] == 0xDD


def test_falha_na_regiao_registra_motivo():
    mem = _mem()
    dados, falhas = cap._ler_regiao(Falsa(mem, falhas=[PTR + 0x290]), PTR)
    assert "falha_leitura_regiao_280" in falhas       # bloco cruza a falha
    assert "falha_leitura_u32_0x290" in falhas
    assert dados["regiao_280"]["hex"] is None
    dados, falhas = cap._ler_regiao(Falsa(mem), PTR)
    assert falhas == [] and dados["regiao_280"]["hex"] is not None

def _mem_visual():
    mem = _mem()
    raiz, base, passo = 0x90001000, 0x90002000, 0xC8
    mem[PTR + 0x70] = raiz
    mem[raiz + 0x34] = 2
    mem[raiz + 0x38] = base
    mem[raiz + 0x3C] = passo
    ent0 = base
    mem[ent0 + 0x34] = 0x30100000          # u16 0x3010 em +0x34
    mem[ent0 + 0x38] = 0x919244B8
    mem[ent0 + 0x3C] = 0x90003000
    mem[ent0 + 0x50] = 0x90004000
    mem[ent0 + 0x5C] = 0x8007BF90
    mem[0x90003060] = 0x00020000           # byte +0x61 = 0x02 (camada do osso)
    mem[0x90003068] = 0x00000005           # u16 +0x6A = 5 (proximo indice)
    for i in range(12):
        mem[0x90004000 + 4 * i] = 0x3F800000
    ent1 = base + passo
    mem[ent1 + 0x34] = 0x20260000
    return mem


def test_visual_estrutura_valida():
    dados, falhas = cap._ler_visual(Falsa(_mem_visual()), PTR)
    assert falhas == [] and dados["revalidado"] is True
    assert dados["contagem"] == 2 and len(dados["entradas"]) == 2
    e0 = dados["entradas"][0]
    assert e0["flags"] == 0x3010 and e0["visivel"] is True
    assert e0["osso_camada"] == 2 and e0["proximo_indice"] == 5
    assert len(e0["matriz"]) == 12
    assert dados["entradas"][1]["visivel"] is False


def test_visual_raiz_invalida_nao_le():
    mem = _mem_visual()
    mem[PTR + 0x70] = 0x12345678
    s = Falsa(mem)
    dados, falhas = cap._ler_visual(s, PTR)
    assert "ponteiro_invalido_visual_raiz" in falhas and dados["entradas"] == []
    assert 0x12345678 not in s.lidos


def test_visual_entidade_e_matriz_invalidas():
    mem = _mem_visual()
    mem[0x90002000 + 0x3C] = 0x12345678
    mem[0x90002000 + 0x50] = 0x1234567C
    dados, falhas = cap._ler_visual(Falsa(mem), PTR)
    assert "visual_entrada_0x0_visual_entidade_invalida" in falhas
    assert "visual_entrada_0x0_visual_matriz_invalida" in falhas
    assert dados["entradas"][0]["matriz"] is None
    assert dados["entradas"][0]["integra"] is False


def test_visual_raiz_substituida():
    mem = _mem_visual()

    class FalsaSubstituida(Falsa):
        chamadas_raiz = 0

        def ler(self, a, n):
            if a == PTR + 0x70:
                FalsaSubstituida.chamadas_raiz += 1
                valor = 0x90001000 if FalsaSubstituida.chamadas_raiz == 1 else 0x90001100
                return struct.pack(">I", valor)
            return super().ler(a, n)

    dados, falhas = cap._ler_visual(FalsaSubstituida(mem), PTR)
    assert dados["revalidado"] is False
    assert "visual_raiz_substituida" in falhas


def test_visual_contagem_zero_nao_le_entradas():
    mem = _mem_visual()
    raiz = 0x90001000
    mem[raiz + 0x34] = 0
    dados, falhas = cap._ler_visual(Falsa(mem), PTR)
    assert falhas == [] and dados["entradas"] == [] and dados["lidas"] == 0


def test_visual_contagem_excessiva_trunca_e_registra():
    mem = _mem_visual()
    raiz = 0x90001000
    mem[raiz + 0x34] = cap.MAX_ENTRADAS_VISUAL + 10
    dados, falhas = cap._ler_visual(Falsa(mem), PTR)
    assert dados["truncado"] is True
    assert dados["lidas"] == cap.MAX_ENTRADAS_VISUAL
    assert any(f.startswith("visual_truncado_") for f in falhas)


def test_visual_passo_invalido():
    mem = _mem_visual()
    mem[0x90001000 + 0x3C] = 3   # nao multiplo de 4
    dados, falhas = cap._ler_visual(Falsa(mem), PTR)
    assert "visual_passo_invalido" in falhas and dados["entradas"] == []


def test_visual_entrada_fora_da_regiao():
    mem = _mem_visual()
    raiz = 0x90001000
    mem[raiz + 0x38] = 0x93FFFFF0   # base valida, mas 0x93FFFFF0+0x60 passa do fim de MEM2
    dados, falhas = cap._ler_visual(Falsa(mem), PTR)
    assert "ponteiro_invalido_visual_base" in falhas


def test_visual_matriz_com_nan_nao_e_serializada():
    mem = _mem_visual()
    mem[0x90004000 + 4] = 0x7FC00000  # NaN
    dados, _ = cap._ler_visual(Falsa(mem), PTR)
    e0 = dados["entradas"][0]
    assert e0["matriz"] is None
    assert "visual_matriz_nao_finita" in e0["falhas"]


def test_visual_entidade_substituida():
    mem = _mem_visual()

    class FalsaEntidadeSubstituida(Falsa):
        chamadas = 0

        def ler(self, a, n):
            if a == 0x90002000 + 0x3C:
                FalsaEntidadeSubstituida.chamadas += 1
                valor = 0x90003000 if FalsaEntidadeSubstituida.chamadas == 1 else 0x90003100
                return struct.pack(">I", valor)
            return super().ler(a, n)

    dados, falhas = cap._ler_visual(FalsaEntidadeSubstituida(mem), PTR)
    assert dados["entradas"][0]["revalidado"] is False
    assert "visual_entrada_0x0_substituida" in falhas
    assert dados["entradas"][0]["integra"] is False


def test_amostra_separa_integridade_ator_e_visual():
    a = cap.amostra(Falsa(_mem_visual()), SLOT)
    assert a["integra"] is True and a["integra_ator"] is True
    assert a["integra_visual"] is True
    assert a["motivos_visual"] == []

    mem = _mem_visual()
    mem[0x90002000 + 0x50] = 0x12345678  # matriz invalida: visual falha, ator nao
    a = cap.amostra(Falsa(mem), SLOT)
    assert a["integra"] is True and a["integra_ator"] is True
    assert a["integra_visual"] is False
    assert a["motivos_visual"]
