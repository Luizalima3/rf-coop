# Ciclo de Vida do Ator Raguna — Auditoria v3

## Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV

**Data:** 02/12/2026  
**Status:** Análise estática de instruções reais de `text1.bin` via Capstone.  
**Nenhuma injeção. Nenhuma escrita na RAM.**

---

## 1. FUN_800A4260 — Wrapper de criação (desmontado na íntegra)

```asm
0x800A4260: stwu r1, -0x20(r1)          # frame 32 bytes
0x800A4264: mflr r0
0x800A4268: lfs  f0, -0x7368(r2)        # float padrão 0.0
0x800A426C: cmpwi r4, 0                 # posição == NULL?
0x800A4270: stw  r0, 0x24(r1)
0x800A4274: stw  r31, 0x1c(r1)
0x800A4278: mr   r31, r3                # r31 = slot (argumento 1)
0x800A427C: stfs f0, 8(r1)              # inicializa posição local = (0,0,0)
0x800A4280: stfs f0, 0xc(r1)
0x800A4284: stfs f0, 0x10(r1)
0x800A4288: beq  0x800A42A4             # se posição NULL, mantém zeros
0x800A428C: lfs  f0, 0(r4)              # lê X
0x800A4290: stfs f0, 8(r1)
0x800A4294: lfs  f0, 4(r4)              # lê Y
0x800A4298: stfs f0, 0xc(r1)
0x800A429C: lfs  f0, 8(r4)              # lê Z
0x800A42A0: stfs f0, 0x10(r1)
0x800A42A4: cmpwi r3, 0
0x800A42A8: bne  0x800A42B4             # slot == 0 → falha
0x800A42AC: li   r3, 0
0x800A42B0: b    0x800A432C
0x800A42B4: mr   r3, r31
0x800A42B8: bl   0x800731A8             # FUN_800731A8(slot) — testa estado
0x800A42BC: cmpwi r3, 0
0x800A42C0: beq  0x800A42F4             # se retorno == 0, outra via
0x800A42C4: lis  r5, -0x7fb7            # r5 = 0x80490000
0x800A42C8: mr   r3, r31
0x800A42CC: addi r4, r1, 8              # r4 = &posição local
0x800A42D0: addi r5, r5, -0x6f38        # r5 = 0x804990C8 (callback válido)
0x800A42D4: bl   0x80072D2C             # <-- CRIAÇÃO INTERNA
0x800A42D8: cmpwi r31, 0xb              # slot == 11?
0x800A42DC: bne  0x800A42EC
0x800A42E0: li   r3, 0x18               # slot = 24 (0x18)
0x800A42E4: li   r4, 0                  # posição = NULL
0x800A42E8: bl   0x800A4260             # <-- CHAMADA RECURSIVA com slot 24!
0x800A42EC: li   r3, 0
0x800A42F0: b    0x800A432C
...
0x800A432C: lwz  r0, 0x24(r1)
0x800A4330: lwz  r31, 0x1c(r1)
0x800A4334: mtlr r0
0x800A4338: addi r1, r1, 0x20
0x800A433C: blr
```

### 1.1 Descobertas críticas

1. **O wrapper SEMPRE retorna 0 na maioria dos caminhos** (`li r3, 0` em 0x800A42AC, 0x800A42EC, 0x800A4304, 0x800A4328). O único caminho que retorna outro valor é `0x800A4320: bl 0x800A4500` (retorno passado direto).
2. **Chamada recursiva para slot 24 quando o slot pedido é 11**: `FUN_800A4260(24, NULL)`. Isso indica que o slot 24 é usado **internamente pelo jogo** — não é um slot livre.
3. **`slot == 0` falha imediatamente** (`bne 0x800A42B4`). Isso contradiz a ideia de "usar slot 0" em algumas cenas.
4. Callback `r5 = 0x804990C8` confirmado (`addi r5, r5, -0x6f38`).

### 1.2 Semântica do retorno

**DESCONHECIDA / AMBÍGUA.** Não usar `r3 == 0` para afirmar sucesso ou falha.

---

## 2. FUN_8007DAE8 — Cálculo de classe (NÃO é composição de bytes)

A documentação anterior afirmava:

```c
class_val = (class_high << 8) | class_low;
```

**Isso está errado.** O assembly real mostra um **switch por slot** usando uma tabela de jump:

```asm
0x8007DAF4: cmplwi r3, 0x20              # slot <= 32?
0x8007DAFC: mulli  r0, r3, 0x38           # r0 = slot * 56
0x8007DB00: addi   r4, r4, -0x5020        # r4 = 0x8049AFE0 (base)
0x8007DB08: add    r4, r4, r0             # r4 = base + slot*56
0x8007DB14: lbz    r29, 0x55(r4)          # class_low = byte em +85
0x8007DB18: lbz    r31, 0x56(r4)          # class_high = byte em +86
0x8007DB1C: bgt    0x8007DD2C             # slot > 32 → retorna class_low
0x8007DB20: lis    r4, -0x7fcb            # r4 = 0x80350000
0x8007DB28: addi   r4, r4, 0xdd0          # r4 = 0x80350DD0 (TABELA DE JUMP)
0x8007DB2C: lwzx   r4, r4, r0             # r4 = jump_table[slot]
0x8007DB30: mtctr  r4
0x8007DB34: bctr                         # SALTA para o caso do switch
```

