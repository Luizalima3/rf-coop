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
