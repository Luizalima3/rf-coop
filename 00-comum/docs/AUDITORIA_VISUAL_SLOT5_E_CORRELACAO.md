# AUDITORIA VISUAL DO SLOT 5 E CORRELAÇÃO COM A IMAGEM

> **Data:** 13/12/2026 · **Natureza:** leitura somente (Dolphin em execução, sem
> escrita, sem hooks novos, sem criar/destruir atores).
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> R = REFUTADO · P = PENDENTE.

---

## 1. ESTADO DA SESSÃO OBSERVADA

| Item | Valor |
|---|---|
| Dolphin | PID 18848, Rune Factory: Frontier (RUFEMV) |
| Frame | `0x3B46 → 0x3B48` (avançando) |
| `pool[5]` | `0x929E8CE0`, raiz `0x92A07FC0`, vivo `1`, classe `0x23`, def `0x7`, pos `(72, 1, 323)` |
| `pool[7]` | `0x929EA3A0`, raiz `0x92A020C0`, vivo `1`, classe `0x23`, def `0x7`, pos `(52, 1, 323)` |
| Lista de atores | contador `3`, mas **2 nós com ator** (`no[0] → pool7`, `no[1] → pool5`) |
| Distância entre os dois atores | **20 unidades em X** |

Método: shim DME, `read_bytes` somente leitura, 32 bits big-endian para classe e
definição, floats para posição.

---

## 2. COMPOSIÇÃO VISUAL DOS OITO FILHOS (C)

Comparação feita com Raguna original vivo:

| # | Ator criado (slot 5) | Raguna original (slot 7) |
|---|---|---|
| 0 | `NPC_GOODS_01`, cb `8007BF90`, esq `91935180` | idêntico |
| 1 | `NPC_GOODS_03`, `919351F8` | idêntico |
| 2 | `NPC_GOODS_04`, `91935270` | idêntico |
| 3 | `NPC_GOODS_05`, `919352E8` | idêntico |
| 4 | `NPC_GOODS_07`, `91935360` | idêntico |
| 5 | `NPC_GOODS_08`, `919353D8` | idêntico |
| 6 | `PC07N_L`, `91936D28` | idêntico |
| 7 | `PC07N_L_EYE0`, `91936260` | idêntico |

Consequências:

- Os seis `NPC_GOODS_*` **pertencem ao próprio Raguna**; não vêm de Eunice.
- Os ponteiros de esqueleto idênticos indicam **reuso do mesmo recurso L1**
  (id global, refcount 2): o modelo é compartilhado; o que é por ator são as
  transformações/nós.
- **HIPÓTESE REFUTADA:** "definição de personagem incompatível com a classe".
  A composição do ator criado é igual à do Raguna (C).

---

## 3. CRIAÇÃO DO SEGUNDO ATOR (evidência de runtime)

Resultados de duas execuções W4 + `B = 0x08` (procedimento de escrita autorizado,
com backup e reversão):

| Verificação | Resultado |
|---|---|
| Raiz `+0x70` | `0x92A07FC0` (válida) |
| Vivo `+0x260` | `1` |
| Classe `+0xAC` (u32) | `0x23` |
| Mesh do corpo | `PC07N_L` |
| Esqueleto | `0x91936D28` (não nulo, MEM2) |
| Registro na lista | sim (count passou a 2) |
| Raguna original | intacto |

**Correção de ferramenta:** a verificação antiga lia `+0xAC` como **1 byte**
(`00` de `0x00000023`) e declarava falha. Corrigido no commit `5c2f2092` para
leitura de 32 bits, com testes (`00 00 00 23 → 0x23`, `00 00 00 1B → 0x1B`).

**Pendências de ferramenta conhecidas:**

- a checagem da mesh lê `ponteiro+4`; a string completa `PC07N_L` começa em `+0`;
- o critério de sucesso lê `+0x260` cedo demais (pode ser 0 no instante da checagem).

---

## 4. INVARIANTE DO SLOT 5 (C)

- `pool[5]` contém um **objeto pré-alocado** (`0x929E8CE0`) e o slot pode estar
  livre com o word de estado `0`.
- Zerar `pool[5]` **quebra** o caminho de spawn: `Invalid read from 0x00000260,
  PC = 0x80072E00`.
- Critério correto de slot livre: **estado == 0** e ponteiro pré-alocado presente
  (`slot_status` → `"livre"`); ponteiro nulo com estado 0 é **inconsistente**.

---

## 5. CORRELAÇÃO COM A IMAGEM

Captura da mesma sessão:
`00-comum/evidencias/correlacao_slot5_20261213.png` (2.078.081 B, 13/12/2026).

**Limitação:** eu consigo capturar a tela, mas não interpretar o conteúdo visual
da imagem com confiabilidade. Portanto **não posso afirmar qual personagem
aparece em cada posição**.

Dados objetivos que a imagem deve permitir conferir:

- dois atores vivos a 20 unidades de distância em X, ambos classe `0x23`;
- se a "segunda Eunice" estiver **a ~20 unidades do Raguna**, ela corresponderia
  ao slot 5;
- se estiver em outra posição (por exemplo, ao lado do NPC da vassoura), é
  **outro ator** da cena.

**Classificação: INCONCLUSIVO** para a correlação visual. O que está provado é que
o slot 5 é um ator vivo da mesma classe e composição de mesh do Raguna.

---

## 6. PRÓXIMA TAREFA ÚNICA

Com a imagem em mãos (o usuário vê o PNG), confirmar a posição relativa da
"segunda Eunice":

- **a ~20 unidades do Raguna** → o slot 5 é a personagem observada e a
  divergência é de aparência (L3/animação/textura), não de definição;
- **em outra posição** → a Eunice duplicada é outro ator e a hipótese está
  encerrada.
