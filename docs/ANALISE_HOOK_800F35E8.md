# Análise Completa do Hook 0x800F35E8

## Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV

**Data:** 02/12/2026  
**Status:** Análise estática de instruções reais de `text1.bin` via Capstone.  
**Nenhuma injeção. Nenhuma escrita na RAM.**

---

## 1. CONTEXTO REAL (instruções lidas do binário)

### 1.1 Função que contém 0x800F35E8 — `FUN_800F35D4`

```asm
0x800F35D4: stwu r1, -0x10(r1)      # frame de 16 bytes
0x800F35D8: mflr r0                 # salva LR (retorno) em r0
0x800F35DC: stw  r0, 0x14(r1)       # guarda LR na pilha
0x800F35E0: stw  r31, 0xc(r1)       # salva r31 (callee-saved)
0x800F35E4: mr   r31, r3            # r31 = parâmetro (ponteiro para entidade)
0x800F35E8: bl   0x8006454c        # <-- PONTO DE HOOK: chama FUN_8006454C(r3=r31)
0x800F35EC: lwz  r0, 0x1b8(r31)     # lê campo +0x1B8 da entidade
0x800F35F0: cmpwi r0, 0
0x800F35F4: beq  0x800F360C         # se +0x1B8 == 0, pula callback
0x800F35F8: lwz  r12, 0x148(r31)    # pega vtable/estrutura em +0x148
0x800F35FC: addi r3, r31, 0x148     # r3 = &entidade+0x148
0x800F3600: lwz  r12, 0x10(r12)     # pega ponteiro de callback em +0x10
0x800F3604: mtctr r12
0x800F3608: bctrl                   # chama callback
0x800F360C: lwz  r0, 0x14(r1)       # restaura LR
0x800F3610: lwz  r31, 0xc(r1)       # restaura r31
0x800F3614: mtlr r0
0x800F3618: addi r1, r1, 0x10       # desempilha frame
0x800F361C: blr                     # retorna
```

**Descoberta:** `FUN_800F35D4` é uma rotina de **atualização de entidade** que:

1. Chama `FUN_8006454C` (atualização de matriz/posição) com `r3 = entidade`.
2. Verifica o campo `+0x1B8` da entidade.
3. Se diferente de zero, chama um callback virtual em `+0x10` da estrutura em `+0x148`.

### 1.2 Chamador — `FUN_800938DC`

```asm
0x800938F0: mr   r30, r3            # r30 = parâmetro (entidade do jogador)
0x800938F4: lwz  r0, 0x254(r3)      # lê campo +0x254
0x800938F8: cmpwi r0, 3
0x800938FC: beq  0x80093930         # se == 3, pula atualização
0x80093900: bl   0x800F35D4         # chama FUN_800F35D4(entidade)
0x80093904: addi r31, r30, 0x26c
0x80093908: li   r30, 0
0x8009390C: ...                      # loop de 12 iterações
0x80093928: cmpwi r30, 0xc
0x8009392C: blt  0x8009390C
```

**Conclusão sobre frequência:** `0x800F35E8` é executado **uma vez por frame para a entidade do jogador** (desde que `+0x254 != 3`).

### 1.3 Semântica da instrução `bl` — CORREÇÃO IMPORTANTE

A documentação anterior afirmava:

> "Hook em 0x800F35E8 substitui um `bl` que já tem LR configurado — mais seguro"  
> "Já salvo pelo `bl` (r0 recebe LR)"

**ISSO ESTÁ ERRADO.**

Na arquitetura PowerPC:

- `bl` (Branch and Link) grava o **endereço de retorno no registrador LR**, não em `r0`.
- O `r0` é um registrador de propósito geral comum. Ele só recebe o LR quando a instrução `mflr r0` é executada explicitamente (como em `0x800F35D8`).
- Substituir `bl 0x8006454C` por um branch para a cave **não** "configura LR automaticamente" de forma útil — a cave é quem precisa gerenciar LR/CTR/CR.

**Correção aplicada:** A documentação v3 não repete essa afirmação incorreta.

---

## 2. PROBLEMA CENTRAL — A CHAMADA ORIGINAL PRECISA SER PRESERVADA

Se `0x800F35E8` for substituído por `b 0x80408xxx` (branch para a cave), a chamada original `bl 0x8006454C` **não será mais executada**. Isso quebraria a atualização de matriz/posição do Raguna original.

