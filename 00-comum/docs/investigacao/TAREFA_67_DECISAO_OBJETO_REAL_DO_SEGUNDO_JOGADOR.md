# TAREFA 67 - DECISAO: OBJETO REAL DO SEGUNDO JOGADOR (A/B/C/D)

> [Retificação T108](TAREFA_108_RECONCILIACAO.md) — A caminhada da T83 foi medida no slot 0. A associação do modelo desenhado ao slot 0 ou 7 ainda requer uma captura correlacionada. As conclusões históricas abaixo não identificam o corpo renderizado.

> **CORRECAO (T68):** `FUN_8013DD20` NAO e prova de leitor do analogico nem de locomocao - gerencia estado de interacao/efeito (`+0x2C8`) e chama `FUN_80093790` (relogio HXAB). `DAT_80571140 = 0` foi UMA captura (nao regra geral). `DAT_805711C8 = 0` = canal ATIVO era 0 (existem blocos KPAD por canal). O campo `canal1` da sonda era `DAT_805711CC` duplicado e foi removido. A T67 NAO provou controle independente do ator.

> Data: 22/12/2026. Analise estatica (decomp) + leitura SOMENTE LEITURA na instancia viva (PID 22812). Nenhum spawn, hook, patch ou escrita.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.

## 1. Mapa das entidades

| Entidade | Identidade | Papel |
|---|---|---|
| Ator humanoide | pool[slot], vtable `0x80363E80` | corpo visivel do jogador (slot 7) e dos NPCs |
| Player Object | `DAT_80571140`, vtable `0x80366250` | objeto de jogador (input/menus/cena) - **NULL em gameplay (D)** |
| Ator de entrada | `pool[0]`, vtable `0x803500D0` | front-end de input da cena |
| Struct de input | `DAT_805711CC = 0x803BFF2C` | estado dos controles do jogador (canal 0) |

## 2. Vtables revalidadas AO VIVO (D) - correcao da T66

Lidas diretamente do DOL em RAM (sonda `experimentos/sonda_arquitetura_t67.py`):

| Objeto | Slot | Valor real | Documentado |
|---|---|---|---|
| ator `0x80363E80` | `+0x0C` | `0x8013DD20` | `FUN_8013DD20` ✓ |
| ator `0x80363E80` | `+0x10` | `0x800938DC` | `FUN_800938DC` ✓ |
| Player Object `0x80366250` | `+0x0C` | `0x800B3C44` | `FUN_800B3C44` ✓ |
| Player Object `0x80366250` | `+0x10` | `0x800B5F28` | `FUN_800B5F28` ✓ |
| entrada `0x803500D0` | `+0x0C` | `0x80067984` | `FUN_80067984` ✓ |
| entrada `0x803500D0` | `+0x10` | `0x80067CF0` | `FUN_80067CF0` ✓ |

**Correcao da T66:** `FUN_80074EB8` realmente chama os mesmos SLOTS (`+0x54/+0x0C/+0x10`) para atores e Player Object, mas as IMPLEMENTACOES sao classes diferentes (acima). "Mesma interface" nao significa mesmo comportamento - a T66 dizia isso corretamente, e agora esta provado dinamicamente.

### Responsabilidades (evidencias do decomp)
| Responsabilidade | Ator humanoide | Player Object |
|---|---|---|
| Le input | `FUN_8013DD20` (via `FUN_8014D9A4`/bitmap) | `FUN_800B3C44` -> `FUN_8007E314` -> `FUN_800B4428` (integrador) |
| Gera intencao de movimento | PENDENTE | `FUN_800B00C0` grava `+0xD30..+0xD38` (C - docs) |
| Aplica velocidade/colisao | PENDENTE | `FUN_800B4428` (C - docs) |
| Atualiza matriz do no visual | `FUN_800938DC` -> `FUN_800F35D4` (C) | `FUN_800B5F28` (C - docs) |
| Avalia animacao | `FUN_80094864`/`FUN_800F31D8`/`FUN_800F2E7C` (C, T66) | relogio `Player+0x70 -> FUN_800AE9B4` (C - T20) |
| Decisao de IA de NPC | dentro de `+0x10`/scripts (H) | n/a |

## 3. Fluxo real de movimento

