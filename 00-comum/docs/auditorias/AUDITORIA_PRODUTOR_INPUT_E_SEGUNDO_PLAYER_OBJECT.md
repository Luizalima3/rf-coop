# AUDITORIA DO PRODUTOR DE INPUT E DO SEGUNDO PLAYER OBJECT

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (decomp Ghidra +
> Capstone sobre `main.dol`/`text1.bin`/seções de dados). Nenhuma execução,
> RAM, hook, spawn, Dolphin, savestate ou experimento dinâmico.
> **Legenda:** C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.

---

## 1. RESUMO EXECUTIVO

**Descoberta principal (C):** o jogo **já possui infraestrutura nativa para 4
canais de controle**. `ReadAllControllerChannels` (`0x80043290`) percorre os
canais 0–3, chama `KPADReadControllerSamples` (`0x802BA63C`) para cada um e
mantém um bloco independente de `0x954` B por canal em `0x803BF6E8 +
canal*0x954`. A struct de input do jogador fica em `+0x844` (canal 0 =
`0x803BFF2C`, 0x10C B).

**Quem escreve o stick (C):** `ProbeControllerType` (`0x80043540`):

```
0x800435A4: stfs f0, 0x58(r25)   ← 0x80043594: lfs f0, 0x60(r28)
0x800435AC: stfs f0, 0x5C(r25)   ← 0x800435A8: lfs f0, 0x64(r28)
0x800435B4: stfs f0, 0x38(r25)   ← 0x800435B0: lfs f0, 0x68(r28)
0x800435BC: stfs f0, 0x3C(r25)   ← 0x800435B8: lfs f0, 0x6C(r28)
0x800435C4: stfs f0, 0x40(r25)   ← 0x800435C0: lfs f0, 0x70(r28)
```

`r28` = bloco KPAD do canal; `r25 = r28 + 0x844` = struct de input do jogador.
Os valores vêm das amostras KPAD (Wii SDK), não de uma variável global única.

**Seleção do jogador atual (C):** `DAT_805711C8` é o índice do jogador (0–3);
`RefreshPlayerInputPointers` (`0x800A8474`) faz
`DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)`. `GetPlayerInputStruct`
(`0x80043C20`) retorna `0x803BFF2C + jogador*0x954` para 0≤jogador<4.
**Nenhum código do DOL escreve 1–3 em `DAT_805711C8`** — só o init `= 0`
(`FUN_800A8424`, `0x800A8440`). O índice é fixo em 0 no jogo original.

**Consequência:** o "segundo canal físico" **existe** (structs por canal e
leitura KPAD dos 4 canais). Falta apenas selecioná-lo de forma escopada e
duplicar o estado de alto nível (Player Object, bitmap de ações).

**Decisão:** a arquitetura de input de P2 está **desbloqueada em princípio**
(Cenário A confirmado na camada de entrada); a duplicação do Player Object segue
como bloqueio estrutural.

> **CORREÇÃO DE RIGOR (12/12/2026):**
> - A existência de 4 estruturas KPAD **não prova** que um segundo controle
>   esteja conectado nem que os valores analógicos cheguem corretamente no
>   Dolphin. Isso é **PENDENTE** (runtime).
> - `FUN_800B00C0` receber o vetor por argumento **não prova** que uma segunda
>   instância do Player Object a utilize corretamente. É **FE** com lacunas.
> - As 34 funções / 163 sítios **não provam** que uma simples alternância
>   escopada de `DAT_80571140` resolva todos os acessos. A tabela de ações
>   (`DAT_805711D4+0x128`) é global e há reentrância potencial. É **HIPÓTESE
>   INCOMPLETA**.
> - A POC de alternância de `DAT_805711C8` (§11, Fase 2) **exige escrita na
>   RAM** e autorização específica; não é uma medição somente leitura.

---

## 2. CORREÇÕES DAS CONCLUSÕES ANTERIORES

