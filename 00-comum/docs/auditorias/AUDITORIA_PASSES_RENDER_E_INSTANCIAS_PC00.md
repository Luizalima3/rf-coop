# AUDITORIA DE PASSES DE RENDERIZAÇÃO E INSTÂNCIAS PC00

> **Data:** 13/12/2026 · **Natureza:** análise estática + leitura somente.
> Nenhuma escrita na RAM, hook, patch, spawn ou commit.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> R = REFUTADO · P = PENDENTE.

---

## 1. PIPELINE DE RENDERIZAÇÃO (C para os corpos lidos)

```
FUN_800318A8(raiz, máscara)
  bit 1 → FUN_800317E0(raiz, lista +0x78)
  bit 2 → FUN_800317E0(raiz, lista +0x80)
  bit 4 → FUN_800317E0(raiz, lista +0x88)
     FUN_800317E0: para cada entrada → callback +0x5C(pai, entrada)  [1× por entrada]
        callback do corpo = 0x8007C164
           → geometria = entrada+0x38 → +0x1C
           → testa visibilidade (DAT_805706F8 / FUN_8007B7CC)
           → FUN_80031620(pai, entrada, geometria)
           → material (+0x44) se não nulo
           → FUN_8003A22C(geometria, ...)
  FUN_80031620:
     → para cada osso (geometria+0x1E contagem, +0x20 índices)
        calcula matrizes (tabelas +0x38/+0x3C)
     → FUN_8004CC20(0, matriz)   [submissão]
```

- Nenhum laço repete a mesma entrada dentro de `FUN_800317E0` (C).
- As listas `+0x80` e `+0x88` estão vazias para PC00 e PC07 (C por leitura).

## 2. MÚLTIPLOS PASSES

| Verificação | Resultado |
|---|---|
| Segunda travessia via `FUN_80064B98` | **NÃO**: 3 chamadas por ator por frame (máscaras `0x1`, `0x2`, `0x4`) nos dois intervalos completos medidos; só `0x1` tem entradas. |
| Segunda câmera / matriz espelhada | **Nenhuma evidência encontrada** nos corpos lidos; a câmera por cena é uma tabela única (`DAT_803D18C8 + cena*0x6D0`). |
| Render-to-texture / viewport secundário / cópia de comandos | **Não pesquisado até o fim** (P). |
| Segundo passe usando OUTRO caminho (sem `FUN_80064B98`) | **Não excluído** (P). |

Um segundo passe por outro caminho não foi descartado, mas também **não há
evidência de código** para ele até aqui.

## 3. OUTRAS INSTÂNCIAS PC00

| Busca | Resultado |
|---|---|
| Callback de corpo `0x8007C164` em MEM1+MEM2 | 5 ocorrências: 1 em tabela estática do DOL; `PC00_B` e `PC00_S` da raiz `0x929FC940`; `PC07N_L` do Raguna; `PC07N_L` do slot 5. |
| Esqueleto `PC00_B` (`0x919233C0`) | 1 referência (raiz `0x929FC940`). |
| Raiz `0x929FC940` | 4 detentores: `slot0+0x70`, nó `+0xC0`, entradas `[0]` e `[8]` (`+0x30`). |
| Outras raízes PC00 | **Nenhuma encontrada** pela varredura do callback e do esqueleto (não é prova de inexistência por outros caminhos). |

`PC00_S` foi identificado como parte do corpo (bounding box 47×51×31 contra
160×159×42 do corpo inteiro), não como segundo personagem.

## 4. RELAÇÃO COM A CAPTURA

| Entidade | Posição (mundo) | Modelo |
|---|---|---|
| Slot 0 / raiz PC00 | (-150.5, 1, 800.4) | `PC00` (10 entradas) |
| Slot 5 | (72, 1, 323) | `PC07N_L` |
| Slot 7 (Raguna) | (52, 1, 323) | `PC07N_L` |

Não há dados que atribuam a figura parada a um ponteiro: o slot 0 contém o modelo
PC00 e os slots 5/7 são PC07; **não foi provado** que nenhum outro sistema possa
apresentar uma figura com aparência semelhante. A identidade visual depende da
imagem, que não pode ser interpretada por mim.

