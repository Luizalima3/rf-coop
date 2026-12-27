# PLANO DE IMPLEMENTAÇÃO DO SEGUNDO PLAYER

> **Plano anterior, mantido para consulta.** Para implementar ou testar, consulte o [estado vigente](../ESTADO_CONSOLIDADO.md), a [arquitetura atual](../ARQUITETURA_E_DECISOES.md) e o [roteiro de trabalho](../ROADMAP_DO_PRODUTO.md).

> **Data:** 12/12/2026 · **Natureza:** auditoria estática + planejamento.
> Nenhuma execução, RAM, hook, spawn, Dolphin, savestate ou commit de código.
> **Legenda:** C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.

> **CORREÇÕES POSTERIORES (12/12/2026) — ver `DECISAO_ARQUITETURAL_PRE_POC_P2.md`:**
> - A tabela de ações **não** está provada stateless: a ferramenta de assembly
>   reconstruiu **36 ações e 76 métodos únicos** (a contagem anterior de 74
>   estava errada) e auditou todos: **0 escritas diretas no objeto de ação ou
>   nos 3 globais**; 49 sem chamada indireta; callbacks separados por objeto:
>   65 `bctrl` na vtable do Player (24 métodos), 2 na vtable do objeto de ação,
>   1 não resolvido em subobjeto do Player (`0x8016B994`). Os slots
>   `+0x18 = FUN_80150140` e `+0x1C = FUN_800B3E60` são `blr` puro (`4E800020`).
>   A profundidade dos callbacks é PENDENTE — não chamar a tabela inteira de
>   stateless.
> - Análise recursiva de `bl` (profundidade 3): 46 métodos sem efeitos no grafo,
>   1 com callbacks no Player, 25 com acesso não resolvido, 3 com `bctrl` não
>   resolvido e 1 com callback no objeto de ação. A ACTION `+0x30` da ação `0x21`
>   é **NULL** com chamada **incondicional** (alcançabilidade P); `+0x38` =
>   `0x8016A334` (per-instância). Detalhe:
>   `AUDITORIA_RECURSIVA_CALLBACKS_ACOES_P2.md`.
> - Criar P2 "mantendo `DAT_80571140` em P1" **não está resolvido**:
>   `FUN_80075094` sempre sobrescreve o global e registra na lista. Para manter P1
>   seria necessário registrar manualmente (`FUN_8007B03C` + `objeto+0x15C`) ou
>   salvar/restaurar o global.
> - O update do Player tem **dois caminhos**: direto em `FUN_8005A4F0/A814`
>   (fase 2, gated por `+0x9C < 0`) e pela lista `0x8046AD74`
>   (gated por `+0x9C < 0` **e** `+0x140 == 0`). "Pendente" sem essa distinção é
>   impreciso.
> - Câmera, inscrição de render e corpo visível **não** estão comprovados para dois
>   Players.
> - A tabela de ações é **lida, não escrita**, na seleção (`FUN_8016D4D0/D614`);
>   `+0x154/+0x178 → FUN_800B3CE4 → FUN_800B31DC` pode trocar a ação corrente do
>   Player. Auditoria: 76 métodos; 0 escritas diretas no objeto de ação/globais;
>   profundidade dos callbacks pendente. Detalhe:
>   `AUDITORIA_MESTRE_CONTINUIDADE_RF_COOP.md`.

---

## 1. RESUMO EXECUTIVO

