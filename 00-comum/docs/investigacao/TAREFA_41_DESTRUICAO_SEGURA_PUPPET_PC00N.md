# TAREFA 41 - DESTRUICAO SEGURA DO PUPPET PC00N E PRESERVACAO DOS RECURSOS DO PLAYER

> HEAD: `f782ffbcda9f3662a5437e02bf196d8ae7bbf48b`. Auditoria ESTATICA (decomp local + PPC)
> e testes offline. Nenhuma escrita, nenhum spawn, nenhuma chamada manual, nenhum commit.
> `REUTILIZACAO_SLOT5_COMPROVADA` permanece `False`; `--apply` de producao bloqueado.
> Legenda: C = confirmado (codigo/assembly) · F = forte · H = hipotese · P = pendente · D = dinamico.

## 1. Reconciliação

Os recursos do Player (classe 0x04) e do puppet PC00N sao os MESMOS ids: `L1=0, L2=0, L3=2`
(T40 §2.3, recalculado do DOL - nao herdado de documento antigo). O despawn `FUN_80073390`
libera em **modo 1** (forcado). A pergunta desta tarefa: como destruir o puppet sem
liberar o que o Player ainda usa.

## 2. Auditoria do destrutor

Cadeia  `FUN_80073390 -> FUN_80074BC0 -> FUN_800CF790 -> vtable+0x18 -> FUN_8013DCB0
-> FUN_8013E23C -> FUN_80093A5C -> FUN_800F2D8C -> FUN_80062284 -> FUN_80058638`.

| Funcao | O que faz | Evidencia |
|---|---|---|
| `FUN_80073390(slot)` | remove das listas; le a classe `ator+0xAC`; vindoura `+0x18`; `FUN_80057C10(&DAT_80469958, idx_def, 1)`; `FUN_80058F78(0x8046A200, def+0xC, 1)`; `FUN_80073544(slot)` (estado=0) | `80073390_...c` |
| `FUN_80074BC0(ator)` | percorre `DAT_8046ADC4`; para entidades dependentes (`+0x84==0` e `+0x9C==ator`) chama `FUN_800D6150` e `vtable+0x18` | `80074bc0_...c` |
| `FUN_800CF790(ator+0x268)` | registra o subobjeto `+0x268` na lista `DAT_804B1524` (nao mexe em L1/L2/L3) | `800cf790_...c` |
| `FUN_8013DCB0` (vtable+0x18 da classe) | limpa `+0xB20` de outro ator se `DAT_8049912A == ator+0x25C`; `FUN_8013E23C`; `FUN_80093A5C` | `8013dcb0_...c` |
| `FUN_8013E23C` | zera `+0xB20/+0xB2C/+0xB30`; libera `+0xB24` (`FUN_801206F4`) e `+0xB28` (`FUN_80157E6C`) | `8013e23c_...c` |
| `FUN_80093A5C` | destroi os 12 componentes (`+0x26C + i*0xAC`, vtable `+0x18`); `FUN_800F2D8C`; **`+0x260 = 0`; `+0x268 = 0`** | `80093a5c_...c` |
| `FUN_800F2D8C` | libera `+0x20C`, heap de `+0x208`, vtable `+0x18` de `+0x148`, `FUN_800DBCAC(+0x210)`, `FUN_80062284` | `800f2d8c_...c` |
| `FUN_80062284` | se `+0x70 != 0`: `FUN_80058638` libera o heap da raiz visual e grava `+0x70 = 0`; `FUN_80064AC8`; `+0xAC = 0xB7` | `80062284_...c` |
| `FUN_80058638` | libera heap do handle (nao e refcount de recurso) | `80058638_...c` |

Respostas:

1. **Alguma dessas funcoes libera L1/L2/L3?** Na cadeia do destrutor de classe, **NAO**.
   A liberacao esta em `FUN_80073390` (modo 1) e no teardown de `FUN_80072AC4` (modo 0). **C**
2. **Consulta `+0x29/+0x2A/+0x3F/+0x3E`?** Nao nas funcoes auditadas (elas usam `+0x25C`,
   `+0xB20..+0xB30`, `+0x70`, `+0xAC`, `+0x148`, `+0x208/+0x20C/+0x210`, `+0x268`). **C**
   (escopo auditado; as entidades dependentes de `FUN_80074BC0` nao foram abertas - **P**)
