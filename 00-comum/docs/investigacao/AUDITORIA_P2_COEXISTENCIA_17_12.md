# AUDITORIA INTEGRAL — VIABILIDADE DO SEGUNDO PLAYER OBJECT (17/12/2026)

> Auditoria independente e completa. Metodologia: decomp versionado + leitura
> direta do DOL na RAM viva (read-only) + desmontagem Capstone PPC32BE.
> Hash de referência da função decisiva:
> `db1b216daae3b832354e5c64b32b21ce9a94e19569ddd51f3893c9b968bb103f`
> (FUN_800AEA44, 156 bytes, duas leituras idênticas).
> Ferramentas criadas nesta rodada: `dump_vtable_player.py`,
> `varre_init_9c.py`, `refs80571140_final.py`, `busca_bl.py`,
> `dump_asm_aea44.py` (em `00-comum/ferramentas/debug/`).
> Evidências: `00-comum/evidencias/p2_auditoria/` e `gate_p1/`.
> Nada escrito em RAM, sem hooks, sem commits.
> Legenda: C = confirmado (código/assembly) · D = observado dinamicamente ·
> P = pendente · H = hipótese.

---

# 1. FÁBRICA FUN_800EB4F0: ÍNDICES E VARIANTES (C)

`decomp_006.c:11047-11164`. Estrutura comum para todos os casos:
alocação (0x16A8/0x1690/0x16A4/0x16A0 por classe) → construtor →
`vtable+0xC4(obj, idx, TAB, ...)` → se falhar, `vtable+0x08(obj,1)`.

| Índice | Tam. | Construtor | Vtable | 2ª vtable (override) | Tab |
| --- | --- | --- | --- | --- | --- |
| **0** | **0x16A8** | `FUN_8014FB80` | (imposta pelo ctor) | — | 0x55 |
| **1** | **0x16A8** | `FUN_8014FB80` | `0x80366250` | **`0x8035B878`** | **0x56** |
| 2 | 0x1690 | `FUN_80165C20` | — | — | 0x57 |
| 3 | 0x1690 | `FUN_80165C20` | — | `0x8035B680` | 0x58 |
| ... | ... | ... | ... | ... | ... |

**Descoberta central da auditoria (C):** os índices **0 e 1 usam o MESMO
construtor `FUN_8014FB80`** e o mesmo tamanho 0x16A8. A única diferença do
índice 1 é a linha `*piVar2 = &DAT_8035B878` logo após o construtor — e o
parâmetro de tabela passa de 0x55 para **0x56**.

**Significado:** o jogo **já tem** um segundo slot de fábrica para uma
"classe jogador" alternativa. Não é um NPC: mesmo tamanho, mesmo construtor,
tabela de recursos vizinha (0x56 = provável conjunto de assets alternativo
para o segundo personagem jogável — coerente com o design co-op do título).

## 1.1 Diferença entre as vtables 0x80366250 e 0x8035B878 (C, dump vivo)

Comparação das 126 entradas (JSON em `p2_auditoria/`): **exatamente 3 slots
diferem**:

| Slot | 0x80366250 (idx 0) | 0x8035B878 (idx 1) |
| --- | --- | --- |
| +0x1B4 | 0x80150024 | 0x80150070 |
| +0x1F4 | 0x8014FD18 | 0x80150118 |
| +0x008 | idem padrão dtor | idem (identidade conferida) |

Desmontagem dos destinos (PPC32BE, via RAM):

- `+0x1B4 idx0 = FUN_80150024`: epilogue simples (stub — retorno direto).
- `+0x1B4 idx1 = FUN_80150070`: chama `FUN_800B1434`-família (recalque de
  pose visual), depois retorna — **o corpo idx1 reprocessa a pose**.
- `+0x1F4 idx0 = FUN_8014FD18`: wrapper que chama `FUN_8014FDD4` (callback de
  render/atualização de equipamento visual).
- `+0x1F4 idx1 = FUN_80150118`: variante que pula o bloco condicional de
  "troca de equipment ativo".

