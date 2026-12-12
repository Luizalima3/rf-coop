# PLANO DE CONTINUAÇÃO — RF-Coop — 06/12/2026

> **[CORREÇÃO 12/12/2026] Este documento NÃO é o plano ativo.**
> Ele preserva o histórico das fases T1–T7 e das rodadas de 12–14/12. As
> conclusões abaixo sobre bindings e consumidores foram posteriormente
> corrigidas ou refutadas:
> - `FUN_800A6ADC` **não** consulta o binding do ctrl nem respeita `+0x3314`; ele
>   lê o bitmap global `0x8049287E` (correção de 12/12).
> - `FUN_8006E668` **não** é consumidor de input.
> - `FUN_8009BE04` **não** é fila de ações.
> - `0x36` **não** é binding de movimento.
> - Sessões dinâmicas já foram realizadas (validação do monitor); a afirmação
>   antiga de "zero testes dinâmicos" pertence a outro documento.
>
> Plano ativo atual: `PLANO_IMPLEMENTACAO_SEGUNDO_PLAYER.md` e
> `DECISAO_ARQUITETURAL_PRE_POC_P2.md`. Estado corrente:
> `ESTADO_CONSOLIDADO.md`.

---

## 0. Atualização 14/12/2026 (3ª rodada) — Auditoria FINAL: consumidor localizado

Relatório: `AUDITORIA_FINAL_CONSUMO_INPUT_ISOLAMENTO_P2.md`.
- **REFUTADO:** `FUN_8006E668` (+0x98) — é rotina de som/direção, não consome input.
- **DESCOBERTA:** consumidor do ator = `FUN_8013DD20` (+0x0C) → `FUN_8014D9A4(0x36)` →
  `FUN_800a3168` → binding corrente do ctrl selecionado (respeita `+0x3314`).
- Escopo da alternância corrigido: **hook por NÓ de `FUN_80074EB8`** (3 chamadas), pois
  `+0x0C` roda antes de `+0x10`.
- Consumidor usa **binding** (bytecode), não buffer `+0x28` (que é produtor/script).
- **POC-1: NÃO APROVADA** — falta id de binding do movimento.
- Próxima ação: varredura de ids de `FUN_8014d9a4/800a3168`.

## 0c. Atualização 14/12/2026 (2ª rodada) — Auditoria G4–G11

Relatório: `AUDITORIA_G4_G11_CONSUMIDORES_FILA_INPUT_P2.md`.
- **REFUTADO:** fila de ação (hipótese da §0b abaixo) — `FUN_8009BE04` = disparo de
  binding por ctrl (`ctrl+0x10/+0xC0+t*4/+0x58=4`); fila real = `mgr+0x4C` (bytecode,
  scripts de cena).
- **CORRIGIDO:** `FUN_80116698` não é pura (fila `mgr+0x4C`, `mgr+0xCC4`, som, binding).
- Comandos = estado (não consome); binding por ctrl; fila compartilhada.
- **Gargalo único:** leitor de `ctrl+0x28` no ator — candidato `FUN_8006E668` (+0x98).
- Estratégia C = PROVÁVEL; POC-1 projetada (2 caves + registro P2 dedicado).
- Próxima tarefa única: decompilar `FUN_8006E668` + varrer XREFs de `FUN_8009bf34`.

## 0b. Atualização 14/12/2026 (1ª rodada) — Auditoria G1+G3 concluída

Relatório: `AUDITORIA_G1_G3_POC1_INPUT_P2.md`. Correções: `FUN_800A7934` = leitor de
script/menus (não do ator); tabela `-0x7fb63b00` = 70×0x60 B runtime; `FUN_80074FD4` roda
slot 0 antes da varredura; novo produtor `FUN_800ACD2C` (cmd 0); hipótese forte: cmds 1–8
→ fila `FUN_8009BE04` (`ctrl+0x10/+0x58=4`); C2 seguro dentro de `FUN_800938DC`;
POC-1 = Estratégia C (alternar idx em torno de `FUN_80116698` + `FUN_800938DC(pool5)`);
protótipo `ctrl2_module.c` não reutilizável. Próxima tarefa única: varredura dos XREFs de
`FUN_800a796c/8009bf34` + consumidores de `FUN_8009BE04`.

### 0a. Atualização 13/12/2026 — Análise arquitetural

Relatório: `RELATORIO_ARQUITETURAL_SEGUNDO_PERSONAGEM_13_12.md` (estático, sem escritas).

### 0b. Análise profunda do input (13/12) — NOVO

Relatório: `ANALISE_PROFUNDA_INPUT_INDEPENDENTE_P2.md`.

