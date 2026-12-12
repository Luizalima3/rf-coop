# INVESTIGAÇÃO — CADEIA DAS FÁBRICAS E CICLO DE VIDA DOS ATORES

**Data:** 13/12/2026 · **Tipo:** Estática (main.dol + Capstone) · **Somente leitura**

---

## 1. Resumo executivo

A família de fábricas foi caracterizada como um conjunto de **construtores de classes** (alocação,
vtable, init virtual) que compartilham os métodos centrais de ciclo de vida
(`+0x18/+0x48/+0x4C/+0x98/+0xC4`), diferindo em `+0x08` (destrutor derivado) e `+0xC0`
(inicializador). **Nenhum chamador executável das fábricas foi encontrado no DOL**; existem
apenas referências em tabelas de dados. **Nenhuma relação com a criação de personagens
jogáveis foi comprovada.** A cadeia real de consumo depende de módulos REL, que não estão no
repositório (mas existem no disco do jogo).

## 2. Evidências confirmadas

| Item | Evidência | Classificação |
|---|---|---|
| Fábricas alocam `0x1690`/`0x16A8` B e gravam vtables próprias | disassembly `0x800E40B8-0x800E41C4`; `decomp_006.c:10539-10604` | CONFIRMADO |
| `+0xC4 = FUN_8007E210` grava o tipo em `[0x54]` e chama `+0xC0` | `decomp_002.c:19152-19161` | CONFIRMADO |
| `FUN_800E4034` libera heap (par do alocador) | disassembly `0x800E4034-0x800E40B4` | CONFIRMADO |
| Descritores de `0x18` B com último campo = `FUN_800E4034` | `0x8000C46C`, `0x8000C484` | CONFIRMADO |
| Nenhum código acessa `0x8000C4xx` | scanner validado | CONFIRMADO (ausência estática) |

## 3. Chamadores encontrados

| Fábrica | Referências | Locais | Chamada executável? |
|---|---|---|---|
| `FUN_800EAE04` | 2 | `data1:0x80021C64`, `data5:0x80357484` | NÃO encontrada no DOL |
| `FUN_800EAF18` | 2 | `data1:0x80021C70`, `data5:0x80357488` | NÃO encontrada |
| `FUN_800EB020` | 2 | `data1:0x80021C7C`, `data5:0x8035748C` | NÃO encontrada |
| `FUN_800E40B8` | 2 | `data1:0x80021708`, `data5:0x8035730C` | NÃO encontrada |

- As referências são **ponteiros em tabelas de dados** (registro), não chamadas.
- A origem do identificador de tipo usada na seleção **NÃO LOCALIZADA**.
- Nenhum valor de retorno armazenado pôde ser seguido (não há chamador).

## 4. Mapeamento das vtables

| Offset | `0x80357768` (FUN_800EAE04) | `0x8035B878` (FUN_800E40B8) | Interpretação |
|---|---|---|---|
| `+0x08` | `FUN_800ECFB8` | `FUN_800EB900` | destrutor derivado (difere por classe) |
| `+0x18` | `FUN_800B29B0` | `FUN_800B29B0` | destruição de recursos (compartilhado) |
| `+0x48` | `FUN_8007DF64` | `FUN_8007DF64` | construtor (compartilhado) |
| `+0x4C` | `FUN_800B62F4` | `FUN_800B62F4` | callback pós-construção (compartilhado) |
| `+0x98` | `FUN_800661D8` | `FUN_800661D8` | update (compartilhado; dispatcher não localizado) |
| `+0xC0` | `FUN_800EB5A0` | `FUN_800AFB38` | inicialização específica da classe |
| `+0xC4` | `FUN_8007E210` | `FUN_8007E210` | init genérico (grava tipo, chama `+0xC0`) |

**Interpretação (PROVÁVEL):** mesma classe-base de entidade com especializações por vtable.
Não atribuo semântica aos demais offsets sem analisar os destinos.

## 5. Fluxo de criação

