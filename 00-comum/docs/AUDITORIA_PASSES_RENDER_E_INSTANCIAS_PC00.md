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
