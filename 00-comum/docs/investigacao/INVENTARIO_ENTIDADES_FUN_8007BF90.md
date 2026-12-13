# INVENTÁRIO DAS ENTIDADES QUE USAM FUN_8007BF90

> **Data:** 13/12/2026 · **Natureza:** análise estática (decomp + XREFs) e leitura.
> Nenhuma escrita na RAM, hook, patch ou commit.
> **Legenda:** C = CONFIRMADO ESTATICAMENTE · CR = CONFIRMADO EM RUNTIME ·
> FE = FORTE EVIDÊNCIA · H = HIPÓTESE · NI = NÃO INVESTIGADO ·
> NE = NÃO ENCONTRADO NA BUSCA REALIZADA · R = REFUTADO.

---

## 1. OBJETIVO E ESCOPO

Investigar `FUN_8007BF90`, quem a utiliza, o que desenha, e se alguma entidade
usuária pode corresponder às duas figuras femininas observadas na captura.
Não implementa nem altera o renderizador.

## 2. HEAD ANALISADO

`a9a4633f710b2ff4941d95ccdfabd48ab0320ad1` ("fase f"), branch `main`.

## 3. FUNÇÕES E ARQUIVOS EXAMINADOS

`FUN_8007BF90`, `FUN_8007C164`, `FUN_8007C218`, `FUN_8007C250`,
`FUN_8007B204/B504/B894/B9FC/BB88/BCA8/BE18/BE9C`, `FUN_80031620`,
`FUN_8003A22C`, `FUN_8003A404`, `FUN_8003A8C0`, `FUN_8004CC20`
(`decomp_002.c`, `decomp_000.c`, `decomp_001.c`), `data5`/`text1`.
Documentos: `CAMERA_DUPLA_PIPELINE_06_12.md`, `CAMINHO_DESENHO_DECOMP_06_12.md`,
`AUDITORIA_PASSES_RENDER_E_INSTANCIAS_PC00.md`.

## 4. FUN_8007BF90 (C para o corpo)

`void FUN_8007BF90(undefined8 param_1, double param_2, undefined4 param_3, int param_4)`
(`decomp_002.c:17427-17504`), onde `param_4` é a entrada do modelo.

1. `iVar4 = *(*(param_4+0x38)+0x1C)` → geometria.
2. `pfVar5` = matriz base: `param_4+0x54` se `+0x40 == 0`, senão
   `*(*(param_4+0x40)+0x20)+0x40`.
3. `cVar1 = *(char*)(param_4+0x37)` seleciona a transformação:

| `+0x37` | Função | Papel |
|---|---|---|
| -1..0 | nenhuma (usa `param_4+0x50`) | identidade |
| 1 | `FUN_8007B894` | transformação 1 |
| 2 | `FUN_8007B9FC` | transformação 2 |
| 3 | `FUN_8007BB88` | transformação 3 |
| 4 | `FUN_8007BCA8` | transformação 4 |
| 5 | `FUN_8007BE18` | transformação 5 |
| > 5 | NULL | sem transformação |

4. `FUN_8007BE9C(param_4, matriz)`.
5. `FUN_8004CC20(0, matriz)` → **carrega matriz** no GX.
6. Material `+0x44` → `FUN_8003DD7C`.
7. **Submissão de geometria:** se `+0x40 == 0` → `FUN_8003A404(geometria)`;
   senão → `FUN_8003A8C0(uVar7, param_2, geometria)`.
8. Restaura material (`FUN_80040128`, `FUN_8003DD7C(0,0)`).

**Conclusão:** `FUN_8007BF90` **desenha geometria** (submissão por
`FUN_8003A404`/`FUN_8003A8C0`), além de carregar matriz. Não é "apenas matriz".
Diferença em relação a `FUN_8007C164`: este usa `FUN_80031620` (matrizes por osso)
e `FUN_8003A22C` (streaming de vértices) — caminho **skinned**; `FUN_8007BF90` é
o caminho **não skinned**, com transformação escolhida por `+0x37`.

## 5. FUN_8007C218 (C)

`undefined *FUN_8007C218(int param_1)` (`decomp_002.c:17539-17549`):

```c
if (*(int *)(param_1 + 0x38) == 0) return NULL;          // sem geometria
if ((*(ushort *)(param_1 + 0x34) & 0x100) == 0) return FUN_8007BF90;
return FUN_8007C164;
```

- `+0x34 & 0x100` = flag que seleciona o caminho skinned.
- Instalação: `FUN_8007C250` chama `FUN_8007C218` (`bl` em `0x8007C270`);
  `FUN_8007C250` grava o callback na entrada (`+0x5C`).
- Pode mudar durante a execução se `+0x34` mudar antes de nova instalação.

