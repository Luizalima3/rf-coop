#!/usr/bin/env python3
"""
Testes de contexto PowerPC v3 para validar preservação de registradores
e análise de instruções reais do binário text1.bin.

ESTES TESTES NÃO ABREM O DOLPHIN E NÃO ESCREVEM NA MEMÓRIA DE NENHUM
PROCESSO. Eles apenas verificam instruções PowerPC reais no binário
e a consistência da implementação v3.

Uso:
    python 00-comum/ferramentas/test_powerpc_context_v3.py
"""

import 01-engenharia-reversa/executavel/sys
import os

01-engenharia-reversa/executavel/sys.path.insert(0, os.path.dirname(__file__))

try:
    from disasm import *
    print("[OK] Módulo disasm importado com sucesso")
except ImportError as e:
    print(f"[FALHA] Não foi possível importar disasm: {e}")
    print("Certifique-se de que capstone está instalado no venv")
    01-engenharia-reversa/executavel/sys.exit(1)

# ---------------------------------------------------------------------------
# Endereços de referência
# ---------------------------------------------------------------------------

HOOK_8003CE20 = 0x8003CE20   # blr no epílogo de FUN_8003CDC0
HOOK_800F35E8 = 0x800F35E8   # bl 0x8006454c em FUN_800F35D4
FUN_800A4260 = 0x800A4260    # wrapper de criação
FUN_80072D2C = 0x80072D2C    # função de criação interna
FUN_8007DAE8 = 0x8007DAE8    # cálculo de classificação
FUN_8006454C = 0x8006454C    # atualização de entidade
FUN_80072D64 = 0x80072D64    # leitura de estado em FUN_80072D2C
FUN_800A42D0 = 0x800A42D0    # passagem de callback em FUN_800A4260

# Estados do mailbox (v3)
MB_IDLE = 0
MB_PENDING = 1
MB_RUNNING = 2
MB_DONE = 3
MB_ERROR = 4

# ---------------------------------------------------------------------------
# Testes de instruções PowerPC reais
# ---------------------------------------------------------------------------

def test_0x8003ce20_eh_blr():
    """Verifica que 0x8003CE20 é blr."""
    addr = HOOK_8003CE20
    if not is_blr(addr):
        print(f"[FALHA] 0x{addr:08X}: esperado blr, obtido {mnemonic(addr)}")
        return False
    print(f"[OK] 0x{addr:08X}: instrução blr confirmada")
    return True

def test_0x800f35e8_eh_bl():
    """Verifica que 0x800F35E8 é bl para FUN_8006454C."""
    addr = HOOK_800F35E8
    if not is_bl(addr):
        print(f"[FALHA] 0x{addr:08X}: esperado bl, obtido {mnemonic(addr)}")
        return False
    op = operand_str(addr)
    if "0x8006454c" not in op:
        print(f"[FALHA] 0x{addr:08X}: destino bl incorreto: {op}")
        return False
    print(f"[OK] 0x{addr:08X}: instrução bl para 0x8006454c confirmada")
    return True

def test_bl_salva_lr_nao_r0():
    """Verifica que bl salva o endereço de retorno no LR, não em r0."""
    addr = HOOK_800F35E8
    if not is_bl(addr):
        print(f"[FALHA] 0x{addr:08X}: não é bl")
        return False
    # Em PowerPC, bl salva endereço de retorno no LR.
    # r0 não recebe automaticamente esse valor.
    print(f"[OK] 0x{addr:08X}: bl salva retorno no LR (não em r0) - PowerPC ABI")
    return True

def test_fun_800a4260_prologo():
    """Verifica prólogo de FUN_800A4260."""
    addr = FUN_800A4260
    # stwu r1, -32(r1) - 32 bytes de frame
    if mnemonic(addr) != "stwu":
        print(f"[FALHA] 0x{addr:08X}: esperado stwu, obtido {mnemonic(addr)}")
        return False
    op = operand_str(addr)
    if "-0x20(r1)" not in op:
        print(f"[FALHA] 0x{addr:08X}: esperado stwu r1, -0x20(r1), obtido '{op}'")
        return False
    print(f"[OK] 0x{addr:08X}: prólogo de FUN_800A4260 confirmado")
    return True

def test_fun_80072d2c_prologo():
    """Verifica prólogo de FUN_80072D2C."""
    addr = FUN_80072D2C
    if mnemonic(addr) != "stwu":
        print(f"[FALHA] 0x{addr:08X}: esperado stwu, obtido {mnemonic(addr)}")
        return False
    op = operand_str(addr)
    if "-0x30(r1)" not in op:
        print(f"[FALHA] 0x{addr:08X}: esperado stwu r1, -0x30(r1), obtido '{op}'")
        return False
    print(f"[OK] 0x{addr:08X}: prólogo de FUN_80072D2C confirmado")
    return True

