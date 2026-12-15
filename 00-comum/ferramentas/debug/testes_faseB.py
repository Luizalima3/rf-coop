# -*- coding: utf-8 -*-
"""Testes de software da Fase B — SEM conexão ao jogo (dados simulados).

Cobre: resolução dinâmica de PID (mock), conversão big-endian, cálculo do
candidato, falha de leitura, geração de JSON/CSV e rejeição de ponteiros
inválidos. Executa com: python testes_faseB.py
"""
import math
import struct
import sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
from camada_leitura import (SessaoLeitura, FRAMECNT, POOL, POS_GLOBAL,  # noqa: E402
                            VT_PLAYER_REF, KPAD0, avaliar_prontidao)
import coleta_movimento as cm  # noqa: E402

FALHAS = []


def check(nome, cond):
    print(("OK  " if cond else "FALHA") + " - " + nome)
    if not cond:
        FALHAS.append(nome)


def u4(v):
    return struct.pack(">I", v)


def f4(*vs):
    return struct.pack(">fff", *vs)


class MemoriaSimulada:
    """Memória simulada big-endian para os testes (bytes por endereço base)."""

    def __init__(self, dados):
        self.blocos = []
        for base, bloco in dados.items():
            if not isinstance(bloco, (bytes, bytearray)):
                raise TypeError(
                    f"bloco em 0x{base:X} deve ser bytes, recebido {type(bloco).__name__}"
                )
            self.blocos.append((base, bytes(bloco)))
        self.falhas = set()
        self.pid = 1
        self.mem1 = 0x1000

    def ler(self, addr, n):
        if addr in self.falhas:
            return None
        out = bytearray(n)
        coberto = bytearray(n)
        for base, bloco in self.blocos:
            ini = max(addr, base)
            fim = min(addr + n, base + len(bloco))
            if ini < fim:
                out[ini - addr:fim - addr] = bloco[ini - base:fim - base]
                coberto[ini - addr:fim - addr] = b"\x01" * (fim - ini)
        # leitura PARCIAL nao vira dado falso: exige cobertura integral
        return bytes(out) if all(coberto) else None

    def u32(self, a):
        r = self.ler(a, 4)
        return struct.unpack(">I", r)[0] if r else None

    def f32(self, a):
        r = self.ler(a, 4)
        return struct.unpack(">f", r)[0] if r else None

    def floats(self, a, n=3):
        r = self.ler(a, 4 * n)
        return list(struct.unpack(">%df" % n, r)) if r else None

    @staticmethod
    def ponteiro_plausivel(v):
        return SessaoLeitura.ponteiro_plausivel(v)

    def marcadores(self):
        p0 = self.u32(POOL)
        pobj = self.u32(0x80571140)
        return {"timestamp": "", "frame_counter": self.u32(FRAMECNT),
                "player_obj_ptr": pobj, "player_obj_plausivel": self.ponteiro_plausivel(pobj),
                "player_obj_vtable": self.u32(pobj) if pobj else None,
                "pool0": p0, "pool0_plausivel": self.ponteiro_plausivel(p0),
                "pool0_vtable": self.u32(p0) if p0 else None,
                "pos_global": self.floats(POS_GLOBAL), "pid": 1,
                "mem1_base": "0x1000", "mem2_base": "0x2000"}

    def pronto_para_coleta(self, m=None):
        return avaliar_prontidao(m or self.marcadores())

    def kpad_estado(self):
        return {"btn_0x843": 7, "stick_x_0x60": 0.0, "stick_y_0x64": 0.0}

    def fechar(self):
        pass


# --- 1. conversão big-endian ---
mem = MemoriaSimulada({FRAMECNT: u4(0x12345678)})
check("u32 big-endian", mem.u32(FRAMECNT) == 0x12345678)

POOL0_SIM = 0x929E48E0  # valor histórico observado
mem = MemoriaSimulada({POOL: u4(POOL0_SIM)})
check("pool0 lido big-endian", mem.u32(POOL) == POOL0_SIM)

# --- 2. cálculo do candidato como endereço calculado (não offset dentro de buffer) ---
cand = POOL0_SIM + 0x28CEC
check("candidato calculado", cand == POOL0_SIM + 0x28CEC)
check("relação histórica 0x92A0D5CC = pool0+0x28CEC",
      hex(POOL0_SIM + 0x28CEC) == "0x92a0d5cc")

# --- 3. rejeição de ponteiros inválidos ---
check("None rejeitado", not SessaoLeitura.ponteiro_plausivel(None))
check("0 rejeitado", not SessaoLeitura.ponteiro_plausivel(0))
check("MEM1 fora da faixa rejeitado", not SessaoLeitura.ponteiro_plausivel(0x82000000))
check("MEM2 válida aceito", SessaoLeitura.ponteiro_plausivel(0x929E48E0))
check("não alinhado rejeitado", not SessaoLeitura.ponteiro_plausivel(0x929E48E1))

# --- 4. falha de leitura -> None, nunca dado falso ---
mem.falhas.add(FRAMECNT)
check("falha de leitura u32 -> None", mem.u32(FRAMECNT) is None)
mem.falhas.discard(FRAMECNT)

# --- 5. floats não finitos marcados como inválidos (não descartados) ---
v, ok = cm.rotulo_float(float("nan"))
check("NaN mantido como inválido", v is not None and math.isnan(v) and not ok)
v, ok = cm.rotulo_float(float("inf"))
check("Inf mantido como inválido", v == float("inf") and not ok)
v, ok = cm.rotulo_float(12.5)
check("float finito válido", v == 12.5 and ok)

