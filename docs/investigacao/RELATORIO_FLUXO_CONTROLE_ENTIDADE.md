# Relatório — Fluxo Controle → Comando → Entidade → Renderização

**Data:** 2026-12-04
**Projeto:** RF-Coop — Rune Factory Frontier (NTSC-U, Rev 0)
**Executável:** `sys/main.dol` — PowerPC:BE:32:Gekko_Broadway — 13.232 funções
**Servidor MCP:** `ghidra` (`bridge-mcp-ghidra.exe --transport stdio`), instância `RFF`, PID 27432, TCP `127.0.0.1:8089`
**Objetivo:** demonstrar, com evidências do Ghidra, se os quatro canais de controle permitem um segundo Raguna independente.

> Este documento é **novo** e complementa — não substitui — `docs/ARQUITETURA_SEGUNDO_RAGUNA.md`,
> `docs/CONTROLE_INDEPENDENTE.md`, `docs/MAPA_CONTROLE_INDEPENDENTE.md`,
> `docs/ESTRUTURA_ENTIDADE_DESCOBERTA_04_12.md` e `ESTADO_DO_PROJETO.md`.

---

## 1. Resumo executivo

| Item | Classificação | Conclusão |
|---|---|---|
| Quatro canais de input | **Fato comprovado** | Existem 4 structs de `0x10C` bytes em `0x803BFF2C + n*0x954` |
| API indexada 0..3 | **Fato comprovado** | `GetPlayerInputStruct` (`FUN_80043c20`) aceita `0..3`, com 11 chamadores |
| Consumidores varrem 4 canais | **Fato comprovado** | `FUN_80043ab4/b34/bb4` usam `puVar2 += 0x255` (0x954 bytes) e `uVar1 < 4` |
| Um único ponteiro de input ativo | **Fato comprovado** | `DAT_805711CC` é lido por centenas de funções de ação |
| Índice do jogador ativo | **Fato comprovado** | `DAT_805711C8` tem **um único WRITE**, com valor `0` |
| Loop principal fixa o canal 0 | **Fato comprovado** | `li r3,0x0; bl 0x80043c20` em `0x800f265c/0x800f2660` |
| Segundo Raguna nativo | **Não existe** | Nenhuma evidência de segunda entidade controlável no binário |

**Conclusão:** os quatro canais suportam **múltiplos controles físicos** (menu, seleção, rumble), mas o jogo foi estruturado para **um jogador ativo por vez**. Quatro canais **não** significam quatro personagens.

---

## 2. Estruturas de controle

### 2.1 Inicialização — `FUN_800431d0`

Assembly confirmado:

```
800431e0  lis r31,-0x7fc4      → 0x803C0000
800431e4  subi r31,r31,0x918   → 0x803BF6E8
800431f0  addi r3,r31,0x844    → 0x803BFF2C
800431f8  li r5,0x10c          → memset de 0x10C bytes
80043204  addi r31,r31,0x954   → passo de 0x954 bytes
80043208  cmplwi r30,0x4       → 4 iterações
80043210  bl 0x802bb05c
```

Descompilação:

```c
void FUN_800431d0(void) {
  undefined4 *puVar2 = &DAT_803bf6e8;
  for (uVar1 = 0; uVar1 < 4; uVar1++) {
    FUN_8000443c((int)(puVar2 + 0x211), 0, 0x10c);   // memset
    puVar2 = puVar2 + 0x255;                          // 0x954 bytes
  }
  FUN_802bb05c();
}
```

`thunk_FUN_800431d0` (`0x80079430`) é um salto tail (4 bytes), chamado por
`FUN_800a85e4` em `0x800a85f0`, que também inicializa `DAT_8049e280/288/2c0/2c8`.

### 2.2 Blocos por canal

`B(n) = 0x803BF6E8 + n*0x954`

| Canal | Bloco `B(n)` | Struct de input `B+0x844` |
|---|---|---|
| 0 | `0x803BF6E8` | `0x803BFF2C` |
| 1 | `0x803C003C` | `0x803C0880` |
| 2 | `0x803C0990` | `0x803C11D4` |
| 3 | `0x803C12E4` | `0x803C1B28` |

Cada bloco contém 16 amostras `KPADStatus` de `0x84` bytes (`B+0x000..B+0x83F`),
seguidas da struct de input de `0x10C` bytes.

