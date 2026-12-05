# Teste Integrado Reader Real + derivar() — Resultado (03/12/2026)

**Data:** 03/12/2026 · **Arquivo:** `02-implementacao/C-dolphin/testes/teste_reader_real_integrado.py`  
**Status:** ✅ TODOS OS TESTES PASSARAM

---

## Resultado da Execução

```
Teste integrado: derivar() com Reader real e dump offline
============================================================

Dump criado: 16777216 bytes
Pool: 0x804863D8
Ator: 0x80500000
Container: 0x80501000
Base: 0x80510000, Stride: 0xC8
Entidade: 0x80513840
Callback: 0x8007C164

--- Executando derivar() ---
Estado: FOUND
Candidatos: 1
Inválidos: 0

Candidato válido encontrado:
  slot = 0 (esperado: 0)
  ator = 0x80500000 (esperado: 0x80500000)
  container = 0x80501000 (esperado: 0x80501000)
  base = 0x80510000 (esperado: 0x80510000)
  stride = 0xC8 (esperado: 0xC8)
  entidade = 0x80513840 (esperado: 0x80513840)
  X = 10.50 (esperado: 10.50)
  Y = 20.30 (esperado: 20.30)
  Z = 30.70 (esperado: 30.70)
  callback = 0x8007C164 (esperado: 0x8007C164)

[OK] derivar() retornou FOUND com exatamente 1 candidato!
[OK] Integração Reader real + dump offline + derivar() validada!

--- Teste: dump vazio ---
Estado: UNKNOWN_SOURCE (esperado: UNKNOWN_SOURCE)
[OK] Dump vazio retorna UNKNOWN_SOURCE corretamente!

--- Teste: índice alternativo (child_index=5) ---
Estado: FOUND (candidatos: 1)
[OK] Índice alternativo funciona com Reader real!

============================================================
[OK] TODOS OS TESTES INTEGRADOS PASSARAM!
[OK] Interface Reader real + dump offline + derivar() validada!
```

---

## Estrutura do Dump Corrigida

O dump agora segue exatamente o formato que `derivar()` espera:

| Campo | Endereço | Valor | Descrição |
|---|---|---|---|
| Pool | `0x804863D8` | `0x80500000` | Slot 0 aponta para o ator |
| Ator +0x70 | `0x80500070` | `0x80501000` | Ponteiro para container |
| Container +0x38 | `0x80501038` | `0x80510000` | Base da entidade |
| Container +0x3C | `0x8050103C` | `0x000000C8` | Stride (200 bytes) |
| Entidade +0x0C | `0x8051384C` | `10.5` (float) | Coordenada X |
| Entidade +0x1C | `0x8051385C` | `20.3` (float) | Coordenada Y |
| Entidade +0x2C | `0x8051386C` | `30.7` (float) | Coordenada Z |
| Entidade +0x5C | `0x8051389C` | `0x8007C164` | Callback |

**Diferenças do teste anterior (inválido):**
- Pool agora está em `0x804863D8` (endereço real, dentro do dump de 16 MB)
- Container base/stride escritos em `+0x38` e `+0x3C` (correto)
- Coordenadas em `+0x0C`, `+0x1C`, `+0x2C` (correto, não `+0x14`)
- Exige `FOUND` com exatamente 1 candidato (não aceita `UNKNOWN_SOURCE` como sucesso)

---

## Validação Realizada

| Teste | Estado Esperado | Estado Obtido | Resultado |
|---|---|---|---|
| derivar() com Reader real + dump completo | FOUND | FOUND | ✅ PASS |
| derivar() com dump vazio | UNKNOWN_SOURCE | UNKNOWN_SOURCE | ✅ PASS |
| derivar() com índice alternativo | FOUND | FOUND | ✅ PASS |

---

## Arquivos Gerados

| Arquivo | Descrição |
|---|---|
| `teste_reader_real_integrado.py` | Teste integrado com dump completo |
| `TESTE_READER_REAL_INTEGRADO_RESULTADO_03_12.md` | Este documento |

**Status:** ✅ **INTEGRAÇÃO VALIDADA** — Reader real + dump offline + derivar() funciona corretamente.