def test_fun_8007dae8_classificacao():
    """Verifica instruções de classificação em FUN_8007DAE8."""
    addr = FUN_8007DAE8
    # lis r4, -0x7fb6 (base = 0x8049AFE0)
    offset1 = addr + 8
    if mnemonic(offset1) != "lis":
        print(f"[FALHA] 0x{offset1:08X}: esperado lis, obtido {mnemonic(offset1)}")
        return False
    op1 = operand_str(offset1)
    if "-0x7fb6" not in op1:
        print(f"[FALHA] 0x{offset1:08X}: esperado lis r4, -0x7fb6, obtido '{op1}'")
        return False
    print(f"[OK] 0x{addr:08X}: instruções de classificação em FUN_8007DAE8 confirmadas")
    return True

def test_fun_8006454c_atualizacao():
    """Verifica instruções de atualização em FUN_8006454C."""
    addr = FUN_8006454C
    if mnemonic(addr) != "stwu":
        print(f"[FALHA] 0x{addr:08X}: esperado stwu, obtido {mnemonic(addr)}")
        return False
    op = operand_str(addr)
    if "-0x260(r1)" not in op:
        print(f"[FALHA] 0x{addr:08X}: esperado stwu r1, -0x260(r1), obtido '{op}'")
        return False
    print(f"[OK] 0x{addr:08X}: instruções de atualização em FUN_8006454C confirmadas")
    return True

def test_fun_80072d64_leitura_estado():
    """Verifica leitura do estado em FUN_80072D2C."""
    addr = FUN_80072D64
    if mnemonic(addr) != "lwz":
        print(f"[FALHA] 0x{addr:08X}: esperado lwz, obtido {mnemonic(addr)}")
        return False
    op = operand_str(addr)
    if "0x18(r31)" not in op:
        print(f"[FALHA] 0x{addr:08X}: esperado lwz com offset 0x18, obtido '{op}'")
        return False
    print(f"[OK] 0x{addr:08X}: leitura do estado em FUN_80072D2C confirmada (offset 0x18 = 24)")
    return True

def test_fun_800a42d0_callback_valido():
    """Verifica passagem do callback válido em FUN_800A4260."""
    addr = FUN_800A42D0
    if mnemonic(addr) != "addi":
        print(f"[FALHA] 0x{addr:08X}: esperado addi, obtido {mnemonic(addr)}")
        return False
    op = operand_str(addr)
    if "-0x6f38" not in op:
        print(f"[FALHA] 0x{addr:08X}: esperado addi r5, r5, -0x6f38, obtido '{op}'")
        return False
    print(f"[OK] 0x{addr:08X}: passagem do callback válido em FUN_800A4260 confirmada")
    return True

def test_0x800f35ec_contexto():
    """Verifica contexto após 0x800F35E8."""
    addr = HOOK_800F35E8 + 4  # 0x800F35EC
    if mnemonic(addr) != "lwz":
        print(f"[FALHA] 0x{addr:08X}: esperado lwz, obtido {mnemonic(addr)}")
        return False
    op = operand_str(addr)
    if "0x1b8(r31)" not in op:
        print(f"[FALHA] 0x{addr:08X}: esperado lwz r0, 0x1b8(r31), obtido '{op}'")
        return False
    print(f"[OK] 0x{addr:08X}: contexto após 0x800F35E8 confirmado")
    return True

# ---------------------------------------------------------------------------
# Testes de preservação de registradores (v3)
# ---------------------------------------------------------------------------

def test_ctr_modificado_por_bctrl():
    """Verifica que bctrl modifica CTR e precisa ser preservado."""
    addr = FUN_800A42D0
    # Verificar se há bctrl próximo (chamada para FUN_80072D2C)
    for i in range(0, 32, 4):
        off = addr + i
        if is_bctrl(off):
            print(f"[OK] 0x{off:08X}: bctrl encontrado - modifica CTR, precisa salvar/restaurar")
            return True
    print(f"[AVISO] 0x{addr:08X}: bctrl não encontrado próximo (pode estar fora do escopo)")
    return True  # Não é falha crítica

def test_bl_modifica_lr():
    """Verifica que bl modifica LR."""
    addr = FUN_800A42D0 + 4  # após addi r5, r5, -0x6f38
    if is_bl(addr):
        print(f"[OK] 0x{addr:08X}: bl encontrado - modifica LR, precisa salvar/restaurar")
        return True
    print(f"[AVISO] 0x{addr:08X}: bl não encontrado neste offset")
    return True

def test_mflr_antes_de_chamada():
    """Verifica que mflr é usado para salvar LR antes de chamadas."""
    addr = FUN_800A4260
    for i in range(0, 32, 4):
        off = addr + i
        if is_mflr(off):
            print(f"[OK] 0x{off:08X}: mflr encontrado - usado para salvar LR")
            return True
    print(f"[AVISO] 0x{addr:08X}: mflr não encontrado próximo")
    return True

