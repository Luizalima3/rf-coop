# INVESTIGAÇÃO DE CHAMADORES INDIRETOS DE FUN_8007DF64

**Data:** 12/12/2026 · **Tipo:** Estática (DOL original + decompilação) · **Sessão:** somente leitura

---

## 1. Objetivo

Descobrir quem chama `FUN_8007DF64`, como ela é alcançada e se representa um caminho
alternativo viável de criação de ator para um segundo personagem controlável.

## 2. Histórico da investigação

- `LOG.md` (seção de 0x8007DF64): já registrava que `FUN_8007DF64` chama `FUN_800622F8`
  e que **nunca foi observada dinamicamente** (10+ continue/12 s no estado carregado).
- `DOCUMENTACAO_TECNICA_COOP.md:259,394`: cadeia `FUN_800F2B5C → FUN_800622F8 → FUN_8005854C`.
- `achados_estaticos.md` A4: `+0x70` escrito por `FUN_800622F8` (0x800623B4).
- Anexo A7 da AUDITORIA_CRIACAO_ATOR: vtable Raguna `0x80363E80`, `+0x48 = FUN_8013DC80`.
- **Nada disso foi repetido**; a investigação abaixo começa onde o LOG parou.

## 3. Arquitetura identificada

O `main.dol` original está presente no repositório e contém TODAS as seções
(text0/text1, data0–data7, incluindo data5 em `0x8034C400..0x8039DE80`).
Isso permitiu varrer branches e ponteiros de função diretamente no binário,
com validação cruzada em funções de chamadores já conhecidos pelo decomp:

| Alvo | Resultado da varredura | Esperado pelo decomp | Confere? |
|---|---|---|---|
| `FUN_800622F8` | `bl` em `0x8007DF94` e `0x800F2B7C` | chamada por `FUN_8007DF64` e `FUN_800F2B5C` | ✅ |
| `FUN_800731EC` | `bl` em `0x80072FF4` e `0x8005CC74` | `FUN_80072D2C` e update por frame | ✅ |
| `FUN_800F2B5C` | `bl` em `0x80066FD4`, `0x80093B0C`, `0x80210560` | `FUN_80066FAC` (NPC), `FUN_80093AD4` (Raguna), +1 | ✅ |

Método validado. O DOL é a fonte autoritativa para referências de código e dados.

## 4. Análise de FUN_8007DF64

`symbols.txt:16171`: `fn_8007DF64 = .text:0x8007DF64; // type:function size:0x1FC`
Decomp: `decomp_002.c:19029-19120`.

- **Assinatura:** `bool FUN_8007df64(...8 params ABI..., int *param_9, undefined4 param_10,
  int *param_11, int *param_12)` — `param_9` = objeto (estrutura grande de ator),
  `param_10` = classe/def, `param_11/param_12` = vetores de posição/rotação.
- **Inicializa dezenas de campos do objeto** (`[0x7b]..[0x9e]`, `[0xA6]..[0xAB]`, etc.).
- **Chama `FUN_800622F8`** (`bl 0x8007DF94`) — a montagem visual com aquisição síncrona
  de L1/L2/L3 (Caminho B).
- Depois chama `FUN_800A8A48` e grava `param_9[0xAC] = 1`, um bit em
  `DAT_8048645C[param_9[0x54]]`, retornando `iVar7 != 0`.
- **NÃO registra o ator na lista** (nenhuma chamada a `FUN_8007B03C` no corpo).
- **NÃO chama o finalizador** `FUN_800731EC`.
- Grava `[0x98] = -1` (offset `+0x260`) e `[0x9A] = 0` (`+0x268`): o construtor deixa
  `+0x260 = 0xFFFFFFFF` e raiz nula. A vida (`+0x260 = 1`) é responsabilidade de outro
  estágio (`FUN_80093AD4` desg).

## 5. Chamadores diretos e indiretos

| Relação | Endereço | Instrução/referência | Classificação |
|---|---|---|---|
| Branch direto para FUN_8007DF64 | — | **nenhum** `b/bl/ba/bla` encontrado em todo o .text | CONFIRMADO (ausência) |
| Vtable `+0x48` | 101 ocorrências (ex.: vtables `0x80350E58`, `0x803542AC`, `0x80357570`) | word = `0x8007DF64`, precedida de 8 bytes zero (header de vtable) | **CONFIRMADA POR REFERÊNCIA DE DADOS** |
| Tabela data1 | `0x8001DC7C` | ponteiro em tabela de dados não identificada | HIPÓTESE |
| Chamada virtual genérica | `FUN_8007e160` (`decomp_002.c:19137`): `(**(code **)(*param_1 + 0x48))(param_1, param_2, param_4, &local_28)` | chamadores de `FUN_8007e160`: `decomp_016.c:12728`, `decomp_004.c:10065` | CONFIRMADA POR ASSEMBLY (a chamada) / contexto HIPÓTESE |

## 6. Tabelas e referências de dados

- `0x803501E8` (vtable do componente embutido `+0x26C`): `00000000 00000000 80070278
  80070918 8007038C 800707E4 80070804 80070828 80070844 8005D1BC 8005B3B8 80062990
  80070820 80070D58 80070E18 80071134 80071038 80070ED8 8007032C 00000000` — é uma
  vtable normal de classe (herança 0/0), **resolvendo a pendência anterior de data5.bin**.
