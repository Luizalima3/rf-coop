# TAREFA 72 - ORIGEM DO DESLOCAMENTO DO ATOR

> Data: 22/12/2026. Analise estatica (decomp versionado). Nenhum spawn/hook/patch/escrita/input sintetico. Sem captura dinamica nesta sessao (stub GDB indisponivel; Dolphin do operador preservado).
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.

## 1. FUN_800625B8 (`decomp_002.c:282-...`)

Fatos lidos no corpo (C):
- `param_1[0x44] = 0` (zera `+0x110`).
- Se `param_1[0x3E] != 0` (gate `+0xF8`): chama vtable `+0x5C`, `+0x4C(param)`, condicional `+0x58(param)` e `+0x60(param)`.
- Le `param_1[0x21..0x23]` = `+0x84/+0x88/+0x8C` (posicao atual) para `local_34/local_30/local_2c`.
- `FUN_80031CF8(param_1[0x1C], 0x1D)` - `param_1[0x1C]` = **`+0x70` (raiz visual)**; obtem um no e `pfVar6 = *(+0x48)` = **translacao do no visual**.
- `FUN_802343A4(&local_4c, param_1 + 0x35, &local_4c)` - `param_1+0x35` = **`+0xD4`**; grava `param_1[0x35..0x37] = piVar7[0..2]` (translacao do no de volta no ator).
- Continua com limites (`FLOAT_80572550/564`) e `param_1[0x2E]` (`+0xB8`).

**Classificacao:** `FUN_800625B8` = **integrador de transformacao visual** (consome o no visual, ajusta colisao/terreno por `FUN_800629E8` conforme docs, grava posicao). NAO e o produtor original do deslocamento - consome o vetor. C.

## 2. Escritores de +0x90/+0x94/+0x98 (inventario com base de estrutura)

| Local | Instrucao/decomp | Base | Origem do valor | Estado |
|---|---|---|---|---|
| `decomp_008.c:12358` | `DAT_804863d8[0x24] = DAT_804890c8` | pool[0] | **reset para default** | C |
| `decomp_008.c:12361` | `piVar5[0x24] = DAT_804890c8` | ator | reset | C |
| `decomp_008.c:13318/13322` | idem | ator / pool[0] | reset | C |
| `decomp_001.c:19157/19164` | `*(DAT_804863d8+0x90)`, `*(iVar1+0x90)` | pool[0] / ator | reset | C |
| `decomp_007.c:44` (`FUN_800F6F6C`) | `*(param_3+0x90) = *(&DAT_803d1a04 + iVar1)` | objeto recebido | **tabela estatica** `0x803D1A04` | **R como escritor do ator** - base NAO provada (inicializa a partir de `param_3+0x80`, `FUN_8000443c(param_3+0x80,0,0xE4)`) |
| `decomp_007.c:63/69` (`FUN_800F7018`) | `*(iVar1+0x90) = param_2[2]` | lista stride 0xC | parametro | **R como escritor do ator** - base NAO provada |
| `decomp_004.c:16053` | `*(iVar5+0x90) = *(iVar5+0x1c)` | objeto | copia de `+0x1C` (fator) | C |

- **Nao confundir:** `decomp_006.c:18145` `piVar4[0x24] = local_38` e dentro de `FUN_800F31D8` - componente de animacao, NAO o ator (R para "escritor do ator").
- Os candidatos que reprovam a prova de base (nao apontam para o ator) foram separados.
- **Falta P:** qual desses escritores roda por frame durante a caminhada.

## 3. DAT_804890C8/CC/D0

- Aparecem sobretudo como **endereco de argumento** (`&DAT_804890C8`) em chamadas de criacao/inicializacao (`FUN_800D783C/7768`, `FUN_800C4DA0`, vtable `+0x48` de pool[0]) - **leitura**, nao escrita. C.
- Nenhuma escrita direta `DAT_804890c8 = ...` foi encontrada na varredura amostrada -> provavelmente **constantes/defaults** de transformacao identidade. **H** (nao exaustivo).
- `pool[0]` vtable `+0x48` recebe `&DAT_804890C8` na inicializacao (`decomp_004.c:3425`) - uso incidental/parametro, nao prova de relacao com input. H.

## 4. Chamadores e identidade do ator

