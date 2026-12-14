# CONSOLIDAÇÃO DE EVIDÊNCIAS DO RF-COOP

> **Data:** 12/12/2026 · **Natureza:** consolidação documental de evidências já
> levantadas. Nenhuma execução, RAM, hook, Dolphin, savestate ou teste dinâmico.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> R = REFUTADO · P = PENDENTE.
> **Objetivo:** evitar repetir auditorias; separar o que já foi respondido do que
> realmente falta.

---

## 1. ESTADO DO REPOSITÓRIO

| Item | Valor |
|---|---|
| Branch | `main` |
| HEAD desta consolidação | `0187a63f` (auditoria recursiva) |
| Binários | presentes localmente, hashes conferidos |
| Documentação | centralizada em `00-comum/docs/` |

> Documentos datados de 13/12 e 14/12 são tratados como conteúdo disponível no
> repositório, **não** como prova de que medições futuras já ocorreram. Os
> arquivos e commits são de 12/12/2026.

---

## 2. O QUE JÁ ESTÁ RESPONDIDO

| Pergunta | Resposta | Status | Evidência |
|---|---|---|---|
| Existem quatro canais de controle? | Sim, 4 blocos KPAD de `0x954` B em `0x803BF6E8+canal*0x954` | **C** | `ReadAllControllerChannels` `0x80043290`; laço `r27` 0–3 em `0x80043974-80` |
| O jogo seleciona um canal de input? | Sim, `DAT_805711C8` → `DAT_805711CC = GetPlayerInputStruct(índice)` | **C** | `RefreshPlayerInputPointers` `0x800A8474`; `GetPlayerInputStruct` `0x80043C20` |
| O índice de canal muda no jogo original? | Não; único escritor grava 0 | **C** | `FUN_800A8424`, `0x800A8440` |
| Quem escreve o stick? | `ProbeControllerType`, de amostras KPAD | **C** | `0x800435A4/AC` ← `0x80043594/A8` |
| Onde são escritos os comandos do ctrl? | `FUN_8009BF04` → `ctrl+0x28+cmd*4` | **C** | corpo |
| Onde são lidos os comandos do ctrl? | `FUN_8009BF34` (genérica) | **C** | corpo |
| `FUN_8009BE04` é a fila de comandos do personagem? | Não; dispara um binding de controle | **R** | `decomp_003.c:15698-15736` |
| Player Object e ator Raguna são a mesma estrutura? | Não | **C** | classes, listas, criadores e ciclos distintos |
| O Player Object tem posição própria? | Sim (`+0xCF4..`, `+0x84..`, `+0x04..`) | **C** | `FUN_800B4428`, `FUN_800B5F28` |
| O ator Raguna tem posição própria? | Sim (`+0x10..`, `+0x04..`) | **C** | `FUN_8006454C` |
| `FUN_8006454C` lê o controle? | Não; monta a matriz de transformação visual | **C** | corpo |
| O bitmap de input é global? | Sim, `0x8049287E` (`0x1800` bits) | **C** | `FUN_800A3A04`/`FUN_800A39FC` |
| `FUN_800A6ADC` consulta `ctrl+0x10`/`+0x3314`? | Não | **R** | corpo `decomp_004.c:2246-2269` |
| `0x36` é binding de movimento? | Não; efeito/interação | **R** | `FUN_8013DD20` |
| `FUN_8006E668` consome input? | Não; som/direção | **R** | `decomp_002.c:8655-8800` |
| `0x8036F2C8` é o controlador de caminhada? | Não; montaria da cena 7 (`0x1F41`) | **R** | `FUN_801B0718/08A8/0A04/0B54`; `+0xAC` só por script |
| `plyr_*` são modelos de personagem? | Não; ícones de HUD/menus | **R** | tabela em `data5 0x80399400+` |
| `pool[0]` é sempre Raguna? | Não | **R** | JSON 11/12: pool[0] inativo, slot 9 ativo |
| A tabela de ações é somente lida na seleção? | Sim; estado corrente fica no Player | **C** | `FUN_8016D4D0/D614` |

