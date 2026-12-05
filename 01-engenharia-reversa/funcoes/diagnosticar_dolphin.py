#!/usr/bin/env python3
"""
Script de Diagnostico do Dolphin - Tenta encontrar e conectar de varias formas
"""
import 01-engenharia-reversa/executavel/sys
import os
import subprocess
import time

try:
    import dolphin_memory_engine as dme
    print("Dolphin Memory Engine: INSTALADO")
except ImportError:
    print("Dolphin Memory Engine: NAO INSTALADO")
    print("Execute: pip install dolphin-memory-engine")
    01-engenharia-reversa/executavel/sys.exit(1)

def procurar_dolphin():
    """Tenta encontrar o Dolphin em varios locais"""
    locais = [
        r"C:\Program Files\Dolphin\Dolphin.exe",
        r"C:\Program Files (x86)\Dolphin\Dolphin.exe",
        r"C:\Games\Dolphin\Dolphin.exe",
        r"C:\Dolphin\Dolphin.exe",
        r"C:\Users\JAN\AppData\Local\Dolphin\Dolphin.exe",
        r"C:\Users\JAN\Desktop\Dolphin.exe"
    ]
    
    encontrados = []
    for local in locais:
        if os.path.exists(local):
            encontrados.append(local)
    
    return encontrados

def testar_conexao():
    """Tenta conectar ao Dolphin de varias formas"""
    print("\n=== TENTANDO CONECTAR AO DOLPHIN ===")
    
    # Metodo 1: Conectar diretamente
    try:
        dme.hook()
        if dme.is_hooked():
            print("METODO 1: SUCESSO - Conexao direta!")
            return True
    except:
        pass
    
    # Metodo 2: Esperar um pouco e tentar novamente
    print("METODO 2: Tentando aguardar 3 segundos e conectar...")
    time.sleep(3)
    try:
        dme.hook()
        if dme.is_hooked():
            print("METODO 2: SUCESSO - Conexao apos espera!")
            return True
    except:
        pass
    
    # Metodo 3: Verificar processos ativos
    print("METODO 3: Verificando processos ativos...")
    try:
        result = subprocess.run(['tasklist'], capture_output=True, text=True)
        if 'Dolphin.exe' in result.stdout:
            print("Dolphin.exe encontrado nos processos ativos!")
            print("Tentando conectar novamente...")
            time.sleep(2)
            try:
                dme.hook()
                if dme.is_hooked():
                    print("METODO 3: SUCESSO - Conexao apos encontrar processo!")
                    return True
            except:
                pass
        else:
            print("Dolphin.exe NAO encontrado nos processos ativos")
    except:
        print("Nao consegui verificar processos")
    
    return False

def main():
    print("=== DIAGNOSTICO DO DOLPHIN ===")
    
    # Procurar o Dolphin
    encontrados = procurar_dolphin()
    if encontrados:
        print(f"\nDolphin encontrado em:")
        for i, local in enumerate(encontrados, 1):
            print(f"{i}. {local}")
    else:
        print("\nDolphin NAO encontrado nos locais padrao")
        print("Onde voce instalou o Dolphin?")
    
    print("\n" + "="*50)
    
    # Tentar conectar
    if testar_conexao():
        print("\n=== CONEXAO SUCESSO! ===")
        print("Agora execute: 01-engenharia-reversa/experimentos/g1_teste_conexao_robusto.py")
        return 0
    else:
        print("\n=== FALHA NA CONEXAO ===")
        print("\nVERIFIQUE SE:")
        print("1. O Dolphin esta INSTALADO")
        print("2. O Dolphin esta RODANDO")
        print("3. O jogo RFF esta CARREGADO")
        print("4. No Dolphin: Opcoes -> Configuracao -> Geral -> Marque 'Modo de Desenvolvedor'")
        print("5. Ou edite dolphin.ini: DebugModeEnabled = True")
        print("\nTente abrir o Dolphin manualmente primeiro!")
        return 1

if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())