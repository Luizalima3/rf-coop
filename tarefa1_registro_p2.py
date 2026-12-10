"""Registro P2 + associação à entidade do pool (dinâmico, READ-ONLY).
Cria registro-mirror em memória LIVRE (dentro da cave validada), POVOA com
ctrl2 criado via cadeia nativa, associa à entidade pool5 (lida do mailbox/host)
e valida: FUN_800A2D40-style lookup + integridade P1.

ATENÇÃO: este script ESCREVE na RAM (criação de ctrl2 + registro). Só rodar
com autorização explícita. Nesta sessão: DRY-RUN (só valida condições).
"""
import struct, sys, os
os.environ["PYTHONIOENCODING"] = "utf-8"
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import dolphin_memory_engine as dme

REG2  = 0x80408D80      # registro P2 — dentro da cave livre (após módulo)
CTRL_SLOT = REG2 + 0x04
IDX_SLOT  = REG2 + 0x3314 if False else REG2 + 0x08   # nosso layout: +0x08 = idx

POOL   = 0x804863D8
HERO_REG = 0x803D29F8
CTRL_P1  = 0x80B3EDE0

def u32(a): return struct.unpack('>I', dme.read_bytes(a,4))[0]
def w32(a, v): dme.write_bytes(a, struct.pack('>I', v))

dme.hook()
print("=== REGISTRO P2 — DRY-RUN (sem escrita) ===")

# 1. estado atual do registro P1 (integridade baseline)
print(f"P1 reg {HERO_REG:#x}: ctrl[0]={u32(HERO_REG+4):#010x} ctrl[1]={u32(HERO_REG+8):#010x} idx={u32(HERO_REG+0x3314)}")

# 2. slots do pool — identificar P2 (slot 5) dinamicamente
for slot in range(12):
    e = u32(POOL + slot*4)
    if e:
        try:
            vt = u32(e)
            print(f"pool[{slot}] ent={e:#010x} *ent(vt)={vt:08x}")
        except Exception as ex:
            print(f"pool[{slot}] ent={e:#010x} erro: {ex}")

# 3. slot candidato para registro P2: usar heap do jogo via FUN_8009BBBC
#    (mesma arena do ctrl). NÃO usar cave (836 bytes < 0x3318).
print("\nSOLUÇÃO no módulo C: registro P2 alocado na HEAP (arena 2) via")
print("FUN_8009BBBC(2, 0x3320, 0, 1, 1, 1) — mesmos parâmetros do ctrl.")

# 4. o que o jogo usaria: FUN_800A2D40(reg) = *(reg + idx*4 + 4)
#    Nosso registro mirror: idx em +0x08 => ctrl = *(REG2 + 4 + idx*4)... layout
#    do jogo: ctrl[0]@+0x04, ctrl[1]@+0x08, idx@+0x3314 (OFFSET GRANDE!)
#    => preciso de espaço 0x3318 no registro => usar região grande ou mapear idx fora
print("\nLayout do jogo exige idx em reg+0x3314 → registro P2 precisa de 0x3318 bytes!")
print("Cave 0x80408A00..0x80408D44 = 836 bytes — INSUFICIENTE para layout nativo.")
print("Solução: alocar registro na HEAP via FUN_8009BBBC-like, ou usar 2 blocos:")
print("  reg_ctrl (0x10 bytes) + idx separado. FUN_800A2D40 precisa reg+0x3314 válido.")
