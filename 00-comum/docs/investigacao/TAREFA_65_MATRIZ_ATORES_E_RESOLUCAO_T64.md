# TAREFA 65 - MATRIZ COMPARATIVA DOS ATORES (mesma captura) E RESOLUCAO DA T64

> Data: 22/12/2026. Investigacao estatica + leitura de memoria SOMENTE LEITURA (PID 22812). Nenhum spawn, nenhuma escrita no Dolphin.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.

## 1. Objetivo
Produzir uma unica matriz comparativa, na MESMA sessao/processo, lendo classe, definicao, `+0x25C`, gate e demais campos de cada slot - para decidir se ha contradicao na semantica de `ator+0x25C` e qual e o caminho tecnico do segundo ator.

## 2. Metodo
Ferramenta nova `experimentos/matriz_atores.py` (somente leitura, uma captura):
para cada slot com ponteiro valido: `ator+0xAC` (classe do ator), entrada da tabela de def `0x803369D8 + classe*0x18`, bytes A/B da tabela de cena, `+0x25C` (grupo), `+0xB8` (gate), `+0x9C` (flags), `+0x260` (vivo), vtable, raiz visual, posicao, yaw.
Evidencia: `00-comum/evidencias/re_raguna/matriz_atores_22812_20261222_180637.json`.

## 3. Resultado da matriz (D)

| Slot | classe `+0xAC` | def +0/+4 | `+0x25C` | `+0xB8` | `+0x260` | vtable |
|---|---|---|---|---|---|---|
| 0 | 0 | 0/0 | lixo | 0 | 0 | `0x803500D0` |
| 1..6, 8..13 | `0xB7` | invalido (float 1.0) | `0x21` | 3 | **0** | `0x80363E80` |
| **7 (jogador)** | **`0x23`** | **1/7** | **`0x7`** | **1** | **1** | `0x80363E80` |
| 14..32 | `0xB7` | invalido | `0x21` | 3 | **0** | `0x80351608`/`0x80378F60` |

## 4. Resolucao da duvida da T64 (R para "contradicao")

- Os slots 1-32 (exceto 7) estao **INATIVOS** (`+0x260 = 0`), com classe default `0xB7` e valores de template (`+0x25C = 0x21`, `+0xB8 = 3`).
- O valor `0x21` observado na T64 no slot 5 **nao pertencia a um NPC carregado** - era template de slot inativo.
- Unico ator vivo: slot 7, jogador, classe **`0x23`** (lida do proprio ator em `+0xAC`), `def[0x23]+4 = 7`, `+0x25C = 7`. **Consistente com a regra da T62.**
- **Nao ha contradicao.** A T62 permanece valida para atores ATIVOS; a T64 comparou com um slot inativo sem registrar `+0x260`, o que gerou a falsa duvida.

## 5. Correcao adicional (C)
A classe do ator deve ser lida de `ator+0xAC` (usada por `FUN_8007DAD4(piVar1[0x2b])`, `decomp_010.c:2163`), nao derivada manualmente dos bytes A/B de `0x8049B035+slot*0x38` (a derivacao manual da T62/T64 deu `0x26`; o ator diz `0x23`).

## 6. Relacao slot/classe/ator/identidade (atualizada)

| Item | Estado | Evidencia |
|---|---|---|
| `ator+0xAC` = classe; indexa `0x803369D8 + classe*0x18` | **C + D** | `decomp_010.c:2163`; matriz |
| `ator+0x25C = def[classe]+4` (atores ativos) | **C + D** | T62 + matriz (jogador 0x23 -> 7) |
| Slot inativo tem template (`0x21`/`3`/classe `0xB7`) | **D** | matriz |
| Identidade do dialogo = script por `+0x25C` (`FUN_8013E2B4`) | **C** | T62 |
| Caminho comprovado para ator com animacao do protagonista sem identidade de NPC | **P** | ver §7 |

## 7. O que falta para o segundo avatar (P) - escopo da proxima investigacao
1. **Classe correta:** qual classe ativa reune recursos visuais do protagonista E grafo de locomocao. Candidatas a comparar em runtime: classes observaveis em atores vivos (`0x23` jogador), a classe `0x04` (documentada como do Player em T30/T41) e `0x1B` (NPC estatico).
2. **Grafo:** entradas observaveis do grafo do jogador - componentes `ator+0x26C+i*0xAC`, grupo `+0x25C=7`, gate `+0xB8=1`, ids globais `0x2E8` (12x) - e como reproduzi-las num segundo ator.
3. **IA:** como parar a decisao do NPC preservando o update de animacao (`FUN_80074EB8` -> `+0x0C` vs `+0x10`).

## 8. Proximo marco (unico)
Comparar em runtime, em slots ATIVOS, a configuracao de animacao de um ator da classe do jogador versus o puppet atual, e provar por qual funcao o grafo e alimentado - sem spawn experimental antes de classe/animacao/ciclo de vida estarem entendidos.
