# TAREFA 39 - ROTA NATIVA `FUN_800A4340 -> FUN_80072AC4` PARA O SLOT 5

> **ADENDO (Tarefa 40, 21/12/2026):** o fechamento de refcounts refina o risco "modo 1"
> do §7.1: o despawn `FUN_80073390` libera L1/L2/L3 em MODO 1 INCONDICIONAL, e os ids
> do PC00N (idx 0 -> L1=0, L2=0, L3=2) sao EXATAMENTE os do jogador — o despawn do
> puppet com def trocado destruiria recursos em uso pelo Player. Mitigacao obrigatoria:
> restaurar o def 0x1B antes de QUALQUER despawn (aceitando vazamento +1). A rota
> continua segura para CONSTRUIR; o bloqueio e a liberacao posterior. Detalhe:
> `TAREFA_40_FECHAMENTO_RECURSOS_PC00N_DECISAO.md` §2.

> HEAD: `cac1cb54ae99990caaccf5bc4b017d06fcd787a4`. Somente leitura: nenhum Dolphin
> manipulado, nenhuma escrita, nenhuma chamada ao jogo, nenhum spawn.
> Legenda: C = confirmado (codigo/assembly) · F = forte · H = hipotese · P = pendente · D = dinamico.

## 1. Resumo executivo

`FUN_800A4340(slot, &pos)` -> `FUN_80072AC4(slot, &pos_nova, &pos_antiga)` e uma rota
**nativa e generica** de construcao de atores: e o que o proprio jogo usa na
reconstrucao de area (`FUN_800A7C60`) para cada slot, logo apos `FUN_800A4580`
(despawn). Diferente da rota da mailbox, ela **nao depende dos callbacks de
carregamento**: chama o construtor virtual `+0x48`, cria a raiz visual, registra o
ator na lista e grava estado 2 de forma sincrona.

Para o PC00N: a montagem visual (`FUN_800622F8`) le os IDs **do def da classe no
momento da construcao** (`L12[idx]`, `def+0xC`) e adquire L1/L2/L3 com incremento
de refcount. Com o def apontando para PC00N, essa rota constroi o modelo PC00N.

## 2. Reconciliacao das capturas recentes

| Captura | Modo | Valida? | Mundo carregado? | Slots 5/9 |
|---|---|---|---|---|
| `bloco5e9_20261221_031445` | bloco5e9 120 Hz | **NAO** - 21.229/21.229 amostras com `NameError MAILBOX` (bug corrigido) | NAO | NAO_OBSERVADO |
| `bloco5e9_20261221_031938` | bloco5e9 116,56 Hz | sim (0 erros) | **NAO** - lista 0 em 20.982/20.982 | estado 0 o tempo todo |
| `bloco5e9_20261221_032706` | bloco5e9 59,99 Hz | sim (0 erros) | **PARCIAL** - lista vazia 9.786, 1 ator 7.804, 2 atores 406 | estado 0 o tempo todo |
| `completo_20261221_033238` | completo 14,99 Hz | sim (0 erros) | **SIM** - lista 1 em 4.498/4.498, sempre o slot 1 ativo | estado 0 o tempo todo |

- Na captura de 60 Hz: **9.786** amostras com lista vazia, **7.804** com 1 ator,
  **406** com 2 ou mais.
- Na captura completa a distribuicao foi verificada em TODAS as 4.498 amostras:
  lista sempre 1, e somente o slot 1 esteve ativo (4.498/4.498).
- Slots 5 e 9: estado 0 em todas as amostras de todas as capturas.
- **Ressalva mantida:** nao observar transicao nao prova ausencia absoluta de uma
  transicao transitoria - a frequencia e o janela limitam a deteccao.
- A captura de 60 Hz teve 14 travadas de ~1,3 s no frame counter (D, nao
  interpretadas); as demais tiveram pausas curtas (0,3-0,4 s).

## 3. Auditoria de FUN_800A4340 - C

ABI (PPC): `int FUN_800A4340(int slot /*r3*/, float *pos /*r4*/)`; retorna o ator ou 0.

- `0x800A4348 cmpwi cr1,r3,0` e `0x800A4368 cmpwi r3,0x21`: so aceita `0 <= slot <= 0x20`.
- `0x800A4378 bne cr1,0x800A43B4`: **slot 0** tem ramo proprio - grava a posicao direto
  em `pool[0]+0x84/0x88/0x8C` e `+0x04/0x08/0x0C` (`0x800A438C-43AC`) e retorna.
- Slots != 0: `0x800A43B4 bl FUN_80074E90(slot)`.
  - **retorno != 0** (ator com `+0x260 != 0`): `0x800A43D8-43F8` grava a posicao no
    ator existente e segue para `FUN_800A4490`.
  - **retorno == 0** (`+0x260 == 0`): `0x800A4400-4448` monta `pos_nova` (param_2 ou
    zero) e `pos_antiga` (zeros), e `0x800A444C bl 0x80072AC4(slot, &nova, &antiga)`.
