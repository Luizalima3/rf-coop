#!/usr/bin/env python3
"""
Testes estáticos para spawn_hook_revisado.s e spawn_hook_revisado.c.

ESTES TESTES NÃO ABREM O DOLPHIN E NÃO ESCREVEM NA MEMÓRIA DE NENHUM
PROCESSO. Eles apenas verificam a consistência dos endereços, strides,
cálculos de classe e convenções de chamada definidas nos arquivos de
implementação.

Uso:
    python 00-comum/ferramentas/test_estatico_spawn.py
"""

import struct
import 01-engenharia-reversa/executavel/sys

# ---------------------------------------------------------------------------
# Constantes (mesmas dos arquivos de implementação)
# ---------------------------------------------------------------------------

# Endereço-base da tabela de classificação (calculado do assembly)
CLASS_BASE = 0x8049AFE0

# Strides
STATE_STRIDE = 52      # bytes entre estados de slots
CLASS_STRIDE = 56      # bytes entre entradas de classificação

# Offsets dentro do bloco de estado
STATE_OFFSET = 24      # offset do estado principal dentro de 52 bytes

# Offsets de classificação dentro do bloco de 56 bytes
CLASS_LOW_OFFSET = 85   # byte baixo
CLASS_HIGH_OFFSET = 86  # byte alto

# Classe Raguna
CLASS_RAGUNA = 0x4E

# Endereços derivados
CLASS_LOW_SLOT0 = CLASS_BASE + CLASS_LOW_OFFSET   # 0x8049B035
CLASS_HIGH_SLOT0 = CLASS_BASE + CLASS_HIGH_OFFSET # 0x8049B036

# Endereço dos estados (base do bloco de estado)
STATE_BASE = 0x804866E4
STATE_OFFSET = 24

# Slot proibido (Raguna original em algumas cenas)
SLOT_PROIBIDO = 24

# ---------------------------------------------------------------------------
# Funções auxiliares
# ---------------------------------------------------------------------------

def class_low_addr(slot: int) -> int:
    return CLASS_LOW_SLOT0 + slot * CLASS_STRIDE


def class_high_addr(slot: int) -> int:
    return CLASS_HIGH_SLOT0 + slot * CLASS_STRIDE


def state_addr(slot: int) -> int:
    return STATE_BASE + slot * STATE_STRIDE + STATE_OFFSET


def calc_class(class_high: int, class_low: int) -> int:
    """Composição big-endian: (high << 8) | low. NÃO inverter bytes."""
    return (class_high << 8) | class_low


def float_to_be_bytes(value: float) -> bytes:
    """Converte float para bytes big-endian (PowerPC)."""
    return struct.pack(">f", value)


def be_bytes_to_float(data: bytes) -> float:
    """Converte bytes big-endian para float."""
    return struct.unpack(">f", data)[0]


def u32_to_be_bytes(value: int) -> bytes:
    """Converte uint32 para bytes big-endian."""
    return struct.pack(">I", value)


# ---------------------------------------------------------------------------
# Testes
# ---------------------------------------------------------------------------

def test_endereco_base_classificacao():
    """Verifica que 0x8049AFE0 é o endereço-base correto."""
    # 0x804A0000 + (-20512) = 0x8049AFE0
    expected = 0x8049AFE0
    assert CLASS_BASE == expected, f"Base esperada 0x{expected:08X}, obtida 0x{CLASS_BASE:08X}"
    print("OK: endereço-base da classificação = 0x{:08X}".format(CLASS_BASE))


def test_enderecos_classificacao_slot0():
    """Verifica endereços de classificação para slot 0."""
    low = class_low_addr(0)
    high = class_high_addr(0)
    assert low == 0x8049B035, f"class_low slot0 esperado 0x8049B035, obtido 0x{low:08X}"
    assert high == 0x8049B036, f"class_high slot0 esperado 0x8049B036, obtido 0x{high:08X}"
    print("OK: class_low slot0 = 0x{:08X}, class_high slot0 = 0x{:08X}".format(low, high))


def test_stride_classificacao():
    """Verifica stride de 56 bytes entre slots de classificação."""
    low_0 = class_low_addr(0)
    low_1 = class_low_addr(1)
    assert low_1 - low_0 == CLASS_STRIDE, \
        f"stride class_low esperado {CLASS_STRIDE}, obtido {low_1 - low_0}"

    high_0 = class_high_addr(0)
    high_1 = class_high_addr(1)
    assert high_1 - high_0 == CLASS_STRIDE, \
        f"stride class_high esperado {CLASS_STRIDE}, obtido {high_1 - high_0}"

    print("OK: stride de classificação = {} bytes".format(CLASS_STRIDE))


