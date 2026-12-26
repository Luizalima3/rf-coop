# Relatório Final — Auditoria Técnica Profunda v3

## Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV

**Data:** 02/12/2026  
**Status:** Auditoria estática concluída. INJEÇÃO CONTINUA BLOQUEADA.

---

## 1. ARQUIVOS EXAMINADOS

### Código e testes anteriores
- `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado.s` — cave com mailbox 1=pendente/feito (bug).
- `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado.c` — `SPAWN_FLAG_DONE = 1u` (bug).
- `00-comum/ferramentas/test_estatico_spawn.py` — 16 testes de constantes.
- `00-comum/ferramentas/test_instrucoes_powerpc.py` — 10 testes via Capstone.
- `00-comum/ferramentas/disasm.py` — módulo de disassembly estático.

### Documentação anterior
- `00-comum/docs/REVISAO_ESTATICA_COMPLETA.md` — continha afirmações incorretas.
- `00-comum/docs/REVISAO_PRE_INJECAO.md` — continha contradições.
- `00-comum/docs/AUDITORIA_FINAL_REESCRITA_SEGUNDO_RAGUNA.md`
- `00-comum/docs/EVIDENCIAS_CRIACAO_ATOR.md`
- `00-comum/00-comum/historico/janela-b-estatica/achados_estaticos.md`
- `00-comum/docs/slots.md`, `00-comum/docs/mapas.md`
- `01-engenharia-reversa/executavel/main_dol_extraido/disassembly_powerpc.txt`, `mapa_secoes.csv`, `text1.bin`

### Scripts do mod que usam mailbox
- `02-implementacao/C-dolphin/ponte-real/coop_bridge.py`, `injetar_spawn.py`, `injetar_hooks.py`,
  `mailbox_fixo.py`, `manter_mailbox.py`, `medir_coop.py`, `anexar_ponte_snow.py`.

---

## 2. ARQUIVOS NOVOS CRIADOS (sem sobrescrita)

### Código
| Arquivo | Finalidade |
|---|---|
| `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado_v3.s` | Cave com estados inequívocos e preservação de LR/CTR/CR |
| `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado_v3.c` | Documentação C equivalente |
| `00-comum/ferramentas/test_estatico_spawn_v3.py` | 22 testes estáticos |
| `00-comum/ferramentas/test_powerpc_context_v3.py` | 18 testes de contexto PowerPC real |
| `00-comum/ferramentas/audit_hook_v3.py` | Auditador de disassembly via Capstone |

### Documentação
| Arquivo | Finalidade |
|---|---|
| `00-comum/docs/AUDITORIA_POWERPC_V3.md` | Matriz de preservação de registradores |
| `00-comum/docs/ANALISE_HOOK_800F35E8.md` | Análise completa do hook candidato |
| `00-comum/docs/ANALISE_MAILBOX_V3.md` | Estados, conflito de endereço e sincronização |
| `00-comum/docs/CICLO_VIDA_ATOR_RAGUNA.md` | Ciclo de vida reconstruído do assembly |
| `00-comum/docs/VIABILIDADE_SEGUNDO_RAGUNA.md` | Avaliação ponto a ponto |
| `00-comum/docs/CHECKLIST_PRE_INJECAO_V3.md` | 12 critérios de aprovação |
| `00-comum/docs/RELATORIO_FINAL_V3.md` | Este relatório |

### Temporários de auditoria (saída redirecionada)
- `00-comum/logs/auditoria_v3_saida.txt`, `00-comum/logs/auditoria_v3b_saida.txt`

---

## 3. PROBLEMAS ENCONTRADOS

| # | Problema | Severidade |
|---|---|---|
| 1 | Mailbox usa valor 1 para PENDING e DONE → recriação automática | CRÍTICA |
| 2 | `hook_error` não grava estado de erro (fica em RUNNING=2) | CRÍTICA |
| 3 | CTR modificado por `mtctr`/`bctrl` sem preservação | ALTA |
| 4 | CR modificado por comparações sem preservação | MÉDIA |
| 5 | r5-r10 não salvos (contexto da função interrompida) | ALTA |
| 6 | Documentação afirma que `bl` salva retorno em `r0` (errado: salva em LR) | ALTA |
| 7 | Mailbox 0x80408200 em conflito com a ponte UDP | CRÍTICA |
| 8 | Classe afirmada como `(class_high<<8)|class_low` (errado: é switch) | ALTA |
| 9 | Slot 24 tratado como proibido sem entender uso interno | MÉDIA |
| 10 | Nenhum trampoline que preserva instrução original do hook | CRÍTICA |
| 11 | Atomicidade do mailbox não comprovada (sem `sync`) | ALTA |
| 12 | Entidade de desenho do segundo ator não identificada | CRÍTICA |

---

## 4. PROBLEMAS CORRIGIDOS

