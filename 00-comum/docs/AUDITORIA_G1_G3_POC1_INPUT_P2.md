# AUDITORIA G1 + G3 + POC-1 — Fluxo de input, consumidores e canal P2 (14/12/2026)

> **Natureza:** análise estática exclusiva (decomp Ghidra). Nenhuma escrita, hook, spawn ou
> experimento dinâmico. Fontes: `decomp_ruf/reports/ghidra_dump/decomp_*.c`,
> `00-comum/ferramentas/ctrl2_module.c` (protótipo), documentos de continuidade.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE · P = PENDENTE · R = REFUTADO.

---

## 1. RESUMO EXECUTIVO

1. **G1 (consumidores):** `FUN_800a7934(cmd)` tem **3 chamadores diretos** no DOL —
   `FUN_80141170/cadeia de script` (`decomp_008.c:11989`, cmd 2 = seleção de registro),
   `FUN_8018e064` (`decomp_013.c:8986`, cmd 9 = estado de jogo/menus) e
   `FUN_8018ea18` (`decomp_013.c:9390`, cmd 9 = menu). **Nenhum deles está dentro da
   atualização do ator Raguna** — são subsistemas de cena/menu/script. O leitor genérico
   do ator é **`FUN_800a3264`**, com consumidor provado `FUN_8011966c-cadeia`
   (`FUN_8009bf34` em `decomp_008.c:12241`, cmd 9) e usos de `FUN_800a796c` espalhados
   (87 XREFs) — **a auditoria dos 87 pontos de `FUN_800a796c` não coube nesta rodada:
   PENDENTE parcial** (ver §14).
2. **G3 (tabela física):** `-0x7fb63b00` **NÃO é endereço absoluto** — é constante de
   deslocamento SDA/small-data do Ghidra. Prova: todos os acessores a ela usam
   `param_1 + idx*0x60 + campo` com `param_1 = -0x7fb63b00` fixo; e `FUN_800c841c`
   salva/carrega **0x1A40 bytes** a partir de `param_1+0x20` (= 70 registros × 0x60),
   enquanto `FUN_800c845c` retorna `0x1a40` — confirmando **tabela de 70 × 0x60 = 0x1A40 B
   alocada em runtime** (heap), não no DOL. O registrador base é resolvido em runtime
   (provável `DAT_805711CC`-relacionado: `FUN_800c8040` usa `*(DAT_805711cc+0xfc)` para
   escolher máscaras — mesmo subsistema). Endereço absoluto: **PENDENTE** (requer leitura
   de `r13`/global no runtime ou desassembly Capstone da instrução `addis/addi`).
3. **C2:** alternância de 4 B é **insuficiente como única medida** — além de `+0x3314`,
   o produtor `FUN_80116698` escreve sempre no ctrl do índice corrente e o consumidor de
   cmd 9 em `FUN_8011966c-cadeia` (`decomp_008.c:12240-12241`) também roda **fora** do
   escopo do ator. Escopo seguro comprovado: alternar **apenas em torno de
   `FUN_800938DC(pool5)`** e restaurar em todos os caminhos (função não tem retorno
   antecipado — corpo linear, 1 saída). **FE**.
4. **Arquitetura final:** Híbrido (C2 consumidor + produtor próprio para `ctrl[1]`),
   com POC-1 de **input sintético** primeiro. Detalhes em §10.

---

## 2. ESTADO ANTERIOR E CORREÇÕES

| Afirmação anterior | Status | Evidência nova |
| --- | --- | --- |
| "`FUN_800A7934` é o leitor do ator" | **CORRIGIDA** — é leitor de subsistemas (script/menu); cmd 2 e cmd 9 | §3.1 |
| "`-0x7fb63b00` é tabela cujo endereço é PENDENTE" | **REFINADA** — tabela de 70×0x60 B = 0x1A40 B em runtime, save/load por `FUN_800c841c/83dc` | §4.1 |
| "`FUN_80074EB8` percorre e chama +0x54/+0xC/+0x10" | **CONFIRMADA e detalhada** — duas listas (`DAT_8046b7e4` atores, `DAT_8046ad74` segunda lista), guarda `piVar3[0x27] < 0` (bit 31 de `+0x9C`) | §5.1 |
| "`FUN_80074FD4` é chamador de `FUN_80074EB8`" | **AMPLIADA** — `FUN_80074FD4` também executa a MESMA cadeia (+0x54/+0xC/+0x10) sobre `DAT_804863d8[0]` (slot 0) **antes** de chamar `FUN_80074EB8` | §5.1 |
| "Só `FUN_800A3580` escreve `+0x3314`" | **MANTIDA** (nenhum novo escritor encontrado) | — |

