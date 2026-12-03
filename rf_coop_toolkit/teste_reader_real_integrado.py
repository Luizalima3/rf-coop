#!/usr/bin/env python3
"""Teste integrado: derivar() usando classe Reader real e dump offline.

Valida a integração completa: Reader real + dump offline + derivar().
O dump deve conter a estrutura completa que derivar() espera:
- Pool em POOL = 0x804863D8
- Ator com ponteiro para container em +0x70
- Container com base em +0x38 e stride em +0x3C
- Entidade em base + child_index * stride
- Coordenadas em +0x0C, +0x1C, +0x2C
- Callback em +0x5C

Exige: derivar() deve retornar FOUND com exatamente 1 candidato.
UNKNOWN_SOURCE não é tratado como sucesso.
"""

import math
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from resolver_entidade_v9 import (
    Reader, derivar,
    FOUND, NOT_FOUND, INVALID_POINTER, UNKNOWN_SOURCE, MULTIPLE_CANDIDATES,
    POOL, POOL_N, DEFAULT_CHILD_INDEX, CHILD_STRIDE_MAX,
)

MEM1_MIN = 0x80000000
MEM1_MAX = 0x81700000


def create_full_dump():
    """Cria dump completo com a estrutura que derivar() espera."""
    # Dump grande o suficiente para conter pool, ator, container e entidade
    data = bytearray(0x1000000)  # 16 MB

    # Endereços (todos dentro de MEM1)
    pool_addr = POOL                      # 0x804863D8
    actor_addr = MEM1_MIN + 0x500000      # 0x80500000
    container_addr = MEM1_MIN + 0x501000  # 0x80501000
    base_addr = MEM1_MIN + 0x510000       # 0x80510000
    stride = 0xC8                         # 200 bytes
    ent_addr = base_addr + DEFAULT_CHILD_INDEX * stride  # 0x80513C00
    callback_addr = 0x8007C164

    # --- Pool: slot 0 aponta para o ator ---
    struct.pack_into(">I", data, pool_addr - MEM1_MIN, actor_addr)
    # Slots 1-32 permanecem zero (vazios)

    # --- Ator: +0x70 aponta para o container ---
    struct.pack_into(">I", data, actor_addr - MEM1_MIN + 0x70, container_addr)

    # --- Container: +0x38 = base, +0x3C = stride ---
    struct.pack_into(">I", data, container_addr - MEM1_MIN + 0x38, base_addr)
    struct.pack_into(">I", data, container_addr - MEM1_MIN + 0x3C, stride)

    # --- Entidade: coordenadas e callback ---
    struct.pack_into(">f", data, ent_addr - MEM1_MIN + 0x0C, 10.5)   # X
    struct.pack_into(">f", data, ent_addr - MEM1_MIN + 0x1C, 20.3)   # Y
    struct.pack_into(">f", data, ent_addr - MEM1_MIN + 0x2C, 30.7)   # Z
    struct.pack_into(">I", data, ent_addr - MEM1_MIN + 0x5C, callback_addr)

    return data, {
        "pool_addr": pool_addr,
        "actor_addr": actor_addr,
        "container_addr": container_addr,
        "base_addr": base_addr,
        "stride": stride,
        "ent_addr": ent_addr,
        "callback_addr": callback_addr,
    }


