# Conclusão das Correções v4/v9 (03/12/2026)

**Data:** 03/12/2026 · **Repositório:** `https://github.com/Luizalima3/rf-coop`  \n**Projeto:** Rune Factory Frontier NTSC-U (`RUFEMV`) · Co-op

---

## A. Resumo executivo

Esta missão corrigiu os problemas encontrados na auditoria anterior:

| Problema | Versão | Solução | Status |
|---|---|---|---|
| CR0 não preservado | Cave v3 | `mfcr`/`mtcrf` | Corrigido na v4 |
| Uso de stack abaixo de r1 | Cave v3 | Offsets dentro do frame | Corrigido na v4 |
| LIMITE_F como GPR | Cave v3 | `lis`+`stw`+`lfs` como float | Corrigido na v4 |
| Modo offline não implementado | Resolvedor v8 | `Reader` unificado com `--base` | Corrigido na v9 |
| Stride substituído silenciosamente | Resolvedor v8 | Validação estrita | Corrigido na v9 |
| Índice 72 não configurável | Resolvedor v8 | `--child-index` | Corrigido na v9 |

**Resultado geral:** Cave v4 compilada (212 bytes) e testada no Unicorn (35/35 PASS). Resolvedor v9 com 30 testes todos PASS (22 casos obrigatórios + 8 testes da classe Reader real). Nenhum arquivo original sobrescrito.

---

## B. Arquivos novos e modificados

### Arquivos novos (nenhum existente sobrescrito)

| Arquivo | Descrição |
|---|---|
| `02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864_v4.s` | Cave v4 corrigida (CR0 preservado, stack segura, LIMITE_F float) |
| `02-implementacao/A-gecko-powerpc/ferramentas/compilar_hook_v4.py` | Script de compilação da v4 |
| `02-implementacao/A-gecko-powerpc/testes/diag_ppc_v4.py` | Desmontagem da v4 com Capstone (53 instruções) |
| `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v4.py` | Testes Unicorn da v4 (35/35 PASS) |
| `00-comum/ferramentas/relatorio_execucao_cave_v4.txt` | Relatório de execução dos testes v4 |
| `00-comum/ferramentas/resolver_entidade_v9.py` | Resolvedor v9 com interface unificada |
| `02-implementacao/C-dolphin/testes/teste_resolvendo_v9.py` | Testes offline do resolvedor v9 (30/30 PASS) |
| `00-comum/ferramentas/relatorio_execucao_resolvendo_v9.txt` | Relatório de execução dos testes v9 |
| `02-implementacao/B-modernegekko/binarios/hook_v4.bin` | Binário compilado da v4 (212 bytes) |
| `02-implementacao/B-modernegekko/binarios/hook_v4_disasm.txt` | Desmontagem completa da v4 |
| `00-comum/docs/AUDITORIA_CAVE_V4_03_12.md` | Auditoria da cave v4 |
| `00-comum/docs/TESTES_UNICORN_CAVE_V4_03_12.md` | Testes Unicorn da v4 |
| `00-comum/docs/CORRECAO_RESOLVEDOR_OFFLINE_V9_03_12.md` | Correção do resolvedor offline v9 |
| `00-comum/docs/TESTES_RESOLVEDOR_V9_03_12.md` | Testes do resolvedor v9 |
| `00-comum/docs/CONCLUSAO_CORRECOES_03_12.md` | Conclusão desta missão |

### Arquivos modificados

| Arquivo | Alteração |
|---|---|
| Nenhum arquivo existente foi sobrescrito |

### Arquivos preservados (intocados)

- `hook_epilogo_80233864.s` (cave v1)
- `hook_epilogo_80233864_v2.s` (cave v2)
- `hook_epilogo_80233864_v3.s` (cave v3)
- `02-implementacao/B-modernegekko/binarios/hook_epilogo.bin` (binário v1, 184 bytes)
- `02-implementacao/B-modernegekko/binarios/gRUFEMV_recomp.dll` (DLL rastreada)

