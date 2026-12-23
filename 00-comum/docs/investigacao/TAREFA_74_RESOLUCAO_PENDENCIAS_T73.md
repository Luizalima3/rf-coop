# TAREFA 74 - RESOLUCAO DAS PENDENCIAS DA T73 (ownership, guardas e L2)

> Data: 23/12/2026. Base: `a24805ba` (T73). Legenda: C = confirmado estaticamente · D = confirmado dinamicamente (somente leitura) · H = hipotese · P = pendente · R = refutado.
> Nenhuma escrita no jogo: a unica operacao ao vivo foi LEITURA no Dolphin PID 22812 (DME/SessaoLeitura).

## 1. Objetivo
Resolver os quatro itens deixados em P na T73: (1) preflight de ownership (L1 pela lista; L2 em `0x80469978`), (2) guardas que abortam, (3) discrepancia do handle L2 (1007 x sentinela) identificando o leitor, (4) sessao dedicada para instalar B e medir o ciclo.

## 2. Layout canonico dos recursos (C)
Da descompilacao:
- **L1** - lista ligada, cabeca em `0x80469958`. No: `+0x00` proximo, `+0x08` objeto. Objeto: `+0x00` handle, `+0x10` id, `+0x14` no, `+0x18` contador, `+0x1C` flag (`FUN_80057D6C`).
- **L2** - tabela fixa `0x80469958 + id*0xC`. Entrada: `+0x1C` handle, `+0x20` contador, `+0x24` flag (`FUN_80057C80`, `FUN_80058314`). Para o id 0: handle `0x80469974`, **contador `0x80469978`**, flag `0x8046997C`.
- **L3** - tabela `0x8046A200 + id*0x14`; contador em `+0x0C` (`FUN_80058F78`). Para o id 2: `0x8046A234`.

A base L2 e a MESMA `0x80469958` do L1: `FUN_80057c80(-0x7fb966a8, id, modo)` em `decomp_002.c:2158` (`-0x7fb966a8` = `0x80469958`).

## 3. P3 resolvido - quem produziu a "discrepancia" (C + D)
O valor `L2 = handle 1007, contador 1 -> 2` da captura T59 **nao veio do L2 do id 0**. O leitor era `ler_recursos_pc00n` em `observar_ciclo_vida_slots.py`, que fazia:

```
L2_END_PC00N = 0x80469958 + 0*0xC   # = 0x80469958 ... mas o codigo somava +0x20 antes
handle   = u32(L2_END_PC00N + 0x1C) # 0x80469978 + 0x1C = 0x80469994
contador = u32(L2_END_PC00N + 0x20) # 0x80469978 + 0x20 = 0x80469998
flag     = u32(L2_END_PC00N + 0x24) # 0x8046999C
```

O `0x20` era somado **duas vezes** (o endereco ja era o contador). Logo `1007`/`1->2` sao campos internos de outra entrada, nao o L2 do PC00N. A "sentinela posterior" e igualmente o endereco errado: `0x80469998` - que, ao vivo, contem `0xFFFFFFFF` (D). Isso explica a discrepancia sem nenhuma mudanca real de handle.

Alem disso, varios diagnosticos usavam `0x80846958`/`0x8084A200` (typo de `0x80469958`/`0x8046A200`); corrigidos em `diag_etapa1_slot5.py`, `leitura_pre_spawn_pc07.py`, `spawn_controlado_pc07.py`, `monitor_transicao_area.py/.cpp`.

### Leitura ao vivo (D, somente leitura, PID 22812)
| Recurso | Endereco | Valor |
|---|---|---|
| L1 id 0 | no `0x80489790` -> objeto `0x91934700` | handle `2442270368`, contador 1, flag 1 |
| L2 id 0 (correto) | `0x80469974/78/7C` | handle **1103**, contador **1**, flag 1 |
| L2 (endereco antigo) | `0x80469998` | **`0xFFFFFFFF`** (sentinela) |
| L3 id 2 | `0x8046A234` | contador 0 |

Consequencia: o fato da T73 "L2 = handle 1007 contador 1->2 (D)" fica **R**; L2 volta a **P** ate nova medicao no endereco correto.