## 6. INVENTÁRIO DOS CHAMADORES

| Chamador | Endereço | Tipo | Contexto |
|---|---|---|---|
| nenhum `bl` direto | varredura de `text1` | NE | `FUN_8007BF90` só é usado como ponteiro de callback |
| `FUN_8007C218` | `0x8007C218` | retorna o ponteiro | único seletor |
| `FUN_8007C250` | `0x8007C250` (`bl` `0x8007C270`) | instala `+0x5C` | montagem da entrada |

## 7. INVENTÁRIO DAS ENTIDADES USUÁRIAS (C/FE)

Toda entrada de modelo com `+0x38` válido e **sem** bit `0x100` em `+0x34`.

| Entidade/estrutura | Origem | Callback | Modelo/geometria | Transformação | Contexto | Evidência |
|---|---|---|---|---|---|---|
| `PC00_EYE00/01`, `PC00_F`, `PC00_OL1/2`, `PC00_OR1/2`, `PC00_W` | raiz `0x929FC940` | B90 | PC00 (`+0x38`) | `+0x37` | partes do modelo Eunice | C |
| `PC00_B`, `PC00_S` | idem | **C164** | PC00 | skinned | corpo/parte | C |
| `NPC_GOODS_01..08`, `PC07N_L_EYE0` | raiz Raguna | B90 | PC07 | `+0x37` | partes do modelo Raguna | C |
| `PC07N_L` | idem | **C164** | PC07 | skinned | corpo | C |
| demais personagens | várias raízes | B90/C164 | vários | — | mesmo esquema | FE |

**Correção documental:** `FUN_8007BF90` **não** é um "sistema de acessórios".
É o callback **genérico não skinned** de qualquer entrada de modelo. O termo
"acessório" era uma descrição parcial (usado por olhos, contornos, face, arma),
não uma classificação do sistema. Registrado como adendo à auditoria anterior.

## 8. COMPARAÇÃO FUN_8007BF90 × FUN_8007C164

| Aspecto | FUN_8007BF90 | FUN_8007C164 |
|---|---|---|
| Seleção | `+0x34 & 0x100 == 0` | `+0x34 & 0x100 != 0` |
| Transformação | `+0x37` (0-5) | esqueleto por osso |
| Matrizes | `FUN_8004CC20` | `FUN_80031620` |
| Submissão | `FUN_8003A404`/`FUN_8003A8C0` | `FUN_8003A22C` |
| Material `+0x44` | sim | sim |
| Pode desenhar entidade completa? | **Sim, se o modelo não for skinned** | sim, se skinned |

## 9. RELAÇÃO COM A CAPTURA

- Uma figura feminina **completa** exige uma entrada de corpo (`FUN_8007C164`) do
  modelo correspondente. `FUN_8007BF90` desenha partes.
- A única instância PC00 tem 1 corpo (`PC00_B`) e 1 parte com callback de corpo
  (`PC00_S`); não há segunda instância.
- Portanto **nenhuma entidade B90 identificada pode, sozinha, ser uma segunda
  Eunice completa**. Isso não exclui um objeto B90-only de outro modelo.
- A Figura parada continua **sem correspondência comprovável**. **P.**

## 10. TABELA DE EVIDÊNCIAS

| Afirmação | Classificação | Evidência |
|---|---|---|
| B90 submete geometria | C | `FUN_8003A404`/`FUN_8003A8C0` em `17494/17497` |
| B90 é o caminho não skinned | C | `FUN_8007C218` |
| `+0x34 & 0x100` seleciona C164 | C | `17545-17548` |
| Nenhum `bl` direto para B90 | C (busca em `text1`) | varredura |
| B90 = "acessório" | **R** (descrição parcial) | partes de corpo também usam |
| Segunda Eunice = entidade B90 | P | sem cadeia |

## 11. LIMITAÇÕES

- Busca por callback/XREF literal; chamadas por ponteiro e módulos REL não cobertos.
- Entradas vivem no heap; a enumeração depende de raízes conhecidas.
- A imagem da captura não foi interpretada por mim.

## 12. PENDÊNCIAS

- **Runtime:** inventariar todas as entradas B90 ativas (mesh + tipo `+0x37`) e
  comparar com as figuras visíveis; contar viewport/câmera por frame.
- **Ghidra:** geometria `+0x38` de outras entidades; conteúdo dos modelos PC00.
- **Imagem:** confirmar a posição relativa das duas figuras.

## 13. PRÓXIMA TAREFA RECOMENDADA

Inventariar em runtime todas as entradas ativas com callback B90 (modelo, tipo e
posição) e cruzar com a captura, para decidir se a figura parada é uma entrada
B90 de outro modelo ou uma segunda transformação do PC00.