**Discrepância de coordenadas (registrada):** o PC00/slot 0 está em
`(-150.5, 1, 800.4)`, muito distante do Raguna `(52, 1, 323)` e do slot 5
`(72, 1, 323)`. Isso levanta a questão de se a raiz PC00 identificada é realmente
a Eunice da captura; a interpretação das transformações pode precisar de revisão.

## 5. RESULTADO

| Possibilidade | Evidência favorável | Evidência contrária | Estado |
|---|---|---|---|
| `PC00_B` e `PC00_S` serem duas Eunices completas | duas entradas desenháveis na mesma raiz | `S` é parte (bbox 47×51×31); hierarquia compartilhada | **REFUTADO** |
| Segunda raiz PC00 usando o callback `0x8007C164` na varredura realizada | — | 5 ocorrências: 1 estática e 2 entradas da mesma raiz | **NÃO ENCONTRADA** |
| Segunda instância PC00 por qualquer caminho do jogo | — | a busca cobriu callback de corpo e esqueleto, não todos os caminhos | **PENDENTE** |
| Reflexo | nenhuma | nenhum código de reflexo encontrado; medição mostra uma travessia | **PENDENTE** (sem evidência) |
| Segunda câmera | nenhuma | uma tabela de câmera por cena | **PENDENTE** (não evidenciado) |
| Outro caminho de desenho | variantes de `FUN_800318A8` existem para outros sistemas | nenhuma recebe a raiz PC00 nas referências encontradas | **PENDENTE** |

## 6. O QUE FALTA PARA CONCLUIR

1. Interpretação visual da captura (usuário).
2. Verificação de viewport/render-to-texture e de cópia de comandos de desenho (P).
3. Uma cadeia verificável entre uma estrutura identificada e a imagem - hoje
   inexistente.

Nada foi declarado sobre a origem da segunda Eunice além do que as evidências
sustentam.

---

# ADENDO 13/12/2026 — PASSES GX E CONFIGURAÇÃO DE CÂMERA

## A1. Funções revalidadas (chamadores literais)

| Função | Chamadores encontrados | Observação |
|---|---|---|
| `FUN_8004CC20(modo, matriz)` | `FUN_80031620` (desenho por entrada: `param_2+0x50` ou nulo), `FUN_8004C888`, `FUN_8004D368` | Carrega matrizes (`DAT_803C6378/63A8` via `FUN_802544A0/F0` + `FUN_80254548`); não submete geometria. |
| `FUN_8004CA7C(modo)` | `FUN_80035958` (1→0), `FUN_80036120` (1→0), `FUN_80036418` (1→0), `FUN_8003ABC0` (0), `FUN_8004EAC0` (1) | Grava `DAT_803C6300` e configura projeção/viewport do conjunto `DAT_803C6308/6348`. |
| `FUN_802543B0` | `FUN_8004CA7C`, `FUN_8003BF74`, `FUN_800481F8` | Carrega projeção. |
| `FUN_802539E0` | `FUN_8004CA7C`, `FUN_8004E090/E114/E22C/E310` | Viewport/scissor. |
| `FUN_8003A22C` | (chamada por `FUN_8007C164`) | Streaming de vértices: `FUN_802544A0(param_2+i)` e `FUN_802544F0(param_3+i)` por grupo. |
| `DAT_803C6300` | escritores: **somente** `FUN_8004CA7C` (`0` ou `param`) | Modo de projeção/câmera. |

## A2. Tabela

| Caminho | Função | Evidência | Frequência estática possível | Estado |
|---|---|---|---|---|
| Projeção | `FUN_8004CA7C` → `FUN_802543B0` | `decomp_001.c:3875-3897`; chamadores acima | 1 por configuração de câmera (há 5 chamadores) | **CONFIRMADO** o caminho; multiplicidade por frame **P** |
| Viewport/scissor | `FUN_8004CA7C` → `FUN_802539E0`; também `FUN_8004E090..E310` | `decomp_001.c:3892, 4941-5082` | 1 por passe de câmera + usos específicos | **CONFIRMADO** o caminho; valores por passe **P** |
| Matriz de desenho | `FUN_80031620` → `FUN_8004CC20` | `decomp_000.c:1127,1139` | 1 por entrada desenhada | **CONFIRMADO** |
| Submissão de geometria | `FUN_8003A22C` ← `FUN_8007C164` | `decomp_000.c:8775-8808` | 1 por entrada com callback de corpo | **CONFIRMADO** |
| Segundo passe | múltiplos chamadores de `FUN_8004CA7C` | nenhuma evidência de 2ª travessia da mesma raiz | possível, não demonstrado | **PENDENTE** |
| Caminho alternativo PC00 | variantes de `FUN_800318A8` | nenhuma recebe `0x929FC940` nas referências encontradas | possível | **PENDENTE** |

