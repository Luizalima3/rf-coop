#!/usr/bin/env python3
"""
audit_hook_v3.py — Auditoria estática profunda do hook do segundo Raguna.

Lê instruções PowerPC reais de 01-engenharia-reversa/executavel/main_dol_extraido/text1.bin via Capstone.
NÃO abre o Dolphin, NÃO escreve na memória do jogo, NÃO injeta código.

Saída: relatório de disassembly das funções relevantes + verificações.
"""

import 01-engenharia-reversa/executavel/sys
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

# -------------------- Localizar raiz do projeto ------------------------------
def find_root():
    p = Path(__file__).resolve().parent
    for _ in range(5):
        if (p / "01-engenharia-reversa/executavel/main_dol_extraido" / "text1.bin").exists():
            return p
        p = p.parent
    raise FileNotFoundError("text1.bin não encontrado")

ROOT = find_root()
DATA = (ROOT / "01-engenharia-reversa/executavel/main_dol_extraido" / "text1.bin").read_bytes()

# text1.bin começa em 0x800308A0 (do mapa_secoes.csv)
TEXT1_BASE = 0x800308A0

md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
md.detail = True

def read(addr, n):
    idx = addr - TEXT1_BASE
    if idx < 0 or idx + n > len(DATA):
        return None
    return DATA[idx:idx + n]

def disasm_range(start, count, label=""):
    """Desmonta 'count' instruções a partir de 'start'."""
    print(f"\n=== {label} :: 0x{start:08X} ({count} instruções) ===")
    for i in range(count):
        addr = start + i * 4
        b = read(addr, 4)
        if b is None:
            print(f"0x{addr:08X}: [fora do intervalo]")
            break
        ins = list(md.disasm(b, addr))
        if ins:
            x = ins[0]
            print(f"0x{addr:08X}:  {b.hex(' ')}  {x.mnemonic:8s} {x.op_str}")
        else:
            print(f"0x{addr:08X}:  {b.hex(' ')}  [indecodável]")

def search_bytes_in_text(pattern_hex, label=""):
    """Busca padrão de bytes em text1.bin e imprime endereços de memória."""
    pattern = bytes.fromhex(pattern_hex.replace(" ", ""))
    print(f"\n=== Busca: {label} ({pattern_hex}) ===")
    idx = DATA.find(pattern)
    found = 0
    while idx >= 0 and found < 30:
        addr = TEXT1_BASE + idx
        print(f"  0x{addr:08X}")
        idx = DATA.find(pattern, idx + 1)
        found += 1
    if found == 0:
        print("  (nenhuma ocorrência)")

# ---------------------------------------------------------------------------
print("=" * 70)
print("AUDITORIA ESTÁTICA v3 — Rune Factory Frontier (RUFEMV)")
print("Nenhuma injeção. Nenhuma escrita. Apenas leitura de text1.bin.")
print("=" * 70)

# 1. Função que contém 0x800F35E8
disasm_range(0x800F35D4, 20, "FUN_800F35D4 (contém hook 0x800F35E8)")

# 2. Chamador FUN_800938DC (contexto do hook)
disasm_range(0x800938DC, 28, "FUN_800938DC (chamador de FUN_800F35D4)")

# 3. Wrapper FUN_800A4260 completo
disasm_range(0x800A4260, 60, "FUN_800A4260 (wrapper de criação)")

# 4. FUN_80072D2C (criação interna) - trecho inicial e meio
disasm_range(0x80072D2C, 40, "FUN_80072D2C (criação interna, início)")
disasm_range(0x80072D58, 20, "FUN_80072D2C (leitura de estado)")
disasm_range(0x80072D7C, 40, "FUN_80072D2C (corpo)")

# 5. FUN_8007DAE8 (classificação) completo
disasm_range(0x8007DAE8, 90, "FUN_8007DAE8 (cálculo de classe)")

# 6. FUN_8006454C (atualização de entidade) início
disasm_range(0x8006454C, 30, "FUN_8006454C (atualização de entidade)")

# 7. Buscar referências a endereços de interesse no código
search_bytes_in_text("80 4a 04 82", "lis para 0x804A82xx (possível mailbox)")
search_bytes_in_text("80 40 82 00", "lis 0x8040 (cave)")

# 8. Endereço pretendido para o hook e seu contexto
disasm_range(0x8003CE00, 40, "ALVO DO HOOK 0x8003CE20")

# 9. Início da função que termina em 0x8003CE20
disasm_range(0x8003CDE0, 24, "FUNCAO ANTERIOR AO HOOK")

print("\nFIM DA AUDITORIA")