---

## 3. FUNÇÕES JÁ ANALISADAS

### 3.1 Input

| Função | Endereço | Papel |
|---|---|---|
| `ReadAllControllerChannels` | `0x80043290` | lê os 4 canais KPAD por frame |
| `ProbeControllerType` | `0x80043540` | copia stick/eixos KPAD para a struct do jogador |
| `GetPlayerInputStruct` | `0x80043C20` | `0x803BFF2C + jogador*0x954` |
| `RefreshPlayerInputPointers` | `0x800A8474` | `DAT_805711CC = struct do canal atual` |
| `FUN_800A86F0` | `0x800A86F0` | máscara de direção a partir do stick |
| `FUN_800ACD2C` | `0x800ACD2C` | produtor do cmd 0 |
| `FUN_800C677C` / `FUN_800C6880` | `0x800C677C` / `0x800C6880` | leitura do stick com deadzone |
| `FUN_800C0B1C` | `0x800C0B1C` | máquina de input que chama `FUN_800B00C0` |

### 3.2 Caminho de movimento do Player

| Função | Endereço | Papel |
|---|---|---|
| `FUN_80075094` | `0x80075094` | cria o Player, grava `DAT_80571140`, registra em `0x8046AD74` |
| `FUN_800EB4F0` | `0x800EB4F0` | fábrica por índice de registro |
| `FUN_8014FB80` | `0x8014FB80` | construtor base (vtable `0x80366250`) |
| `FUN_8007E210` | `0x8007E210` | grava `+0x54` e despacha `+0xC0` |
| `FUN_800AFB38` | `0x800AFB38` | init: L1/L2, modelo, visual, contadores globais |
| `FUN_800B00C0` | `0x800B00C0` | grava intenção (`+0xD30..`) e limite (`+0xD50`) |
| `FUN_800B3C44` | `0x800B3C44` | `+0x0C`: ações + movimento |
| `FUN_800B38AC` | `0x800B38AC` | handlers de ação 0–5 |
| `FUN_8007E314` | `0x8007E314` | despacha `+0x170` e outros virtuais |
| `FUN_800B4428` | `0x800B4428` | `+0x170`: integração física/colisão |
| `FUN_800B5F28` | `0x800B5F28` | `+0x10`: matriz → nó `+0x1668` |
| `FUN_8005A4F0` / `FUN_8005A814` | `0x8005A4F0` / `0x8005A814` | despachantes de fase (+0x0C/+0x10) |
| `FUN_80074FD4` / `FUN_80074EB8` | `0x80074FD4` / `0x80074EB8` | ordem por frame |
| `FUN_80074C4C` | `0x80074C4C` | teardown: remove nó, `+0x18`, `+0x08` |
| `FUN_800B29B0` | `0x800B29B0` | `+0x18`: zera `DAT_80571140`, decrementa `E470` |
| `FUN_800E41CC` / `FUN_800AF8A0` | `0x800E41CC` / `0x800AF8A0` | destrutor/liberação de recursos |

### 3.3 Ator Raguna

| Função | Endereço | Papel |
|---|---|---|
| `FUN_8013DB70` | `0x8013DB70` | construtor (vtable `0x80363E80`) |
| `FUN_8013DD20` | `0x8013DD20` | `+0x0C`: efeito + leitura de `0x36` |
| `FUN_8013DF88` | `0x8013DF88` | `+0x54`: spawn/efeito/motion |
| `FUN_800938DC` | `0x800938DC` | `+0x10`: `FUN_800F35D4` + 12 componentes |
| `FUN_800F35D4` | `0x800F35D4` | matriz visual + ações `+0x148` |
| `FUN_8006454C` | `0x8006454C` | composição da matriz mundial |
| `FUN_800716F4` | `0x800716F4` | aloca os 33 atores no boot |
| `FUN_800A4260` / `FUN_80072D2C` / `FUN_800731EC` | idem | spawn/finalize |
| `FUN_80073390` / `FUN_800A4340` / `FUN_80072AC4` | idem | despawn/spawn alternativo |