| Afirmação anterior | Correção | Evidência |
|---|---|---|
| "A leitura de `FUN_800A6ADC` consulta o binding do ctrl e respeita `+0x3314`" | **R** | Corpo `decomp_004.c:2246-2269`: só `FUN_800A6A24` + normalização; base = `FUN_800A3A04()` = `0x8049287E` |
| "`FUN_800A3168(mgr,id)` usa o manager" | **R** | `mgr` não é lido no corpo (`decomp_003.c:20785-20799`) |
| "`0x36` é binding de movimento" | **R** | `FUN_8013DD20` usa `0x36` para efeito/interação; nenhum ID de movimento no ciclo do ator |
| "Estratégia C isola o jogador" | **PARCIAL** | Isola os acessos que usam `ctrl` selecionado; **não** isola bitmap global, stick nem movimento |
| "Escritor do stick não existe/não localizado" | **CORRIGIDO** | `ProbeControllerType` grava `+0x58/+0x5C` a partir das amostras KPAD |
| "`0x803BFF2C` + stride `0x954` é apenas hipótese antiga" | **CONFIRMADO** | `GetPlayerInputStruct` (`decomp_000.c:16347-16361`) e `ReadAllControllerChannels` |
| "`+0x3314` é o único índice de seleção de controle" | **AMPLIADO** | Existe também `DAT_805711C8` (jogador 0–3) na camada KPAD |

**Preservado:** `FUN_8006E668` continua REFUTADA como consumidora de input;
`FUN_8009BE04` continua não sendo fila de ações; `FUN_8006454C` monta matriz
visual (não lê input).

---

## 3. ORIGEM DE `DAT_805711CC`

- `DAT_805711CC` é uma palavra em **BSS** (0x805711CC fica entre data6, que
  termina em 0x80570FC0, e data7, que começa em 0x80571E40) → zero no boot (C).
- Escritor do ponteiro: `RefreshPlayerInputPointers` (`0x800A8474`):
  `DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)` (`decomp_004.c:3764`).
- `DAT_805711C8` (índice do jogador) é inicializado a 0 por `FUN_800A8424`
  (`decomp_004.c:3743`) e **não é escrito em nenhum outro sítio de text1**
  (varredura Capstone; C para chamadas literais).
- `GetPlayerInputStruct` (`decomp_000.c:16345-16361`, símbolo real do Ghidra):
  retorna `&DAT_803BFF2C + jogador*0x255` palavras = `0x803BFF2C + jogador*0x954`;
  válido para 0..3; NULL fora.
- `FUN_80043C58` é a contraparte: devolve `&DAT_803BF6E8 + jogador*0x954` e
  `(&DAT_803BFF28)[jogador*0x255]`.

---

## 4. ESCRITORES DE `+0x58/+0x5C`

| Escritor | Local | Origem do valor | Evidência |
|---|---|---|---|
| `ProbeControllerType` | `0x800435A4` (`+0x58`), `0x800435AC` (`+0x5C`) | amostras KPAD em `r28+0x60/0x64` | C (assembly) |
| `ProbeControllerType` | `0x800435B4/BC/C4` | `r28+0x68/0x6C/0x70` → `+0x38/+0x3C/+0x40` | C |
| `ProbeControllerType` | `0x80043568` região | `+0xFC` = dev_type (`lbz 0x5C(r28)`), `+0x104` (`lbz 0x5D`), `+0x101` (`lbz 0x5E`), `+0x108` (nº amostras) | C |

**Não há `stfs` direto em `DAT_805711CC+0x58`** porque a escrita ocorre via
`r25 = bloco_do_canal + 0x844`, não via o ponteiro global. A ausência anterior de
referência era um falso negativo da varredura por ponteiro.

**Caminho completo (C):**

```
KPADReadControllerSamples(canal, r28, 16)     [0x800432E4 → 0x802BA63C]
  → amostras KPAD no bloco do canal (r28)
ProbeControllerType(canal, ...)               [chamado no laço]
  → r25 = r28 + 0x844 (struct de input do jogador)
  → input+0x58 = KPAD+0x60 ; input+0x5C = KPAD+0x64
RefreshPlayerInputPointers                    [0x800A8474]
  → DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)
FUN_800C677C (leitor do stick)
  → lfs 0x58(r6)/0x5C(r6) com r6 = DAT_805711CC
```

