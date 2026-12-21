# TAREFA 34 - CICLO DE VIDA E REUTILIZACAO DO SLOT SECUNDARIO 5

> Base: HEAD `5d925342b6734422456b16188e43f61954b90c8f` (como recebido nesta sessao).
> Natureza: analise ESTATICA (decomp versionado + Capstone sobre o DOL local).
> Nenhum Dolphin aberto ou fechado, nenhuma escrita, nenhum spawn, nenhum hook.
> Legenda: C = CONFIRMADO (codigo), F = FORTE, H = HIPOTESE, R = REFUTADO, P = PENDENTE.

## 1. Resumo executivo

**Conclusao: C - INCONCLUSIVO.**

- A cadeia de carga (`FUN_800A4260` -> `FUN_80072D2C`) e **generica por slot**
  (`(&DAT_804863D8)[slot]`, `(&DAT_804866FC)[slot*0xD]`): nada nela exige o slot 0. **C**
- A ativacao (`FUN_80072F78` -> `FUN_800731EC`) **itera os 33 slots**; a afirmacao do
  `MAPA_CICLO_VIDA_RAGUNA.md` de que `FUN_800731EC` usa `slot 0`/`pool[0]` fixos
  **nao se sustenta**: o laco PPC incrementa `r29` (slot), `r30` (pool) e `r31`
  (bloco) ate 0x21. **C**
- Existem casos especiais explicitos para o slot 0 em `FUN_800A4340` e
  `FUN_800A4500`, mas ambos tem ramo generico para os demais slots. **C**
- O despawn (`FUN_80073390`) chama o destrutor virtual, libera L1/L3 em modo 1,
  remove da lista e zera o bloco de estado (`FUN_80073544`). **C**
- **CORRECAO DA ABI:** `FUN_800A4500` e um **getter** (`return pool[slot]`), nao um
  destruidor. O estado 2 em `FUN_800A4260` apenas **retorna o ponteiro do ator**.
  A afirmacao "estado 2 destroi" (ABI documentada e premissa das Tarefas 32/33)
  esta **REFUTADA** pelo corpo da funcao. **C**
- O que falta para provar reutilizacao: a seguranca das referencias compartilhadas
  apos a liberacao em modo 1, o valor final de `ator+0x254`, e a observacao
  dinamica de um slot secundario sendo liberado e recarregado. **P**

## 2. Cadeia de carga

| Funcao | Evidencia | Papel |
|---|---|---|
| `FUN_800A4260` | decomp + PPC (§3) | entrada: `r3 = slot`, `r4 = &pos`; estado 0 -> `FUN_80072D2C`; 1 -> retorna; 2 -> retorna `FUN_800A4500(slot)` |
| `FUN_80072D2C` | `80072d2c_FUN_80072d2c.c` | inicia a carga do slot |
| `FUN_800580A0` | `800580a0_...c` | adquire L2 (lista de recursos por id; incrementa refcount se ja existe) |
| `FUN_800583C8` | `800583c8_...c` | adquire L1 (`+0x20` contador, `+0x1C == -1` inicia) |
| `FUN_80058DEC` | `80058dec_...c` | adquire L3 (`+0xC` contador, `< 2` inicia) |
| `FUN_80073014` | `80073014_...c` | callback L2: grava contador 2 em bloco`+0x00` |
| `FUN_80073090` | `80073090_...c` | callback L1: grava contador 2 em bloco`+0x08` |
| `FUN_8007310C` | `8007310c_...c` | callback L3: grava contador 2 em bloco`+0x10` |

`FUN_80072D2C(slot)`:
- `0x80072d2c`: se `(&DAT_804866FC)[slot*0xD] == 0` (estado livre):
  - se `pool[slot]+0x260 != 0` (container ja inicializado): destroi o visual
    (virtual `+0x18`), libera L1 (`FUN_80057C10`) e L3 (`FUN_80058F78`);
  - grava a posicao em `bloco+0x1C/+0x20/+0x24`;
  - `FUN_800580A0(...)`: se o recurso ja existe, **estado = 2**
    (`80072d2c:69`); se inicia a carga, **estado = 1** (`80072d2c:72`) e os
    callbacks sobem os tres contadores para 2;
