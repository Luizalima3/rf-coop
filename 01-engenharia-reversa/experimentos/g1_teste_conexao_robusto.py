#!/usr/bin/env python3
"""
Script G1: Teste de Conexao Robusto com Dolphin
Tenta conectar ao Dolphin e mostra informacoes de debug detalhadas.
"""
import 01-engenharia-reversa/executavel/sys

try:
    import dolphin_memory_engine as dme
    print("Dolphin Memory Engine disponivel (versao 1.3.1)")
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    print("Execute: pip install dolphin-memory-engine")
    01-engenharia-reversa/executavel/sys.exit(1)

ATOR_BASE = 0x804B9DA0

def main():
    print("=== G1: Teste de Conexao com Dolphin ===")
    print(f"Ator base: 0x{ATOR_BASE:08X}")
    print()
    
    print("Tentando conectar ao Dolphin via DME...")
    
    try:
        dme.hook()
    except Exception as e:
        print(f"ERRO ao chamar dme.hook(): {e}")
        print()
        print("POSSIVEIS CAUSAS:")
        print("1. Dolphin nao esta rodando")
        print("2. Dolphin nao esta em modo de desenvolvimento")
        print("   - No Dolphin: Opcoes -> Configuracao -> Geral -> Marcar 'Modo de Desenvolvedor'")
        print("   - Ou: Editar dolphin.ini e definir DebugModeEnabled = True")
        print("3. Jogo RFF nao esta carregado")
        print("4. DME nao consegue detectar o processo do Dolphin")
        return 1
    
    if dme.is_hooked():
        print()
        print("SUCESSO! Dolphin conectado com sucesso!")
        try:
            print(f"Processo: {dme.get_process_name()}")
        except:
            print("Processo: (nao conseguiu ler)")
        
        try:
            print(f"Versao Dolphin: {dme.get_dolphin_version()}")
        except:
            print("Versao: (nao conseguiu ler)")
        
        print()
        print("Lendo campos do ator...")
        for offset in range(0x84, 0x9C, 4):
            addr = ATOR_BASE + offset
            try:
                valor = dme.read_float(addr)
                print(f"+0x{offset:02X} = {valor:.4f}")
            except Exception as e:
                print(f"+0x{offset:02X} = ERRO: {e}")
        
        print()
        print("[OK] Leitura realizada com sucesso!")
        print("O G1 funcionou! Agora voce pode:")
        print("1. Mover Raguna nas 4 direcoes")
        print("2. Executar este script novamente para ver as mudancas")
        print("3. Depois executar 02-implementacao/C-dolphin/automacao/executar_injetar_cave.bat para injetar a cave")
        return 0
    else:
        print()
        print("FALHA: dme.hook() executou mas dme.is_hooked() retornou False")
        print("O DME nao conseguiu se conectar ao processo do Dolphin.")
        return 1

if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())