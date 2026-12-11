# ESTADO CONSOLIDADO — RF-Coop (06/12/2026, pós-revisão externa)

Documento enxuto, substituindo seções históricas de ESTADO_ATUAL.md
(para o histórico cronológico completo, ver LOG.md).

---

## 1. O que funciona (comprovado no Dolphin)

- **Boot reproduzível** — `PROCEDIMENTO_ABERTURA_DOLPHIN.md`.
- **Hook injetado e executando** — Cave `0x80408000` (252B), patch `0x48314A19` em `0x800F35E8`, breakpoint em `0x80408000` atingido (`T0540:80408000`).
- **Core rodando em Interpreter64** — Frame counter `0x80570FF4` avançando (`0x394f → 0x3951+`).
- **Slot 5 preparado** — pool[5]=0, estado=0, classificação PC07 (b=0x08), limite=2, mailbox ativa `flag=1 slot=5 pos=(72,1,323)`.
- **Cadeia de desenho mapeada por completo** (estática + dinâmica):
  `FUN_800318A8 → FUN_800317E0 → ent+0x5c → FUN_8007C164 → FUN_80031620 → GX`.
- **Causa raiz da classe PC05/PC07 resolvida e validada ao vivo**
  (`CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`): jump table
  `0x80350DD0[slot]`; slot 5 → `b+0x1B`; fix `b=0x08` → 0x23 (PC07).
- **116 testes estáticos PASS** (2 correções de caminho aplicadas).
- **Caves/mailboxes sem colisão** — região `0x80409000+` validada ao
  vivo (100% zero).

## 2. O que funciona parcialmente

- **Hook executando, spawn preparado** — Cave executa a cada frame, mailbox escrita, mas **spawn não confirmado** (flag=1 persiste, pool[5]=0 no primeiro hit).
- **Estabilidade**: ator válido é estável; trocas de mesh em runtime e
  registro manual na lista causam crash/congelamento.

## 3. O que foi validado APENAS estaticamente (não executado)

- **Controller hook v3** (`controller_v3.bin`) — stack frame 192 B,
  LR dentro do frame, r14-r31+CR+CTR preservados, lógica pool5→CTRL2.
- **Dispatcher v3** (`dispatcher_v3.bin`) — mesmo padrão; chama
  `FUN_8009BF04(CTRL2, cmd, val)` com ABI correta.
- **Branches com ABI correta** — alvo = origem + LI*4, validado por
  decodificação Capstone independente (não pela fórmula de geração).
- **Instalador transacional v3** — backup de TODAS as regiões, reversão
  completa em qualquer falha, `--init-ctrl` com backup próprio.
- **Script de spawn PC07 seguro** (`spawn_pc07_seguro.py`) — com
  verificação de pré-condição, backup completo, verificação de sucesso
  e rollback automático.

## 4. O que está pendente (10/12/2026)

1. **Confirmar spawn PC07** — hook executa, mailbox ativa, aguardar processamento.
2. Aplicar controller v3 + dispatcher v3 no Dolphin (requer `dolphin_memory_engine` funcional).
3. Inicializar CTRL2 (`--init-ctrl`, com backup).
4. Executar spawn PC07 (T2.3) e confirmar mesh PC07N_L visualmente.
5. Testes D4-D10 (movimento, comandos, animação, render, estabilidade).
6. Câmera dupla (por último).

## 5. Bloqueadores Atuais

1. ~~**`dolphin_memory_engine` não conecta**~~ ✅ **RESOLVIDO 10/12** com shim puro-Python
   (`00-comum/ferramentas/dme_shim/`). Causa raiz: MEM1 mapeada como região de 32 MiB
   (DME exige 24 MiB exatos) + descoberta de processo escolhendo zumbis.
   Ver `investigacao/DME_INCOMPATIBILIDADE_DOLPHIN_2609B_10_12.md`.
2. **GDB stub single-session** — Só 1 conexão por sessão Dolphin; usado apenas para retomar o core (`c`).
3. **Spawn não confirmado** — sessão anterior perdida (processo morreu); savestate s05 recarregado
   (hook original, pool[5] residual, limite=1). Preparação de spawn precisa ser refeita.

## 6. Próxima task

**T2.2/T2.3** — Confirmar spawn PC07 via GDB (breakpoint em `FUN_800A4260`) ou aguardar `dolphin_memory_engine` funcional.
Se spawn confirmado: **T2.3** completo → **T3.x** (CTRL2 init) → **D4-D10**.

## 7. Ferramentas atual (caminhos)

```
00-comum/ferramentas/caves_hooks/
  gerar_caves_v3.py            # gera controller_v3.bin + dispatcher_v3.bin
  instalar_controller_v3.py    # --check/--apply/--rollback/--init-ctrl (transacional)
  spawn_pc07_seguro.py         # --check/--apply/--rollback (spawn PC07)
00-comum/ferramentas/debug/
  retomar_gdb_v2.py            # retoma o core via GDB stub
  foto_jogo.py                 # screenshot da janela do jogo
00-comum/evidencias/controller_v2/
  controller_v3.bin / dispatcher_v3.bin (+ .asm.txt para auditoria)
  spawn_call_direto.bin        # cave de chamada direta (histórico)
```

## 8. Referências

- Histórico cronológico: `LOG.md`
- Auditoria das correções v3: `AUDITORIA_CONTROLLER_HOOK_V3.md`
- Causa raiz classe: `investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`
- Procedimento de abertura: `PROCEDIMENTO_ABERTURA_DOLPHIN.md`
- Plano de testes dinâmicos: `PLANO_TESTES_DOLPHIN.md`
- Documento Mestre (plano de fases): `RF-Coop_Documento_Mestre_Tasks.md`
- **Relatório desta sessão:** `RELATORIO_SESSAO_20261210.md` (raiz do projeto)

## 7. Ferramentas atual (caminhos)

```
00-comum/ferramentas/caves_hooks/
  gerar_caves_v3.py            # gera controller_v3.bin + dispatcher_v3.bin
  instalar_controller_v3.py    # --check/--apply/--rollback/--init-ctrl (transacional)
  spawn_pc07_seguro.py         # --check/--apply/--rollback (spawn PC07)
00-comum/ferramentas/debug/
  retomar_gdb_v2.py            # retoma o core via GDB stub
  foto_jogo.py                 # screenshot da janela do jogo
00-comum/ferramentas/spawns/
  (scripts históricos — usar spawn_pc07_seguro.py)
00-comum/evidencias/controller_v2/
  controller_v3.bin / dispatcher_v3.bin (+ .asm.txt para auditoria)
  spawn_call_direto.bin        # cave de chamada direta (histórico)
```

## 8. Referências

- Histórico cronológico: `LOG.md`
- Auditoria das correções v3: `AUDITORIA_CONTROLLER_HOOK_V3.md`
- Causa raiz classe: `investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`
- Procedimento de abertura: `PROCEDIMENTO_ABERTURA_DOLPHIN.md`
- Plano de testes dinâmicos: `PLANO_TESTES_DOLPHIN.md`
- Documento Mestre (plano de fases): `RF-Coop_Documento_Mestre_Tasks.md`
