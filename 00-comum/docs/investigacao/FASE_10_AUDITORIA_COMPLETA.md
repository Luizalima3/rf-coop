# FASE 10 — Auditoria completa, hardening e reconciliação

> **CORRECAO (20/12/2026) - ver investigacao/AUDITORIA_CAMPOS_PLAYER_E_RELOGIO_ANIMACAO.md:**
> Player+0x166C (= +0x59B) e ponteiro de emissor de efeito NW4R, NAO controlador de
> animacao nem contador de quadro; Player+0x1668 (= +0x59A) e o handle/modelo visual.
> O quadro de animacao do Player NAO foi localizado. O pipeline dos atores humanoides
> (0x80363E80, componentes em +0x26C) e distinto do Player Object (0x80366250).
> Proximo objetivo: relogio de animacao do no visual (FUN_800AE9B4/FUN_80040728).

**Data da análise:** 14/12/2026
**HEAD de referência inicial:** `eb48680cc8b064aff379faaf379c560d5c815031` (fase 9)
**HEAD no momento da auditoria:** `eb48680cc8b064aff379faaf379c560d5c815031`
**Commit que publicou este relatório:** `39e22b9c3a44050e2bb0ec8cca9b27cfe5e72a22` (fase 10)
**Referência técnica desta auditoria:** `c49e7d3c`
**HEAD atual do repositório:** `24e0a81d1ea380c91fff34fc70f321b051cdea2e`
**Branch:** `main`
**Natureza:** análise estática, testes offline e leitura read-only. Nenhuma escrita
na RAM, nenhum spawn/hook/patch/breakpoint/savestate, nenhum commit/push.

**Legenda:** C = confirmado · FE = forte evidência · H = hipótese · P = pendente ·
R = refutado.

> **CI:** o repositório não tem workflow de CI para este projeto. Todos os números
> de teste abaixo são execuções locais do agente e não têm confirmação
> independente de CI.

---

## Tarefa 0 — Reconhecimento

| Item | Valor |
|---|---|
| HEAD real | `eb48680cc8b064aff379faaf379c560d5c815031` (fase 9) |
| Pai | `60306be8` (fase 8) |
| Histórico | `40ff9d22` fase 6 → `9cef2003` fase t → `bdc18423` fase 7 → `60306be8` fase 8 → `eb48680c` fase 9 |
| Arquivos não commitados | `00-comum/ferramentas/debug/analise_fabrica_154.py` e `00-comum/ferramentas/diagnostico/auditar_fabrica_154.py` (pré-existentes, preservados) |
| Suíte existente | 112 testes offline PASS antes desta rodada |
| Evidências | `00-comum/evidencias/` (pool, V1/V2/V3, fábrica) |

**Divergências encontradas entre código e documentação:**
1. O relatório da fase 9 descrevia o rollback como restaurando “as duas regiões”,
   mas a restauração ainda reescrevia a tabela inteira do snapshot (risco de
   sobrescrever slots alheios).
2. A validação de endereço aceitava formas não canônicas (`0x8049b000`,
   `0x08049B000`, etc.).
3. O relatório V1/V2/V3 dizia “HEAD atual bdc18423”, enquanto o HEAD real era
   posterior (`60306be8`/`eb48680c`).
4. O relatório da fase 6 citava “5 amostras a 100 ms”, mas o JSON bruto tem 5
   leituras idênticas do mesmo instante.

**Pendências reais:** índice de P2, gate `+0x9C` bit 31, ocupação das tabelas,
coexistência funcional, V1/V2/V3, estabilidade de P1, teardown seguro.

---

## Tarefa 1 — Canonicalidade da validação do backup

`00-comum/ferramentas/experimentos/spawn_mailbox_slot5.py`:

- **Forma canônica única:** endereços `0x` + 8 hex **maiúsculos** (`0x8049B000`,
  `0x80408220`); stride `0x38`; hex de dados **minúsculo**, sem separadores; SHA-256
  de 64 hex.
- `_validar_endereco` agora compara o valor recebido com a string canônica exata
  (`valor != canonico → ValueError`), e não apenas o resultado numérico.
  Rejeita: `8049B000`, `0X8049B000`, `0x08049B000`, `0x8049b000`, espaços, sinais,
  valores numéricos.
- `_validar_hex` rejeita maiúsculas, espaços, `0x`, tamanho ímpar e tamanho
  incompatível.
- Estrutura validada estritamente: campos ausentes/extra em todos os níveis,
  `slots` deve ser `int` (rejeita `bool`, `float`, `str`), `quando` string não
  vazia, JSON que não é objeto, arquivo vazio/truncado/codificação inválida.