- `FUN_8006454C` **não lê input** — é montagem de matriz visual. O controle roda em
  `FUN_80074EB8 → vtable+0x10 = FUN_800938DC → FUN_800F35D4 → vtable(+0x148)+0x10`.
- Produtor: `FUN_8011966c` (updater de cena) → `FUN_80116698(id 0x1d/1e/1f/20)`, lendo
  registros de 0x60 B (`+0x50` eixo, `+0x53` máscara, `+0x20/0x24` buffer hold usado por
  `FUN_80116608`). Escrita: `FUN_8009BF04(ctrl, cmd≤9)` → `ctrl+0x28+cmd*4`.
  Leitura: `FUN_800A7934 → FUN_800A3264 → FUN_8009BF34` (índice `+0x3314` re-derivado
  a cada acesso).
- **ctrl[1] nunca tem produtor nativo** (única escrita de `+0x3314` = `FUN_800A3580(reg,0)`).
- Risco: `FUN_8010D6F0` lê `+0x3314` (scripts mudam de ramo dentro do escopo alternado).
- **Projeto híbrido:** alternância escopada de 4 B em torno de `FUN_800938DC(pool5)` +
  cave de frame preenchendo `ctrl[1]+0x28..` a partir do canal 1. Hook `0x800F35E8`/
  `FUN_8007E64C` **não** servem de ponto de alternância.
- Primeira tarefa: varredura de consumidores `FUN_800A7934/A3264/A796C` (fecha G1).

- Cadeia do manager confirmada: `FUN_80059270 → FUN_80097F68(&DAT_803D29F8) →
  FUN_80097E68 → FUN_80097EA8 → FUN_8009ABD8`; teardown `FUN_800593D0`.
- `FUN_800A3310` aloca ctrl[0] **e** ctrl[1] (2×0x400 B) e grava idx=0 — ctrl[1] cru é nativo.
- Produtor de comandos identificado: `FUN_80116698` (ids 0x1d/0x1e/0x1f/0x20; global).
- CORREÇÃO: `FUN_8007E64C` não é loop de controle por ator; o ponto do escopo é
  `FUN_8006454c` (= alvo do hook `0x800F35E8`).
- Caminhos: C2 (alternância escopada no update por entidade) recomendado; C3
  (registro P2 próprio, protótipo em `02-implementacao/D-modulo-powerpc/src/module.c`)
  fallback; C1 descartado (manager singleton).
- Gargalos pendentes: G1 (leituras em `FUN_8006454c`/`FUN_800A7934`), G2 (design do
  escopo), G3 (canal físico da struct de input).
- Primeira tarefa executável: mapear leitura→cmd→campo em `FUN_8006454c` + decomp de
  `FUN_800A7934`.

## 1. Arquitetura escolhida

**Dolphin + PowerPC (Linha A)** — ver `AUDITORIA_ARQUITETURA_DOLPHIN_VS_MODERNGEKKO.md`.
ModernGekko não suporta hooks no estado atual (sem LLVM, `--no-mods`).

## 2. Fase 1 — Estado limpo do jogo

> **Nota 10/12:** a sessão anterior (hook injetado, slot preparado) foi **perdida**
> com a morte do processo Dolphin. O savestate s05 foi recarregado do zero.
> Estado atual verificado: hook original, pool[5] residual `0x929E8CE0`,
> bloco de estado zerado, limite=1, mailbox limpa.

### T1.1 — Savestate com slot 5 livre — **PENDENTE (refazer)**

Pré-condição para as escritas (com backup e rollback):
- `pool[5] = 0` (`0x804863EC`)
- Bloco de estado do slot 5 = 0 (`0x804867E8..0x8048681B`, 52 B; state word em `0x80486800`)
- Classificação PC07 `00 08` em (`0x8049B14D`) — escrita feita pelo próprio script de spawn
- Limite = 2 em `0x8046B7EC` (durante o spawn)

Layout verificado em `investigacao/LAYOUT_BLOCO_ESTADO_SLOT5_VERIFICADO_10_12.md`.

Ferramenta de verificação: `spawn_pc07_seguro.py --check` (somente leitura).

### T1.2 — Spawn PC07 — **PENDENTE**

**Sequência correta (autorização por etapa):**
1. `inject_hook.py --apply` (backup + verificação; patch `0x48314A19` em `0x800F35E8`)
2. Liberar slot 5 residual (escritas verificadas com manifest de backup)
3. Retomar o core via GDB `c` (único método que retoma; stub single-session)
4. `spawn_pc07_seguro.py --apply --confirm WRITE`
   (limite 2 → mailbox `0x80408220` → verifica vtable `0x80363E80`, classe `0x23`,
   registro na lista, mesh `PC07N_L` → limite 9; rollback automático em falha)