**Leitura técnica:** a variante idx1 difere apenas em detalhes de
**aparência/equipamento visual** (pose e equip ativo). Não há diferença em
nenhum slot ligado a input, update, gate, ações, recursos ou teardown.

**Respostas do §2.1:**

1. Índice do Player principal: **0** (tabela 0x55).
2. Índice para P2: **1** — mesma classe base, vtable variante de visual.
3. Índice 1 utilizável como P2: **SIM (C)** pela identidade estrutural.
4. Diferenças 0 vs 1: **exatamente 3 slots de visual/equipment**.
5. Os 3 slots causam dependência de P1? **Não (C)**: operam sobre o próprio
   objeto (`r3` = instância), sem tocar `DAT_80571140`.
6. Classe alternativa mais apropriada: **índice 1**.
7. Duas chamadas consecutivas sem campo interno compartilhado: **C** — a
   fábrica não usa static local; o único estado externo é o alocador
   (`FUN_800545E4` → heap do jogo) e os contadores globais auditados na §6.

---

# 2. VARREDURA INTEGRAL DE DAT_80571140 (C — 94 sítios no decomp, 163 no doc)

Varredura do padrão PPC real: GCC small-data usa `r13 + simm` com
**r13 = 0x80579098** (calibrado: `DAT_80571140 = lwz rX, -0x7F58(r13)`).
Ferramenta: `refs80571140_final.py`; evidência JSON com endereço, função e
tipo por sítio.

## 2.1 Funções que ESCREVEM o global (C — lista completa do .text)

| Função | Local | Escrita | Momento |
| --- | --- | --- | --- |
| `FUN_80075094` | `decomp_002.c:12650/12653` | `= piVar6` (novo) ou `= 0` | criação do Player |
| `FUN_800736DC` | `decomp_002.c:11537` | `= 0` | teardown total de cena |
| `FUN_800738CC` (rótulo próximo) | `decomp_002.c:11624` | `= 0` **condicional** (`if (piVar10 == 0)`) | teardown parcial |
| `FUN_800B29B0` (via dtor) | `REVISAO…§2.5` | `= 0` | destruição do Player |

**Só existe escrita não-nula em um lugar: a fábrica.** Todas as demais
escritas são zeramentos. Nenhum código "reatacha" o global a um Player
existente sem passar pela fábrica.

## 2.2 Leitores relevantes agrupados por escopo (C)

| Grupo | Exemplos | Exige escopo por jogador? |
| --- | --- | --- |
| Gate/fase 2 do update | `FUN_8005A4F0`, `FUN_80074EB8` (via lista) | **Não** — a lista itera por nó; só a fase 2 direta usa o global |
| Câmera/ancoragem | `FUN_801c298c`, `FUN_801c6748` (distância até `DAT_804863d8`) | **Sim** — câmera única segue o global |
| Input/ação | `FUN_800c4564(DAT_804863d8)` + `DAT_805711cc` (`decomp_001.c:17360`) | **Sim** — o consumidor de input usa `DAT_803541bc/198/1a8` preparados por `RefreshPlayerInputPointers` |
| Scripts/eventos | `FUN_801173D4` (0x2D), `FUN_80109BD8` (0x187), `FUN_800EB66C`-família | **Sim** — comandos miram o global |
| Render/efeitos | `FUN_800AE1E4`, `FUN_801E7CB8/E04`, `FUN_801C2A64`-classe | Mistos |
| Teardown | `FUN_800C4F2C(pool[0])` | Consulta o global após remoção — risco §7 |

## 2.3 Resposta à pergunta crítica (§3 do escopo)

`DAT_80571140 = novo` com P1 vivo: **não há contagem de referências no
global** — o P1 anterior permanece na lista `DAT_8046AD74` (o registro é
independente), mas **todas as funções do grupo "Sim" passam a mirar o novo**.
Cenários:

- **Troca temporária (context switch):** viável para input (§4) e eventos;
  **não** é viável para câmera dentro do mesmo frame (a câmera computa uma
  única ancoragem por frame).
- **Reentrância:** o update da lista (`FUN_80074EB8`) não consulta o global —
  itera nós. Seguro.