- **Hash:** `sha256(tabela + mailbox)` protege **somente os bytes** das duas
  regiões. **Não** autentica metadados (`base`, `stride`, `slots`, `quando`) nem a
  origem do backup. Os metadados são validados estruturalmente, não
  criptograficamente.

---

## Tarefa 2 — Rollback localizado e concorrência

**Problema:** o rollback anterior reescrevia a tabela inteira do snapshot e podia
apagar alterações em outros slots.

**Solução implementada (C):**
- `_regioes_operacao()` identifica apenas o campo de classe do slot (`0x8049B14D`
  para o slot 5) e a mailbox (`0x80408220`).
- Antes de restaurar, lê o estado atual e compara:
  - `atual == original` → nada a fazer;
  - `atual == esperado pós-operação` → restaura o original, com retentativa;
  - qualquer outro valor → **CONFLITO**: não sobrescreve.
- Slots não relacionados **nunca são reescritos**.
- O arquivo `*_recuperacao.json` registra por região: endereço, região, bytes
  originais, atuais e esperados, erro, tentativas, status, motivo, backup de
  referência e horário.
- **Limitação (C):** a sequência ler → comparar → gravar **não é atômica**. A
  revalidação imediatamente antes de cada gravação reduz, mas **não elimina**, a
  janela de corrida (TOCTOU). A descrição correta é *rollback localizado,
  compensatório e com detecção de conflitos observados* — não uma garantia de
  concorrência sem corrida.
- Se o arquivo de recuperação não puder ser gravado, os bytes originais/atuais/
  esperados vão na mensagem de erro, sem ocultar a falha original.

**Limitação documentada:** não é uma transação atômica. É rollback compensatório
com recuperação. Se a comunicação com o Dolphin cair durante a restauração, as
regiões ficam pendentes e o operador precisa reescrever os bytes do arquivo de
recuperação.

---

## Tarefa 3 — Testes offline

```
python -m pytest 00-comum/ferramentas/tests -q
142 passed

python -m pytest 00-comum/ferramentas/tests/test_spawn_mailbox_slot5.py -q
83 passed

python -m py_compile 00-comum/ferramentas/experimentos/spawn_mailbox_slot5.py
OK
```

Cobertura nova: canonicalidade (endereço/stride/hex), JSON vazio/truncado/lista/
codificação inválida, escrita parcial nas duas regiões, verificação falhando,
falha transitória com retry, falha permanente nas duas regiões, conflito no campo
alterado e na mailbox (sem sobrescrita), preservação de alteração externa em slot
não relacionado, falha ao gravar recuperação.

---

## Tarefa 4 — Fábrica do Player Object

**Artefato:** `00-comum/evidencias/fabrica_player_154_casos.json`
(154 linhas; conferido pela ferramenta local `00-comum/ferramentas/diagnostico/auditar_fabrica_154.py`).

| Verificação | Resultado |
|---|---|
| Casos | 154 índices únicos `0..153`, sem faltas |
| Tabela `switchdataD_80357308` | 154 posições, **129 não nulas**, 91 alvos distintos |
| Índices nulos | `67, 82-88, 99, 100-106, 140-143, 145-148, 153` |
| Alvos do switch | conferidos contra o DOL: 0 divergências |
| Tamanhos/inicializadores/vtables | conferidos no artefato; **129 de 129 vtables resolvidas** (após generalizar o extrator para o registrador-base do inicializador) |

**Índices com tamanho `0x16A8` (mesmo tamanho do Player):**

| Índice | Classe | Vtable | Compatibilidade | Evidência | Pendência |
|---|---|---|---|---|---|
| 0 | Player | `0x80366250` | **referência** | HXMB/init `FUN_8014FB80` | — |
| 1 | variante | `0x8035B878` | **NÃO** | 3 slots diferentes; `+0x1F4` devolve tabela de ponteiros em vez do nome `"MS00_0_F"` | comportamento final P |
| 63 | outra classe | `0x8036A1B0` | **NÃO demonstrada** | init `FUN_80166518` (não Player) | layout P |
| 64, 98, 128, 130 | outra classe | `0x80358140` | **NÃO** | `+0x74`/`+0x1EC`/`+0x1F4` diferentes; `128/130` fora dos contadores (`>=100`) | — |

**Varredura de todas as vtables finais:** 78 vtables distintas no artefato final
(129/129 resolvidas). 77 têm todas as 126 entradas iguais a 0 ou dentro de
`.text`; `0x8036FDD0` (índice 10) tem 32 entradas `0xFFFFFFFF` (sentinela), o que
a torna plausível com ressalva, não uma vtable puramente de código.
Nenhuma é idêntica à do Player. A menor diferença é a do índice 1 (**3 slots**);
a família seguinte difere em 5 slots. A contagem anterior de 75 era de uma
execução antes de todas as vtables serem resolvidas.
Verificador reproduzível: `00-comum/ferramentas/diagnostico/verificar_fabrica_154_dol.py`.