- senao, se estado == 2: `FUN_800A4490(slot)` (`80072d2c:91`).

Nenhum indice fixo: o slot usado e sempre `iVar4` (parametro recuperado no inicio).

## 3. Cadeia de ativacao

`FUN_80072F78` (varre blocos com estado 1 e chama `FUN_800731EC`) e chamada por
`FUN_8005D53C`, `FUN_8005DF7C`, `FUN_80072AC4` e `FUN_800AC03C`.

`FUN_800731EC` (PPC):
```
80073208: addi r30, r30, 0x63D8    ; r30 = &pool
80073210: addi r31, r31, 0x66E4    ; r31 = &bloco[0]
80073220: lwz  r0, 0x18(r31)       ; estado do slot
80073250: stw  r25(2), 0x18(r31)   ; estado = 2
80073254: mr   r3, r29            ; r29 = indice do slot
8007326C: lwz  r3, 0(r30)          ; pool[slot]
8007327C: vtable -> +0x48 -> bctrl
...
80073368: addi r29, r29, 1         ; slot++
8007336C: addi r30, r30, 4         ; pool++
80073370: cmplwi r29, 0x21
80073374: addi r31, r31, 0x34      ; bloco++
80073378: blt  0x80073220
```
Os tres criterios de ativacao (`estado == 1`, `bloco+0x00 == 2`,
`bloco+0x08 == 2`, `bloco+0x10 == 2`) e as acoes (registro na lista, vtable
`+0x48`, flags `+0x9C`, vtable `+0x4C` 10x) usam `pool[slot]`. **Nao ha uso fixo do
slot 0 nesta funcao** - o `MAPA_CICLO_VIDA` §4 esta superado nesse ponto.

Casos especiais do slot 0 (reais, mas com ramo generico):
- `FUN_800A4340` (`800A4340.c:30`): `if (param_1 == 0)` grava a posicao direto em
  `pool[0]`; `else` usa `FUN_80074E90(slot)` + `FUN_80072AC4`/posicao do ator.
- `FUN_800A4500` (`800A4500.c:15`): `if (param_1 == 0) p = pool[0]`; `else`
  `FUN_80074E90(slot)` antes de ler `pool[slot]`.

## 4. Cadeia de destruicao

| Funcao | Evidencia | Papel |
|---|---|---|
| `FUN_80073390` | `80073390_...c` | **despawn real**: remove das listas, destrutor virtual `+0x18`, libera L1/L3 modo 1, zera o bloco |
| `FUN_80073544` | `80073544_...c` | zera `bloco+0x14/+0x0C/+0x04/+0x10/+0x08/+0x00/+0x18` (estado = 0) |
| `FUN_800A4340` | `800A4340.c` | "posiciona/carrega": slot 0 grava direto; outros chamam `FUN_80072AC4` quando fora da lista |
| `FUN_80072AC4` | `80072ac4_...c` | recarrega/reativa: `FUN_80072F78`, teardown do visual se `+0x260 != 0`, reaquire recursos, `+0x48`, registro, estado = 2 |
| `FUN_800A4490` | `800a4490_...c` | caso do slot 24 (montaria) + `FUN_800A41B4` |
| `FUN_800A41B4` | `800a41b4_...c` | `FUN_800A4500(slot)` + animacao 0x287/0x288 se montaria |
| `FUN_800A4500` | `800a4500_...c` | **getter**: `return pool[slot]` (nenhuma escrita) |

Sequencia do despawn (`FUN_80073390`), para `ator+0x260 != 0`:
1. `FUN_80074BC0(ator)` (remocao da lista de update);
2. `FUN_8007B0F4`/`FUN_8007AFF0` (remove da lista de desenho `0x8046B7E4`);
3. `FUN_800CF790(ator+0x268)`;
4. vtable `+0x18` (destrutor da classe);
5. `FUN_80057C10(L1, modo 1)` e `FUN_80058F78(L3, modo 1)`;
6. `FUN_80073544(slot)` (estado = 0);
7. se `slot == 11`: despawn do slot 0x18 (montaria);
8. `FUN_80073544(slot)` de novo.