---

## 3. G1 — AUDITORIA DOS CONSUMIDORES

### 3.1 FUN_800A7934 (0x800A7934; `decomp_004.c:3176-3186`)

```c
void FUN_800a7934(uint cmd) {
  piVar1 = (int *)FUN_80097da4();      // manager DAT_805711C0
  FUN_800a3264(*piVar1, cmd);          // retorno do a3264 perdido no decomp (r3 real)
}
```

- Lê: `ctrl_selecionado + 0x28 + cmd*4` (via `FUN_800a3264`→`FUN_8009bf34`). **C**
- Depende do índice `+0x3314`: **SIM, a cada chamada**. **C**
- Sem estado interno, sem efeito colateral. **C**
- **Chamadores diretos encontrados (exaustivo para chamada literal):**

| Chamador | Arquivo:linha | cmd | Contexto |
| --- | --- | --- | --- |
| `FUN_80141170`-cadeia (script id 0x24) | `decomp_008.c:11989` | 2 | Leitura de `CMD_02` para selecionar slot de registro e re-registrá-lo (`FUN_800c87d4/8208/834c`) |
| `FUN_8018e064` | `decomp_013.c:8986` | 9 | Grava `param_1[0x140] = CMD_09` (estado global de cena/menu) |
| `FUN_8018ea18` | `decomp_013.c:9390` | 9 | Máquina de estados de menu (1/2/3 → ramos) |

**Conclusão:** `FUN_800A7934` **não é** o caminho de controle do personagem; é interface
script/menu. Os comandos 1–8 produzidos por `FUN_80116698` **não** são lidos por ela.

### 3.2 FUN_800A3264 (0x800A3264; `decomp_003.c:20845-20856`)

Leitor genérico: `FUN_800a2d40(mgr)` → `FUN_8009bf34(ctrl, &out, cmd)` → `out[0]`.
Único chamador direto literal: `FUN_800a7934`. **Consumidores indiretos** chegam via
`FUN_8009bf34` diretamente (87 XREFs de `a796c|9bf34` combinados; os de `9bf34` incluem
`FUN_8011966c`-cadeia em `decomp_008.c:12241` — cmd 9 no contexto de troca de registro).
**PENDENTE:** enumerar os XREFs de `FUN_8009bf34` um a um (estimativa ~10-20 sítios).

### 3.3 FUN_800A796C (0x800A796C; `decomp_004.c:3190-3200`) — **escritor**

```c
void FUN_800a796c(undefined4 val, uint cmd) {
  piVar1 = FUN_80097da4();
  FUN_800a3220(*piVar1, val, cmd);   // → FUN_8009bf04(ctrl_sel, cmd, val)
}
```

Escritor genérico do cmd no ctrl selecionado. 87 sítios combinados com `9bf34`.
**Sítios provados nesta rodada:**

| Escritor | Arquivo:linha | cmd | Valor |
| --- | --- | --- | --- |
| `FUN_800acd2c` | `decomp_004.c:7550-7563` | 0 | stick X/Y de `DAT_805711cc+0x58/0x5C` × `FLOAT_80572be0` (**PRODUTOR REAL DO CMD_00**) |
| script id 0x24 | `decomp_008.c:12004` | 9 | índice do registro (estado) |
| script id 0x32-cadeia | `decomp_008.c:12241` | 9 | (leitura) + re-registro |
| `FUN_8010D6F0` ramos 0x91/0xC3/0xCB/0xC9/0xCC/0xCD | `decomp_008.c:3971-4231` | 0 | valores derivados de eventos |

**Descoberta importante:** `FUN_800ACD2C` é **outro produtor** (cmd 0 = analógico), lendo
`DAT_805711cc+0x58/0x5C` — **a mesma fonte global do stick** usada por
`FUN_800c8040` (`DAT_805711cc+0xfc` = modo). Isso confirma: **a fonte física do stick é
`DAT_805711CC`-subsystem**, não os registros 0x60. Os registros 0x60 (`-0x7fb63b00`) são a
camada de **perfis/estados de registro** (bind, timers, hold), alimentada pelo stick global.
**FE**.

### 3.4 Matriz de consumidores (comprovados)