**Índice 1 × Player (revalidado):**

| Slot | Player | Índice 1 | Função | Classificação |
|---|---|---|---|---|
| `+0x08` | `0x800E41CC` | `0x800EB900` | destrutor; diff de instruções = um `beq` morto | **FE no-op** |
| `+0x1B4` | `0x80150124` | `0x800EB8EC` | getter de ID (`0x55`/`0x56`); chamador `FUN_801E72C0` ignora o retorno | **C** |
| `+0x1F4` | `0x8014FD18` | `0x800EB8F4` | Player devolve `"MS00_0_F"`; índice 1 devolve `0x8036BA70` (tabela). `FUN_8014FCBC` usa como nome em `FUN_80031BE0` | **FE contra compatibilidade** |

**Conclusão (C/FE):** a fábrica **não oferece alternativa demonstrada** para criar um segundo Player Object seguro. O índice `0` é o único que produz a classe do Player; o `1` tem layout igual mas semântica de vtable incompatível.

---

## Tarefa 5 — Identidade e ciclo de vida

```
CRIAÇÃO
  FUN_80075094
    → FUN_800EB4F0(caso)          aloca 0x16A8 (índice 0)
    → FUN_8014FB80                vtable 0x80366250
    → FUN_8007E210                +0x54 = índice do registro
    → FUN_800AFB38                L1/L2/modelo/visual/contadores
    → DAT_80571140 = obj
    → FUN_8007B03C(&0x8046AD74)   registra nó; obj+0x15C = nó

UPDATE
  FUN_8005A4F0 fase 2  → DAT_80571140+0x0C se +0x9C < 0
  FUN_8005A4F0 fase 4  → lista 0x8046AD74 (gate +0x9C e +0x140)
  FUN_8005A814 fase 2  → DAT_80571140+0x10 se +0x9C < 0
  FUN_80074EB8         → listas 0x8046B7E4 e 0x8046AD74 (+0x54/+0x0C/+0x10)
        m0C = FUN_800B3C44 → FUN_800B38AC + FUN_8007E314 + vtable+0x1E4
        m10 = FUN_800B5F28 → matriz do nó +0x1668

TEARDOWN
  FUN_80074C4C
    → remove nó da lista (FUN_8007AFF0)
    → vtable+0x18 = FUN_800B29B0
         → se +0x140() != 0:
              vtable+0x144(obj,0)
              FUN_8006D7CC(pool[0]) → FUN_800C4F2C(pool[0])  [LÊ DAT_80571140]
              DAT_80571140 = 0                               [se +0x140() != 0]
         → libera +0x593[0..6], +0x59B
         → DAT_8049E470[idx]--
    → vtable+0x08 = FUN_800E41CC → FUN_800AF8A0 (modelo/subobjetos/heap)
```

**Bloqueador (C):** destruir P2 com `DAT_80571140` apontando para P1 zera a identidade de P1. Correção especificada, **não implementada**:
`if (DAT_80571140 == param_1) DAT_80571140 = 0;` e escopo do global em torno de
`FUN_8006D7CC`. `DAT_8049E2E0[idx]` não é decrementado (vazamento C).

**Detalhe do caminho de teardown (C):** `FUN_8006D7CC(pool[0])` só chama
`FUN_800C4F2C` quando `pool[0]+0x290` ∈ {`0x18`,`0x19`,`0x1A`}. `FUN_800C4F2C`
**lê e escreve** `DAT_80571140` (`+0x24/+0x25/+0x26` e métodos virtuais,
`decomp_005.c:837-848`). O `+0x144(obj,0)` do teardown é `FUN_800B2508` e não
ativa o bit 31. A limpeza `DAT_80571140 = 0` está **dentro** de
`if (+0x140() != 0)`, não em todos os caminhos. Portanto a correção mínima de
identidade **não basta**: é preciso escopar `DAT_80571140 = param_1` em torno do
`FUN_8006D7CC` e restaurar P1 depois (a semântica pretendida desse
reposicionamento é **H/P**).

**Por instância (C):** bloco de `0x16A8`, `+0x04..+0x0C` posição, `+0xCF4..` posição integrada, `+0xD30..` intenção, `+0xDA4` ação corrente, `+0x1668` nó, `+0x166C` animação, `+0x59A` modelo, `+0x59B` efeito.
**Compartilhado (C):** `DAT_80571140`, stick `DAT_805711CC`, bitmap `0x8049287E`, tabela de ações `DAT_805711D4+0x128`, recursos L1/L2/L3, `pool[0]`, câmera.