```
registro (data1/data5) -> tipo -> fábrica (ex.: FUN_800E40B8)
   -> aloca (0x1690/0x16A8)
   -> construtor base (FUN_8015348C / FUN_8014FB80)
   -> grava vtable
   -> +0xC4 = FUN_8007E210: [0x54] = tipo; chama +0xC0
        -> +0xC0 (FUN_800AFB38/FUN_800EB5A0): adquire L1/L2 manual, chama +0x48
             -> +0x48 = FUN_8007DF64 -> FUN_800622F8 (Caminho B)
   -> se falha: +0x08 (destrutor) e retorna 0
```

Classificação: CONFIRMADO até o corpo das fábricas; **NÃO LOCALIZADO** o elo entre o registro de dados e a fábrica.

## 6. Fluxo de registro como ator

**NÃO ENCONTRADO.** Nenhuma chamada a `FUN_8007B03C`/`FUN_8007B0F4`/`FUN_8007AFF0` nos corpos das fábricas ou de `FUN_800AFB38`/`FUN_800EB5A0`. Registro indireto via REL permanece possível, não comprovado.

## 7. Fluxo de atualização

Método `+0x98 = FUN_800661D8` existe na vtable (CONFIRMADO por referência de dados). **Quem o chama por frame: NÃO LOCALIZADO** (a MATRIZ já registrava essa pendência para `+0x98`).

## 8. Fluxo de destruição

- `+0x08` (destrutor derivado, difere por classe) e `+0x18 = FUN_800B29B0` existem na vtable.
- `FUN_800E4034` libera heap e é referenciado por 86 descritores em dados.
- **Quem chama esses métodos: NÃO LOCALIZADO.** Nenhuma rotina de remoção associada foi encontrada.

## 9. Investigação dos descritores

- Registro de `0x18` B: `(0x28080000, 0x98, 0x10, 0, 0x8A80001F, 0x800E4034)`.
- `0x800E4034` validado como destrutor de heap (CONFIRMADO).
- Significado de `0x98`, `0x10`, `0x8A80001F`: **NÃO COMPROVADO**.
- Consumidor: **NÃO LOCALIZADO** (0 acessos no `.text`; 0 ponteiros externos).
- **Não** classifico a região como tabela de despacho funcional.

## 10. Resultado da investigação dos REL

- Ferramentas presentes: `99-referencias/ferramentas/Rune-Factory-Frontier-Tools`
  (`src/bin_dat/extract.py`, `src/fbti.py`, `src/formats/runefactory_data_offsets_lengths.py`) — capazes de extrair dados do disco.
- **O ISO/disc não está no repositório** → não é possível identificar módulos REL, endereços de carga, relocações ou chamadores nesta etapa.
- Classificação: **INACESSÍVEL** até o disco estar disponível localmente.
- Nenhum conteúdo proprietário foi baixado ou distribuído.

## 11. Relação com a hipótese de segundo personagem

| Nível | Evidência | Classificação |
|---|---|---|
| Objeto alocado | fábricas alocam e gravam vtable | CONFIRMADO |
| Objeto inicializado | `+0xC4`/`+0xC0` inicializam | CONFIRMADO |
| Objeto registrado como ator | nenhuma evidência | NÃO COMPROVADO |
| Personagem visual | nenhuma evidência | NÃO COMPROVADO |
| Comportamento próprio (update) | método `+0x98` existe; dispatcher não localizado | NÃO COMPROVADO |
| Controlável / canal de input | nenhuma evidência | NÃO COMPROVADO |
| Coexistência com Raguna | nenhuma evidência | NÃO COMPROVADO |
| Remoção sem destruir recursos compartilhados | liberação modo 1 é arriscada | NÃO COMPROVADO |

**Não há caminho tecnicamente aproveitável demonstrado para um segundo personagem controlável.**

## 12. Lacunas e próximos passos

1. **Elo faltante:** quem consome as tabelas de registro em `data1:0x80021708/0x80021C60` e `data5:0x8035730C/0x80357474`.
2. **Arquivo/evidência que permitiria avançar:** módulos REL extraídos do disco do jogo (ferramentas já existem no repo) ou um dump de símbolos mais completo.
3. Sem REL, a investigação estática do DOL parece esgotada para essa cadeia: todas as referências restantes são de dados, sem consumidor no executável principal.
4. Próximo passo seguro recomendado: quando o disco estiver disponível, extrair os REL e repetir as varreduras de ponteiros/relocações para as fábricas e descritores.