### 2.3 Leitura — `ReadAllControllerChannels` (`FUN_80043290`, 1820 bytes)

Assembly关键:

```
800432c8  li r27,0x0                    // índice do canal
800432d4  or r3,r27,r27
800432d8  or r4,r28,r28                 // B(n)
800432dc  addi r25,r28,0x844            // struct de input
800432e0  li r5,0x10                    // 16 amostras
800432e4  bl 0x802ba63c                 // KPADReadControllerSamples
800432e8  stw r3,0x840(r28)             // n amostras
800432fc  stw r0,0x0(r25)               // botões word 0 → 0x803BFF2C
80043308  stw r0,0x4(r25)               // botões word 1 → 0x803BFF30
80043314  stw r0,0x8(r25)               // botões word 2 → 0x803BFF34
8004331c  stw r0,0xfc(r25)              // tipo de controle → 0x803C0028
80043324  stb r0,0x101(r25)             // byte B+0x5E
80043330  stw r0,0x104(r25)             // byte B+0x5D com sinal
80043334  sth r0,0x108(r25)             // n amostras
80043924  stfs f31,0x20(r25) ...        // 20 floats de vetores
80043974  addi r27,r27,0x1
80043978  addi r28,r28,0x954
8004397c  cmplwi r27,0x4
80043980  blt 0x800432d4
```

Descompilação (trecho):

```c
uVar6 = KPADReadControllerSamples(uVar11, puVar12, 0x10);
puVar12[0x210] = uVar6;
*puVar9 = *puVar12 & 0xffff;                    // 0x803BFF2C
puVar12[0x212] = puVar12[1] & 0xffff;
puVar12[0x213] = puVar12[2] & 0xffff;
...
uVar6 = ProbeControllerType(uVar11, local_58);  // 0x80043540
puVar12[0x252] = uVar6;
```

**Tratamento por canal:** idêntico. As ramificações internas dependem do *tipo
de controle* (`0xffffffff`, `< -1`, `< 1`, byte `+0x5D`), nunca do índice.

### 2.4 Offsets da struct de input (relativos a `0x803BFF2C`)

| Offset | Uso comprovado |
|---|---|
| `+0x00` | botões "hold" (word 0 do KPADStatus) |
| `+0x04` | botões (word 1) |
| `+0x08` | botões (word 2) |
| `+0x0C` | flag de erro (`0xff` se `FUN_8027a6a8 != 0`) |
| `+0x20..+0x6C` | 20 floats de vetores de acelerômetro/intensidade |
| `+0x8C..+0xA8` | histórico de vetores (`FUN_8004322c`) |
| `+0xFC` | tipo de controle (`1` = nunchuk, `2` = classic) |
| `+0x100` | byte de estado `B+0x5E` |
| `+0x104` | byte `B+0x5D` com sinal |
| `+0x108` | contagem de amostras |
| `+0x24D` (`0x803C001C`) | timer, lido por `FUN_80043ab4/b34/bb4` |
| `+0x252` (`0x803C0030`) | tipo de controle via `ProbeControllerType` |
| `+0x254` (`0x803C0038`) | flag de conexão (`FUN_80042f44`) |

### 2.5 APIs de acesso

```c
// FUN_80043c20 — GetPlayerInputStruct
undefined4 * GetPlayerInputStruct(uint param_1) {
  if ((int)param_1 < 0) return 0;
  if (param_1 < 4) return &DAT_803bff2c + param_1 * 0x255;  // *4 = *0x954
  return 0;
}
// 11 chamadores: FUN_80035bd4, FUN_8003c64c, FUN_800439ac, FUN_80043a3c,
// FUN_80061340, FUN_800f23fc, FUN_80129814, FUN_80129a5c, FUN_8012a128,
// FUN_80221280, RefreshPlayerInputPointers

// FUN_80043c58
if (param_1 < 4) {
  *param_2 = &DAT_803bf6e8 + param_1 * 0x255;
  return (&DAT_803bff28)[param_1 * 0x255];
}
```

---

## 3. Tabela de endereços e XREFs comprovados