**Consumidores de `+0x54` localizados (C):**
- `DAT_8049E2E0`/`DAT_8049E470` (`u32[100]`) em `FUN_800AFB38`;
- `DAT_8048645C` (`u8[172]`, `symbols.txt`) em `FUN_8007DF64:19110`
  (`bitmap[indice] |= 1`);
- `FUN_8007DF64:19050` passa `+0x54` como argumento para um método virtual.
- **Nenhuma indexação da tabela de 70 registros de input por `+0x54` foi
  encontrada**; a associação continua **R/P** (não demonstrada).

---

## Tarefa 6 — Input e controle físico

| Fato | Evidência | Classificação |
|---|---|---|
| 4 canais KPAD lidos em `0x80043290`, blocos de `0x954` em `0x803BF6E8` | assembly do laço `r27=0..3`, `r28 += 0x954` | C |
| Struct de input do jogador em `canal*0x954 + 0x844` (canal 0 = `0x803BFF2C`, canal 1 = `0x803C0880`) | `GetPlayerInputStruct` | C |
| `+0x840` é contagem de amostras; stick em `+0x58/+0x5C` | estrutura KPAD | C |
| Escritor do stick = `ProbeControllerType` (`0x80043540`), de KPAD `+0x60/+0x64` | `0x800435A4/AC` | C |
| Índice de jogador `DAT_805711C8` só recebe `0` no DOL | `FUN_800A8424` | C |
| Associação controle↔personagem | não existe por instância; é global | C |
| Canal 1 pode ser lido sem alterar o jogo | `read_bytes` | C |
| Canal 1 alimenta um P2 | não demonstrado | P |

**Separação:** infraestrutura de leitura (C) ≠ associação com personagem (P) ≠
processamento de comandos (C, bitmap global) ≠ movimento efetivo (C para P1, P para P2).

---

## Tarefa 7 — Update, movimento, física e ações

| Função | Endereço | Assinatura | Lê | Escreve | Globais | Chamadores | Efeito em P1 | P2 |
|---|---|---|---|---|---|---|---|---|
| `FUN_800B3C44` | `0x800B3C44` | `(Player*)` | vtable, estado | via callbacks | indireto (ação) | `vtable+0x0C` | update normal | pode rodar em qualquer Player válido (FE) |
| `FUN_800B5F28` | `0x800B5F28` | `(Player*)` | `+0x1C..+0x24`, yaw, `+0x84..` | nó `+0x1668` | nenhum direto | `vtable+0x10` | matriz | idem |
| `FUN_800B3CE4` | `0x800B3CE4` | `(Player*)` | `+0xDA4`, `+0xED4`, `+0xED0` | `+0xDA4` via B31DC | tabela de ações | `vtable+0x154/+0x178` | troca ação | reentrância P |
| `FUN_800B31DC` | `0x800B31DC` | `(Player*, id)` | id, `+0xE5C` | `+0xE60/+0xE64` | `&DAT_805711D4` | B3CE4 | seleção de ação | idem |
| `FUN_8016D4D0` | `0x8016D4D0` | `(tabela*, Player*, id)` | `Player+0xDA4`, tabela `+0x128+id*4` | `Player+0xDA4/DA8/EB4/DAC` | tabela recebida (global no chamador) | B31DC | troca ação | idem |
| `FUN_8016D614` | `0x8016D614` | `(tabela*, Player*)` | ação corrente | campos do Player | idem | B31DC | ação “next” | idem |
| `FUN_800AF074` | `0x800AF074` | `()` no decomp (recebe obj em r3) | obj | campos do obj, vtable | nenhum direto | `FUN_8014FB80` | init | por instância |
| `FUN_8014BE08` | `0x8014BE08` | `()` no decomp (recebe obj em r3) | obj | `+0x08/+0x0C`, tabela de callbacks | heap global | `FUN_800AFB38` | init de subsistema | por instância |

**Conclusão:** o update opera sobre o argumento (`param_9`/`param_1`), mas os callbacks da vtable alcançam a tabela de ações global. O update de P2 pode ser chamado isoladamente **somente** com escopo do contexto da tabela e prova de que os objetos de ação são stateless (não provado).

---

## Tarefa 8 — Pool de atores e renderização

