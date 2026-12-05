# Validacao do Resolvedor v8 — Corrigido (02/12/2026)

**Data:** 02/12/2026 · Arquivo: `00-comum/ferramentas/resolver_entidade_v8.py`  
**Modo:** somente leitura. Nenhuma escrita na RAM.

---

## 1. Estados implementados (5/5)

| Estado | Critério | Implementado? |
|---|---|---|
| `FOUND` | Exatamente um candidato validado | Sim |
| `NOT_FOUND` | Origem conhecida, leitura completa, nenhum candidato válido | Sim |
| `INVALID_POINTER` | Ponteiro inválido impede validação de um ou mais candidatos | Sim |
| `UNKNOWN_SOURCE` | Não foi possível determinar a origem ou estrutura necessária | Sim |
| `MULTIPLE_CANDIDATES` | Mais de um candidato validado | Sim |

**NOT_FOUND não era retornado na versão anterior.** Corrigido: agora distingue `NOT_FOUND` (leitura completa, nenhum candidato válido) de `INVALID_POINTER` (ponteiros sujos) e `UNKNOWN_SOURCE` (nenhum slot com ponteiro válido).

---

## 2. Modo offline implementado

O cabeçalho anunciava `--offline PATH` mas não estava implementado. Agora está:

```
python resolver_entidade_v8.py --offline PATH
```

**Formato do dump:**
- Arquivo binário contendo uma janela de memória MEM1
- Endianness: big-endian
- O endereço inicial do dump é `0x80000000` (base MEM1); endereços reais mapeam para `off = addr - 0x80000000`
- Regiões ausentes: `r.u32()` / `r.f32()` retornam `None` se `off+4 > len(data)`
- **Não se presume que um dump parcial represente memória zero.**

---

## 3. Validação do índice 72

`FILHO_IDX = 72` continua sendo uma **hipótese**, não verdade fixa:
- Permitido configurar por argumento ou constante claramente identificada
- O resolvedor registra: slot, ator, container, base, stride, índice testado, endereço derivado, callback, coordenadas, estado da validação
- Não escolhe Raguna automaticamente quando há múltiplos candidatos

---

## 4. Registros detalhados por candidato

Cada candidato retornado inclui:
- `slot`: índice no pool (0-32)
- `ator`: ponteiro do ator (u32 em `pool[slot]`)
- `container`: ponteiro do container (u32 em `ator+0x70`)
- `base`: ponteiro da base (u32 em `container+0x38`)
- `stride`: passo entre filhos (u32 em `container+0x3C`)
- `entidade`: endereço derivado `base + FILHO_IDX * stride`
- `xyz`: tupla (X, Y, Z) em `+0x0C/+0x1C/+0x2C`
- `callback`: ponteiro em `ent+0x5C`

---

## 5. Testes offline — 14/14 PASS

| # | Caso | Estado esperado | Resultado | Status |
|---|---|---|---|---|
| 1 | Ponteiro nulo no pool | UNKNOWN_SOURCE | UNKNOWN_SOURCE | PASS |
| 2 | Ponteiro inválido (ator fora de faixa) | INVALID_POINTER | INVALID_POINTER | PASS |
| 3 | Container nulo | UNKNOWN_SOURCE | UNKNOWN_SOURCE | PASS |
| 4 | Base inválida | INVALID_POINTER | INVALID_POINTER | PASS |
| 5 | Um candidato válido | FOUND | FOUND | PASS |
| 6 | Stride inválido (usa default) | FOUND | FOUND | PASS |
| 7 | Endereço de entidade inválido | INVALID_POINTER | INVALID_POINTER | PASS |
| 8 | Float NaN na matriz | NOT_FOUND | NOT_FOUND | PASS |
| 9 | Float +Inf na matriz | NOT_FOUND | NOT_FOUND | PASS |
| 10 | Nenhum candidato válido | NOT_FOUND | NOT_FOUND | PASS |
| 11 | Múltiplos candidatos | MULTIPLE_CANDIDATES | MULTIPLE_CANDIDATES | PASS |
| 12 | Dump truncado (região ausente) | NOT_FOUND | NOT_FOUND | PASS |
| 13 | Região ausente (dump vazio) | UNKNOWN_SOURCE | UNKNOWN_SOURCE | PASS |
| 14 | Ponteiro válido mas leitura falha | NOT_FOUND | NOT_FOUND | PASS |

Salvo em: `02-implementacao/C-dolphin/testes/teste_resolvendo_v8.py`

---

## 6. Diferenças em relação à v8 anterior

| Item | Antes (02/12) | Depois (corrigido) |
|---|---|---|
| `NOT_FOUND` | não retornado | retornado quando leitura completa, nenhum candidato |
| Modo offline | anunciado, não implementado | implementado (`--offline PATH`) |
| Distinção ponteiros sujos vs. matriz não finita | não distinguida | distinguida (INVALID_POINTER vs. NOT_FOUND) |
| Índice 72 como verdade fixa | sim (implícito) | não (hipótese documentada, configurável) |
| Registro detalhado por candidato | parcial | completo (slot, ator, container, base, stride, entidade, xyz, callback) |

---

## 7. Classificação

| Item | Classificação |
|---|---|
| Cinco estados funcionais | CONFIRMADO |
| Modo offline implementado | CONFIRMADO |
| Índice 72 como hipótese | CONFIRMADO (não é verdade fixa) |
| 14 testes offline PASS | CONFIRMADO |
| Execução em cenas (Dolphin) | NÃO EXECUTADO |