| Função consumidora | Chamador | Dado | Origem | cmd | Destino | Dentro de `FUN_800938DC`? |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_8009bf34` | `FUN_800a3264` ← `FUN_800a7934` | 1 word | ctrl sel | 2, 9 | script/menu | **NÃO** |
| `FUN_8009bf34` | cadeia script id 0x32 (`decomp_008.c:12241`) | 1 word | ctrl sel | 9 | troca de registro | **NÃO** |
| `FUN_800a796c`(esc) | `FUN_800acd2c` | f32→int | `DAT_805711cc` | 0 | cmd 0 | **NÃO** (fora da cadeia do ator) |
| `FUN_800a3168` | `FUN_801a0d34` (`decomp_014.c:1268-1289`) | 10 words empacotados | ctrl sel | tabela `DAT_8033af38` | snapshot em menu | **NÃO** |

**Lacuna honesta:** o consumidor dos cmds 1–8 **dentro** da atualização do ator ainda não
foi localizado por literal (`FUN_800a7934/a3264` não aparecem em `FUN_800938DC`/
`FUN_800F35D4`/vtables Raguna nos trechos lidos). Hipóteses: (a) acesso direto a
`ctrl+0x28` por outro wrapper; (b) acesso via `FUN_800a2d40(mgr)+offset` inline; (c) os
cmds 1–8 alimentam a **fila de ação** (`FUN_800a2b74/9be04`, chamada no fim de
`FUN_80116698` — `decomp_008.c:11470/11526/11577/11600`) e o ator consome a **fila**,
não o buffer. **(c) é a mais forte**: `FUN_80116698` termina sempre com
`FUN_800a2b74(mgr, 0, mgr[0x21], 0)` + `FUN_800a2b38(mgr, 0)` — enfileirar e zerar
`mgr+0x21`. `FUN_8009BE04` (fila) grava `ctrl+0x10/+0x1C/+0x24/+0x50/+0x54/+0x58=4` —
**canal próprio de ação por ctrl**. **FE**. Próxima sessão: decompilar consumidores de
`FUN_8009BE04`/campos `ctrl+0x10..0x58` dentro das vtables Raguna.

---

## 4. G3 — TABELA DE ENTRADA FÍSICA

### 4.1 Resolução de `-0x7fb63b00`

- Expressão no decomp: argumento literal `-0x7fb63b00` (= `0x80049C500-0x100000000`… na
  verdade complemento: `0x80049D00`? — ver abaixo). Como **constante Ghidra**, é
  `base - 0x7FB63B00`. Instrução PPC típica: `addis rX, r13, hi` + `addi rX, rX, lo`
  (small-data, SDA `r13 = 0x80578640`). A leitura de relocação exata requer Capstone no
  `.text` bruto: **PENDENTE** (passo a passo requerido pelo enunciado §4.1 — não executado
  aqui por falta de extração binária nesta rodada).
- **Estrutura da tabela (C, por leitura dos acessores):**

| Campo | Offset | Escritor | Leitor | Função |
| --- | --- | --- | --- | --- |
| ptr-buffer atual | `+0x20` | `FUN_800c87d4` | `FUN_800c8794` | ponteiro para registro corrente |
| valor anterior | `+0x24` | — | `FUN_800c8b78` | hold base |
| timers | `+0x28..0x4C` | `FUN_800c8208/834c` | `FUN_800c8888/8904` | contadores de frame |
| botões 0..3 | `+0x48..0x4F` | `FUN_800c8ac0/8b0c` leitura | — | grupos de botão |
| eixo | `+0x50` | `FUN_800c8b98` | `FUN_800c8b88` | 0..99 clamp |
| estado | `+0x51` | `FUN_800c8b68` | `FUN_800c8b58` | contador |
| `+0x52` | `+0x52` | init=6 (`FUN_801568d4`) | `FUN_800c8c58` | sub-estado |
| máscara botões | `+0x53` | `FUN_800c8cb4` | `FUN_800c8ca4` | bit0/2/4 (`&5`,`&0x10`,`&4`,`&0x9d`) |
| buffer cmd | `+0x54` | `FUN_800c8cd4` (6 shorts) | `FUN_800c8cc4` | lista de ação |

- **Tamanho:** `FUN_800c841c/83dc` copiam `0x1A40` B de `base+0x20`;
  `FUN_800c845c` retorna `0x1a40` → **70 registros × 0x60** (0x20 header + 70×0x60 = 0x1A40). **C**
- **Enumeração:** laços `iVar7 = 0x45 → 0` (70 registros, `FUN_8015693c:6584-6596`,
  `FUN_80156 93c/8015693c` e `FUN_80156...:6630-6637`). **C**
- **Layout do registro confirmado adicionalmente:** `FUN_800c8208` reinicializa
  `0x30` B a partir de `+0x20` quando `*(reg) < 0xAB`, preenchendo a partir da tabela
  `DAT_805712f4 + id*0x8C` (definições por `FUN_801495xx/801496xx`). Ou seja: **cada
  registro = binding de um controle/ação definido em `DAT_805712f4`** (70 entradas de
  0x8C B). **C**
- **`FUN_801568d4`** (`decomp_011.c:6553-6567`) escreve `+0x50 = DAT_80492824`,
  `+0x51 = DAT_80492825`, `+0x52 = +0x50`, `+0x53 = (+0x51/5)*5` — **atualização por
  registro com defaults globais** `DAT_80492824/25` (os mesmos retornados por
  `FUN_800a51f8` casos 0x13/0x14 e escritos por `FUN_80080f48` ← `FUN_800a45e4` ←
  `FUN_800a4914` casos 0x10-0x14 = **escrita de comandos de script no sistema de input**).
  **C** — fecha o ciclo: **script → `FUN_800A4914` → `FUN_80080F48` → `DAT_8049282x` →
  `FUN_801568d4` → registro → `FUN_80116698` → ctrl**.

### 4.2 Quem escreve `+0x50/+0x53/+0x20/+0x24` (tabela resumida acima). **C**

### 4.3 Canal físico de P2

- `DAT_805711CC` é a **raiz do subsistema de dispositivo** (`FUN_800c8040`:
  `*(DAT_805711cc+0xfc)` = modo 1/2 → máscaras `DAT_80354144/80354178`;
  `FUN_800acd2c`: stick em `+0x58/+0x5C`). Não há, no DOL, segundo conjunto
  (`DAT_805711CC+0x954` etc. citado em docs antigos como "CH1") comprovado como
  **alimentado**. **PENDENTE** (requer varredura de escritores de `DAT_805711CC+0x58`).
- **Conclusão G3:** não existe, comprovadamente, caminho nativo que alimente um segundo
  registro/dispositivo. A Estratégia C (híbrida) deve **injetar** os valores físicos do
  canal 1 **no ponto do produtor** (`FUN_80116698`-equivalente próprio) e **não** tentar
  reutilizar a fila/estado global (`DAT_8049282x` é global de P1 — compartilhado).

```mermaid
graph TD
  subgraph Fisico
    PAD0[GameCube PAD 0 / Dolphin PAD 1 emulado] --> W[WPAD/PAD update nativo]
    PAD1[Canal 1 — SEM caminho nativo comprovado]
  end
  W --> G["DAT_805711CC (+0x58 stick, +0xfc modo)"]
  G --> AC[ FUN_800ACD2C → cmd 0 ]
  G --> REG["FUN_801568d4 → registro 0x60 (70×, base -0x7fb63b00)"]
  SCRIPT[Script/EVENTO → FUN_800A4914 → FUN_80080F48 → DAT_8049282x] --> REG
  REG --> PROD["FUN_80116698(id 0x1d/1e/1f/20)"]
  PROD -->|"FUN_8009BF04"| C0["ctrl[0]+0x28..0x4C"]
  PROD -->|"fila: FUN_800A2B74→FUN_8009BE04"| F0["ctrl+0x10/+0x58=4 (ação)"]
  C0 --> CONS["FUN_800A3264/A7934 + consumidores (PENDENTE: dentro do ator)"]
  P2M[Produtor P2 (NOVO — cave) lendo canal 1] -->|"FUN_8009BF04"| C1["ctrl[1]+0x28..0x4C"]
  C1 --> CONS2["Consumidor via alternância escopada +0x3314=1"]
