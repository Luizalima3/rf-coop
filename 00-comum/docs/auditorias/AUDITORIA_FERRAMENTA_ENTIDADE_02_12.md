# Auditoria da Ferramenta de Resolucao de Entidade

**Data:** 02/12/2026 · Arquivo: `02-implementacao/C-dolphin/testes/teste_ram_epilogo.py` (linhas 65-79).

---

## 1. Codigo atual (CONFIRMADO)

```python
def entidade():
    p7 = u32(0x804863F4)
    if not p7: return None, "pool[7] vazio"
    cont = u32(p7 + 0x70)
    if not cont: return None, "pool[7]+0x70 vazio (cena sem container)"
    base = u32(cont + 0x38); stride = u32(cont + 0x3C)
    ent = base + 72 * stride
    if not (0x90000000 <= ent < 0x94000000): return None, "fora da faixa"
    return ent, "container=..."
```

**PROBLEMA (CONFIRMADO):** a ferramenta usa exclusivamente `pool[7]`. No savestate de 02/12, `pool[7]+0x70 = 0` e os unicos slots com container valido eram **0 e 1**. A ferramenta reportou "pool[7]+0x70 vazio (cena sem container)" — interpretando ausencia do container do slot 7 como ausencia do Raguna.

**REFUTADO:** "slot 7 vazio ⇒ sem Raguna". O jogo estava em gameplay com Raguna visivel na frente da igreja.

---

## 2. Estados propostos (NAO implementados na ferramenta existente)

| Estado | Criterio |
|---|---|
| `FOUND` | entidade resolvida e validada (faixa MEM2 + estrutura coerente) |
| `NOT_FOUND` | nenhum container valido na cadeia consultada |
| `INVALID_POINTER` | ponteiro fora da faixa Mem1/MEM2 ou zero |
| `UNKNOWN_SOURCE` | origem do personagem ainda nao identificada (ex.:+cena) |
| `MULTIPLE_CANDIDATES` | mais de uma entidade candidata valida |

**Classificacao:** proposta, nao implementada (Fase C era somente leitura/analise).

---

## 3. Nova arquitetura sugerida (script novo, nao sobrescreve)

Arquivo: `00-comum/ferramentas/resolver_entidade_v7.py` (criar quando autorizado)

1. Varrer **todos** os 33 ponteiros do pool em `0x804863D8 + i*4`.
2. Para cada `ator` valido, ler `ator+0x70`; se container valido, ler `+0x38`/`+0x3C` e derivar o filho 72.
3. Validar a matriz resultante (12 floats finitos).
4. Classificar: `FOUND` (um candidato), `MULTIPLE_CANDIDATES` (>1), `NOT_FOUND` (zero), `INVALID_POINTER` (ponteiros sujos), `UNKNOWN_SOURCE` (sem relacao com a cena).
5. **Nao** usar enderecos de heap fixos; **nao** escrever RAM.

Evidencia de apoio: experimento `procurar_container_v8` encontrou slots 0 e 1 com container valido no savestate atual — a varredura generalizada e necessaria.

---

## 4. Classificacao

| Item | Classificacao |
|---|---|
| Ferramenta usa pool[7] fixo | CONFIRMADO |
| Isso falha em cena sem container no slot 7 | CONFIRMADO (02/12) |
| Slots 0 e 1 com container naquele estado | CONFIRMADO |
| Estados propostos sao suficientes | PROVÁVEL |
| Implementacao do novo resolvedor | NAO FEITA (fora do escopo desta fase) |
