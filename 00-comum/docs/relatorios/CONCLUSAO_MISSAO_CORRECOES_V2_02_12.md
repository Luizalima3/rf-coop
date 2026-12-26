# Conclusão da Missão — Correções v2 (02/12/2026)

**Data:** 02/12/2026 · **Repositório:** `https://github.com/Luizalima3/rf-coop`  
**Projeto:** Rune Factory Frontier NTSC-U (RUFEMV) · Co-op

---

## A. Arquivos analisados

Todos os arquivos listados na missão foram lidos:

### Documentação
- `00-comum/historico/ESTADO_ATUAL.md` — lido (contradições identificadas, nenhuma sobrescrita)
- `00-comum/docs/RASTREAMENTO_GHIDRA_POSICAO_RAGUNA_02_12.md` — lido
- `00-comum/docs/VALIDACAO_RESOLVEDOR_ENTIDADE_V8_02_12.md` — lido
- `00-comum/docs/ANALISE_RECONSTRUCAO_MATRIZ_DINAMICA_02_12.md` — lido
- `00-comum/docs/AUDITORIA_CAVE_V2_02_12.md` — lido
- `00-comum/docs/TESTES_POWERPC_OFFLINE_V2_02_12.md` — lido
- `00-comum/docs/PLANO_TESTES_DINAMICOS_02_12.md` — lido
- `00-comum/docs/CONCLUSAO_TECNICA_COOP_02_12.md` — lido

### Código
- `00-comum/ferramentas/resolver_entidade_v8.py` — lido e corrigido
- `02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864.s` — lido (preservado, não alterado)
- `02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864_v2.s` — lido (proposta original, problemas identificados)
- `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v8.py` — lido (testa a v1, não a v2)
- `02-implementacao/A-gecko-powerpc/testes/diag_ppc_v8.py` — lido

### Outros verificados
- `02-implementacao/B-modernegekko/binarios/hook_epilogo.bin` — existe (184 bytes, v1, preservado)
- `02-implementacao/B-modernegekko/binarios/hook_v2.bin` — criado (196 bytes, v2 corrigida)
- `02-implementacao/B-modernegekko/binarios/hook_v2_disasm.txt` — criado (desmontagem da v2)
- `00-comum/ferramentas/relatorio_execucao_cave_v2.txt` — criado (saída dos testes)

---

## B. Problemas encontrados

| # | Arquivo | Trecho | Causa | Consequência |
|---|---|---|---|---|
| P1 | `hook_epilogo_80233864_v2.s` | `lis 12, LIMITE_F@h` / `fcmpo 0,0,12` | `lis` escreve GPR r12; `fcmpo` lê FPR f12 (nunca carregado) | Comparação de infinito nunca funcionava; `+Inf` e `-Inf` aceitos |
| P2 | `hook_epilogo_80233864_v2.s` | `bgt epilogo` após `fcmpo` | `bgt` só dispara se `|f| > LIMITE`; quando `|f| == +Inf` são iguais | `+Inf` não rejeitado |
| P3 | `hook_epilogo_80233864_v2.s` | `fabs 0,13` / `fcmpo 0,0,12` | `f13` usado sem ser morto na entrada | Leitura de lixo no FPR f13 |
| P4 | `hook_epilogo_80233864_v2.s` | `fcmpu` modifica CR0 | CR0 não restaurado | Risco de corrupção de CR do chamador |
| P5 | `resolver_entidade_v8.py` | `derivar()` | `NOT_FOUND` nunca retornado | Estados incompletos (4/5 implementados) |
| P6 | `resolver_entidade_v8.py` | cabeçalho | `--offline PATH` anunciado mas não implementado | Modo offline inexistente |
| P7 | `resolver_entidade_v8.py` | `FILHO_IDX = 72` | Hipótese tratada como verdade fixa | Sem configuração possível |
| P8 | `teste_ppc_real_v8.py` | carrega `hook_epilogo.bin` (v1) | Resultados 11/11 não comprovam a v2 | Nenhuma evidência da v2 no Unicorn |

---

## C. Correções realizadas

### Arquivos novos (nenhum existente sobrescrito)

