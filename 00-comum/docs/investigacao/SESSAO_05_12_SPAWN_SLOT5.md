# Sessão 05/12/2026 — Spawn do slot 5 (Raguna 2) e bloqueio de render

**Status:** Fase 1 (criação) COMPLETA e confirmada por RAM. Fase 2 (render) BLOQUEADA.
**Tudo documentado também em `docs/LOG.md` (linha 2026-12-05).**

---

## 1. O que foi validado nesta sessão

### 1.1 Fase 1 — Criação do Raguna 2 (CONFIRMADO)

| Passo | Resultado |
|---|---|
| Hook injetado | cave `0x80408000` com código (252 bytes, `stwu r1,-0x70(r1)`), patch `0x800F35E8 = 0x48314A19` (`bl 0x80408000`) |
| Classificação slot 5 | bytes `0x8049B035 + 5*0x38` ajustados para `a=2, b=0` → class_id previsto `0x23` (Raguna); backup em `rf_coop_toolkit/backup_class_slot5.bin` |
| Mailbox | `0x80408220`: flag=1, slot=5, X=60, Y=1, Z=323 |
| Resultado | `pool[5] = 0x929E8CE0` com vtable `0x80363E80` (**Raguna**), estados `2/2/2`, `+0x260 = 1` (vivo) |
| Transform | `+0x70 = 0x92A07FC0` — nó de cena próprio, 66 filhos, passo 0xC8 |
| Entidade de desenho | filho 65 = `0x92A0B318`, callback `0x8007C164` (o mesmo do Raguna original), modelo presente, flags `0x31360200` |
| Registro de ator | lista `0x8046B7E4`: nó `0x80489670` aponta para pool[5]; limite `0x8046B7EC = 2` (original + novo) |

### 1.2 Causalidade de posição (CONFIRMADO)

Escrever X=200 nos 4 campos de posição do pool5 (`+0x04/+0x28/+0x4C/+0x84`)
**move a matriz da raiz e da entidade de desenho para 200.0 após ~2 s**.
A posição do slot 5 é processada pelo jogo — o Raguna 2 "vive" no mundo.

### 1.3 Bloqueio de render (DESCOBERTO, não resolvido)

Screenshots 23-11-04 a 23-17-03 mostram **apenas** o Raguna original e
**duas NPCs nativas da taverna** (Selphy loira e garota de rosa — já
documentadas em `docs/mapas.md`). A figura loira do fundo **não** é o spawn
(não acompanhou X=60→260→1000).

---

## 2. Causa raiz do bloqueio (CORRIGIDO — ver também fim da seção)

> **CORREÇÃO (05/12, tardia):** a conclusão original desta sessão — "o
> despachante de desenho usa só a raiz global `0x91db3ce0` e nunca
> `pool[x]+0x70`" — estava **ERRADA**. A captura GDB de 29/11 (LOG FATO 5)
> provou que `FUN_800318A8` recebe a raiz do Raguna original (`0x92A020C0`)
> com `r4=1` e LR `0x80083F6C`/`0x800F2288`. O breakpoint em `0x8005a8e4`
> captura o caminho de UPDATE de NPC (pool[0]), não o de desenho do herói.
> Duas hipóteses agora competem:
> **H1 (despacho):** `FUN_800318A8` nunca é chamada com r3 = `0x92A07FC0`.
> **H2 (esqueleto):** o despachante visita a raiz, mas falta a entrada de
> pool com passo `0x8C` (atualização de esqueleto via `FUN_80089454`).
> Experimento decisivo: breakpoint em `0x80031878` — r4 = `0x92A0B318` e
> CTR = `0x8007C164` chegam ao bctrl?

### 2.1 Testes causais que FALHARAM (e o que provam)

| Teste | Resultado | Prova |
|---|---|---|
| Mover `ent+0x0C` (matriz da entidade de desenho) | reescrito para 60.0 no frame seguinte | a matriz é reconstruída por `FUN_8006454C` a cada frame |
| Mover `ent+0x10/0x14/0x18` (posição da entidade) | leitura volta sempre 0.0 | posição da entidade de desenho não é a fonte autoritativa |
| Mover struct de slot `0x804866E4+5*0x34 +0x1C/20/24` | slot muda mas matriz não acompanha | struct de slot não alimenta a matriz do Raguna 2 |
| Copiar `pool5+0xA4/A8/AC` do original (0x21/0x21/0x23) | sem efeito visual; campos restaurados | esses campos não controlam render |
| **Trocar `pool5+0x70 ↔ pool7+0x70`** | **corpo renderizado NÃO seguiu a troca** | o despachante de desenho **não lê** `pool[x]+0x70` |

