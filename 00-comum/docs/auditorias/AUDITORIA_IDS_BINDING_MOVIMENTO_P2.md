# AUDITORIA DOS IDs DE BINDING E DO MOVIMENTO DO P2

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (decomp Ghidra +
> Capstone). Nenhuma execução, RAM, hook, spawn, Dolphin, savestate ou teste
> dinâmico.
> **Legenda:** C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.

---

## 1. RESUMO EXECUTIVO

**Pergunta:** quais IDs de binding representam efetivamente o movimento de
Raguna, e como esses comandos chegam ao Player Object?

**Resposta (C para o negativo, com base no censo completo):** **nenhum ID de
binding foi demonstrado como movimento do Player Object.** O movimento normal é
um caminho **nativo**, sem binding:

```
stick DAT_805711CC+0x58/0x5C
  → FUN_800C677C/6880
  → FUN_800C0B1C
  → FUN_800B00C0 (grava Player+0xD30.. e +0xD50)
  → Player+0x0C = FUN_800B3C44
  → FUN_8007E314
  → Player vtable+0x170 = FUN_800B4428 (integração/colisão)
  → grava +0xCF4.. e +0x84..
  → Player+0x10 = FUN_800B5F28 (matriz/nó)
```

O sistema de bindings (`FUN_8014D9A4 → FUN_800A3168 → FUN_800A6ADC →
FUN_800A6A24 → bitmap global 0x8049287E`) é um subsistema **separado**, usado por
UI, menus, scripts, efeitos e interações. No ciclo do ator, os únicos IDs lidos
são `0x36` (efeito/interação) e `0x35` (animação). Não há chamada de leitura de
binding nos métodos do Player Object.

**Nuance (C):** o stick alimenta **dois** consumidores: o movimento nativo do
Player e a máscara de direção `DAT_803541C0` que o subsistema de registros/bindings
usa. Isolar P1/P2 exige, portanto, dois escopos distintos: o **canal KPAD**
(movimento) e o **bitmap/ctrl** (bindings).

---

## 2. METODOLOGIA

- Varredura literal de `FUN_8014D9A4`, `FUN_800A3168`, `FUN_800A3130`,
  `FUN_800A6ADC`, `FUN_800A6A24`, `FUN_800A31C0`, `FUN_8014D968`, `FUN_8014D9DC`
  nos 21 `decomp_*.c`.
- Agrupamento por função envolvente e por subsistema.
- Leitura dos corpos das funções de movimento do Player
  (`FUN_800B00C0`, `FUN_800B3C44`, `FUN_8007E314`, `FUN_800B4428`,
  `FUN_800B5F28`).
- Verificação em assembly dos pontos críticos.
- Reaproveitamento das auditorias anteriores (bitmap global, KPAD de 4 canais).
- Nenhuma conclusão dinâmica.

---

## 3. CENSO DE CHAMADORES E IDs

`FUN_8014D9A4` tem **176 sítios literais** em 21 arquivos. Agrupamento por
subsistema (função envolvente):

| Subsistema | Funções chamadoras | IDs usados |
|---|---|---|
| Ciclo do ator | `FUN_8013DD20` (`decomp_010.c:2034,2065`) | `0x36` ×2 |
| Animação do ator | `FUN_800A4490` (`decomp_004.c:248`) | `0x35` |
| UI de botões / prompts | `FUN_801C09F4` (`decomp_015.c:3675-3755`) | `0x0B,0x0D,0x0E,0x0F,0x10,0x1D,0x1E,0x22,0x23,0x2011,0x2013,0x2015,0x2017,0x2019,0x201B,0x2024,0x2026,0x2028,0x401F` |
| Mesmo conjunto de UI | `FUN_8005E340`, `FUN_8006DBD0`, `FUN_800C05F0`, `FUN_80131744`, `FUN_801A06A0` | idem (0x2011…) |
| Menus de opções/loja | `FUN_800DE6B4/774/7EC/864/8DC/980` | `0x2A,0x2B` |
| Menus de abas | `FUN_800DEDBC/DEE34/DEEEC/DEFA4/DF05C` | `0x2F` |
| Menus (0x80145xx) | `FUN_801459F0/45B1C/45C30/45D44/45E58` | `0x2C,0x202D` |
| Menus (0x80177xx) | `FUN_801771B4/77238/772BC/77314/77374` | `0x202D` |
| Menus (0x8017Bxx) | `FUN_8017B010/B0C0/B11C` | `0x2049,0x4C` |
| Menus (0x8019xxx) | `FUN_80195F30`, `FUN_80196C9C` | `0x2A,0x2B,0x2C,0x48,0x4B,0x57,0x58,0x202D,0x2049` |
| Eventos/scripts | `FUN_8010BA74`, `FUN_8010BCC0`, `FUN_8010D6F0` | dinâmico; `0xE002` |
| Outros sistemas | `FUN_80140370`, `FUN_80185F98`, `FUN_8019AD7C`, `FUN_8019E22C`, `FUN_801CB0A0`, `FUN_801EB93C`, `FUN_802077A4`, `FUN_80207A08`, `FUN_80213F64`, `FUN_80219C1C` | `0x43,0x44,0x47,0x48,0x51,0x4C,0x2038,0x202D`, dinâmicos |