Respostas:
1. **Quem inicia:** `FUN_80073390`, alcancavel por `FUN_800A4580` (transicoes de area) e outros chamadores.
2. **Remove da lista:** `FUN_8007AFF0` (desenho) e `FUN_80074BC0` (update).
3. **Destrutores de classe:** vtable `+0x18`.
4. **Libera visual/animacao:** o destrutor `+0x18` e as liberacoes L1/L3.
5. **L1/L2/L3:** L1 `FUN_80057C10`, L3 `FUN_80058F78` (modo 1); L2 tem liberacao propria `FUN_80058468`.
6. **Contadores:** dentro de `FUN_80057C10`/`FUN_80058F78` (modo 1 libera incondicionalmente - risco ja documentado).
7. **Limpa estruturas:** `FUN_80073544` (bloco de estado).
8. **Estado volta a zero:** `FUN_80073544` (`80073544:15`).
9. **Momento:** no despawn, nao na carga.
10. **Objeto pre-alocado permanece?** O ponteiro do pool **nao e zerado** em `FUN_80073390` (nenhuma escrita em `0x804863D8+slot*4` no corpo) - **F**, e `FUN_80072D2C` volta a usa-lo. A reinicializacao completa do objeto (campos internos) depende do construtor `+0x48`, que roda de novo na ativacao (`FUN_80072AC4`) - **F**.

## 5. Tabela de campos

| Campo | Inicializacao | Alteracao na carga | Alteracao na destruicao | Estado final |
|---|---|---|---|---|
| Estado do bloco (`0x804866E4+slot*0x34+0x18`) | 0 (boot) | `FUN_80072D2C` grava 1 (carregando) ou 2 (recurso existente); `FUN_800731EC` grava 2 | `FUN_80073544` grava 0 | **0 (livre) - C** |
| Bloco `+0x00/+0x08/+0x10` (contadores L2/L1/L3) | 0 | 1 na carga, 2 nos callbacks | `FUN_80073544` grava 0 | 0 - C |
| Estado interno do ator (`+0x254`) | `FUN_80093AD4` grava 0 | `FUN_800D07EC` grava 1 temporariamente | **nenhum escritor localizado** | **P** (o valor 4 do MAPA foi medido em RAM, sem escritor achado) |
| Ponteiro do pool (`0x804863D8+slot*4`) | `FUN_800716F4` (boot) | nao muda | **nao muda** | permanece - F |
| Flag `ator+0x260` | `FUN_80093AD4` grava 1 | - | `FUN_80093A5C` grava 0 | 0 - F |
| Registro na lista (`0x8046B7E4`) | vazia no boot | `FUN_8007B03C` (ativacao) | `FUN_8007AFF0` (despawn) | removido - C |
| Referencias L1/L2/L3 | recursos | adquiridas (`FUN_800580A0/583C8/58DEC`) | liberadas modo 1 | **P (seguranca de refcount)** |

## 6. Slot 0 x slot 5

| Aspecto | Slot 0 | Slot 5 |
|---|---|---|
| Construtor | `FUN_80066204` (vtable 0x803500D0) | `FUN_8013DB70` (vtable 0x80363E80) |
| Carga | `FUN_80072D2C` generico | mesma funcao, mesmo caminho |
| `FUN_800A4340` | ramo direto `pool[0]` | ramo `FUN_80074E90` -> `FUN_80072AC4` |
| `FUN_800A4500` | ramo direto `pool[0]` | ramo com checagem de lista |
| Ativacao | `FUN_800731EC` (laco) | mesma funcao, mesmo laco |
| Despawn | `FUN_80073390` | mesma funcao |
| Destruicao de recursos | vtable `+0x18` da classe | mesma vtable generica |
| Diferenca exclusiva do protagonista | ramos diretos acima | **nenhuma dependencia exclusiva demonstrada** |

