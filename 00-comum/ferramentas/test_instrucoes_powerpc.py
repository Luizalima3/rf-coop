#!/usr/bin/env python3
"""
Testes de instruções PowerPC reais do jogo.

ESTES TESTES NÃO ABREM O DOLPHIN E NÃO ESCREVEM NA MEMÓRIA DE NENHUM
PROCESSO. Eles apenas verificam as instruções PowerPC reais no binário
text1.bin contra o esperado nas implementações.

Uso:
    python 00-comum/ferramentas/test_instrucoes_powerpc.py
"""

import 01-engenharia-reversa/executavel/sys
import os

# Adicionar o módulo disasm ao path
01-engenharia-reversa/executavel/sys.path.insert(0, os.path.dirname(__file__))

try:
    from disasm import *
    print("[OK] Módulo disasm importado com sucesso")
except ImportError as e:
    print(f"[FAIL] Falha ao importar disasm: {e}")
    print("Certifique-se de que capstone está instalado no venv")
    01-engenharia-reversa/executavel/sys.exit(1)

# ---------------------------------------------------------------------------
# Endereços de referência (mesmos dos arquivos de implementação)
# ---------------------------------------------------------------------------

# Hook proposto
HOOK_8003CE20 = 0x8003CE20    # blr no epílogo de FUN_8003CDC0
HOOK_800F35E8 = 0x800F35E8    # bl para FUN_8006454C em FUN_800F35D4

# Wrapper FUN_800A4260
FUN_800A4260 = 0x800A4260

# Criação FUN_80072D2C
FUN_80072D2C = 0x80072D2C

# Classificação FUN_8007DAE8
FUN_8007DAE8 = 0x8007DAE8

# Despachante de atualização
FUN_800938DC = 0x800938DC

# Atualização entidade FUN_8006454C
FUN_8006454C = 0x8006454C

# Desenho FUN_8007C164
FUN_8007C164 = 0x8007C164

# Despachante FUN_800317E0
FUN_800317E0 = 0x800317E0

# Endereços específicos de instruções
FUN_80072D64 = 0x80072D64  # lwz 0, 24(r31) - leitura do estado
FUN_800A42D0 = 0x800A42D0  # addi r5, r5, -28472 - callback válido

# ---------------------------------------------------------------------------
# Testes de instruções PowerPC
# ---------------------------------------------------------------------------

def test_hook_8003ce20_blr():
    """Verifica que 0x8003CE20 é instrução blr."""
    addr = HOOK_8003CE20
    if not is_blr(addr):
        print(f"[FAIL] 0x{addr:08X}: esperado blr, obtido {mnemonic(addr)}")
        return False
    print(f"[OK] 0x{addr:08X}: instrução blr confirmada")
    return True


def test_hook_800f35e8_bl():
    """Verifica que 0x800F35E8 é instrução bl."""
    addr = HOOK_800F35E8
    if not is_bl(addr):
        print(f"[FAIL] 0x{addr:08X}: esperado bl, obtido {mnemonic(addr)}")
        return False
    # Verificar que o destino é FUN_8006454C
    op = operand_str(addr)
    if "0x8006454c" not in op:
        print(f"[FAIL] 0x{addr:08X}: destino bl incorreto: {op}")
        return False
    print(f"[OK] 0x{addr:08X}: instrução bl para 0x8006454c confirmada")
    return True


