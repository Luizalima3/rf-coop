# AUDITORIA DEFINITIVA — BINDINGS DE MOVIMENTO E DESLOCAMENTO (P2)

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (decomp Ghidra +
> Capstone sobre `main.dol`/`text1.bin`/`data5.bin`). Nenhuma escrita, hook, spawn,
> Dolphin, savestate ou experimento dinâmico. Nenhum commit.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> P = PENDENTE · R = REFUTADO.
> **Fontes primárias:** `decomp_ruf/reports/ghidra_dump/decomp_*.c`,
> `01-engenharia-reversa/executavel/main_dol_extraido/{text1,data5}.bin`,
> `00-comum/logs/exp_auditoria_vtables_12_12.txt`, documentos de continuidade.

---

## 1. OBJETIVO E ESCOPO

Encontrar e comprovar a cadeia:

```
INPUT FÍSICO → PRODUTOR → BITMAP → LEITOR DE BINDING
            → CONSUMIDOR DE MOVIMENTO → CÁLCULO DE VELOCIDADE
            → ESCRITA DA POSIÇÃO DO ATOR
```

e responder às 12 perguntas da entrega. Esta rodada **não** repetiu as auditorias
G1–G11: partiu delas e as corrigiu onde o código contradiz o registrado.

---

## 2. ESTADO ANTERIOR (recuperado)

| Documento | Conclusão registrada |
|---|---|
| `AUDITORIA_FINAL_CAMINHO_MOVIMENTO_INPUT_P2.md` | Núcleo do binding comprovado (`FUN_800A6A24`); IDs de movimento e aplicação do deslocamento PENDENTES. |
| `AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md` | Consumidor do ator = `FUN_8013DD20` → `FUN_8014D9A4(0x36)`; `FUN_8006E668` REFUTADA; Estratégia C MANTIDA; POC-1 NÃO APROVADA. Claim: a leitura consultaria o binding do ctrl e respeitaria `+0x3314`. |
| `AUDITORIA_G1_G3_POC1_INPUT_P2.md` | `FUN_800A7934` = script/menus; tabela `-0x7fb63b00` = 70×0x60 B; `FUN_800ACD2C` = produtor cmd 0; C2 = alternância em `FUN_800938DC`. |
| `AUDITORIA_G4_G11_CONSUMIDORES_FILA_INPUT_P2.md` | Fila REFUTADA; `FUN_8009BE04` = disparo de binding por ctrl; gargalo = leitor de `ctrl+0x28` no ator. |

**Correções desta rodada (com evidência):**

| Afirmação anterior | Novo status | Evidência |
|---|---|---|
| `FUN_800A6ADC` consulta o binding do ctrl (`ctrl+0x10`) e respeita `+0x3314` | **REFUTADO** | Corpo `decomp_004.c:2246-2269` e disassembly `0x800A6ADC`: só chama `FUN_800A6A24` e normaliza sinal. Nenhum acesso a ctrl/manager. |
| `FUN_800A3168(mgr,id)` usa o manager | **CORRIGIDO** | `mgr` (`param_1`) não é lido no corpo (`decomp_003.c:20785-20799`). |
| Bitmap seria "do ctrl" | **CORRIGIDO** | Base fixa global `0x8049287E` (`FUN_800A3A04`, `decomp_003.c:21341-21347`), 0x1800 bits (`FUN_800A39FC`). |
| IDs `0x2011`, `0x2015`… teriam largura 1 | **CORRIGIDO** | `FUN_800A3130`: largura = `((id>>13)&0xF)+1` → esses IDs têm **largura 2**. |

---

## 3. MECANISMO DE BITMAP

### 3.1 Núcleo (C)

| Endereço | Função | Fato |
|---|---|---|
| `0x800A3A04` | `FUN_800A3A04` (`decomp_003.c:21341-21347`) | Retorna `&DAT_8049287E` — **bitmap global fixo**. |
| `0x800A39FC` | `FUN_800A39FC` (`decomp_003.c:21331-21337`) | Retorna `0x1800` = 6144 bits = 768 B (cobre `0x8049287E..0x8049317E`). |
| `0x800A6A24` | `FUN_800A6A24` (`decomp_004.c:2205-2240`) | `base = FUN_800A3A04()`; `byte = base + (id>>3)`; máscara inicial `0x80>>(id&7)`; lê `largura` bits MSB→LSB; bounds check `base+largura <= 0x1800`. |
| `0x800A6ADC` | `FUN_800A6ADC` (`decomp_004.c:2244-2269`) | Chama `FUN_800A6A24(&v, base, largura)`. Se flag de sinal (`id` bit 17): `v = ~(v & ~mask)+1`. **Não acessa ctrl nem manager.** |
| `0x800A6B80` | `FUN_800A6B80` (`decomp_004.c:2273-2332`) | **Escritor** do bitmap: grava `largura` bits MSB→LSB; se `base < 0x687`, consulta tabela de 0x2F7 entradas × 8 B em `0x80352918` (`FUN_80258684`) e limita o valor. |
| `0x800A3130` | `FUN_800A3130` (`decomp_003.c:20769-20779`) | Decodifica `id`: `bit=(id>>17)&1`; `largura=((id>>13)&0xF)+1`; `base=id&0xFFFC1FFF`. |
| `0x800A3168` | `FUN_800A3168` (`decomp_003.c:20783-20799`) | `FUN_800A3130` + `FUN_800A6ADC`; retorna o valor. |
| `0x800A31C0` | `FUN_800A31C0` (`decomp_003.c:20803-20817`) | Contraparte escritora: `FUN_800A3130` + `FUN_800A6CE0` → `FUN_800A6B80`. |
| `0x8009ABD8` | `FUN_8009ABD8` (`decomp_003.c:14936-14952`) | Grava `ctrl+0x10 = FUN_800A3A04()` **e** `ctrl+0x00..0x0C` = 4 métodos; `+0x14/+0x18` = parâmetros. |