---

## 5. SUBSISTEMA FÍSICO DE CONTROLES

- `ReadAllControllerChannels` (`0x80043290`) é o atualizador por frame:
  - `r29 = 0x803BF6E8`; `r27` = canal (inicia 0; `li r27,0` em `0x800432C8`);
  - `r28 = r29 + canal*0x954`;
  - `r25 = r28 + 0x844` (input do jogador);
  - `KPADReadControllerSamples(canal, r28, 0x10)` em `0x800432E4`;
  - contagem de amostras em `r28+0x840`, copiada para `input+0x108`;
  - botões: `r28+0/4/8` → `input+0/4/8` (16 bits cada);
  - `dev_type` de `r28+0x5C` → `input+0xFC`;
  - `ProbeControllerType` em `0x80043540`;
  - laço incrementa canal e `r28 += 0x954` (`0x80043974`).
- O comentário de engenharia no dump (`decomp_000.c:15877-15881`) registra o
  patch Gecko histórico `040432C8 3B600001` (troca `li r27,0` por `li r27,1`),
  que faria ler os canais 1,2,3,4 (4 inválido). **Não aplicado** nesta missão.
- O jogo usa o KPAD do SDK Wii: `KPADReadControllerSamples` (`0x802BA63C`) e
  funções `FUN_8027A6A8`/`FUN_8027A174` para estado do canal.
- Não há nomes inventados: os nomes vêm dos símbolos do dump.

---

## 6. CANAIS IDENTIFICADOS

| Canal | Bloco KPAD | Struct de input | Estado |
|---|---|---|---|
| 0 | `0x803BF6E8` | `0x803BFF2C` | **usado pelo jogo** (`DAT_805711C8 = 0`) |
| 1 | `0x803C003C` | `0x803C0880` | lido pelo KPAD; **nunca selecionado** pelo jogo |
| 2 | `0x803C0990` | `0x803C11D4` | idem |
| 3 | `0x803C12E4` | `0x803C1B28` | idem |

(Endereços = base + canal×0x954; C pela fórmula de `GetPlayerInputStruct`.)

**Nota:** `0x803C0880` era citado historicamente como "stick do canal 1" no
protótipo `ctrl2_module.c`; agora está **comprovado** que é a struct de input do
jogador 1 (`0x803BFF2C + 0x954`), o que valida o endereço, mas não o protótipo
(cujo código era não-compilável e usava outros endereços não provados).

---

## 7. ANÁLISE DE `FUN_800B00C0`

- Assinatura: `FUN_800B00C0(double magnitude, int *player, float *stick)`.
- Chamador único: `FUN_800C0B1C` (`decomp_004.c:21959`), com
  `player = DAT_80571140` e `stick = vetor lido por FUN_800C6880`.
- Lê: `player->vtable+0x138`, `player->vtable+0x19C`,
  `player[0x369]` (subobjeto) e a tabela de fatores `FUN_8014995C/FUN_801498E4`.
- Escreve: `player+0xD30/+0xD34/+0xD38` (vetor de intenção) e
  `player+0xD50` (limite).
- **Estado interno compartilhado:** nenhum global próprio; depende do objeto
  recebido e de tabelas estáticas (`0x8033...`). **Pode ser chamada para um
  segundo objeto** com o mesmo layout, desde que a struct `+0x369` e a vtable
  existam na instância (FE).
- O vetor de entrada é local (`local_28` em `FUN_800C0B1C`), produzido por
  `FUN_800C6880` a partir de `DAT_805711CC`. Pode ser produzido externamente
  (é um parâmetro) → **ponto de injeção de P2**.

---

## 8. MATRIZ DE IMPACTO DE `DAT_80571140`

Varredura Capstone simbólica: **34 funções / 163 sítios** (limite inferior).
Classificação:

