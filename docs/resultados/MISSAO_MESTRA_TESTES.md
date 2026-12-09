# MISSÃO MESTRA — PLANO DE TESTES E VALIDAÇÃO

## RF-Coop · 09/12/2026

| Etapa | Teste | Critério PASS | Critério FAIL |
| --- | --- | --- | --- |
| 1. Pré-condições | hook íntegro (.dol); Dolphin conectado; slot 5 existe; P1 íntegro | todos os checks read-only OK | qualquer divergência de bytes |
| 2. Controlador | vtable ctrl2 == 0x8009A8D0/AA58/AB48/AB7C; +0x14/+0x18 ≠ 0; arena 10 anexada | campos idênticos ao ctrl de P1 | NULL ou lixo |
| 3. Associação | `pool5+0x08==ctrl2`; `+0x3314==1`; `FUN_800A2D40(pool5)` retorna ctrl2; P1 inalterado (globals + ctrl de pool7) | todos | qualquer mudança em P1 |
| 4. Input | CH1: repouso plano; UP P2 → cmd1/2 mudam; CH0 imóvel em condições P2 | discriminação correta | CH1 muda com P1 ou vice-versa |
| 5. Movimento | P2 anda com P1 parado; direções independentes; P1 intocado | posição pool5 muda, pool7 não | movimento espelhado |
| 6. Animação | estados simultâneos distintos (idle vs walk) | — | animação compartilhada |
| 7. Estabilidade | 30+ min; desconexão CH1 (devType=0) não crasha; FPS estável; P1 preservado | sem crash/regressão | crash ou P1 alterado |

**Regra:** PASS somente com evidência de memória/log; "script terminou sem erro" ≠ PASS.

## Executados nesta sessão

- Nenhum (read-only sem Dolphin conectado). Todos: NÃO TESTADO.