### 3.2 Consequências (C)

1. O bitmap de entrada é **um único buffer global**; todos os bindings leem/escrevem nele.
2. `ctrl+0x10` recebe a base do bitmap na inicialização, mas é **sobrescrito** por
   `FUN_8009BE04` com o ponteiro do bytecode corrente (`ctrl+0x10 = b`). O leitor
   `FUN_800A6A24` **não usa** `ctrl+0x10` — chama `FUN_800A3A04()` diretamente.
3. Um ID é composto por: offset de bit (bits 0–12 e 18–31), largura−1 (bits 13–16) e
   flag de normalização de sinal (bit 17). Não há campo de "canal" ou "jogador".
4. O espaço de bits tem 0x1800 posições; IDs como `0x12059` (10 bits em 0x59) e
   `0xE002` (8 bits em 0x02) provam campos multibit (valores analógicos/contadores de
   script), enquanto `0x36`, `0x2A`, `0x4C` etc. são 1 bit.

### 3.3 O que o bitmap NÃO é

- Não é o estado físico do pad: nenhum escritor do pad foi encontrado nele.
- Não é por controlador: `FUN_800A6A24` não conhece `ctrl`.
- Não é o buffer `ctrl+0x28..0x4C`: este é escrito por `FUN_8009BF04` a partir dos
  registros de 0x60 B e lido por `FUN_8009BF34`.

---

## 4. TABELA DE IDs E LARGURAS

Largura e base decodificadas pela fórmula de `FUN_800A3130` (verificada em Capstone:
`rlwinm 0x13,0x1c,0x1f` → `(id>>13)&0xF`; `rlwinm 0,0x13,0xd` → base).

| ID | Base | Largura | Sinal | Leitor / chamador | Contexto | Evidência |
|---|---|---|---|---|---|---|
| `0x36` | 0x36 | 1 | 0 | `FUN_8013DD20` (vtable Raguna +0x0C) | Componente de efeito/interação do ator | C (lido); semântica de movimento R |
| `0x35` | 0x35 | 1 | 0 | `FUN_800A4490` (update de animação por ator) | Animação | C (chamada); bit específico P |
| `0x1D` | 0x1D | 1 | 0 | `FUN_801C09F4` (prompt de ação) | UI de ícones | C |
| `0x1E` | 0x1E | 1 | 0 | `FUN_801C09F4` | UI de ícones | C |
| `0x1F` | 0x1F | 1 | 0 | — (escrito por script via `FUN_8014D9DC`) | Evento | C |
| `0x401F` | 0x1F | 3 | 0 | `FUN_801C09F4` | UI (campo de 3 bits) | C |
| `0x20` | 0x20 | 1 | 0 | — | Evento | C |
| `0x10` | 0x10 | 1 | 0 | `FUN_801C09F4` | UI | C |
| `0x0B` | 0x0B | 1 | 0 | `FUN_801C09F4` | UI | C |
| `0x0D`..`0x0F` | 0xD–0xF | 1 | 0 | `FUN_801C09F4` | UI | C |
| `0x22`, `0x23` | 0x22/0x23 | 1 | 0 | `FUN_801C09F4` | UI | C |
| `0x2A`, `0x2B` | 0x2A/0x2B | 1 | 0 | `FUN_800DE6B4/774/7EC/864/8DC/980`, `FUN_80195F30` | Menus (navegação/confirmação) | C |
| `0x2C` | 0x2C | 1 | 0 | `FUN_801459F0…45E58`, `FUN_80195F30`, `FUN_80196C9C` | Menus | C |
| `0x2F` | 0x2F | 1 | 0 | `FUN_800DEDBC…DF05C` | Menus | C |
| `0x43`, `0x44`, `0x47`, `0x48`, `0x4B`, `0x4C`, `0x51`, `0x57`, `0x58` | idem | 1 | 0 | `FUN_801CB0A0`, `FUN_8019AD7C`, `FUN_8019E22C`, `FUN_80185F98`, `FUN_80196C9C`, `FUN_802077A4`, `FUN_801EB93C`, `FUN_80196C9C` | Menus/eventos | C |
| `0x9F` | 0x9F | 1 | 0 | `FUN_80196C9C`-família, `FUN_801A…` | Menus/estado | C |
| `0x2011` | 0x11 | 2 | 0 | `FUN_8005E340`, `FUN_8006DBD0`, `FUN_800C05F0`, `FUN_80131744`, `FUN_801A06A0` | Conjunto de botões de UI | C |
| `0x2013` | 0x13 | 2 | 0 | `FUN_801C09F4` | UI | C |
| `0x2015`, `0x2017`, `0x2019`, `0x201B` | 0x15/17/19/1B | 2 | 0 | mesmos conjuntos de UI | UI | C |
| `0x2024`, `0x2026`, `0x2028` | 0x24/26/28 | 2 | 0 | mesmos conjuntos de UI | UI | C |
| `0x202D` | 0x2D | 2 | 0 | menus `FUN_801771B4…`, `FUN_80195F30`, `FUN_80219C1C` | Menus | C |
| `0x2038` | 0x38 | 2 | 0 | `FUN_80207A08` | Menu/evento | C |
| `0x2049` | 0x49 | 2 | 0 | `FUN_8017B010/B0C0`, `FUN_80196C9C` | Menus | C |
| `0xE002` | 0x02 | 8 | 0 | `FUN_8010BCC0`, `FUN_8010D6F0` | Script/evento | C |
| `0x12059` | 0x59 | 10 | 0 | `FUN_8014D9DC` (escrita, `decomp_017.c:9750`) | Valor de script de 10 bits | C |