**Nenhum sítio está na faixa `0x800Bxxxx`** (métodos do Player Object) (C).

### 3.1 IDs calculados dinamicamente

| Local | Fórmula | Valores possíveis |
|---|---|---|
| `FUN_80140370` (`decomp_010.c:3828`) | `(param_2 - *(param_1+8)) + 0xCAF` | depende dos dados do chamador |
| `FUN_80213F64` (`decomp_018.c:6875`) | `piVar10[iVar8*5 + 4]` | tabela de descritores |
| `FUN_8010D6F0` (`decomp_008.c:4078,4087`) | `*param_10` (argumento de evento) | qualquer |
| `FUN_8010D6F0` (`:4081`) | `0xE002` | fixo |
| `FUN_8010BA74` (`decomp_008.c:2313`) | `uVar3` | dados de evento |
| `FUN_8014D9A4` (`decomp_010.c:14138`) | `param_1` | wrapper genérico |

### 3.2 Decodificação dos IDs (C)

`FUN_800A3130`: `base = id & 0xFFFC1FFF`; `largura = ((id>>13)&0xF)+1`;
`sinal = (id>>17)&1`.

| ID | Base | Largura | Sinal |
|---|---|---|---|
| `0x35`, `0x36`, `0x2A`, `0x2B`, `0x2C`, `0x2F`, `0x43`, `0x44`, `0x47`, `0x48`, `0x4B`, `0x4C`, `0x51`, `0x57`, `0x58`, `0x9F`, `0x10`, `0x0B`, `0x0D`..`0x0F`, `0x1D`..`0x20`, `0x22`, `0x23` | idem | 1 | 0 |
| `0x2011`, `0x2013`, `0x2015`, `0x2017`, `0x2019`, `0x201B`, `0x2024`, `0x2026`, `0x2028`, `0x202D`, `0x2038`, `0x2049` | 0x11,0x13,… | 2 | 0 |
| `0x401F` | 0x1F | 3 | 0 |
| `0xE002` | 0x02 | 8 | 0 |
| `0x12059` | 0x59 | 10 | 0 |

Nenhum ID observado tem o bit de sinal (bit 17) setado.

---

## 4. SEPARAÇÃO MOVIMENTO × EFEITO × INTERAÇÃO × UI

| Categoria | IDs/evidência | Classificação |
|---|---|---|
| **Movimento do Player** | **nenhum binding**; caminho nativo `FUN_800B00C0 → FUN_800B4428` | C |
| **Montaria** | `0x1F41` usa `0x48` no gate de tipo (`FUN_80185F98`); `+0xAC/+0xBC` | C (código) |
| **Efeito/interação do ator** | `0x36` (`FUN_8013DD20`) | C |
| **Animação do ator** | `0x35` (`FUN_800A4490`) | C |
| **UI/HUD** | `0x2011..0x2028`, `0x401F`, `0x0B..0x10`, `0x1D/0x1E` | C |
| **Menus** | `0x2A,0x2B,0x2C,0x2F,0x4C,0x202D,0x2049,0x2038`, `0x48,0x4B,0x57,0x58` | C |
| **Script/evento** | `0xE002`, dinâmicos | C |

`0x36` **não** é movimento (mantido). Nenhum par consecutivo foi interpretado
como eixo analógico: a largura vem dos bits do ID, não da adjacência.