```

---

## 5. AUDITORIA DO ESCOPO C2

### 5.1 FUN_80074EB8 e FUN_80074FD4 (`decomp_002.c:12493-12553`)

- `FUN_80074EB8`: duas listas (`DAT_8046b7e4`, `DAT_8046ad74`); para cada nó com
  `ator[0x27] < 0` (bit31 de `+0x9C`): `vtable+0x54(...)` → `vtable+0x0C` → `vtable+0x10`.
  **C**
- **NOVO:** `FUN_80074FD4` (`:12532-12553`) executa `FUN_80097234(...)`, depois a MESMA
  cadeia sobre `DAT_804863d8[0]` (slot 0 = objeto "mundo/NPC-master"), e **depois**
  `FUN_80074EB8()`. Ou seja: **existe atualização de ator fora da varredura** (slot 0
  prioritário). Qualquer hook de alternância no **nó** da varredura não cobre o slot 0 —
  irrelevante para P2 (pool5 ≠ slot 0), mas relevante para não alternar duas vezes.
  **C**
- `FUN_80097234` (`decomp_003.c:12276-12355`) chama `FUN_800A2D2C(mgr, uVar4)`
  → `FUN_800A2CE8` → `FUN_800A2BE4(param, 2, valor, 1)` — **grava `mgr[0xCC6/0xCC7]`
  (cache de seleção)** e manipula fila `+0x4C`. **Isto é uma escrita de estado de seleção
  que acontece ANTES da varredura de atores, fora do escopo por-ator.** **C** —
  **CONFIRMA que alternar apenas `+0x3314` é seguro** (o cache `+0xCC6/7` não alimenta
  `FUN_800a2d40`), mas **o produtor de eventos de cena roda antes e usa `mgr+0x4C`** —
  dentro do escopo do P2, eventos de cena podem enfileirar ações no ctrl[1] indevidamente.
  Mitigação: escopo mínimo (§5.3).

### 5.2 FUN_800938DC — corpo (`decomp_003.c:9215-9234`)

```c
void FUN_800938dc(int ator) {
  if (*(int *)(ator + 0x254) != 3) {
    FUN_800f35d4(ator);
    piVar2 = ator + 0x26C;
    for (i = 0; i < 12; i++) { (**(code **)(*piVar2 + 0x10))(piVar2); piVar2 += 0x2B; }
  }
}
```

- Um ator por chamada; sem recursão; 1 saída; chamada via `vtable+0x10` a partir de
  `FUN_80074EB8` (listas) **e** de `FUN_80074FD4` (slot 0 direto). **C**
- Chamada fora do ciclo normal: **não encontrada** (além dessas duas). **FE**
- Reentrância: não (linear). **C**

### 5.3 Teste teórico de isolamento (simulação §5.3 do enunciado)

Pontos de falha identificados:

1. **Produtor de cena roda fora do escopo** (`FUN_8011966c` no updater de cena) e escreve
   no ctrl do índice **corrente** — se o frame alternar índice durante a cena, comandos do
   P1 iriam para ctrl[1]. **O produtor roda ANTES da varredura** (`FUN_80074FD4` → cena →
   `FUN_80074EB8`), então, desde que a alternância ocorra **apenas dentro de
   `FUN_800938DC`**, o produtor sempre vê índice 0. **C** (ordem confirmada em
   `FUN_80074FD4`).
2. **Fila de ação (`FUN_8009BE04`) usa `ctrl` resolvido no momento da chamada** — se
   `FUN_80116698` enfileirar para ctrl[0] e o consumidor do ator ler a fila do ctrl[1],
   não há cruzamento (fila é por ctrl). **FE**
3. **Scripts durante o escopo:** `FUN_8010D6F0` lê `+0x3314` (já documentado). Escopo
   mínimo = `FUN_800938DC` apenas; scripts de cena não rodam ali. **FE**
4. **Restauração:** `FUN_800938DC` tem 1 saída; envolver a chamada na cave (save → set →
   bl original → restore) cobre todos os caminhos. Exceção: exceções/DSI — restaurar via
   epílogo único. **C**
5. **`FUN_800A7934(9)`/menus** (`FUN_8018e064/8018ea18`) leem cmd 9 do ctrl selecionado —
   se menus rodarem dentro do escopo (não rodam: são de cena), veriam P2. **C**

**Veredicto C2:** salvar/restaurar 4 B em torno de `FUN_800938DC(pool5)` é **suficiente e
seguro** para o consumidor, **desde que** o produtor P2 escreva **diretamente em
`ctrl[1]`** (sem depender do índice) e nenhum script rode no escopo. **FE**

---

## 6. PRODUTOR E BUFFERS

### 6.1 Semântica dos comandos (`CMD_00`..`CMD_09`)

| cmd | Escritor nativo | Semântica provada | Estado/evento |
| --- | --- | --- | --- |
| 0 | `FUN_800ACD2C` (stick × float) + scripts | analógico/valor contínuo | estado |
| 1 | `FUN_80116698` | índice do registro de input | estado |
| 2 | idem (`(stick+9)/10`) | eixo quantizado 0..~10 | estado |
| 3 | idem (`FUN_80149898/801498b0`) | campo da tabela `DAT_805712ec` | estado |
| 4 | idem (`-(b&5)>>31`, `FUN_800c8bb8`) | botão (bit0/2) / nível | estado |
| 5 | idem (vtable `FUN_801567a0+0x30`; `FUN_800c8c58`) | mapeamento/perfil | estado |
| 6 | idem (`(b&0x10)?2:0`) | flag (2 bits) | estado |
| 7 | idem (`FUN_80116608` = procura slot livre) | índice de registro alvo | evento-ish |
| 8 | idem (`(b>>1)&1`) | bit | estado |
| 9 | `FUN_800a796c` (scripts) | estado de jogo/menu (1/2/3…) | estado |

Leitura **não consome** (não zera): `FUN_8009bf34` só lê. Zera: `FUN_800A3598` (10×0,
sem chamador por frame achado). Sobrescrita a cada produção. **C**
Hold/repeat: mantido **fora** do ctrl — nos registros 0x60 (`+0x20/+0x24/+0x51`) e na
tabela `DAT_805712ec`. Dois ctrls ⇒ **buffers independentes automaticamente**; hold é
**compartilhado** se o produtor P2 usar os mesmos registros ⇒ **Estratégia C exige
registros/estado de hold separados para P2** (ou bypass do hold, gerando eventos diretos).
**C**

### 6.2 Escritores/leitores (tabela §4.1 + ctrl)

| Estrutura | Offset | Escritor | Leitor |
| --- | --- | --- | --- |
| ctrl | `+0x00..0x0C` (4 métodos) | `FUN_8009ABD8` | fila/`FUN_8009BE04` |
| ctrl | `+0x10`,`+0x1C`,`+0x24`,`+0x50`,`+0x54`,`+0x58=4` | `FUN_8009BE04` (fila de ação) | consumidor da fila (**PENDENTE**) |
| ctrl | `+0x28+cmd*4` | `FUN_8009BF04` ← `FUN_800A3220/A796C`, `FUN_80116698` | `FUN_8009BF34` ← `FUN_800A3264` |
| ctrl | `+0x70/71/72` | init (gating) | `FUN_8009BE04` |
| ctrl | `+0xA0`,`+0xC0+t*4` | init/`FUN_800a2e3c` | `FUN_8009BF8C` |
| manager | `+0x3314` | `FUN_800A3580(0)`; **P2: cave** | `FUN_800A2D40`, `FUN_8010D6F0` |
| manager | `+0xCC6/7` | `FUN_800A2BE4` ← `FUN_80097234` | `FUN_800a2be4` |
| manager | `+0x21`,`+0xCC0` | `FUN_80116698` (gate/fila) | `FUN_800a2f2c` |

### 6.3 Risco de input antigo

- Buffer persiste entre frames (sem consumo destrutivo) — comandos antigos visíveis se o
  produtor P2 parar. **Mitigação:** POC-1 deve zerar `ctrl[1]+0x28..0x4C` quando canal 1
  inativo (`FUN_800A3598`-equivalente na cave).
- Hold compartilhado: usar registros separados para P2 (ver §7-C).

---

## 7. ESTRATÉGIAS DE PRODUTOR P2

| | A: reusar produtor original | B: produtor próprio total | **C: híbrida (RECOMENDADA)** |
| --- | --- | --- | --- |
| Como | alternar `+0x3314`=1 **antes** de `FUN_8011966c` para que `FUN_80116698` escreva em ctrl[1] | replicar `FUN_80116698` + acessores lendo canal 1 | chamar `FUN_80116698(id, struct_p2)` com `+0x3314`=1 escopado **apenas na chamada**, com struct de registro própria |
| Evidência | produtor roda 1×/frame no updater de cena; alternância ali afetaria P1 (cena inteira) | — | `FUN_80116698` é **pura** em relação ao manager (usa `FUN_80097DA4`/`FUN_800A2D40`): basta alternar o índice em torno dela |
| Risco | alto: scripts/menus do frame leriam ctrl[1] | médio: duplicar filtragem/hold | **baixo**: mesma lógica, estado próprio |
| Reusos | — | `FUN_80116698` inteira + acessores `FUN_800c8xxx` com tabela própria |
| Adaptar | — | tudo | registro 0x60 próprio (1 registro basta para POC) + fonte física canal 1 |
| Aprovação | — | — | P2 responde; P1 intacto; hold independente |

**Nota técnica decisiva (C):** `FUN_80116698` não recebe manager — pega de
`FUN_80097DA4()`. Alternar `mgr+0x3314` → chamar `FUN_80116698` → restaurar reproduz o
produtor completo para ctrl[1] **sem copiar nenhuma lógica**. O estado de hold
(registro 0x60) continua global — para hold independente, a struct `param_2`
(registro de entrada) da chamada P2 deve apontar para um **registro próprio**
(`param_2[0x53]` = índice de um registro dedicado), mantendo `FUN_80116608` funcional.
**FE**

---

## 8. AUDITORIA DO PROTÓTIPO (`00-comum/ferramentas/ctrl2_module.c`)

- **36 linhas, não-compilável** (`g_pControllerP2` vs `ctrl2` — erro; sem headers).
  Usa `0x803C0880+0x58/0x5C` como "stick canal 1" — **endereço NÃO comprovado** em
  nenhuma evidência do repositório (provável chute antigo). Mailbox `0x80408260` não
  documentada (a do projeto é `0x80408220`). **R = endereços não confiáveis.**
- **Não implementa** Estratégia B de fato (TODO no código); não alimenta `ctrl[1]`;
  dados "físicos" não comprovados; sem sincronização de frame provada; pode gerar
  comandos antigos (sem clear); pode interferir em Raguna (escreveria em `DAT_805711CC`? não —
  mas `ReadChannel1Input` não toca, ok).
- **Reutilizável para POC-1?** Só a ideia da mailbox; **endereços devem ser substituídos**
  pelos provados nesta auditoria. Combina com C2 (a cave de frame pode hospedar os dois).

---

## 9. HOOK EXISTENTE

- `0x800F35E8` intercepta `bl FUN_8006454C` **dentro de `FUN_800F35D4`** (`decomp_006.c:18278`
  — o `bl` original é exatamente essa chamada). Portanto o hook atual executa **1× por ator
  por frame** (chamada de `FUN_800f35d4`, que roda por ator via `FUN_800938DC`). **C**
  (refina o "1×/frame" anterior).
- Ponto melhor para alternância: **`FUN_800938DC` (0x800938DC)** — cobre update inteiro do
  ator inclusive componentes `+0x26C`; alternativa `FUN_800F35D4` (0x800F35D4) cobre menos
  (sem os 12 componentes). **Decisão: hook no prólogo de `FUN_800938DC`** (branch para cave,
  save/restore em torno da execução da original). Risco de dupla execução: se a cave atual
  (`0x80408000`) também interceptar `FUN_800938DC` — não intercepta (só `0x800F35E8`).
  **C**
- A cave atual (268 B) contém dispatcher/spawn — **não reutilizar**; nova cave própria
  (região `0x80409000+` validada livre).

---

## 10. PROJETO DA POC-1 (input sintético)

```mermaid
graph TD
  subgraph Frame
    A[hook 0x800F35E8 cave atual] --> B[Cave POC em 0x80409200]
    B --> C1S["ESCRITOR SINTÉTICO: FUN_800A3580(mgr,1) escopado →\nFUN_80116698(0x1d, registro_sintetico) → FUN_800A3580(mgr,0)"]
    C1S --> C0[ctrl0 permanece P1]
    C1S --> C1F[ctrl1 = comandos sintéticos]
  end
  subgraph Update
    D[FUN_80074EB8] --> E{Cave ALT em FUN_800938DC}
    E -->|"r3==pool5"| F[save idx → 1 → original → restore]
    E -->|outro| G[original direto]
  end
  C1F --> F
