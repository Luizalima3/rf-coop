# TAREFA 52 - GATILHOS NATIVOS PARA A PRIMEIRA CONSTRUCAO DO SLOT 5

> HEAD inicial: `9605ca7967eb9b64453c5e14951f7950613b35dd` (branch `main`,
> `origin = git@github.com:Luizalima3/rf-coop.git`). HEAD final: o commit de publicacao
> desta tarefa. Somente leitura: nenhuma escrita, nenhum spawn/despawn, nenhum hook,
> nenhum savestate, nenhuma manipulacao de Dolphin.
> DOL `main.dol` (3.803.104 B): sha256
> `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` - confere.
> Legenda: C = confirmado · F = forte · H = hipotese · P = pendente.

## 1. Resumo

**Classificacao: B - CHAMADOR NATIVO EXISTE, MAS SLOT 5 NAO FOI PROVADO.**

O proprio DOL tem **tres** caminhos nativos que chamam `FUN_800A4340(slot, pos)` com um slot
vindo de dados de execucao (script, evento, gerenciador de cena) - e portanto podem
construir um slot vazio via `FUN_80072AC4`. Nenhum deles tem evidencia de selecionar o
slot 5: os dados de script que decidiriam isso nao foram decodificados neste repositorio.

A reconstrucao de area (`FUN_800A7C60`) continua refutada para slot vazio (T51).

## 2. Funcoes analisadas

| Funcao | Endereco | Tamanho | Papel |
|---|---|---:|---|
| `FUN_800A4340` | 0x800A4340 | - | entrada de construcao/reposicao por slot |
| `FUN_80072AC4` | 0x80072AC4 | - | construtor real (+0x48, raiz, lista, estado 2) |
| `FUN_800A7C60` | 0x800A7C60 | 82 linhas | reconstrucao de area (refutada p/ slot vazio) |
| `FUN_8013DF88` | 0x8013DF88 | 0x2B4 | vtable `+0x54` do ator humanoide |
| `FUN_800ED5F4` | 0x800ED5F4 | 20 linhas | wrapper de `FUN_800A4340` |
| `FUN_800ED694` | 0x800ED694 | - | executor de comandos de script |
| `FUN_80212B5C` | 0x80212B5C | - | gerenciador de cena -> `FUN_800A4340` |
| `FUN_80212A74` | 0x80212A74 | - | gerenciador de cena -> `FUN_800A4260` (mailbox) |
| `FUN_800ED518` | 0x800ED518 | 41 linhas | busca de indice em tabela por classe |
| `FUN_800A4914` | 0x800A4914 | - | despacho de comandos de script (setters) |

## 3. Call graph dos caminhos examinados

```
[script] FUN_800ED694 (comando 0xB / <0xD)
   -> FUN_800ED5F4(slot=*param_3, &pos)
        -> FUN_800A4340(slot, &pos)   @0x800ED658
             -> FUN_80072AC4 ...      (se +0x260 == 0)

[evento/cutscene] ator+0x54 = FUN_8013DF88
   -> FUN_800A4340(DAT_8049912E, NULL) @0x8013E004
        -> FUN_80072AC4 ...

[cena] FUN_802187C4 (e FUN_80213BB8)
   -> FUN_80212B5C(slot=*(+0x64), pos)
        -> FUN_800A4340(slot, pos)     @0x80212BBC
             -> FUN_80072AC4 ...

[mailbox - rota ANTIGA, separada]
   FUN_80218760 -> FUN_80212A74 -> FUN_800A4260 -> FUN_80072D2C
```

## 4. Tabela completa de chamadores de FUN_800A4340