def test_fun_800a4260_prologo():
    """Verifica prólogo de FUN_800A4260."""
    addr = FUN_800A4260
    expected_ops = [
        (addr + 0, "stwu", "r1, -0x20(r1)"),     # stwu r1, -0x20(r1)
        (addr + 4, "mflr", "r0"),              # mflr r0
        (addr + 8, "lfs", "f0, -0x7368(r2)"),   # lfs f0, -0x7368(r2)
    ]
    
    for offset, expected_mnemonic, expected_op in expected_ops:
        if not mnemonic(offset):
            print(f"[FAIL] 0x{offset:08X}: sem instrução")
            return False
        
        actual_mnemonic = mnemonic(offset)
        actual_op = operand_str(offset)
        
        if actual_mnemonic != expected_mnemonic:
            print(f"[FAIL] 0x{offset:08X}: esperado {expected_mnemonic}, obtido {actual_mnemonic}")
            return False
        
        if expected_op not in actual_op:
            print(f"[FAIL] 0x{offset:08X}: esperado '{expected_op}', obtido '{actual_op}'")
            return False
    
    print(f"[OK] 0x{addr:08X}: prólogo de FUN_800A4260 confirmado")
    return True


def test_fun_80072d2c_prologo():
    """Verifica prólogo de FUN_80072D2C."""
    addr = FUN_80072D2C
    expected_ops = [
        (addr + 0, "stwu", "r1, -0x30(r1)"),     # stwu r1, -0x30(r1)
        (addr + 4, "mflr", "r0"),              # mflr r0
        (addr + 8, "stw", "r0, 0x34(r1)"),       # stw r0, 0x34(r1)
    ]
    
    for offset, expected_mnemonic, expected_op in expected_ops:
        if not mnemonic(offset):
            print(f"[FAIL] 0x{offset:08X}: sem instrução")
            return False
        
        actual_mnemonic = mnemonic(offset)
        actual_op = operand_str(offset)
        
        if actual_mnemonic != expected_mnemonic:
            print(f"[FAIL] 0x{offset:08X}: esperado {expected_mnemonic}, obtido {actual_mnemonic}")
            return False
        
        if expected_op not in actual_op:
            print(f"[FAIL] 0x{offset:08X}: esperado '{expected_op}', obtido '{actual_op}'")
            return False
    
    print(f"[OK] 0x{addr:08X}: prólogo de FUN_80072D2C confirmado")
    return True


def test_fun_8007dafe8_classificacao():
    """Verifica instruções de classificação em FUN_8007DAE8."""
    addr = FUN_8007DAE8
    # Verificar instruções críticas de classificação
    expected_ops = [
        (addr + 8, "lis", "r4, -0x7fb6"),      # lis r4, -0x7fb6 (base = 0x8049AFE0)
        (addr + 32, "add", "r4, r4, r0"),      # add r4, r4, r0 (base calculation)
    ]
    
    for offset, expected_mnemonic, expected_op in expected_ops:
        if not mnemonic(offset):
            print(f"[FAIL] 0x{offset:08X}: sem instrução")
            return False
        
        actual_mnemonic = mnemonic(offset)
        actual_op = operand_str(offset)
        
        if actual_mnemonic != expected_mnemonic:
            print(f"[FAIL] 0x{offset:08X}: esperado {expected_mnemonic}, obtido {actual_mnemonic}")
            return False
        
        if expected_op not in actual_op:
            print(f"[FAIL] 0x{offset:08X}: esperado '{expected_op}', obtido '{actual_op}'")
            return False
    
    print(f"[OK] 0x{addr:08X}: instruções de classificação em FUN_8007DAE8 confirmadas")
    return True
    
    for offset, expected_mnemonic, expected_op in expected_ops:
        if not mnemonic(offset):
            print(f"[FAIL] 0x{offset:08X}: sem instrução")
            return False
        
        actual_mnemonic = mnemonic(offset)
        actual_op = operand_str(offset)
        
        if actual_mnemonic != expected_mnemonic:
            print(f"[FAIL] 0x{offset:08X}: esperado {expected_mnemonic}, obtido {actual_mnemonic}")
            return False
        
        # Para lbz, verificar apenas o registrador destino
        if expected_mnemonic in ["lbz"]:
            reg = expected_op.split()[0]
            if reg not in actual_op:
                print(f"[FAIL] 0x{offset:08X}: esperado lbz com {reg}, obtido '{actual_op}'")
                return False
        else:
            if expected_op not in actual_op:
                print(f"[FAIL] 0x{offset:08X}: esperado '{expected_op}', obtido '{actual_op}'")
                return False
    
    print(f"[OK] 0x{addr:08X}: instruções de classificação em FUN_8007DAE8 confirmadas")
    return True