| Endereço | XREFs / uso |
|---|---|
| `0x803BFF2C` | `FUN_800431d0` (PARAM), `ReadAllControllerChannels` WRITE @`800432fc`, READ @`80043448`/`80043478`, retorno de `GetPlayerInputStruct` |
| `0x803C0880` | **Apenas** `FUN_800431d0` (PARAM) — nenhum XREF de leitura fora do init |
| `0x803C11D4` | **Zero XREFs diretos** — acessado por índice |
| `0x803C1B28` | **Zero XREFs diretos** — idem |
| `0x803BFF28` | 6 XREFs: `FUN_80043c58`, `FUN_80043c20`, `ReadAllControllerChannels` |
| `0x803C001C` / `0x803C0970` | READ em `FUN_80043ab4`, `FUN_80043b34`, `FUN_80043bb4` |
| `0x803C0030` | `FUN_80042f0c` (`countLeadingZeros`) |
| `0x805711C8` | **WRITE único** @`800a8440` em `FUN_800a8424` (valor `0`); READ @`800a848c` |
| `0x805711CC` | WRITE @`800a8494`; centenas de READs (`800acb20`, `8005d53c`, `800f23fc`, …) |
| `0x80354198`–`0x803541BC` | ponteiros de botões/analógico derivados do canal ativo |
| `0x804B9DA0` | entidade passada a `FUN_8010b300`, `FUN_8010b258` |
| `0x804B9E80` | entidade ativada em `FUN_8003c64c` via `FUN_80120d14` |
| `0x8049E24C` | struct de input do jogador; campo `+0x80` = índice de controle em `FUN_800a82b8` |

---

## 4. Funções envolvidas

| Função | Responsabilidade |
|---|---|
| `FUN_800431d0` | zera 4 structs de `0x10C` (assembly confirmado) |
| `thunk_FUN_800431d0` @`80079430` | salto tail; chamado por `FUN_800a85e4` |
| `FUN_8003cdc0` | frame; chama `ReadAllControllerChannels()` se `param_9 != 0`; `0x8003CE20` é o `blr` final |
| `ReadAllControllerChannels` @`80043290` | lê e normaliza os 4 canais |
| `FUN_8004322c` | converte amostra de acelerômetro |
| `FUN_8003c9c8` | retorna `DAT_80570664` (delta time) |
| `FUN_80043ab4/b34/bb4` | varredura dos 4 canais; `puVar2 += 0x255; uVar1 < 4` |
| `GetPlayerInputStruct` @`80043c20` | API indexada 0..3 |
| `FUN_80043c58` | API indexada que devolve bloco + n amostras |
| `RefreshPlayerInputPointers` @`800a8474` | `DAT_805711cc = GetPlayerInputStruct(DAT_805711c8)` |
| `FUN_800a82b8` | usa `param_1[0x20]` como índice de controle e processa amostras |
| `FUN_800a8424` | `DAT_805711c8 = 0` (única escrita do índice) |
| `FUN_80042f44` / `FUN_80042f0c` | flag de conexão por canal |
| `FUN_8003c64c` | tela de seleção: varre 0..3, ativa **uma** entidade |
| `FUN_800f23fc` | loop principal do jogo |
| `FUN_8003ce24` | fim de frame; chama `FUN_800366e8` e `FUN_80043d20` |
| `FUN_80043d20` → `80043de8/80043e0c` → `80043da4` | atualização de entidades; `FUN_8010b300(0x804b9da0)` |
| `FUN_8004f224` → `FUN_80303b1c` | processamento de listas de entidades |
| `FUN_8007c218` / `FUN_8007c250` | despacho de callback de desenho |
| `FUN_8007c164` | callback de desenho selecionado quando `*(ushort*)(param_1+0x34) & 0x100` |

---

## 5. Fluxo completo controle → personagem

1. **Hardware:** `KPADReadControllerSamples(chan, B(n), 16)` @`800432e4`.
2. **Normalização:** `ReadAllControllerChannels` escreve botões, timers e vetores.
3. **Acesso indexado:** `GetPlayerInputStruct(i)` / `FUN_80043c58(i, ...)` com `i` em 0..3.
4. **Seleção:** `FUN_8003c64c` varre `uVar8 = 0..3`, testa `puVar5[1] & 0x8000` (Start) e `puVar5[5] & 0x800`; ao confirmar chama `FUN_80120d14(0x804b9e80, 0)` — **uma única entidade**.
5. **Ativação do input:** `DAT_805711cc = GetPlayerInputStruct(DAT_805711c8)`, com `DAT_805711c8 == 0`.
6. **Comandos:** `FUN_800f23fc` e `FUN_800acb20` fazem AND das máscaras com `*DAT_805711cc` e disparam ações (`FUN_800a796c`, `FUN_800411a4`).
7. **Entidade:** `FUN_8010b258(0x804b9da0)` @`800f2690`; `FUN_8010b300(0x804b9da0)` chama vtables em `param_1+0x18`, `+0xe8`, `+0x7c`, `+0x1948`.
8. **Renderização:** `FUN_8003ce24` → `FUN_80043d20` → `FUN_80043da4`; callback escolhido em `FUN_8007c218` e instalado em `param_1+0x5c` por `FUN_8007c250`.

