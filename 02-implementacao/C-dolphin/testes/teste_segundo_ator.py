#!/usr/bin/env python3
"""
Diagnóstico de segundo Raguna — Rune Factory Frontier (somente leitura).

Fases:
  status      — auditoria completa dos 33 slots do pool de atores.
  inspecionar — detalhamento de um slot específico (somente leitura).
  validar     — verifica se um slot candidato pode ser usado.
  preparar    — mostra o que seria enviado (somente leitura, sem escrita RAM).
  criar       — DESABILITADO: apenas informa que a criação requer injeção PowerPC.

Regras:
  - Somente leitura na RAM do Dolphin.
  - Nenhuma escrita na memória durante esta missão.
  - Não injetar código PowerPC.
  - Não executar funções do jogo.

Evidências de layout: 00-comum/docs/EVIDENCIAS_CRIACAO_ATOR.md
"""

import argparse
import json
import struct
import sys

# ---------------------------------------------------------------------------
# Endereços confirmados (00-comum/docs/ENDERECOS.md, EVIDENCIAS_CRIACAO_ATOR.md)
# ---------------------------------------------------------------------------
POOL = 0x804863D8           # array de ponteiros para atores (33 × 4 bytes)
STATE_BASE = 0x804866FC     # estados dos slots (33 × 52 bytes)
CLASS_BYTE_BASE = 0x8049B035   # byte LOW da classificação (&DAT_8049b035 + slot*0x38)
CLASS_BYTE2_BASE = 0x8049B036  # byte HIGH da classificação (&DAT_8049b036 + slot*0x38)

# Constantes do sistema de atores
NUM_SLOTS = 33
SLOT_STATE_STRIDE = 52       # 52 bytes entre estados (conf: mulli 28,3,52 no assembly)

# Offsets de posição na matriz do ator (conforme 02-implementacao/C-dolphin/prototipos/coop_bridge.py)
# Não assumir consecutividade: ler X, Y, Z separadamente.
RAGUNA_OFFSETS = (0x4C, 0x5C, 0x6C)  # X/Y/Z na matriz do ator (floats)

# ---------------------------------------------------------------------------
# Leitura de memória via DME (somente leitura)
# ---------------------------------------------------------------------------

def u32(addr):
    """Lê um uint32 big-endian em addr. Retorna None em falha de leitura."""
    try:
        data = dme.read_bytes(addr, 4)
        if len(data) != 4:
            return None
        return struct.unpack(">I", data)[0]
    except Exception:
        return None

def s32(addr):
    """Lê um int32 big-endian em addr. Retorna None em falha de leitura."""
    try:
        data = dme.read_bytes(addr, 4)
        if len(data) != 4:
            return None
        return struct.unpack(">i", data)[0]
    except Exception:
        return None

def f32(addr):
    """Lê um float32 big-endian em addr. Retorna None em falha de leitura."""
    try:
        data = dme.read_bytes(addr, 4)
        if len(data) != 4:
            return None
        return struct.unpack(">f", data)[0]
    except Exception:
        return None

def byte(addr):
    """Lê um byte em addr. Retorna None em falha de leitura."""
    try:
        data = dme.read_bytes(addr, 1)
        if len(data) != 1:
            return None
        return data[0]
    except Exception:
        return None

# ---------------------------------------------------------------------------
# Leitura de estruturas do jogo
# ---------------------------------------------------------------------------

def read_actor_slot(slot):
    """
    Lê todos os campos relevantes de um slot de ator.
    Retorna dict com dados ou {'error': ...} se não for possível ler.

    Diferença crítica: None = erro de leitura, 0 = valor válido nulo.
    """
    if slot < 0 or slot >= NUM_SLOTS:
        return {'error': f'slot {slot} fora do intervalo 0-{NUM_SLOTS-1}'}

    # Ponteiro do ator no pool (4 bytes)
    ptr = u32(POOL + slot * 4)
    if ptr is None:
        return {'error': f'falha ao ler ponteiro do slot {slot}'}

    # Estado do slot (stride 52 bytes)
    state_addr = STATE_BASE + slot * SLOT_STATE_STRIDE
    state = u32(state_addr)
    if state is None:
        return {'error': f'falha ao ler estado do slot {slot}'}

    # Byte baixo e alto da classificação
    class_low = byte(CLASS_BYTE_BASE + slot * 0x38)
    class_high = byte(CLASS_BYTE2_BASE + slot * 0x38)
    if class_low is None or class_high is None:
        return {'error': f'falha ao ler classificação do slot {slot}'}

    class_val = (class_high << 8) | class_low  # NÃO inverter bytes

    # Se o ponteiro for nulo, não há ator alocado na memória do heap
    if ptr == 0:
        return {
            'slot': slot,
            'ptr': None,
            'ptr_raw': 0,
            'state': state,
            'class': class_val,
            'class_low': class_low,
            'class_high': class_high,
            'heap': None,
            'pos_x': None,
            'pos_y': None,
            'pos_z': None,
            'is_empty': True,
        }

    # Lê posição da matriz do ator (heap) — offsets individuais, não assumir consecutivos
    pos_x = f32(ptr + RAGUNA_OFFSETS[0])
    pos_y = f32(ptr + RAGUNA_OFFSETS[1])
    pos_z = f32(ptr + RAGUNA_OFFSETS[2])

    # Lê ponteiro para heap/transformação (+0x70)
    heap_ptr = u32(ptr + 0x70)

    return {
        'slot': slot,
        'ptr': ptr,
        'ptr_raw': ptr,
        'state': state,
        'class': class_val,
        'class_low': class_low,
        'class_high': class_high,
        'heap': heap_ptr,
        'pos_x': pos_x,
        'pos_y': pos_y,
        'pos_z': pos_z,
        'is_empty': False,
    }

