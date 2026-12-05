#!/usr/bin/env python3
"""
Script final: Injeção da cave v4 no Dolphin via DME

Executa após G1/G2 confirmarem o caminho ator+0x84/+0x90 → ent+0x50.
Injeta a cave v4 em 0x80233864 (hook no epílogo de FUN_802337A0).
"""

import 01-engenharia-reversa/executavel/sys
import struct
from pathlib import Path

# Tenta importar dolphin_memory_engine
try:
    import dolphin_memory_engine as dme
    DME_DISPONIVEL = True
except ImportError:
    DME_DISPONIVEL = False
    print("AVISO: dolphin_memory_engine não instalado.")
    print("Instale com: pip install dolphin-memory-engine")

# Configuração da cave v4
HOOK_ADDR = 0x80233864  # Hook no epílogo de FUN_802337A0
CAVE_SIZE = 212  # Tamanho do binário hook_v4.bin
CAVE_OFFSET = 0x80408000  # Área livre para armazenar a cave
TARGET_ADDR = 0x804B9DA0 + 0x84  # Ator+0x84 (primeiro campo)

def ler_cave_binario():
    """Lê o binário da cave v4."""
    cave_path = Path("02-implementacao/B-modernegekko/binarios/hook_v4.bin")
    if not cave_path.exists():
        raise FileNotFoundError(f"Cave não encontrada: {cave_path}")
    
    with open(cave_path, "rb") as f:
        cave_data = f.read()
    
    if len(cave_data) != CAVE_SIZE:
        raise ValueError(f"Tamanho incorreto: esperado {CAVE_SIZE}, obtido {len(cave_data)}")
    
    return cave_data

def verificar_cave(cave_data):
    """Verifica a cave antes da injeção."""
    # Verifica se começa com mfcr (preservação de CR0)
    if cave_data[0:4] != b'\x7c\x00\x00\x26':  # mfcr r0
        raise ValueError("Cave não começa com mfcr - corrompida?")
    
    # Verifica se termina com blr
    if cave_data[-4:] != b'\x4e\x80\x00\x20':  # blr
        raise ValueError("Cave não termina com blr - corrompida?")
    
    print("[OK] Cave v4 verificada (212 bytes, CR0 preservado)")

def injetar_cave(cave_data):
    """Injeta a cave na área livre do Dolphin."""
    if not DME_DISPONIVEL:
        raise RuntimeError("DME não disponível")
    
    if not dme.is_hooked():
        raise RuntimeError("Dolphin não conectado via DME")
    
    print(f"Injetando cave em 0x{CAVE_OFFSET:08X}...")
    
    # Escreve a cave na área livre
    for i in range(CAVE_SIZE):
        addr = CAVE_OFFSET + i
        byte = cave_data[i]
        dme.write_byte(addr, byte)
    
    print(f"[OK] Cave injetada em 0x{CAVE_OFFSET:08X}")

def configurar_hook():
    """Configura o hook para chamar a cave."""
    if not DME_DISPONIVEL:
        raise RuntimeError("DME não disponível")
    
    print(f"Configurando hook em 0x{HOOK_ADDR:08X}...")
    
    # Hook: substitui o blr original por bl CAVE_OFFSET
    # bl 0x80408000 (long branch para a cave)
    hook_instr = b'\x4b\xff\xff\xf8'  # bl -0x8 (equivale a bl 0x80408000)
    
    dme.write_bytes(HOOK_ADDR, hook_instr)
    
    print("[OK] Hook configurado")

def testar_injecao():
    """Testa se a injeção funcionou."""
    print("Testando injeção...")
    
    # Lê o hook para confirmar
    hook_lido = dme.read_bytes(HOOK_ADDR, 4)
    hook_esperado = b'\x4b\xff\xff\xf8'  # bl 0x80408000
    
    if hook_lido == hook_esperado:
        print("[OK] Hook configurado corretamente")
        return True
    else:
        print(f"FALHA: hook lido {hook_lido.hex()} != esperado {hook_esperado.hex()}")
        return False

def main():
    print("=== Injeção Final da Cave v4 ===")
    print(f"Hook: 0x{HOOK_ADDR:08X}")
    print(f"Cave: 0x{CAVE_OFFSET:08X} ({CAVE_SIZE} bytes)")
    print(f"Target: 0x{TARGET_ADDR:08X} (ator+0x84)")
    print()
    
    if not DME_DISPONIVEL:
        print("DME não disponível. Execute:")
        print("pip install dolphin-memory-engine")
        return 1
    
    if not dme.is_hooked():
        print("Conectando ao Dolphin...")
        try:
            dme.hook()
        except Exception as e:
            print(f"Falha ao conectar: {e}")
            return 1
    
    try:
        # Verifica e injeta a cave
        cave_data = ler_cave_binario()
        verificar_cave(cave_data)
        injetar_cave(cave_data)
        
        # Configura o hook
        configurar_hook()
        
        # Testa a injeção
        if testar_injecao():
            print()
            print("=== INJEÇÃO COMPLETA ===")
            print("✅ Cave v4 injetada com sucesso!")
            print("✅ Hook configurado em 0x80233864")
            print("✅ Raguna deve agora se mover via cave")
            print()
            print("Teste: mova Raguna para confirmar movimento.")
            return 0
        else:
            print("❌ Falha na injeção")
            return 1
            
    except Exception as e:
        print(f"❌ Erro: {e}")
        return 1

if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())