O slot 5 e tratado como slot generico nos caminhos centrais; as unicas diferencas
sao os atalhos do slot 0 em duas funcoes, que nao bloqueiam os demais slots.

## 7. Mapa de chamadas

```
FUN_800A4260(slot)                          entrada principal
  ├─ estado 0 -> FUN_80072D2C(slot)
  │     ├─ FUN_800580A0 (L2) -> cb FUN_80073014
  │     ├─ FUN_800583C8 (L1) -> cb FUN_80073090
  │     └─ FUN_80058DEC (L3) -> cb FUN_8007310C
  ├─ estado 1 -> retorna
  └─ estado 2 -> FUN_800A4500(slot) = pool[slot]  (GETTER)
FUN_80072F78 -> FUN_800731EC (laco 33 slots) -> vtable+0x48 / +0x4C
FUN_800A4340(slot, pos)
  └─ slot != 0 e fora da lista -> FUN_80072AC4 -> FUN_80072F78 ...
FUN_80073390(slot)  despawn
  ├─ FUN_80074BC0 / FUN_8007AFF0
  ├─ vtable+0x18
  ├─ FUN_80057C10 / FUN_80058F78 (modo 1)
  └─ FUN_80073544 (estado = 0)
FUN_80073544 chamada por FUN_80071230, FUN_80073390, FUN_800734A0
```

## 8. Evidencias (arquivo e linha / endereco)

- `800A4260`: `800A42B8 bl 0x800731A8` (estado 0), `800A42D4 bl 0x80072D2C`,
  `800A42F8 bl 0x80073184` (estado 1), `800A4310 bl 0x800731C8` (estado 2),
  `800A4320 bl 0x800A4500`.
- `FUN_800A4500` (`800A4500`-`800A456C`): apenas `lwz`/`cmpwi`/`mr` - nenhum `stw`.
- `FUN_80072D2C`: `80072d2c:28` leitura do estado; `:69` estado=2; `:72` estado=1;
  `:91` estado 2 -> `FUN_800A4490`.
- `FUN_800731EC`: PPC §3 (`80073368..80073378`).
- `FUN_80073390`: `80073390_...c` (chamadas `FUN_80074BC0`, `FUN_8007AFF0`,
  vtable `+0x18`, `FUN_80057C10`, `FUN_80058F78`, `FUN_80073544`).
- `FUN_80073544`: `80073544:15` (`(&DAT_804866FC)[slot*0xD] = 0`).
- `FUN_80093AD4:29` (`ator+0x260 = 1`), `FUN_80093AD4:50` (`+0x254 = 0`),
  `FUN_80093A5C:17` (`+0x260 = 0`), `FUN_800938DC:9` (`if (+0x254 != 3)`).

## 9. Hipoteses pendentes

- **H:** apos o despawn o slot volta a ser carregavel (o objeto pre-alocado permanece e o estado vira 0), mas nao foi observado.
- **H:** a liberacao em modo 1 pode deixar recursos compartilhados em refcount inconsistente para uma segunda carga.
- **P:** valor final de `+0x254` no despawn (nenhum escritor localizado).
- **P:** se o destrutor `+0x18` libera TODOS os recursos do slot.

## 10. Conclusao

**C - INCONCLUSIVO.**

- A favor da reutilizacao: carga, ativacao, despawn e reset de estado sao genericos por slot (C); o objeto pre-alocado permanece (F); o estado volta a 0 (C).
- Contra/nao provado: seguranca das referencias compartilhadas apos modo 1 (P); `+0x254` (P); nenhuma observacao dinamica (P).

## 11. Proximo experimento necessario (plano dinamico - NAO executado)

Objetivo: observar uma transicao **natural** de slot secundario (sem spawn nem destruicao artificiais).

- **Enderecos:** bloco `0x804866E4+slot*0x34` (`+0x00/+0x04/+0x08/+0x0C/+0x10/+0x14/+0x18`),
  `pool[slot]` `0x804863D8+slot*4`, `ator+0x254`, `ator+0x260`, lista `0x8046B7E4`
  (contagem em `0x8046B7EC`), frame `0x80570FF4`.