- `0x800A4450`: se `slot == 0xB`, recursao em `0x18` (montaria).
- `FUN_800A4490(slot)` no fim.

**O estado do slot NAO e consultado**: a decisao depende de `FUN_80074E90(slot)` =
`pool[slot]+0x260`. Chamadores (`0x800A7E68` em `FUN_800A7C60`, `0x8013E004` em
`FUN_8013DF88`, `0x800ED658`, `0x80212BBC`).

## 4. Auditoria de FUN_80072AC4 - C

`void FUN_80072AC4(int slot /*r3*/, float *pos_nova /*r4*/, float *pos_antiga /*r5*/)`

Sequencia (decomp `80072ac4_FUN_80072ac4.c` + PPC):

1. `FUN_80072F78()` - varre blocos com **estado 1** e ativa via `FUN_800731EC`.
   Com o slot em estado 2 **nada faz** (nao ha caminho para estado 2 ali).
2. Se `slot != 0x18` e existe ator de classe `0x4E` na lista: se a lista estiver cheia
   (`7 - vassoura <= count`) **retorna sem construir**.
3. `classe = FUN_8007DAE8(slot)`.
4. Se `pool[slot]+0x260 != 0`:
   - le a posicao por `vtable+0x28` e `pool[slot]+0x10..0x18`;
   - chama o destrutor `vtable+0x18`;
   - libera L1 `(FUN_80057C10, modo 0)` e L3 `(FUN_80058F78, modo 0)`.
5. `FUN_80082760(*(def+8))` - liga bits globais de binding por indice.
6. `vtable+0x48(pool[slot], classe, &pos_nova, &pos_antiga)` - **construtor virtual**.
7. `FUN_8007B0F4/FUN_8007B03C` - **insere na lista de atores**.
8. `FUN_800CF718/FUN_800CF688(pool[slot]+0x268)`.
9. `pool[slot]+0x9C |= 0x8000000 | 0x20000000`.
10. `vtable+0x4C` dez vezes.
11. `estado = 2` (`0x80072D14` se algum gate abortou).

### 4.1 O construtor `+0x48` - C

`FUN_8013DC80` (`0x8013DC80`, 0x2C B) grava `+0x258`, `+0xB20`, `+0xB24`, `+0xB2C`,
`+0xB30`, `+0xB28` e faz cauda para `FUN_80093AD4`.

`FUN_80093AD4`:
- so constroi se `+0x260 == 0` e `FUN_800F2B5C(...)` retorna != 0;
- grava `+0x25C = *(def+4)`, **`+0x260 = 1`**, aloca `+0x268` (0x74 B),
  **`+0x254 = 0`**, liga flags `+0x9C`, inicializa os 12 componentes;
- `FUN_800F2B5C` -> `FUN_800622F8` (montagem visual).

`FUN_800622F8` (`800622f8` linhas 30-50):
```
iVar10 = classe
def = FUN_8007DAD4(iVar10)
iVar12 = *(def+8) ; iVar11 = *(def+0xC)
puVar7 = FUN_8007D13C(iVar12)
+0x29 = *puVar7 (id L1) ; +0x2A = *(puVar7+2) (id L2)
FUN_80058314(..., id L2, 1)     adquire L2
FUN_80057FD8(..., id L1, 1)     adquire L1
FUN_8005854C(...)              cria o recurso visual
+0x1C = resultado              => ator+0x70 = RAIZ VISUAL
FUN_80058D20(..., iVar11, 1)    adquire L3
```
Portanto a rota **le os recursos do def da classe na hora da construcao** e adquire
cada um com incremento de refcount.

### 4.2 Resposta a pergunta central

**Sim** (C): se L1/L2/L3 do PC00N ja estiverem residentes e o slot 5 estiver livre,
`FUN_80072AC4` constroi o ator sem depender dos callbacks da rota `FUN_80072D2C`.
Sequencia que sustenta: `FUN_80074E90 == 0` -> `FUN_80072AC4` -> `+0x260 == 0`
(pula teardown) -> `+0x48` -> `FUN_80093AD4` (`+0x260 = 1`, `+0x254 = 0`) ->
`FUN_800622F8` (adquire por def, cria `+0x70`) -> lista -> estado 2. Nenhum dos
passos consulta o estado do slot nem espera callback.

## 5. Comparacao das duas rotas

