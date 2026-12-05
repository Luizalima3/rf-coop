# Investigação dos 33 slots e criação do segundo Raguna

**Data:** 2026-12-04
**Fase:** Fase 0 (validação com Dolphin) + aprofundamento estático no Ghidra
**Segurança:** somente leitura. Nenhuma escrita na RAM, nenhum patch, nenhuma
modificação de `main.dol`, nenhuma criação ou destruição de entidade.

---

## 1. Resultado da Fase 0 (Dolphin conectado)

Comando executado no venv do projeto:

```bat
rf_coop_toolkit\.venv\Scripts\activate.bat
python rf_coop_toolkit/verificar_pre_condicoes_segundo_raguna.py --json
```

| Item | Valor lido |
|---|---|
| Hook `0x800F35E8` | intacto, `0x4BF70F65` = `bl 0x8006454c` |
| `DAT_805711C0` (herói) | `0x803D29F8` |
| `DAT_805711C8` (índice ativo) | `0` |
| `DAT_805711CC` (input ativo) | `0x803BFF2C` (canal 0) |
| `DAT_803541C0` (bits de direção) | `0` |
| `DAT_8046B7E4` (lista) | `0x80489BDC` |
| `DAT_8046B7EC` | `1` |
| Canal 0 | amostras 6, botões `0x0`, tipo `2` |
| Canal 1 | amostras 0, botões `0x2`, tipo `1` |
| Canais 2 e 3 | amostras 0, botões `0x0`, tipo `0` |

Nenhuma injeção ou escrita foi realizada.

### Resultado bruto dos 33 slots (antes da correção do verificador)

O verificador original reportou **todos os 33 ponteiros não-nulos** e
`candidatos_livres: []`. Valores lidos (stride 4 em `0x804863D8`):

| Slot | Ponteiro | Slot | Ponteiro | Slot | Ponteiro |
|---|---|---|---|---|---|
| 0 | 0x929E48E0 | 11 | 0x929ED120 | 22 | 0x929F4D40 |
| 1 | 0x929E5F60 | 12 | 0x929EDC80 | 23 | 0x929F5880 |
| 2 | 0x929E6AC0 | 13 | 0x929EE7E0 | 24 | 0x929F63C0 |
| 3 | 0x929E7620 | 14 | 0x929EF340 | 25 | 0x929F6F00 |
| 4 | 0x929E8180 | 15 | 0x929EFE80 | 26 | 0x929F7A40 |
| 5 | 0x929E8CE0 | 16 | 0x929F09C0 | 27 | 0x929F8580 |
| 6 | 0x929E9840 | 17 | 0x929F1500 | 28 | 0x929F90C0 |
| 7 | 0x929EA3A0 | 18 | 0x929F2040 | 29 | 0x929F9C00 |
| 8 | 0x929EAF00 | 19 | 0x929F2B80 | 30 | 0x929FA740 |
| 9 | 0x929EBA60 | 20 | 0x929F36C0 | 31 | 0x929FB2A0 |
| 10 | 0x929EC5C0 | 21 | 0x929F4200 | 32 | 0x929FBE00 |

Passo entre ponteiros: `0x10A0` — alocação sequencial de blocos.

---

## 2. Correção do verificador — dois bugs reais

### Bug A — tipo/stride do estado

`FUN_800731A8`:

```c
return countLeadingZeros((&DAT_804866fc)[param_1 * 0xd]) >> 5;
```

`countLeadingZeros` recebe `uint`, portanto `DAT_804866FC` é tratado como
`undefined4*`. O stride real é `0xd * 4 = 0x34` bytes, **não 13 bytes**.
O script lia `u8` em `0x804866FC + slot*0xD` — leitura incorreta
(ex.: slot 9 aparentava estado 249).

### Bug B — critério de "livre"

O script exigia `ptr == 0`. O Ghidra mostra que os ponteiros são
**pré-alocados** (ver seção 3), então `ptr != 0` é esperado mesmo para slots
vazios. O critério correto, segundo `FUN_800731A8`, é o `u32` de estado em
`0x804866FC + slot*0x34` ser zero.