Para usar `0x800F35E8` como hook, a cave precisa obrigatoriamente:

1. Salvar o contexto interrompido (LR, CTR, CR, GPRs vivos).
2. **Executar `FUN_8006454C` exatamente uma vez, com os mesmos argumentos** (`r3` = entidade).
3. Executar a lógica adicional de spawn.
4. Restaurar o contexto.
5. Retornar para `0x800F35EC` (não para o chamador de `FUN_800F35D4`).

### 2.1 Argumentos de `FUN_8006454C`

```asm
0x8006454C: stwu r1, -0x260(r1)     # frame de 608 bytes
0x80064550: mflr r0
0x80064560: mr   r30, r3            # r30 = entidade (argumento)
0x80064564: lwz  r4, 0xe0(r3)       # acessa entidade+0xE0
0x80064568: cmpwi r4, 0
0x80064570: lwz  r3, 0x70(r4)
0x80064574: lwz  r4, 0xe4(r30)
0x80064578: bl   0x80031cf8
```

Apenas `r3` é argumento explícito. A função usa intensivamente FPU (`lfs`/`stfs`) e modifica `r30`, `r31`, `r3`, `r4`, `r5`, `r12`, `f0`, `f1` e outros. **A cave precisa preservar todos os registradores que `FUN_8006454C` modificar e que a função interrompida ainda usa depois do retorno.**

---

## 3. COMPARAÇÃO ENTRE PONTOS DE HOOK

| Característica | `0x8003CE20` | `0x800F35E8` |
|---|---|---|
| Instrução | `blr` (retorno de `FUN_8003CDC0`) | `bl 0x8006454c` (chamada) |
| Frequência | 1x por frame | 1x por frame por entidade do jogador |
| Contexto | Epílogo, frame já desempilhado | Meio de `FUN_800F35D4`, frame ativo |
| Preservar chamada original | Não há chamada original | **Sim — obrigatório** |
| Preservar LR | Sim (o `blr` original retorna ao chamador) | Sim (para voltar a `0x800F35EC`) |
| Preservar CTR | O `blr` não usa CTR, mas cave usa `bctrl` | O `bl` não usa CTR, mas cave usa `bctrl` |
| Preservar CR | Sim (comparações da cave) | Sim (comparações da cave) |
| Identifica a entidade do jogador | Não (é rotina global de frame) | **Sim** (`r31` = entidade) |
| Risco | Alto: substituir `blr` sem trampoline quebra retorno | Alto: executar `FUN_8006454C` é complexo |
| Aprovado para uso | **NÃO** | **NÃO** |

### 3.1 Outros pontos identificados no ciclo de vida

| Endereço | Função | Papel | Adequação como hook |
|---|---|---|---|
| `0x8003CE20` | `FUN_8003CDC0` | Atualização de frame (1x/frame) | Possível, mas exige trampoline de `blr` |
| `0x800F35E8` | `FUN_800F35D4` | Atualização de entidade do jogador | Possível, mas exige preservar `FUN_8006454C` |
| `0x800A4260` | Wrapper de criação | Chamado quando se solicita criação | Não é executado todo frame |
| `0x80072D2C` | Criação interna | Inicializa bloco de estado e recursos | Não é executado todo frame |
| `0x8007C164` | Callback de desenho | Desenha entidade | Requer struct de entidade com modelo |

**Conclusão:** Nenhum ponto está comprovadamente seguro nesta auditoria. A escolha depende de qual semântica se deseja interceptar e exige trampoline correto.

---

## 4. VEREDITO

`0x800F35E8` **não está aprovado** como ponto de hook.

Razões:

1. A afirmação anterior de que "`bl` salva LR em `r0`" está **errada** — `bl` salva em LR.
2. Substituir a instrução remove a chamada original `FUN_8006454C`, que precisa ser executada.
3. A cave precisaria preservar todos os registradores que `FUN_8006454C` modifica.
4. Não há evidência de que a lógica adicional possa ser executada neste ponto sem afetar o Raguna original.

**Próximo passo:** projetar um trampoline que execute a instrução original antes ou depois da cave, com justificativa dos efeitos colaterais, e validar com testes estáticos de fluxo.
