# REVISÃO TÉCNICA DO DESENHO DO CICLO DE VIDA DO P2 E ESPECIFICAÇÃO DE ROLLBACK

> **CORRECAO (20/12/2026) - ver investigacao/AUDITORIA_CAMPOS_PLAYER_E_RELOGIO_ANIMACAO.md:**
> Player+0x166C (= +0x59B) e ponteiro de emissor de efeito NW4R, NAO controlador de
> animacao nem contador de quadro; Player+0x1668 (= +0x59A) e o handle/modelo visual.
> O quadro de animacao do Player NAO foi localizado. O pipeline dos atores humanoides
> (0x80363E80, componentes em +0x26C) e distinto do Player Object (0x80366250).
> Proximo objetivo: relogio de animacao do no visual (FUN_800AE9B4/FUN_80040728).

> **Data:** 12/12/2026 · **Natureza:** auditoria estática e especificação. Nenhuma
> execução, RAM, hook, spawn, Dolphin, savestate ou commit.
> **Legenda:** C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.
> Complementa (não substitui) `DESENHO_CICLO_VIDA_P2.md` e
> `DECISAO_ARQUITETURAL_PRE_POC_P2.md`.

---

## 1. RESUMO EXECUTIVO

O desenho anterior é uma **proposta**, não um ciclo de vida fechado. A revisão
confirma o que já tem base no código e rebaixa o que ainda era hipótese:

| Ponto do desenho | Avaliação revisada |
|---|---|
| Registro manual na lista | **PARCIAL**: mecânica da lista é C (`FUN_8007B03C`/`FUN_8007AEDC`/`FUN_8007AFCC`); todos os efeitos da inicialização não foram validados (P) |
| Índice diferente na fábrica | **NÃO COMPROVADO (P)**: a fábrica aceita 0..0x99, `+0x54` guarda o índice, os contadores são indexados por ele e o array tem tamanho não determinado estaticamente |
| Chamada direta de `m0C`/`m10` | **PROPOSTA (P)**: callbacks e dependências globais não auditados por completo |
| Escopo de `DAT_80571140` | **PARCIAL**: cobre acessos diretos ao ponteiro; NÃO cobre stick, bitmap, tabela de ações nem callbacks que leem o global |
| Teardown com identidade | **COERENTE, NÃO VALIDADO (FE)**: há ainda `FUN_8006D7CC → FUN_800C4F2C`, que lê o global durante o teardown |
| Rollback por savestate | **CORRETO como estratégia**, mas insuficiente como especificação: falta o ledger de recursos e a restauração parcial |

**Conclusão:** a etapa 4 pode avançar em documentação, mas **não** deve virar
código. A criação de P2 continua bloqueada por provas estáticas específicas
(listadas em §3) e pela medição read-only do gate/identidade.

---

## 2. AUDITORIA ESTÁTICA DO DESENHO

### 2.1 Fábrica e índice (P)

- `FUN_800EB4F0(param_1,...)` aceita `param_1 < 0x9A` e seleciona a classe por
  `switch`.
- `FUN_8007E210` grava `+0x54 = param_1` (índice do registro) e chama `+0xC0`.
- `FUN_800AFB38`: `idx = +0x54; n = (&DAT_8049E2E0)[idx];
  (&DAT_8049E2E0)[idx] = n+1; (&DAT_8049E470)[idx]++; +0x3C1 = n+1; +0x368 = idx`
  (`decomp_004.c:10067-10072`).
- **Tamanho de `DAT_8049E2E0`/`DAT_8049E470`: P.** O índice válido do registro de
  input é 0..0x45 (70 entradas), mas a fábrica aceita até 0x99. Um índice fora do
  tamanho real do array seria corrupção.
- **Conclusão:** usar um segundo índice é **H** até se provar (a) o tamanho dos
  arrays e (b) que o índice escolhido é válido para a fábrica e para o registro
  de input.

### 2.2 Inicialização (C parcial)

Cadeia: `FUN_800EB4F0 → FUN_8014FB80 → +0xC4 FUN_8007E210 → +0xC0 FUN_800AFB38`.

- `FUN_8014FB80` grava vtable `0x80366250` e sub-vtables em `+0x5A4..+0x5A9`.
- `FUN_800AF074` inicializa campos e subobjetos de instância
  (`+0x36C` via `FUN_80153DF4`, `+0x428` via `FUN_8014B9D4`, `+0x1FC`, `+0x27C`).