- **Transicoes esperadas:** estado `0 -> 1 -> 2` na carga e `2 -> 0` no despawn;
  `+0x260` `0 -> 1 -> 0`; contagem da lista sobe e desce.
- **Amostragem:** 10 Hz por 60 s em transicoes de area (transicao natural de cena), somente leitura.
- **Identidade:** registrar `pool[slot]`, vtable e nome da peca; comparar antes/depois.
- **Evidencias:** JSON por amostra com frame, estado do bloco, `+0x254`, `+0x260`,
  ponteiro do pool e contagem da lista.
- **Criterio de interrupcao:** qualquer divergencia entre o `get_pid()` e o PID alvo, ou leitura invalida.
- **Liberacao real x transitorio:** exigir estado == 0 e `+0x260` == 0 por >= 10 amostras consecutivas, e que o mesmo slot volte a 1/2 numa nova carga.

## 12. Observacao dinamica (Tarefa 35) - ferramenta pronta, captura PENDENTE

- Criado `00-comum/ferramentas/debugger_dolphin/observar_ciclo_vida_slots.py`:
  conecta so pelo `--pid` via `core/conexao_segura.py` (`conectar` + `validar_instancia`),
  amostra os 33 slots a ~20 Hz e grava JSONL. Somente leitura: sem `hook()`,
  sem GDB/breakpoints, sem `write_*`, sem chamar funcoes do jogo.
- 13 testes offline (`test_observar_ciclo_vida_slots.py`): PID ausente/divergente,
  conexao invalida, stride de estado, pool pre-alocado com estado livre,
  distincao estado do slot x `ator+0x254`, transicoes 0/1/2, pausa, JSONL,
  falha de leitura e prova de ausencia de escrita.
- Contadores mapeados por analise estatica: L1 = `0x80469958 + id*0xC + 0x20`
  (`FUN_800583C8`); L3 = `0x8046A200 + id*0x14 + 0xC` (`FUN_80058DEC`);
  ids do def `0x803369D8 + classe*0x18` (`+8` -> tabela `0x803509A0`, `+0xC` = id L3).
  L2 = **NAO_MAPEADO** (lista ligada em `0x80469958`, sem endereco fixo por id).
- **Captura NAO realizada**: nenhuma instancia do jogo esta aberta nesta sessao
  (somente processos auxiliares sem janela), e as regras proibem abrir/fechar Dolphin.
  Nenhum JSONL foi gerado - nenhuma evidencia sintetica e aceita.
- Comando para quando houver instancia:
  `python 00-comum/ferramentas/debugger_dolphin/observar_ciclo_vida_slots.py --pid <PID> --duracao 120 --hz 20 --saida 00-comum/evidencias/ciclo_vida/ciclo_vida_<data>.jsonl --json 00-comum/evidencias/ciclo_vida/resumo_<data>.json`
- Durante a captura: transicoes naturais de area (sem spawn artificial).
- Criterios (secao 8 da tarefa): A (slot 5 observado no ciclo completo), B (outro
  slot secundario demonstrou), C (parcial), D (inconclusivo). Resultado atual: **D**
  para o slot 5, por ausencia de execucao.

### 12.1 Captura dinamica executada (21/12/2026) - resultado D

- Instancia: Dolphin PID 30704, aberta pelo operador, jogo rodando.
- Captura: `00-comum/evidencias/ciclo_vida/ciclo_vida_20261221_014630.jsonl`
  (300,05 s, **4498 amostras**, **14,99 Hz** efetivos, frame 6960 -> 24877).
- **Nenhuma transicao de ciclo de vida**: a lista de atores ficou VAZIA
  (cabeca 0, contagem 0) durante toda a captura; todos os 33 slots com word de
  estado 0 e `+0x260 = 0`. O jogo permaneceu fora de gameplay (tela de titulo/menu),
  entao nenhum ator foi carregado, ativado ou liberado.