def test_fun_8006454c_atualizacao():
    """Verifica instruções de atualização em FUN_8006454C."""
    addr = FUN_8006454C
    expected_ops = [
        (addr + 0, "stwu", "r1, -0x260(r1)"),    # stwu r1, -0x260(r1)
        (addr + 4, "mflr", "r0"),              # mflr r0
        (addr + 8, "stw", "r0, 0x264(r1)"),      # stw r0, 0x264(r1)
        (addr + 12, "stw", "r31, 0x25c(r1)"),     # stw r31, 0x25c(r1)
        (addr + 16, "stw", "r30, 0x258(r1)"),     # stw r30, 0x258(r1)
        (addr + 20, "mr", "r30, r3"),          # mr r30, r3
        (addr + 24, "lwz", "r4, 0xe0(r3)"),      # lwz r4, 0xe0(r3) = offset 224
        (addr + 28, "cmpwi", "r4, 0"),         # cmpwi r4, 0
    ]
    
    for offset, expected_mnemonic, expected_op in expected_ops:
        if not mnemonic(offset):
            print(f"[FAIL] 0x{offset:08X}: sem instrução")
            return False
        
        actual_mnemonic = mnemonic(offset)
        actual_op = operand_str(offset)
        
        if actual_mnemonic != expected_mnemonic:
            print(f"[FAIL] 0x{offset:08X}: esperado {expected_mnemonic}, obtido {actual_mnemonic}")
            return False
        
        if expected_op not in actual_op:
            print(f"[FAIL] 0x{offset:08X}: esperado '{expected_op}', obtido '{actual_op}'")
            return False
    
    print(f"[OK] 0x{addr:08X}: instruções de atualização em FUN_8006454C confirmadas")
    return True


def test_fun_80072d64_leitura_estado():
    """Verifica leitura do estado em FUN_80072D2C."""
    addr = FUN_80072D64
    expected_ops = [
        (addr + 0, "lwz", "r0, 0x18(r31)"),      # lwz r0, 0x18(r31) = estado em offset 24
        (addr + 4, "cmpwi", "r0, 0"),           # cmpwi r0, 0
    ]
    
    for offset, expected_mnemonic, expected_op in expected_ops:
        if not mnemonic(offset):
            print(f"[FAIL] 0x{offset:08X}: sem instrução")
            return False
        
        actual_mnemonic = mnemonic(offset)
        actual_op = operand_str(offset)
        
        if actual_mnemonic != expected_mnemonic:
            print(f"[FAIL] 0x{offset:08X}: esperado {expected_mnemonic}, obtido {actual_mnemonic}")
            return False
        
        if expected_op not in actual_op:
            print(f"[FAIL] 0x{offset:08X}: esperado '{expected_op}', obtido '{actual_op}'")
            return False
    
    print(f"[OK] 0x{addr:08X}: leitura do estado em FUN_80072D2C confirmada")
    return True


def test_fun_800a42d0_callback():
    """Verifica passagem do callback válido em FUN_800A4260."""
    addr = FUN_800A42D0
    expected_ops = [
        (addr + 0, "addi", "r5, r5, -0x6f38"), # r5 = r5 - 0x6f38 = 0x804990C8
        (addr + 4, "bl", "0x80072d2c"),       # bl 0x80072d2c
    ]
    
    for offset, expected_mnemonic, expected_op in expected_ops:
        if not mnemonic(offset):
            print(f"[FAIL] 0x{offset:08X}: sem instrução")
            return False
        
        actual_mnemonic = mnemonic(offset)
        actual_op = operand_str(offset)
        
        if actual_mnemonic != expected_mnemonic:
            print(f"[FAIL] 0x{offset:08X}: esperado {expected_mnemonic}, obtido {actual_mnemonic}")
            return False
        
        if expected_op not in actual_op:
            print(f"[FAIL] 0x{offset:08X}: esperado '{expected_op}', obtido '{actual_op}'")
            return False
    
    print(f"[OK] 0x{addr:08X}: passagem do callback válido em FUN_800A4260 confirmada")
    return True