- `0x804863D8` é um **array de 33 ponteiros** para objetos de ator alocados no heap (C).
- Vtable identifica a classe: `0x80363E80` = ator humanoide; `0x803500D0` = objeto do `pool[0]` no caminho de montaria; `0x80351608`/`0x80378F60` = outras classes (C).
- `pool[0]` **não é necessariamente Raguna** (R documentado; evidência de 11/12 com ator ativo no slot 9).
- O Player Object (`DAT_80571140`) é **outra estrutura**: classe `0x80366250`, registrada em `0x8046AD74`, não no pool `0x804863D8` (C).
- Render: `FUN_800318A8 → FUN_800317E0 → ent+0x5C → B90/C164 → GX` (C). As listas de camada `+0x78/+0x80/+0x88` aceitam múltiplas entidades; dois atores podem ser desenhados simultaneamente em princípio (**FE**, não medido com dois Ragunas).
- Visibilidade: flags por entidade (`+0x34`), filtro `0x3010`, limite global `0x803C1C90` (C).
- Callbacks são por entidade (C).
- Sem limite estrutural de dois personagens encontrado no pool/lists (C para as estruturas; funcional P).
- Dependências singleton: câmera de alvo único, `DAT_80571140`, stick/bitmap globais.
- **Divergência registrada:** o passo `0x1640` do pool de atores documentado antes não foi reproduzido como tamanho uniforme; ponteiros medidos variam por classe. Classificação H/P.

---

## Tarefa 9 — Preparação do Dolphin

**Estado real desta sessão (read-only):**

| Item | Valor |
|---|---|
| Processo Dolphin | PID 30676, janela sem título de jogo |
| Jogo/região | não carregado/acessível |
| DME hook | **falhou** (âncoras do jogo não encontradas) |
| GDB stub | inativo (sem listener 9090/9091) |
| Cena / save / P1 visível | não disponíveis |
| Controles físicos | não verificáveis |

**Checklist para o operador:**
1. Abrir Rune Factory Frontier NTSC-U no Dolphin 2609b.
2. Carregar um save válido e entrar em cena com P1 controlável.
3. Conectar o(s) controle(s) físico(s), se V2 for desejado.
4. Confirmar que o shim DME consegue hook (âncoras `0x80570FF4` e pool[7]).
5. Para breakpoints: habilitar o GDB stub e confirmar suporte a `Z1`; **`Z0` é proibido**.
6. Não carregar savestate durante a coleta; registrar cena, retrace e horário.

---

## Tarefas 10–13 — V1, V2, V3 e estabilidade de P1

**Não executadas:** a sessão não tem jogo acessível ao DME, o GDB stub está inativo e não há controle físico manipulável nem P1 em movimento.

| Teste | Objetivo | Estado inicial | Resultado | Limitação |
|---|---|---|---|---|
| V1 | Player ↔ ator | `DAT_80571140` inacessível | **P** | sem jogo/sem movimento dirigido |
| V2 | canal físico 1 | KPAD inacessível | **P** | sem segundo controle |
| V3 | gate `+0x9C` bit 31 | sem Player | **P** | nenhum Player registrado |
| Estabilidade P1 | linha de base | sem jogo | **P** | sem ações/transições |

**Análise estática de `+0x9C` (Tarefa 12A):**
- Leitores no Player: `FUN_80074EB8` (gate das duas listas), `FUN_8005A4F0` (fase 2 direta e fase 4), `FUN_8005A814`; outros acessos ao offset pertencem a structs diferentes (C).
- Escritores no Player: `FUN_80061FF8` primeiro **zera** os 4 bytes de `+0x9C`
  (`FUN_8000443C(param_1 + 0x27, 0, 4)`) e depois grava
  `(+0x9C & ~0x20000000) | 0x10000000` (bit 28); `FUN_800AFB38` grava
  `(+0x9C & ~0x10000000) | 0x08000000` (bit 27). As operações de **máscara**
  preservam o bit 31, mas o campo já foi **zerado** antes (C).
- **Nenhum escritor explícito do bit 31** foi encontrado (C para a varredura).
- **CORRIGIDO (14/12/2026, revisão independente):** `FUN_80061FF8` (chamada por
  `FUN_8007DDE4` no início de `FUN_800AF074`) executa
  `FUN_8000443C(param_1 + 0x27, 0, 4)`, que **zera os 4 bytes de `+0x9C`**; em
  seguida grava `& 0xDFFFFFFF | 0x10000000` (limpa bit 29, seta bit 28).
  `FUN_800AFB38` depois grava `& 0xEFFFFFFF | 0x08000000` (seta bit 27),
  preservando o bit 31 que **já é 0**.
- O alocador não zera o bloco, mas a hipótese “bit 31 herdado do heap” **não é
  sustentada** por essa cadeia: `+0x9C` é zerado explicitamente depois da
  alocação. **H retirada**; origem do bit 31 = **P**.