| # | Pergunta | Resposta |
|---|---|---|
| 1 | O que impede P2 hoje? | O gate de update `Player+0x9C` bit 31 (sem escritor localizado), o singleton `DAT_80571140`, o índice de input `DAT_805711C8` e a ausência de um segundo corpo/registro comprovado. |
| 2 | O que pode ser compartilhado com P1? | Mundo, colisão de mapa, câmera (1 alvo), framebuffer, recursos L1/L2 por refcount e a **tabela de ações** (76 métodos; 0 escritas diretas no objeto de ação/globais nos métodos-raiz; 3 métodos alcançam globais de RNG/contador em profundidade 2; 25 acessos não resolvidos; **compartilhamento NÃO COMPROVADO**). |
| 3 | O que precisa ser duplicado? | Estado físico do Player (`0x16A8` B), posição/yaw/velocidade, ação corrente `+0xDA4`, nó/modelo `+0x59A`, animação `+0x59B`, input do jogador (canal KPAD) e o ponteiro de contexto. |
| 4 | Menor intervenção viável? | Escopo de `DAT_805711C8`/`DAT_805711CC` em torno da leitura de input de P2 + escopo de `DAT_80571140` em torno do nó de update de P2 + correção de identidade no teardown. |
| 5 | Primeira implementação do mod? | Marco 1: criar uma segunda instância do Player pela fábrica, registrá-la e destruí-la sem tocar em P1, com leitura de verificação. |

**Decisão:** existe um caminho técnico (não uma POC aprovada). O maior risco
restante é o estado global de `DAT_80571140` e o gate de update, não a tabela de
ações.

---

## 2. FASE 1 — AUDITORIA DAS 36 AÇÕES

Tabela em `DAT_804BF068` (base apontada por `DAT_805711D4`), entradas de 8 B
`[vtable, id]`, vtables em `0x8036DB10..0x8036E0F4`, índice em
`0x804BF190 + id*4` (`FUN_8016CFE4`, `decomp_012.c:5319-5436`).

- **36 ações válidas** (ids `0x00–0x23`) + 1 sentinela; a tabela de índice é a fonte.
- **76 métodos únicos** em `+0x08/+0x10/+0x18/+0x1C`.
- Resultado da análise de assembly (ferramenta reproduzível):

| Métrica | Resultado |
|---|---|
| Métodos únicos | **76** |
| Escritas diretas no próprio objeto de ação | **0** |
| Escritas diretas nos 3 globais auditados | **0** |
| `bctrl` na vtable do Player | 65 (24 métodos) |
| `bctrl` na vtable do objeto de ação | 2 (2 métodos) |
| `bctrl` não resolvido | 1 (`0x8016B994`) |
| Chamadas `bl` | 100, seguidas por 1 nível |

Exemplo (id 0, `+8 = FUN_8016A3F8`): recebe o Player e opera nele
(vtable `+0x1A4`, `+0x140`, `FUN_800B2E68`), sem escrever no objeto de ação.

**Classificação:** tabela compartilhável = **FORTE EVIDÊNCIA**; profundidade dos
callbacks = **PENDENTE**. Nenhum método escreveu no objeto de ação ou nos globais
auditados, mas callbacks de vtable e `bl` além de 1 nível não estão totalmente
resolvidos.

---

## 3. FASE 2 — UPDATE DO SEGUNDO PLAYER

### 3.1 Caminho real de update (C)

Despachantes de fase:

| Função | Fase | O que atualiza |
|---|---|---|
| `FUN_8005A4F0` (`decomp_001.c:15334-15465`) | `param_10 & 2` | lista `0x8046B7E4` + **`DAT_80571140+0x0C` se `+0x9C < 0`** (`:15401-15402`) |
| `FUN_8005A4F0` | `param_10 & 4` | lista `0x8046AD74`, se `+0x9C < 0` e `vtable+0x140 == 0` (`:15413-15414`) |
| `FUN_8005A814` (`:15471-15543`) | `param_2 & 2` | **`DAT_80571140+0x10` se `+0x9C < 0`** (`:15496-15497`) + lista `0x8046B7E4` |
| `FUN_8005A814` | `param_2 & 4` | lista `0x8046AD74`, mesmo gate (`:15523-15524`) |

Ou seja: o Player é atualizado **diretamente** na fase 2 (não só pela lista), e a
lista `0x8046AD74` também é varrida na fase 4, com um gate extra `+0x140`.

### 3.2 O gate `+0x9C` bit 31