def test_derivar_with_reader_real():
    """Teste integrado: derivar() com Reader real + dump offline."""
    print("Teste integrado: derivar() com Reader real e dump offline")
    print("=" * 60)

    # Criar dump completo
    dump_data, addrs = create_full_dump()
    print(f"\nDump criado: {len(dump_data)} bytes")
    print(f"Pool: 0x{addrs['pool_addr']:08X}")
    print(f"Ator: 0x{addrs['actor_addr']:08X}")
    print(f"Container: 0x{addrs['container_addr']:08X}")
    print(f"Base: 0x{addrs['base_addr']:08X}, Stride: 0x{addrs['stride']:X}")
    print(f"Entidade: 0x{addrs['ent_addr']:08X}")
    print(f"Callback: 0x{addrs['callback_addr']:08X}")

    # Criar Reader real (não DumpReader)
    reader = Reader(data=dump_data, base=MEM1_MIN)

    # Executar derivar() com Reader real
    print("\n--- Executando derivar() ---")
    estado, candidatos, invalidos = derivar(reader, child_index=DEFAULT_CHILD_INDEX)

    print(f"Estado: {estado}")
    print(f"Candidatos: {len(candidatos)}")
    print(f"Inválidos: {len(invalidos)}")

    # VALIDAÇÃO RÍGIDA: deve retornar FOUND com exatamente 1 candidato
    assert estado == FOUND, f"FALHA: esperado FOUND, obteve {estado}"
    assert len(candidatos) == 1, f"FALHA: esperado 1 candidato, obteve {len(candidatos)}"
    assert len(invalidos) == 0, f"FALHA: esperado 0 inválidos, obteve {len(invalidos)}"

    cand = candidatos[0]
    print(f"\nCandidato válido encontrado:")
    print(f"  slot = {cand['slot']} (esperado: 0)")
    print(f"  ator = 0x{cand['ator']:08X} (esperado: 0x{addrs['actor_addr']:08X})")
    print(f"  container = 0x{cand['container']:08X} (esperado: 0x{addrs['container_addr']:08X})")
    print(f"  base = 0x{cand['base']:08X} (esperado: 0x{addrs['base_addr']:08X})")
    print(f"  stride = 0x{cand['stride']:X} (esperado: 0xC8)")
    print(f"  entidade = 0x{cand['entidade']:08X} (esperado: 0x{addrs['ent_addr']:08X})")
    print(f"  X = {cand['xyz'][0]:.2f} (esperado: 10.50)")
    print(f"  Y = {cand['xyz'][1]:.2f} (esperado: 20.30)")
    print(f"  Z = {cand['xyz'][2]:.2f} (esperado: 30.70)")
    print(f"  callback = 0x{cand['callback']:08X} (esperado: 0x8007C164)")

    # Validar valores
    assert cand['slot'] == 0
    assert cand['ator'] == addrs['actor_addr']
    assert cand['container'] == addrs['container_addr']
    assert cand['base'] == addrs['base_addr']
    assert cand['stride'] == addrs['stride']
    assert cand['entidade'] == addrs['ent_addr']
    assert abs(cand['xyz'][0] - 10.5) < 0.01
    assert abs(cand['xyz'][1] - 20.3) < 0.01
    assert abs(cand['xyz'][2] - 30.7) < 0.01
    assert cand['callback'] == addrs['callback_addr']
    assert cand['indice'] == DEFAULT_CHILD_INDEX

    print("\n[OK] derivar() retornou FOUND com exatamente 1 candidato!")
    print("[OK] Integração Reader real + dump offline + derivar() validada!")
    return True


def test_derivar_with_empty_dump():
    """Teste: dump vazio deve retornar UNKNOWN_SOURCE."""
    print("\n--- Teste: dump vazio ---")
    empty_reader = Reader(data=b"", base=MEM1_MIN)
    estado, candidatos, invalidos = derivar(empty_reader)
    print(f"Estado: {estado} (esperado: UNKNOWN_SOURCE)")
    assert estado == UNKNOWN_SOURCE, f"FALHA: esperado UNKNOWN_SOURCE, obteve {estado}"
    print("[OK] Dump vazio retorna UNKNOWN_SOURCE corretamente!")
    return True


def test_derivar_with_wrong_index():
    """Teste: índice alternativo ainda encontra candidato (coordenadas zero são válidas)."""
    print("\n--- Teste: índice alternativo (child_index=5) ---")
    dump_data, addrs = create_full_dump()
    reader = Reader(data=dump_data, base=MEM1_MIN)
    estado, candidatos, invalidos = derivar(reader, child_index=5)
    print(f"Estado: {estado} (candidatos: {len(candidatos)})")
    # Como o dump tem zeros em todas as posições não escritas,
    # base + 5*stride também tem coordenadas válidas (0.0), então FOUND é esperado.
    # O importante é que o Reader real funciona com qualquer índice.
    assert estado == FOUND, f"FALHA: esperado FOUND, obteve {estado}"
    print("[OK] Índice alternativo funciona com Reader real!")
    return True


if __name__ == "__main__":
    test_derivar_with_reader_real()
    test_derivar_with_empty_dump()
    test_derivar_with_wrong_index()
    print("\n" + "=" * 60)
    print("[OK] TODOS OS TESTES INTEGRADOS PASSARAM!")
    print("[OK] Interface Reader real + dump offline + derivar() validada!")