| Classe | Funções | Nº | Impacto para 2º jogador |
|---|---|---|---|
| **Setter genérico de posição** | `FUN_8005CC54` (36 sítios) | 1 | Precisa receber o objeto certo; já recebe por argumento em muitos casos |
| **Update de cena/frame** | `FUN_80097234`, `FUN_80073D0C`, `FUN_80075...` | 3 | Compartilhado; não deve ser duplicado |
| **Input/estado do jogador** | `FUN_800C0A3C`, `FUN_800C4F2C`, `FUN_800C5518`, `FUN_800C57A4` | 4 | Precisam de contexto por jogador |
| **Script/evento** | `FUN_801173D4` (26), `FUN_80175468` (11), `FUN_80175A0C` (8), `FUN_801B37C0` (8), `FUN_801CA480`, `FUN_801D7CE4`, `FUN_801E7CB8` (12), `FUN_801E7E04` | 8 | Devem receber o jogador certo ou ser escopados |
| **Ride/montaria** | `FUN_800C5518` | (acima) | Não é o caminho normal |
| **UI/menus (0x80208xxx)** | `FUN_80208164..FUN_80208D84` | 14 | Provavelmente leem só para exibir; menor risco |
| **Outros** | `FUN_8005A4F0`, `FUN_8005A814`, `FUN_800AE1E4`, `FUN_800B8524`, `FUN_800BB0CC`, `FUN_800BB2B4`, `FUN_801E7008` | 7 | Avaliar caso a caso |

**Leitura:** a maioria dos 163 sítios está concentrada em poucas funções
(`FUN_8005CC54` 36, `FUN_801173D4` 26, `FUN_801E7CB8` 12, `FUN_80175468` 11,
`FUN_800C4F2C` 10). Uma estratégia de **alternância escopada** de
`DAT_80571140` em torno do update do segundo Player Object cobre todos os
acessos sem reescrever as 34 funções (FE). O custo é o escopo: precisa envolver
o nó inteiro de update do P2 e não pode haver scripts/menus dentro dele.

---

## 9. ARQUITETURA RECOMENDADA

**Arquitetura híbrida: segundo Player Object com escopo de canal de input e
alternância escopada do singleton.**

```
[Frame]
  P1 nativo: DAT_805711C8=0 → RefreshPlayerInputPointers
             → update Player P1 (normal, sem mudanças)
  P2 (cave própria, após P1):
     salva DAT_805711C8 / DAT_805711CC / DAT_80571140
     DAT_805711C8 = 1; RefreshPlayerInputPointers()   (canal 1)
     DAT_80571140 = P2Player
     FUN_800B00C0(|stick1|, P2Player, stick1)         (intenção P2)
     atualiza nó de update de P2Player (+0x0C/+0x10)
     restaura os três globais
```

- **Já comprovado:** canal 1 tem struct própria e é lido pelo KPAD; o stick é
  copiado para ela; `FUN_800B00C0` recebe o vetor como argumento; `DAT_805711C8`
  é o seletor.
- **Falta:** criar P2Player (2ª instância), registrar na lista, provar que o
  update funciona sob escopo e isolar o bitmap de ações (`0x8049287E`) e o
  manager de bindings (`+0x3314`) se as ações forem necessárias.
- **Alternativas:** B sozinha (ctrl[1]) não resolve movimento; A sozinha (2ª
  instância do controlador de montaria) está REFUTADA; D (proxy) depende do
  mesmo escopo; E (duas instâncias do jogo) não atende mundo compartilhado.

---

## 10. BLOQUEIOS REAIS

1. **Singleton `DAT_80571140`** (34 funções / 163 sítios) — requer escopo ou refatoração (C).
2. **Bitmap global `0x8049287E`** — ações/bindings de P2 podem vazar para P1 (C).
3. **Manager `+0x3314`** — ctrl selecionado é global (C).
4. **Criação e registro do segundo Player Object** — a fábrica existe, mas o caminho de criação/registro é único (FE).
5. **Identidade do corpo visível** (Player Object × ator do pool) — P.
6. **Controlador físico no Dolphin** para o canal 1 — depende de configuração externa (runtime).
7. **Ciclo de vida/transições de área** para o segundo Player Object — P.
8. **Colisão entre dois jogadores** — usa dados globais de mapa; deve funcionar, mas não testado.

---