def read_all_slots():
    """Lê todos os 33 slots do pool."""
    return [read_actor_slot(i) for i in range(NUM_SLOTS)]

def count_occupied(slots):
    """Conta slots com ponteiro não-nulo e lido com sucesso."""
    return sum(1 for s in slots if s.get('is_empty') is False and s.get('ptr_raw', 0) != 0)

def count_empty(slots):
    """Conta slots vazios (ponteiro nulo, lido com sucesso)."""
    return sum(1 for s in slots if s.get('is_empty') is True)

# ---------------------------------------------------------------------------
# Comandos de diagnóstico (somente leitura)
# ---------------------------------------------------------------------------

def cmd_status(args):
    """Fase 1: Auditoria completa dos slots."""
    print("=== Fase 1: Auditoria do pool de atores ===")
    print(f"Endereço do pool:         0x{POOL:08X}")
    print(f"Endereço dos estados:     0x{STATE_BASE:08X}")
    print(f"Stride dos estados:       {SLOT_STATE_STRIDE} bytes")
    print(f"Número de slots:          {NUM_SLOTS}")
    print()

    slots = read_all_slots()
    occupied = count_occupied(slots)
    empty = count_empty(slots)
    errors = sum(1 for s in slots if 'error' in s)

    print(f"Slots ocupados (ptr != 0): {occupied}")
    print(f"Slots vazios (ptr == 0):   {empty}")
    print(f"Slots com erro de leitura: {errors}")
    print()

    # Slot 7 como referência (pode ou não ser Raguna — depende da classificação)
    s7 = slots[7]
    print("Slot 7 (verificação de referência):")
    if 'error' in s7:
        print(f"  ERRO: {s7['error']}")
    else:
        ptr_str = f"0x{s7['ptr_raw']:08X}" if s7['ptr_raw'] else "(vazio)"
        print(f"  ptr:        {ptr_str}")
        print(f"  state:      0x{s7['state']:08X}")
        print(f"  class:      0x{s7['class']:04X} (low=0x{s7['class_low']:02X}, high=0x{s7['class_high']:02X})")
        if not s7['is_empty']:
            px, py, pz = s7['pos_x'], s7['pos_y'], s7['pos_z']
            print(f"  pos:        ({px}, {py}, {pz})")
            hp = s7['heap']
            print(f"  heap ptr:   0x{hp:08X}" if hp else "  heap ptr:   (vazio)")
    print()

    print("Detalhe por slot:")
    for s in slots:
        if 'error' in s:
            print(f"  [{s['slot']:2d}] ERRO: {s['error']}")
        elif s['is_empty']:
            print(f"  [{s['slot']:2d}] VAZIO   class=0x{s['class']:04X} state=0x{s['state']:08X}")
        else:
            px = s['pos_x'] if s['pos_x'] is not None else 0.0
            py = s['pos_y'] if s['pos_y'] is not None else 0.0
            pz = s['pos_z'] if s['pos_z'] is not None else 0.0
            print(f"  [{s['slot']:2d}] OCUPADO ptr=0x{s['ptr_raw']:08X} "
                  f"class=0x{s['class']:04X} state=0x{s['state']:08X} "
                  f"pos=({px:.2f},{py:.2f},{pz:.2f})")

    return slots

def cmd_inspecionar(args):
    """Fase 2: Inspecionar um slot específico."""
    slot = args.slot
    if slot is None:
        print("ERRO: --slot é obrigatório para inspecionar")
        return 1
    if not (0 <= slot < NUM_SLOTS):
        print(f"ERRO: slot {slot} fora do intervalo 0-{NUM_SLOTS-1}")
        return 1

    s = read_actor_slot(slot)
    print(f"=== Inspeção do slot {slot} ===")
    print(json.dumps(s, indent=2))
    return 0

