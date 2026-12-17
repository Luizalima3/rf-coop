# RELATÓRIO — ORIGEM DO BIT 31 DE Player+0x9C (17/12/2026)

> Natureza: análise estática (decomp versionado) + dinâmica read-only (Dolphin
> 2609b, JIT64 SC, Interpreter). **Nenhuma escrita em RAM, nenhum hook, nenhum
> patch, nenhum commit.**
> Legenda: C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.

---

## 1. O que foi reforçado na instrumentação (pedido do usuário, atendido)

`camada_leitura.py::captura_gate_p1` agora faz **coerência temporal** por amostra
(`ReadProcessMemory` não é atômico):

| Campo | Condição |
|---|---|
| `frame_inicio` / `frame_fim` | contador lido antes e depois |
| `player_ptr_releitura` | DAT_80571140 relida no fim |
| `node_ptr_releitura` / `node_obj_releitura` | P+0x15C e nó+8 relidos |
| `frame_estavel`, `player_ptr_estavel`, `no_estavel`, `identidade_estavel` | coerência por campo |
| `amostra_coerente` | E de todos; só amostra coerente é evidência conclusiva |

Amostras incoerentes são **preservadas** no JSON, marcadas, e excluídas da
conclusão (`bit31_em_coerentes`, `transicao_bit31_em_coerentes` no resumo).

Validação (sintética, 4 cenários — `test_captura_gate_sintetico.py`, PASS):
coerente estável; coerente com bit31=1 e +0x1A8=1; **Player trocado no meio da
amostra → incoerente**; **frame counter avançando → incoerente**. `py_compile`
OK. Arquivos: `camada_leitura.py`, `captura_gate_p1.py`,
`captura_transicao_player.py` (novo: dispara captura em alta frequência na
transição 0→ponteiro de DAT_80571140), `gate_p1_pool.py` (novo: leitura das
listas via pool), `test_captura_gate_sintetico.py`.

## 2. Dinâmica executada nesta sessão (read-only, evidências em
`00-comum/evidencias/gate_p1/`)

| Item | Resultado |
|---|---|
| Boot | `iniciar_sessao_slot5.ps1` — Dolphin PID 25196, savestate s05 |
| Core pausado | frame counter congelado em 0x394F (limitação conhecida e documentada) |
| Retomada | **via GDB stub `gdb_resume.py` (`c`) — funcionou**: frame 15227→15377→26589 avançando |
| `captura_gate_p1.py` 15 amostras em jogo rodando | **executada**; frames 15677→16181 avançando, MAS `DAT_80571140 = 0` e lista 0x8046AD74 vazia (count 0) em todas — **o Player Object não existe neste savestate em memória**; captura não pôde observar o gate |
| `gate_p1_pool.py` | 5 iterações: lista 0x8046B7E4 count 1, nó 0x80489664, obj 0x929EA3A0, vtable 0x80363E80, **+0x9C = 0xA8000000 (bit 31 = 1)**, +0x1A8 = 0 |
| Varredura dos 33 slots do pool | slot 0: vt 0x803500D0, **+0x9C = 0x88000000 (bit 31 = 1)**; slots 1–13, 30–32: vt 0x80363E80/0x80378F60, **+0x9C = 0x10000000 (bit 31 = 0)**; slots 14–29, 32: vt 0x80351608, +0x9C = 0x10000000 |
| Sequência de carga do save | enviada (A,A,Start,Start), mas o primeiro plano estava em outra janela — **não confirmado que chegou ao jogo**; player continua 0x0 |

**Descoberta dinâmica relevante (C):** no estado atual da RAM, o bit 31 = 1
aparece nos objetos que estão **registrados e ativos** nas listas (slot 0 da
lista B e pool[0]), e bit 31 = 0 nos objetos do pool que não estão em nenhuma
lista. Isso sustenta, por observação, que **o bit 31 acompanha o registro na
lista/ativação**, mas ainda não capturamos a transição (o Player não foi criado
nesta sessão).

## 3. Estática nova desta rodada

### 3.1 Cadeia pós-FUN_80075094 (`decomp_002.c:12557-12680`) — auditada