Correção aplicada em `rf_coop_toolkit/verificar_pre_condicoes_segundo_raguna.py`:
`estado_livre_u32`, `estado0/1/2_u32` (stride `0x34`) e `livre = estado == 0 and ptr != 0`.

### Resultado corrigido (relido no Dolphin)

| Slot | livre (u32) | estado0 | estado1 | estado2 | class_id | Raguna? |
|---|---|---|---|---|---|---|
| 0 | 0 | 0 | 0 | 0 | 0x04 | não (evitar) |
| 1 | 0 | 0 | 0 | 0 | 0x0B | não |
| 2 | **2** | 2 | 2 | 2 | 0x0F | não — **ativo** |
| 3 | 0 | 0 | 0 | 0 | 0x13 | não |
| 4 | 0 | 0 | 0 | 0 | 0x17 | não |
| 5 | 0 | 0 | 0 | 0 | 0x1B | não |
| 6 | 0 | 0 | 0 | 0 | 0x1F | não |
| 7 | 0 | 0 | 0 | 0 | **0x23** | **sim** — Raguna |
| 8 | 0 | 0 | 0 | 0 | 0x2A | não |
| 9 | 0 | 0 | 0 | 0 | 0x2E | não |
| 10 | 0 | 0 | 0 | 0 | 0x32 | não |
| 11 | 0 | 0 | 0 | 0 | 0x36 | não (evitar) |
| 12–31 | 0 | 0 | 0 | 0 | 0x3A–0x08 | não |
| 32 | 0 | 0 | 0 | 0 | 0x54 | não |

`candidatos_livres` corrigido: **28 slots**
`[1,3,4,5,6,8,9,10,12,13,14,15,16,17,18,19,20,21,22,23,25,26,27,28,29,30,31,32]`.
`candidatos_class_id_raguna`: **nenhum** (slot 7 tem o class_id, mas não é candidato).

**O diagnóstico anterior "NÃO prosseguir" era causado pelo bug do verificador.**

---

## 3. O que são os 33 ponteiros

Evidência do Ghidra:

```c
// FUN_80071230 — inicialização do mundo
iVar5 = 0; iVar9 = 0xb;
do {
  *(u32 *)((int)&DAT_804863d8 + iVar5) = 0;
  *(u32 *)((int)&DAT_804863dc + iVar5) = 0;
  *(u32 *)((int)&DAT_804863e0 + iVar5) = 0;
  iVar5 += 0xc; iVar9--;
} while (iVar9 != 0);                    // 11*3 = 33 ponteiros zerados
...
uVar8 = 0;
do { FUN_80073544(uVar8); uVar8++; } while (uVar8 < 0x21);  // zera estados
```

```c
// FUN_80073544 — zera os 7 words de estado do slot
iVar1 = param_1 * 0x34;
*(u32 *)(&DAT_804866f8 + iVar1) = 0;
*(u32 *)(&DAT_804866f0 + iVar1) = 0;
*(u32 *)(&DAT_804866e8 + iVar1) = 0;
(&DAT_804866f4)[param_1 * 0xd] = 0;
(&DAT_804866ec)[param_1 * 0xd] = 0;
(&DAT_804866e4)[param_1 * 0xd] = 0;
(&DAT_804866fc)[param_1 * 0xd] = 0;
```

```c
// FUN_80073584 — destruição do mundo
piVar6 = &DAT_804863d8;
do {
  piVar1 = *piVar6;
  if (piVar1 != 0) (**(code **)(*piVar1 + 8))(piVar1, 1);  // destrutor
  *piVar6 = 0;
  piVar6++;
} while (uVar3 < 0x21);
```