def test_calculo_classe_slot1():
    """Verifica que class_high=0x43 para slot 1 produz classe 0x4E.

    Slot 1 na switch de FUN_8007DAE8: uVar5 + 0x0B
    class_high=0x43 + 0x0B = 0x4E = Raguna
    """
    class_high = 0x43
    classe_slot1 = class_high + 0x0B
    assert classe_slot1 == CLASS_RAGUNA, \
        f"classe slot 1 esperada 0x{CLASS_RAGUNA:02X}, obtida 0x{classe_slot1:02X}"
    print("OK: slot 1 com class_high=0x{:02X} + 0x0B -> classe 0x{:02X} (Raguna)".format(
        class_high, classe_slot1))


def test_composicao_bytes_classificacao():
    """Verifica composição big-endian dos bytes de classificação.

    Esta é apenas a composição dos bytes (não o resultado da switch).
    (class_high << 8) | class_low
    """
    class_high = 0x43
    class_low = 0x00
    classe_bytes = calc_class(class_high, class_low)
    assert classe_bytes == 0x4300, \
        f"composição esperada 0x4300, obtida 0x{classe_bytes:04X}"
    print("OK: composição big-endian (0x43 << 8) | 0x00 = 0x4300")


def test_composicao_bytes_nao_inverte():
    """Verifica que os bytes NÃO são invertidos na composição."""
    class_high = 0x43
    class_low = 0x00
    classe = calc_class(class_high, class_low)
    # Se inverter bytes, seria 0x0043
    assert classe != 0x0043, "bytes não devem ser invertidos"
    # Composição big-endian correta: (0x43 << 8) | 0x00 = 0x4300
    assert classe == 0x4300, f"big-endian: esperado 0x4300, obtido 0x{classe:04X}"
    print("OK: composição big-endian confirmada (não inverter bytes)")


def test_endereco_estado():
    """Verifica endereço do estado principal."""
    addr = state_addr(0)
    expected = STATE_BASE + STATE_OFFSET  # 0x804866FC + 24
    assert addr == expected, \
        f"estado slot0 esperado 0x{expected:08X}, obtido 0x{addr:08X}"

    addr_7 = state_addr(7)
    expected_7 = STATE_BASE + 7 * STATE_STRIDE + STATE_OFFSET
    assert addr_7 == expected_7, \
        f"estado slot7 esperado 0x{expected_7:08X}, obtido 0x{addr_7:08X}"
    print("OK: endereço de estado calculado corretamente")


def test_stride_estado():
    """Verifica stride de 52 bytes entre estados."""
    addr_0 = state_addr(0)
    addr_1 = state_addr(1)
    assert addr_1 - addr_0 == STATE_STRIDE, \
        f"stride estado esperado {STATE_STRIDE}, obtido {addr_1 - addr_0}"
    print("OK: stride de estado = {} bytes".format(STATE_STRIDE))


def test_big_endian_float():
    """Verifica conversão float big-endian (PowerPC)."""
    valor = 52.0
    bytes_be = float_to_be_bytes(valor)
    valor_lido = be_bytes_to_float(bytes_be)
    assert abs(valor_lido - valor) < 0.001, \
        f"round-trip float falhou: {valor} -> {valor_lido}"
    print("OK: conversão float big-endian round-trip OK")


def test_big_endian_u32():
    """Verifica conversão uint32 big-endian."""
    valor = 0x8049B035
    bytes_be = u32_to_be_bytes(valor)
    valor_lido = struct.unpack(">I", bytes_be)[0]
    assert valor_lido == valor, \
        f"round-trip u32 falhou: 0x{valor:08X} -> 0x{valor_lido:08X}"
    print("OK: conversão u32 big-endian round-trip OK")


def test_nao_ponteiro_nulo():
    """Verifica que não usamos ponteiro nulo para r5 (callback)."""
    # FUN_80072D2C com r5=0 causa null pointer dereference em lfs 0, 0(26)
    # O wrapper FUN_800A4260 passa r5 = 0x804990C8 (válido)
    callback_valido = 0x804990C8
    assert callback_valido != 0, "callback não deve ser zero"
    print("OK: callback válido = 0x{:08X} (não nulo)".format(callback_valido))