Ordem real após `FUN_800eb4f0` (criação):

1. `DAT_80571140 = piVar6` (`:12653`);
2. `FUN_8007b03c(&DAT_8046ad74, piVar6)` — inserção na lista (`:12656`);
3. `piVar6[0x57] = DAT_8046ad78` — **+0x15C = nó** (`:12657`);
4. `(**(piVar6 + 0x144))(piVar6, 1)` — setter, grava +0x1A8 (`:12658`);
5. `FUN_800b24e8(piVar6, ...)` → chama `+0x144` de novo (`decomp_004.c:12012-12022`);
6. `FUN_800b2e68(piVar6)` — chama método de `+0xF0C` (`decomp_004.c:12469-12479`);
7. `FUN_800b0cf4(piVar6, ...)` — grava só `+0x364` (`decomp_004.c:11008-11018`);
8. `FUN_800bb2b4(...)`, `+0xD4(piVar6, ...)`, `FUN_8014fd24(piVar6,0,0)`.

**Nenhuma dessas funções escreve `+0x9C` (C no escopo dos corpos no decomp).**
`FUN_800b25bc` (`decomp_004.c:12057-12069`), que grava
`+0x9C |= 0x08000000`, **não está nesta cadeia** (não é chamada aqui).

### 3.2 A lacuna que resta

A única escrita de máscara em `+0x9C` no corpo do Player é a de `FUN_800b25bc`
(`| 0x08000000`, preserva bit 31) — e as inicializações conhecidas zeram o
campo (`FUN_80061ff8`, `decomp_002.c:62`). **O escritor do bit 31 na instância
Player continua não localizado (P)** — inclusive por cópia de bloco
(`FUN_800ab3f4` copia 0x1A8 bytes de `+0x20` para outro buffer,
`decomp_004.c:6179-6186`: se algum caminho restaura estado do Player por aí, o
bit viria junto; esse caminho é **H**).

### 3.3 FUN_80074EB8 — caminho nó→bit 31 (C, reconfirmado)

`decomp_002.c:12515-12526`: lê nó `[2]` → objeto → testa
`piVar3[0x27] < 0` → bit 31 de +0x9C → chama `+0x54`, `+0x0C`, `+0x10`.
Identidade nó↔Player estática mantida (`FUN_80075094:12656-12657`).

## 4. Resposta às 6 perguntas

1. **Bit 31 começa zerado?** C (estático): sim, na cadeia conhecida
   (`FUN_80061ff8` zera +0x9C; `FUN_800afb38` só mexe bits 27/28). Dinamicamente
   não observado (Player não criado na sessão).
2. **Quando liga?** P — a transição não foi capturada (ver §5).
3. **Quem liga?** P — nenhum escritor direto no escopo estático fechado;
   suspeitos restantes: cópia/restauração de estado (`FUN_800ab3f4`) ou caminho
   indireto via vtable ainda não lido do binário.
4. **Antes ou depois do registro na lista?** FE: depois — a cadeia pós-registro
   (§3.1) não contém escritor; e dinamicamente os objetos registrados têm bit 1.
5. **Gate atualiza assim que liga?** C o critério (`FUN_80074eb8`); a
   confirmação do "assim que" depende da captura da transição.
6. **Outra condição?** C: além do bit 31, o objeto precisa estar **na lista** e,
   para o caminho da fase 2 de `FUN_8005a4f0`, ser o singleton `DAT_80571140`;
   +0x1A8 participa do estado lógico (`FUN_800b2508`) mas não do gate de lista.

## 5. Bloqueio prático desta sessão (registrado para não repetir)

- O savestate s05 não tem Player em memória (`DAT_80571140 = 0`, lista vazia) —
  ele serve para testes de spawn, não para observar o ciclo do Player.
- A sequência de carga não pôde ser confirmada (janela de render não estava em
  primeiro plano; screenshot mostra outra aplicação).
- `captura_transicao_player.py` ficou monitorando (timeout 20 min) e registra a
  evidência automaticamente quando o Player aparecer.

## 6. Próximos passos concretos