**Nenhum ID recebeu nome semântico sem evidência.** Nenhum par consecutivo foi
interpretado como eixo analógico: a largura vem dos bits 13–16 do ID, não da
adjacência.

**Observação importante:** nenhum ID de largura > 1 é lido dentro do ciclo do ator.
As únicas leituras no ciclo do ator (`FUN_80074EB8` → `+0x54/+0x0C/+0x10`) são
`0x36` (`FUN_8013DD20`) e `0x35` (update de animação). Os campos multibit aparecem
apenas em UI/menu/script.

---

## 5. CHAMADORES DOS LEITORES (censo)

### 5.1 `FUN_8014D9A4` (leitor) — 176 sítios literais no decomp

Contagem por subsistema (enclosing function):

| Subsistema | Funções chamadoras | IDs |
|---|---|---|
| Ciclo do ator Raguna | `FUN_8013DD20` (`decomp_010.c:2034,2065`) | `0x36` ×2 |
| Animação do ator | `FUN_800A4490` (`decomp_004.c:248`) | `0x35` |
| UI/prompt de ação | `FUN_801C09F4` (`decomp_015.c:3675-3755`) | `0x0B,0x0D…0x10,0x1D,0x1E,0x22,0x23,0x2011,0x2013,0x2015,0x2017,0x2019,0x201B,0x2024,0x2026,0x2028,0x401F` |
| Menus | `FUN_800DE6B4/774/7EC/864/8DC/980`, `FUN_800DEDBC/DEE34/DEEEC/DEFA4/DF05C`, `FUN_801459F0/45B1C/45C30/45D44/45E58`, `FUN_801771B4/77238/772BC/77314/77374`, `FUN_8017B010/B0C0/B11C`, `FUN_80195F30`, `FUN_80196C9C` | `0x2A,0x2B,0x2C,0x2F,0x202D,0x2049,0x4C,0x4B,0x48,0x57,0x58` |
| Eventos/scripts | `FUN_8010BA74`, `FUN_8010BCC0`, `FUN_8010D6F0` | dinâmico, `0xE002` |
| Outros sistemas | `FUN_8005E340`, `FUN_8006DBD0`, ``FUN_800C05F0`, `FUN_80131744`, `FUN_801A06A0`, `FUN_80140370`, `FUN_80185F98`, `FUN_8019AD7C`, `FUN_8019E22C`, `FUN_801CB0A0`, `FUN_801EB93C`, `FUN_802077A4`, `FUN_80207A08`, `FUN_80213F64`, `FUN_80219C1C` | conjunto de UI/dinâmicos |

Chamadores indiretos: `FUN_8014DA9C` e `FUN_8014DB4C` (wrappers de 1 linha,
`decomp_011.c:12,53`).

### 5.2 `FUN_800A3168` (decodificador) — 12 sítios

`FUN_8014D9A4` (wrapper), `FUN_801A0D34` (`decomp_014.c:1282`, snapshot de menu),
`FUN_800ED39C` (ids `0x13D6`/`0x13D7` = bits 0x3D6/0x3D7), `FUN_80196C9C` e família
(`0x9F` em `decomp_013.c:7769,9452`), `FUN_801A…` (`0x9F` em `decomp_014.c:13425,13487`),
`FUN_8013DF88`-cadeia (`FUN_800ED518`), `FUN_800D…` por slot, `FUN_80141D58`-cadeia,
`FUN_8016A…`, `FUN_8018E…`, `FUN_8019…` (menus). Todos fora do ciclo de movimento do ator.

### 5.3 `FUN_800A6ADC` / `FUN_800A6A24`

- `FUN_800A6A24` ← `FUN_800A6ADC` (`decomp_004.c:2254`) e `FUN_800A2830`.
- `FUN_800A6ADC` ← `FUN_800A3168` (`decomp_003.c:20797`) apenas.
- `FUN_800A2830`/`FUN_800A2854` são wrappers de leitura/escrita sem chamadores
  diretos no dump (P: chamada por ponteiro).

### 5.4 `FUN_800A3A04` / `FUN_800A39FC`

- `FUN_800A3A04` ← `FUN_800A6A24` (leitura), `FUN_800A6B80` (escrita),
  `FUN_8009ABD8` (init do ctrl).
- `FUN_800A39FC` ← `FUN_800A6A24`, `FUN_800A6B80`.

---

## 6. CAMINHO DO PRODUTOR

### 6.1 Fonte física do stick (C para a leitura; P para a escrita)

`DAT_805711CC` é uma **variável ponteiro** na SDA (`lwz r6,-0x7474(r13)` →
objeto do subsistema de dispositivo). Os campos `+0x58/+0x5C` (stick X/Z) são lidos
por **6 sítios** (varredura Capstone completa em `text1`):

| Leitor | Endereço | Uso |
|---|---|---|
| `FUN_800A86F0` | `0x800A86F0` | Deriva máscara de direção `DAT_803541C0` |
| `FUN_800ACD2C` | `0x800ACD2C` | **Escreve cmd 0** via `FUN_800A796C(val,0)` |
| `FUN_800C677C` | `0x800C677C` | Copia stick para um vetor de saída |
| `FUN_8018150C` | `0x8018150C` | **Controlador de movimento** (ver §7) |
| `FUN_8018CB38` | `0x8018CB38` | Consumidor não classificado |
| `FUN_801963A4` | `0x801963A4` | Integra stick em `+0x518/+0x51C` (câmera) |

**Escritores de `DAT_805711CC+0x58/0x5C`: NÃO LOCALIZADOS** na varredura estática
de `text1` (nenhum `stfs` rastreado até esses campos). Hipóteses: driver em módulo
REL, cópia de ponteiro não rastreada, ou escrita por DMA/hardware. **P**.
Nenhum segundo conjunto de canais foi comprovado no DOL.

### 6.2 Cadeia do produtor de comandos (C)

```
DAT_805711CC (+0x58/+0x5C stick)  →  FUN_800ACD2C  →  FUN_800A796C(val, cmd 0)
                                              ↓
                                    FUN_800A3220 → FUN_8009BF04(ctrl, 0, val)
                                              ↓
                                    ctrl+0x28+cmd*4  (10 comandos)

