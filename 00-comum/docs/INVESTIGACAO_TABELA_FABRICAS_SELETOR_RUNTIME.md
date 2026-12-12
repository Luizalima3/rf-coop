# INVESTIGAÇÃO — TABELA DE FÁBRICAS E SELETOR RUNTIME

**Data:** 12/12/2026 · **Tipo:** Estática (main.dol + decompilação + Capstone) · **Somente leitura**

---

## 1. Resumo executivo

A **tabela de fábricas existe e foi localizada** em dois lugares:
`data1:0x80021C60` (trios `(ptr, fábrica, tamanho)`), que contém `FUN_800EAE04`, `FUN_800EAF18`
e `FUN_800EB020`, e `data5:0x80357474` (array consecutivo de ponteiros de fábrica).
O **seletor runtime não foi localizado**: nenhuma instrução no `.text` do DOL acessa nenhuma das
duas tabelas pelas formas de endereçamento cobertas (lis/addi/ori/addis + D-form com base
conhecida), e a hipótese de acesso via base SDA (`r13`/`r2`) não pôde ser verificada porque a
inicialização de `r13` não aparece no texto do DOL. O destino do ponteiro retornado pela fábrica
também permanece **NÃO LOCALIZADO**.

## 2. Descobertas anteriores reutilizadas

- `FUN_800EAE04` aloca `0x1690` B, chama `FUN_8015348C`, grava vtable `0x80357768`,
  despacha `+0xC4` (`FUN_8007E210`) com tipo `0xB4` (`decomp_006.c:10539-10569`).
- `FUN_800EAF18` é a fábrica irmã do tipo `0xB5` (`decomp_006.c:10575-10604`).
- `FUN_8007E210` grava `[0x54] = tipo` e chama `+0xC0` (`decomp_002.c:19152-19161`).
- Vtables `0x80357768/0x803542AC/0x80357570`: `+0x18=FUN_800B29B0`, `+0x48=FUN_8007DF64`,
  `+0x4C=FUN_800B62F4`, `+0x98=FUN_800661D8`, `+0xC0=FUN_800AFB38/FUN_800EB5A0`.
- Scanner PPC validado (448 referências ao pool `0x804863D8`); Capstone com `skipdata=True`.
- A tabela `0x80021C80` tinha trios sem consumidor identificado.

## 3. Referências encontradas às fábricas

Varredura de words em todas as seções do DOL:

| Fábrica | Referências | Locais |
|---|---|---|
| `FUN_800EAE04` | 2 | `data1:0x80021C64` (2º campo do trio) e `data5:0x80357484` |
| `FUN_800EAF18` | 2 | `data1:0x80021C70` e `data5:0x80357488` |
| `FUN_800EB020` | 2 | `data1:0x80021C7C` e `data5:0x8035748C` |

Nenhum branch direto (`bl/b`) para as fábricas no `.text` (CONFIRMADO por ausência).

## 4. Estrutura da tabela localizada

`data1:0x80021C60` em diante (stride `0xC`), CONFIRMADO por leitura de words:

```
0x80021C60: ptr=0x8000C454 fn=0x800EACFC tam=0x108
0x80021C6C: ptr=0x8000C46C fn=0x800EAE04 tam=0x114
0x80021C78: ptr=0x8000C484 fn=0x800EAF18 tam=0x108
0x80021C84: ptr=0x8000C49C fn=0x800EB020 tam=0x114
0x80021C90: ptr=0x8000C4B4 fn=0x800EB134 tam=0x0AC
0x80021C9C: ptr=0x8000C4CC fn=0x800EB1E0 tam=0x114
...
0x80021CB0: ptr=0x8000C504 fn=0x800EB5A0 tam=0x064
```

- O campo `ptr` aponta para dados binários curtos em data0 (`0x8000C4xx`) ainda não identificados.
- O terceiro campo coincide com o tamanho real das funções (ex.: `FUN_800EB5A0` = 0x64).
- **Correção:** a "tabela 0x80021C80" é continuação desta mesma tabela iniciada em `0x80021C60`.
- `data5:0x80357474`: `800EA9D8 800EAAEC 800EABF4 800EACFC 800EAE04 800EAF18 800EB020
  800E9328 00000000` — array consecutivo de ponteiros de fábrica; a hipótese mais natural é
  indexação por tipo de entidade (tipos `0xB4/0xB5` confirmados para `EAE04/EAF18`), mas a
  indexação **não foi demonstrada** (PROVÁVEL).

