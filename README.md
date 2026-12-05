# RF-Coop — Rune Factory Frontier (NTSC-U)

Objetivo: coop local verdadeiro com dois Ragunas independentes na mesma instância
do jogo. **Status atual: phase 1 (spawn) comprovada; renderização e controle
independente ainda pendentes.**

## Estrutura

| Área | Conteúdo |
|---|---|
| `00-comum/` | documentação, histórico, ferramentas compartilhadas, evidências, logs e `REFERENCIAS.md` |
| `01-engenharia-reversa/` | `main.dol`, decompilação, assets, sondas, funções, estruturas e experimentos |
| `02-implementacao/A-gecko-powerpc/` | assembly, hooks, caves, patches e ferramentas PowerPC |
| `02-implementacao/B-modernegekko/` | runtime, mod `rfcoop`, binários, patches, DolRecomp, automação e testes |
| `02-implementacao/C-dolphin/` | perfis, injetores, ponte real, protótipos, automação, dumps, saves, capturas e configurações |
| `99-referencias/` | playbook externo e ferramentas de terceiros |

Materiais proprietários (`sys/`, `disc/`, `rom_extraida/`, `dat_extraido/`,
`decomp_ruf/functions/`) ficam **fora do Git** e devem permanecer apenas localmente.

## Pontos de entrada

- `LEIA-ME.md` — como usar/testar.
- `STATUS_PROJETO.md` — estado real.
- `PLANO_DE_TRABALHO.md` — pendências.
- `00-comum/REFERENCIAS.md` — índice das fontes de verdade.

## Segurança

Não injetar hooks, não escrever memória de jogo, não alterar saves/ROM sem
plano reversível e aprovação explícita. Ver `AGENTS.md` e `REGRAS.md` histórico em
`00-comum/historico/REGRAS.md`.