| Arquivo | Descrição |
|---|---|
| `02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864_v3.s` | Cave v3 corrigida (LIMITE_F como float, `bge`, f12/f13 mortos, validação atômica, aplicação absoluta, sem estado global) |
| `02-implementacao/A-gecko-powerpc/ferramentas/compilar_hook_v2.py` | Script de compilação da v3 (separado do v1) |
| `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v2.py` | Testes Unicorn da v2 (15 casos, 15/15 PASS) |
| `02-implementacao/A-gecko-powerpc/testes/diag_ppc_v2.py` | Desmontagem da v2 com Capstone |
| `02-implementacao/C-dolphin/testes/teste_resolvendo_v8.py` | 14 testes offline do resolvedor v8 (14/14 PASS) |
| `02-implementacao/B-modernegekko/binarios/hook_v2.bin` | Binário compilado da v3 (196 bytes) |
| `02-implementacao/B-modernegekko/binarios/hook_v2_disasm.txt` | Desmontagem da v2 |
| `00-comum/ferramentas/relatorio_execucao_cave_v2.txt` | Relatório de execução dos testes v2 |
| `00-comum/docs/AUDITORIA_CAVE_V2_CORRIGIDA_02_12.md` | Auditoria da cave v2 corrigida |
| `00-comum/docs/TESTES_UNICORN_CAVE_V2_02_12.md` | Testes Unicorn da v2 |
| `00-comum/docs/VALIDACAO_RESOLVEDOR_V8_CORRIGIDO_02_12.md` | Validação do resolvedor v8 corrigido |
| `00-comum/docs/PLANO_EXPERIMENTO_G1_02_12.md` | Plano do experimento G1 |
| `00-comum/docs/CONCLUSAO_MISSAO_CORRECOES_V2_02_12.md` | Conclusão desta missão |

### Arquivos modificados

| Arquivo | Alteração |
|---|---|
| `00-comum/ferramentas/resolver_entidade_v8.py` | `NOT_FOUND` implementado; distinção ponteiros sujos vs. matriz não finita; modo offline `--offline PATH` implementado; `FILHO_IDX` documentado como hipótese; registros detalhados por candidato |

---

## D. Testes

| Teste | Resultado | Evidência |
|---|---|---|
| **Ghidra** — desassembly `FUN_802337A0` epílogo (`0x80233820-0x80233868`) | CONFIRMADO | `disassemble_bytes` Ghidra |
| **Ghidra** — `FUN_800625B8` leitura `+0x84/+88/+8C` e `+0x90/+94/+98` | CONFIRMADO | `disassemble_bytes` Ghidra |
| **Ghidra** — `FUN_800625B8` stores de volta para `+0x84/+88/+8C` e `+0x90/+94/+98` | CONFIRMADO | `disassemble_bytes` Ghidra |
| **Ghidra** — `FUN_800625B8` chamada `FUN_800629E8` @ `0x80062888` | CONFIRMADO | `disassemble_bytes` Ghidra |
| **Ghidra** — `FUN_800F2C58 ← FUN_80067984` (ator jogador) | CONFIRMADO | Ghidra xrefs |
| **Unicorn v2** — 15 casos (valid=0, aplicação, NaN, ±Inf, 30 chamadas, 2 entidades, filtro incorreto) | 15/15 PASS | `teste_ppc_real_v2.py` + `relatorio_execucao_cave_v2.txt` |
| **Resolvedor offline** — 14 casos (ponteiro nulo, inválido, container nulo, base inválida, 1/múltiplos candidatos, NaN, Inf, dump truncado, região ausente) | 14/14 PASS | `teste_resolvendo_v8.py` |
| **Dolphin — G1** | NÃO EXECUTADO | Dolphin parado; sem autorização para iniciar |
| **Dolphin — G2** | NÃO EXECUTADO | Depende do G1 |

**Nota:** Resultados do Unicorn são execução de instruções PPC reais, não simulação Python. Não constituem evidência dinâmica no jogo.

---

## E. Estado da cave v2

**Compilada.** Testada no Unicorn (15/15 PASS). **Não aprovada para teste dinâmico.** Não testada no jogo.

| Critério | Status |
|---|---|
| Não compilada | Não — compilada (hook_v2.bin, 196 bytes) |
| Compilada | CONFIRMADO |
| Testada no Unicorn | CONFIRMADO (15/15 PASS) |
| Aprovada para teste dinâmico | NÃO (pendências: CR0, referencial do target, ligação ator→entidade) |
| Testada no jogo | NÃO EXECUTADO |

---

## F. Estado do resolvedor

Cinco estados funcionais:

| Estado | Implementado | Testado offline |
|---|---|---|
| `FOUND` | Sim | PASS (caso 5) |
| `NOT_FOUND` | Sim (corrigido) | PASS (casos 8, 9, 10, 12) |
| `INVALID_POINTER` | Sim | PASS (casos 2, 4, 7) |
| `UNKNOWN_SOURCE` | Sim | PASS (casos 1, 3, 13) |
| `MULTIPLE_CANDIDATES` | Sim | PASS (caso 11) |

Modo offline: implementado (`--offline PATH`, caso 13/14).

Índice 72: documentado como hipótese, não verdade fixa.

---

## G. G1

