# Administração dos 33 slots — análise após Fase 0

**Data:** 2026-12-04
**Contexto:** Fase 0 executada pelo usuário com Dolphin conectado; verificador
`rf_coop_toolkit/verificar_pre_condicoes_segundo_raguna.py` retornou resultados.
Nenhuma escrita na RAM foi executada.

---

## 1. Erro do verificador (corrigido)

A primeira leitura usou `u8(0x804866FC + slot*0xD)`. Isso estava **errado**.

Ghidra (`FUN_800731A8`) mostra:

```c
countLeadingZeros((&DAT_804866fc)[param_1 * 0xd]) >> 5
```

O tipo é `undefined4*` — logo o passo real é `0xD * 4 = 0x34` bytes.
O verificador foi corrigido para ler **u32** em `0x804866FC + slot*0x34`.

---

## 2. Resultado real da Fase 0 (já corrigido)

| Campo | Valor |
|---|---|
| Hook `0x800F35E8` | `0x4bf70f65` — íntegro (`bl 0x8006454c`) |
| `DAT_805711C0` (herói) | `0x803d29f8` |
| `DAT_805711C8` (índice) | `0` |
| `DAT_805711CC` (input) | `0x803bff2c` — canal 0 |
| Canal 0 | 7 amostras, botões `0x0`, tipo 2 |
| Canal 1 | 0 amostras, botões `0x2`, tipo 1 |
| Lista ligada `DAT_8046B7E4` | `0x0` (vazia) |
| Limite `DAT_8046B7EC` | `0` |
| Slots com `estado_livre_u32 == 0` | 32 dos 33 (todos exceto nenhum — inclusive slot 7) |
| `candidatos_class_id_raguna` | **vazio** |

**Observação:** esta leitura específica mostrava lista vazia (cena sem entidades
carregadas). Em outra execução da Fase 0, com o jogo em campo, a lista continha
1 nó e o slot 2 estava com estado 2 — ver `INVESTIGACAO_SLOTS_SEGUNDO_RAGUNA.md`,
que registra ambos os estados. O modelo de administração é o mesmo; o que muda
é a cena carregada.

---

## 3. O que são os ponteiros não-nulos com estado zero?

**Fato comprovado pelo assembly de `FUN_80072D2C`:**

```
80072d58  mulli r28,r3,0x34            ; r3 = slot, stride 0x34
80072d60  add  r31,r0,r28              ; r31 = 0x804866FC + slot*0x34
80072d64  lwz  r0,0x18(r31)            ; lê estado "livre"
80072d68  cmpwi r0,0x0
80072d6c  beq  0x80072d84              ; 0 → pode criar
80072d70  cmpwi r0,0x2
80072d74  bne  0x80072d7c
80072d78  bl    0x800a4490             ; 2 → desmonta antes de recriar
...
80072df0  rlwinm r0,r24,0x2,0x0,0x1d    ; slot*4
80072df4  subi  r4,r30,0x3570           ; base 0x804863D8
80072df8  lwzx  r4,r4,r0                ; ponteiro da entidade do slot
80072e00  lwz   r0,0x260(r4)            ; +0x260 != 0 → entidade viva
```

| Endereço | Significado comprovado |
|---|---|
| `DAT_804863D8 + slot*4` | ponteiro da estrutura **pré-alocada** do slot |
| `pool[slot] + 0x260` | indicador de entidade realmente viva (desmontada se != 0) |
| `0x804866FC + slot*0x34` | word de estado: **0 = livre, 1 = carregando, 2 = pronto** |
| `0x804866E4 + slot*0x34 + 0x00/08/10` | estados internos (marcados 1, depois 2) |
| `0x8046B7E4` | cabeça da lista ligada de atores |
| `0x8046B7EC` | limite de atores (`FUN_80072D2C` lê `lista+8`) |