- `FUN_800AFB38` adquire L2 (`FUN_80058314`) e L1 (`FUN_80057FD8`), cria o handle
  de modelo `+0x59A` (`FUN_8005854C`), chama o construtor visual `+0x48`
  (`FUN_8007DF64 → FUN_800622F8`, que adquire L1/L2/L3), inicializa o subsistema
  `+0x428` (`FUN_8014BE08`), o movimento, a ação e a animação.
- `FUN_800B3184` e `FUN_800B516C` operam **somente no objeto** (C: escrevem
  `+0xE88`, `+0x146C..`).
- `FUN_8014BE08` aloca por tabela e registra callbacks no Player
  (`decomp_010.c:12761+`); não foi auditado quanto a efeitos globais (P).

**Conclusão:** a inicialização é majoritariamente por instância, mas **não foi
provado** que uma segunda chamada é livre de efeitos colaterais globais.

### 2.3 Inserção na lista (C)

- `FUN_8007AEDC` (`decomp_002.c:16420-16453`): aloca nó do free list
  (`FUN_8007AD5C`), preenche `[0]=next`, `[1]=prev`, `[2]=objeto`, `count++`.
- `FUN_8007B03C` (`:16500-16517`): encadeia na cauda; sem checagem de tipo ou
  duplicidade.
- `FUN_8007AFF0` (`:16477-16496`) + `FUN_8007AFCC` (`:16457-16473`): desencadeia e
  `count--`.
- `FUN_80075094` grava `objeto+0x15C = DAT_8046AD78` (cauda após inserir).
- **C:** a lista aceita dois nós do mesmo tipo e o contador é mantido.

### 2.4 Callbacks de `m0C`/`m10` (P)

- `m0C = FUN_800B3C44` → `FUN_800B38AC` + `FUN_8007E314` + `+0x1E4`.
- `FUN_8007E314` chama `+0x154`, `+0x158`, `+0x170`, `+0x17C`, `+0x178`, `+0x140`,
  `+0x15C`, `+0x140` (de novo) e `FUN_800625B8` (`decomp_002.c:19220-19260`).
- `m10 = FUN_800B5F28` → `FUN_8007E64C` (filhos `+0x324`) + `FUN_800AE9B4`.
- Vários desses métodos virtuais podem ler `DAT_80571140` ou a tabela de ações.
  **Não foi feita a auditoria completa de cada callback** (P).

### 2.5 Teardown (C)

- `FUN_80074C4C` remove o nó (`FUN_8007AFF0(&0x8046AD74, obj+0x15C)`), depois
  chama `vtable+0x18 = FUN_800B29B0`.
- `FUN_800B29B0`:
  - se `+0x140() != 0` (retorna `+0x1A8`):
    - `+0x144(obj,0)`;
    - `FUN_8006D7CC(pool[0])` → se `pool[0]+0x290` ∈ {0x18,0x19,0x1A},
      `FUN_800C4F2C(pool[0])`, que **lê `DAT_80571140`**;
    - **`DAT_80571140 = 0`**;
  - libera `+0x593[0..6]` (`FUN_80157E6C`) e `+0x59B` (`FUN_80157F30`);
  - `DAT_8049E470[idx]--`;
  - `FUN_8007E848`.
- `FUN_800E41CC → FUN_800AF8A0`: libera `+0x59A` (`FUN_80058638`),
  `+0x3CC`, `+0x3C3`, `+0x4AC`, `+0x428`, `+0x36C`, `FUN_8007DE94`, memória.

**Riscos confirmados:**
- zerar `DAT_80571140` sem identidade;
- `FUN_800C4F2C` lendo o global durante o teardown;
- `DAT_8049E2E0` sem decremento correspondente;
- liberação de recursos L1/L2/L3 com modo 1 (histórico).

---

## 3. O QUE FALTA PROVAR ANTES DE QUALQUER CÓDIGO

1. Tamanho de `DAT_8049E2E0`/`DAT_8049E470` e validade de um segundo índice.
2. Que uma segunda chamada de `FUN_800EB4F0` não corrompe estado global.
3. Que a inserção manual (`FUN_8007B03C` + `+0x15C`) é suficiente sem
   `FUN_80075094`.
4. Auditoria completa dos callbacks de `m0C`/`m10` quanto a `DAT_80571140`,
   bitmap e tabela de ações.
5. Valor do bit 31 de `+0x9C` em runtime.
6. Procedimento de liberação de cada recurso (ledger §4).
7. Comportamento do teardown quando `+0x1A8 != 0` e `pool[0]+0x290` nos estados
   citados.

---

## 4. ESPECIFICAÇÃO DE ROLLBACK

### 4.1 Estado inicial (snapshot antes de criar P2)