3. **Consulta novamente o def da classe?** So `FUN_80073390` (`FUN_8007DAD4(classe)` duas
   vezes, para obter idx e L3). Na cadeia do destrutor: nao. **C**
4. **Usa os IDs armazenados na construcao?** Nao: usa o **idx do def corrente**, nao
   `ator+0x29/+0x2A/+0x3F`. **C**
5. **Altera contadores globais/handles?** Libera heap de `+0x70`, `+0x208`, handle `+0x20C`,
   `+0xB24`, `+0xB28` e mexe nas listas `DAT_804B1524`/`DAT_8046ADC4`. Nao toca os contadores
   L1/L2/L3. **C**
6. **Liberacao duplicada com `FUN_80057C10`/`FUN_80058F78`?** Nao - so `FUN_80073390`
   (e `FUN_80072AC4` em modo 0) chama esses liberadores. **C**
7. **Restaurar o def antes do despawn muda a limpeza?** Sim e apenas na liberacao de
   recursos de `FUN_80073390`: os ids liberados passam a ser os do def corrente
   (PC05N `25/25/12`) em vez dos PC00N (`0/0/2`). A cadeia do destrutor de classe nao muda. **C**
8. **A limpeza da raiz visual e independente dos recursos compartilhados?** Sim: `FUN_80062284`
   libera o heap da raiz; os refcounts sao tratados separadamente em `FUN_80073390`. **C**

## 3. Dependencias dos recursos armazenados no ator

O ator guarda ids em `+0x29` (L1), `+0x2A` (L2), `+0x3F` (L3), `+0x3E` (flag de esqueleto)
(T40 §2.2). O despawn **nao** os usa: recalcula pelo def da classe (`+0xAC`). Logo os ids
guardados servem a outros caminhos (ex.: `FUN_80064D84`, §4), nao a liberacao.

## 4. Usos do def durante a vida do puppet

Varredura de chamadas: `FUN_8007DAD4` (def) tem **34 chamadores** e `FUN_8007DAE8` (classe)
7. No caminho de vida (fora carga/construcao/despawn):

- **`FUN_80064D84`** (via `FUN_800F3888`, vtable `+0x8C` - presente em `0x80363F0C`,
  `0x8035015C`, `0x80351694` e outros): compara o def da classe do ator (`+0xAC`) com o def
  de outra classe; se `idx`/L3 divergem, **libera L1/L2 em modo 0** (`FUN_80057D6C`/
  `FUN_80057C80`) e reconstroi o visual (`FUN_80058638` + aquisicao). **C**
- `FUN_800F33F8/FUN_800F34C8` (familia de animacao) e `FUN_800AFB38`/`FUN_800BF030`
  (Player) tambem consultam o def - sao caminhos do Player/animacao, nao do update basico
  do puppet. **P** para o alcance exato por frame.
- `FUN_800938DC` (update dos componentes) e `FUN_80064B54` (`+0x4C` -> `FUN_800355AC`)
  **nao** consultam o def diretamente (usam `+0x70` e componentes). **C**
- `FUN_8006E668`: rotina de som/direcao (ja REFUTADA como consumidora de input). **P**
  quanto a leitura do def.

**Pergunta obrigatoria:** "depois de construir com PC00N, podemos restaurar imediatamente o
def e deixar o puppet vivo?" -> **P**. Ha evidencia concreta de que NAO e inerte: o caminho
virtual `+0x8C` -> `FUN_800F3888` -> `FUN_80064D84` le o def e, ao detectar divergencia,
libera recursos e reconstroi o visual. O efeito pratico no puppet nao foi medido.

## 5. Estrategias

### A - restaurar o def antes do despawn
- O despawn passa a liberar `PC05N (25/25/12)` em **modo 1**, nao os `PC00N`.
- Player preservado (os ids PC00N nao sao tocados) - **C**.
- **Vazamento** permanente de `+1` em L1 0 / L2 0 / L3 2 por ciclo - **C (mecanismo)**.
- Risco: modo 1 libera o handle mesmo com contador 0 (modelo §8); se outro ator 0x1B detiver
  PC05N no momento do despawn, ele e corrompido - **F**.