**Conclusão comprovada:** `0x804863D8` é um array de **33 ponteiros com stride 4**
(33 words = 132 bytes; `FUN_80071230` os zera de 3 em 3 com passo `0xC`).
O jogo zera todos no início e todos no fim. Os ponteiros não-nulos vivos são
**estruturas de slot pré-alocadas/reservadas**, não entidades ativas. A entidade
real é identificada pelo estado (`0x804866FC + slot*0x34 == 0` → livre) e pelo
teste `FUN_80074E90(slot) = pool[slot] + 0x260 != 0` (usado por `FUN_800A4260`,
`FUN_800A4340` e `FUN_80073390`).

Os 7 words de estado por slot (stride `0x34`) são:
`+0x00` (`804866E4`), `+0x08` (`804866EC`), `+0x10` (`804866F4`), `+0x18`
(`804866FC`, testado por `FUN_800731A8`), e `+0x04/+0x0C/+0x14`
(`804866E8/F0/F8`). No estado atual, só o slot 2 tem valores `2` (em
`+0x00/+0x08/+0x10/+0x18`), e há lixo em `+0x1C/+0x20/+0x24`.

---

## 4. Slot 7 — o Raguna

- `pool[7] = 0x929EA3A0` (Raguna, conforme dump em
  `docs/ESTRUTURA_ENTIDADE_DESCOBERTA_04_12.md`).
- `class_byte0 = 2`, `class_byte1 = 0` → `FUN_8007DAE8(7)`: `a < 3` e `b != 3` → `0x23`.
- Outros resultados possíveis no slot 7: `a == 1` → `0x25`; `a == 2, b == 3` → `0x24`.
- Para slots diferentes de 0 e 7, o `class_id` é `b + constante`:
  slot 1 `+0xB`, slot 2 `+0xF`, slot 3 `+0x13`, slot 4 `+0x17`, slot 5 `+0x1B`,
  slot 6 `+0x1F`, slot 8 `+0x2A`, … slot 32 `0x54`.
- Portanto, para gerar `0x23` em outro slot seria necessário alterar
  `class_byte1` (ex.: slot 1 → `b = 0x18`; slot 5 → `b = 0x08`).
  **Não alterado** — exige aprovação.

**Ponto não resolvido:** o estado do slot 7 na tabela `0x804866E4` é 0, embora
o Raguna esteja ativo em `pool[7]`. O slot ativo na tabela de estados é o 2.
Isso indica que **índice do pool e índice da tabela de estados não são o mesmo
espaço**, ou que o Raguna usa um caminho diferente de inicialização
(`FUN_80072AC4` em vez de `FUN_80072D2C`). Não há evidência suficiente para
afirmar qual dos dois. `FUN_80073390` (destrutor) usa
`(&DAT_804863d8)[slot] + 0x260` como critério — o mesmo teste de existência.

---

## 5. Significado de `DAT_8046B7EC = 1`

```c
// FUN_8007AEDC — adiciona nó
*(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;   // param_1 = &DAT_8046B7E4

// FUN_80073C94 — esvazia a lista
while (DAT_8046B7EC != 0) {
  piVar1 = *(int **)(DAT_8046B7E4 + 8);
  FUN_80073390(piVar1[0x97]);
  (**(code **)(*piVar1 + 0x18))(piVar1);
}

// FUN_80072AC4 — limite
if (iVar1 != 0x18) {
  ...
  if (7U - (-iVar4 >> 0x1f) <= DAT_8046B7EC) goto LAB_80072d14; // aborta
}
```

**Conclusão comprovada:** `DAT_8046B7EC` é o **número de nós da lista ligada**
em `0x8046B7E4`, não um limite fixo. O valor `1` = uma entidade registrada
(Raguna). O limite real está na comparação com `7`/`8` em `FUN_80072AC4` e
`FUN_80072D2C`. A lista aceita mais entidades. **Não foi aumentado.**

---

## 6. Canal 1 — botões `0x2` com zero amostras

`ReadAllControllerChannels` (`FUN_80043290`):

