#!/usr/bin/env python3
"""
Teste de leitura do canal 1 (segundo controle) - Rune Factory Frontier NTSC-U
SOMENTE LEITURA - Não escreve na memória, não altera globals de P1.

Endereços (GetPlayerInputStruct(1) = 0x803C0880):
  Base canal 1:    0x803C0880
  Stick X (+0x58): 0x803C08D8
  Stick Y (+0x5C): 0x803C08DC
  devType (+0xFC): 0x803C097C
  wpadErr (+0x104): 0x803C0984
  Botões (+0x2C):  0x803C08AC

Formato: float big-endian (>f), u32 big-endian (>I), s32 big-endian (>i)
"""

import sys
import time
import struct
import signal

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin_memory_engine não instalado")
    print("Instale com: pip install dolphin-memory-engine")
    sys.exit(1)

# Endereços do canal 1 (GetPlayerInputStruct(1))
CH1_BASE     = 0x803C0880
CH1_STICK_X  = CH1_BASE + 0x58  # 0x803C08D8
CH1_STICK_Y  = CH1_BASE + 0x5C  # 0x803C08DC
CH1_DEVTYPE  = CH1_BASE + 0xFC  # 0x803C097C
CH1_WPADERR  = CH1_BASE + 0x104 # 0x803C0984
CH1_BUTTONS  = CH1_BASE + 0x2C  # 0x803C08AC (hipótese baseada em RefreshPlayerInputPointers)

# Canal 0 para comparação (P1)
CH0_BASE     = 0x803BFF2C
CH0_STICK_X  = CH0_BASE + 0x58
CH0_STICK_Y  = CH0_BASE + 0x5C
CH0_DEVTYPE  = CH0_BASE + 0xFC
CH0_WPADERR  = CH0_BASE + 0x104

SAMPLE_RATE = 0.05  # 20 Hz de polling


def f32_be(buf, offset):
    """Lê float big-endian do buffer."""
    return struct.unpack(">f", buf[offset:offset+4])[0]


def u32_be(buf, offset):
    """Lê u32 big-endian do buffer."""
    return struct.unpack(">I", buf[offset:offset+4])[0]


def s32_be(buf, offset):
    """Lê s32 big-endian do buffer."""
    return struct.unpack(">i", buf[offset:offset+4])[0]


def u16_be(buf, offset):
    """Lê u16 big-endian do buffer."""
    return struct.unpack(">H", buf[offset:offset+2])[0]


def read_float(addr):
    """Lê um float big-endian do endereço na memória do Dolphin."""
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">f", data)[0]


def read_u32(addr):
    """Lê um u32 big-endian do endereço na memória do Dolphin."""
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">I", data)[0]


def read_s32(addr):
    """Lê um s32 big-endian do endereço na memória do Dolphin."""
    data = dme.read_bytes(addr, 4)
    return struct.unpack(">i", data)[0]


def read_u16(addr):
    """Lê um u16 big-endian do endereço na memória do Dolphin."""
    data = dme.read_bytes(addr, 2)
    return struct.unpack(">H", data)[0]


def read_s8(addr):
    """Lê um s8 do endereço na memória do Dolphin."""
    data = dme.read_bytes(addr, 1)
    return struct.unpack(">b", data)[0]


def read_struct(addr, size):
    """Lê um bloco de bytes do endereço na memória do Dolphin."""
    return dme.read_bytes(addr, size)


def connect_dolphin():
    """Conecta ao Dolphin usando dme.hook(). Retorna True se sucesso."""
    if not dme.is_hooked():
        print("[*] Conectando ao Dolphin...")
        dme.hook()
        time.sleep(0.5)
    if not dme.is_hooked():
        print("[ERRO] Não foi possível conectar ao Dolphin.")
        print("       Verifique se o Dolphin está rodando com o jogo carregado.")
        return False
    print("[OK] Conectado ao Dolphin (PID: %s)" % dme.get_pid())
    return True


