#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
inject_hook.py

Injeta o hook trampoline no Dolphin.
Requer: hook.bin compilado (build_hook.bat), Dolphin rodando RFF NTSC-U.

Funcionalidades:
1. Calcula patch 'bl trampoline_main' para HOOK_ADDR
2. Escreve hook.bin na CODE_CAVE (0x80408000)
3. Aplica patch no endereço do hook
4. Verifica se injeção funcionou

Uso:
    python inject_hook.py              # Injeta tudo
    python inject_hook.py --verify     # Só verifica se hook está ativo
    python inject_hook.py --calc-patch # Só calcula o patch
"""

import struct
import time
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine não instalado.")
    01-engenharia-reversa/executavel/sys.exit(1)

# ============================================================
# CONFIGURAÇÃO — DEVE COINCIDIR COM hook_trampoline.s
# ============================================================

HOOK_ADDR       = 0x800F35E8      # Endereço do hook (bl FUN_8006454C em FUN_800F35D4)
HOOK_ORIG_INST  = 0x4BF6B965      # Instrução original: bl 0x8006454C
HOOK_RET_ADDR   = 0x800F35EC      # Retorno (hook + 4)
CODE_CAVE       = 0x80408000      # Base da cave
TRAMPOLINE_OFF  = 0x0           # Offset do trampoline_main na cave (início)
TRAMPOLINE_ADDR = CODE_CAVE + TRAMPOLINE_OFF

BIN_PATH = Path(__file__).parent / "hook.bin"

# ============================================================
# CÁLCULO DO PATCH
# ============================================================

def calc_bl_patch(target_addr, from_addr):
    """
    Calcula instrução 'bl' (branch with link) para PowerPC.
    opcode = 0x48000000 | ((target - from) >> 2) & 0x3FFFFFF
    """
    displacement = (target_addr - from_addr) >> 2
    displacement &= 0x3FFFFFF
    opcode = 0x48000000 | displacement
    return struct.pack(">I", opcode)

def verify_original_inst(dme):
    """Verifica se a instrução original ainda está no lugar."""
    orig = dme.read_bytes(HOOK_ADDR, 4)
    orig_val = struct.unpack(">I", orig)[0]
    return orig_val == HOOK_ORIG_INST

# ============================================================
# INJEÇÃO
# ============================================================

def inject_hook():
    print("=" * 60)
    print("INJEÇÃO DO HOOK TRAMPOLINE")
    print("=" * 60)
    
    # Verificar binário
    if not BIN_PATH.exists():
        print(f"ERRO: hook.bin não encontrado: {BIN_PATH}")
        print("Execute build_hook.bat primeiro")
        return False
    
    bin_data = BIN_PATH.read_bytes()
    print(f"Hook.bin: {len(bin_data)} bytes")
    
    # Conectar Dolphin
    print("\nConectando ao Dolphin...")
    if not dme.is_hooked():
        dme.hook()
        time.sleep(0.5)
    
    if not dme.is_hooked():
        print("ERRO: Falha ao conectar ao Dolphin")
        return False
    
    print(f"Conectado! Status: {dme.get_status()}")
    
    try:
        # 1. Verificar instrução original
        print(f"\n1. Verificando instrução original em 0x{HOOK_ADDR:08X}...")
        if not verify_original_inst(dme):
            print(f"   AVISO: Instrução original não confere!")
            print(f"   Esperado: 0x{HOOK_ORIG_INST:08X}")
            actual = struct.unpack(">I", dme.read_bytes(HOOK_ADDR, 4))[0]
            print(f"   Atual:    0x{actual:08X}")
            resp = input("   Continuar mesmo assim? (s/N): ")
            if resp.lower() != 's':
                return False
        else:
            print(f"   OK: 0x{HOOK_ORIG_INST:08X} (bl 0x8006454C)")
        
        # 2. Calcular patch
        print(f"\n2. Calculando patch 'bl trampoline_main'...")
        print(f"   Trampoline em: 0x{TRAMPOLINE_ADDR:08X}")
        print(f"   Hook em:       0x{HOOK_ADDR:08X}")
        
        patch_bytes = calc_bl_patch(TRAMPOLINE_ADDR, HOOK_ADDR)
        patch_val = struct.unpack(">I", patch_bytes)[0]
        print(f"   Patch: 0x{patch_val:08X}")
        print(f"   Bytes: {patch_bytes.hex()}")
        
        # 3. Escrever hook.bin na cave
        print(f"\n3. Escrevendo hook.bin em 0x{CODE_CAVE:08X}...")
        dme.write_bytes(CODE_CAVE, bin_data)
        print(f"   {len(bin_data)} bytes escritos")
        
        # Verificar
        verify = dme.read_bytes(CODE_CAVE, min(16, len(bin_data)))
        print(f"   Verificação: {verify.hex()}")
        
        # 4. Aplicar patch no hook
        print(f"\n4. Aplicando patch em 0x{HOOK_ADDR:08X}...")
        dme.write_bytes(HOOK_ADDR, patch_bytes)
        print(f"   Patch aplicado")
        
        # 5. Verificar patch
        verify_patch = dme.read_bytes(HOOK_ADDR, 4)
        verify_val = struct.unpack(">I", verify_patch)[0]
        print(f"   Verificação: 0x{verify_val:08X}")
        
        if verify_val == struct.unpack(">I", patch_bytes)[0]:
            print("\n" + "=" * 60)
            print("✅ HOOK INJETADO COM SUCESSO!")
            print("=" * 60)
            print(f"\nDetalhes:")
            print(f"  Hook addr:     0x{HOOK_ADDR:08X}")
            print(f"  Trampoline:    0x{TRAMPOLINE_ADDR:08X}")
            print(f"  Cave base:     0x{CODE_CAVE:08X}")
            print(f"  Instrução orig: 0x{HOOK_ORIG_INST:08X} (salva no trampoline)")
            print(f"  Retorno:       0x{HOOK_RET_ADDR:08X}")
            print(f"\nO trampoline:")
            print(f"  1. Salva LR, CR, r14-r31")
            print(f"  2. Executa 'bl 0x8006454C' original")
            print(f"  3. Processa mailbox (spawn slot 5)")
            print(f"  4. Restaura contexto")
            print(f"  5. Retorna para 0x{HOOK_RET_ADDR:08X}")
            return True
        else:
            print("\n❌ ERRO: Patch não conferiu na verificação")
            return False
            
    except Exception as e:
        print(f"\n❌ ERRO durante injeção: {e}")
        import traceback
        traceback.print_exc()
        return False

def verify_hook():
    """Verifica se hook está ativo sem modificar nada."""
    print("Verificando hook existente...")
    
    if not dme.is_hooked():
        dme.hook()
        time.sleep(0.5)
    
    if not dme.is_hooked():
        print("Dolphin não conectado")
        return False
    
    # Verificar patch no hook
    patch = dme.read_bytes(HOOK_ADDR, 4)
    patch_val = struct.unpack(">I", patch)[0]
    print(f"Hook em 0x{HOOK_ADDR:08X}: 0x{patch_val:08X}")
    
    # Verificar se é um 'bl'
    if (patch_val & 0xFC000000) == 0x48000000:
        target = HOOK_ADDR + ((patch_val & 0x3FFFFFF) << 2)
        print(f"  É 'bl' para 0x{target:08X}")
        if target == TRAMPOLINE_ADDR:
            print(f"  ✅ Aponta para trampoline correto!")
        else:
            print(f"  ⚠️  Aponta para endereço diferente")
    else:
        print(f"  Não é instrução 'bl' (pode ser instrução original)")
        if patch_val == HOOK_ORIG_INST:
            print(f"  ✅ Instrução original intacta (hook não aplicado)")
    
    # Verificar cave
    cave_data = dme.read_bytes(CODE_CAVE, 16)
    print(f"Cave 0x{CODE_CAVE:08X}: {cave_data.hex()}")
    
    return True

def main():
    import argparse
    parser = argparse.ArgumentParser(description="Injeta hook trampoline no Dolphin")
    parser.add_argument("--verify", action="store_true", help="Só verifica hook existente")
    parser.add_argument("--calc-patch", action="store_true", help="Só calcula o patch")
    args = parser.parse_args()
    
    if args.calc_patch:
        patch = calc_bl_patch(TRAMPOLINE_ADDR, HOOK_ADDR)
        val = struct.unpack(">I", patch)[0]
        print(f"Patch para 0x{HOOK_ADDR:08X} -> 0x{TRAMPOLINE_ADDR:08X}:")
        print(f"  0x{val:08X}")
        print(f"  Bytes: {patch.hex()}")
        return
    
    if args.verify:
        verify_hook()
        return
    
    inject_hook()

if __name__ == "__main__":
    main()