- `+0x144` = `FUN_800B2508`, chamado com `1` em `FUN_80075094` (`:12658`), **não
  escreve `+0x9C`** (inventário de escritas literais em todo o decomp). Ele grava
  `+0x1A8`/`+0x2BC` e chama `FUN_8011940C`, `FUN_8014C15C`, `FUN_800B31A0`.
  A ativação do gate continua **não localizada (P)**.
- **Ações (scan desta rodada):** os 76 métodos de ação foram varridos no
  assembly por acessos a `0x9C(rX)`: **14 instruções de acesso em 7 funções**
  (`0x8016A2C8`, `0x8016A7C8`, `0x8016ADD4`, `0x8016AE88`, `0x8016C478`,
  `0x8016D7C0`, `0x8016D878`). Nenhuma grava `0x80000000`; os bits setados são
  `0x04000000/0x08000000/0x20000000` (26/27/29) ou `0x400/0x800/0x2000`, e alguns
  são limpos por `rlwinm`. **Nenhum escritor direto do bit 31 nas ações (C).**
  Ressalva: essas funções contêm `bctrl` para métodos virtuais do Player; os
  efeitos **indiretos** desses callbacks não estão fechados (**P**), portanto
  isso não prova que nenhum caminho indireto ative o bit.
- **Callbacks indiretos, profundidade 1 (fechada):** nos 7 métodos acima, os
  slots chamados são `+0x1BC`, `+0x54`, `+0x50`, `+0x1C0`, `+0x58`, `+0x1E4` e os
  destinos diretos `FUN_800D7768/FUN_800B516C/FUN_800B510C/FUN_800B2E68/FUN_80064F9C`.
  Nenhum dos 11 alvos acessa `+0x9C`. O último pendente, `+0x58 = FUN_800B3FD8`,
  foi desmontado (`0x800B3FD8-0x800B400F`): grava somente `+0xE80..+0xE88`,
  `+0xEBC` e `+0xEBD`; **não toca `+0x9C`**.
- **Callbacks indiretos, profundidade 2 (fechada no escopo analisado):** 23 alvos
  distintos, todos presentes no decomp versionado. Só um acessa `+0x9C`:
  `FUN_800D8144` (`decomp_005.c:16081`, cabeçalho em minúsculas). O acesso é
  `decomp_005.c:16176: *(float *)(iVar9 + 0x9c) = local_2c;`, onde `iVar9` vem de
  `FUN_803111F8(FUN_80321010(...))` — um **emissor de som NW4R**, não o Player.
  Artefato reproduzível com os 23 alvos e caminhos:
  `00-comum/evidencias/analise_callbacks_9c_profundidade2.json`.
- **Profundidade 3 (fechada no escopo analisado):** 22 alvos novos, nenhum acessa
  `+0x9C`. Artefato: `00-comum/evidencias/analise_callbacks_9c_profundidade3.json`.
- **Varredura reproduzível de TODO o `.text` (scanner versionado):** 793.904
  instruções; 500 stores atingindo `[+0x9C,+0xA0)`; **4 stores de constante com
  bit 31, todos fora do Player** (2 na pilha, 1 init de array, 1 descritor de
  imagem); **4 cópias candidatas** de `+0x9C`, com bases de registrador
  diferentes mas **sem identidade de objeto demonstrada** (snapshot global,
  restauração e recurso gráfico); 311 origens não resolvidas; 1026 stores
  indexados. Artefatos: `00-comum/evidencias/varredura_escritas_9c_reproduzida.json`
  (v1) e `varredura_escritas_9c_reproduzida_v2.json` (v2, com rastreamento de
  `oris/ori/or/and/andc/rlwinm/rlwimi` para o bit 31: continua **4**, nenhum novo)
  e `00-comum/docs/investigacao/ADENDO_PROFUNDIDADE4_E_VARREDURA_9C.md`.
- **Profundidade 4:** fechada no escopo (10 corpos C + 3 helpers por assembly,
  nenhum acessa `+0x9C`). Profundidade 5+ **P**.
- **Origem do bit 31:** **P**.