- Observado dinamicamente (D): ponteiro do pool **nao nulo** com estado 0 e fora da
  lista (objeto pre-alocado != ator ativo); `+0x254 = 4` nos slots 1-32 inativos e
  `0` no slot 0, que alternou 0 <-> 2 cinco vezes (campo interno independente do
  estado do slot).
- Pausas: 20 intervalos curtos (0,06-1,13 s) de frame counter repetido; o frame
  geral avancou ~17.900 quadros.
- **Conclusao do slot 5: D - inconclusivo.** Nao houve carga/despawn do slot 5;
  nada aqui comprova nem refuta reutilizacao.
- `REUTILIZACAO_SLOT5_COMPROVADA` permanece **False**.
- Para repetir com gameplay: carregar um save e provocar transicoes naturais de
  area durante:
  `python 00-comum/ferramentas/debugger_dolphin/observar_ciclo_vida_slots.py
  --pid <PID> --duracao 300 --hz 15 --saida <jsonl> --json <resumo>`
  e analisar com `analisar_captura_ciclo_vida.py`.

## 13. Correcoes da Tarefa 36 (21/12/2026) - analisador sequencial e IDs de recurso

Sem operacao no Dolphin.

### 13.1 Reutilizacao exige ordem temporal - C

O criterio antigo `min(despawns, cargas)` foi **REFUTADO**: ele nao verifica a
ordem dos eventos (um despawn antigo e uma carga posterior contariam como
reutilizacao mesmo sem ativacao depois). O novo criterio e a maquina sequencial
`despawn -> carga_iniciada -> ativacao` (funcao pura `ciclos_sequenciais`), que
conta um ciclo por vez e reinicia a cada despawn.

- `reutilizacoes`, `cargas_apos_despawn` e `ativacoes_apos_despawn` sao
  registrados por slot com o campo `criterio` explicito.