| Etapa | `FUN_800A4260 -> FUN_80072D2C` | `FUN_800A4340 -> FUN_80072AC4` |
|---|---|---|
| Verificacao do estado | sim (`0` inicia, `1` retorna, `2` retorna getter) | **nao** (usa `+0x260`) |
| Aquisicao L1 | so no ramo estado 1 (`FUN_800583C8`) | via `FUN_80057FD8` na montagem visual |
| Aquisicao L2 | `FUN_800580A0` | via `FUN_80058314` |
| Aquisicao L3 | so no ramo estado 1 (`FUN_80058DEC`) | via `FUN_80058D20` |
| Recurso residente | L2 achado -> estado 2 e **para** | adquirido de novo (refcount++) |
| Callbacks de carregamento | sim (estado 1) | **nao** |
| Construtor `+0x48` | nao (no atalho) | **sim** |
| Raiz visual `+0x70` | nao | **sim** (`FUN_800622F8`) |
| `+0x260` | nao inicializa | **= 1** (`FUN_80093AD4`) |
| Registro na lista | nao | **sim** (`FUN_8007B03C`) |
| Grava estado 2 | sim (`80072d2c:69`) | sim (fim) |

Conceitos separados: recurso residente (L2 na lista) != referencia adquirida
(refcount) != callback de carga != contador de conclusao (!= estado do slot) !=
construcao visual != registro na lista != estado do slot.

## 6. Uso natural da rota - C

- `FUN_800A4340` e chamada por `FUN_800A7C60` (`0x800A7E68`) em laco por slot,
  sempre apos `FUN_800A4580(slot)` (transicao de area: teardown + reconstrucao),
  pela vtable `+0x54` (`FUN_8013DF88`, `0x8013E004`), por `FUN_800ED5F4` e `FUN_80212B5C`.
- `FUN_80072AC4` tem **um unico chamador**: `FUN_800A4340` (`0x800A444C`).
- O jogo, portanto, usa essa rota para reconstruir atores secundarios em transicoes
  de area - e a mesma rota que explicaria a reutilizacao observada no slot 9 (D),
  embora a captura nao prove qual rota o slot 9 usou.
- Duplicacao: `FUN_800A4340` so constroi se `FUN_80074E90(slot) == 0` (ator nao
  inicializado); se ja houver ator, apenas reposiciona. `FUN_80072AC4` ainda remove
  o visual antigo quando `+0x260 != 0`. - F

## 7. Aplicabilidade ao PC00N

- `FUN_80072AC4` le os recursos do **def da classe** (`FUN_800622F8`), nao de campos
  previamente armazenados no ator - C.
- Logo, mudar o def 0x1B para `idx 0 / L3 2` basta para essa rota construir o
  Raguna visual (mesh PC00, HXHB 59) - F (a confirmacao visual em runtime e P).
- `+0x254` e gravado 0 pelo construtor (`FUN_80093AD4`) - nao usar o valor residual.

### 7.1 Riscos

| Risco | Avaliacao |
|---|---|
| Dupla aquisicao | o visual adquire uma vez por construcao; reconstruir sem teardown nao deve ocorrer (guarda `+0x260` e `FUN_80074E90`) - F |
| Liberacao indevida | o despawn (`FUN_80073390`) libera modo 1; os recursos do PC00N sao compartilhados com o jogador - P (nao validado em runtime) |
| Inconsistencia L1/L2/L3 | o caminho A (`57FD8/58314/58D20`) e par do caminho de liberacao do motor; balanceamento nao provado - P |
| Def global 0x1B | altera todos os atores 0x1B enquanto estiver trocado - preflight exigir nenhum outro ativo |

## 8. Conclusoes (criterios da secao 7)

1. Rota nativa valida para construir atores secundarios? **SIM - C** (usada por `FUN_800A7C60`).
2. Constroi quando L2 ja esta residente? **SIM - C** (nao ha teste de L2 nessa rota).
3. Constroi com estado do slot em 2, sem raiz e fora da lista? **SIM, se `+0x260 == 0` - C** (`FUN_80074E90` decide, nao o estado).
4. Aplicavel ao slot 5? **SIM - C** (tratamento generico; casos especiais so para slot 0 e 0x18).
5. Usa PC00N sem quebrar contadores? **F** - adquire por def com refcount++; balanceamento com o jogador e **P**.
6. Motivo comprovado para nao usar? **NENHUM comprovado**; riscos residuais em §7.1 sao P.
7. Menor experimento dinamico: com savestate recuperavel, captura SOMENTE-LEITURA do observador completo durante uma transicao de area, verificando o padrao de construcao (`+0x260 0->1`, raiz `0->X`, lista, estado `0->2`) em algum slot secundario; depois, com autorizacao, a mesma verificacao com o def PC00N no slot 5.

## 9. Testes offline e documentacao

- Teste offline `test_rota_nativa_decide_por_0x260_nao_pelo_estado` em
  `test_primeira_carga_slot5.py`: a decisao da rota depende de `+0x260`, nunca do
  estado do slot.
- `TAREFA_38`, `TAREFA_34` (secao de capturas), `ESTADO_CONSOLIDADO`,
  `INDICE_CONTINUIDADE_IA` e `LOG` atualizados com as capturas mais recentes.
- Nenhuma conclusao estatica autoriza escrita: `REUTILIZACAO_SLOT5_COMPROVADA`
  permanece `False` e `--apply` de producao bloqueado.
