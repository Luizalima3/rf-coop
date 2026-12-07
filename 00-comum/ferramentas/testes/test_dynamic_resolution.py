#!/usr/bin/env python3
"""
Teste estático da resolução dinâmica de endereços.
Não conecta ao Dolphin - apenas valida sintaxe e lógica.
"""

import struct
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN

# Importar as funções do dispatcher_fix_v2
import sys
sys.path.insert(0, '00-comum/ferramentas')
from dispatcher_fix_v2 import (
    ENTITY_TABLE_BASE,
    resolve_pool_entity,
    resolve_controller_hook_targets,
    patch_controller_hook_cave,
    generate_icbi_stub,
    ICBI_TARGETS,
)

# Mock do dolphin_memory_engine para teste estático
class MockDolphinMem:
    def __init__(self):
        # Simular tabela de entidades com valores conhecidos do savestate
        self.memory = {}
        # pool5 (slot 5) = 0x929E8CE0
        self.memory[ENTITY_TABLE_BASE + 5*4] = struct.pack(">I", 0x929E8CE0)
        # pool7 (slot 7) = 0x929EA3A0
        self.memory[ENTITY_TABLE_BASE + 7*4] = struct.pack(">I", 0x929EA3A0)
        # hero controller base = 0x804B9DA0
        self.memory[0x805711C0] = struct.pack(">I", 0x804B9DA0)
    
    def read_bytes(self, addr, size):
        if addr in self.memory:
            return self.memory[addr][:size]
        return b'\x00' * size

def test_resolve_pool_entity():
    """Testa resolução de entidades via tabela."""
    print("=== Teste: resolve_pool_entity ===")
    mock = MockDolphinMem()
    
    pool5 = resolve_pool_entity(mock, 5)
    pool7 = resolve_pool_entity(mock, 7)
    
    print(f"  pool5 (slot 5): 0x{pool5:08X}")
    print(f"  pool7 (slot 7): 0x{pool7:08X}")
    
    assert pool5 == 0x929E8CE0, f"Expected 0x929E8CE0, got 0x{pool5:08X}"
    assert pool7 == 0x929EA3A0, f"Expected 0x929EA3A0, got 0x{pool7:08X}"
    print("  [PASS]")

def test_resolve_controller_hook_targets():
    """Testa resolução de targets do controller hook."""
    print("\n=== Teste: resolve_controller_hook_targets ===")
    mock = MockDolphinMem()
    
    pool5, pool7, hero_ctrl = resolve_controller_hook_targets(mock)
    
    print(f"  pool5_entity: 0x{pool5:08X}")
    print(f"  pool7_entity: 0x{pool7:08X}")
    print(f"  hero_controller: 0x{hero_ctrl:08X}")
    
    assert pool5 == 0x929E8CE0
    assert pool7 == 0x929EA3A0
    assert hero_ctrl == 0x804B9DA4
    print("  [PASS]")

def test_patch_controller_hook_cave():
    """Testa geração de cave com endereços dinâmicos."""
    print("\n=== Teste: patch_controller_hook_cave ===")
    
    pool5 = 0x929E8CE0
    pool7 = 0x929EA3A0
    hero_ctrl = 0x804B9DA4
    
    code = patch_controller_hook_cave(pool5, pool7, hero_ctrl)
    
    print(f"  Tamanho gerado: {len(code)} bytes (0x{len(code):X})")
    print(f"  Alinhado 4: {len(code) % 4 == 0}")
    
    # Verificar se o tamanho é razoável (em torno de 240 bytes)
    assert 230 <= len(code) <= 250, f"Tamanho inesperado: {len(code)} bytes (esperado ~240)"
    assert len(code) % 4 == 0, "Não alinhado a 4 bytes"
    
    # Verificar se os endereços estão codificados corretamente
    # pool5 = 0x929E8CE0 -> lis 14, 0x929E / ori 14, 14, 0x8CE0
    # Procurar padrão: lis 14, 0x929E (3DC0929E) + ori 14, 14, 0x8CE0 (61CE8CE0)
    code_hex = code.hex().upper()
    assert "3DC0929E" in code_hex, "pool5 high não encontrado"
    assert "61CE8CE0" in code_hex, "pool5 low não encontrado"
    
    # pool7 = 0x929EA3A0
    assert "3DC0929E" in code_hex, "pool7 high não encontrado (segunda ocorrência)"
    assert "61CEA3A0" in code_hex, "pool7 low não encontrado"
    
    # hero_ctrl = 0x804B9DA4
    assert "3C60804B" in code_hex, "hero high não encontrado"
    assert "60639DA4" in code_hex, "hero low não encontrado"
    
    print("  [PASS] - endereços dinâmicos codificados corretamente")

def test_generate_icbi_stub():
    """Testa geração de stub ICBI."""
    print("\n=== Teste: generate_icbi_stub ===")
    
    stub = generate_icbi_stub(0x8052AB44, 256)
    
    print(f"  Tamanho: {len(stub)} bytes")
    assert len(stub) > 0
    assert len(stub) % 4 == 0
    
    # Verificar se contém instruções esperadas
    stub_hex = stub.hex().upper()
    assert "7C001FAC" in stub_hex or "7C001EAC" in stub_hex, "icbi não encontrado"
    assert "4C00012C" in stub_hex, "sync/isync não encontrado"
    
    print("  [PASS]")

def test_icbi_targets():
    """Verifica lista de targets ICBI."""
    print("\n=== Teste: ICBI_TARGETS ===")
    
    for addr, size in ICBI_TARGETS:
        print(f"  0x{addr:08X} + 0x{size:X} ({size} bytes)")
        assert addr % 4 == 0, f"Endereço não alinhado: 0x{addr:08X}"
        assert size % 4 == 0, f"Tamanho não alinhado: {size}"
    
    print("  [PASS]")

def main():
    print("=" * 50)
    print("TESTES ESTÁTICOS - RESOLUÇÃO DINÂMICA + ICBI")
    print("=" * 50)
    
    test_resolve_pool_entity()
    test_resolve_controller_hook_targets()
    test_patch_controller_hook_cave()
    test_generate_icbi_stub()
    test_icbi_targets()
    
    print("\n" + "=" * 50)
    print("TODOS OS TESTES PASSARAM [OK]")
    print("=" * 50)

if __name__ == "__main__":
    main()