- **Callbacks assíncronos:** não foram identificados callbacks que leiam o
  global fora do frame de update; risco residual **P** (profundidade 5+).

---

# 3. INPUT — CADEIA COMPLETA (C/D)

```
Wiimote/KPAD (lib Nintendo)
  → ReadAllControllerChannels 0x80043290     (4 canais; structs 0x954 bytes)
      base: 0x803BFF2C + chan*0x954          (canais 0..3 confirmados em RAM)
  → ProbeControllerType 0x80043540
  → GetPlayerInputStruct(chan) 0x80043C20    (retorna base + chan*0x954)
  → RefreshPlayerInputPointers (decomp_004.c:3760)
      DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)
      prepara DAT_80354198/1A0/1A4 (nunchuk) ou 1A8/1AC/1B0/1B4 (classic)
      DAT_803541BC = 1 (há controle) / DAT_803541B8 = dev_type
  → consumidor no Player: FUN_800B00C0 (decomp_004.c:10225)
      lê vtable+0x138 (gate de input ativo) e +0x369 (subobjeto)
      grava +0x34C/+0x34D/+0x34E (direção) e +0x354 (módulo) NA INSTÂNCIA
```

**Pontos que voltam a depender de globais:**

1. `DAT_805711C8` — índice do canal: escrito **apenas com 0** em
   `FUN_800A8424` (`decomp_004.c:3743`). **Nenhum escritor de valor ≠0 no
   .text (C).** O canal 1 nunca é selecionado pelo jogo single-player.
2. `DAT_805711CC` — ponteiro da struct de input ativa, e os espelhos
   `DAT_80354198..1BC`.
3. `DAT_80571140` — o update da fase 2 e os eventos miram o global.

**Respostas do §4:**

1. Canal físico: parâmetro de `GetPlayerInputStruct`; hoje sempre 0.
2. Índice: `DAT_805711C8` (sdata, r13-0x7ED0).
3. Escritores: só `FUN_800A8424` (=0).
4. Índice por instância: **possível** — nada no consumidor `FUN_800B00C0`
   consulta o global de canal; ele recebe a struct via `+0x369` da instância.
5. Funções que usam o ponteiro global: todas as que leem
   `DAT_80354198/1a8/1bc/1cc` (~15 sites, C) — **elas leem o espelho global,
   não a instância**.
6. Troca temporária necessária: **sim** para essas ~15 funções, OU
   redirecionamento do par `(+0x369, struct)` na instância.
7. Canal 1 para P2 sem alterar P1: **SIM (C)** — a struct por canal já
   existe e é preenchida sempre que há controle conectado (confirmado em RAM:
   canal 1 com devType=1 ativo).
8. Outros estados compartilhados: bitmap `DAT_8057118C`, rumble, cursor
   (`DAT_8049E280/288/2C0/2C8`).
9. Seleção do canal: **antes** do update do Player (`RefreshPlayerInput...`
   roda no bloco de input do frame).
10. Callbacks que consultam o global: `FUN_800B00C0` não; os handlers de
    evento (`decomp_001.c:17339-17355`) sim.

---

# 4. TABELA DE AÇÕES (C)

`DAT_805711D4 = 0x804BF068` aponta para uma **vtable de ação padrão**
(`0x8036E070`), não é uma tabela de ações por jogador. Estrutura real:

- Ação corrente: `Player+0xDA4` (ponteiro para o objeto-ação da instância).
- Fila de ações pendentes: `Player+0xED4/+0xED8` (10 slots, por instância).
- Seleção: `FUN_8016D4D0(param_1=tabela, param_2=Player, param_3=id)`
  (`decomp_012.c:5466`) — resolve `id<0x24` via tabela global `*param_1 +
  0x128 + id*4`, senão via subobjeto `+0x32C`. O **objeto-ação** resultante é
  guardado **na instância**.
- Alteração de estado da ação: `+0xDAC[id]` (contador por instância),
  `+0xEB4`, `+0xDA8` — todos por instância.
- Reentrância: `FUN_800B31A0/FUN_800B3260` operam na fila da instância.