## A3. Respostas

1. **Existe evidência estática de um segundo passe?**
   **Não conclusiva.** Existem vários contextos de configuração de câmera
   (`FUN_80035958/36120/36418/3ABC0/4EAC0`), mas nenhum foi demonstrado como
   segundo passe sobre a **mesma** raiz. A medição anterior (3 chamadas por ator
   por frame, só a máscara `0x1` com entradas) não mostrou segunda travessia.

2. **Existe evidência de submissão repetida da mesma raiz?**
   **Não.** Uma raiz PC00; uma travessia efetiva por frame nos intervalos
   medidos; nenhum segundo caminho recebendo `0x929FC940`.

3. **Câmera e viewport permitem distinguir passes?**
   **Em princípio, sim** (`DAT_803C6300` e os parâmetros de `FUN_802539E0` mudam
   por configuração), mas não foi mapeado um segundo conjunto distinto dentro do
   mesmo ciclo. **PENDENTE.**

4. **O que exigiria runtime?**
   Contar `FUN_8004CA7C`/`FUN_802539E0` por frame e registrar `DAT_803C6300` e os
   valores de viewport; verificar se há dois valores distintos no mesmo quadro;
   correlacionar com a imagem.

## A4. Limitações

- Não foi feita a leitura integral de `FUN_8004CC20`, `FUN_8003A22C` e dos
  escritores do FIFO `0xCC008000`; o que está acima é o fluxo de chamadores.
- Contagens por frame não foram medidas para essas rotinas.
- A discrepância de coordenadas do PC00 continua sem explicação.

---

# ADENDO 2 (13/12/2026) — RECONCILIAÇÃO DE CHAMADORES

## B1. FUN_8004CC20: divergência resolvida

A lista completa de chamadores diretos é:

| Chamador | Contexto | Argumentos |
|---|---|---|
| `FUN_80031620` | desenho por entrada (corpo) | `(0, entrada+0x50)` ou `(0, NULL)` |
| `FUN_8004C888` | configuração de matriz | `(0, NULL)` |
| `FUN_8004D368` | configuração de matriz | `(0, NULL)` |
| **`FUN_8007BF90`** | callback de acessório (vtable 0x5C) | matriz escolhida por tipo (`param_4+0x37`, casos 0-5) |

**Correção da rodada anterior:** a varredura que não listou `FUN_8007BF90` estava **truncada**. O documento `CAMERA_DUPLA_PIPELINE_06_12.md` está correto nesse ponto (CONFIRMADO). `FUN_8007BF90` carrega matriz para o desenho do acessório; **não é projeção de câmera** nem submissão de personagem.

## B2. Contextos de FUN_8004CA7C

| Chamador | Chamado por | Argumento a CA7C | `DAT_803C6300` | Contexto |
|---|---|---|---|---|
| `FUN_80035958` | `FUN_80035BD4` (`DAT_803A3E80/8A`) | `1` e `0` | `1`/`0` | configuração/restauração de render |
| `FUN_80036120` | `FUN_80036518` | `1` e `0` | `1`/`0` | desenho (par 1→0) |
| `FUN_80036418` | `FUN_80036518` | `1` e `0` | `1`/`0` | desenho (par 1→0) |
| `FUN_8003ABC0` | `FUN_8003C934`, `FUN_8003CE24` (frame), `FUN_800412E8`, `FUN_8004180C` | `0` | `0` | restauração/estado padrão, amplamente chamado |
| `FUN_8004EAC0` | `FUN_8005AA0C` (despachante de fase) | `1` | `1` | dentro do ciclo por frame |