### 3.4 Bindings e tabela de ações

| Função | Endereço | Papel |
|---|---|---|
| `FUN_8014D9A4` | `0x8014D9A4` | leitor genérico de ID |
| `FUN_800A3168` / `FUN_800A3130` | idem | decodifica e consulta |
| `FUN_800A6ADC` / `FUN_800A6A24` | idem | normaliza e lê bits |
| `FUN_800A3A04` / `FUN_800A39FC` | idem | base e limite do bitmap |
| `FUN_800A2D40` / `FUN_800A3580` | idem | resolve/seleciona ctrl |
| `FUN_8009ABD8` / `FUN_800A3310` | idem | inicializa ctrl / aloca 2 ctrl |
| `FUN_80116698` / `FUN_8011966C` | idem | produtor de comandos / updater de cena |
| `FUN_8016CFE4` | `0x8016CFE4` | inicializa a tabela global de ações |
| `FUN_8016D4D0` / `FUN_8016D614` | idem | troca a ação corrente do Player |
| `FUN_800B3CE4` / `FUN_800B31DC` | idem | seleciona a ação por id |

### 3.5 Montaria e câmera

| Função | Endereço | Papel |
|---|---|---|
| `0x8036F2C8` | vtable | controlador de montaria `0x1F41` |
| `FUN_8017FE00` / `FUN_80180574` / `FUN_80180028` | idem | construtor / update / posiciona entidades |
| `FUN_801B0718/08A8/0A04/0B54/0C80` | idem | controle da montaria, anexo e desanexo |
| `FUN_800C5518` | `0x800C5518` | anexa o Player a `pool[0]+0xE0` na montaria |
| `FUN_80195CE8` / `FUN_801963A4` | idem | update da câmera / integração do stick |

---

## 4. HIPÓTESES REFUTADAS

| Hipótese | Status | Evidência |
|---|---|---|
| `FUN_800A6ADC` respeita `ctrl+0x10`/`+0x3314` | **R** | lê o bitmap global |
| `0x36` é binding de movimento | **R** | efeito/interação |
| `FUN_8006E668` consome input | **R** | som/direção |
| `FUN_8009BE04` é fila de ações | **R** | dispara binding por ctrl |
| `0x8036F2C8` é o controlador de caminhada | **R** | montaria `0x1F41` |
| `param_1[0x2F]` é o caminho normal de Raguna | **R** | script de montaria |
| `plyr_*` são modelos de personagem | **R** | ícones de HUD |
| `pool[0]` é sempre Raguna | **R** | JSON 11/12 |
| `FUN_8006454C` lê o controle | **R** | matriz visual |
| `FUN_800A7934` é o leitor do ator | **R** | script/menus |
| `FUN_8007E64C` é o loop de controle por ator | **R** | chama `FUN_8006454C` e itera filhos |
| `FUN_800A4490` é destruidor | **R** | update de animação |
| W4 não adquire referências | **R** | Caminho B adquire L1/L2/L3 |
| Despawn serve como rollback | **R** | modo 1 libera incondicionalmente |
| `0x8046B7EC` é limite de atores | **R** | é o contador da lista |
| `pool[i]` nunca é zerado | **R** | teardown total |
| As 4 "possíveis escritas no objeto de ação via `bl`" | **R** | nenhum sítio passa o objeto de ação em `r3` |
| "Nenhum método de ação alcança globais" | **R** (profundidade 2) | RNG `0x80040B64`; contador `0x80571300` |

---

## 5. RESPOSTAS PENDENTES