---

## C. Cave v4 — Estado da compilação, desmontagem e execução Unicorn

### 3.1 Compilação

- **Binário:** `02-implementacao/B-modernegekko/binarios/hook_v4.bin`
- **Tamanho:** 212 bytes
- **SHA-256:** `8e8ef5aaad4c0a844b0caba8e0c14279f7b99b8095c8eb966b3d92e5831084aa`
- **Origem:** `hook_epilogo_80233864_v4.s`
- **Destino:** `02-implementacao/B-modernegekko/binarios/hook_v4.bin`
- **Instrução de retorno:** `blr` (instrução original de `0x80233868`)
- **Branches:** `bne epilogo` (destino relativo dentro da cave)
- **Registradores utilizados:** r0, r11, r12, f0, f12, f13
- **Espaço de memória:** Offsets 24/28/32/36 dentro do frame 0x40 do chamador

### 3.2 Desmontagem

Salva em: `02-implementacao/B-modernegekko/binarios/hook_v4_disasm.txt`

Instruções principais:
- `mfcr r0` / `stw r0, 0x20(r1)` — salvar CR0
- `stw 11, 0x18(r1)` / `stw 12, 0x1c(r1)` — salvar r11/r12
- `lis 11, -0x7fc0` / `ori 11, 11, 0x8280` — endereço do mailbox
- `fcmpu cr0, f0, f0` etc. — validação NaN (3 eixos)
- `lis 12, 0x7f80` / `stw 12, 0x24(r1)` / `lfs f12, 0x24(r1)` — LIMITE_F como float
- `fcmpo 0, 0, 12` / `bge epilogo` — rejeita ±Inf
- `stfs f0, 0x0c(5)` etc. — aplicação absoluta (3 eixos)
- `mtcrf 0x80, 0` — restaurar apenas CR0
- `addi 1, 1, 0x40` / `blr` — instruções originais do epílogo

### 3.3 Execução Unicorn

**Resultado:** 35/35 PASS

| Critério | Status | Detalhes |
|---|---|---|
| valid=0 → matriz intacta | CONFIRMADO | PASS |
| Aplicação absoluta X/Y/Z | CONFIRMADO | PASS |
| NaN em X/Y/Z → nenhuma escrita | CONFIRMADO | PASS |
| ±Inf em X/Y/Z → nenhuma escrita | CONFIRMADO | PASS |
| Valor 1e30/1e35 → aceito | CONFIRMADO | PASS |
| Atomicidade (X válido, Y NaN) | CONFIRMADO | PASS |
| 30 chamadas sem corrupção | CONFIRMADO | PASS |
| Target alterado → novo aplicado | CONFIRMADO | PASS |
| Duas entidades sem contaminação | CONFIRMADO | PASS |
| Aplicação absoluta após reconstrução | CONFIRMADO | PASS |
| Filtro incorreto → matriz intacta | CONFIRMADO | PASS |
| Counter = 1 após aplicação | CONFIRMADO | PASS |
| CR0 preservado (5 casos) | CONFIRMADO | 5/5 PASS |
| r1 incrementado em 0x40 (epílogo) | CONFIRMADO | PASS |
| Stack: 24/28/32 restaurados, 36 persiste | CONFIRMADO | PASS |
| GPR preservados | CONFIRMADO | PASS |
| FPR f14-f31 preservados | CONFIRMADO | PASS |
| LR inalterado | CONFIRMADO | PASS |
| Execução sem exceção | CONFIRMADO | PASS |
| Offset 0x24 livre no frame | CONFIRMADO | Verificado no Ghidra |

---

## D. Registradores — evidências de preservação

### D.1 CR (Condition Register)

**Método:** `mfcr` antes de `fcmpu`/`fcmpo`, `mtcrf 0x80,0` depois (apenas CR0)