- Nao e "apenas vazamento" garantido: e vazamento + risco condicional - **F/P**.

### B - despawn do slot 5 em modo 0
- `FUN_80057C10(tbl, idx, 0)` -> `FUN_80057C80` (L2) + `FUN_80057D6C` (L1), ambos modo 0;
  `FUN_80058F78(tbl, id, 0)` para L3 (`80058f78: contador-1; se > 0 retorna`).
- Decrementa exatamente 1 referencia por recurso; o Player mantem a sua - **C (semantica)**.
- Exige **modificacao de codigo** (variante de `FUN_80073390` para o slot 5), nao autorizada
  nesta tarefa.
- Requer garantir que o puppet adquiriu as TRES referencias antes de liberar (se a construcao
  falhou parcialmente, decrementar liberaria a referencia do Player) - **P**; mitigacao:
  conferir os contadores antes (Player base +1).

### C - nao destruir o puppet
- Toda transicao de area chama `FUN_800A4580(slot)` -> `FUN_80073390(slot)` para slots
  secundarios inicializados (`800a4580`, `!= 0` e `!= 0x18`). **C**
- Impedir isso exige patch; manter o ator vivo fora do ciclo da cena nao esta provado seguro
  (listas reconstruidas por `FUN_800A7C60`) - **P**.

## 6. Experimento somente-leitura

Nao realizado: o Dolphin foi fechado (verificado: `OpenProcess` falhou para o PID 30704).
Alem disso, nao havia puppet vivo, logo nao existia o caso de DOIS titulares compartilhando
os mesmos ids - que e o unico que distingue liberacao balanceada de forcada. Baseline dos
contadores (`L2 id 0` em `0x80469978`, `L3 id 2` em `0x8046A234`, lista L1 em
`0x80469958`) NAO observado. Limitacao registrada; etapa inconclusiva.

## 7. Matriz de seguranca

| Estrategia | Preserva o Player? | Libera recursos do puppet? | Vazamento | Afeta outros atores? | Evidencia |
|---|---|---|---|---|---|
| A - restaurar def antes do despawn | **sim** | nao | **sim (+1 por ciclo)** | **possivel** (modo 1 em PC05N se titular) | C mecanismo / F risco / P runtime |
| B - despawn especifico em modo 0 | **sim** | **sim** | nao (se as 3 refs existem) | nao (com contadores conferidos) | C semantica / P implementacao (patch) |
| C - preservar puppet nas transicoes | sim | n/a | n/a | P | P (exige impedir despawn nativo) |

## 8. Testes offline

`modelo_refcount.py` + `test_modelo_refcount.py` (9 testes) transcrevem as regras do PPC:
modo 0 decrementa (so libera com `flag==1` ou ao zerar), modo 1 forca mesmo com titulares,
dupla liberacao e no-op, L3 modo 0 x modo 1, estrategia A vaza PC00N, estrategia A pode
corromper outro ator 0x1B, estrategia B preserva o Player.

**Isto e um MODELO, nao validacao do jogo.** Nenhuma captura dinamica foi feita.

Suite completa: `python -m pytest 00-comum/ferramentas/tests -q` -> **590 passed in 17.37s**.

## 9. Recomendacao unica

**Estrategia B**, como variante guardada de `FUN_80073390` restrita ao slot 5 e a modo 0,
somente depois de:
1. captura somente-leitura com DOIS titulares comprovando os deltas `+1` na construcao e
   `-1` esperado na liberacao;
2. autorizacao explicita para a modificacao de codigo;
3. verificacao dos contadores antes de liberar (nao decrementar se o puppet nao detiver a ref).

Ate la, a resposta ao criterio de conclusao e: **nenhuma solucao comprovada**. A dependencia
aberta e a medicao dinamica dos refcounts de um ciclo carga/despawn real com dois titulares.

## 10. Diferenca para a T40 (rastreabilidade)

A T40 concluiu que restaurar o def antes do despawn preserva o Player "apenas com vazamento".
Esta tarefa mantem essa conclusao para o Player, mas acrescenta: (a) modo 1 libera handle vivo
mesmo com contador 0, entao o risco nao e apenas vazamento; (b) o caminho virtual `+0x8C`
(`FUN_80064D84`) reage a mudanca do def durante a vida, entao restaurar o def cedo nao e inerte.