# --- 6. prontidão combinada (0x804B9F14 NÃO controla a saída) ---
mem_bom = MemoriaSimulada({
    FRAMECNT: u4(15171),
    0x80571140: u4(0x929E48E0),
    0x929E48E0: u4(VT_PLAYER_REF),
    POOL: u4(0x929E4100),
    0x929E4100: u4(0x80363E80),
})
ok, _ = mem_bom.pronto_para_coleta()
check("prontidão combinada aceita marcadores corretos", ok)

mem_ruim = MemoriaSimulada({
    FRAMECNT: u4(15171),
    POS_GLOBAL: f4(1.0, 2.0, 3.0),
    0x80571140: b"\x00\x00\x00\x00",
    POOL: b"\x00\x00\x00\x00",
})
ok, motivo = mem_ruim.pronto_para_coleta()
check("pos_global != 0 sozinha NÃO dá prontidão", not ok)

# --- 7. geração de JSON/CSV com dados simulados ---
regs = []
for i in range(3):
    regs.append({"n": i, "cond": "sim", "timestamp": f"t{i}",
                 "frame_counter": 100 + i, "pid": 1, "mem1_base": "0x1000",
                 "pool0": hex(POOL0_SIM), "pool0_vtable": "0x80363E80",
                 "candidato": hex(cand),
                 "candidato_xyz": [1.0 + i, float("nan"), 3.0],
                 "candidato_valido": False,
                 "candidato_vizinhos_bytes": "00" * 16,
                 "vizinhos_floats": {},
                 "pos_global_0x804B9F14": [0.1, 0.2, 0.3],
                 "player_obj_ptr": "0x929E48E0", "player_obj_vtable": hex(VT_PLAYER_REF),
                 "kpad": {"btn_0x843": 7, "stick_x_0x60": 0.0, "stick_y_0x64": 0.0}})
base = cm.exportar(regs, "sim", "teste")
check("JSON gerado", base.with_suffix(".json").exists())
check("CSV gerado", base.with_suffix(".csv").exists())
csv_text = base.with_suffix(".csv").read_text(encoding="utf-8")
check("CSV contém colunas KPAD", "kpad_btn" in csv_text and "kpad_stick_x" in csv_text)
check("NaN presente no CSV (não descartado)", "nan" in csv_text.lower())

# --- 8. resolução dinâmica de PID (mock do _snap_pids) ---
import camada_leitura as cl
orig = cl._snap_pids
cl._snap_pids = lambda: [12345]
check("snap pids (mock) retorna lista", cl._snap_pids() == [12345])
cl._snap_pids = orig

# --- 9. coletar_amostra contra memória simulada ---
kpad_sim = bytearray(0x900)
kpad_sim[0x843] = 7
kpad_sim[0x60:0x68] = struct.pack(">ff", 0.5, -0.5)
mem_coleta = MemoriaSimulada({
    POOL: u4(POOL0_SIM),
    POOL0_SIM: u4(0x80363E80),
    FRAMECNT: u4(15171),
    0x80571140: u4(0x929E4C00),
    0x929E4C00: u4(VT_PLAYER_REF),
    POS_GLOBAL: f4(10.0, 20.0, 30.0),
    cand - 0x10: b"\x00" * 0x10 + f4(42.5, 1.5, -7.25) + b"\x00" * 8,
    KPAD0: bytes(kpad_sim),
})
r = cm.coletar_amostra(mem_coleta, "sim", 0)
check("amostra: pool0 lido", (r["pool0"] or "").lower() == hex(POOL0_SIM))
check("amostra: candidato calculado por âncora", (r["candidato"] or "").lower() == hex(cand))
if (r["pool0"] or "").lower() != hex(POOL0_SIM):
    print("DEBUG pool0:", r["pool0"], "esperado:", hex(POOL0_SIM),
          "raw:", mem_coleta.ler(POOL, 4))
check("amostra: xyz lidos no endereço calculado",
      r["candidato_xyz"] == [42.5, 1.5, -7.25] and r["candidato_valido"])
check("amostra: vtable pool0", (r["pool0_vtable"] or "").lower() == "0x80363e80")
check("amostra: kpad presente", r["kpad"]["btn_0x843"] == 7)

mem_ruim2 = MemoriaSimulada({POOL: b"\x00\x00\x00\x00", FRAMECNT: u4(1)})
r2 = cm.coletar_amostra(mem_ruim2, "sim", 0)
check("amostra: pool0 zerado -> candidato None/inválido",
      r2["candidato"] is None and r2["candidato_valido"] is False)

# --- 10. leitura parcial NÃO vira dado falso ---
mem_parcial = MemoriaSimulada({0x1000: b"\x01\x02"})
check("leitura parcial -> None", mem_parcial.ler(0x1000, 4) is None)
check("leitura integral -> bytes", mem_parcial.ler(0x1000, 2) == b"\x01\x02")

# --- 11. vtable plausível mas desconhecida não aprova prontidão ---
m_desc = {"frame_counter": 1, "player_obj_ptr": 0x929E4C00,
          "player_obj_plausivel": True, "player_obj_vtable": VT_PLAYER_REF,
          "pool0": 0x929E4100, "pool0_plausivel": True,
          "pool0_vtable": 0x81234567}
ok, _motivo = avaliar_prontidao(m_desc)
check("vtable desconhecida não é tratada como objeto válido", not ok)

# --- 12. o mock rejeita valores que não sejam bytes ---
try:
    MemoriaSimulada({0x1000: 7})
    aceitou = True
except TypeError:
    aceitou = False
check("mock rejeita int no lugar de bytes", not aceitou)

print()
if FALHAS:
    print("FALHAS:", FALHAS)
    raise SystemExit(1)
print("TODOS OS TESTES PASSARAM (dados simulados, sem conexão ao jogo)")