---

## 5. O CAMINHO DO BINDING ATÉ O MOVIMENTO

```
Binding (por ctrl)
  FUN_8009BE04: ctrl+0x10 = bytecode; +0x58 = 4
  FUN_8009BA78 → FUN_8009F3A4 → FUN_8009EC18 (VM)
      handlers: FUN_8009DCAC..FUN_8009EB2C (pilha/aritmética/controle)
  FUN_800A2F2C (fila mgr+0x4C)
      FUN_8009F044/F094/F100 (stack)
      FUN_800A2D40 (ctrl selecionado por +0x3314)
  Leitura de bits: FUN_8014D9A4(id) → FUN_800A3168 → FUN_800A6ADC
      FUN_800A6A24 → FUN_800A3A04 = 0x8049287E  (GLOBAL)
```

**Não há chamada, nos interpretadores de bytecode, aos métodos do Player
Object** (`FUN_800B31A0`, `FUN_8016D4D0`, `FUN_800B4428`): o conjunto de chamadas
de `FUN_8009EC18` e `FUN_800A2F2C` é interno ao sistema de bindings (C para
chamadas literais).

**A troca de ação do Player é feita por código nativo**, não por binding:

| Definidor | Ação | Origem |
|---|---|---|
| `FUN_800B31DC` → `FUN_8016D4D0/D614` | troca o objeto de ação corrente `+0xDA4` | `FUN_800B3CE4`, `FUN_800B4010`, `FUN_8011966C`, `FUN_80117094` |
| `FUN_800B31A0` | seta ação por id | `FUN_800B0050/026C/0E58/1FDC/2508/2CDC/335C/3408/3F68`, scripts `FUN_801173D4` (`0x0C`), `FUN_8011966C` (`9`), `FUN_8014FC74` (`0x13`), etc. |
| `FUN_800B3408` | seleciona ação por proximidade/interação | `FUN_800B3E64` |

O ID `0x48` aparece no gate do tipo 1 (`FUN_80185F98`) e em menus; `0x0C` é setado em
`DAT_80571140` por `FUN_801173D4` (comando de script). Nenhum deles é o binding
de caminhada.

---

## 6. ISOLAMENTO P1/P2

| # | Pergunta | Resposta | Evidência |
|---|---|---|---|
| 1 | O binding é selecionado por `manager+0x3314`? | **Sim para o ctrl** (`FUN_800A2D40`); **não para o bitmap** (`FUN_800A6A24` usa base global) | C |
| 2 | O índice é lido a cada consulta ou cacheado? | **A cada consulta** em `FUN_800A2D40` | C |
| 3 | O Player Object recebe o binding por parâmetro ou depende de global? | **Nenhum dos dois**: o Player Object não lê binding; o movimento lê `DAT_805711CC` | C |
| 4 | A leitura pode ser contextualizada por instância? | O canal KPAD pode ser escopado por `DAT_805711C8` (escrita + refresh) | FE |
| 5 | Uma alternância temporária de controlador cobre todas as leituras? | **Não** para bitmap/stick; parcial para ctrl | C |
| 6 | Callbacks/scripts/menus podem observar o índice alternado? | **Sim** (`FUN_8010D6F0`, menus, UI) | C |
| 7 | É possível preservar P1 enquanto P2 é atualizado? | Só com escopo de saída única e sem callbacks; não demonstrado | P |
| 8 | Menor ponto de intervenção | **Escopo do canal de input** em torno da leitura de P2 (`DAT_805711C8`/`DAT_805711CC`), e escopo separado do bitmap/ctrl se ações forem necessárias | FE |

---

## 7. ARQUITETURAS DE ISOLAMENTO

### A. Contextualizar o controlador durante a atualização de cada Player Object

| Item | Avaliação |
|---|---|
| Funções | `RefreshPlayerInputPointers` (`0x800A8474`), `FUN_800C0B1C`, `FUN_800B00C0`, `FUN_800B4428`, `FUN_800B5F28` |
| Separar | `DAT_805711C8`, `DAT_805711CC`, `DAT_80571140`, ação corrente `+0xDA4` |
| Compartilhar | mundo, colisão de mapa, câmera (1 alvo) |
| Intervenção | salvar/restaurar 3 globais no nó de update do P2 |
| Reentrância | alta (callbacks/UI/scripts) |
| Risco P1 | médio-alto (teardown zera o global; tabela de ações global) |
| Física/ações | física por instância; ações potencialmente compartilhadas |
| Dificuldade | alta |
| Falta | provar o gate de update e o estado dos objetos de ação |