**Resposta:** os ponteiros não-nulos são blocos de heap pré-alocados pelo jogo
no startup (33 blocos). Eles **não** indicam que o slot está ocupado. A ocupação
é determinada pelo word de estado (`0/1/2`) e pelo campo `pool[slot]+0x260`.
São reutilizáveis: `FUN_80072D2C` desmonta a entidade antiga
(`FUN_800A4490` + vtable `+0x18`) antes de recriar quando o estado é 2.

---

## 4. Como o jogo escolhe o slot

`FUN_800A4260(slot, &pos)` verifica `FUN_800731A8(slot) == 1` (estado 0) e chama
`FUN_80072D2C`. O assembly mostra que `r3` é o slot e que a função:

1. lê estado em `0x804866FC + slot*0x34`;
2. verifica limite de atores na lista ligada (`0x8046B7E4`/`+8`);
3. chama `FUN_8007DAE8(slot)` → `class_id` em `r27`;
4. grava posição em `struct_slot+0x1C/20/24`;
5. escreve estado 1 em `0x804866FC + slot*0x34` e nos campos `+0/8/10`;
6. chama `FUN_800580A0` (callback `FUN_80073014`), `FUN_800583C8` e `FUN_80058DEC`;
7. escreve estado 2 em `0x804866FC + slot*0x34` ao concluir.

`FUN_80073184` e `FUN_800731C8` testam os estados 1 e 2 respectivamente
(`countLeadingZeros(word - 1)` / `(word - 2)`).

---

## 5. Por que nenhum slot livre tem `class_id` de Raguna

`FUN_8007DAE8` produz:

| Slot | `class_id` |
|---|---|
| 7, byte0=2, byte1=0 | `0x23` ✅ Raguna |
| 5 (byte1=0) | `0x1B` ❌ |
| 6 (byte1=0) | `0x1F` ❌ |
| outros | constantes `0x2A..0x54` ❌ |

Portanto, **usar `FUN_800A4260` com um slot livre comum criaria outra classe, não Raguna.**

Opções identificadas (nenhuma executada):

1. **Ajustar `class_byte1` do slot escolhido** para que `FUN_8007DAE8` retorne `0x23`
   (ex.: slot 5 → `0x23 - 0x1B = 0x08`). Escrita de 1 byte, reversível — exige aprovação.
2. **Interceptar o `bl 0x8007dae8` em `0x80072dec`** e devolver `0x23` apenas quando
   o slot for o escolhido. Evita alterar a classificação global, mas exige hook
   adicional — exige aprovação.
3. **Chamar `FUN_80072D2C` diretamente com `class_id` forçado** — a função recebe o
   slot em `r3`, mas o `class_id` vem de `FUN_8007DAE8`; exigiria substituir o valor
   em `r27` após o `bl`, equivalente à opção 2.

**Recomendação:** não alterar nada ainda. Primeiro confirmar em campo (com o
Raguna carregado) que o slot 7 passa a estado 2 e que os estados dos outros slots
permanecem 0 — validando o modelo de administração.

---

## 6. Próxima investigação (somente leitura)

1. Confirmar em campo os valores de `pool[7]+0x260` e dos estados dos 33 slots.
2. Entender `FUN_800580A0` (callback de criação) e `FUN_8007D13C` (tabela de
   definições por `class_id`) para verificar se `0x23` carrega o modelo de Raguna.
3. Verificar se `FUN_80255A04`/`FUN_802559FC` possuem estado global acessível
   (são funções de 4 bytes com parâmetro implícito em `r11` — provavelmente
   *save/restore* de registradores do gerenciador, não seleção de slot).

---

## 7. Correção documental

O relatório `RELATORIO_FLUXO_CONTROLE_ENTIDADE.md` e o plano
`PLANO_TECNICO_SEGUNDO_RAGUNA_VALIDADO.md` afirmavam "slot livre = ponteiro == 0".
Isso estava **errado**: ponteiro é pré-alocação; o critério correto é o word de
estado em `0x804866FC + slot*0x34`.