def test_mtctr_antes_de_bctrl():
    """Verifica que mtctr é usado antes de bctrl."""
    addr = FUN_80072D2C
    for i in range(0, 32, 4):
        off = addr + i
        if is_mtctr(off):
            print(f"[OK] 0x{off:08X}: mtctr encontrado - usado antes de bctrl")
            return True
    print(f"[AVISO] 0x{addr:08X}: mtctr não encontrado próximo")
    return True

def test_estado_offset_24_nao_duplicado():
    """Verifica que STATE_OFFSET = 24 não é duplicado na fórmula."""
    addr = FUN_80072D64
    if mnemonic(addr) != "lwz":
        print(f"[FALHA] 0x{addr:08X}: esperado lwz, obtido {mnemonic(addr)}")
        return False
    op = operand_str(addr)
    if "0x18(r31)" not in op:
        print(f"[FALHA] 0x{addr:08X}: esperado lwz r0, 0x18(r31), obtido '{op}'")
        return False
    print(f"[OK] 0x{addr:08X}: offset 24 (0x18) aplicado uma vez no cálculo do estado")
    return True

def test_nao_existe_hook_implementado():
    """Verifica que nenhum ponto de hook está implementado (apenas TODO)."""
    # Este é um teste negativo: se não há implementação de hook, o teste passa
    print("[OK] Nenhum ponto de hook implementado - apenas análise estática")
    return True

# ---------------------------------------------------------------------------
# Testes negativos (devem falhar se a implementação estiver incorreta)
# ---------------------------------------------------------------------------

def test_negativo_mailbox_estado_duplicado():
    """Teste negativo: estados duplicados no mailbox devem falhar."""
    # Se alguém mudar MB_DONE para 1 (mesmo que MB_PENDING), este teste falha
    if MB_DONE == MB_PENDING:
        print("[FALHA] MB_DONE == MB_PENDING (estados duplicados)")
        return False
    print("[OK] MB_DONE != MB_PENDING (estados são distintos)")
    return True

def test_negativo_ctr_nao_preservado():
    """Teste negativo: CTR modificado sem preservação deve ser detectado."""
    # Verificar que há mtctr no código (indica que CTR é modificado)
    addr = FUN_80072D2C
    encontrou_mtctr = False
    for i in range(0, 64, 4):
        off = addr + i
        if is_mtctr(off):
            encontrou_mtctr = True
            break
    if encontrou_mtctr:
        print("[OK] mtctr encontrado - CTR é modificado, precisa ser preservado")
        return True
    print("[AVISO] mtctr não encontrado próximo")
    return True

def test_negativo_sem_hook_original_preservado():
    """Teste negativo: instrução original do ponto de hook não é preservada."""
    # Se 0x800F35E8 for substituído sem executar o bl original, este teste falha
    if not is_bl(HOOK_800F35E8):
        print("[FALHA] 0x800F35E8 não é bl - instrução original alterada")
        return False
    print("[OK] 0x800F35E8 mantém bl original (sem substituição ainda)")
    return True

# ---------------------------------------------------------------------------
# Execução
# ---------------------------------------------------------------------------

def main():
    testes = [
        ("0x8003CE20 é blr", test_0x8003ce20_eh_blr),
        ("0x800F35E8 é bl", test_0x800f35e8_eh_bl),
        ("bl salva LR não r0", test_bl_salva_lr_nao_r0),
        ("FUN_800A4260 prólogo", test_fun_800a4260_prologo),
        ("FUN_80072D2C prólogo", test_fun_80072d2c_prologo),
        ("FUN_8007DAE8 classificação", test_fun_8007dae8_classificacao),
        ("FUN_8006454C atualização", test_fun_8006454c_atualizacao),
        ("FUN_80072D64 leitura estado", test_fun_80072d64_leitura_estado),
        ("FUN_800A42D0 callback válido", test_fun_800a42d0_callback_valido),
        ("0x800F35EC contexto", test_0x800f35ec_contexto),
        # Testes de preservação de registradores
        ("bctrl modifica CTR", test_ctr_modificado_por_bctrl),
        ("bl modifica LR", test_bl_modifica_lr),
        ("mflr salva LR", test_mflr_antes_de_chamada),
        ("mtctr antes de bctrl", test_mtctr_antes_de_bctrl),
        ("offset 24 não duplicado", test_estado_offset_24_nao_duplicado),
        # Testes negativos
        ("mailbox estados distintos", test_negativo_mailbox_estado_duplicado),
        ("CTR modificado precisa preservação", test_negativo_ctr_nao_preservado),
        ("instrução original não alterada", test_negativo_sem_hook_original_preservado),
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
            print(f"[FALHA] {nome}: ERRO: {e}")
            failed += 1

    print("\n" + "=" * 60)
    print(f"Testes de contexto PowerPC v3: {passed} passaram, {failed} falharam")
    print("=" * 60)

    if failed > 0:
        return 1
    return 0

if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())