Cada caso modifica `r29` (classe final) de formas diferentes:

| Endereço | Cálculo da classe |
|---|---|
| `0x8007DBCC` | `r29 = class_high + 0x0B` |
| `0x8007DBD4` | `r29 = class_high + 0x0F` |
| `0x8007DBDC` | `r29 = class_high + 0x13` |
| `0x8007DBE4` | `r29 = class_high + 0x17` |
| `0x8007DBEC` | `r29 = class_high + 0x1B` |
| `0x8007DBF4` | `r29 = class_high + 0x1F` |
| `0x8007DC28` | `r29 = 0x25` (fixo) |
| `0x8007DC38` | `r29 = 0x24` (fixo) |
| `0x8007DC40` | `r29 = 0x23` (fixo) |
| `0x8007DCE8` | `r29 = 0x4E` (fixo — Raguna) |
| `0x8007DD18` | `r29 = class_low + 5` |
| `0x8007DD20` | `r29 = class_low + 8` |
| `0x8007DD28` | `r29 = 0x54` (fixo) |

Retorno:

```asm
0x8007DD2C: lwz r31, 0x1c(r1)
0x8007DD30: mr  r3, r29           # r3 = classe final calculada
0x8007DD34: lwz r30, 0x18(r1)
```

**Correção aplicada:** A v3 não afirma mais que `(class_high << 8) | class_low` produz a classe final. A classe é o resultado de um switch por slot.

---

## 3. FUN_80072D2C — Criação interna

### 3.1 Cálculo do bloco de estado (CONFIRMADO)

```asm
0x80072D40: lis    r29, -0x7fb9       # r29 = 0x80470000
0x80072D48: addi   r29, r29, -0x66b8   # r29 = 0x80469948
0x80072D50: addis  r30, r29, 2         # r30 = 0x80489948
0x80072D58: mulli  r28, r3, 0x34        # r28 = slot * 52
0x80072D5C: addi   r0, r30, -0x3264     # r0 = 0x804866E4  <-- BASE
0x80072D60: add    r31, r0, r28         # r31 = 0x804866E4 + slot*52
0x80072D64: lwz    r0, 0x18(r31)        # estado principal = +24
```

**Fórmula confirmada:** `estado = 0x804866E4 + slot*52 + 24`.  
`0x804866FC = 0x804866E4 + 24` (mesmo endereço, representação diferente).

### 3.2 Slot 24 é tratado especialmente

```asm
0x80072D84: cmplwi r3, 0x18            # slot == 24?
0x80072D88: beq    0x80072DE8          # se sim, PULA verificação de lista
```

Para slots **diferentes de 24**, há uma verificação de lista ligada:

```asm
0x80072D8C: lwz  r5, 0x1e9c(r29)       # head = [0x804B7E4]
0x80072D98: mr   r3, r5                # percorre lista
0x80072D9C: lwz  r5, 0(r5)             # próximo nó
0x80072DA0: lwz  r3, 8(r3)             # dados do nó
0x80072DA4: lwz  r0, 0xac(r3)          # classe do nó
0x80072DA8: cmpwi r0, 0x4e             # é Raguna?
0x80072DB0: li   r4, 1                 # marca encontrado
0x80072DD8: cmplw r4, r0               # compara com limite (7 ou 8)
0x80072DDC: blt  0x80072DE8            # se abaixo do limite, segue
0x80072DE0: li   r3, 0                 # senão, falha
```

**Interpretação:** Existe uma verificação de quantos Ragunas (classe 0x4E) já existem na lista ligada antes de criar outro. O slot 24 **pula** essa verificação — comportamento especial.

### 3.3 Escrita de posição e estado

```asm
0x80072E60: lfs  f1, 0(r25)            # X (r25 = ponteiro de posição)
0x80072E64: add  r30, r23, r28          # r30 = base_bloco + slot*52
0x80072E6C: stfs f1, 0x1c(r30)          # X em +28
0x80072E78: stfs f0, 0x20(r30)          # Y em +32
0x80072E80: stfs f1, 0x24(r30)          # Z em +36
0x80072ED0: stw  r25, 0x18(r31)         # estado = 1 (em criação)
```

**Posição confirmada em `+0x1C`, `+0x20`, `+0x24` do bloco de estado.**  
**Estado principal confirmado em `+0x18` (24).**

### 3.4 Registro em subsistemas

```asm
0x80072E98: bl 0x8007DAD4              # obtém registro da classe
0x80072EA0: bl 0x8007D13C              # registro de recurso
0x80072EBC: bl 0x800580A0              # registra em subsistema 1 (+0x3014)
0x80072F00: bl 0x800583C8              # registra em subsistema 2 (+0x3090)
0x80072F30: bl 0x80058DEC              # registra em subsistema 3 (+0x310C)
```

