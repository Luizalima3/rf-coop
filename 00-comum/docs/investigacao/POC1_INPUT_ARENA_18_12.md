# POC-1 — Arena de input sintético no canal 1 (18/12/2026, execução real)

**Natureza:** execução em runtime no Dolphin 2609b (PID 33560, gameplay real),
com escrita em RAM autorizada pelo usuário. Nenhuma alteração de ROM/save/DOL.
Ferramenta: `00-comum/ferramentas/debugger_dolphin/poc1_input_arena.py`
Evidências: `00-comum/evidencias/poc1/`.
Legenda: **C** confirmado (código/assembly) · **D** observado dinamicamente ·
**P** pendente · **H** hipótese · **R** refutado.

---

## 1. Estado de gameplay observado (D, corrige premissa)

| Item | Valor observado |
| --- | --- |
| `0x805706E8` (cena) | `9` — **é a cena de campo/gameplay** (não título) |
| `0x80571144` | `0x46` — persiste no gameplay (valor de registro) |
| `0x80571140` (Player Object) | **`0`** durante o gameplay real |
| `0x8046AD80` (count lista `0x8046AD74`) | `0` |
| `0x8046B7EC` (count lista `0x8046B7E4`) | `0` |
| `pool[0]` (`0x929E48E0`) | vtable **`0x803500D0`**; **é o personagem controlado** |
| posição de `pool[0]` | muda com o stick do canal 0 (andando) |

**Correção de premissa:** o Raguna controlável em gameplay é `pool[0]` (vtable
`0x803500D0`, posição em `+4`, cópia autoritativa em `+0x84`). O campo de
"vivo" (`+0x260`) lido como 0 não é o critério de vida neste estado — o objeto
está ativo e se move. As listas de nós (`0x8046AD74`/`0x8046B7E4`) estão vazias
no gameplay normal (ou os endereços de cabeçalho estão deslocados em relação ao
estudo antigo) — **P** para o layout exato das listas nesta sessão.

## 2. O que foi implementado e executado

Ferramenta `poc1_input_arena.py`:

- valida sessão (frame avançando);
- grava **backup** do bloco do canal 1 (`0x803C0880`, 0x954 B) e KPAD canal 1
  (`0x803C003C`, 0x954 B) + globais `DAT_805711C8/CC` em JSON;
- com `--aplicar --autorizado`, escreve stick sintético em `0x803C0880+0x58/+0x5C`
  (float big-endian) e `devType` em `+0xFC`;
- lê de volta na hora; **restaura o backup sempre no `finally`**;
- `--escopo` também troca `DAT_805711C8=1` e `DAT_805711CC=0x803C0880` durante o
  hold (estratégia C auditada) e mede o deslocamento de `pool[0]`;
- `--rollback <backup.json>` restaura manualmente.

### 2.1 Escrita no canal 1 — **FUNCIONA (D)**

| Execução | Escritas | Confirmadas (leitura imediata) |
| --- | ---: | ---: |
| `poc1_run_20261218_020551` | 1 | 0 (sobrescrito em 0,5 s pelo jogo) |
| `poc1_run_20261218_020818` | 243 | **236 (97%)** |

- A escrita é imediata e legível de volta (`0.25` lido logo após gravar).
- O jogo **reescreve a struct de input todo frame** (`ReadAllControllerChannels`)
  → escrita única não persiste; sob escrita contínua (loop) ~97% das amostras
  confirmam o valor.
- `devType` do canal 0 está em **`+0xFC`** (`=1`, nunchuk); o `+0x3F` do estudo
  antigo ficou `0` nesta sessão → offset corrigido na ferramenta.

### 2.2 Escopo (estratégia C) — **NÃO CONSUMIU o stick sintético (D, negativa)**

| Execução (escopo, hold 1,2–1,5 s) | stick sintético (x,y) | Δ posição `pool[0]` (+4) |
| --- | --- | --- |
| `020818` | (1.0, 0.0) | `[+17.673, +0.996, −8.241]` |
| `020825` | (0.0, 0.0) | `[0, 0, 0]` |
| `020849` | (1.0, 0.0) | `[0, 0, 0]` |
| `020858` | (1.0, 0.0) | `[0, 0, 0]` |
| `020906` | (−1.0, 0.0) | `[0, 0, 0]` |
| `020953` | (1.0, 0.0) | `[0, 0, 0]` |
| instrumentado | (1.0, 0.0) | `[0, 0, 0]` |