| Profundidade 2 | Função | Chamado por | Acessa `+0x9C`? |
|---|---|---|---|
| `0x80064C6C` | `FUN_80064c6c` | `0x800B50CC` | não |
| `0x800ACAF8` | `FUN_800acaf8` | `0x800B52D8` | não |
| `0x800AEF78` | `FUN_800aef78` | `0x800B52D8` | não |
| `0x800B1048` | `FUN_800b1048` | `0x800B5018` | não |
| `0x800B2FDC` | `FUN_800b2fdc` | `0x800B52D8` | não |
| `0x800D8144` | `FUN_800d8144` | `0x800D7768` | **SIM (emissor de som)** |
| `0x8014969C` | `FUN_8014969c` | `0x800B0500`, `0x800B053C` | não |
| `0x80149708` | `FUN_80149708` | `0x800B52D8` | não |
| `0x80149720` | `FUN_80149720` | `0x800B52D8` | não |
| `0x80149738` | `FUN_80149738` | `0x800B52D8` | não |
| `0x80149750` | `FUN_80149750` | `0x800B52D8` | não |
| `0x80149768` | `FUN_80149768` | `0x800B52D8` | não |
| `0x80149788` | `FUN_80149788` | `0x800B52D8` | não |
| `0x801497A8` | `FUN_801497a8` | `0x800B52D8` | não |
| `0x801497C0` | `FUN_801497c0` | `0x800B52D8` | não |
| `0x80149914` | `FUN_80149914` | `0x800B52D8` | não |
| `0x8014992C` | `FUN_8014992c` | `0x800B52D8` | não |
| `0x80149944` | `FUN_80149944` | `0x800B52D8` | não |
| `0x801581CC` | `FUN_801581cc` | `0x800D7768` | não |
| `0x801582B4` | `FUN_801582b4` | `0x800D7768` | não |
| `0x80234440` | `FUN_80234440` | `0x800B52D8` | não |
| `0x80255A08` | `FUN_80255a08` | `0x800B52D8` | não |
| `0x80255A54` | `FUN_80255a54` | `0x800B52D8` | não |
- Valor em runtime: **P**.

---

## Tarefa 14 — Matriz de possibilidade de P2

| Requisito | P1 | P2 | Evidência | Situação |
|---|---|---|---|---|
| Criação | C | FE (índice 0 único da classe) | fábrica | P2 exige índice 0 ou outra classe não comprovada |
| Identidade independente | C | P | teardown zera global | **bloqueador** |
| Registro | C | C (lista genérica) | `FUN_8007B03C` | efeitos completos P |
| Input | C | P | stick/bitmap globais | sem associação por canal |
| Update | C | P | gate `+0x9C` | valor não medido |
| Movimento | C | FE | `FUN_800B4428` por argumento | escopo do global |
| Física | C | FE | colisão de mapa compartilhada | colisão entre Players P |
| Ações | C | P/H | tabela global; profundidade dos callbacks P | não provado stateless |
| Animação | C | FE | L3 por instância | contador global P |
| Renderização | C | FE | nó por instância | inscrição P |
| Teardown | C | P/R | zera global; contador vaza | **bloqueador** |
| Preservação de P1 | C | P | depende do teardown | **bloqueador** |

**Bloqueadores:** (1) teardown sem identidade; (2) gate `+0x9C`; (3) índice/classe de P2; (4) tabela de ações global; (5) associação Player↔ator.

---

## Tarefa 15 — Plano de POC controlada (NÃO executar)

1. **Pré-condições:** V1–V3 respondidos; teardown com correção de identidade revisada; índice de fábrica escolhido com classe compatível provada; savestate de backup.
2. **Estado inicial:** cena estável, P1 visível e controlável; registrar `DAT_80571140`, pool, contadores, refcounts.
3. **Backup:** savestate + backup JSON da tabela/mailbox/contadores.
4. **Endereços:** `0x8049B000+slot*0x38+0x35`, `0x80408220`, `DAT_8049E2E0/E470`, lista `0x8046AD74`.
5. **Campos alterados:** somente os dois bytes de classe e a mailbox (o script atual), nunca a tabela inteira.
6. **Valores originais:** lidos no snapshot.
7. **Valores esperados:** registrados antes de cada escrita.
8. **Procedimento:** menor alteração possível → verificar → rollback; nada de index 1 por conveniência.
9. **Sucesso:** P1 intacto + objeto P2 atualizado e destruível sem tocar P1.
10. **Interrupção:** qualquer divergência de contador, refcount, posição de P1 ou crash.
11. **Rollback:** `--rollback … --confirm ROLLBACK` com detecção de conflito.
12. **Pós-rollback:** invariantes (P1 pointer, lista, refcounts ≥ inicial, P1 jogável).
13. **Recuperação:** arquivo `*_recuperacao.json`; savestate se necessário.
14. **Preservação de P1:** comparar posição/vtable/ação antes/depois.
15. **Independência de P2:** input próprio no canal 1, update próprio, posição própria enquanto P1 fica parado.

**POC NÃO APROVADA.**

---

## Tarefa 17 — Testes finais e auditoria