- Conclusao A do slot 5 agora exige `reutilizacoes >= 1` (nao mais "duas
  ativacoes acumuladas").
- Testes negativos: despawn+carga sem ativacao, carga/ativacao antes do despawn,
  ativacao sem carga apos despawn e multiplos ciclos.
- O resultado **D** da captura executada continua correto (nao houve transicoes),
  mas agora nao pode virar A por coincidencia de contagens.

### 13.2 Classe e IDs de recurso derivados de FUN_8007DAE8 - C

`recursos_slot` lia 4 bytes em `0x8049B035 + slot*0x38` como se fossem a classe.
**Errado**: `FUN_8007DAE8` (DOL) monta a classe a partir dos bytes `+5` e `+6`
da entrada da tabela (`0x8049B035`/`0x8049B036`). A logica completa foi
reimplementada na funcao pura `classe_do_slot` (todos os casos do switch,
inclusive `slot 7` com os ramos do byte A). O slot 0 depende de estado de cena
(`FUN_8007D150`, `DAT_805706E8`, `cena+4`) -> devolve `None` e o resultado e
`NAO_MAPEADO`, sem inventar valor.

Com a classe correta:
```
def      = 0x803369D8 + classe*0x18
idx12    = u32(def+0x08) ; id L3 = u32(def+0x0C)
L12 word = u32(0x803509A0 + idx12*4) ; L1 = high u16, L2 = low u16
refcount L1 = u32(0x80469958 + id_L1*0xC + 0x20)   (FUN_800583C8)
refcount L3 = u32(0x8046A200 + id_L3*0x14 + 0xC)   (FUN_80058DEC)
refcount L2 = NAO_MAPEADO (lista ligada)
```
Cada leitura valida faixa em MEM1/MEM2 e plausibilidade do id; qualquer falha
marca `NAO_MAPEADO` com motivo.

### 13.3 Estado

- `puppet_modelo_pc00n.py` **nao** foi alterado nesta tarefa.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
- Proxima captura deve comecar em gameplay (save carregado, Raguna na lista) e
  incluir uma transicao natural de area; so entao o criterio A pode ser avaliado.
- Suite: **544 passed** (18 testes do observador, 11 do analisador).

## 14. Segunda captura dinamica (21/12/2026) - MECANISMO B: reutilizacao observada no slot 9

Instancia Dolphin PID 30704, captura somente-leitura de 300 s a 14,99 Hz
(4498 amostras), `00-comum/evidencias/ciclo_vida/ciclo_vida_20261221_020224.jsonl`.

Ressalva: houve **uma queda do frame counter no inicio** (64867 -> 18195, ~0,3 s;
provavel carga de savestate/reset). Todos os eventos analisados ocorreram depois,
a partir de t+57 s, em gameplay normal.

| Slot | Sequencia de estado | Eventos | Reutilizacoes |
|---|---|---|---|
| 9 | 0 -> 2 -> 0 -> 2 -> 0 | ativacao_direta, despawn, ativacao_direta, despawn | **1** |
| 7 | 0 -> 2 -> 0 | ativacao_direta, despawn | 0 |
| 14 | 0 -> 2 -> 0 | ativacao_direta, despawn | 0 |
| 19 | 0 -> 2 -> 0 | ativacao_direta, despawn | 0 |
| 1 | 0 -> 2 | ativacao_direta | 0 |
| 5 | 0 (sem mudanca) | nenhum | 0 |

- **Slot 9**: o MESMO objeto pre-alocado (`raiz` no mesmo endereco) foi carregado,
  ativado, despawnado, recarregado e despawnado de novo - reutilizacao dinamica
  de um slot secundario. O padrao 0 -> 2 direto e o caminho de `FUN_80072D2C:69`
> **CORRECAO (T38):** `0 -> 2` em amostras consecutivas a 14,99 Hz NAO prova que
> o estado 1 foi pulado nem que o ramo `FUN_80072D2C:69` foi usado - apenas que a
> amostragem nao viu o 1. O evento passou a se chamar `transicao_observada_0_2`.
> A conclusao de reutilizacao do slot 9 nao depende disso.
  (recurso ja carregado), por isso nao houve estado 1.
- No despawn: a word de estado do slot (`0x804866FC + slot*0x34`, equivalente a
  `0x804866E4 + slot*0x34 + 0x18`) passou de 2 para 0, a raiz `+0x70` foi para 0,
  `+0x260` de 1 para 0 e o ator saiu da lista (D). O reset para 0 por
  `FUN_80073544` (T34) fica consistente. (Correcao: a versao anterior escrevia
  "`+0x30` estado" - `+0x30` e o ponteiro da matriz pai; o estado fica no bloco
  acima, nao em `+0x30`.)
- `ator+0x254` e dinamico: 4 -> 0 na ativacao e assume 0/1/2 durante a vida (D);
  nao e um marcador fixo de "inativo".
- **Slot 5**: nunca saiu do estado 0 nesta captura - nao foi observado.

### Conclusao (secao 8 da Tarefa 35)
- **Slot 5: D - inconclusivo** (nenhuma transicao).
- **Mecanismo: B - reutilizacao demonstrada em outro slot secundario (9)**, o que
  fortalece a hipotese generica mas **NAO** comprova o slot 5.
- `REUTILIZACAO_SLOT5_COMPROVADA` permanece **False**.

### Correcao do analisador

O criterio sequencial passou a aceitar `ativacao_direta` (0 -> 2) apos um despawn
> **CORRECAO (T38):** o nome `ativacao_direta` foi substituido por
> `transicao_observada_0_2`; nao se afirma que a recarga pulou o estado 1.
como recarga + ativacao. O criterio anterior exigia `carga_iniciada` e teria
classificado o slot 9 como reutilizacao 0 - a captura mostrou que a recarga
legitima pode pular o estado 1.

> **Nota (Tarefa 39, 21/12/2026):** as capturas posteriores (60 Hz com mundo
> parcial e completa com slot 1 apenas) e a auditoria da rota nativa
> `FUN_800A4340 -> FUN_80072AC4` estao em
> `TAREFA_38_SLOT5_ESTADO2_SEM_ATOR.md` §5.2 e `TAREFA_39_ROTA_NATIVA_SLOT5.md`.