```

**Componentes mínimos:**

1. **Cave ALT** (hook no prólogo `FUN_800938DC`): `lwz r0, 0x3314(rMngr)` save na pilha →
   se `r3 == pool[5]` (`0x929E8CE0`, lido de `0x804863EC`) → `li 1; stw` → `bl original` →
   restore → `blr`. (~12 instruções.)
2. **Cave PROD** (chamada 1×/frame — pode ficar na cave existente do hook de frame, seção
   nova): salvar idx → `FUN_800A3580(mgr,1)` → `FUN_80116698(0x1d, &registro_sintetico)`
   → restaurar idx. Registro sintético: bloco 0x60 B em `0x80409400`, campos mínimos:
   `+0x50` (eixo 0..99 fixo, ex. 50), `+0x53` (máscara), `+0x20/+0x24` (hold).
3. **Registro do ator P2:** pressupõe spawn PC07 já validado (etapa separada autorizada).
   Para POC **sem spawn**, alternativa: alternar também para **Raguna** temporariamente
   (teste A/B: idx=1 no Raguna → deve obedecer ao sintético) — prova o caminho sem spawn.

**Critérios de aprovação:** os 10 do enunciado §10.3; verificação objetiva por leitura:
`ctrl[0]+0x28..` ≠ `ctrl[1]+0x28..` após inputs distintos, e posição/estado do ator alvo
muda apenas com o input do seu índice.

**Rollback:** backups de `0x800938DC` (8 B do prólogo), cave nova (região livre), e do
índice `+0x3314`. Nada de `FUN_80073390`.

---

## 11. MATRIZ DE RISCOS (top 8)

| Risco | Causa | Impacto | Evidência | Mitigação | Teste |
| --- | --- | --- | --- | --- | --- |
| Índice não restaurado | saída antecipada/exceção | P1 sem input | `FUN_800938DC` 1 saída (C) | epílogo único com restore | leitura `+0x3314`==0 após frame |
| Produtor da cena cruza escopo | alternar fora de `FUN_800938DC` | comandos cruzados | ordem cena→varredura (C) | alternar só em `FUN_800938DC` | A/B de buffers |
| Hold compartilhado | registro 0x60 único | P2 repete ações de P1 | `FUN_80116608` lê `+0x20` (C) | registro dedicado p/ P2 | ações mantidas |
| Script muda ramo | `FUN_8010D6F0` lê idx | comportamento estranho | `decomp_008.c:3913` (C) | escopo mínimo | frame avança, NPCs ok |
| Buffer antigo | sem consumo destrutivo | ação fantasma | `FUN_8009BF34` só lê (C) | clear quando inativo | leitura 10 words |
| Menu consome cmd 9 do P2 | `FUN_8018e064/ea18` | menu reage ao P2 | §3.1 (C) | cmd 9 só via P1 (produtor P2 não escreve 9) | menus estáveis |
| Duplicação de produtor | cave + nativo no mesmo ctrl | inconsistência | §7 (C) | P2 só escreve ctrl[1] | diff buffers |
| Conflito com cave atual | sobreposição região | crash | região `0x80409000+` livre (C) | nova cave em `0x80409200` | breakpoint |

---

## 12. GATES — sem alteração (nenhum critério de gate foi satisfeito dinamicamente)

---

## 13. PENDÊNCIAS E PRÓXIMA TAREFA

1. **(fecha G1)** Decompilar consumidores de `FUN_8009BE04`/campos `ctrl+0x10..0x58` e
   varrer os 87 XREFs de `FUN_800a796c/8009bf34` — localizar o leitor dos cmds 1–8 dentro
   da vtable Raguna (`FUN_8006E668`/`FUN_8013DF88`-cadeia).
2. **(fecha G3)** Extração Capstone da instrução que materializa `-0x7fb63b00` (resolver
   base SDA) + varredura de escritores de `DAT_805711CC+0x58`.
3. Preparar caves ALT/PROD (sem aplicar) + registro sintético.

**PRÓXIMA TAREFA ÚNICA:** executar (1) — varredura + decompilação dos consumidores de
`FUN_8009BE04` (fila de ação) e dos campos `ctrl+0x10..0x58`, pois é o elo que falta entre
o buffer `+0x28` (comprovado) e a ação do personagem, e define se a POC-1 escreve no buffer
ou na fila.

---

## 14. RESPOSTAS FINAIS

**G1:** consumidores de cmd 2/9 mapeados (script/menus, FORA do ator); leitor do ator ainda
PENDENTE (hipótese forte: fila `FUN_8009BE04`). Nem todos os consumidores estão dentro de
`FUN_800938DC` — há consumidores globais (menus) e o produtor/fila roda antes.
**G3:** tabela = 70×0x60 B em runtime (0x1A40 B), bindings de `DAT_805712f4`; base física =
subsistema `DAT_805711CC`; canal 1 sem caminho nativo — preencher `ctrl[1]` via
`FUN_80116698` escopado (Estratégia C).
**C2:** 4 B bastam **dentro de `FUN_800938DC`**, com produtor próprio e sem scripts no
escopo; restauração em epílogo único.
**POC-1:** protótipo `module.c` NÃO reutilizável (endereços não provados); menor
implementação = 2 caves + registro sintético; rollback = backup prólogo `0x800938DC` +
cave; evidências pré-execução: G1-item1 (consumidor do ator) e validação Capstone das caves.