| Item | O que registrar |
|---|---|
| `DAT_80571140` | ponteiro de P1 |
| `DAT_805711C8`, `DAT_805711CC` | índice 0 e struct do canal 0 |
| `DAT_805711C0+0x3314` | índice de ctrl |
| contagem da lista `0x8046AD74` | `*(0x8046AD80)` (header+8) |
| `DAT_8049E2E0[idx]`, `DAT_8049E470[idx]` | para o índice escolhido |
| refcounts L1 id 0, L2 id 0, L3 do personagem | entradas das tabelas |
| savestate | backup integral recomendado |

### 4.2 Recursos adquiridos pela criação (ledger)

Ordem aproximada de aquisição:

| # | Recurso | Onde | Liberação conhecida |
|---|---|---|---|
| 1 | subobjeto `+0x36C` | `FUN_80153DF4` | `FUN_80153F04` |
| 2 | subobjeto `+0x428` | `FUN_8014B9D4` | `FUN_8014BBB0` |
| 3 | subobjeto `+0x1FC` | `FUN_800949D0` | `FUN_800949E4` (via `FUN_8007DE94`) |
| 4 | subobjeto `+0x27C` | `FUN_800A2270` | `FUN_800A228C` (via `FUN_8007DE94`) |
| 5 | L2 do personagem | `FUN_80058314` | `FUN_80058468` (modo 1) |
| 6 | L1 do personagem | `FUN_80057FD8` | `FUN_80057C10` |
| 7 | handle de modelo `+0x59A` | `FUN_8005854C` | `FUN_80058638` |
| 8 | L1/L2/L3 visuais | `FUN_800622F8` | callbacks de `FUN_800622F8`/`FUN_8007DE94` |
| 9 | subsistema `+0x428` | `FUN_8014BE08` | `FUN_8014BBB0` |
| 10 | efeito `+0x59B` | `FUN_800D7768` | `FUN_80157F30` |
| 11 | contadores | `DAT_8049E2E0/E470` | só E470 tem decremento |
| 12 | nó da lista `+0x15C` | `FUN_8007B03C` | `FUN_8007AFF0` |

**Lacuna aberta (P):** a liberação de L2 do personagem e dos recursos visuais
não foi rastreada linha a linha até o fim; o ledger acima é a melhor reconstrução
estática e deve ser confirmado antes de um rollback parcial.

### 4.3 Ordem de liberação em falha parcial

1. Se o objeto **não** foi registrado na lista: chamar o destrutor
   (`vtable+0x08`) sob escopo de contexto e **não** tocar em `DAT_80571140`.
2. Se foi registrado: usar o caminho normal de teardown
   (`FUN_80074C4C`) com `DAT_80571140` apontando para P2 e a correção de
   identidade ativa; restaurar P1 depois.
3. Restaurar `DAT_805711C8`/`DAT_805711CC`/`+0x3314` ao estado inicial.
4. Verificar invariantes (§4.4).
5. Se qualquer invariante falhar: restaurar o savestate.

### 4.4 Invariantes de rollback

- `DAT_80571140 == P1`;
- `DAT_805711C8 == 0` e `DAT_805711CC` = canal 0;
- contagem da lista igual ao valor inicial;
- refcounts L1/L2/L3 iguais ou maiores (nunca menores);
- `DAT_8049E2E0[idx]` documentado (pode ficar +1 por vazamento conhecido);
- P1 jogável e com posição/ação/vtable inalteradas.

### 4.5 Limite

O rollback por savestate continua sendo o único mecanismo integral. O ledger
serve para detectar e explicar falhas, **não** substitui o savestate.

---

## 5. CONTRADIÇÕES DOCUMENTAIS CORRIGIDAS

| Documento | Correção |
|---|---|
| `INDEX.md` | `PLANO_CONTINUACAO_RF_COOP.md` deixa de ser listado como "plano de execução" e passa a histórico/não ativo |
| `README.md` | a tabela de ações deixa de ser "fortemente stateless": 76 métodos; 0 escritas diretas no objeto de ação/globais; profundidade dos callbacks pendente |
| `ESTADO_CONSOLIDADO.md` §40 | passa a declarar explicitamente quais recomendações anteriores foram substituídas (§34–§38) |

---

## 6. RESOLUÇÃO DOS SLOTS DA VTABLE `0x80366250` (12/12/2026)

Vtable completa (0x1F8 B) resolvida em `data5`; os slots pendentes:

