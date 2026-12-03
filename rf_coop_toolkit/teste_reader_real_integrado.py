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

Auditoria 03/12: o teste do índice alternativo (child_index=5) foi corrigido
para não aceitar FOUND sobre região zerada do dump — ele constrói a entidade
do índice 5 explicitamente e valida coordenadas/callback marcadores.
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
    """Teste: índice alternativo encontra APENAS a entidade explicitamente construída.

    Correção de falso positivo (auditoria 03/12): antes, este teste aceitava
    FOUND sobre uma região zerada do dump (0.0, 0.0, 0.0 é aceito por derivar()).
    Agora o dump recebe uma segunda entidade construída em base + 5*stride,
    com coordenadas marcadoras próprias (-111.25, -222.5, -333.75) e callback
    válido, e o teste exige:
      - estado FOUND com exatamente 1 candidato;
      - o candidato é a entidade do índice 5;
      - as coordenadas são as marcadoras (não zero, não as do índice 72);
      - o callback é o escrito na entidade do índice 5.
    Assim o FOUND nunca pode vir de dados vazios.
    """
    print("\n--- Teste: índice alternativo (child_index=5) ---")
    dump_data, addrs = create_full_dump()

    # Constrói EXPLICITAMENTE a entidade do índice 5 no dump.
    stride = addrs['stride']
    ent5_addr = addrs['base_addr'] + 5 * stride
    x5, y5, z5 = -111.25, -222.5, -333.75
    cb5 = 0x8007BF90  # callback distinto do índice 72 (0x8007C164)
    off5 = ent5_addr - MEM1_MIN
    struct.pack_into(">f", dump_data, off5 + 0x0C, x5)
    struct.pack_into(">f", dump_data, off5 + 0x1C, y5)
    struct.pack_into(">f", dump_data, off5 + 0x2C, z5)
    struct.pack_into(">I", dump_data, off5 + 0x5C, cb5)

    reader = Reader(data=dump_data, base=MEM1_MIN)
    estado, candidatos, invalidos = derivar(reader, child_index=5)
    print(f"Estado: {estado} (candidatos: {len(candidatos)})")

    # FOUND só é aceito se apontar para a entidade construída de verdade.
    assert estado == FOUND, f"FALHA: esperado FOUND, obteve {estado}"
    assert len(candidatos) == 1, \
        f"FALHA: esperado 1 candidato, obteve {len(candidatos)}"
    cand = candidatos[0]
    assert cand['entidade'] == ent5_addr, \
        f"FALHA: entidade 0x{cand['entidade']:08X} != construída 0x{ent5_addr:08X}"
    assert abs(cand['xyz'][0] - x5) < 0.01, \
        f"FALHA: X={cand['xyz'][0]:.2f} != {x5} (candidato veio de região zerada?)"
    assert abs(cand['xyz'][1] - y5) < 0.01, \
        f"FALHA: Y={cand['xyz'][1]:.2f} != {y5}"
    assert abs(cand['xyz'][2] - z5) < 0.01, \
        f"FALHA: Z={cand['xyz'][2]:.2f} != {z5}"
    assert cand['callback'] == cb5, \
        f"FALHA: callback=0x{cand['callback'] or 0:08X} != 0x{cb5:08X}"
    assert cand['indice'] == 5
    assert cand['identidade'] == 'confirmada'
    print(f"  entidade = 0x{cand['entidade']:08X} (construída explicitamente)")
    print(f"  X = {cand['xyz'][0]:.2f} (marcador {x5})")
    print(f"  Y = {cand['xyz'][1]:.2f} (marcador {y5})")
    print(f"  Z = {cand['xyz'][2]:.2f} (marcador {z5})")
    print(f"  callback = 0x{cand['callback']:08X}")
    print("[OK] Índice alternativo FOUND somente sobre entidade real!")

    # Contraprova: SEM entidade construída no índice 5, o dump só tem
    # zeros → o candidato seria região vazia. Não é erro do resolvedor
    # (0.0 é finito), mas deve ser distinguível: com callback exigido,
    # região zerada NÃO é candidato válido. Valida que filtrando por
    # callback conhecido a região zerada não passa.
    dump_vazio5, addrs2 = create_full_dump()
    reader2 = Reader(data=dump_vazio5, base=MEM1_MIN)
    estado2, candidatos2, _ = derivar(reader2, child_index=5)
    if estado2 == FOUND:
        c = candidatos2[0]
        assert c['entidade'] == addrs2['base_addr'] + 5 * stride
        assert c['callback'] in (0, None), \
            "FALHA: região zerada teria callback?"
        # Região zerada NUNCA é 'confirmada': sem callback reconhecido e
        # com coordenadas todas zero, a identidade fica no máximo 'estrutural'.
        assert c['identidade'] != 'confirmada', \
            "FALHA: região zerada promovida a entidade confirmada!"
        print("[AVISO] Região zerada aceita como candidato estrutural "
              "(callback 0) — NÃO confirmada (identidade=%s)." % c['identidade'])
    else:
        print(f"[OK] Dump sem entidade no índice 5 -> {estado2} (sem falso FOUND)")
    # O candidato REAL do índice 5 deve ser classificado como confirmada.
    assert cand['identidade'] == 'confirmada', \
        f"FALHA: entidade real classificada como {cand['identidade']}"
    print("[OK] Entidade real do índice 5 classificada como 'confirmada'.")
    return True


if __name__ == "__main__":
    test_derivar_with_reader_real()
    test_derivar_with_empty_dump()
    test_derivar_with_wrong_index()
    print("\n" + "=" * 60)
    print("[OK] TODOS OS TESTES INTEGRADOS PASSARAM!")
    print("[OK] Interface Reader real + dump offline + derivar() validada!")