**Histórico do que já foi comprovado antes da perda da sessão:**
cave executou (breakpoint `T0540:80408000`), core retomou, frame avançou.
O spawn em si não foi confirmado.

### T1.3 — Confirmação visual

Screenshot: dois Ragunas na cena (aguarda spawn confirmado).

## 3. Fase 2 — Ciclo de vida

### T2.1 — Registro

`spawn_pc07_seguro.py` confirma o registro na lista nativa.

### T2.2 — Atualização

`FUN_8006454C` visita pool5 — comprovado (Experimentos 6/8).
Verificar que a posição do pool5 muda com o jogo.

### T2.3 — Renderização

Ambos os corpos visíveis por 60 s (D8).

## 4. Fase 3 — Input independente

### T3.1 — Conectar Wiimote 2 no Dolphin

Configurar um segundo controle no Dolphin (GCPad/Wiimote).

### T3.2 — Verificar controlador do canal 1

Leitura de `0x803BFF2C + 1*0x954` (struct de input do canal 1).

### T3.3 — Atribuir controlador do canal 1 ao pool5

`FUN_800A3580(pool5, 1)` → `pool5+0x3314 = 1`.
O controlador do canal 1 deve existir na tabela `pool5+4..+14`.

### T3.4 — Confirmar com controller hook

`instalar_v20.py` (marcador + spawn) ou `instalar_controller_v3.py --apply`.
Verificar que `FUN_800A2D40(pool5)` retorna o controlador do canal 1.

### T3.5 — Confirmar que o Raguna 1 permanece com o canal 0

`FUN_800A2D40(pool7)` retorna o controlador do canal 0.

## 5. Fase 4 — Movimento

### D4 — Movimento Y (comando 1)

```
dispatcher mailbox 0x80409300: {flag=1, cmd=1, A=0x8000, B=0, C=0}
```

Verificar: pool5 se move em Y; pool7 não se move.

### D5 — Movimento X (comando 2)

Idêntico com cmd=2.

### D6 — Simultâneo

Enviar Y ao pool5 e X ao pool7 (canal 0) simultaneamente; verificar que
cada personagem se move na direção do seu comando.

## 6. Fase 5 — Animação

### D7 — Animação independente

1. Confirmar `pool5+0x208 != 0` (struct própria).
2. Confirmar `ent5+0x3C != ent7+0x3C` (esqueleto próprio).
3. Mudar animação do Raguna 1 e verificar que o pool5 não muda.

## 7. Fase 6 — Interação

### D6 — Demais comandos (0, 3-9)

Um por vez, com backup da mailbox e observação de 5 s cada.

## 8. Fase 7 — Câmera

### D9 — Câmera dupla

Pipeline de 2 passes GX (documentado em `AUDITORIA_CAMERA_DUPLA.md`).
Última fase — depende de todas as anteriores.

## 9. Regras

- Não chamar `FUN_80073390(5)`.
- Não usar o savestate s05 para spawn (pool5 residual).
- Cada operação de escrita exige autorização explícita.
- Backup antes de qualquer escrita; rollback documentado.
- Manter o Raguna 1 como referência de regressão.

## Revisão 12/12/2026 (ver ESTADO_CONSOLIDADO §26)

- `FUN_8009ABD8` analisada: inicializa a estrutura do controlador recebida em
  `param_1` (métodos em `+0x00/+0x04/+0x08/+0x0C`, `+0x10 = FUN_800A3A04()`,
  parâmetros em `+0x14/+0x18`). **NÃO** depende de índice global: recebe o ponteiro
  da estrutura. Chamar com `ctrl[1]` é o caminho nativo aparente.
- **Ainda não provado:** como o loop de input preenche `ctrl[1]` e como um ator é
  associado a ele (gates `CTRL2_NATIVE_INIT_CONFIRMED` e `CHANNEL1_INPUT_CONFIRMED`
  continuam falsos). Estratégias antigas de "criar bloco novo" para simular
  controlador estão marcadas como superadas: a estrutura nativa `ctrl[0/1]` é o caminho.
- **Cadeia confirmada (12/12):** `FUN_80097EA8 → FUN_8009ABD8` (único chamador);
  `FUN_80097EA8` chamada uma vez de `decomp_003.c:12962`. A estrutura do controlador vem de
  `param_9[1]` (descritor). Próximo passo: rastrear o produtor de `param_9` e verificar se há
  uma instância por jogador.