## 11. PLANO MÍNIMO PARA POC

**Fase 0 (estática, agora):** concluir a matriz dos 34 acessos e identificar um
ponto de update do P2 com saída única (para o escopo salvar/restaurar com
segurança).

**Fase 1 (read-only, futura, autorização específica):**
- com um segundo controle conectado no Dolphin, ler `0x803C0880+0x58/+0x5C`
  (stick do canal 1) e `0x803BF6E8+0x954+0x840` (nº de amostras);
- ler `DAT_805711C8`, `DAT_805711CC`, `DAT_80571140` e a posição do Player;
- confirmar que o canal 1 recebe dados analógicos independentes.

**Fase 2 (POC de escopo) — ATENÇÃO: NÃO É SOMENTE LEITURA.** Alterar
`DAT_805711C8` é **escrita na RAM**; chamar `RefreshPlayerInputPointers()` pode
modificar `DAT_805711CC`. Essa fase exige **autorização específica, backup e
plano de reversão** (restaurar `DAT_805711C8 = 0` e `RefreshPlayerInputPointers()`
no epílogo, ou savestate). Sem segundo Player Object, o teste seria: salvar o
índice, `DAT_805711C8=1`, `RefreshPlayerInputPointers()`, ler o stick, restaurar
o índice e os ponteiros. As leituras de `0x803C0880+0x58/+0x5C`,
`DAT_805711C8`, `DAT_805711CC` e `DAT_80571140` são somente leitura; as duas
chamadas de escrita acima não são.

**Fase 3 (segundo Player Object):** criar a 2ª instância, registrar na lista,
alternar `DAT_80571140` no nó de update do P2 e verificar posição independente.

Critérios de sucesso: P1 permanece idêntico; P2 move-se só com o canal 1; ao
final `DAT_805711C8 == 0` e `DAT_80571140 == P1`.

---

## 12. EVIDÊNCIAS (ENDEREÇO, ARQUIVO, LINHA)

| Fato | Evidência |
|---|---|
| `DAT_805711CC` é BSS e recebe `GetPlayerInputStruct(DAT_805711C8)` | `decomp_004.c:3753-3803`; assembly `0x800A848C-0x800A8498` |
| `GetPlayerInputStruct` = `0x803BFF2C + jogador*0x954` | `decomp_000.c:16345-16361` |
| `FUN_80043C58` = `0x803BF6E8 + jogador*0x954` | `decomp_000.c:16365-16380` |
| `DAT_805711C8 = 0` (único escritor) | `decomp_004.c:3743`; `0x800A8440: stw r31,-0x7478(r13)` |
| Laço dos 4 canais + KPAD | `decomp_000.c:15871-...`; assembly `0x800432B4-0x800432E8`, `0x80043974` |
| `KPADReadControllerSamples` | `0x802BA63C` (`bl` em `0x800432E4`) |
| Escrita do stick | `0x80043594-0x800435C4` (`ProbeControllerType`) |
| dev_type `+0xFC`, erro `+0x104`, amostras `+0x108` | `0x80043318-0x80043338` |
| Patch histórico de canal | comentário `decomp_000.c:15877-15881` (não aplicado) |
| `FUN_800B00C0` grava `+0xD30..` e `+0xD50` | `decomp_004.c:10225-10277`; chamada `decomp_004.c:21959` |
| 34 funções / 163 sítios em `DAT_80571140` | varredura Capstone simbólica de `text1` |

---

## 13. LIMITAÇÕES DA ANÁLISE ESTÁTICA

1. Não prova que o canal 1 está fisicamente conectado ou recebendo dados no
   Dolphin (runtime).
2. Não prova que um segundo Player Object pode ser criado/registrado/atualizado
   sem efeitos colaterais (runtime).
3. Chamadas por ponteiro de função e módulos REL não estão no dump.
4. O índice `DAT_805711C8` pode ser escrito por um caminho não rastreado
   (módulo REL ou cópia de ponteiro) apesar da varredura negativa em `text1`.
5. A decompilação é uma aproximação; as instruções críticas desta auditoria
   foram conferidas em assembly.