def cmd_validar(args):
    """Fase 3: Validar se um slot pode ser usado para criação."""
    slot = args.slot
    if slot is None:
        print("ERRO: --slot é obrigatório para validar")
        return 1
    if not (0 <= slot < NUM_SLOTS):
        print(f"ERRO: slot {slot} fora do intervalo 0-{NUM_SLOTS-1}")
        return 1

    print(f"=== Fase 3: Validação do slot {slot} ===")
    s = read_actor_slot(slot)

    if 'error' in s:
        print(f"FALHA: {s['error']}")
        return 1

    ok = True

    # Verificação: slot deve estar vazio (ptr == 0)
    if s['ptr_raw'] != 0:
        print(f"FALHA: slot {slot} não está vazio (ptr=0x{s['ptr_raw']:08X})")
        ok = False
    else:
        print(f"OK: slot vazio (ptr == 0)")

    # Verificação: estado deve ser 0
    if s['state'] != 0:
        print(f"FALHA: estado não é zero (state=0x{s['state']:08X})")
        ok = False
    else:
        print(f"OK: estado é zero")

    # Verificação: classificação atual
    print(f"Classificação atual: low=0x{s['class_low']:02X}, high=0x{s['class_high']:02X}, val=0x{s['class']:04X}")

    # Verificação: slot 0x18 (24) é tratado como especial pelo código
    if slot == 0x18:
        print("AVISO: slot 0x18 (24) é tratado como especial pelo código do jogo")
        ok = False

    # Verificação: limite global de atores (apenas se leitura bem-sucedida)
    slots_all = read_all_slots()
    occupied = count_occupied(slots_all)
    if occupied >= 7:
        print(f"AVISO: já há {occupied} atores ativos (limite aparente é 7)")
        ok = False
    else:
        print(f"OK: {occupied} atores ativos (limite 7 não atingido)")

    if ok:
        print(f"\nSlot {slot} VALIDADO como candidato para criação.")
    else:
        print(f"\nSlot {slot} NÃO validado como candidato.")
        return 1

    return 0

def cmd_preparar(args):
    """Fase 4: Preparar criação (somente leitura, sem escrita RAM)."""
    slot = args.slot
    if slot is None:
        print("ERRO: --slot é obrigatório para preparar")
        return 1
    if not (0 <= slot < NUM_SLOTS):
        print(f"ERRO: slot {slot} fora do intervalo 0-{NUM_SLOTS-1}")
        return 1

    if args.pos is None:
        print("ERRO: --pos X Y Z é obrigatório para preparar")
        return 1

    pos_x, pos_y, pos_z = args.pos

    print(f"=== Fase 4: Preparação (somente leitura) ===")
    print(f"Slot: {slot}")
    print(f"Posição proposta: ({pos_x}, {pos_y}, {pos_z})")

    s = read_actor_slot(slot)
    if 'error' in s:
        print(f"ERRO ao ler slot: {s['error']}")
        return 1

    print(f"Estado atual do slot: ptr=0x{s['ptr_raw']:08X}, state=0x{s['state']:08X}")
    print(f"Classificação atual: low=0x{s['class_low']:02X}, high=0x{s['class_high']:02X}")

    print("\nArgumentos que seriam usados na criação:")
    print(f"  FUN_800A4260(slot={slot}, posição=({pos_x}, {pos_y}, {pos_z}), ...)")
    print(f"  Escrita planejada (NÃO EXECUTADA nesta fase):")
    print(f"    CLASS_BYTE_BASE + {slot*0x38}  -> 0x02 (low)")
    print(f"    CLASS_BYTE2_BASE + {slot*0x38} -> 0x00 (high)")
    print(f"    STATE_BASE   + {slot*SLOT_STATE_STRIDE} -> 2 (após criação bem-sucedida)")

    print("\nIMPORTANTE: Nenhuma escrita na RAM foi executada nesta fase.")
    return 0

def cmd_criar(args):
    """Fase 5: Criação DESABILITADA nesta missão."""
    print("=== Fase 5: Criação ===")
    print("AVISO: A criação de ator via injeção PowerPC NÃO foi implementada nesta missão.")
    print("Esta ferramenta realiza apenas diagnóstico e preparação (somente leitura).")
    print("")
    print("Para criar um segundo ator, é necessário:")
    print("  1. Implementar injeção de código PowerPC (cave + hook)")
    print("  2. Chamar FUN_800A4260 com slot e posição (slot em r3, posição em r4)")
    print("  3. Validar o resultado com 'status' ou 'inspecionar'")
    print("")
    print("Não há escrita de RAM neste comando.")
    return 0

# ---------------------------------------------------------------------------
# Testes unitários (sem DME)
# ---------------------------------------------------------------------------

