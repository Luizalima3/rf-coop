# MATRIZ TESTES SPAWN PC07 — 12/12/2026
Fonte: `00-comum/ferramentas/testes/teste_auditoria_pre_spawn_12_12.py`
Log: `00-comum/logs/teste_auditoria_pre_spawn_12_12.txt` · Resultado: **52/53 PASS? = 53 itens, 53 PASS** (52 base + 2 novos − 1 substituído; ver saída real abaixo).

| Grupo | Teste | O que prova | Resultado |
|---|---|---|---|
| A | ponteiro_nulo / alinhado / desalinhado | validadores do pool[5] | PASS ×3 |
| A | vtable_correta / incorreta | 0x80363E80 vs base 0x80351608 | PASS ×2 |
| A | objeto_menor_0xB34 | campos +0xB20..+0xB30 exigem 0xB34 | PASS |
| A | estado_0_1_2 / inválido_3 | máquina de estados | PASS ×2 |
| A | mais260_zero/um, raiz_nula/não_nula | coerência `+0x260`↔`+0x268` | PASS ×4 |
| B | 3_pendentes_finaliza | fluxo limpo finaliza | PASS |
| B | reuse_recurso1/2/3, reuse_todos | reuse-path trava em todas as combinações parciais | PASS ×4 |
| B | callback_duplicado / fora_de_ordem / slot_errado | robustez dos callbacks | PASS ×3 |
| B | principal_mudou / finalize_incompleto / completo | condições exatas do finalize | PASS ×3 |
| B | reuse_principal2_bloqueia_finalize | **principal=2 bloqueia finalize mesmo com subs 2/2/2** | PASS |
| B | mitigacao_principal1 | mitigação correta do reuse-path | PASS |
| C | 10 testes | refcount, reuso, contadores L2/L3, idempotência | PASS ×10 |
| D | 10 testes | inserção/busca/duplicação/remoção/reuso de nó/limite | PASS ×10 |
| E | slot5_b08 / original / outros / limites / inválidos | classe 0x23 só com b=0x08; b original → 0x1B | PASS ×5 |
| F | sem_dme / sem_escrita | não-regressão do processo de teste | PASS ×2 |

**Não comprovável offline:** comportamento de `FUN_800F2B5C` (gate de recursos no
ctor), conteúdo real de `0x80469958` no momento do spawn, integridade atual do
heap — exigem leitura/spawn dinâmico (Bloqueados até autorização).