| # | Lacuna | Endereço/função | Por que falta |
|---|---|---|---|
| 1 | Associação Player Object ↔ ator Raguna | `DAT_80571140`, `0x80363E80`, `+0xE0` | nenhuma referência estática; exige runtime |
| 2 | Origem do bit 31 de `+0x9C` | `Player+0x9C` | nenhum escritor explícito; ~~pode vir do heap~~ **[SUPERADO: `FUN_80061FF8` zera `+0x9C`; origem continua P por caminhos indiretos]** |
| 3 | Alcançabilidade do slot ACTION `+0x30` NULL | `0x8036E09C+0x30`, `FUN_80169DD0` | depende de a ação `0x21` executar |
| 4 | 25 acessos não resolvidos no grafo | resultados JSON | convenção de argumentos dos callees |
| 5 | 3 `bctrl` não resolvidos | `0x8016B994` e outros | destino dinâmico |
| 6 | Segundo controle funcional | `0x803C0880+0x58/0x5C` | Dolphin fechado; runtime |
| 7 | Corpo visível de Raguna | Player × ator | runtime |
| 8 | Transição de área com dois Players | `FUN_800A7C60` | não testada |
| 9 | Correção de identidade no teardown | `FUN_800B29B0:12219` | proposta não validada |
| 10 | Tabela de ações compartilhável? | `DAT_805711D4+0x128` | 3 métodos com globais + 25 pendentes |

---

## 6. ENDEREÇOS E FUNÇÕES QUE PRECISAM DE INVESTIGAÇÃO ADICIONAL

| Endereço | Tipo | O que investigar |
|---|---|---|
| `0x8036E09C + 0x30` | slot de vtable | é alcançável? está preenchido em runtime? |
| `0x801551CC` | função | profundidade das 7 chamadas |
| `0x80040B64` | função (RNG) | impacto de dois consumidores |
| `0x8014C1B4` | função (contador) | semântica de `DAT_80571300` |
| `0x80169D68` | função | chamada por ações `0x21`/`0x1E` |
| `0x8016B994` | função | subobjeto `+0x15EC`; profundidade |
| `0x8009BF34` | leitor de comandos | 3 sítios: quem consome de fato |
| `0x800A796C` | escritor de comandos | XREFs restantes |
| `ctrl+0x28..0x4C` | buffer | consumidores reais |
| `Player+0x9C` | gate | valor em runtime |
| `Player+0x15F4` | ponteiro | = `+0x15EC` (confirmado) |
| `0x803BF6E8 + 0x954` | bloco do canal 1 | dados físicos no Dolphin |
| `0x8046AD74` | lista | update real do Player |

---

## 7. PRÓXIMA TAREFA PRIORITÁRIA

**RESOLVIDA em 12/12 (§7A).** O consumidor dos comandos do ctrl foi rastreado:
não existe consumidor no caminho de movimento do Player. A próxima tarefa passa
a ser a do §7A.3.

## 7A. RESOLUÇÃO: CONSUMIDOR DOS COMANDOS DO CTRL (12/12/2026)

### 7A.1 Grafo de leitura do buffer `ctrl+0x28..0x4C`

```
FUN_8009BF34(ctrl, &valor, cmd)      [único leitor do buffer]
  ← FUN_800A3264(ctrl, cmd)          [decomp_003.c:20854; único chamador]
    ← FUN_800A7934(cmd)              [decomp_004.c:3184; único chamador de A3264]
      ← FUN_801173D4  cmd 2          [decomp_008.c:11989]
      ← FUN_801173D4  cmd 9          [decomp_008.c:12241]
      ← FUN_8018E064  cmd 9          [decomp_013.c:8986]
      ← FUN_8018EA18  cmd 9          [decomp_013.c:9390]
```

- `FUN_8009BF34` tem **apenas 1 chamador** no DOL: `FUN_800A3264` (C).
- `FUN_800A3264` tem **apenas 1 chamador**: `FUN_800A7934` (C).
- `FUN_800A7934` é chamada por **FUN_801173D4** (2×, cmd 2 e 9) e por **menus**
  (`FUN_8018E064`, `FUN_8018EA18`, cmd 9) (C).
- `FUN_801173D4` é o manipulador de comandos de script (`decomp_008.c`).
- A VM de binding `FUN_8009EC18` acessa `ctrl+0x0C/+0x10/+0x24/+0x58/+0x64`,
  **não** `+0x28..+0x4C` (C). Portanto o bytecode não lê o buffer de comandos
  diretamente.

### 7A.2 Escritores do buffer