### B. Caminho independente de produtor e consumidor para P2

| Item | Avaliação |
|---|---|
| Funções | `FUN_80116698`, `FUN_8009BF04`, `FUN_8009BF34`, `FUN_8014D9A4`, `FUN_800A6ADC`, `FUN_800A2D40`, `FUN_800A3580` |
| Separar | `ctrl[1]`, binding corrente, bitmap de P2, registros de hold |
| Compartilhar | fila `mgr+0x4C`, `mgr+0xCC4`, som (com mitigação) |
| Intervenção | produtor próprio + troca escopada `+0x3314` + bitmap próprio |
| Reentrância | média |
| Risco P1 | médio (bitmap global, fila, som) |
| Física/ações | não resolve o movimento do Player (que é nativo) |
| Dificuldade | média |
| Falta | consumidor de P2 do movimento (não é binding) e bitmap próprio |

### C. Outra arquitetura encontrada: dois Player Objects com canal KPAD escopado

| Item | Avaliação |
|---|---|
| Funções | `GetPlayerInputStruct` (`0x80043C20`), `RefreshPlayerInputPointers`, `FUN_800B00C0`, `FUN_800B4428` |
| Separar | `DAT_805711C8`, `DAT_80571140`, ação corrente |
| Compartilhar | mundo, tabela de ações se stateless |
| Intervenção | escopo de canal em torno do input de P2 + escopo do Player Object |
| Reentrância | alta |
| Risco P1 | médio-alto |
| Física/ações | física própria; ações P |
| Dificuldade | alta |
| Falta | update gate, teardown seguro, estado dos objetos de ação |

**Alternativa mais sustentada:** **C** para o movimento (o único caminho físico do jogador é nativo e por canal), com **B** como complemento para ações/bindings. Nenhuma aprovada.

---

## 8. DEPENDÊNCIAS GLOBAIS

| Global | Classificação | Usada pelo movimento? |
|---|---|---|
| `DAT_805711CC` (canal atual) | **Singleton** | **Sim** (leitura do stick) |
| `DAT_805711C8` (índice do jogador) | **Singleton** | **Sim** (seleção do canal) |
| `DAT_80571140` (Player Object) | **Singleton** | **Sim** |
| `DAT_803541C0` máscara de direção | Global | Sim (indireto via registros/bindings) |
| `0x8049287E` bitmap | Global | Só bindings |
| `DAT_805711C0/+0x3314` | Singleton | Só bindings |
| tabela de ações `DAT_805711D4+0x128` | Global | **Sim** (ações do Player) |
| `pool[0]`/listas de cena | Globais | Parcial (montaria/eventos) |

---

## 9. LIMITAÇÕES

1. Chamadas por ponteiro de função e módulos REL não estão no dump.
2. O estado interno dos objetos de ação não foi resolvido.
3. O gate `+0x9C` bit 31 do Player é P.
4. A identidade do corpo visível exige runtime.
5. O segundo controle funcional exige Dolphin.

---

## 10. CONCLUSÃO

- **Binding de movimento do Player: NENHUM comprovado.** O movimento é nativo.
- **0x36 = efeito/interação; 0x35 = animação** (C).
- Os bindings são reais para UI/menus/scripts/efeitos e leem um **bitmap global**.
- O isolamento de P2 se divide em: **canal KPAD** (movimento) e
  **bitmap/ctrl** (bindings/ações).
- A infraestrutura de 4 canais KPAD existe (C estático), mas o segundo controle
  funcional é **P** (runtime).
- Nenhuma POC aprovada.

---

## 11. PRÓXIMO PASSO CONCRETO

**Auditar os objetos de ação da tabela `DAT_805711D4+0x128`** (36 entradas) para
determinar se seus métodos `+8/+0x10/+0x18/+0x1C` escrevem estado no próprio
objeto (stateful) ou apenas no Player recebido (stateless). Esse é o elo que
decide se a tabela global é bloqueio real ou pode ser compartilhada entre P1 e
P2. Sem Dolphin e sem escrita.