```c
uVar6 = KPADReadControllerSamples(uVar11, puVar12, 0x10);
puVar12[0x210] = uVar6;                 // contagem de amostras
*puVar9 = *puVar12 & 0xffff;            // botões lidos do buffer
```

Os botões são lidos do buffer **mesmo quando a contagem de amostras é zero**.
Portanto `botões = 0x2` com `amostras = 0` é **valor residual** da última
amostra válida, não uma entrada fresca. `tipo_controle = 1` indica nunchuk
presente, mas `amostras = 0` indica que `KPADRead` não entregou amostras
naquele instante. Isso é consistente com `DAT_805711C8 = 0` e
`DAT_805711CC = 0x803BFF2C`: o jogo segue usando o canal 0.

**Caminho para movimento por entidade sem trocar globais:** já identificado
para botões — `FUN_800A3220(entidade, code, valor)` escreve diretamente na
entidade (`FUN_8009BF04(..., code <= 9, ...)`). Para o analógico, o caminho
conhecido (`FUN_800C677C`, `FUN_800A86F0`) ainda depende de `DAT_805711CC` e
`DAT_803541C0..CC` — **não comprovado por entidade**.

---

## 7. Alternativas de criação

| Função | Papel | Evidência |
|---|---|---|
| `FUN_800A4260(slot, &pos)` | wrapper: valida slot, chama `FUN_80072D2C`, trata slot 11→24 | 2 chamadores |
| `FUN_800A4340(slot, &pos)` | wrapper alternativo: chama `FUN_80072AC4`; se ponteiro existe, só atualiza posição | 5 chamadores |
| `FUN_80072D2c` / `FUN_80072AC4` | criação de estágio 1 | estados/callbacks |
| `FUN_80072F78` → `FUN_800731EC` | conclusão do estágio 2, registro na lista | 33 slots |
| `FUN_80073390` / `FUN_80073584` | destruição e limpeza | destrutor + zeragem |

Ambas as rotas usam a **mesma tabela** `0x804863D8`. Não foi encontrada uma
terceira função de criação que registre uma entidade com classe Raguna sem
passar por essas. A alternativa mais promissora continua sendo
`FUN_800A4260` com um slot livre cuja classificação seja ajustada — mas isso
exige escrita reversível de 2 bytes, ainda não autorizada.

---

## 8. Hipóteses e limitações

**Comprovado:**
- Ponteiros pré-alocados não indicam entidade ativa.
- 28 slots têm estado livre (u32 == 0).
- `DAT_8046B7EC` é contador de nós da lista; valor 1 = um registrado.
- Canal 1 tem dados residuais, não amostras frescas.
- O class_id de Raguna depende só de 2 bytes para slots ≠ 0.

**Hipóteses não comprovadas:**
- O descolamento entre `pool[7]` (Raguna) e o slot 2 ativo na tabela de estados.
- Que a troca temporária de `DAT_805711CC` não afete UI no mesmo frame.
- Que a entidade criada vá parar automaticamente na lista de desenho.

**Não executado:** nenhuma escrita, nenhuma classificação alterada, nenhum
hook instalado, nenhuma entidade criada.

---

## 9. Conclusão e próxima etapa

O bloqueio reportado pela Fase 0 era um **bug do verificador**, não do jogo.
Após a correção existem 28 slots livres — mas nenhum com `class_id` de Raguna.
O caminho tecnicamente mais promissor é:

1. escolher um slot livre (ex.: 1, 3, 4, 5 ou 6);
2. ajustar seus 2 bytes de classificação para produzir `0x23` (escrita
   reversível — **requer autorização**);
3. criar via `FUN_800A4260(slot, &pos)`;
4. usar `FUN_800A3220(entidade2, code, valor)` para botões, sem tocar
   `DAT_805711C0`;
5. validar o analógico separadamente.

Antes disso, recomenda-se uma nova leitura com o verificador corrigido em
diferentes estados do jogo (campo e menu) para confirmar que o slot escolhido
permanece livre e que o contador da lista não muda de forma inesperada.