def print_header():
    print("=" * 70)
    print("TESTE DE LEITURA DO CANAL 1 (P2) - Rune Factory Frontier NTSC-U")
    print("=" * 70)
    print("Endereços monitorados:")
    print("  Canal 1 (P2):")
    print(f"    Base:      0x{CH1_BASE:08X}")
    print(f"    Stick X:   0x{CH1_STICK_X:08X} (+0x58)")
    print(f"    Stick Y:   0x{CH1_STICK_Y:08X} (+0x5C)")
    print(f"    devType:   0x{CH1_DEVTYPE:08X} (+0xFC)")
    print(f"    wpadErr:   0x{CH1_WPADERR:08X} (+0x104)")
    print(f"    Botões:    0x{CH1_BUTTONS:08X} (+0x2C)")
    print("  Canal 0 (P1 - referência):")
    print(f"    Base:      0x{CH0_BASE:08X}")
    print(f"    Stick X:   0x{CH0_STICK_X:08X}")
    print(f"    Stick Y:   0x{CH0_STICK_Y:08X}")
    print()
    print("Formato: float big-endian (>f) [-1.0, 1.0], centro = 0.0")
    print("Controle+C para sair.")
    print("=" * 70)
    print()


def monitor_loop():
    """Loop principal de monitoramento com timestamp."""
    last_print = 0
    last_values = None
    sample_count = 0
    start_time = time.time()
    
    # Buffers para estatísticas
    ch1_x_vals = []
    ch1_y_vals = []
    ch0_x_vals = []
    ch0_y_vals = []
    
    print("Iniciando monitoramento... (Ctrl+C para parar)")
    print()
    print(f"{'Tempo':>8}  {'CH1_X':>8} {'CH1_Y':>8} {'CH1_dev':>7} {'CH1_err':>7} {'CH1_btn':>10}  {'CH0_X':>8} {'CH0_Y':>8}")
    print("-" * 90)
    
    try:
        while True:
            loop_start = time.time()
            
            # Leitura do canal 1 (P2)
            ch1_x = read_float(CH1_STICK_X)
            ch1_y = read_float(CH1_STICK_Y)
            ch1_dev = read_s8(CH1_DEVTYPE)
            ch1_err = read_s32(CH1_WPADERR)
            ch1_btn = read_u16(CH1_BUTTONS)
            
            # Leitura do canal 0 (P1) para comparação
            ch0_x = read_float(CH0_STICK_X)
            ch0_y = read_float(CH0_STICK_Y)
            ch0_dev = read_s8(CH0_DEVTYPE)
            ch0_err = read_s32(CH0_WPADERR)
            
            # Coleta para estatísticas
            if ch1_x == ch1_x and abs(ch1_x) < 10:  # não-NaN, valor razoável
                ch1_x_vals.append(ch1_x)
            if ch1_y == ch1_y and abs(ch1_y) < 10:
                ch1_y_vals.append(ch1_y)
            if ch0_x == ch0_x and abs(ch0_x) < 10:
                ch0_x_vals.append(ch0_x)
            if ch0_y == ch0_y and abs(ch0_y) < 10:
                ch0_y_vals.append(ch0_y)
            
            current_values = (ch1_x, ch1_y, ch1_dev, ch1_err, ch1_btn, ch0_x, ch0_y)
            
            # Print a cada segundo ou se valores mudaram
            elapsed = time.time() - start_time
            if elapsed - last_print >= 1.0 or current_values != last_values:
                last_print = elapsed
                last_values = current_values
                print(f"{elapsed:8.1f}s  {ch1_x:8.4f} {ch1_y:8.4f} {ch1_dev:7d} {ch1_err:7d} 0x{ch1_btn:04X}  {ch0_x:8.4f} {ch0_y:8.4f}")
            
            sample_count += 1
            
            # Sleep para manter taxa de amostragem
            elapsed_loop = time.time() - loop_start
            sleep_time = SAMPLE_RATE - elapsed_loop
            if sleep_time > 0:
                time.sleep(sleep_time)
                
    except KeyboardInterrupt:
        pass
    except Exception as e:
        print(f"\n[ERRO] {e}")
        import traceback
        traceback.print_exc()
    
    # Estatísticas finais
    elapsed = time.time() - start_time
    print()
    print("=" * 70)
    print("ESTATÍSTICAS FINAIS")
    print("=" * 70)
    print(f"Tempo total:     {elapsed:.1f}s")
    print(f"Amostras:        {sample_count}")
    print(f"Taxa média:      {sample_count/elapsed:.1f} Hz")
    print()
    
    def stats(name, vals):
        if not vals:
            print(f"  {name}: NENHUMA AMOSTRA VÁLIDA")
            return
        valid = [v for v in vals if v == v and abs(v) < 10]
        if not valid:
            print(f"  {name}: NENHUM VALOR VÁLIDO (fora de range ou NaN)")
            return
        print(f"  {name}: min={min(valid):.4f} max={max(valid):.4f} amplitude={max(valid)-min(valid):.4f} n={len(valid)}")
    
    print("CANAL 1 (P2):")
    stats("Stick X", ch1_x_vals)
    stats("Stick Y", ch1_y_vals)
    print("CANAL 0 (P1):")
    stats("Stick X", ch0_x_vals)
    stats("Stick Y", ch0_y_vals)
    
    # Verificação de devType
    ch1_dev_final = read_s8(CH1_DEVTYPE)
    ch1_err_final = read_s32(CH1_WPADERR)
    print()
    print(f"devType final (CH1) = {ch1_dev_final}  (0=none, 1=Wiimote, 2=Classic/Nunchuk)")
    print(f"wpadErr  final (CH1) = {ch1_err_final}  (-1=erro/ausente)")
    print(f"devType final (CH0) = {read_s8(CH0_DEVTYPE)}")
    print(f"wpadErr  final (CH0) = {read_s32(CH0_WPADERR)}")
    
    # Classificação do resultado
    print()
    print("=" * 70)
    print("CLASSIFICAÇÃO DO RESULTADO")
    print("=" * 70)
    
    # Critérios
    ch1_has_data = (len(ch1_x_vals) > 0 or len(ch1_y_vals) > 0)
    ch1_moves = False
    if ch1_has_data:
        amp_x = max(ch1_x_vals) - min(ch1_x_vals) if ch1_x_vals else 0
        amp_y = max(ch1_y_vals) - min(ch1_y_vals) if ch1_y_vals else 0
        ch1_moves = amp_x > 0.1 or amp_y > 0.1
    
    ch1_dev_valid = ch1_dev_final in (1, 2)
    
    print(f"Canal 1 tem dados válidos:     {'SIM' if ch1_has_data else 'NÃO'}")
    print(f"Canal 1 mostra movimento:      {'SIM' if ch1_moves else 'NÃO'}")
    print(f"Canal 1 devType válido (1/2):  {'SIM' if ch1_dev_valid else 'NÃO'} (valor={ch1_dev_final})")
    
    if not ch1_has_data:
        result = "FAIL - Canal 1 não retorna dados (devType=0 ou wpadErr=-1?)"
    elif ch1_moves:
        result = "PASS - Canal 1 responde ao controle"
    else:
        result = "INCONCLUSIVO - Canal 1 tem dados mas sem movimento detectado"
    
    print()
    print(f"RESULTADO: {result}")
    
    return result


def main():
    print_header()
    
    if not connect_dolphin():
        return 1
    
    # Verifica se o jogo está rodando (tenta ler canal 0 que sempre existe)
    try:
        test_read = read_float(CH0_STICK_X)
        print(f"[OK] Leitura teste canal 0: stickX = {test_read:.4f}")
    except Exception as e:
        print(f"[AVISO] Leitura teste falhou: {e}")
        print("       O jogo pode não estar rodando ou endereço incorreto.")
    
    global start_time
    start_time = time.time()
    
    result = monitor_loop()
    return 0


if __name__ == "__main__":
    sys.exit(main())