FUN_8011966C (updater de cena) → FUN_80116698(id 0x1D/0x1E/0x1F/0x20, registro input)
   ├─ lê registro de entrada (struct 0x60 B; +0x50 eixo, +0x53 máscara)
   ├─ FUN_800A2E3C  (fila mgr+0x4C, grava mgr+0xCC4)
   ├─ FUN_800CDF5C (som)
   ├─ FUN_8009BF04 ×N → ctrl+0x28+cmd*4  (cmds 1–8)
   ├─ FUN_800A2B74 → FUN_8009BE04 (ctrl+0x10 = bytecode; +0x58 = 4)
   └─ FUN_800A2B38 → FUN_8009BA78 (executa binding)
```

- Tabela de registros: 70 × 0x60 B = 0x1A40 B **em runtime** (base SDA
  `-0x7fb63b00`; save/load `FUN_800C841C/83DC`, tamanho `FUN_800C845C`). **C**
- Definições de binding por registro: `DAT_805712F4`, stride `0x8C`. **C**
- `FUN_80116698` **não é pura**: efeitos colaterais enumerados acima (C).
- Índice de ctrl: `FUN_800A2D40(mgr)` = `*(mgr + mgr[0x3314]*4 + 4)` (C).
  Único escritor nativo de `+0x3314`: `FUN_800A3580(reg,0)` (C).

### 6.3 Produtor do bitmap (C parcial)

O bitmap `0x8049287E` é escrito por:
- `FUN_800A31C0` (via `FUN_8014D9DC`) chamado por scripts/eventos e por
  `FUN_800A6CE0` (escrita genérica);
- `FUN_800A6B80` diretamente (2 sítios: `FUN_800A2854` e `FUN_800A6CE0`).

Escritas observadas de bits específicos: `0x36` (`FUN_800801…`/`FUN_8014…`/
`FUN_8018…`), `0x9F`, `0x44`, `0x48`, `0x12059`, `0xE002`. **Não se trata do pad
físico**: é o espaço de variáveis compartilhado de input/script.

---

## 7. CAMINHO DE MOVIMENTO

### 7.1 Resultado da varredura de IDs no ciclo do ator

Varredura sistemática de todos os IDs literais usados no ciclo
`FUN_80074EB8 → +0x54/+0x0C/+0x10`:

- `+0x54` (`FUN_8013DF88`): não chama `FUN_8014D9A4`; usa `FUN_800ED518/ED39C`
  (tabelas por slot) e `FUN_800F33F8` (seleção de motion).
- `+0x0C` (`FUN_8013DD20`): `FUN_8014D9A4(0x36)` ×2 (efeito/interação).
- `+0x10` (`FUN_800938DC`): `FUN_800F35D4` → `FUN_8006454C` (matriz visual) +
  objeto embutido `+0x148` (vtable+0x10) → 12 componentes `+0x26C` (vtable+0x10 =
  `FUN_8007038C`, montagem de transformação).

**Nenhum ID de movimento foi comprovado no ciclo do ator.** O ponto onde a cadeia
de bindings termina para movimento é este: o ator lê `0x36` (efeito) e `0x35`
(animação), não um eixo.

### 7.2 O único controlador contínuo stick→posição encontrado (C para o mecanismo)

Existe uma classe de objeto de cena cujo método `+0x0C` é um controlador de
movimento completo. Ela **não** pertence à vtable do Raguna (`0x80363E80`) nem à
vtable do player (`0x80366250`):

| Item | Valor | Evidência |
|---|---|---|
| Vtable | `0x8036F2C8` (`lbl_8036F2C8`, 0x64 B = 25 slots, `data5`) | `symbols.txt:31853`; dump `data5` |
| Sub-vtable `+0x104` | `0x8036F32C` (0xC B) | `FUN_8017FE00` |
| Construtor | `FUN_8017FE00` (`decomp_012.c:18649`) | `*param_1 = &DAT_8036f2c8; param_1[0x41] = &DAT_8036f32c;` |
| Destrutor | `FUN_8017FF18` (`decomp_012.c:18705`) | `*param_1 = &DAT_8036f2c8;` |
| `+0x0C` | `FUN_80180574` (`decomp_012.c:19018`) | vtable dump |
| `+0x10` | `FUN_80180028` (`decomp_012.c:18757`) | vtable dump |
| `+0x48` | `FUN_801804B8` (`decomp_012.c:18983`) | vtable dump |
| Tamanho da instância | `0x194` B | `FUN_80085A3C` (`decomp_002.c:24643-24653`) |
| Criador | `FUN_80085A3C` (dispatcher de objetos de mapa) | `FUN_8017FE00(piVar6)` em `decomp_002.c:24653` |
| Associação ao Raguna/player | **NÃO DEMONSTRADA** | vtable não tem nenhuma referência estática em `data`/`text`; identidade do tipo de mapa P |

**Pipeline interno (C, corpo integral):**

```
FUN_80180574 (+0x0C)                         [modo 4 e sem pausa]
  ├─ se estado +0xAC == 1:  FUN_80180768
  └─ senão: lê posição via vtable+0x28, FUN_80182984 (bob), grava +4/+8/+0xC

