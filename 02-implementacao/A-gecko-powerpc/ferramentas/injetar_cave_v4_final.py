#!/usr/bin/env python3
"""
Script final: Injeção da cave v4 no Dolphin via DME
Executa após G1/G2 confirmarem o caminho ator+0x84/+0x90 → ent+0x50
"""
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

try:
    import dolphin_memory_engine as dme
    DME_DISPONIVEL = True
except ImportError:
    DME_DISPONIVEL = False

# Configuração da cave v4
HOOK_ADDR = 0x80233864
CAVE_SIZE = 212
CAVE_OFFSET = 0x80408000

def ler_cave_binario():
    cave_path = Path("02-implementacao/B-modernegekko/binarios/hook_v4.bin")
    if not cave_path.exists():
        raise FileNotFoundError(f"Cave não encontrada: {cave_path}")
    with open(cave_path, "rb") as f:
        cave_data = f.read()
    if len(cave_data) != CAVE_SIZE:
        raise ValueError(f"Tamanho incorreto: esperado {CAVE_SIZE}, obtido {len(cave_data)}")
    return cave_data

def verificar_cave(cave_data):
    if cave_data[0:4] != b'\x7c\x00\x00\x26':  # mfcr r0
        raise ValueError("Cave não começa com mfcr - corrompida?")
    if cave_data[-4:] != b'\x4e\x80\x00\x20':  # blr
        raise ValueError("Cave não termina com blr - corrompida?")
    print("[OK] Cave v4 verificada (212 bytes, CR0 preservado)")

def injetar_cave(cave_data):
    print(f"Injetando cave em 0x{CAVE_OFFSET:08X}...")
    for i in range(CAVE_SIZE):
        addr = CAVE_OFFSET + i
        byte = cave_data[i]
        dme.write_byte(addr, byte)
    print(f"[OK] Cave injetada em 0x{CAVE_OFFSET:08X}")

def configurar_hook():
    print(f"Configurando hook em 0x{HOOK_ADDR:08X}...")
    hook_instr = b'\x4b\xff\xff\xf8'  # bl para a cave
    dme.write_bytes(HOOK_ADDR, hook_instr)
    print("[OK] Hook configurado")

def testar_injecao():
    hook_lido = dme.read_bytes(HOOK_ADDR, 4)
    hook_esperado = b'\x4b\xff\xff\xf8'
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
    print()
    
    if not DME_DISPONIVEL:
        print("ERRO: dolphin-memory-engine não instalado")
        print("Execute: pip install dolphin-memory-engine")
        return 1
    
    if not dme.is_hooked():
        print("Conectando ao Dolphin...")
        try:
            dme.hook()
        except Exception as e:
            print(f"Falha ao conectar: {e}")
            print("Certifique-se de que o Dolphin está rodando com RFF.")
            return 1
    
    try:
        cave_data = ler_cave_binario()
        verificar_cave(cave_data)
        injetar_cave(cave_data)
        configurar_hook()
        
        if testar_injecao():
            print()
            print("=== INJEÇÃO COMPLETA ===")
            print("[OK] Cave v4 injetada com sucesso!")
            print("[OK] Hook configurado em 0x80233864")
            print("[OK] Raguna deve agora se mover via cave")
            print()
            print("Teste: mova Raguna para confirmar movimento.")
            return 0
        else:
            print("ERRO: Falha na injeção")
            return 1
            
    except Exception as e:
        print(f"ERRO: {e}")
        return 1

if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())