| Slot | Endereço | Função | Auditoria |
|---|---|---|---|
| `+0x140` | `0x8005A80C` | retorna `+0x1A8` | C (sem globais) |
| `+0x154` | `0x800B3E64` | máquina de ação | **chama `FUN_800B3CE4`**, que chama `FUN_800B31DC` → `FUN_8016D614/D4D0(&DAT_805711D4,...)` |
| `+0x158` | `0x800B6480` | limpa flag | C (sem globais) |
| `+0x15C` | `0x8007F8D4` | fora do dump decompilado | P |
| `+0x170` | `0x800B4428` | integrador de movimento | C (sem globais diretos) |
| `+0x178` | `0x800B2638` | máquina de ação | **chama `FUN_800B3CE4`** (mesma dependência da tabela de ações) |
| `+0x17C` | `0x800B2634` | fora do dump decompilado | P |
| `+0x1E4` | `0x800B52D8` | 19 chamadas | nenhum dos 3 globais em 1 nível; níveis mais profundos P |
| `+0x4C` | `0x800B62F4` | fora do dump | P |
| `+0x50` | `0x800B5018` | 2 chamadas | C (sem globais) |
| `+0x54` | `0x800B50CC` | 2 chamadas | C (sem globais) |
| `+0x58` | `0x800B3FD8` | fora do dump | P |
| `+0x5C` | `0x80062984` | fora do dump | P |
| `+0x60` | `0x8006298C` | fora do dump | P |
| `+0xB0` | `0x80065140` | 2 chamadas | C (sem globais) |
| `+0xB8` | `0x800B2674` | único slot com `DAT_80571140` direto | fora da cadeia `m0C`/`m10` |

**Achado decisivo:** a dependência da tabela global de ações no caminho `m0C`
**existe indiretamente**: `+0x154`/`+0x178` → `FUN_800B3CE4` → `FUN_800B31DC` →
`FUN_8016D614/D4D0(&DAT_805711D4, Player, ação)`. Ou seja, o update pode trocar o
objeto de ação corrente no contexto global da tabela.

**Callback dos filhos (`FUN_8007E64C`):** os filhos criados na construção usam a
vtable `0x80373FAC` (classe de `FUN_801D1C6C`); o slot `+0x10 = FUN_801D0488`,
que não acessa os 3 globais diretamente e recursa em `FUN_8007E64C`. Outros
filhos adicionados em runtime: P.

**Conclusão atualizada:** a troca temporária de `DAT_80571140` **não é
suficiente por si só**; o contexto da tabela de ações também precisa ser
escopado (ou os objetos de ação separados). Continua **NÃO COMPROVADA** a
segurança da chamada direta de `m0C`/`m10`.

**Aprofundamento da tabela de ações (12/12):** `FUN_8016D4D0` e
`FUN_8016D614` **apenas leem** a tabela (`*param_1`); escrevem no Player
(`+0xDA4`, `+0xEB4`, `+0xDA8`, `+0xDAC`). A ação corrente é por Player (C), os
objetos de ação são estáticos e recebem o Player por argumento. A ferramenta
reproduzível de assembly (`01-engenharia-reversa/acoes/auditoria_assembly/`)
reconstruiu a tabela pelo índice: **36 ações e 76 métodos únicos** (a contagem
anterior de 74 vinha de um parse alinhado a 8 B). Resultado: **0 escritas
diretas no objeto de ação ou nos 3 globais**; 49 métodos sem chamada indireta;
callbacks separados por objeto: 65 `bctrl` na vtable do Player (24 métodos; 16
slots resolvidos, incluindo `+0x19C = FUN_800AFFF8` getter,
`+0x1D0 = FUN_800B062C`, `+0x1A4 = FUN_800AF9C8`, `+0x140 = FUN_8005A80C`),
2 na vtable do objeto de ação e 1 não resolvido em subobjeto do Player
(`0x8016B994`). Os slots compartilhados `+0x18 = FUN_80150140` e
`+0x1C = FUN_800B3E60` são `blr` puro (`4E800020`; exatamente 4 B cada). A
profundidade dos callbacks permanece P. Detalhe e tabela completa:
`AUDITORIA_MESTRE_CONTINUIDADE_RF_COOP.md`.

## 7. RECOMENDAÇÃO

A etapa 4 pode continuar apenas como documentação: fechar a auditoria dos
métodos de ação não decompilados e dos slots `+0x4C/+0x58/+0x5C/+0x60/+0x15C/
+0x17C`, confirmar o ledger de recursos e o tamanho dos arrays. A criação de P2
continua **não autorizada** e não deve ser transformada em código antes de
(1) o gate `+0x9C` ser medido e (2) a associação Player↔ator ser confirmada.