- Caminho documentado: `FUN_80067CF0` -> `FUN_800C0808` -> `FUN_800C0B1C` -> `FUN_800B00C0(DAT_80571140, stick)` -> `FUN_800B3C44` -> `FUN_8007E314` -> `FUN_800B4428` -> `FUN_800B5F28` (C em docs anteriores).
- **Fato novo decisivo (D): `DAT_80571140 = 0` em gameplay.** Logo, em gameplay normal este caminho NAO pode ser o que move o Raguna visivel - o caminho fisico do jogador em gameplay precisa ser do ATOR. Isso reconcilia a T66: o "caminho de movimento do Player Object" e valido nos contextos em que o singleton existe (menus/cena), nao no gameplay livre.
- O corpo visivel em gameplay e o ator do slot 7 (vivo, `+0x260 = 1`, vtable `0x80363E80`, classe `0x23`) - **D**.
- Input: `DAT_805711CC = 0x803BFF2C` (D) e `DAT_805711C8 = 0` (D): um unico canal fisico alimenta o jogo.

## 4. Fluxo de animacao
Preservado da T66 (C): `FUN_80094864` (id de animacao por componente) -> `FUN_800F31D8` (avaliacao; gate `ator+0x144`) -> `FUN_800F3044`/`FUN_800F2E7C` (trilhas HXAB) -> TRS do componente -> `FUN_80041FC4` -> matriz `+0x68` -> GX.
Separacao: avaliacao de trilhas (C) · selecao de animacao (C: `DAT_8049B004[grupo][comp]`) · relogio (P) · root motion (P) · movimento fisico (P do ator) · transformacao visual (C).

## 5. Relacao Player Object <-> ator visivel

- `DAT_80571140 = 0` em gameplay (D) -> nao ha Player Object ativo para associar.
- `slot7+0xE0 = 0`, `+0xE4 = 0` (D) -> sem vinculo por esses campos agora.
- Nenhuma associacao estatica encontrada (docs anteriores, C) e nenhuma por ponteiro na amostra atual (D).
- Conclusao provisoria: **o corpo visivel do jogador em gameplay e (B) um ator humanoide do pool** (D para "e o ator vivo do slot 7"); a associacao com o Player Object ocorre apenas nos contextos em que ele existe (P).

## 6. Dependencias de input e singleton

| Dependencia | Escopo | Classificacao |
|---|---|---|
| `DAT_80571140` | singleton | ausente em gameplay (D); presente em menus/cena (P) |
| `DAT_805711CC` (struct de input) | global do jogador | unico (D) |
| `DAT_805711C8` (indice do canal) | global | 0 no DOL (C) / 0 agora (D) |
| canais KPAD (4) | global | bloco por canal em `0x803BF6E8+canal*0x954` (C) |
| Bitmap de acoes `0x8049287E` | global | id 0x36 = byte+6 mascara 0x02 (C, T63) |
| Tabela de animacao `DAT_8049B004` | global POR GRUPO | grupo = `ator+0x25C` (C, T66) |
| Componentes/TRS | por ator | `ator+0x26C+i*0xAC` (C) |

## 7. Tabela global de animacao (D)

- Entradas de grupos 0, 5, 7 e 32: 12 componentes com id `0x2E8` (idle default); campo `+0x30` difere (grupo 7 = `0xFF020000`, demais `0xFF000000`).
- Entrada do grupo 33 (`0x21`): conteudo NAO e de animacao (`0x534B4731` = "SKG1", floats `0xC450BCA5`/`0xBF6560AB`). Ou seja, **grupo 0x21 (valor dos slots inativos) esta FORA da faixa valida** - os "ids mistos" da T64 são lixo de leitura, nao estado de animacao (R para a interpretacao de "configuracao diferente de animacao" no NPC inativo - ele simplesmente nao tem grupo valido).
- Numero exato de grupos validos: **P** (a faixa 33 e invalida; o limite superior nao foi localizado).
- Dois atores no MESMO grupo compartilham estado de animacao (`DAT_8049B004` e indexada so pelo grupo) - **C estrutural**; grupos diferentes com os mesmos recursos visuais e possivel se o def permitir - **P**.

## 8. Alternativa de Player Object indice 1 (revalidacao para a decisao)