`FUN_80116698` (cmds 1–8, 28 sítios), `FUN_800ACD2C` (cmd 0, stick),
`FUN_800A3598` (zera os 10), `FUN_801173D4`, `FUN_8010D6F0`, `FUN_800ED694`
(scripts) e `FUN_800B4010` (cmd 2, método do Player).

### 7A.3 Conclusão

- **CONFIRMADO:** o buffer `ctrl+0x28..0x4C` é lido apenas por
  `FUN_801173D4` e menus, e escrito pelo produtor de input, por scripts e por um
  método do Player.
- **REFUTADO:** existir um consumidor que transforme os comandos do ctrl em
  movimento do Player. O movimento normal lê o stick KPAD diretamente
  (`FUN_800C0B1C → FUN_800B00C0 → FUN_800B4428`).
- **CONSEQUÊNCIA ARQUITETURAL:** o buffer do ctrl **não é o gargalo do
  movimento**. Ele é relevante para ações/scripts/bindings. O isolamento de P2
  no movimento depende do **canal KPAD** (`DAT_805711C8`); o isolamento de
  ações depende do **bitmap/ctrl**.
- **PENDENTE:** o consumidor de `FUN_800A7934` dentro de `FUN_801173D4` foi
  identificado, mas a semântica dos comandos 2 e 9 nesse script não foi
  detalhada.

### 7A.4 Próxima tarefa única

**Investigar o caminho de ação do ator Raguna** (`FUN_800938DC`,
`FUN_800F35D4`, vtable `+0x148`), que é onde o ator do mundo consome estado de
ação - o elo restante entre o Player e o corpo visível.

Depois dele, na ordem: (2) caminho de ação do Raguna (`FUN_800938DC`,
`FUN_800F35D4`, vtable `+0x148`); (3) origem do segundo controle (canal KPAD 1);
(4) ciclo de vida de P2 sem afetar P1.

---

## 7B. CAMINHO DE ANIMAÇÃO DO ATOR (12/12/2026)

### 7B.1 Inicialização do objeto `+0x148`

```
FUN_8013DB70 → FUN_800934F4 → FUN_800F2A1C
  → FUN_8007021C(ator + 0x148)
```

- Vtable do objeto: **`0x803501E8`** (mesma classe dos 12 componentes de `+0x26C`,
  construídos por `FUN_8007021C`).
- Slot `+0x10 = FUN_8007038C` (transformação/matriz). Ela **não** referencia
  `DAT_80571140`, `0x8049287E`, `DAT_805711D4`, `DAT_805711CC` nem
  `DAT_805711C0`; chama apenas helpers de matriz e a si mesma. **C** para
  globais diretas; profundidade **P**.

### 7B.2 `FUN_80255A0C` não fornece contexto

`FUN_80255A0C` é a cauda de `__savegpr`:

```
80255A0C: stw r27,-0x14(r11) ... stw r31,-4(r11) ; blr
```

Ela não altera `r3`/`r4`. O par `undefined8` devolvido pelo decompilador é o
artefato `r3:r4`. O assembly de `FUN_800F31D8` mostra:

```
800F31F0: mr r27,r3      ; entidade
800F31F4: mr r28,r4      ; objeto de animação
800F31F8: mr r29,r5      ; ID
800F324C: lwz r0,0x144(r27)
```

**REFUTADO** que `FUN_800F31D8` ignore `param_1`/`param_2`.

### 7B.3 `FUN_800EF65C` (validação de compatibilidade)

Desmontada do binário (ausente do decomp):

- valida ID de animação `0x287..0x2E7`;
- índice `DAT_8049F1B0 + (id-0x287)*0x10`, lê máscara `+4`;
- percorre uma lista de 15 entradas de `DAT_80338D00` e testa `máscara & valor`;
- para classes `0x1E/0x1F`, consulta `DAT_8033AFE0 + classe*0x38 + 0x55`;
- retorna 1 = compatível, 0 = incompatível;
- **não** referencia `DAT_80571140`, `pool[0]` nem o controlador principal (**C**).