### Assembly decisivo — loop principal (`FUN_800f23fc`)

```
800f2654  cmpwi r0,0x0
800f2658  bne 0x800f2674
800f265c  li r3,0x0              // ← índice fixo
800f2660  bl 0x80043c20          // GetPlayerInputStruct(0)
800f2664  lwz r3,0x4(r3)         // botões
800f2668  lwz r0,0x0(r25)
800f266c  and. r0,r0,r3
800f2670  beq 0x800f2678
```

---

## 6. Evidências de suporte e ausência de segundo personagem

### Fatos comprovados — suporte a 4 canais
- `FUN_800431d0`: 4 iterações de memset (assembly).
- `FUN_80043290`: loop `r27 = 0..3` com `KPADReadControllerSamples`.
- `GetPlayerInputStruct`: aceita `0..3`; 11 chamadores.
- `FUN_80043ab4/b34/bb4`: varrem os 4 canais.

### Fatos comprovados — ausência de segundo personagem
- `DAT_805711C8`: único WRITE, valor `0`.
- `DAT_805711CC`: ponteiro único consumido por todas as ações.
- `li r3,0x0; bl 0x80043c20` no loop principal.
- `FUN_8003c64c` ativa somente `0x804B9E80`.
- `0x803C0880` sem leitura direta fora do init; canais 2 e 3 sem XREFs diretos.

### Hipóteses (não comprovadas)
- Os quatro canais existem para múltiplos controles em menu/seleção/minigames.
- Um segundo Raguna exigiria segunda instância da entidade **e** segundo caminho de consumo de input.
- A troca temporária de `DAT_805711CC` durante a atualização do segundo ator é viável, mas arriscada (centenas de leitores).

### Questões em aberto
- Quem escreve o campo `param_1[0x20]` em `0x8049E2CC`.
- Se existe slot livre com a mesma vtable de `0x804B9DA0`/`0x804B9E80`.
- Como `FUN_80030d1c` liga o callback de desenho à entidade.

---

## 7. Obstáculos técnicos

1. **BSS não legível no Ghidra:** `read_memory` falha em `0x803BFF2C` etc. (`MAIN_uninitialized0`, `initialized: false`). O Ghidra lê o `.dol`, não a RAM do Dolphin; os XREFs de código funcionam.
2. **`variant_ambiguous: true`:** 12 variantes SLEIGH; conclusões críticas confirmadas no assembly.
3. **Comentários preexistentes no Ghidra:** incluem `patch Gecko 040432C8 3B600001`; são anotações humanas, não código original. Não executado.
4. **Nomes simbólicos:** `GetPlayerInputStruct` / `RefreshPlayerInputPointers` podem ser renomes do projeto.
5. **XREFs massivos:** `0x804B9DA0` e `0x805711CC` have centenas de refs; usados `limit` e filtros.

---

## 8. Próximas consultas (registradas em 2026-12-04)

1. Decompilar `FUN_800a796c` e `FUN_80120c84` — destino dos comandos e ativação da entidade.
2. Rastrear `0x804B9DA0` e `0x804B9E80` — tamanho, campos, vtables, slots adicionais.
3. Investigar `FUN_80030d1c` — callback de renderização ligado ao Raguna.
4. Verificar escritas indiretas em `DAT_805711C8`, incluindo `FUN_800590f4`.
5. Investigar `FUN_800a82b8`, campo `param_1[0x20]`.
6. Rastrear mecanismo de registro/criação/atualização/remoção de entidades controláveis adicionais.

---

## 9. Ferramentas utilizadas