| Chamador | Chamada | Slot | Posicao | Constroi slot vazio? | Alcancavel naturalmente? |
|---|---|---|---|---|---|
| `FUN_800A4340` (recursao) | 0x800A4464 | fixo 0x18 (montaria) | 0 | so se o slot 0x18 estiver pronto | sim, apos slot 0xB |
| `FUN_800A7C60` | 0x800A7E68 | `param_1` do laco | ator `+0x28` vtable | **nao** - gate `FUN_800A4500 != 0` exige `+0x260 != 0` (T51) | transicao de area |
| `FUN_800ED5F4` | 0x800ED658 | `param_1` (script) | `param_2` | **sim** (sem gate de estado) | sim, por comando de script |
| `FUN_8013DF88` | 0x8013E004 | `DAT_8049912E` | **NULL** (posicao padrao) | **sim** | so se o evento definir o global |
| `FUN_80212B5C` | 0x80212BBC | `param_2` (de `*(+0x64)`) | `param_3` | **sim** | sim, pelo gerenciador de cena |

`FUN_80072AC4` continua com **um unico chamador direto**: `FUN_800A4340` (0x800A444C) - C.

## 5. Auditoria do setter do ID 0x4B - C

- Escritores dos globais: **somente** `FUN_800A4914` -
  `DAT_8049912A = uVar9` (linha 247, comando **0x48**) e
  `DAT_8049912E = (undefined1)param_4` (linha 270, comando **0x4B**).
- Comando 0x4B mapeia: `1 -> 0x1E`, `0 -> 0x21`, `2 -> 0x1F`; qualquer outro valor passa
  direto (gravado como byte).
- Para `DAT_8049912E == 5` seria preciso um comando 0x4B com parametro 5. Nenhuma
  ocorrencia foi comprovada nos dados de script disponiveis no repositorio (o formato dos
  scripts nao esta decodificado aqui): **P**.

## 6. Auditoria de FUN_8013DF88 (vtable +0x54) - C/F

- `piVar1` e o ator recebido no registrador r3; `piVar1[0x97]` = `ator+0x25C` (indice de
  classe/subclasse).
- Condicao de entrada: `DAT_8049912A == ator+0x25C` **e** `DAT_8049912E != 0x21`.
- `FUN_800ED518(*(hero+0xC), classe, valor)`: procura `valor` numa tabela por classe
  (registro de 0xF4 bytes) e retorna o **indice**; `0xD` e um dos indices possiveis.
- Se o indice for `0xD`: `FUN_800A4340(DAT_8049912E, NULL)` (0x8013E004); se retornar ator:
  `+0x9C |= 0x24000000`; chama a propria vtable `+0x54` no novo ator; grava
  `novo+0x2C8 = piVar1`; `FUN_800F33F8(...)`.
- Se o indice nao for `0xD`: `FUN_800A4500(DAT_8049912E)` e, se `ator+0xB20 == piVar1`,
  limpa `+0x9C` (0xDBFFFFFF) e zera `+0xB20`.
- O ramo de construcao cria um ator **associado ao ator de origem** (`+0x2C8`) e usa
  **posicao NULL** (posicao padrao `FLOAT_80572AD8`), nao a posicao do jogador.

**Existe evento natural que faca DAT_8049912E = 5 e chegue a FUN_800A4340?** Nao provado:
depende de dados de script (`P`).

## 7. Auditoria de FUN_800ED5F4 - C

```
FUN_800ED5F4(slot, pos):
  b = byte[0x8049B036 + slot*0x38]
  if (b == 1 || b == 2) { byte = 0; temporario = True }
  FUN_800A4340(slot, pos)
  if (temporario) byte = b
```
- ABI: `r3 = slot`, `r4 = &pos`.
- Chamadores diretos: `FUN_800ED694` em `0x800ED9BC` (comando `0xB`) e `0x800EDA34`
  (comando `< 0xD`).
- Slot: `*param_3` (primeira palavra do bloco de parametros do comando).
- Posicao: calculada para o comando (campos do bloco do script; `FUN_80089FC8` no caso 0xB).
- Cadeia: `script -> FUN_800ED694 -> FUN_800ED5F4 -> FUN_800A4340 -> FUN_80072AC4` - **C** para
  os elos de codigo. Qual comando de script real usa slot 5: **P**.