| Caso | CR antes | CR depois | Resultado |
|---|---|---|---|
| CR0=EQ (0x20000000) | 0x20000000 | 0x20000000 | PASS |
| CR0=LT (0x10000000) | 0x10000000 | 0x10000000 | PASS |
| CR0=GT (0x08000000) | 0x08000000 | 0x08000000 | PASS |
| CR0=SO (0x04000000) | 0x04000000 | 0x04000000 | PASS |
| CR0 todos bits (0xF0000000) | 0xF0000000 | 0xF0000000 | PASS |

**Justificativa:** `mtcrf 0x80,0` afeta apenas o campo CR0 (FXM bit 0), preservando CR1-CR7.

### D.2 GPR (General Purpose Registers)

| Registro | Modificado pela cave? | Preservado? |
|---|---|---|
| r0 | Sim (auxiliar) | N/A (caller-saved) |
| r1 | Sim (incrementado por 0x40 — instrução original) | Valor de execução original |
| r3-r5 | Não | PASS |
| r11 | Sim (salvo/restaurado) | PASS |
| r12 | Sim (salvo/restaurado) | PASS |

### D.3 FPR (Floating Point Registers)

| Registro | Modificado pela cave? | Preservado? |
|---|---|---|
| f0 | Sim (target X temporário) | N/A (caller-saved) |
| f12 | Sim (LIMITE_F temporário) | N/A (caller-saved) |
| f13 | Sim (target Y/Z temporário) | N/A (caller-saved) |
| f14-f31 | Não | PASS |

### D.4 Stack

| Item | Resultado |
|---|---|
| r1 | Incrementado em 0x40 (executa instrução original `addi r1,r1,0x40`) |
| Frame 0x40 bytes | Todos os writes dentro dos offsets 24/28/32/36 (dentro do frame) |
| Nenhum acesso abaixo de r1 | Eliminado `stw 12, -4(r1)` da v3 |
| Nenhuma escrita fora do autorizado | Confirmado |

---

## E. Resolvedor — Demonstração de correções

### E.1 Endereço-base correto

**Problema:** Versão anterior usava o endereço absoluto como offset no dump.

**Solução:** Método `_off()` converte `endereço - base` para offset.

**Uso:**
```bash
python resolver_entidade_v9.py --offline memoria.bin --base 0x80000000
```

**Validação:**
- Endereço >= base → offset válido
- Offset dentro do dump → leitura
- Endereço abaixo da base → `None` (região ausente)
- Offset além do dump → `None` (truncado)

### E.2 Modo offline

**Interface unificada:**
- `read_bytes(a, size)` — mesma função para online/offline
- `u32(a)`, `f32(a)` — mesmo comportamento

**Parâmetros:**
- `--offline PATH`: Caminho para dump binário
- `--base ADDR`: Endereço-base (padrão: 0x80000000)
- `--child-index N`: Índice do filho (padrão: 72)

### E.3 Índice configurável

**Argumento:** `--child-index` (padrão: 72)

**Registro no resultado:**
- Índice utilizado
- Se foi padrão ou informado pelo usuário
- Endereço derivado
- Resultado da validação

### E.4 Validação estrita de stride

| Condição | Resultado |
|---|---|
| `0 < stride <= 0x1000` | Válido, usado para cálculo |
| `stride == 0` | `INVALID_POINTER` (motivo: "stride invalido") |
| `stride > 0x1000` | `INVALID_POINTER` (motivo: "stride invalido") |
| Stride ausente | `INVALID_POINTER` |

**Nenhuma substituição automática** por `CHILD_STRIDE`.

---

## F. Testes — Contagens reais de PASS/FAIL

### F.1 Cave v4 — Unicorn (35 testes)

| Resultado | Contagem | Detalhes |
|---|---|---|
| PASS | 35 | Todos os casos obrigatórios |
| FAIL | 0 | |
| Total | 35 | |

**Binário testado:** `02-implementacao/B-modernegekko/binarios/hook_v4.bin` (212 bytes)
**SHA-256:** `8e8ef5aaad4c0a844b0caba8e0c14279f7b99b8095c8eb966b3d92e5831084aa`