`tools.ghidra.list_instances`, `list_open_programs`, `list_tool_groups`, `check_tools`,
`load_tool_group("xref")`, `get_metadata`, `analysis_status`, `get_address_spaces`,
`list_program_items(kind="segments")`, `read_memory`, `get_function_count`,
`get_functions` (campos `signature`, `decompiled_code`, `refs`, `callers`, `callees`),
`disassemble_function`, `get_xrefs_to`, `search` (catálogo),
`tools.opencode.list_mcp_resources`, `read_mcp_resource("ghidra://programs")`.

Nenhuma ferramenta de escrita do Ghidra foi utilizada.

---

## 10. Atualização 2026-12-04 — mecanismo nativo de entidades validado

### 10.1 Destino final dos comandos de botão

```c
// FUN_800a796c — 26 chamadores
void FUN_800a796c(undefined4 param_1, uint param_2) {
  int *piVar1 = (int *)FUN_80097da4();   // retorna DAT_805711c0 (ponteiro do herói)
  FUN_800a3220(*piVar1, param_1, param_2);
}

// FUN_800a3220
iVar1 = FUN_800a2d40(param_1);           // param_1 + *(int*)(param_1+0x3314)*4 + 4
FUN_8009bf04(iVar1, param_3, param_2);   // escreve em iVar1 + param_2*4 + 0x28

// FUN_8009bf04
if ((param_1 != 0) && (param_2 <= 9)) {
  *(undefined4 *)(param_1 + param_2 * 4 + 0x28) = param_3;
}
```

**Fato comprovado:** os comandos são escritos em uma tabela de **10 entradas**
(`param_2 <= 9`) no offset `+0x28` de um subobjeto indexado por `*(int*)(herói+0x3314)`.
O destino é o ponteiro global `DAT_805711C0` (herói), obtido por `FUN_80097da4`
(137 chamadores) — outro acoplamento global.

### 10.2 Conversão do analógico

`FUN_800a86f0` lê `DAT_805711CC+0x58/+0x5C` e grava bits de direção em
`DAT_803541C0`, com debounce em `DAT_80354130+0x28/0x29` e flags em
`DAT_803541C4/C8/CC`. Ou seja, **botões e analógico convergem no mesmo global**.

### 10.3 Correção: `0x8049E2CC` NÃO é índice configurável

`FUN_800a8870` (construtor da classe registrada por `FUN_802551b8` em
`0x8049E240`) inicializa `0x8049E24C..0x8049E2F8` com `FLOAT_80572b60`.
Consulta direta: `read_memory(ram:80572b60, 4)` → `00000000` → **0.0**.
Logo `FUN_800a82b8` chama `FUN_80043c58(0, &local_48)`: o campo `+0x20`
da struct é **zero fixo**, não um índice de controle alternativo.
**Hipótese anterior corrigida.**

### 10.4 Criação nativa de entidades — confirmada no Ghidra

```c
// FUN_800a4260(slot, &pos)
if (param_9 == 0) return 0;                       // slot 0 inválido
uVar2 = FUN_800731a8(param_9);                    // livre?
if (uVar2 != 0)
  uVar3 = FUN_80072d2c(..., param_9, &pos, &DAT_804890c8);
if (param_9 == 0xb)
  FUN_800a4260(..., 0x18, 0);                     // encadeia slot 24
```

```c
// FUN_800731a8
return countLeadingZeros((&DAT_804866fc)[param_1 * 0xd]) >> 5;  // 1 se livre
```

```c
// FUN_800731ec — completa estágio 2 dos 33 slots
for (uVar4 = 0; uVar4 < 0x21; uVar4++) {          // 33 slots
  if (estado[6]==1 && estado[0]==2 && estado[2]==2 && estado[4]==2) {
    estado[6] = 2;
    (**(code **)(*entidade + 0x48))(entidade, ...);
    FUN_8007b0f4(&DAT_8046b7e4, entidade, 0);     // registro na lista ligada
    *(uint *)(entidade + 0x9c) |= 0x8000000 | 0x20000000;
    ...
  }
}
```

| Endereço | Papel confirmado |
|---|---|
| `DAT_804863D8` | tabela de 33 ponteiros de entidade (stride 4) |
| `DAT_804866FC` | estado por slot, stride `0xD` bytes |
| `DAT_80486700/704/708/70C/710/714` | parâmetros de posição por slot |
| `DAT_8046B7E4` | lista ligada de atores (limite em `DAT_8046B7EC`) |
| `DAT_804890C8` | callback passado a `FUN_80072d2c` |
| `DAT_804890D4` | matriz usada por `FUN_8006454c` |