| # | Correção | Onde |
|---|---|---|
| 1 | Estados 0=IDLE, 1=PENDING, 2=RUNNING, 3=DONE, 4=ERROR | `spawn_hook_revisado_v3.s/.c` |
| 2 | Todos os caminhos de erro gravam ERROR (4) | `hook_error` na v3 |
| 3 | CTR salvo via `mfctr` e restaurado via `mtctr` | cave v3 |
| 4 | CR salvo via `mfcr` e restaurado via `mtcr` | cave v3 |
| 5 | LR salvo via `mflr` e restaurado via `mtlr` | cave v3 |
| 6 | Frame ampliado para 48 bytes com offsets consistentes | cave v3 |
| 7 | Validação 0-32 e exclusão de slot 24 mantidas | cave v3 |
| 8 | Documentação corrigida sobre `bl`/LR | `ANALISE_HOOK_800F35E8.md` |
| 9 | Documentação corrigida sobre switch de classe | `CICLO_VIDA_ATOR_RAGUNA.md` |
| 10 | Conflito do mailbox documentado | `ANALISE_MAILBOX_V3.md` |

---

## 5. PROBLEMAS AINDA EXISTENTES

1. Nenhum ponto de hook aprovado (sem trampoline).
2. Endereço de mailbox inválido/conflitante.
3. r5-r10 não salvos.
4. Atomicidade não comprovada.
5. Slot seguro não identificado.
6. Entidade de desenho e vtable independentes não comprovadas.
7. Animação independente não comprovada.

---

## 6. EVIDÊNCIAS DO ASSEMBLY (Capstone sobre text1.bin)

| Endereço | Instrução | Interpretação |
|---|---|---|
| `0x8003CE20` | `blr` | Retorno de `FUN_8003CDC0` |
| `0x800F35E8` | `bl 0x8006454c` | Chamada de atualização de entidade |
| `0x800F35EC` | `lwz r0, 0x1b8(r31)` | Campo +0x1B8 da entidade |
| `0x800A42D0` | `addi r5, r5, -0x6f38` | Callback 0x804990C8 |
| `0x800A42D8` | `cmpwi r31, 0xb` | Slot 11 → chamada recursiva p/ slot 24 |
| `0x80072D64` | `lwz r0, 0x18(r31)` | Estado principal em offset 24 |
| `0x80072D58` | `mulli r28, r3, 0x34` | Stride 52 bytes |
| `0x80072D84` | `cmplwi r3, 0x18` | Slot 24 tratado especialmente |
| `0x80072E6C` | `stfs f1, 0x1c(r30)` | Posição X em +28 |
| `0x8007DB34` | `bctr` | Switch de classe por tabela de jump |
| `0x8007DD30` | `mr r3, r29` | Retorno da classe calculada |
| `0x8007DAF4` | `cmplwi r3, 0x20` | Limite de slots = 32 |

---

## 7. ENDEREÇOS CONFIRMADOS

| Endereço | Significado |
|---|---|
| `0x804866E4` | Base do bloco de estado |
| `0x804866FC` | Mesmo que base + 24 |
| `0x8049AFE0` | Base da tabela de classificação |
| `0x8049B035/36` | Bytes de classificação do slot 0 |
| `0x80350DD0` | Tabela de jump do switch de classe |
| `0x804B7E4` | Cabeça da lista ligada de atores |
| `0x804863D8` | Pool de ponteiros de atores |
| `0x804990C8` | Callback válido passado ao criar |
| `0x803BFF2C` | Struct de input do canal 0 |

---

## 8. ENDEREÇOS NÃO CONFIRMADOS

| Endereço | Situação |
|---|---|
| `0x80408200` | Em conflito com a ponte UDP |
| `0x80408220` | Usado por `injetar_spawn.py` |
| `0x80408240` | Usado pela ponte guest |
| `0x804B9DA0` | Ator global (de sessões anteriores; não revalidado aqui) |
| `0x92A05990` | Entidade de desenho (volátil; não revalidada) |
| `0x80363E80` | Vtable citada anteriormente (não revalidada) |

---

## 9. RESULTADOS DOS TESTES

```
test_estatico_spawn_v3.py:     22 passaram, 0 falharam
test_powerpc_context_v3.py:    18 passaram, 0 falharam
Total:                         40 testes, 100% sucesso
```

---

## 10. LIMITAÇÕES DOS TESTES

- Testes estáticos não executam o jogo.
- Não há verificação de comportamento em runtime.
- Não há emulação da cave (execução de instruções).
- A análise de registradores é manual, baseada em leitura de assembly.
- O switch de classe foi reconstruído parcialmente (tabela de jump lida, casos amostrados).
- A atomicidade do mailbox não foi testada.
- A região do mailbox não foi validada contra todas as seções do `main.dol`.

---

## 11. RISCOS CONHECIDOS

1. Corrupção da ponte UDP ao usar 0x80408200.
2. Recriação infinita se estados do mailbox forem mal interpretados.
3. Perda de contexto da função interrompida (r5-r10, LR, CTR, CR).
4. Corrupção visual se o clone não tiver entidade de desenho própria.
5. Falha de曾经 criação se o slot escolhido não passar na verificação de lista.

---

## 12. PRÓXIMA ETAPA RECOMENDADA

Não é implementação de hook. É investigação:

1. Usar breakpoints de escrita no Dolphin para rastrear criação da entidade de desenho (`+0x38` com ponteiro de modelo).
2. Reconstruir a tabela de jump em `0x80350DD0` completamente (todos os 33 casos).
3. Encontrar região de cave livre e validar contra `mapa_secoes.csv`.
4. Projetar trampoline que preserve `bl 0x8006454C` em `0x800F35E8`.
5. Somente após isso, propor implementação com autorização explícita.

**NENHUMA INJEÇÃO SEM AUTORIZAÇÃO.**

Fim do relatório final v3.