### F.2 Resolvedor v9 — Offline (30 testes)

| Resultado | Contagem | Detalhes |
|---|---|---|
| PASS | 30 | Todos os 22 casos obrigatórios + 8 testes da classe Reader real |
| FAIL | 0 | |
| Total | 30 | |

**Resolvedor usado:** `resolver_entidade_v9.py`
**Leitor offline:** `Reader` (classe real) com base `0x80000000`

### F.3 Histórico preservado

| Relatório anterior | Resultado | Mantido como histórico |
|---|---|---|
| Simulação anterior | 39/39 | Sim |
| Testes cave v1 | 11/11 | Sim |
| Testes cave v2 | 15/15 | Sim |
| Testes cave v3 | 15/15 | Sim |
| Testes resolvedor v8 | 14/14 | Sim |

Cada relatório indica qual arquivo de assembly e qual binário foram efetivamente testados.

---

## G. Pendências

| # | Pendência | Depende do Dolphin? |
|---|---|---|
| 1 | Verificar se `FUN_802337A0` depende de CR0 após o hook | Não (análise estática) |
| 2 | Determinar referencial do target (mundo vs. câmera/esqueleto) | Sim (teste G4) |
| 3 | Ligar `ator+0x84 → ent+0x50` | Sim (executar G1) |
| 4 | Executar G1 no Dolphin | Sim |
| 5 | Executar G2 no Dolphin | Sim |
| 6 | Injeção da cave v4 | Sim (autorização necessária) |
| 7 | Teste dinâmico no jogo | Sim (autorização necessária) |

---

## H. Classificação final

| Item | Classificação |
|---|---|
| Cave v4 compilada | CONFIRMADO (212 bytes) |
| Cave v4 testada no Unicorn | CONFIRMADO (35/35 PASS) |
| CR0 preservado | CONFIRMADO (5/5 casos) |
| Stack segura | CONFIRMADO |
| Offset 0x24 livre no frame | CONFIRMADO (verificado no Ghidra) |
| Validação atômica NaN/±Inf | CONFIRMADO |
| Aplicação absoluta | CONFIRMADO |
| Sem estado global | CONFIRMADO |
| Resolvedor v9 implementado | CONFIRMADO |
| Modo offline | CONFIRMADO |
| 30 testes resolvedor PASS | CONFIRMADO |
| Índice 72 configurável | CONFIRMADO |
| Stride inválido não substituído | CONFIRMADO |
| Desmontagem completa | CONFIRMADO (53 instruções) |
| FC006040 = fcmpo cr0, f0, f12 | CONFIRMADO (análise manual) |
| Teste integrado Reader real + derivar() | CONFIRMADO (FOUND com 1 candidato) |
| Testado no jogo | NÃO EXECUTADO |

---

## I. Preservação e conformidade

**Conformidade com as restrições:**

- [x] Sem commit
- [x] Sem push
- [x] Sem operações Git
- [x] Sem arquivos apagados
- [x] Sem sobrescrita de arquivos originais
- [x] Cave v1 preservada (`hook_epilogo_80233864.s`)
- [x] Cave v2 preservada (`hook_epilogo_80233864_v2.s`)
- [x] Cave v3 preservada (`hook_epilogo_80233864_v3.s`)
- [x] Binários anteriores preservados (`hook_epilogo.bin` v1)
- [x] DLL rastreada intocada (`gRUFEMV_recomp.dll`)
- [x] `.gitignore` não alterado
- [x] ISO não modificada
- [x] Save não sobrescrito
- [x] Nenhuma escrita na RAM do jogo
- [x] Nenhum hook injetado
- [x] Nenhum código injetado
- [x] Dolphin não iniciado/reiniciado
- [x] G1/G2 não executados

**Todos os arquivos anteriores preservados e identificados como histórico.**

**A missão está concluída.** Todas as correções exigidas foram implementadas e testadas. As pendências documentadas na seção G dependem de autorização para execução no Dolphin.