| Chamador | Contexto | Estado |
|---|---|---|
| `FUN_8007E314` | cadeia do Player Object (`FUN_800B3C44 -> FUN_8007E314`) | C (docs) |
| `FUN_8007E5D0` | P | P |
| `FUN_800F2C58` | `FUN_80067984 -> FUN_800F2C58` (entrada `0x803500D0`) | C (fluxo) |
- Evidencia historica de watchpoint em `pool[7]+0x84` com **PC `0x80062890`** (registro antigo do LOG) = **dinamica historica**, NAO captura nova. Indica que `FUN_800625B8` ja atuou sobre o ator visivel em uma sessao passada (H forte). P para reproducao.
- A divergencia `0x804B9DA0` x Raguna visivel: `0x804B9DA0` e o gerenciador de scripts/mensagens (T70/T71, C); NAO ha prova de que seja o corpo do Raguna. Manter separados.

## 5. Relacao com input
Nao provada. `FUN_800A86F0` -> `+0x90` nao foi demonstrado. Sem forcar explicacao por stick (P). As globais de input (`DAT_805711CC`) e o vetor `+0x90` nao foram ligados por dados nesta analise.

## 6. As oito perguntas

| # | Resposta | Estado |
|---|---|---|
| 1 | Quem escreve originalmente `+0x90..0x98` | **P** (candidatos mapeados: tabela `0x803D1A04`, `param_2[2]`, reset default; falta o de gameplay) |
| 2 | Papel de FUN_800625B8 | **Integrador/consumidor** da transformacao visual (usa no `+0x70` e `+0xD4`), nao produtor | C |
| 3 | DAT_804890C8..D0 | Provaveis constantes/defaults usadas como identidade de transformacao | H |
| 4 | FUN_800625B8 roda para o Raguna visivel? | Ha caminho (Player -> `FUN_8007E314`) e evidencia historica (PC `0x80062890`); reproducao NOVA = **P** |
| 5 | Relacao 0x804B9DA0 x slot 0 x Raguna | `0x804B9DA0` = gerenciador de scripts; slot 0 = ator de entrada `0x803500D0`; Raguna visivel = ator `0x80363E80`. Sem prova de identidade entre eles | C / P |
| 6 | Deslocamento por instancia ou global? | `+0x90` e por ator (escrito em estruturas de ator); a FONTE do valor e **P** (pode depender de estado global) |
| 7 | O que um segundo personagem precisaria | Segundo vetor `+0x90` alimentado para o segundo ator + seu proprio caminho de integracao; o isolamento do canal de input segue necessario (P) |
| 8 | Falta de evidencia dinamica | Captura Z2 em `ator+0x90` + breakpoint em `FUN_800625B8` durante caminhada natural, com PC/LR |

## 6b. Correcao (revisao pos-publicacao)
- `FUN_800F6F6C` (`decomp_007.c:44`) e `FUN_800F7018` (`decomp_007.c:63/69`) escrevem em `base+0x90`, mas **nenhuma prova de que a base seja o ator humanoide** foi apresentada (`FUN_800F6F6C` inicializa uma estrutura propria a partir de `param_3+0x80` com `FUN_8000443c(...,0,0xE4)`; `FUN_800F7018` percorre uma lista de stride `0xC`). Reclassificados como **NAO confirmados** como escritores de `ator+0x90`.
- Mantidos como confirmados apenas os escritores cuja base e estrutura de ator/pool: resets para `DAT_804890C8` em `pool[0]`/atores (`decomp_008.c:12358/12361/13318/13322`, `decomp_001.c:19157/19164`) e a copia de `+0x1C` (`decomp_004.c:16053`).
- O caminho do Player Object (`FUN_800C677C -> FUN_800B00C0 -> +0xD30..+0xD38 -> FUN_800B3C44 -> FUN_8007E314 -> FUN_800B4428 -> +0xCF4..+0xCFC/+0x84..+0x8C -> FUN_800B5F28`) usa OUTRO conjunto de campos e NAO foi associado ao corpo humanoide visivel (P).

## 7. Proximo passo (unico)
Sessao GDB dedicada: **Z2 (escrita, 4 B) em `ator+0x90`** + breakpoint de execucao em `FUN_800625B8`; durante caminhada natural, registrar PC/LR e o valor antes/depois. Criterio: identificar o escritor que roda por frame e se ele le input, IA ou física.

## 8. Limitacoes
- Sem captura dinamica nesta sessao (stub GDB indisponivel; porta 2159 sem listener).
- Sem leitura de assembly; varredura de escritores nao exaustiva (amostrada no decomp).
- Nenhum PC/LR novo; a evidencia `0x80062890` e historica.
