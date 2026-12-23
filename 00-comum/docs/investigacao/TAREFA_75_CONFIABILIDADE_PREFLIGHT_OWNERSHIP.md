# TAREFA 75 - CONFIABILIDADE DO PREFLIGHT DE OWNERSHIP (offline)

> Data: 23/12/2026. Base: `bc5817bd` (T74). Legenda: C = confirmado estaticamente · D = confirmado dinamicamente (somente leitura) · H = hipotese · P = pendente · R = refutado.
> Nenhuma escrita no jogo. A unica operacao ao vivo foi LEITURA no Dolphin PID 22812.

## 1. Entrada
A revisao da T74 apontou que o preflight da estrategia B ainda nao era confiavel:
- IDs do ator lidos como **1 byte** (`_byte`) em `+0xA4/+0xA8/+0xFC`, embora sejam **palavras de 32 bits** (`piVar5[0x29]/[0x2A]/[0x3F]`);
- "estabilidade" comparando o **mesmo snapshot** consigo mesmo (sem tempo);
- `evento_concorrente` fixo em `False` e `aquisicao_comprovada` inferida apenas de `+0x260 == 1` + IDs iguais (declarante, nao titular com aquisicao provada).

Decisao registrada: **nao instalar B** antes de corrigir isso. Estrategia B segue P.

## 2. Correcoes (P1-P5)
| Prioridade | Correcao | Onde |
|---|---|---|
| P1 | IDs do ator lidos como `u32` (fim do `_byte`); fixtures passam a gravar palavras (um id 2 deixava de virar 0 em big-endian) | `instalar_despawn_guardado.py`, `instalar_despawn_modo0.py`, testes |
| P2 | Identidade real do ator: slot + ponteiro + classe + vtable + raiz (e `+0x260`, ids) validados e comparados entre leituras/baseline | `ownership_slot5.ler_identidade/avaliar_identidade` |
| P3 | 2+ leituras reais (`capturar_leituras`, 3 amostras): frame tem de avancar e nenhum campo/contador/handle pode mudar; mudanca = evento concorrente | `avaliar_estabilidade` |
| P4 | Aquisicao causal: baseline ANTERIOR obrigatorio, delta **exato +1** por recurso, mesma identidade de recursos/Player, handle preservado ou sentinela->valido | `avaliar_aquisicao` |
| P5 | Testes: puppet valido passa; ids/handles/leituras invalidas abortam | `test_ownership_slot5.py`, `test_instalar_despawn_modo0.py` |

`exigir_guardas_estrito` compoe P2-P4 e LEVANTA `Abortado`. O instalador B so escreve com `--apply --confirm DESPAWN_MODO0 --savestate ... --baseline ...` e todas as guardas aprovadas.

## 3. Provas estaticas dos IDs (C)
`decomp_002.c` grava os ids do ator em `piVar5[0x29]`, `piVar5[0x2A]` e `piVar5[0x3F]` (indices de PALAVRA = `+0xA4/+0xA8/+0xFC`). O observador ja lia com `_u32`; o instalador lia `_byte` - incompativel. Com `u32`, o ator que declara `(0,0,2)` e lido como `(0,0,2)`.

## 4. Leitura ao vivo (D, somente leitura)
`instalar_despawn_modo0.py --pid 22812 --verify`:
- preflight de sites/cave: OK (sites originais, cave zerada);
- 3 leituras reais; frame avancando;
- sem puppet vivo neste estado: o slot 5 nao esta vivo (`+0x260 != 1`) e os ids lidos sao implausiveis; L1 do def (`25`) ausente, L2 sentinela, L3 0;
- resultado: `permitido: false`, com motivos de identidade, handles, contadores e "aquisicao nao comprovada: baseline ausente".

`--snapshot` gravou um baseline de leitura (`.tmp5/snapshot_t75.json`): `frame 1404954`, `ids_def (25,25,12)`, `L2 handle 0xFFFFFFFF`. Nada foi escrito no jogo.

Isto NAO valida a estrategia B: apenas mostra que o preflight agora recusa corretamente um estado sem puppet e sem prova de aquisicao.

## 5. Testes
- `test_ownership_slot5.py`: identidade (ids u32, vtable/classe/flag/raiz invalidos), estabilidade (2+ leituras, frame parado, contador mudando), aquisicao (+1 exato, handle trocado, Player trocado), guarda estrita com/sem baseline.
- `test_instalar_despawn_modo0.py`: IDs u32, preflight, estabilidade, identidade do puppet, aquisicao sem delta, handle sentinela, puppet nao vivo, apply/rollback, aborto sem baseline, CLI.
- Suite completa: **849 passed**.

## 6. O que continua P
- Aquisicao real do puppet com o leitor corrigido (L2 em `0x80469974/78`) e baseline capturado ANTES da construcao.
- Sessao dedicada para instalar B e medir o ciclo `despawn -> reconstrucao` (`2/2/1 -> 1/1/0 -> 2/2/1`, sem crescimento).
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 7. Arquivos
- `00-comum/ferramentas/core/ownership_slot5.py` (identidade, estabilidade, aquisicao, snapshot)
- `00-comum/ferramentas/caves_hooks/instalar_despawn_modo0.py` (3 leituras, baseline, `--snapshot`, aborto)
- `00-comum/ferramentas/caves_hooks/instalar_despawn_guardado.py` (IDs u32)
- `00-comum/ferramentas/tests/test_ownership_slot5.py`, `test_instalar_despawn_modo0.py`, `test_despawn_guardado.py`