- `+0x9C` é testado como inteiro negativo (`piVar3[0x27] < 0`).
- Escritores localizados no Player:
  - `FUN_80061FF8`: `(+0x9C & ~0x20000000) | 0x10000000` — **preserva** bit 31;
  - `FUN_800AFB38`: `(+0x9C & ~0x10000000) | 0x08000000` — **preserva** bit 31.
- Varredura Capstone de todo o `text1` por escritas de bit 31 em `+0x9C`:
  **0 sítios**.
- Conclusão (C para a varredura): o bit **não é explicitamente setado** no DOL
  rastreado. Como o jogo funciona, ele deve estar setado em runtime (infere-se do
  comportamento; P a origem exata). Possibilidades: herdado da memória reciclada
  do heap, ou copiado de outro objeto (`stw` de valor carregado de `+0x9C` alheio,
  não rastreado pela varredura de valores).
- **PENDENTE:** leitura em runtime de `DAT_80571140+0x9C`.

### 3.3 Cadeia criação → registro → update → render → destruição

```
FUN_800EB4F0 (aloca 0x16A8, construtor, L1/L2, modelo, contadores)
  → FUN_80075094 (DAT_80571140 = obj; lista 0x8046AD74)
  → FUN_8005A4F0/A814 (fase 2: Player +0x0C/+0x10 se +0x9C bit31)
  → FUN_800B3C44 → FUN_8007E314 → +0x170 FUN_800B4428 (movimento)
  → FUN_800B5F28 (matriz → nó +0x1668)
  → FUN_80074C4C (remove nó; +0x18 FUN_800B29B0; +0x08 FUN_800E41CC)
```

---

## 4. FASE 3 — CORREÇÃO DO TEARDOWN

### 4.1 Fatos (C)

`FUN_80074C4C` (`decomp_002.c:12390-12419`):

1. retira o nó pendente de `0x8046AD9C`;
2. `FUN_8007AFF0(&DAT_8046AD74, obj+0x15C)` (remove da lista);
3. `vtable+0x18 = FUN_800B29B0`;
4. `vtable+0x08 = FUN_800E41CC → FUN_800AF8A0` (libera modelo/subobjetos/memória).

`FUN_800B29B0` (`decomp_004.c:12207-12246`):
- se `vtable+0x140() != 0`:
  - `vtable+0x144(obj,0)`;
  - `FUN_8006D7CC(pool[0])` se pool[0] != 0;
  - **`DAT_80571140 = 0`** (`:12219`);
- libera 7 subobjetos `+0x593`;
- `DAT_8049E470[idx]--` (`:12239`).

**`DAT_8049E2E0[idx]` não é decrementado** em nenhum lugar (grep exaustivo do
decomp: só incremento no construtor).

### 4.2 Proposta de correção (não executar)

**Correção mínima (preserva 100% o comportamento com 1 jogador):**

```
em FUN_800B29B0, substituir:
    DAT_80571140 = 0;
por:
    if (DAT_80571140 == param_1) DAT_80571140 = 0;
```
Com um único jogador a condição é sempre verdadeira → comportamento idêntico.
Com dois, destruir P2 não apaga P1.

**Correção complementar (simetria de contador):**

```
if (param_1[0x368] >= 0) DAT_8049E2E0[param_1[0x368]]--;
```
Muda um valor que hoje vaza; deve ser tratada como correção separada e validada
(a rigor, não preserva o comportamento original do contador, mas corrige um bug).

**Recursos:** manter o refcount (modo 0) na liberação quando outro usuário
existir; o modo 1 do despawn continua proibido como rollback.

---

## 5. FASE 4 — ARQUITETURA FINAL

| Critério | A. Dois Player Objects completos | B. Original + segunda instância | **C. Original + segundo personagem com estado físico/visual/input próprios, compartilhando o mundo** |
|---|---|---|---|
| Evidência | fábrica múltipla, lista genérica, ação stateless (FE) | idem | idem + canal KPAD nativo |
| Globais a contextualizar | `DAT_80571140`, `DAT_805711C8`, bitmap, `+0x3314` | idem | idem |
| Duplicar | tudo do Player | estado físico e visual | estado físico, visual, input, ação corrente |
| Compartilhar | mundo, câmera, tabela de ações | idem | mundo, câmera, tabela de ações |
| Risco P1 | médio-alto | médio-alto | médio (escopo restrito) |
| Transições de área | P | P | P (precisa de registro por instância) |
| Menor prova | update + teardown seguros | idem | idem + canal 1 |

