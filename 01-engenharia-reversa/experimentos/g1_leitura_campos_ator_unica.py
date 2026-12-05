#!/usr/bin/env python3
"""
Script G1: Leitura Única dos campos ator+0x84 a +0x98 via DME

Faz apenas uma leitura (não loop infinito) para testar conexão com Dolphin.
"""
import 01-engenharia-reversa/executavel/sys
import time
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

# Endereços do ator (BSS fixo)
ATOR_BASE = 0x804B9DA0

def ler_campos_ator():
    """Lê os campos +0x84 a +0x98 do ator."""
    if not DME_DISPONIVEL:
        return None
    
    if not dme.is_hooked():
        print("Dolphin não conectado via DME.")
        return None
    
    resultados = {}
    for offset in range(0x84, 0x9C, 4):  # 0x84, 0x88, 0x8C, 0x90, 0x94, 0x98
        addr = ATOR_BASE + offset
        try:
            valor = dme.read_float(addr)
            resultados[offset] = valor
        except Exception as e:
            resultados[offset] = f"ERRO: {e}"
    
    return resultados

def main():
    print("=== G1: Leitura Única ator+0x84 a +0x98 via DME ===")
    print(f"Ator base: 0x{ATOR_BASE:08X}")
    print(f"Campos: +0x84, +0x88, +0x8C, +0x90, +0x94, +0x98")
    print()
    
    if not DME_DISPONIVEL:
        print("DME não disponível. Execute: pip install dolphin-memory-engine")
        return 1
    
    if not dme.is_hooked():
        print("Conectando ao Dolphin...")
        try:
            dme.hook()
        except Exception as e:
            print(f"Falha ao conectar: {e}")
            print("Certifique-se de que o Dolphin está rodando com RFF.")
            return 1
    
    print("Dolphin conectado. Fazendo leitura única...")
    
    try:
        valores = ler_campos_ator()
        if valores:
            print("\nValores lidos:")
            for offset, valor in valores.items():
                if isinstance(valor, float):
                    print(f"+0x{offset:02X} = {valor:.4f}")
                else:
                    print(f"+0x{offset:02X} = {valor}")
            
            print("\n✅ Leitura realizada com sucesso!")
            print("Mova Raguna nas 4 direções e execute este script novamente para ver as mudanças.")
            return 0
        else:
            print("❌ Nenhum valor lido")
            return 1
            
    except Exception as e:
        print(f"❌ Erro na leitura: {e}")
        return 1

if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())