`DAT_803C6300` só recebe `0` ou `1`: é **modo de projeção** (perspectiva/orto ou equivalente), não identificador de passe.

## B3. FUN_802543B0

Chamadores: `FUN_8004CA7C` (projeção do conjunto `DAT_803C6308`), `FUN_8003BF74` e `FUN_800481F8` (com `afStack_48`/`afStack_60`, seu próprio argumento de matriz). São **conjuntos de projeção distintos**, mas não foi provado que pertençam à mesma cena/ciclo; nenhuma evidência de câmera auxiliar.

## B4. FUN_802539E0

| Chamador | Argumentos observados | Leitura |
|---|---|---|
| `FUN_8004CA7C` | `(dVar1, dVar1, dVar1, dVar1, 0, local_18)` | quatro bordas iguais a um valor calculado; flags 0 |
| `FUN_8004E090/E114/E22C/E310` | `(DAT_803C659C, DAT_803C65A0, ..., +0x38 do objeto)` | região dependente do objeto |

São **regiões diferentes** em funções diferentes; se ocorrem no mesmo ciclo é **PENDENTE**.

## B5. Submissão × carregamento de matriz

- Submissão de geometria: `FUN_8003A22C` (chamada por `FUN_8007C164`).
- Carregamento de matriz: `FUN_8004CC20` (`FUN_80031620`, `FUN_8004C888`, `FUN_8004D368`, `FUN_8007BF90`).
- `FUN_8007BF90` é matriz de acessório, **não** submissão de personagem.

## B6. Respostas

1. **Dois contextos de projeção no mesmo ciclo?** Não demonstrado. Existem modos 0/1 alternados em vários chamadores; nenhum par foi provado dentro do mesmo ciclo de cena. **P.**
2. **Dois conjuntos de viewport/scissor no mesmo ciclo?** **P.** Há regiões distintas em funções distintas; o agrupamento temporal é desconhecido.
3. **Caminho alternativo de submissão para PC00?** Não encontrado até aqui. **P.** (a busca por callback não cobre todos os caminhos).
4. **Algum caminho pode renderizar de novo a mesma raiz?** Não demonstrado; a medição mostrou uma travessia efetiva por frame nos intervalos observados.
5. **Medição de runtime necessária:** contar `FUN_8004CA7C` e `FUN_802539E0` por frame, registrar `DAT_803C6300` e os seis parâmetros de viewport, e verificar se há dois valores distintos no mesmo quadro.

## B7. Tabela final

| Chamador | Função GX | Contexto | Valores/parâmetros | Relação com o render principal |
|---|---|---|---|---|
| `FUN_8004CA7C` | projeção/viewport | modo de câmera | `0`/`1`, bordas iguais | compartilhada; multiplicidade por frame P |
| `FUN_8004E090/E114/E22C/E310` | viewport/scissor | por objeto | `DAT_803C659C/65A0` + objeto | região distinta; sobreposição P |
| `FUN_80031620` | matriz de desenho | por entrada | `entrada+0x50`/NULL | parte do desenho normal |
| `FUN_8007BF90` | matriz de acessório | acessório | matriz por tipo | parte do desenho normal |
| `FUN_8003A22C` | submissão de vértices | corpo | geometria+índices | submissão efetiva |
| Segundo passe | — | — | — | **não evidenciado** |

## B8. Correção documental (13/12): FUN_8007BF90 não é "sistema de acessórios"

A classificação de `FUN_8007BF90` como callback de acessório é **parcial** e foi
corrigida. `FUN_8007C218` mostra que a seleção é:

```
entrada+0x38 == 0           → NULL (sem geometria)
(entrada+0x34 & 0x100) == 0 → FUN_8007BF90  (caminho NÃO skinned)
senão                      → FUN_8007C164  (caminho skinned)
```

`FUN_8007BF90` submete geometria por `FUN_8003A404`/`FUN_8003A8C0` e carrega
matriz por `FUN_8004CC20`; é o caminho genérico não skinned usado por olhos,
face, contornos, arma **e por partes de qualquer personagem** — não um
subsistema de acessórios. Detalhe:
`investigacao/INVENTARIO_ENTIDADES_FUN_8007BF90.md`.