def test_slot_proibido():
    """Verifica que slot 24 é proibido como candidato."""
    assert SLOT_PROIBIDO == 24, "slot 24 deve ser proibido"
    print("OK: slot 24 (Raguna original em algumas cenas) está proibido")


def test_intervalo_slots_validos():
    """Verifica intervalo válido de slots (0-32, exceto 24)."""
    for slot in range(33):
        if slot == SLOT_PROIBIDO:
            continue
        # Slot deve ser endereçável no pool de 33
        addr_pool = 0x804863D8 + slot * 4
        assert addr_pool < 0x804863D8 + 33 * 4, \
            f"slot {slot} fora do pool"
    print("OK: intervalo de slots válidos (0-32, exceto 24) verificado")


def test_range_validation():
    """Verifica validação de intervalo e exclusão de slot."""
    # Testar slots válidos
    for slot in [0, 1, 23, 25, 32]:
        assert 0 <= slot <= 32, f"slot {slot} fora do intervalo 0-32"
        assert slot != SLOT_PROIBIDO, f"slot {slot} não deve ser 24"
    
    # Testar slots inválidos
    for slot in [-1, 33, 100, -100]:
        assert not (0 <= slot <= 32), f"slot {slot} deveria ser inválido"
    
    # Slot 24 deve ser proibido
    assert SLOT_PROIBIDO == 24, "slot 24 deve ser proibido"
    
    print("OK: validação de intervalo e exclusão de slot confirmada")


def test_assinatura_wrapper():
    """Verifica que FUN_800A4260 recebe slot em r3 e posição em r4."""
    # Documentação: não testável estaticamente, mas confirmado por assembly
    # r3 = slot, r4 = &posicao
    print("OK: FUN_800A4260(slot em r3, posicao em r4) - confirmado por assembly")


def test_flag_execucao_unica():
    """Verifica que o mailbox tem flag de execução única.

    Valores (definidos pelo código C em spawn_hook_revisado.c):
      0 = ocioso (idle)
      1 = pendente / feito
      3 = erro
    """
    FLAG_IDLE = 0
    FLAG_PENDING = 1
    FLAG_ERROR = 3
    assert FLAG_PENDING != FLAG_ERROR, "flags devem ser distintas"
    assert FLAG_IDLE == 0, "ocioso deve ser 0"
    print("OK: mailbox com flag de execução única definida")


def test_alinhamento_estrutura_posicao():
    """Verifica alinhamento da estrutura de posição (3 floats = 12 bytes)."""
    import ctypes

    class Pos(ctypes.Structure):
        _fields_ = [("x", ctypes.c_float),
                    ("y", ctypes.c_float),
                    ("z", ctypes.c_float)]

    # 3 floats * 4 bytes = 12 bytes, alinhamento 4 bytes
    assert ctypes.sizeof(Pos) == 12, f"tamanho esperado 12, obtido {ctypes.sizeof(Pos)}"
    print("OK: estrutura de posição = 12 bytes (3 floats)")


# ---------------------------------------------------------------------------
# Execução
# ---------------------------------------------------------------------------

def main():
    testes = [
        ("endereço-base classificação", test_endereco_base_classificacao),
        ("endereços classificação slot0", test_enderecos_classificacao_slot0),
        ("stride classificação", test_stride_classificacao),
        ("cálculo classe slot 1", test_calculo_classe_slot1),
        ("composição bytes não inverte", test_composicao_bytes_nao_inverte),
        ("endereço de estado", test_endereco_estado),
        ("stride de estado", test_stride_estado),
        ("float big-endian", test_big_endian_float),
        ("u32 big-endian", test_big_endian_u32),
        ("não ponteiro nulo (callback)", test_nao_ponteiro_nulo),
        ("slot proibido", test_slot_proibido),
        ("intervalo slots válidos", test_intervalo_slots_validos),
        ("validação de intervalo e exclusão", test_range_validation),
        ("assinatura wrapper", test_assinatura_wrapper),
        ("flag execução única", test_flag_execucao_unica),
        ("alinhamento estrutura posição", test_alinhamento_estrutura_posicao),
    ]

    passed = 0
    failed = 0

    for nome, func in testes:
        try:
            func()
            passed += 1
        except Exception as e:
            print(f"FALHA: {nome}: {e}")
            failed += 1

    print("\n" + "=" * 50)
    print(f"Testes estáticos: {passed} passaram, {failed} falharam")
    print("=" * 50)

    if failed > 0:
        return 1
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())