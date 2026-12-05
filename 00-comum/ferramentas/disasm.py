#!/usr/bin/env python3
"""
Módulo de disassembly estático — lê instruções PowerPC do binário text1.bin.

Usado pelos testes estáticos para validar instruções reais do jogo,
não apenas constantes esperadas. Não escreve na memória e não requer
o Dolphin.

Seção .text1:
  offset arquivo: 0x25E0
  endereço memória: 0x800308A0
  tamanho: 3.166.176 bytes (text1.bin)
"""

from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

# -------------------- Layout da seção .text1 (do mapa_secoes.csv) -------------

TEXT1_FILE_ADDR = 0x800308A0   # endereço de memória do início de text1.bin
TEXT1_SIZE = 3_166_176

# -------------------- Instância Capstone (singleton) -------------------------

_md = None


def _get_md():
    global _md
    if _md is None:
        _md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
        _md.detail = True
    return _md


# -------------------- Leitura de instruções -------------------------------

def resolve_text1_addr(addr: int) -> int:
    """
    Converte endereço de memória (ex: 0x80072D64) em índice no arquivo text1.bin.
    Retorna -1 se o endereço estiver fora do intervalo.
    """
    if addr < TEXT1_FILE_ADDR or addr >= TEXT1_FILE_ADDR + TEXT1_SIZE:
        return -1
    return addr - TEXT1_FILE_ADDR


def read_bytes(addr: int, n: int = 4) -> bytes | None:
    """Lê n bytes do arquivo text1.bin no endereço de memória addr."""
    idx = resolve_text1_addr(addr)
    if idx < 0:
        return None
    path = Path(__file__).with_name("01-engenharia-reversa/executavel/main_dol_extraido") / "text1.bin"
    if not path.exists():
        # Tenta caminho absoluto padrão do projeto
        path = Path("01-engenharia-reversa/executavel/main_dol_extraido/text1.bin")
    data = path.read_bytes()
    if idx + n > len(data):
        return None
    return data[idx:idx + n]


def disasm_instruction(addr: int):
    """
    Retorna o objeto Capstone da instrução em addr, ou None se não for possível.
    """
    b = read_bytes(addr, 4)
    if b is None or len(b) < 4:
        return None
    md = _get_md()
    insns = list(md.disasm(b, addr))
    if not insns:
        return None
    return insns[0]


def mnemonic(addr: int) -> str | None:
    i = disasm_instruction(addr)
    return i.mnemonic if i else None


def opcode_hex(addr: int) -> str | None:
    b = read_bytes(addr, 4)
    return b.hex(" ") if b else None


def operand_str(addr: int) -> str | None:
    i = disasm_instruction(addr)
    return i.op_str if i else None


# -------------------- Verificações específicas ------------------------------

def is_blr(addr: int) -> bool:
    return mnemonic(addr) == "blr"


def is_bl(addr: int) -> bool:
    return mnemonic(addr) == "bl"


def is_bctrl(addr: int) -> bool:
    return mnemonic(addr) == "bctrl"


def is_lwz(addr: int) -> bool:
    return mnemonic(addr) == "lwz"


def is_stw(addr: int) -> bool:
    return mnemonic(addr) == "stw"


def is_addi(addr: int) -> bool:
    return mnemonic(addr) == "addi"


def is_mflr(addr: int) -> bool:
    return mnemonic(addr) == "mflr"


def is_mtctr(addr: int) -> bool:
    return mnemonic(addr) == "mtctr"


def is_mfctr(addr: int) -> bool:
    return mnemonic(addr) == "mfctr"


def is_mtlr(addr: int) -> bool:
    return mnemonic(addr) == "mtlr"


def is_mr(addr: int) -> bool:
    return mnemonic(addr) == "mr"


def is_cmpwi(addr: int) -> bool:
    return mnemonic(addr) == "cmpwi"


def is_cmplwi(addr: int) -> bool:
    return mnemonic(addr) == "cmplwi"


def is_stwu(addr: int) -> bool:
    return mnemonic(addr) == "stwu"


def is_addi_frame_restore(addr: int) -> bool:
    """Verifica se addi r1, r1, valor positivo restaura o frame."""
    i = disasm_instruction(addr)
    if not i or i.mnemonic != "addi":
        return False
    return i.op_str.startswith("r1, r1, 0x") and i.operands[2].imm > 0


# -------------------- Endereços de referência ------------------------------

ENDERECOS_REFERENCIA = {
    # Hook proposto
    "blr_8003CE20": 0x8003CE20,
    # Hook alternativo
    "bl_800F35E8": 0x800F35E8,
    # Wrapper FUN_800A4260
    "FUN_800A4260": 0x800A4260,
    # Criação FUN_80072D2C
    "FUN_80072D2C": 0x80072D2C,
    # Classificação FUN_8007DAE8
    "FUN_8007DAE8": 0x8007DAE8,
    # Despachante de atualização
    "FUN_800938DC": 0x800938DC,
    # Atualização entidade FUN_8006454C
    "FUN_8006454C": 0x8006454C,
    # Desenho FUN_8007C164
    "FUN_8007C164": 0x8007C164,
    # Despachante FUN_800317E0
    "FUN_800317E0": 0x800317E0,
}

if __name__ == "__main__":
    import 01-engenharia-reversa/executavel/sys
    print("=== Módulo disasm.py — validação rápida ===")
    for nome, addr in ENDERECOS_REFERENCIA.items():
        m = mnemonic(addr)
        op = opcode_hex(addr)
        print(f"{nome:20s} 0x{addr:08X} {op:12s} {m} {operand_str(addr) or ''}")
    print("\nOK: módulo carregado com sucesso")
    01-engenharia-reversa/executavel/sys.exit(0)