| Item | Evidencia | Estado |
|---|---|---|
| Caso 1 da fabrica no DOL | `switchdataD_80357308[1]` -> `0x8035B878` (docs ESTADO Fase 6) | C (docs); nao relido nesta tarefa |
| Variante `0x8035B878` viavel | `+0x1F4` devolve tabela em vez de nome "MS00_0_F" (docs) | R para compatibilidade de nome (docs) |
| Atualizacao independente por instancia | vtable propria por objeto (D na T67 para 0x80366250) | H/P |
| Leitura direta do singleton | 53 funcoes (PESQUISA §7) | C (docs) |
| Context switch suficiente | leitores parametrizaveis `FUN_800BB2B4`, `FUN_800C5518` (2 de 5) | H (docs) |
| Canal 1 alimentar `FUN_800B00C0` | `DAT_805711C8` so recebe 0 no DOL | R (C) |
| Criacao caso 1 altera o principal | singleton sobrescrito sem verificacao | C (risco) |
| Registro na lista para os dois | `DAT_8046AD74` aceita multiplos nos (C) | C |
| Riscos remanescentes | camera, eventos, recursos, teardown modo 1 | P |

## 9. Matriz final de arquitetura

| Critério | A - Ator humanoide | B - Player Object | C - Hibrida (B + ator visual) |
|---|---|---|---|
| Aparencia de Raguna | C+D (modelo PC00N no ator) | P (vista em menus) | depende de associacao (P) |
| Animacao nativa | C (pipeline do ator mapeado) | C (relogio propriodo Player) | C |
| Input independente | P (canal unico hoje) | P (canal 1 nunca isolado) | P |
| Movimento fisico | P (nao isolado em runtime) | C (FUN_800B4428) | C |
| Colisao | P | C (docs) | C |
| Acoes/ataques | P | P | P |
| Interacao com NPC | D (o jogador interage via ator) | P | D |
| Independencia de estado | H | R (singleton) | H |
| Camera | H | P | P |
| Recursos | D (PC00N carregado) | P | P |
| Ciclo de vida | D parcial (estrategia D) | P (teardown modo 1) | P |
| Risco para P1 | baixo (read-only/showcase) | alto (singleton) | medio |
| Trabalho restante | isolar input e IA | reescrever 42 leitores | provar associacao |

## 10. Veredito obrigatorio

**D - INCONCLUSIVA**, com inclinacao para **A**.

Porque nao e A? A opcao A exige "comprovadamente capaz de representar um segundo jogador com movimento, animacao e ACOES INDEPENDENTES". Provamos que o jogador visivel em gameplay e um ator (D), que a animacao do ator esta mapeada (C) e que a interacao com NPC passa por ele (D). NAO provamos: isolamento de input (canal unico), nem um segundo ator animando sem IA.

Porque nao e B? O singleton esta NULL em gameplay (D) e o canal 1 nunca recebeu produtor (C) - a rota B exige reescrever dezenas de leitores e nao demonstrou coexistencia.

**Menor experimento que resolve** (proximo marco, nao executado aqui): com uma sessao GDB dedicada (sem Z0), armar `rwatch Z3 (8 B)` em `DAT_8049B004 + grupo_ator*0x38` e em `ator+0x26C+10*0xAC+0x98` durante movimento do jogador; se o PC vier de `FUN_80094864`/`FUN_800F31D8`/`FUN_800F2E7C` e o mesmo caminho puder ser alimentado para um segundo ator, a rota A fica comprovada.

## 11. Proximo marco (unico)
**Teste vertical minimo:** provar em UMA instancia que um segundo ator ATIVO executa o pipeline de animacao `FUN_80094864 -> FUN_800F31D8 -> FUN_800F2E7C` com grupo de animacao proprio, enquanto o Player local segue intacto. Criterio: PC do watchpoint dentro desse pipeline para o segundo ator e nenhum dano ao slot 7.

## 12. Limitacoes
- Sem teste de input injetado (proibido nesta tarefa).
- Caso 1 da fabrica citado de documentacao anterior (nao relido no DOL nesta tarefa).
- Extensao da tabela de animacao nao localizada (so a invalidade do grupo 33 esta provada).
- Nada foi executado no Dolphin alem de leitura de memoria.