---

## 4. FUN_800A4490 — Substituição / destruição

```asm
0x800A4498: cmpwi r3, 0x18            # slot == 24?
0x800A44A8: bne  0x800A44E4
0x800A44AC: li   r3, 0x35
0x800A44B0: bl   0x8014D9A4            # só para slot 24
0x800A44E4: mr   r3, r31
0x800A44E8: bl   0x800A41B4            # para todos os slots
```

Chamado por `FUN_80072D2C` quando o estado do slot é `2` (já ativo):

```asm
0x80072D70: cmpwi r0, 2
0x80072D74: bne  0x80072D7C
0x80072D78: bl   0x800A4490            # substitui/destrói antes de recriar
```

---

## 5. CICLO DE VIDA RECONSTRUÍDO

| Etapa | Função | Evidência | Confirmação |
|---|---|---|---|
| 1. Solicitação | `FUN_800A4260(slot, pos)` | Wrapper desmontado | CONFIRMADO |
| 2. Validação de slot | `slot == 0 → falha`, `slot == 11 → recursivo p/ 24` | `0x800A42A4`, `0x800A42D8` | CONFIRMADO |
| 3. Teste de estado | `FUN_800731A8(slot)` | `0x800A42B8` | CONFIRMADO |
| 4. Cálculo de classe | `FUN_8007DAE8(slot)` — switch por slot | `0x8007DB34: bctr` | CONFIRMADO |
| 5. Verificação de lista | slots != 24 verificam Ragunas existentes | `0x80072D84` | CONFIRMADO |
| 6. Registro de classe | `FUN_8007DAD4`, `FUN_8007D13C` | `0x80072E98`, `0x80072EA0` | CONFIRMADO |
| 7. Registro em subsistemas | `0x800580A0`, `0x800583C8`, `0x80058DEC` | `0x80072EBC` etc. | CONFIRMADO |
| 8. Escrita de posição | `+0x1C/+0x20/+0x24` do bloco | `0x80072E6C` etc. | CONFIRMADO |
| 9. Estado = ativo | `+0x18 = 1` (ou 2 depois) | `0x80072ED0` | CONFIRMADO |
| 10. Atualização por frame | `FUN_800F35D4` → `FUN_8006454C` | `0x800F35E8` | CONFIRMADO |
| 11. Desenho | `FUN_8007C164` via despachante `FUN_800317E0` | Documentos anteriores | HIPÓTESE |
| 12. Destruição | `FUN_800A4490` → `FUN_800A41B4` | `0x800A44E8` | CONFIRMADO |

---

## 6. PERGUNTA CENTRAL — `FUN_80072D2C` cria nova instância?

**Resposta: SIM, mas com ressalvas importantes.**

`FUN_80072D2C` inicializa um bloco de estado em `0x804866E4 + slot*52`, escreve posição, calcula classe, registra em pelo menos três subsistemas e marca o estado como ativo. Isso é uma criação/inicialização.

**Ressalvas:**

1. Existe uma verificação de lista ligada que conta Ragunas existentes (para slots != 24). Não está comprovado que um segundo Raguna passe nessa verificação.
2. O slot 24 tem comportamento especial (pula a verificação, chamada recursiva do wrapper).
3. O desenho depende de uma entidade com ponteiro de modelo em `+0x38` (`FUN_8007C164`), que **não** foi comprovado como parte do bloco de estado criado aqui.
4. A vtable `0x803C66C4` pertence ao ator global em `0x804B9DA0` (documentos anteriores). Não há evidência de que `FUN_80072D2C` crie outro objeto com essa vtable.

**Classificação:** `FUN_80072D2C` inicializa uma estrutura de estado e registra recursos — **PROVÁVEL** que seja uma criação de ator, mas **NÃO COMPROVADO** que produza uma instância independente com desenho e animação próprios.

---

## 7. VEREDITO

- ✅ Estado, posição e classe da criação confirmados por assembly.
- ✅ Slot 24 confirmado como especial (não é slot livre).
- ✅ Classe confirmada como switch, não composição de bytes.
- ❌ Inserção na lista de desenho não comprovada.
- ❌ Animação independente não comprovada.
- ❌ Vtable independente não comprovada.

---

## Nota 06/12 (análise estática posterior)

A identificação de `0x4E` como "Raguna" na seção 2 era uma hipótese de
02/12. A leitura estática posterior mostra que o ator jogável usa
`class_id = 0x23` (PC07_N_L) no slot 7; `0x4E` é o valor testado no filtro
de lista em `0x80072DA8` dentro de `FUN_80072D2C`. O desenho do segundo ator
foi confirmado visualmente em 06/12 (ver `ESTADO_ATUAL.md`). Este documento
permanece como registro histórico datado; a fonte autoritativa é
`00-comum/historico/ESTADO_ATUAL.md` e o detalhamento estático está em
`00-comum/docs/investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`.