### 2.2 Descoberta via GDB stub (nova)

Com `GDBStubEnabled=True` e `GDBPort=9090`:

| Breakpoint | r3 observado | Interpretação |
|---|---|---|
| `0x800318a8` (despachante de raiz) | sempre `0x91db3ce0` | raiz global da CENA (não pool) |
| `0x8005a8e4` (bctrl do laço de update de cena) | sempre `0x929e48e0` = **pool[0]** | o laço visita só o slot 0/NPC, nunca pool[5]/pool[7] |

**Conclusão:** o Raguna original é desenhado por uma entrada na **raiz global
`0x91db3ce0`** (árvore de cena), não por `pool[7]+0x70`. A raiz
`0x92A07FC0` do Raguna 2 **nunca é visitada** pelo despachante de cena —
por isso não renderiza, embora exista na árvore própria.

### 2.3 Contradição com o LOG de 29/11 esclarecida

Naquela sessão, o breakpoint em `FUN_800938dc` (vtable+0x10) capturou
`r3=0x929EA3A0` (pool[7]) — mas era a **atualização do herói** por outro
caminho, não o despachante de desenho de cena. São caminhos distintos:
- **Update do herói:** `FUN_800F35D4(pool[x])` — roda por entidade do pool.
- **Desenho de cena:** raiz global `0x91db3ce0` → listas de camada
  (`FUN_80030D1C`) → callback de desenho.

---

## 3. Caminho para resolver (próxima sessão)

**Experimento 1 (decisivo, prioridade 1):** com o Raguna 2 ativo na cena
(recriar o spawn do slot 5), colocar breakpoint GDB em `0x80031878`
(bctrl do despachante) e verificar:
- r4 = `0x92A0B318` (entidade de desenho do Raguna 2)?
- CTR = `0x8007C164` (callback do Raguna)?
- r3 = `0x92A07FC0` (raiz do Raguna 2)?

- Se SIM → o despacho funciona; o bloqueio é **H2** (atualização de
  esqueleto): investigar `FUN_8007B194`, `FUN_80089454`, `FUN_8008BF14` e
  a entrada de pool com passo `0x8C` para o slot 5.
- Se NÃO → o bloqueio é **H1** (despacho): descobrir quem deveria chamar
  `FUN_800318A8` com r3 = `0x92A07FC0` e por que não chama.

**Experimento 2 (se H2):** rastrear o pool de cena (passo `0x8C`,
contagem `+0x2288`) e verificar se o Raguna 2 tem entrada; se não tiver,
descobrir qual função cria a entrada do original (LOG 29/11 já identificou
o mecanismo genérico — falta a instância).

**Experimento 3 (se H1):** verificar os 15 chamadores de `FUN_800318A8`
(LOG 29/11 FATO 4) — qual deles recebe `pool[7]+0x70` e por que não recebe
`pool[5]+0x70`.

~~Hipótese antiga (refutada): inserir o Raguna 2 na raiz global
`0x91db3ce0`.~~ — o desenho do herói usa `pool[x]+0x70` diretamente.

---

## 4. Estado atual do Dolphin (05/12)

| Item | Valor |
|---|---|
| Runner | `E:\GAMES\Dolphin-x64\Dolphin.exe` |
| User dir | `c:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1` (movido em 06/12; o caminho antigo `rf coop\dolphin1` não existe mais) |
| CPUCore | 0 (Interpreter64 SC) |
| GDBStubEnabled | False (removido do ini) |
| DebugModeEnabled | False |
| Savestate de teste | `02-implementacao\C-dolphin\perfis\dolphin1\StateSaves\RUFEMV.s05` (snowstyletavern), `.s04`, `.s01`-`.s03` |
| Hook | injetado (cave 0x80408000 + patch 0x800F35E8) |
| Backup de reversão | `rf_coop_toolkit/backup_injeção/backup_20261204_221924.bin` |
| Processo | título 'Dolphin 2609b \| Interpreter64 SC \| Direct3D 11 \| HLE \| RUFEMV' |

**Observações de comportamento do Dolphin 2609b (para sessões futuras):**