def test_hook_alternativo_contexto():
    """Verifica contexto do hook alternativo 0x800F35E8."""
    addr = HOOK_800F35E8
    expected_ops = [
        (addr + 0, "bl", "0x8006454c"),         # bl 0x8006454c
        (addr + 4, "lwz", "r0, 0x1b8(r31)"),    # lwz r0, 0x1b8(r31)
        (addr + 8, "cmpwi", "r0, 0"),           # cmpwi r0, 0
    ]
    
    for offset, expected_mnemonic, expected_op in expected_ops:
        if not mnemonic(offset):
            print(f"[FAIL] 0x{offset:08X}: sem instrução")
            return False
        
        actual_mnemonic = mnemonic(offset)
        actual_op = operand_str(offset)
        
        if actual_mnemonic != expected_mnemonic:
            print(f"[FAIL] 0x{offset:08X}: esperado {expected_mnemonic}, obtido {actual_mnemonic}")
            return False
        
        if expected_mnemonic in ["bl"]:
            # Para bl, verificar o destino
            if "0x8006454c" not in actual_op:
                print(f"[FAIL] 0x{offset:08X}: destino bl incorreto: {actual_op}")
                return False
        else:
            if expected_op not in actual_op:
                print(f"[FAIL] 0x{offset:08X}: esperado '{expected_op}', obtido '{actual_op}'")
                return False
    
    print(f"[OK] 0x{addr:08X}: contexto do hook alternativo 0x800F35E8 confirmado")
    return True


def test_estado_base_calculo():
    """Verifica cálculo do endereço base do estado."""
    addr = FUN_80072D64
    if not mnemonic(addr) or mnemonic(addr) != "lwz":
        print(f"[FAIL] 0x{addr:08X}: esperado lwz, obtido {mnemonic(addr)}")
        return False
    
    op = operand_str(addr)
    if "0x18(r31)" not in op:
        print(f"[FAIL] 0x{addr:08X}: esperado lwz com offset 0x18, obtido '{op}'")
        return False
    
    print(f"[OK] 0x{addr:08X}: cálculo do endereço base do estado confirmado (offset 0x18 = 24)")
    return True


# ---------------------------------------------------------------------------
# Execução
# ---------------------------------------------------------------------------

def main():
    testes = [
        ("hook 0x8003CE20 é blr", test_hook_8003ce20_blr),
        ("hook 0x800F35E8 é bl", test_hook_800f35e8_bl),
        ("FUN_800A4260 prólogo", test_fun_800a4260_prologo),
        ("FUN_80072D2C prólogo", test_fun_80072d2c_prologo),
        ("FUN_8007DAE8 classificação", test_fun_8007dafe8_classificacao),
        ("FUN_8006454C atualização", test_fun_8006454c_atualizacao),
        ("FUN_80072D64 leitura estado", test_fun_80072d64_leitura_estado),
        ("FUN_800A42D0 callback válido", test_fun_800a42d0_callback),
        ("hook alternativo contexto", test_hook_alternativo_contexto),
        ("cálculo endereço base estado", test_estado_base_calculo),
    ]
    
    passed = 0
    failed = 0
    
    for nome, func in testes:
        try:
            if func():
                passed += 1
            else:
                failed += 1
        except Exception as e:
            print(f"[FAIL] {nome}: ERRO: {e}")
            failed += 1
    
    print("\n" + "=" * 60)
    print(f"Testes de instruções PowerPC: {passed} passaram, {failed} falharam")
    print("=" * 60)
    
    if failed > 0:
        return 1
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())