## 4. P1 resolvido - preflight de ownership (C + D)
`core/ownership_slot5.py` reescrito:
- `ler_l1`: percorre a lista (no -> objeto), valida ponteiros em MEM1/MEM2, detecta ciclo, le `+0x00/+0x10/+0x18/+0x1C` do objeto.
- `ler_l2`: `base + id*0xC`, handle `+0x1C`, contador `+0x20`, flag `+0x24` (id 0 -> contador `0x80469978`).
- `ler_l3`: `0x8046A200 + id*0x14`, contador `+0x0C`.
- `preflight(sessao, ids)`: snapshot dos tres recursos + motivos de leitura.
- `SessaoBytes`: adapta DME/`SessaoLeitura` (`read_bytes`) para `u32`.

Execucao ao vivo (D): `preflight(ids=(0,0,2))` -> `L1=1, L2=1, L3=0`, handles L1 `2442270368` e L2 `1103`, `motivos_leitura = []`.

## 5. P2 resolvido - guardas que ABORTAM (C)
- `ownership_slot5.avaliar_guardas`: handle valido (L1 != 0, L2 != `0xFFFFFFFF`), identidade da instancia, aquisicao comprovada, contadores legiveis/`>=1`/estaveis, sem evento concorrente.
- `ownership_slot5.exigir_guardas`: LEVANTA `Abortado` com todos os motivos (nao avisa).
- `caves_hooks/instalar_despawn_modo0.py` (novo): instalador da estrategia B com `preflight` de sites/cave, `avaliar_guardas` estrito e `aplicar` que **aborta** quando qualquer guarda falha; backup JSON com sha256, reversao automatica em falha e `--rollback` que exige a memoria exatamente igual ao escrito. `--apply` exige `--confirm DESPAWN_MODO0` e savestate existente.
- `instalar_despawn_guardado.py` (D) passou a usar as leituras canonicas (`L1` pela lista, `L2` em `base+id*0xC`); mantem o aviso historico do modo 1 (a estrategia D e perigosa por construcao).

## 6. P4 - sessao dedicada (P)
Nao executada: exige puppet vivo, savestate, despawn NATURAL e limpeza da icache do JIT - e escrita no jogo. O que foi feito:
- ferramenta de instalacao/rollback pronta (`instalar_despawn_modo0.py`);
- preflight B validado ao vivo em modo somente leitura (sites originais `0x4BFE47D1/0x4BFE5B1D`, cave zerada);
- na instancia atual NAO ha puppet: a classe `0x1B` resolve ids `(25,25,12)`, L1 id 25 ausente, L2 handle `0xFFFFFFFF`, L3 0. As guardas ABORTAM (comportamento correto, observado no `--verify` da estrategia D).

Procedimento da sessao dedicada (quando autorizado):
1. Savestate com o puppet vivo e `ids_def == ids_puppet == ids_player` (PC00N).
2. `python instalar_despawn_modo0.py --pid <PID> --verify` -> guardas `permitido: true`.
3. `--apply --confirm DESPAWN_MODO0 --savestate <arquivo.sav>`; limpar `Debug -> JIT -> Clear Cache`.
4. Despawn NATURAL (transicao de area/menu) e reconstrucao; medir `L1/L2/L3` no endereco correto.
5. Criterio: `2/2/1 -> 1/1/0 -> 2/2/1`, sem crescimento por ciclo. So entao `REUTILIZACAO_SLOT5_COMPROVADA` pode virar True.

## 7. Arquivos
- `00-comum/ferramentas/core/ownership_slot5.py` (reescrito)
- `00-comum/ferramentas/caves_hooks/instalar_despawn_modo0.py` (novo)
- `00-comum/ferramentas/debugger_dolphin/observar_ciclo_vida_slots.py` (L1/L2 canonicos)
- `00-comum/ferramentas/caves_hooks/instalar_despawn_guardado.py` (L1/L2 canonicos)
- `00-comum/ferramentas/debug/{diag_etapa1_slot5,leitura_pre_spawn_pc07,monitor_transicao_area}.py`, `monitor_transicao_area.cpp`, `00-comum/ferramentas/spawns/spawn_controlado_pc07.py` (typo `0x808...` -> `0x804...`)
- Testes: `test_ownership_slot5.py` (novo, 19), `test_instalar_despawn_modo0.py` (novo, 12); atualizados `test_despawn_guardado.py` e `test_observar_ciclo_vida_slots.py`.

## 8. Estado final
- Suite completa: **826 passed**.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
- Estrategia B nao instalada; modo 0 nao validado dinamicamente.
- O que falta e apenas a sessao dedicada (escrita + despawn natural), condicionada a autorizacao e a um estado com o puppet vivo.