1. `GDBStubEnabled=True` força `Interpreter64 SC` e **congela o core no boot**
   — o jogo só roda com o stub desabilitado (ou retomado via `c` do GDB).
2. `Test-NetConnection` na porta 9090 **consome a sessão única** do stub GDB —
   não usar antes de `gdb_captura_draw.py`.
3. F12 / P / Ctrl+P / F9 / F10 / Alt+E não retomam o core quando o stub está
   ativo; com o stub desativado, o core funciona normalmente.
4. Boot com savestate via `-s`: o counter de frames `0x80570FF4` carrega o
   valor **congelado** do momento do save (ex.: 14671 ou 18195) e avança
   normalmente depois disso.
5. Boot **sem** `-s` no Interpreter fica em **tela preta** com counter 0 —
   o `-s` é obrigatório nesta configuração.
6. `DebugModeEnabled=True` abre o debugger em primeiro plano e impede a
   exibição do jogo; deixe `False`.

---

## 5. Arquivos criados/alterados nesta sessão

| Arquivo | Função |
|---|---|
| `rf_coop_toolkit/spawn_slot5.py` | dispara o spawn via mailbox e mede o resultado (`--check` / `--check2`) |
| `rf_coop_toolkit/mover_raguna2.py` | move a matriz da entidade de desenho do slot 5 (reversível) |
| `rf_coop_toolkit/teste_causal_slot5.py` | testes causais v1..v9 (posição, struct slot, pool, troca de raízes) |
| `rf_coop_toolkit/comparar_render.py` | compara campos de render slot 7 vs slot 5 |
| `rf_coop_toolkit/comparar_raizes.py` | compara raízes das árvores dos dois Ragunas |
| `rf_coop_toolkit/varrer_refs_raiz.py` | varre MEM1/MEM2 por refs à raiz do slot 5 |
| `rf_coop_toolkit/ler_contexto_desenho.py` | desassembla `FUN_80089454` e `FUN_8008bf14` (caminho de desenho) |
| `rf_coop_toolkit/identificar_corpos.py` | lista slots com +0x70 e suas posições |
| `rf_coop_toolkit/enum_filhos_slot5.py` | lista os filhos da raiz do slot 5 (acha o de desenho) |
| `rf_coop_toolkit/procurar_pos_pool5.py` | varre pool5 por 60.0/323.0/1.0 |
| `rf_coop_toolkit/varrer_60.py` | varre pool5 completo por 60.0/323.0/1.0 |
| `rf_coop_toolkit/restaurar_pool5.py` | restaura +0xA4/A8/AC/FC do backup |
| `rf_coop_toolkit/ler_pool7.py` | lê transform/entidade de um slot (argumento) |
| `rf_coop_toolkit/ler_campos_raguna.py` | lê campos-chave do pool[7] |
| `rf_coop_toolkit/ler_estado_cena.py` | frame counter + posições de todos os slots |
| `rf_coop_toolkit/gdb_captura_draw.py` | captura r3/r4/PC/LR em breakpoints do GDB stub |
| `rf_coop_toolkit/diagnostico_hook.py` / `teste_hook_alive.py` / `ler_contadores.py` / `checar_jogo.py` | diagnóstico de hook, frames e contadores |
| `rf_coop_toolkit/reiniciar_dolphin_gdb.ps1` | reinicia o Dolphin com/sem savestate e GDB |
| `rf_coop_toolkit/pausar_dolphin.ps1` / `check_stub.ps1` / `carregar_state_f4.ps1` | pausa e carregamento de savestate via hotkey |
| `rf_coop_toolkit/backup_pool5_campos.bin` | backup de +0xA4/A8/AC/FC do pool5 |
| `rf_coop_toolkit/backup_class_slot5.bin` | backup dos 2 bytes de classificação do slot 5 |

---

## 6. Conclusão honesta

- **Criado:** Raguna 2 completo no slot 5, com vtable de Raguna, árvore própria
  de 66 filhos, callback de desenho idêntico ao original, registrado na lista
  de atores e **movível pela posição do pool**.
- **Não renderiza:** causa em disputa entre H1 (despacho) e H2 (atualização
  de esqueleto). A hipótese da raiz global `0x91db3ce0` foi refutada.
- **Próximo passo único:** Experimento 1 da seção 3 (breakpoint em
  `0x80031878` para decidir H1 vs H2).