- `0x803500D0` (vtable NPC): `+0x48 = FUN_80066FAC` (confirmado na varredura).
- `0x80363E80` (vtable Raguna): `+0x48 = FUN_8013DC80` (confirmado).
- `FUN_8005CADC`: 2 ponteiros — `data1:0x8001CD7C` e `data5:0x8034FE5C`, este último
  dentro de uma tabela de callbacks `0x8034FE50..0x8034FE60`
  (`8005C5AC, 8005C648, 8005C900, 8005CADC, 8005CB80, 8005CBEC`). Não é vtable com
  header zero: é tabela de funções de um módulo de estado.
- Tabela de defs `0x803369D8` lida do DOL: **as 144 classes válidas têm p=0** →
  `id_L1 = id_L2 = 0` globalmente; `id_L3` individualiza (PC05=12, PC07=16).

## 7. Comparação com o caminho normal de spawn

```
FUN_80072AC4/FUN_80072D2C (fila de loaders, portão de count)
    -> FUN_800731EC (finalizador)
         -> obj->vtable+0x48
              Raguna (0x80363E80): FUN_8013DC80 -> FUN_80093AD4 -> FUN_800F2B5C -> FUN_800622F8
              família das 101 vtables: FUN_8007DF64 -> FUN_800622F8  (direto)
```

`FUN_8007DF64` **é o construtor do caminho normal** para essa família de classes — não
um desvio. O deadlock do reuse-path ocorre ANTES (na fila, `decomp_002.c:11098-11125`)
e afeta qualquer classe, pois L1/L2 id 0 são globais (144/144 classes).

O que é um caminho alternativo real é a **chamada direta ao método virtual `+0x48`**
(comprovada em `FUN_8007e160`), que pula a fila de loaders e executa o Caminho B
síncrono. Ela existe no jogo, mas não há prova de que produza um ator completo,
registrado e visível.

## 8. Comparação com NPCs

- `FUN_80066FAC` (NPC, `0x803500D0+0x48`) também termina em `FUN_800F2B5C` →
  `FUN_800622F8` (mesmo caminho visual de Raguna).
- Como um NPC chega ao `+0x48` (fila normal ou chamada direta) **não está provado**.
- A hipótese de que o fluxo aceita Bianca/PC07 é plausível (mesma classe Raguna), mas
  **não demonstrada**; diferenças de classe, animação, estado e controle continuam
  pendentes.

## 9. Relação com recursos L1/L2/L3

- `FUN_8007DF64` não aciona os loaders L1/L2/L3; a aquisição ocorre dentro de
  `FUN_800622F8` (Caminho B: `FUN_80057FD8`, `FUN_80058314`, `FUN_80058D20`).
- Como todas as 144 classes compartilham L1/L2 id 0, qualquer segundo ator reusa
  essas entradas.

## 10. Evidências e endereços

- DOL: `01-engenharia-reversa/decomp/decomp_ruf/original/main.dol`
  (seções: text1 `0x800308A0`, data5 `0x8034C400`, bss `0x8039DE80..0x80577D40`).
- Branches: `0x8007DF94 -> FUN_800622F8`; `0x800F2B7C -> FUN_800622F8`;
  `0x80093B0C -> FUN_800F2B5C`; `0x80066FD4 -> FUN_800F2B5C`;
  `0x80072FF4 -> FUN_800731EC`; `0x800A444C -> FUN_80072AC4`.
- Ponteiros: 101× `vtable+0x48` = `FUN_8007DF64`; `FUN_8005CADC` em `0x8034FE5C`.
- Scripts de análise (temporários, fora do repo): `varrer_dol_funcoes.py`,
  `confirmar_vtable_48.py`, `ler_defs_ids.py`.

## 11. Limitações

- Não é possível nomear as classes das 101 vtables sem um dump de símbolos maior.
- O consumidor da tabela `0x8034FE50` (quando `FUN_80073584` roda) não foi identificado.
- Ausência de evidência dinâmica: nenhuma execução de `FUN_8007DF64` foi observada.
- `data5.bin` extraído não existe no repo, mas a seção data5 **do DOL** está acessível;
  pendências que dependiam do arquivo extraído podem ser resolvidas pelo DOL.

## 12. Veredicto

**INCONCLUSIVO quanto a "caminho alternativo de criação".** Comprovado: `FUN_8007DF64`
não é chamada por branch direto; é o método `+0x48` de 101 vtables (construtor
compartilhado); existe pelo menos uma chamada virtual direta ao `+0x48` no jogo
(`FUN_8007e160`), que contorna a fila de loaders. Não comprovado: que essa chamada
direta produza ator completo/visível, nem que seja segura para um segundo personagem.

## 13. Próximas ações

1. Rastrear quem consome a tabela `0x8034FE50` (contexto de `FUN_8005CADC`/teardown).
2. Investigar `FUN_8007e160` e seus chamadores (`decomp_016.c:12728`,
   `decomp_004.c:10065`): qual ator constroem e em que estado.
3. Resolver as 101 vtables para classes (offset 0x48 → header → consumidor).
4. Captura somente-leitura de um spawn natural de NPC para ver se a fila ou a chamada
   direta é usada em runtime.