**Escolhida: C.** É a formulação mais estreita e compatível com as evidências:
reaproveita o máximo do Player original, duplica só o que é por jogador e mantém
o mundo compartilhado. A ainda é uma generalização de C; B é redundante com C.

**Funções a modificar (candidatas):**
- `FUN_800B29B0` (identidade no teardown);
- nó de update de `FUN_8005A4F0/A814` ou um hook que escope `DAT_80571140`;
- `RefreshPlayerInputPointers`/`FUN_800A8424` (índice de canal);
- `FUN_80075094`/`FUN_800EB4F0` (criação e registro do 2º Player);
- `FUN_800C0B1C` (fonte do stick por escopo, sem alterar a lógica).

**Globais a contextualizar:** `DAT_80571140`, `DAT_805711C8`, `DAT_805711CC`,
`0x8049287E`, `DAT_805711C0+0x3314`.

**Estruturas a duplicar:** instância `0x16A8` do Player; estado de input por
canal (já existe: 4 blocos KPAD); nó/modelo/animação por instância.

**Sistemas que continuam compartilhados:** mundo, colisão de mapa, câmera (1
alvo), framebuffer, tabela de ações (FE), fila de eventos com monitoramento.

---

## 6. FASE 5 — PLANO DE IMPLEMENTAÇÃO POR MARCOS

Cada marco só pode ser executado com autorização específica e evidência de
reversão.

### Marco 1 — Segunda instância criada sem interferir em P1

- Ação: criar o 2º Player pela fábrica (índice distinto), **sem** trocar
  `DAT_80571140`, e destruí-lo. Como `FUN_80075094` sempre sobrescreve o global,
  o registro teria de ser manual (`FUN_8007B03C` + `objeto+0x15C`) ou o global
  salvo/restaurado em volta da chamada.
- Sucesso: P1 segue jogável; contadores consistentes (exceto o vazamento
  conhecido); sem crash; P1 permanece intacto por N minutos.
- Falha: crash, corrupção de P1, contador negativo, recurso liberado
  prematuramente.

### Marco 2 — Segunda instância atualizada

- Ação: escopar `DAT_80571140` em torno do update do 2º Player (fases 2/4).
- Sucesso: o 2º Player muda posição/yaw/ação só sob escopo e P1 não muda.
- Falha: reentrância, P1 atualizado com estado do P2, deadlock.

### Marco 3 — Segundo controle físico independente

- Ação: escopar `DAT_805711C8=1` + `RefreshPlayerInputPointers()` em torno da
  leitura de input do P2; ler `0x803C0880+0x58/+0x5C`.
- Sucesso: P2 move na direção do controle 2 enquanto P1 responde ao 1.
- Falha: canal 1 sem dados, stick compartilhado, índice não restaurado.

### Marco 4 — Personagem visível

- Ação: garantir modelo/nó do 2º Player na árvore de render e no corpo correto.
- Sucesso: dois corpos visíveis e animados independentemente.
- Falha: um corpo, corpo invisível, modelo compartilhado, crash de render.

### Marco 5 — Interação com o mundo compartilhado

- Ação: dois Players em cena, colisões, NPCs e eventos por P1.
- Sucesso: ambos colidem com o mapa, NPCs reagem corretamente, eventos não
  quebram.
- Falha: colisão cruzada, evento consumido por P2, corrupção de pool.

### Marco 6 — Transições de área e estabilidade

- Ação: transição com 2 Players; verificar reconstrução por slot.
- Sucesso: nenhum dangling pointer, ambos os Players reconstruídos ou 2º
  recriado, sem vazamento, P1 estável após 10+ transições.
- Falha: P2 some permanentemente, P1 corrompido, refcount negativo.

---