**Interpretação honesta:** o único delta positivo (`020818`) **não se
reproduziu** em 5 repetições controladas; o `p1_ch0_stick = (0,0)` é lido
**depois** do hold (quando o usuário já soltou), então o `020818` é compatível
com o movimento do próprio usuário durante o hold. **Conclusão: a estratégia C
como implementada (trocar `DAT_805711C8`/`DAT_805711CC` + stick sintético em
`0x803C0880+0x58`) NÃO demonstrou mover o personagem.**

### 2.3 Observação decisiva: com o escopo ativo, o ch0 também para (D)

Em `monitor-pos-during-scope` (18/12), com `C8=1`/`CC=0x803C0880` e stick
sintético (1,0) escritos em loop, o usuário apertou o stick real (ch0 foi a
`(1.0, 0.0)`) e a posição de `pool[0]` **ficou parada em `(-614.39, 1.28, 402.02)`**
(depois de 1.5 s). Ou seja: o escopo **desvia o consumidor para o canal 1**
(por isso o ch0 deixou de mover) — mas o valor lido do canal 1 é **zerado** pelo
gate: `FUN_800c677c` só lê o stick se `(0x80499094 & 0x20) == 0` **e**
`FUN_801a8f18(um,0x20) == 0`; em runtime `um = 0x804AE140+0x30..0x48` tem
agregado `0x3FF` (bit `0x20` setado) → retorna 0x20 → **zera o stick**.
Isso confirma que o consumidor do caminho `FUN_800c0b1c` lê `DAT_805711CC`
(mudou de canal com o escopo), mas o gate está fechado nesse estado de jogo.

## 3. Por que o escopo não consumiu (HIPÓTESE, P)

- `FUN_800c677c` (`decomp_005.c:1723`) lê `*(DAT_805711CC+0x58)` e `+0x5c`, MAS
  tem gate: `bVar2 = true` se `(0x80499094 & 0x20) != 0` **ou**
  `FUN_801a8f18(um, 0x20) != 0` → nesse caso zera o stick e retorna 0.
  O objeto de máscara `um` lido em runtime na sessão (`0x804AE140+0x30..0x48`)
  tinha **bit `0x20` setado** (agregado `0x3FF`) → o gate zeraria o stick
  lido de `DAT_805711CC`.
- Como o jogador **se move** com o canal 0 mesmo assim, o movimento real do
  `pool[0]` **não passa (só) por `FUN_800c677c`** nesta sessão — há outro
  consumidor do stick/direção (P: localizar). Isso explica o resultado negativo:
  o escopo de `C8/CC` só afeta o consumidor de `FUN_800c677c`, que está gated.
- `DAT_805711C8=1` e `DAT_805711CC=0x803C0880` **persistem** quando escritos
  (não são reescritos todo frame) — verificado; portanto o negativo não é por
  sobrescrita do escopo.

## 4. O que fica comprovado nesta rodada

- **C/D:** `pool[0]` = personagem controlado (vtable `0x803500D0`), posição em
  `+4`/`+0x84`; ele obedece ao stick do canal 0.
- **C/D:** `DAT_80571140` = 0 no gameplay; as listas de nós estão vazias nesta
  sessão.
- **D:** escrita no canal 1 funciona (sob loop), com backup/rollback válidos.
- **D (negativo):** a estratégia C simples (trocar C8/CC + stick em ch1+0x58)
  não movimenta o personagem; `FUN_800c677c` está gated por bit `0x20` da
  máscara `um` nesta sessão.
- **P:** localizar o consumidor real de direção/stick do `pool[0]` (que não
  passa pelo gate) e onde está a máscara `um` correta.

## 5. Próximo passo único proposto

Localizar o leitor real do stick para o `pool[0]` em gameplay: varredura de
leitores de `DAT_805711CC+0x58` / `DAT_805711C8` com **watchpoint de leitura**
(Memory Breakpoint Read) no Dolphin em `0x803BFF2C+0x58` — o PC que aparece
identifica o consumidor ativo (distinto de `FUN_800c677c` gated).