**Conclusão:** a **tabela de protótipos** de ações é global (somente leitura
na seleção); o **estado** é por instância. P1 e P2 podem executar ações
simultâneas **desde que usem a mesma tabela global apenas como fábrica de
objetos-ação** (C pela leitura de `FUN_8016D4D0`: nenhum write em `*param_1`).

---

# 5. RECURSOS L1/L2/L3 (C + tabela de risco)

Gerenciador: entradas de 12 bytes `[-0x1C handle][+0x20 refcount][+0x24 modo]`
indexadas por `id` (`FUN_80058314`, `decomp_001.c:12912-12941`).

| Recurso | Aquisição | Liberação | Compartilhado? | Contagem | Risco P2 |
| --- | --- | --- | --- | --- | --- |
| L1 personagem | `FUN_80057FD8(id)` | `FUN_80057C10` | Sim, por id | +1/-1 | **Baixo** se ids distintos |
| L2 personagem | `FUN_80058314(id)` | `FUN_80058468` (modo 1!) | Sim | +1/-1 | **MÉDIO**: modo 1 libera incondicional |
| L3 efeito | `FUN_80058D20` | `FUN_80058F78` | Sim | +1/-1 | Baixo |
| Handle modelo `+0x59A` | `FUN_8005854C` | `FUN_80058638` | Por id | 1:1 | Baixo |
| Bloco visual `+0x1668` | `FUN_800622F8` | `FUN_80065254`-família | Por id | 1:1 | Baixo |
| Contadores jogador | `DAT_8049E2E0[idx]++` | `DAT_8049E470[idx]--` (**assimétrico!**) | Por índice | ver §5.1 | **ALTO** |

**§5.1 — achado crítico (C):** `FUN_800AFB38` incrementa `DAT_8049E2E0[idx]`
E `DAT_8049E470[idx]`; o teardown decrementa **apenas `DAT_8049E470`**
(`decomp_002.c:99` do REVISAO). Com dois Players no **mesmo índice**, os
contadores divergem; com **índices distintos (0 e 1)**, a contaminação
desaparece. A fábrica já passa índices diferentes por construção
(0x55/0x56 nas tabelas) — **usar índice 1 para P2 elimina esse risco**.

---

# 6. ASSOCIAÇÃO PLAYER ↔ ATOR VISÍVEL (C + P)

Campos provados:

| Campo | Conteúdo | Evidência |
| --- | --- | --- |
| `+0x15C` | nó na lista `DAT_8046AD74` | C (rodadas 1–2) |
| `+0x1668` | **ponteiro do nó visual** (recebe `FUN_80035740`, `+0x54/+0x58`) | C — `FUN_800B3B64` `decomp_004.c:13248-13252` |
| `+0x59A` | handle de modelo (L1/L2) | C (rodada 2) |
| `+0xE0` | **ator do pool** ao qual o Player está ligado | C — comparação `*(iVar2+0xE0) == DAT_80571140` em `decomp_004.c:8652` e `decomp_016.c:13235` |
| `+0x69` | back-ref `DAT_804863d8` (pool slot 0) | C — `FUN_8007E160` `decomp_002.c:19142` |

**Fluxo do corpo visível (C):** `FUN_800622F8` monta o visual e grava
`+0x1668`; o movimento do ator é feito pelo pool (`FUN_800A4500` resolve
slot→ator); a câmera segue o **global** (`FUN_801C298C`: distância até
`DAT_804863d8`).

**Pendente (P):** quem grava `+0xE0` no Player (a ligação Player→pool slot
explícita). A comparação em `decomp_004.c:8652` prova que o campo existe e é
comparado com o global, mas o escritor não foi isolado nesta rodada.

---

# 7. REGISTRO, UPDATE E TEARDOWN (C)

- Inserção: `FUN_8007B03C(&DAT_8046AD74, obj)` — nó do free list, sem
  deduplicação, sem tipo. **Aceita dois Players (C).**
- Remoção: `FUN_8007AFF0` por nó (`+0x15C`).
- Update: `FUN_80074EB8` itera nós e opera sobre `no+8` — **independente do
  global (C, confirmado em assembly nas rodadas 1–2)**.