1. **Rodar a carga até gameplay com a janela correta em foco** e o
   `captura_transicao_player.py` ativo ANTES da sequência (a ferramenta já
   está pronta; falta apenas o input chegar ao jogo). Quando disparar, temos a
   resposta às perguntas 2, 3 e 5 em uma execução.
2. **Ler a vtable 0x80366250 do binário** (`data5.bin`/DOL) e fechar os slots
   chamados entre a criação e a primeira atualização — único caminho estático
   que ainda pode revelar o escritor indireto do bit 31.
3. **Verificar `FUN_800ab3f4`/`FUN_800ab38c`** (cópias de bloco de 0x1A8 bytes
   a partir de +0x20) como possível restauração de estado que carrega o bit 31.
4. Só depois de 1–3: discutir a POC de P2 (continua **não aprovada**).

---

## 9. RODADA 3 — semântica e chamadores de FUN_800AEA44 (C)

### 9.1 Semântica corrigida (pelos bytes)

`0x800AEAD4 = rlwimi r0, r4, 31, 0, 0` usa o **r4 original** (não o
normalizado) para o bit 31, com máscara de 1 bit:

```c
p->flags_9c = (p->flags_9c & 0x7FFFFFFF) | ((r4 & 1) << 31);
// filhos (+0x34 de 8 ponteiros +0x164C..+0x166C): flag invertida (r4==0)?1:0
```

| r4 | bit 31 Player | flag filhos |
|---|---|---|
| 0 | 0 | 1 |
| 1 | 1 | 0 |
| 2 | 0 | 0 |
| -1 | 1 | 0 |

Só `r4 & 1 == 1` liga o gate.

### 9.2 Chamadores de +0x68 (seta 1) no decomp (C)

| Chamador | Destino | Contexto |
|---|---|---|
| **`FUN_800622F8` (`decomp_002.c:242`)** | objeto sendo montado, arg **constante 1** | **PRIMEIRA ATIVAÇÃO — durante a criação** |
| `FUN_801173D4` (`decomp_008.c:12099`) | `DAT_80571140` | opcode evento **0x2D** (re-habilitação runtime) |
| `FUN_80109BD8` (`decomp_008.c:1154`) | busca por +0x154 | opcode **0x187** (runtime) |
| `FUN_800AE1E4`, `FUN_801E7CB8/E04` | save/desabilita/restaura | suspensão temporária |
| `FUN_800a4490` (`decomp_004.c:250`), `FUN_801e7cb8` (`decomp_016.c:13249`) | arg **0** | teardown |

### 9.3 Conclusão da origem do bit 31 (C — fecha a questão)

`FUN_8007DF64` (slot **+0x48** do Player) → `FUN_800622F8` →
`decomp_002.c:242`: `(**(piVar5 + 0x68))(piVar5, 1)` com **constante 1**.

Cadeia completa: `FUN_800EB4F0 → FUN_800AFB38 → +0x48 FUN_8007DF64 →
FUN_800622F8 → vtable+0x68 FUN_800AEA44(p, 1)` — **ativação pré-registro**, antes
da publicação em DAT_80571140. Coerente com os objetos de pool observados com
bit 31 = 1.

### 9.4 Respostas finais

1. **Primeira ativação:** o próprio construtor visual `FUN_800622F8` com
   constante **1** — não é evento.
2. **Opcodes 0x2D/0x187:** caminhos de re-habilitação/suspensão em runtime.
3. **r4:** constante **1** na criação.
4. **Momento:** dentro de `FUN_800EB4F0`, antes de `FUN_80075094` publicar o
   ponteiro e registrar na lista.
5. **Prova do destino:** `piVar5` = `param_1` da `FUN_800622F8` = `param_9` de
   `FUN_8007DF64` = o objeto em construção com vtable 0x80366250.

**Implicação para o P2:** uma segunda instância criada pela mesma fábrica
recebe o bit 31 = 1 automaticamente pelo construtor — **não é preciso replicar
o comando de evento**. O bloqueio real do P2 volta a ser o já mapeado no
ciclo de vida (singleton `DAT_80571140`, tabelas de input por índice), não o
bit 31.