FUN_80180768:
  ├─ lê posição (vtable+0x28) e yaw (vtable+0x2C)
  ├─ FUN_80182788  → aceleração/desaceleração (FUN_80182ABC/AF0)
  ├─ FUN_8018287C  → curva/velocidade de giro
  ├─ FUN_801828EC  → ajuste de velocidade
  ├─ FUN_801826E0  → FUN_80180C80 (direção/colisão; consulta pool[0])
  ├─ FUN_8018095C  → gate
  ├─ FUN_80180AE4:
  │     ├─ FUN_8018150C  ← LÊ DAT_805711CC+0x58/0x5C (stick)
  │     ├─ calcula direção normalizada (FUN_80234440)
  │     ├─ velocidade = FLOAT_805750D0 * [obj+0x120]
  │     ├─ guarda em +0xC8/+0xCC/+0xD0 e +0xE4
  │     └─ usa [obj+0x16C] (flag de controle)
  ├─ FUN_801816C0  → altura do solo (FUN_8008A2FC) e clamp
  ├─ FUN_80182984  → offset de passo (bob) em +4 (Y)
  ├─ grava +4/+8/+0xC (posição)   [decomp_012.c:19135-19137]
  └─ FUN_80180988  → interage com pool[0] (vtable+0x54) e efeitos