`DAT_8049F1B6` é o campo `+6` do **mesmo** registro de `0x10` B que `FUN_800EF65C`
lê em `+4` (correção da ideia anterior de "mecanismos distintos").

### 7B.4 `FUN_80094864` (encaminhamento por componente)

```
r3 = ator · r4 = ID de animação · r5 = param_3 · r6 = param_4
índice = byte DAT_8049F1B6[(id - 0x287) * 0x10]     ; campo +6 do registro
objeto = ator + 0x26C + índice * 0xAC               ; componente do ator
R = FUN_800F31D8(r3=ator, r4=objeto, r5=id, r6=param_3, r7=param_4)
se R != 0:
    classe = *(ator + 0x25C)
    DAT_8049B004[classe*0x38 + índice*4] = id
    DAT_8049B034[classe*0x38] = (char)param_3
    se classe == 0x1E ou 0x1F: DAT_80499218[índice] = (char)param_3
```

| Argumento | Valor | Origem no caminho B | Classificação |
|---|---|---|---|
| `r5` | ID da animação | `DAT_8049B004[classe*0x38 + comp*4]` (init) ou evento | C |
| `r6` | `param_3` | `DAT_8049B034[classe*0x38]` ou `DAT_80499218[comp]` | C |
| `r7` | `param_4` | constante `1` | C |

- O índice do componente depende **somente do ID da animação** (C).
- **Risco:** não há verificação de limite antes de `ator + 0x26C + índice*0xAC`
  (array de 12 componentes). Se a tabela puder produzir índice ≥ 12, há acesso
  fora do array (**P**).

### 7B.5 Tabelas por classe/componente

Escritores: `FUN_80094864` (id), `FUN_80094938` (sentinela `0x2E8`/`0xFF`),
`FUN_8010D5F8` (sentinela).
Leitores: `FUN_80093AD4` (init), `FUN_800EF88C`, `FUN_801B449C`.

São **compartilhadas entre atores da mesma classe**. O impacto na reprodução
simultânea é **PENDENTE**.

### 7B.6 Caminhos A e B

| Item | A (`FUN_800F33B4`) | B (`FUN_80094864`) |
|---|---|---|
| Objeto de animação | `entidade+0x148` | `ator+0x26C+idx*0xAC` |
| Mesma classe/vtable | Sim (`0x803501E8`) | Sim |
| Mesmo objeto | Não | Não |
| `r3` = entidade | Sim | Sim |
| ID da animação | explícito (`0x287/0x288`) | tabela por classe/componente ou evento |
| Dependência do Player | Nenhuma direta | Nenhuma direta |

### 7B.7 Conclusão

- Seleção de animação independente do Player Object: **CONFIRMADO** (direto).
- Atualização do objeto de animação independente do Player: **CONFIRMADO**
  (globais diretas); profundidade **P**.
- Ator secundário com objeto de animação próprio: **CONFIRMADO**.
- Dependência compartilhada restante: tabelas por **classe × componente** entre
  atores da mesma classe (**P** o impacto).

### 7B.8 Próxima tarefa única

Auditar `FUN_800EF88C` (`decomp_006.c:15274-15285`), leitor da tabela por
classe/componente, para decidir se ela é cache de inicialização ou estado
funcional capaz de fazer dois atores da mesma classe interferirem.

## 8. SEGURANÇA

- Nenhuma execução no Dolphin; nenhuma leitura/escrita de RAM; nenhum hook/patch.
- A medição dinâmica autorizada continua **pendente** enquanto o Dolphin estiver
  fechado.
- Nenhum código executável foi alterado.

---

## 9. REFERÊNCIAS PRINCIPAIS

- `ESTADO_CONSOLIDADO.md`
- `AUDITORIA_DEFINITIVA_IDENTIDADE_E_DUPLICACAO_PLAYER_OBJECT.md`
- `AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md`
- `AUDITORIA_RECURSIVA_CALLBACKS_ACOES_P2.md`
- `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`
- `DECISAO_ARQUITETURAL_PRE_POC_P2.md`
- `01-engenharia-reversa/acoes/auditoria_assembly/`