`FUN_80072d2c` grava os parâmetros de posição e usa callbacks
`FUN_80073014/80073090/8007310C`, marcando estados 1/2. Um slot em estado 2
com `FUN_80072d2c` é finalizado por `FUN_800a4490` e, no frame seguinte,
`FUN_80072f78` → `FUN_800731ec` completa o registro.

### 10.5 Atualização e desenho por entidade

```c
// FUN_800f35d4(entidade)
FUN_8006454c(entidade);
if (*(int *)(entidade + 0x1b8) != 0)
  (**(code **)(*(int *)(entidade + 0x148) + 0x10))(entidade + 0x148);
```

`FUN_8006454c` monta matriz 4x4 em `entidade+0x40..0x6c` a partir de
`entidade+0x10/0x14/0x18` (posição) e rotations, grava em `entidade+0x04/08/0c`
e `+0x84/88/8c`, e chama `FUN_800315c0(*(param_1+0x70), ...)`.

```c
// FUN_80030d1c(lista, contexto, grupo) — percorre TODAS as entidades
for (uVar3 = 0; uVar3 < *(uint *)(ctx + 0x34); uVar3++) {
  e = *(int *)(ctx + 0x38) + *(int *)(ctx + 0x3c) * uVar3;
  if (((*(ushort *)(e + 0x34) & 0x1000) != 0) &&
      (*(byte *)(*(int *)(e + 0x3c) + 0x61) == grupo)) {
    lista[n++] = e;
  }
  FUN_8007c250(e, 0);       // instala callback de desenho
}
```

`FUN_80030df0` chama `FUN_80030d1c` para os grupos 0, 1 e 2 — ou seja,
**o registro de desenho é feito por varredura e já suporta múltiplas entidades**.
O filtro depende do bit `0x1000` em `+0x34` e do byte `+0x61` do subobjeto `+0x3c`.

### 10.6 Conclusão técnica atualizada

| Etapa | Mecanismo nativo | Evidência |
|---|---|---|
| Criar | `FUN_800a4260(slot, &pos)` | Ghidra, decompilação |
| Registrar | `FUN_80072d2c` + `FUN_800731ec` + `DAT_8046B7E4` | Ghidra |
| Atualizar | `FUN_800f35d4` → `FUN_8006454c` | Ghidra |
| Desenhar | `FUN_80030df0` → `FUN_80030d1c` → `FUN_8007c250` | Ghidra |
| Controlar | `DAT_805711CC` (global) + tabela `+0x28` do herói | Ghidra |

**O gargalo não é criar nem desenhar a segunda entidade — é associar o canal 1
sem alterar o global `DAT_805711CC` usado por centenas de leitores.**

---

## 11. Classificação de slots — `FUN_8007DAE8`

```c
uint FUN_8007dae8(int slot) {
  byte a = (&DAT_8049b035)[slot * 0x38];
  byte b = (&DAT_8049b036)[slot * 0x38];
  switch (slot) {
    case 0: /* lógica dependente da cena */ break;
    case 1: return b + 0x0B;
    case 2: return b + 0x0F;
    ...
    case 7:
      if (a == 1) return 0x25;
      if (a == 0) return b + 0x26;
      if (a < 3) return (b == 3) ? 0x24 : 0x23;
      ...
    case 0x20: return 0x54;
  }
}
```

**Fato comprovado:** o `class_id` de Raguna (`0x23`, `0x24`, `0x25`) é produzido
pela lógica especial dos slots **0 e 7**. Todos os outros slots derivam o `class_id`
de `b + constante` ou de valores fixos (0x42..0x54), portanto **não geram Raguna
com a classificação original**.

**Implicação para o plano:** escolher um slot livre não basta — é necessário
ajustar os bytes de classificação em `0x8049B035 + slot*0x38` e
`0x8049B036 + slot*0x38` para que `FUN_8007DAE8` retorne `0x23`–`0x25`.
Essa escrita é pequena e reversível, mas **exige aprovação** (regra de segurança).

O verificador `rf_coop_toolkit/verificar_pre_condicoes_segundo_raguna.py` agora
calcula o `class_id` previsto de cada slot e distingue "slot livre" de "slot livre
com class_id de Raguna".