## 7. MATRIZ DE VIABILIDADE

| Subsistema | P1 e P2 coexistem? | Evidência | Bloqueio |
|---|---|---|---|
| Alocação | **CONFIRMADO** | heap por classe | — |
| Construtor | **FORTE EVIDÊNCIA** | contadores por índice | mesmo índice colide |
| Registro | **CONFIRMADO** | lista genérica | — |
| Update | **PENDENTE** | gate `+0x9C` sem escritor | runtime |
| Movimento | **FORTE EVIDÊNCIA** | `FUN_800B4428` por instância | escopo do global |
| Física | **FORTE EVIDÊNCIA** | colisão de mapa compartilhada | colisão entre Players |
| Animação | **FORTE EVIDÊNCIA** | handles por instância | recursos compartilhados |
| Renderização | **FORTE EVIDÊNCIA** | nó por instância | inscrição não provada |
| Ações | **FORTE EVIDÊNCIA** | métodos stateless (FE) | ~24 métodos não decompilados |
| Recursos | **FORTE EVIDÊNCIA** | refcount | liberação modo 1 |
| Destruição | **PENDENTE/REFUTADO** | zera global; contador vaza | correção necessária |
| Transição de área | **PENDENTE** | reconstrução por slot | ciclo de vida do 2º |

---

## 8. EVIDÊNCIAS (ARQUIVO, LINHA, ENDEREÇO)

- Ações: `FUN_8016CFE4` (`decomp_012.c:5319-5436`); tabela `0x804BF068`,
  índice `0x804BF190`, vtables `0x8036DB10..0x8036E0F4`; análise de métodos por
  varredura de escritas (`param_1` × `param_2`).
- Update: `FUN_8005A4F0` (`decomp_001.c:15334-15465`, Player `15401-15402`,
  lista `15413-15414`); `FUN_8005A814` (`:15471-15543`, Player `15496-15497`,
  lista `15523-15524`).
- Gate: `piVar3[0x27] < 0`; escritores `FUN_80061FF8` e `FUN_800AFB38`; varredura
  Capstone de bit 31 em `+0x9C` = 0 sítios.
- Teardown: `FUN_80074C4C` (`decomp_002.c:12390-12419`);
  `FUN_800B29B0` (`decomp_004.c:12207-12246`, `DAT_80571140 = 0` em `:12219`,
  `DAT_8049E470` em `:12239`).
- Fábrica: `FUN_800EB4F0` (`decomp_006.c:11045+`);
  `FUN_800AFB38` (`decomp_004.c:9990-10178`, contadores `:10067-10072`);
  `FUN_8007E210` (`decomp_002.c:19152-19161`).
- Registro: `FUN_8007B03C` (`decomp_002.c:16500-16517`),
  `FUN_8007AFCC` (`:16457-16473`), `FUN_8007AEDC` (`:16420-16453`).
- Input: `ReadAllControllerChannels` (`0x80043290`), `ProbeControllerType`
  (`0x80043540`, escrita do stick `0x800435A4/AC`), `GetPlayerInputStruct`
  (`decomp_000.c:16345-16361`), `RefreshPlayerInputPointers`
  (`decomp_004.c:3753-3803`).

---

## 9. LIMITAÇÕES

- Análise estática: não prova coexistência funcional, canal 1 ativo nem corpo visível.
- ~24 métodos de ação não foram decompilados (classificação FE, não C).
- O bit 31 de `+0x9C` exige leitura em runtime.
- Chamadas por ponteiro de função e módulos REL não estão no dump.

---

## 10. PRÓXIMA IMPLEMENTAÇÃO MÍNIMA

**Marco 1 (proposto, não executado):** criar uma segunda instância do Player pela
fábrica com um índice de registro distinto, mantendo `DAT_80571140` apontando
para P1, e destruí-la pelo caminho normal, com o teardown corrigido por identidade
(`if (DAT_80571140 == param_1)`).

Isso prova, com o menor número de alterações, se o ciclo de vida de duas
instâncias é seguro antes de envolver update, input e render.
