#!/usr/bin/env python3
"""
Script G1: Leitura dos campos ator+0x84 a +0x98 via DME

Executa enquanto o Dolphin está rodando com RFF.
Lê SOMENTE (não escreve nada na RAM).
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
    print("=== G1: Leitura ator+0x84 a +0x98 via DME ===")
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
    
    print("Dolphin conectado. Lendo campos...")
    print("Mova Raguna nas quatro direções e observe as mudanças.")
    print("Pressione Ctrl+C para parar.")
    print()
    
    try:
        while True:
            valores = ler_campos_ator()
            if valores:
                linha = " | ".join(
                    f"+0x{off:02X}={val:.4f}" if isinstance(val, float)
                    else f"+0x{off:02X}={val}"
                    for off, val in valores.items()
                )
                print(f"{time.strftime('%H:%M:%S')}  {linha}")
            time.sleep(0.5)
    except KeyboardInterrupt:
        print("\nParado pelo usuário.")
    
    return 0

if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())