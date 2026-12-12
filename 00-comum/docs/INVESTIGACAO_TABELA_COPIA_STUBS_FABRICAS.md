# INVESTIGAÇÃO — TABELA DE CÓPIA DE CÓDIGO E STUBS DAS FÁBRICAS

**Data:** 13/12/2026 · **Tipo:** Estática (main.dol + Capstone) · **Somente leitura**

---

## 1. Tabela completa decodificada

Registros de 12 B a partir de `0x80021C30` (continua além de `0x80021D20`; nenhum
terminador encontrado até lá):

| Endereço | Campo 1 (fonte) | Campo 2 (tamanho) | Campo 3 (destino) |
|---|---|---|---|
| `0x80021C30` | `0x800EA9D8` | `0x114` | `0x8000C424` |
| `0x80021C3C` | `0x800EAAEC` | `0x108` | `0x8000C43C` |
| `0x80021C48` | `0x800EABF4` | `0x108` | `0x8000C454` |
| `0x80021C54` | `0x800EACFC` | `0x108` | `0x8000C46C` |
| `0x80021C60` | `0x800EAE04` | `0x114` | `0x8000C484` |
| `0x80021C6C` | `0x800EAF18` | `0x108` | `0x8000C49C` |
| `0x80021C78` | `0x800EB020` | `0x114` | `0x8000C4B4` |
| `0x80021C84` | `0x800EB134` | `0xAC` | `0x8000C4CC` |
| `0x80021C90` | `0x800EB1E0` | `0x114` | `0x8000C4D4` |
| `0x80021C9C` | `0x800EB2F4` | `0x114` | `0x8000C4EC` |
| `0x80021CA8` | `0x800EB44C` | `0xA4` | `0x8000C504` |
| `0x80021CB4` | `0x800EB5A0` | `0x64` | `0x8000C50C` |
| `0x80021CC0` | `0x800EB614` | `0x64` | `0x8000C514` |
| `0x80021CCC` | `0x800EB688` | `0x64` | `0x8000C51C` |
| `0x80021CD8` | `0x800EB900` | `0xB0` | `0x8000C524` |
| `0x80021CE4` | `0x800EB9B0` | `0xB0` | `0x8000C52C` |
| `0x80021CF0` | `0x800EBA60` | `0xAC` | `0x8000C534` |
| `0x80021CFC` | `0x800EBB0C` | `0xAC` | `0x8000C53C` |
| `0x80021D08` | `0x800EBBB8` | `0xB0` | `0x8000C544` |
| `0x80021D14` | `0x800EBC68` | `0xB0` | `0x8000C54C` |

## 2. Interpretação dos campos

Ordem **validada**: `(função-fonte, tamanho, destino)`.
- Campo 2 confere com os tamanhos reais das funções: `FUN_800EAE04` = 276 = `0x114`
  (`index.tsv`), `FUN_800EB5A0` = 100 = `0x64`. **CONFIRMADO.**
- Campo 3 cresce em passos regulares de `0x18` (exceções de `0x8`, ex.: `0x8000C4CC → 0x8000C4D4`).
- Campo 1 são funções de código reais em `.text`.

## 3. Disassembly dos destinos

`0x8000C484` (primeiros 32 B): `28 08 00 00 00 00 00 98 00 00 00 10 00 00 00 00 8A 80 00 1F 80 0E 40 34 ...`
- Capstone decodifica apenas a primeira word como instrução válida (`cmplwi r8, 0`); o restante
  não forma instruções válidas.
- **Não é código executável no estado atual.** O conteúdo é estruturado em registros de
  `0x18` B (ex.: word final `0x800E4034`, um ponteiro para a região das fábricas).

## 4. Comparação origem × destino

| Par | Origem (32 B) | Destino (32 B) | Iguais? |
|---|---|---|---|
| `FUN_800EAE04` → `0x8000C484` | `94 21 ff e0 7c 08 02 a6 ...` (prólogo `stwu`) | `28 08 00 00 00 00 00 98 ...` | **NÃO** |

- A cópia **não** ocorreu no DOL: o destino não contém a função.
- Ausência de ajustes de relocação observáveis: não se aplica (não há cópia).
- **NÃO COMPROVADO** que exista transformação ou cópia em runtime.

## 5. Consumidor da tabela

**NÃO LOCALIZADO.** Evidências:
- 0 acessos efetivos ao destino `0x8000C400..0x8000C600` no `.text` (scanner validado).
- 0 ponteiros para esses destinos fora da própria tabela (única ocorrência: `0x80021C68` etc.,
  dentro dela mesma).
- Nenhuma referência ao endereço-base da tabela (varreduras anteriores).

## 6. Evidências de cópia e flush

- Não há evidência de cópia: os destinos não contêm as funções.
- Não há evidência de flush associado a esta tabela: `__init_data` (que faz flush) termina antes.
- O formato `(fonte, tamanho, destino)` é compatível com um mecanismo de cópia+flush
  (**POSSÍVEL**), mas nenhum consumidor foi encontrado no DOL.

## 7. Chamadas aos destinos

**NENHUMA** encontrada: sem `bl/b` diretos, sem endereços carregados para `0x8000C4xx`,
sem ponteiros fora da tabela. Os destinos não são chamados pelo código do DOL.

## 8. Relação com as fábricas

- As entradas da tabela listam as fábricas (`FUN_800EAE04`, etc.) e o array em
  `data5:0x80357474` contém as mesmas funções em sequência.
- **NÃO COMPROVADA** qualquer relação com o seletor das fábricas: nenhum consumidor,
  nenhuma chamada, nenhum índice rastreado.
- Hipótese preservada (não comprovada): tabela de patching/overlay de código usada por um
  módulo REL ou por um carregador fora do DOL.

## 9. Limitações

- Sem REL locais, não é possível verificar uso em módulos.
- A região `0x8000C4xx` pode ser preenchida em runtime; o DOL só mostra o estado estático.
- Não há evidência dinâmica sobre esse mecanismo.

## 10. Próximas etapas

1. Procurar REL originais e verificar referências às tabelas e aos destinos.
2. Decodificar os registros de `0x18` B em `0x8000C4xx` (o ponteiro `0x800E4034` é um elo).
3. Investigar `FUN_800E4034` e vizinhas: podem ser as funções que preenchem esses registros.
4. Se um consumidor aparecer, reconstruir o laço (stride, término, ordem).