## 5. Função seletora

**NÃO LOCALIZADA.** Evidências:
- 0 referências de código às tabelas pelos formulários `lis/addi/ori/addis` + D-form (CONFIRMADO por ausência dentro do método validado).
- 0 ocorrências de `lis` com metade alta `0x8002` no `.text` (CONFIRMADO).
- Nenhuma ocorrência de `lis`/`addi` inicializando `r13` ou `r2` no texto do DOL (INCONCLUSIVO
  para SDA, pois o valor pode vir de outra seção ou de código não coberto).
- Possibilidade: consumo por módulo REL (fora do DOL) — NÃO COMPROVADA.

## 6. Chamadores identificados

Nenhum chamador direto das fábricas. O único vínculo comprovado é por referência de dados
(`data1` e `data5`). O consumidor dessas tabelas não foi identificado.

## 7. Fluxo de criação do objeto

```
[ tabela de fábricas (data1/data5) ]  →  seletor NÃO LOCALIZADO
    → FUN_800EAE04/800EAF18/800EB020  (fábrica, corpo CONFIRMADO)
        → aloca 0x1690 B
        → FUN_8015348C (ctor base)
        → *obj = vtable 0x80357768 (ou equivalente)
        → +0xC4 = FUN_8007E210 (grava tipo em [0x54]; chama +0xC0)
            → +0xC0 = FUN_800AFB38/FUN_800EB5A0
                → +0x48 = FUN_8007DF64 → FUN_800622F8 (aquisição síncrona)
        → se init falha: +0x08 (destrutor) e retorna 0
```

## 8. Destino do ponteiro retornado

**NÃO LOCALIZADO.** Sem chamador identificado, não há como seguir o objeto. Não foi encontrado
armazenamento em estrutura conhecida, lista ou dispatcher.

## 9. Relação com o gerenciador de objetos

Não comprovada. O objeto usa `[0x54]` como índice de slot em `DAT_8048645C`/`DAT_8049E2E0`
(`FUN_800AFB38:10067-10072`), sugerindo participação em algum índice por slot, mas a estrutura
gerenciadora não foi identificada.

## 10. Relação com a tabela 0x80021C80

A região `0x80021C80` é **parte da mesma tabela de trios** iniciada em `0x80021C60`
(CONFIRMADO por leitura sequencial). O consumidor da tabela continua desconhecido.

## 11. Evidências com endereços e instruções

- `data1:0x80021C64 = 0x800EAE04`; `0x80021C70 = 0x800EAF18`; `0x80021C7C = 0x800EB020`.
- `data5:0x80357484 = 0x800EAE04`; `0x80357488 = 0x800EAF18`; `0x8035748C = 0x800EB020`.
- `decomp_006.c:10545-10567` (fábrica), `decomp_002.c:19152-19161` (`+0xC4`).
- Varredura: 0 acessos efetivos às faixas `0x80021C00-0x80021E00` e `0x80357400-0x80357520`.
- Scripts auxiliares (temporários, fora do repo): `fabricas_seletor.py`, `varrer_dol_funcoes.py`.

## 12. Hipóteses ainda abertas

| Hipótese | Classificação |
|---|---|
| A tabela `data5:0x80357474` é indexada por tipo de entidade | PROVÁVEL (não demonstrado) |
| O seletor acessa as tabelas via base SDA (`r13`/`r2`) | POSSÍVEL |
| O seletor está em um módulo REL carregado em runtime | POSSÍVEL |
| As fábricas criam entidades do sistema de atores do jogo | POSSÍVEL |
| A tabela `data1:0x80021C60` é uma cópia/registro de build, não consumida em runtime | POSSÍVEL |

## 13. Próximos passos recomendados

1. Localizar a inicialização de `r13`/`r2` (SDA base) no boot do jogo e refazer a varredura tratando SDA.
2. Procurar referências às tabelas em módulos REL (se disponíveis localmente).
3. Identificar os dados em `0x8000C4xx` (campo `ptr` da tabela) — podem ser descritores que nomeiem as fábricas.
4. Se o seletor for encontrado, seguir o retorno da fábrica até o gerenciador.

**Critério de conclusão do pedido:** NÃO atingido. Respondido com evidência: as tabelas existem e
contêm as fábricas. Não respondido: quem seleciona, como seleciona, quem chama, quem recebe o
objeto e como ele entra no ciclo de vida.