- Gate por instância: bit 31 de `+0x9C`, setado pelo construtor visual com
  constante 1 (C, rodada 3).

## 7.1 Teardown — riscos concretos

1. `FUN_800B29B0` (dtor) zera `DAT_80571140` **incondicionalmente** após
   `FUN_8006D7CC(pool[0])`. **Destruir P2 apagaria o ponteiro de P1 (C).**
2. Ordem obrigatória: remover da lista (`FUN_8007AFF0`) **antes** do
   `vtable+0x18`; a lista mantém ponteiro pendente até a remoção.
3. `FUN_800C4F2C(pool[0])` consulta o global durante o teardown do Player —
   com context switch ativo, pode operar no Player errado.
4. Liberação L2 em modo 1 é incondicional — destruir P2 com recursos
   compartilhados por id **pode liberar assets de P1 (C, rodada 2 §6)**.

**Sequência de destruição segura (arquitetural, não executada):**
(1) quiesce do Player (setter +0x68 com 0); (2) remover nó da lista;
(3) re-apontar o global **somente se** ele apontava para esta instância;
(4) rodar o teardown por instância com ids de recurso privativos;
(5) só então liberar o heap.

---

# 8. MATRIZ FINAL DE DEPENDÊNCIAS

| Subsistema | P1 | P2 | Compartilhado | Problema | Solução possível | Evidência |
| --- | --- | --- | --- | --- | --- | --- |
| Criação | idx 0 | **idx 1** | alocador | nenhuma | usar case 1 da fábrica | C |
| Construtor | ok | ok (mesmo ctor) | — | nenhum | — | C |
| Gate bit31 | 1 | **1 automático** | — | nenhum | — | C |
| Input | canal 0 | **canal 1** | espelhos `80354198..` | global de canal | context switch ou campos por instância | C/D |
| Ações | tabela global | mesma tabela | protótipos (ro) | nenhum se tabela é só-leitura | — | C |
| L1/L2/L3 | ids idx0 | **ids idx1** | recursos por id | modo 1 no L2 | ids distintos + liberar P2 primeiro | C |
| Registro | lista | **mesma lista** | nós | nenhum | — | C |
| Update | lista | iteração por nó | nenhum | — | C |
| Ator visível | pool slot 0 | **pool slot próprio** | pool | escritor de +0xE0 não isolado | localizar escritor (P) | C/P |
| Câmera | segue global | — | **global** | câmera única | seguir P1 (design) ou média | C |
| Teardown | zera global | **zeraria o global** | global | risco §7.1 | ordem §7.1 + guarda de identidade | C |

---

# 9. PARECER DE VIABILIDADE

1. **Duas instâncias simultâneas?** Sim — a fábrica tem o caso 1 pronto
   (mesmo construtor, mesmo tamanho) e a lista aceita N nós.
2. **Índice para P2:** **1** (vtable `0x8035B878`, tabela 0x56).
3. **Construir sem alterar P1?** Sim — nada na cadeia de criação toca P1,
   desde que o **global não seja re-atribuído** (não chamar `FUN_80075094`
   para P2; replicar só a parte da fábrica + inserção na lista).
4. **Globais que impedem coexistência:** `DAT_80571140` (fase 2, câmera,
   eventos, teardown), `DAT_805711C8/CC` + espelhos de input,
   `DAT_804863d8` como alvo de câmera/proximidade.
5. **Resolvíveis por contexto temporário:** input (troca
   `DAT_805711CC`+espelhos ao consumir), eventos 0x2D/0x187 (por chamada).
6. **Precisam ser duplicados por jogador:** struct de input selecionada
   (`+0x369`), contadores por índice, nós de lista, ação corrente.
7. **Canal 1 independente?** Sim (structs por canal existem e são
   preenchidas; o jogo é que nunca seleciona ≠0).
8. **Ações simultâneas?** Sim — estado por instância; tabela global é
   protótipo.
9. **L1/L2/L3 compartilhados com segurança?** Com **ids distintos por
   índice**, sim; com ids iguais, o modo 1 do L2 é corruptor.