**Confirmado estaticamente (Ghidra):**
- `FUN_800625B8` lê `ator+0x84/+88/+8C` (posição candidata) e `ator+0x90/+94/+98` (delta)
- `FUN_80234380` soma os vetores (`c = a + b`)
- `FUN_800629E8` ajusta por colisão (entrada/saída)
- Valores são gravados de volta em `ator+0x84/+88/+8C` após colisão
- `FUN_800F2C58 ← FUN_80067984` liga o ator do jogador (`0x804B9DA0`) à atualização

**Breakpoints preparados (não instalados):**
- `0x8006264c` — leitura de `+0x84`
- `0x8006265c` — após leitura de `+0x84/+88/+8C`
- `0x80062888` — chamada `FUN_800629E8`
- `0x80062890` — store de volta para `+0x84`

**Valores a observar:** `r3` (ator), `ator+0x84/+88/+8C`, `ator+0x90/+94/+98`, `ator+0x04/+0x08/+0x0C` (espelho).

**Depende do Dolphin:** execução dinâmica não autorizada nesta missão.

---

## H. Pendências (ordem de prioridade)

1. **Verificar CR0 no chamador** — confirmar se `FUN_802337A0` depende de CR0 após o hook na cave v3 (P4 da auditoria).
2. **Determinar referencial do target** — teste G4 do plano (mundo vs. câmera/esqueleto).
3. **Ligar `ator+0x84 → ent+0x50`** — encontrar a função/instrução que copia a posição do ator para a matriz da entidade (ainda DESCONHECIDO).
4. **Executar G1 no Dolphin** — confirmação dinâmica de que `+0x84/+90` acompanha o movimento real.
5. **Executar G2** — watchpoint em `ent+0x50` para identificar quem escreve a matriz mundo.

---

## I. Git e preservação

**Resultado de `git status`:**

```
?? 01-engenharia-reversa/funcoes/check_ppc_tools.py
?? 00-comum/logs/diag_ppc_v8_out.txt
?? 00-comum/docs/ANALISE_RECONSTRUCAO_MATRIZ_DINAMICA_02_12.md
?? 00-comum/docs/AUDITORIA_CAVE_V2_02_12.md
?? 00-comum/docs/AUDITORIA_CAVE_V2_CORRIGIDA_02_12.md
?? 00-comum/docs/CONCLUSAO_MISSAO_CORRECOES_V2_02_12.md
?? 00-comum/docs/CONCLUSAO_TECNICA_COOP_02_12.md
?? 00-comum/docs/PLANO_EXPERIMENTO_G1_02_12.md
?? 00-comum/docs/PLANO_TESTES_DINAMICOS_02_12.md
?? 00-comum/docs/RASTREAMENTO_GHIDRA_POSICAO_RAGUNA_02_12.md
?? 00-comum/docs/TESTES_POWERPC_OFFLINE_V2_02_12.md
?? 00-comum/docs/TESTES_UNICORN_CAVE_V2_02_12.md
?? 00-comum/docs/VALIDACAO_RESOLVEDOR_ENTIDADE_V8_02_12.md
?? 00-comum/docs/VALIDACAO_RESOLVEDOR_V8_CORRIGIDO_02_12.md
?? 00-comum/ferramentas/check_ppc_tools.py
?? 02-implementacao/A-gecko-powerpc/testes/diag_ppc_v8.py
?? 02-implementacao/A-gecko-powerpc/testes/diag_ppc_v2.py
?? 02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864_v3.s
?? 00-comum/ferramentas/relatorio_execucao_cave_v2.txt
?? 00-comum/ferramentas/resolver_entidade_v8.py
?? 02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v8.py
?? 02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v2.py
?? 02-implementacao/C-dolphin/testes/teste_resolvendo_v8.py
?? 00-comum/logs/teste_ppc_real_v8_out.txt
```

**DLL rastreada:** `02-implementacao/B-modernegekko/binarios/gRUFEMV_recomp.dll` — presente e intocada.

Confirmações expressas:

- [x] Sem commit
- [x] Sem push
- [x] Sem arquivos apagados
- [x] Sem DLL removida ou adicionada
- [x] Sem ISO modificada
- [x] Sem save sobrescrito
- [x] Sem escrita na RAM do Dolphin
- [x] Sem hook ou código injetado
- [x] Sem alteração não autorizada do `.gitignore`
- [x] Cave v1 (`hook_epilogo_80233864.s`) preservada
- [x] Relatórios anteriores preservados (não sobrescritos)
- [x] `hook_epilogo.bin` (v1) preservado

**Arquivos da missão anterior preservados:** todos os 7 documentos e 3 scripts criados em 02/12 permanecem intocados.

---

**A missão está concluída dentro dos critérios definidos**, com as pendências de H documentadas e sem nenhuma execução não autorizada no Dolphin.