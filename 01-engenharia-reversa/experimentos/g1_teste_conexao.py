#!/usr/bin/env python3
"""
Script G1: Teste de Conexão e Leitura dos campos ator+0x84 a +0x98 via DME
"""
import 01-engenharia-reversa/executavel/sys

try:
    import dolphin_memory_engine as dme
    print("Dolphin Memory Engine disponivel")
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    print("Execute: pip install dolphin-memory-engine")
    01-engenharia-reversa/executavel/sys.exit(1)

# Endereços do ator (BSS fixo)
ATOR_BASE = 0x804B9DA0

def main():
    print("=== G1: Teste de Conexao com Dolphin ===")
    print(f"Ator base: 0x{ATOR_BASE:08X}")
    print()
    
    # Verifica se o Dolphin esta rodando
    if dme.is_hooked():
        print("Dolphin conectado com sucesso!")
        print(f"Processo: {dme.get_process_name()}")
        
        # Tenta ler os campos do ator
        try:
            print("\nLendo campos do ator...")
            for offset in range(0x84, 0x9C, 4):  # 0x84, 0x88, 0x8C, 0x90, 0x94, 0x98
                addr = ATOR_BASE + offset
                try:
                    valor = dme.read_float(addr)
                    print(f"+0x{offset:02X} = {valor:.4f}")
                except Exception as e:
                    print(f"+0x{offset:02X} = ERRO: {e}")
            
            print("\n[OK] Leitura realizada com sucesso!")
            print("O Dolphin esta rodando com RFF. Pode prosseguir com G1.")
            return 0
            
        except Exception as e:
            print(f"ERRO na leitura: {e}")
            return 1
    else:
        print("ERRO: Nao foi possivel conectar ao Dolphin")
        print("Certifique-se de que:")
        print("1. O Dolphin esta rodando")
        print("2. O Dolphin esta em modo de desenvolvimento (Debug)")
        print("3. O jogo RFF (NTSC-U, Rev 0) esta carregado")
        print("4. O DME pode detectar o processo do Dolphin")
        return 1

if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())