## 8. Rota FUN_80212B5C - classificacao - C

- `FUN_80212B5C` chama `FUN_800A4340(param_2, param_3)` (0x80212BBC); chamadores:
  `FUN_80213BB8` (0x80213C00) e `FUN_802187C4` (0x802187F0), com `slot = *(param_1+0x64)`.
- A rota documentada da **mailbox** e `FUN_8021288C`/`FUN_80212A74` (funcao IRMA,
  `FUN_800A4260`), chamada por `FUN_80213CFC` e `FUN_80218760`.
- Conclusao: `FUN_80212B5C` **nao** e a rota antiga da mailbox - e uma via nativa de
  construcao. A documentacao que a listava junto da mailbox esta **incorreta** e fica
  corrigida aqui. Nao ha razao tecnica para descarta-la como construtora; falta evidencia
  do slot 5.

## 9. Evidencias

- `FUN_80212B5C` decomp: `piVar2 = (int *)FUN_800a4340(param_2,param_3);`
- `FUN_80212A74` decomp: `piVar2 = (int *)FUN_800a4260(...)` - separa as rotas.
- `FUN_8013DF88` decomp linhas 22-37 e 71-73.
- `FUN_800A4914` linhas 247 e 270.
- `FUN_800ED5F4` decomp inteiro; chamadas em `0x800ED9BC`/`0x800EDA34`.
- `FUN_800A7C60` PPC `0x800A7C78 bl FUN_800A4500` / `0x800A7C8C cmpwi` (T51).
- `FUN_800A4340` PPC `0x800A43B4` (`FUN_80074E90`) e `0x800A444C` (`FUN_80072AC4`).

## 10. Compatibilidade com PC00N (pre-condicoes para uma tarefa futura)

- `FUN_800A4340(slot, pos)` -> `FUN_80072AC4` -> `+0x48` ->
  `FUN_80093AD4` -> `FUN_800F2B5C` -> `FUN_800622F8`, que le o **def da classe na hora**
  (C) - a construcao usaria a classe `0x1B` e o def vigente (idx 0 / L3 2).
- Gate de capacidade: `FUN_80072AC4` pode retornar sem construir se existir ator da classe
  `0x4E` e a lista estiver cheia (C, T39).
- `FUN_80072F78` no inicio pode ativar outros slots com estado 1 (C) - o preflight deve
  exigir nenhum slot em estado 1.
- Def 0x1B e global: exige nenhum outro ator 0x1B ativo.
- Riscos adicionais do caminho `FUN_8013DF88`: posicao NULL, associacao `+0x2C8`,
  `+0x9C |= 0x24000000` e chamada recursiva da vtable `+0x54` (C).
- Destrucao segura continua pendente (T41): NAO declarar a rota pronta para uso continuo
  entre areas.

## 11. Classificacao final

**B - CHAMADOR NATIVO EXISTE, MAS SLOT 5 NAO FOI PROVADO.**

- Existe pelo menos um caminho de codigo completo e natural que chama `FUN_800A4340` com
  slot arbitrario e chega a `FUN_80072AC4` (script, evento e gerenciador de cena) - **C**.
- Nao existe evidencia de que algum desses caminhos selecione o slot 5 - **P** (dados de
  script nao decodificados; nenhuma cena observada com slot 5 ativo).

## 12. Proximo passo recomendado

1. Decodificar o formato dos arquivos de Script (já extraídos) e procurar comandos `0xB`/`0xC`
   (`FUN_800ED694 -> FUN_800ED5F4`) e `0x4B` com slot 5 - é a unica forma estatica de
   fechar a cadeia.
2. Em paralelo, capturar (somente leitura) uma cena com muitos atores para ver se o slot 5
   e algum dia selecionado naturalmente pelo gerenciador de cena.
3. Somente depois avaliar um experimento controlado - e ainda assim com o plano de
   destrucao segura do T41 pendente.