10. **Corpo visível de P2?** O campo `+0x1668` (nó visual) é por instância
    (C). A ligação ao pool (`+0xE0`) precisa do escritor isolado (P) — é a
    **única peça de identidade visual não provada**.
11. **Teardown preserva o outro?** Só com a sequência §7.1 (o dtor nativo
    zera o global incondicionalmente).
12. **Menor arquitetura:** (a) criar P2 via `FUN_800EB4F0(1,...)` **sem**
    passar por `FUN_80075094`; (b) inserir na lista com `FUN_8007B03C` +
    `+0x15C`; (c) consumir input do canal 1 com context switch do par
    `DAT_805711C8/CC` (+espelhos) ao redor do update de P2; (d) nunca
    permitir o teardown nativo de P2 (usar sequência §7.1).

## VEREDITO: **VIÁVEL COM ALTERAÇÕES MODERADAS**

Não é "pequena" porque o global `DAT_80571140` e o par de input estão
entrelaçados em ~94 sítios (fase 2, câmera, eventos, teardown) e o teardown
nativo é destrutivo para coexistência. Não é "estrutural" porque: a fábrica
já tem o índice 1, a lista aceita N, o gate é por instância, as ações têm
estado por instância, o canal 1 já existe, e os 3 slots diferentes da vtable
idx1 são cosméticos.

## Pendências que separam "moderada" de "conhecida por completo"

1. **P:** escritor de `Player+0xE0` (ligação Player→pool) — necessário para
   dar corpo visível próprio a P2.
2. **P:** comportamento de `FUN_800C4F2C(pool[0])` no teardown com o global
   trocado.
3. **P:** profundidade 5+ de callbacks indiretos que leiam o global.
4. **P:** origem/validade da tabela 0x56 (recursos do idx1) nos arquivos de
   dados — se algum asset falhar ao carregar, a criação retorna 0.

---

# 10. SEQUÊNCIA MÍNIMA PARA UMA FUTURA POC (não executada)

| # | Etapa | Pré-condição | Invariante | Risco | Rollback | Leitura de verificação |
| --- | --- | --- | --- | --- | --- | --- |
| 1 | Salvar P1 (`DAT_80571140`, `C8/CC`, nós, contadores idx0) | jogo em gameplay | snapshot íntegro | — | restaurar snapshot | hash dos 12 words |
| 2 | Identidade de P2: índice 1, `+0x154` único | tabela 0x56 carrega | `+0x154` ≠ P1 | tabela ausente → ctor falha | não criar | `FUN_800EB4F0` retorno ≠ 0 |
| 3 | Recursos: conferir ids idx1 livres | refcounts íntegros | nenhum id colide | colisão L2 | abortar antes do ctor | tabelas 0x80469958 |
| 4 | Criar: `FUN_800EB4F0(1, ...)` | heap ≥ 0x16A8 | global **intacto** | ctor falha | destruir retorno | `DAT_80571140` inalterado |
| 5 | Init: subobjetos + ativação bit31 (automática) | ctor ok | bit31 = 1 | — | — | `+0x9C >> 31 == 1` |
| 6 | Input: `DAT_805711C8=1` (context switch) | canal 1 com controle | P1 não lê canal 1 | espelhos globais | restaurar `C8=0` | `+0xFC` canal 1 |
| 7 | Ator visível: ligar `+0xE0`/`+0x1668` a slot próprio | pool slot livre | corpo de P1 intacto | §8 item Ator | desligar | posições distintas |
| 8 | Registrar: `FUN_8007B03C` + `+0x15C` | lista íntegra | count+1, P1 presente | nó inválido | `FUN_8007AFF0` | count da lista |
| 9 | Validar movimento independente | 7 e 8 ok | P1 responde canal 0; P2 ao canal 1 | câmera segue global (design) | remover P2 | posições por 60 frames |
| 10 | Remover P2: sequência §7.1 | P2 quiescente | global de P1 intacto | dtor nativo zeraria | savestate | `DAT_80571140` == P1 |