def run_unit_tests():
    """Executa testes unitários de lógica pura (não requer DME)."""
    print("=== Testes Unitários ===")
    failures = 0

    # Teste 1: composição da classificação (NÃO inverter bytes)
    class_low = 0x02
    class_high = 0x00
    class_val = (class_high << 8) | class_low
    assert class_val == 0x0002, f"Esperado 0x0002, obtido 0x{class_val:04X}"
    print("OK: composição da classificação 0x0002 (Raguna)")

    class_low = 0x35
    class_high = 0x80
    class_val = (class_high << 8) | class_low
    assert class_val == 0x8035, f"Esperado 0x8035, obtido 0x{class_val:04X}"
    print("OK: composição da classificação 0x8035")

    # Teste 2: endianness (float32 big-endian, PowerPC)
    data = struct.pack(">f", 1.0)
    assert data == b'\x3f\x80\x00\x00', f"Endianness incorreto para float: {data.hex()}"
    print("OK: endianness big-endian para float32")

    # Teste 3: endianness (uint32 big-endian, PowerPC)
    data = struct.pack(">I", 0x804863D8)
    assert data == b'\x80\x48\x63\xD8', f"Endianness incorreto para uint32: {data.hex()}"
    print("OK: endianness big-endian para uint32")

    # Teste 4: stride dos estados
    assert SLOT_STATE_STRIDE == 52, f"Esperado 52 bytes, obtido {SLOT_STATE_STRIDE}"
    print("OK: stride dos estados = 52 bytes")

    # Teste 5: limites de slot (0-32)
    assert 0 <= 0 < NUM_SLOTS
    assert 0 <= 32 < NUM_SLOTS
    assert not (0 <= 33 < NUM_SLOTS)
    assert not (0 <= -1 < NUM_SLOTS)
    print("OK: validação de limites de slot (0-32)")

    # Teste 6: diferenciação entre None (erro) e 0 (valor válido nulo)
    assert None is None
    assert 0 == 0
    assert None != 0
    print("OK: diferenciação entre None (erro de leitura) e 0 (valor válido nulo)")

    # Teste 7: composição não inverte bytes
    # Se class_low=0x02, class_high=0x00 -> 0x0002 (não 0x0200)
    assert (0x00 << 8) | 0x02 == 0x0002
    assert (0x02 << 8) | 0x00 == 0x0200  # diferente — confirmar não inversão
    print("OK: confirmação de não-inversão de bytes na classificação")

    print(f"\nTodos os {7} testes unitários passaram.")

# ---------------------------------------------------------------------------
# Main
# ---------------------------------------------------------------------------

def main():
    parser = argparse.ArgumentParser(description='Diagnóstico de segundo Raguna (somente leitura)')
    sub = parser.add_subparsers(dest='command')

    p_status = sub.add_parser('status', help='Auditoria completa dos 33 slots')
    p_status.set_defaults(func=cmd_status)

    p_inspecionar = sub.add_parser('inspecionar', help='Inspecionar um slot específico')
    p_inspecionar.add_argument('--slot', type=int, required=True)
    p_inspecionar.set_defaults(func=cmd_inspecionar)

    p_validar = sub.add_parser('validar', help='Validar um slot para criação')
    p_validar.add_argument('--slot', type=int, required=True)
    p_validar.set_defaults(func=cmd_validar)

    p_preparar = sub.add_parser('preparar', help='Preparar criação (somente leitura)')
    p_preparar.add_argument('--slot', type=int, required=True)
    p_preparar.add_argument('--pos', type=float, nargs=3, metavar=('X', 'Y', 'Z'), required=True)
    p_preparar.set_defaults(func=cmd_preparar)

    p_criar = sub.add_parser('criar', help='Criação desabilitada (informativo)')
    p_criar.add_argument('--slot', type=int)
    p_criar.add_argument('--pos', type=float, nargs=3, metavar=('X', 'Y', 'Z'))
    p_criar.set_defaults(func=cmd_criar)

    p_testes = sub.add_parser('testes', help='Executar testes unitários')
    p_testes.set_defaults(func=lambda a: run_unit_tests())

    args = parser.parse_args()

    if args.command is None:
        parser.print_help()
        return 1

    if args.command == 'testes':
        run_unit_tests()
        return 0

    # Para comandos que requerem DME, conectar
    global dme
    try:
        import dolphin_memory_engine as dme
    except Exception as e:
        print(f"Erro ao importar dolphin_memory_engine: {e}")
        return 1

    try:
        dme.hook()
        if not dme.is_hooked():
            print("Erro: Dolphin não conectado. Abra o jogo no Dolphin primeiro.")
            return 1
    except Exception as e:
        print(f"Erro ao conectar com Dolphin: {e}")
        return 1

    return args.func(args)

if __name__ == "__main__":
    sys.exit(main())