```
python -m pytest 00-comum/ferramentas/tests -q          -> 142 passed
python -m py_compile 00-comum/ferramentas/experimentos/spawn_mailbox_slot5.py -> OK
python -m pytest rfcoop-cli/tests -q                    -> 141 passed
python 01-engenharia-reversa/decomp/decomp_ruf/tests/validar.py -> 18 OK, 0 falhas
python 00-comum/ferramentas/diagnostico/auditar_fabrica_154.py -> 154 casos, 0 duplicados, 0 faltando
```

**Integridade dos JSONs em `00-comum/evidencias`:** 59 arquivos; 54 válidos em
UTF-8 estrito; 4 têm BOM (válidos lendo com `utf-8-sig`) e 1
(`controller_v2/patches.json`) é inválido desde antes desta rodada. Nenhum
artefato foi alterado.

**Sem CI:** nenhum workflow confirma esses números.

---

## Relatório final

### A. Estado do repositório
- HEAD inicial/final desta rodada: `eb48680c` (fase 9), branch `main`.
- Sem commits e sem push (não autorizados).
- Modificados (não commitados): `spawn_mailbox_slot5.py`, `test_spawn_mailbox_slot5.py`, e documentos de estado/auditoria.
- Não modificados: assets extraídos, evidencias antigas, código do jogo.

### B. Correções realizadas
| Problema | Causa | Solução | Arquivo | Testes |
|---|---|---|---|---|
| Endereços não canônicos aceitos | comparação numérica | comparação com a string canônica exata | `spawn_mailbox_slot5.py` | `test_endereco_nao_canonico_*` |
| Stride/hex alternativos aceitos | validação frouxa | canonicalidade e hex minúsculo | idem | `test_stride_*`, `test_hex_*` |
| Rollback reescrevia a tabela inteira | restauração por snapshot | restauração localizada + detecção de conflito | idem | `test_conflito_*`, `test_backup_e_rollback_*` |
| Escrita parcial ambígua era revertida às cegas | sem checagem de estado | conflito explícito, sem sobrescrita | idem | `test_*parcial*` |

### C. Testes offline
- Comando: `python -m pytest 00-comum/ferramentas/tests -q` → **142 passed**.
- Específico: `test_spawn_mailbox_slot5.py` → **83 passed**.
- `py_compile`: OK.
- **Sem CI**; números locais.

### D. Testes no Dolphin
V1, V2, V3 e estabilidade de P1: **não executados** (sem jogo acessível, sem GDB stub, sem controle físico). Nenhum dado foi inventado. Checklist na Tarefa 9.

### E. Investigação de P2
Nenhum índice de fábrica seguro demonstrado; teardown e gate são bloqueadores; matriz na Tarefa 14.

### F. Segurança
- Conexão com Dolphin: **não** (processo presente, sem jogo acessível).
- Leitura de RAM: **não**.
- Escrita de RAM: **não**.
- Spawn: **não**. Hook: **não**. Patch: **não**. Breakpoint: **não**.
- Savestate: **não**.
- Alteração de arquivos: somente ferramentas/testes/documentação do repositório.
- Commit: **não**. Push: **não**.

### G. Próxima etapa
1. Operador preparar sessão (Tarefa 9) e executar V1/V2/V3.
2. Resolver o gate `+0x9C` e o teardown por identidade.
3. Encontrar/demonstrar classe de fábrica compatível para P2.
4. Fechar a tabela de ações (stateless ou por instância).
5. Somente então planejar a POC.


---

## Adendo (14/12/2026) — auditoria do scanner +0x9C e evidência V3

Branch `auditoria-scanner-9c-v3`, HEAD `ca68db11`. Scanner corrigido para a versão 3.0 (semântica PowerPC: `and`/`andc` X-form, `andi.`/`andis.`, máscaras `rlwinm`/`rlwimi` na numeração PowerPC, `ori`/`oris`, separação entre cópia exata, linhagem derivada e constante integral). Testes: **43 passed** (scanner) e **185 passed** (suíte de ferramentas), `py_compile` OK. Evidência V3: `00-comum/evidencias/varredura_escritas_9c_reproduzida_v3.json` (mesmo DOL SHA `6257218c…cae11`, 15.402 símbolos): 4 cópias exatas, 156 derivadas, 59 constantes, bit 31 ligado em 4 (todos não-Player), desligado em 57, desconhecido em 439, 155 fontes não resolvidas, 1.026 stores indexados, identidade de objeto não comprovada em 156. Origem do bit 31 de `Player+0x9C` continua **P**. POC: **BLOQUEADO** para execução nesta sessão (exige Dolphin com jogo rodando e autorização explícita de escrita). Detalhes no §8 do `ADENDO_PROFUNDIDADE4_E_VARREDURA_9C.md`.