```

**Constantes de movimento** (`FUN_80182DB8`, `decomp_013.c:952-1015`):
`+0x108` aceleração, `+0x10C` desaceleração, `+0x114/+0x118/+0x11C` velocidades
máximas, `+0x120` escala de velocidade, `+0x124` taxa de giro, `+0x128` atrito,
`+0x148` divisor de passo, `+0x14C` amplitude do bob, `+0x150` fase do bob.

### 7.3 Associação controlador ↔ ator (PENDENTE)

O controlador escreve a posição de **duas** entidades:
- `DAT_804863D8` (pool[0]) em `FUN_80180028` (`decomp_012.c:18929-18937`):
  `+4/+8/+0xC` e `+0x84/+0x88/+0x8C`, e chama vtable+0x24 (set yaw);
- `param_1[0x2F]` (`decomp_012.c:18944-18967`): posição, yaw e vtable+0x54
  (pedido de animação 0x13).

Quem é `param_1[0x2F]` e se pool[0] é o ator do jogador **não foi provado**.
`DAT_80571140` (player object, §9.3) é criado separadamente e registrado na lista
`0x8046AD74`; pool[0] pertence ao pool `0x804863D8`. A relação entre os dois não
foi demonstrada estaticamente.

---

## 8. FUNÇÃO QUE APLICA O DESLOCAMENTO

| Candidata | Papel | Evidência |
|---|---|---|
| `FUN_80180768` | **Aplica a posição** do controlador: integra velocidade/direção e grava `+4/+8/+0xC` | C (corpo); associação ao PC P |
| `FUN_80180AE4` | Calcula velocidade e direção a partir do stick | C (corpo) |
| `FUN_80180C80` | Calcula direção/colisão contra pool[0] | C (corpo) |
| `FUN_801816C0` | Corrige Y pelo solo | C (corpo) |
| `FUN_80182984` | Aplica offset de passo (bob) em Y | C (corpo) |
| `FUN_8006454C` | Compõe matriz visual do ator (lê `+0x10/+0x14/+0x18`; grava `+4/+8/+0xC`) | C (corpo) |
| `FUN_800ED694` | Comando de script que escreve posição do ator (`+0x10/+0x14/+0x18`) | C (corpo) |

**Não foi identificada** uma função que converta um valor de *binding* em
velocidade do personagem. A conversão comprovada é a do controlador
`FUN_80180AE4` (stick físico → velocidade), que não passa pelo sistema de
bindings.

---

## 9. ESTRUTURAS E OFFSETS

### 9.1 Bitmap global

| Campo | Valor |
|---|---|
| Base | `0x8049287E` |
| Tamanho | `0x1800` bits = 768 B (`0x8049287E..0x8049317E`) |
| Codificação | MSB→LSB, bit `0x80>>(id&7)` |
| Tabela de limite de escrita | `0x80352918`, 0x2F7 × 8 B (para base < 0x687) |

### 9.2 Controlador (`ctrl`, 0x400 B cada; `FUN_800A3310` aloca 2)

| Offset | Conteúdo | Escritor | Leitor |
|---|---|---|---|
| `+0x00..0x0C` | 4 métodos (`FUN_8009A8D0/AA58/AB48/AB7C`) | `FUN_8009ABD8` | fila/executor |
| `+0x10` | base do bitmap (`FUN_800A3A04`) → depois bytecode corrente | `FUN_8009ABD8` → `FUN_8009BE04` | executor |
| `+0x14/+0x18` | parâmetros de init | `FUN_8009ABD8` | — |
| `+0x1C/+0x24/+0x50/+0x54/+0x58/+0x5C/+0x60` | estado do binding | `FUN_8009BE04` | executor |
| `+0x28+cmd*4` (cmd 0–9) | 10 comandos | `FUN_8009BF04` | `FUN_8009BF34` |
| `+0x70/71/72` | gates de binding | init | `FUN_8009BE04` |
| `+0xC0+t*4` | tabela de bindings | init | `FUN_8009BE04` |

### 9.3 Ator Raguna (`pool[7]`, vtable `0x80363E80`, ~0xB34 B)

| Offset | Conteúdo | Evidência |
|---|---|---|
| `+0x04/+0x08/+0x0C` | posição mundial composta (retorno de vtable+0x28) | C (`FUN_800555B4` → `+4`) |
| `+0x10/+0x14/+0x18` | posição local (entrada da matriz) | C (`FUN_8006454C`) |
| `+0x1C/+0x20/+0x24` | rotação/euler | FE (`FUN_8006454C`) |
| `+0x40..0x6C` | matriz de transformação | C |
| `+0x70` | nó de render | C |
| `+0x84/+0x88/+0x8C` | posição espelhada | C |
| `+0x9C` | flags (bit 31 = atualizar; bit 26/29) | C |
| `+0xE0` | objeto pai/anexo | C (`FUN_800651D4`) |
| `+0x148` | objeto de ação embutido; `+0x1B8` gate | C |
| `+0x25C` | id de classe | C |
| `+0x260` | vivo | C |
| `+0x268` | raiz visual | C |
| `+0x26C` | 12 componentes, stride `0xAC`, vtable `0x803501E8` | C |
| `+0x2C8` | estado do efeito acoplado | C |
| `+0xB20` | vínculo de efeito | C |

### 9.4 Player object (`DAT_80571140`)

| Item | Valor | Evidência |
|---|---|---|
| Global | `DAT_80571140` (SDA `-0x7500`) | C (varredura Capstone) |
| Criador | função em `decomp_002.c:12585+` via `FUN_800EB4F0(uVar9,…)` | C |
| Índice de origem | `uVar9` = índice no registro de input (tabela 70×0x60) | C |
| Registro | lista `0x8046AD74` (`FUN_8007B03C`) | C |
| Vtables | `0x80366250` (caso 0), `0x8035B878` (1), `0x8035B680` (3), … | C |
| `+0x0C` | `FUN_800B3C44` → `FUN_800B38AC` (ações) | C |
| `+0x10` | `FUN_800B5F28` (matriz visual) | C |
| `+0x1C/+0x20` | set position (vec/floats) | C (`FUN_800661E8`/`FUN_800555DC`) |
| `+0x24` | set yaw (`FUN_800B5010`) | C |
| `+0x28` | get position (`FUN_800555B4`) | C |
| Tamanho | `0x16A8` B (casos 0/1) | C |

### 9.5 Manager de controle

`0x805711C0` (singleton, gravado 1× por `FUN_80097D44`), descritor `0x803D29F8`;
`+0x3314` = índice do ctrl; `ctrl[0]/ctrl[1]` = 2×0x400 B.

---

## 10. RELAÇÃO CONTROLADOR ↔ ATOR

1. **Manager singleton** (`0x805711C0`) com dois `ctrl` nativos (C).
2. `FUN_800A2D40` resolve o ctrl corrente por `+0x3314` a cada chamada (C).
3. O leitor de binding do ator **não usa** o ctrl: lê o bitmap global (C, §3).
4. O binding bytecode é **por ctrl** (`ctrl+0x10`), mas escreve no bitmap global (C/FE).
5. O player object `DAT_80571140` é criado a partir de um registro de input e não
   é o ator do pool (C). O pool[0] é um ator separado (C).
6. O controlador de movimento `0x8036F2C8` não está ligado estaticamente a nenhum
   deles (P).

---

## 11. AVALIAÇÃO DA ESTRATÉGIA C

Perguntas do enunciado, com as evidências desta rodada:

| # | Pergunta | Resposta | Evidência |
|---|---|---|---|
| 1 | Quais funções consultam o ctrl selecionado? | `FUN_800A2D40` e todos os que o chamam: `FUN_800A3220`, `FUN_800A3264`, `FUN_800A2B74`, `FUN_800A2E3C`, `FUN_800A2F2C`, `FUN_800A3460`, `FUN_800A3598`, `FUN_800A6D5C`, `FUN_8010D6F0` (leitura indireta). | C |
| 2 | Quais leem o binding? | `FUN_8009BA78`/`FUN_8009F3A4` executam `ctrl+0x10`; `FUN_8009BF34` lê `ctrl+0x28`; `FUN_8014D9A4` lê o bitmap global. | C |
| 3 | Onde isolar P1/P2? | No **ctrl** (`+0x28..`, `+0x10`) para ações; no **bitmap** para leituras do ator; no **stick** para movimento analógico. | C/FE |
| 4 | A alternância precisa abranger o ator inteiro? | Para bindings do ator: sim, o nó de `FUN_80074EB8` cobre `+0x0C` antes de `+0x10`. Para movimento: não basta. | FE |
| 5 | Chamadas indiretas/callbacks fora do escopo? | Sim: vtable+0x148+0x10, 12 componentes, scripts `FUN_8010D6F0`. | C |
| 6 | P2 pode modificar estado global de P1? | Sim: bitmap global `0x8049287E`, fila `mgr+0x4C`, `mgr+0xCC4/0x21`, som, `DAT_805711CC+0x58`. | C |
| 7 | P1 permanece intacto após P2? | **Não demonstrado** para o bitmap/stick; provável para `ctrl` (buffers próprios). | P |
| 8 | Estratégia C é viável? | **Parcialmente**: viável para bindings/ctrl; **insuficiente** para isolar bitmap e stick sem segundo bitmap/escopo de troca. | FE |

**Veredito:** manter a Estratégia C como base para o caminho de ações, mas ela
**não pode** ser apresentada como solução de isolamento total. Para movimento é
necessário provar primeiro qual dos dois caminhos (binding ou stick direto) o PC
usa.

---

## 12. RISCOS PARA P1

| Risco | Causa | Evidência | Mitigação |
|---|---|---|---|
| Bitmap compartilhado | 1 buffer global 0x1800 bits | C | troca escopada do bitmap (save/restore 768 B) ou segundo bitmap por ctrl |
| Stick compartilhado | `DAT_805711CC+0x58/0x5C` único | C | verificar se o objeto do pad é selecionável por índice |
| Fila global | `mgr+0x4C` compartilhada | C | ordem P2 depois de P1; escopo mínimo |
| `mgr+0xCC4/0x21` | globais do produtor | C | monitorar; P2 após P1 |
| Som duplicado | `FUN_800CDF5C` 2× | C | aceitar na POC / flag |
| Script lê `+0x3314` | `FUN_8010D6F0` | C | escopo mínimo, sem scripts |
| Player/ator não associados | vtable 0x8036F2C8 sem referência estática | P | resolver antes de qualquer POC de movimento |

---

## 13. CRITÉRIOS ATENDIDOS E PENDENTES

- [ ] ID ou IDs de movimento comprovados → **PENDENTE** (nenhum no ciclo do ator).
- [x] Largura e interpretação dos valores identificadas → **C** (fórmula §3.1).
- [x] Chamadores dos leitores identificados → **C** para chamadas literais (§5);
      chamadas por ponteiro permanecem P.
- [ ] Produtor do valor identificado → **PARCIAL**: produto do bitmap mapeado
      (`FUN_800A31C0/6B80`); escritor do stick **P**.
- [ ] Conversão do valor em movimento identificada → **PARCIAL**: só no
      controlador `0x8036F2C8` (stick direto), não via binding.
- [ ] Função que aplica o deslocamento identificada → **PARCIAL**:
      `FUN_80180768` (controlador), associação ao PC **P**.
- [x] Estrutura e offsets de posição identificados → **C** (§9).
- [ ] Relação entre ator, slot e controlador esclarecida → **PARCIAL** (§10).
- [ ] Escopo de isolamento de P1/P2 avaliado → **FE** (§11), não provado.

---

## 14. VEREDITO TÉCNICO

1. O **núcleo do binding** está provado: ID = offset de bit + largura + sinal
   sobre um **bitmap global fixo** (`0x8049287E`, 0x1800 bits).
2. A afirmação anterior de que `FUN_800A6ADC` consultaria o binding do ctrl e
   respeitaria `+0x3314` está **REFUTADA** pelo corpo e pelo disassembly.
3. **Nenhum ID de movimento foi comprovado.** O ciclo do ator lê apenas `0x36`
   (efeito/interação) e `0x35` (animação). O ponto onde a cadeia termina é
   `FUN_8013DD20`/`FUN_800A4490`; os XREFs restantes são de UI/menu/script.
4. O único caminho contínuo stick→posição encontrado é o controlador de classe
   `0x8036F2C8` (`FUN_80180574`/`FUN_80180768`), que lê o stick **direto** de
   `DAT_805711CC+0x58/0x5C` e grava posição em `+4/+8/+0xC`.
5. A associação desse controlador ao ator do jogador (Raguna) **não está
   demonstrada**; é o elo que falta.
6. A Estratégia C continua viável para bindings, mas **insuficiente** para
   isolamento de movimento/analógico enquanto o bitmap e o stick forem globais.
7. A POC-1 **não pode ser aprovada** com os critérios atuais.

---

## 15. PRÓXIMA TAREFA ÚNICA

**Resolver a identidade e o alvo do controlador de movimento `0x8036F2C8`**
(de onde ele é instanciado no dispatcher `FUN_80085A3C`, qual tipo de objeto de
mapa ele representa, e qual entidade recebe as escritas `+4/+8/+0xC` em
`FUN_80180768`/`FUN_80180028`) — em análise estática, sem Dolphin.

Critério de conclusão: demonstrar por referência de dados/código se ele controla
o ator do jogador (`DAT_80571140`/pool do jogador) ou outra entidade. Se não for
possível estaticamente, registrar exatamente o que precisa de medição dinâmica
(leitura de `DAT_80571140`, `pool[0]` e do objeto da vtable `0x8036F2C8` durante
um frame de caminhada).

---

## ANEXO A — Cadeia de leitura confirmada (recapitulação)

```
FUN_8014D9A4(id)
  → FUN_80097DA4()            (retorna mgr; NÃO usado no caminho de leitura)
  → FUN_800A3168(mgr, id)
      → FUN_800A3130(&id, &base, &largura, &sinal)
      → FUN_800A6ADC(&out, base, largura, sinal)
          → FUN_800A6A24(&v, base, largura)
              → FUN_800A3A04() = 0x8049287E   (bitmap global)
              → FUN_800A39FC() = 0x1800       (limite)
```

## ANEXO B — Cadeia do controlador de movimento (recapitulação)

```
FUN_80180574 (vtable 0x8036F2C8 +0x0C)
  → FUN_80180768
      → FUN_8018150C → DAT_805711CC+0x58/0x5C (stick)
      → FUN_80180AE4 → velocidade/direção
      → FUN_801816C0 → solo
      → FUN_80182984 → bob
      → +4/+8/+0xC = posição
FUN_80180028 (vtable 0x8036F2C8 +0x10)
  → pool[0]+4/+8/+0xC, pool[0]+0x84.., pool[0] vtable+0x24 (yaw)
  → param_1[0x2F]+4/+8/+0xC, +0x84.., vtable+0x24 (yaw), vtable+0x54 (anim 0x13)
```
