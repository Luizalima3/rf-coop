# ESTADO ATUAL SPAWN PC07 — 12/12/2026

## Resumo em uma linha

Slot 5 está **estaticamente preparado** (objeto pré-alocado nativo + classificação
PC07 validada + fluxo 100% nativo mapeado); falta **leitura dinâmica** para
confirmar integridade atual e, com autorização, o primeiro spawn.

## Checklist de condições para o primeiro spawn (todas checáveis por leitura)

| # | Condição | Estado | Como verificar |
| --- | --- | --- | --- |
| 1 | `pool[5]` ≠ 0, alinhado | ❓ última medição = 0 (após rollback 10/12) | `leitura_pre_spawn_pc07.py` |
| 2 | vtable = 0x80363E80 | ❓ (depende de 1) | idem |
| 3 | principal==0, subs 0/0/0 | ❓ | idem |
| 4 | `+0x260`==0 e `+0x268`==0 | ❓ | idem |
| 5 | classe = 0x23 (byte b=0x08 em `0x8049B14E`) | ✅ patch 2B de 10/12 cobre | idem |
| 6 | limite > count | ❓ | idem |
| 7 | Raguna intacto e na lista | ✅ nas últimas medições | idem |
| 8 | recursos PC07 ausentes de `0x80469958` | ❓ novo critério | idem |
| 9 | frame counter avançando | ❓ | idem |

## Bloqueios ativos

- **BLOQUEIO-1 (dinâmico):** nenhuma leitura recente do estado real (DME indisponível nesta sessão). Ferramenta pronta: `leitura_pre_spawn_pc07.py`.
- **BLOQUEIO-2 (condicional):** se o recurso do modelo do PC07 já estiver em `0x80469958`, o reuse-path trava o finalize — mitigação documentada (W4 do plano).

## O que NÃO é mais necessário investigar

- Cadeia de spawn (completa e provada).
- Estrutura do pool/lista/classificação (provadas).
- Necessidade de reconstruir o objeto (refutada — fluxo nativo usa o objeto pré-construído).

## Próximo passo recomendado

1. Abrir Dolphin + savestate limpo → rodar `leitura_pre_spawn_pc07.py`.
2. Se `PRONTO_PARA_SPAWN` → solicitar autorizações W1–W5 do `PLANO_TESTE_SPAWN_PC07.md`.
3. Depois do primeiro spawn estável → segunda rodada: controlador (lista priorizada em `AUDITORIA_PRE_SPAWN_PC07_12_12.md` §A.6).

---

# ATUALIZAÇÃO TASK 0 — MISSÃO FINAL (12/12, pós-commit `7495b61d`)

Este documento incorpora a correção da auditoria do commit `7495b61d`
(resolução da contradição L1/L2/L3) e substitui as conclusões anteriores
onde houver divergência.

## Distinção oficial dos dois caminhos (CORREÇÃO FUNDAMENTAL)

| Caminho | Onde | Mecânica | Completa o spawn? |
|---|---|---|---|
| **A — assíncrono** | `FUN_80072D2C` (fila de loaders) | L1/L2/L3 enfileirados com callbacks; incrementa refs em reuso; trava (principal=2 sem subs, ou subs incompletos) se QUALQUER recurso já estiver carregado | **NÃO** com Raguna vivo (L1/L2 ids 0/0 globais sempre presentes) |
| **B — síncrono** | `FUN_80093AD4 → FUN_800F2B5C → FUN_800622F8` (dentro do ctor `FUN_8013DC80` via finalize) | Adquire os 3 recursos com incremento (`FUN_80057FD8` +1 L1; `FUN_80058314` +1 L2; `FUN_80058D20` +1 L3) | **SIM** — requer principal=1 + subs 2/2/2 (mitigação W4) |

**Fatos consolidados (sem contradição):**
1. Caminho A **não completa** o spawn com L1 já carregado — provado (Grupo B, 59/59).
2. Caminho B **adquire L1, L2 e L3** com incremento de referências — provado no decomp (`80057fd8.c:30-31`, `80058314.c:15`, `80058d20.c:17`).
3. **A mitigação W4 (principal=1 + subs 2/2/2, 16 B no bloco do slot 5) é OBRIGATÓRIA** no cenário com Raguna ativo — não é atalho: é o único caminho que funciona.
4. Risco residual (modo 1 libera recursos ignorando refcount) afeta apenas **despawn** — mitigado por rollback via savestate, nunca `FUN_80073390(5)` no primeiro teste.
5. IDs reais: L1=0, L2=0 (globais), L3=16 (Bianca) vs L3=12 (PC05) — leitura estática de data4/data5.

## Autorizações pendentes (cada uma independente)
| # | Operação | Escopo |
|---|---|---|
| A1 | Leitura da RAM (baseline) | somente leitura via `leitura_pre_spawn_pc07.py` |
| A2 | Escrita W4 (16 B do bloco do slot 5) | `0x80486800±`: principal=1, subs=2/2/2 |
| A3 | Spawn (aguardar processamento nativo do finalizador) | nenhuma escrita extra — o jogo faz o resto |
| A4 | Restauração de savestate (rollback) | nunca `FUN_80073390(5)` no primeiro teste |

## Status das tasks da missão final
| Task | Estado |
|---|---|
| 0 — Congelamento/auditoria | **CONCLUÍDA** (este documento) |
| 1 — Auditoria da ferramenta | pendente |
| 2 — Baseline | pendente (requer A1) |
| 3 — Preparação W4 | pendente |
| 4 — Aplicação W4 | pendente (requer A2) |
| 5 — Spawn | pendente (requer A3) |
| 6–10 | pendentes |
