# ESTADO_ATUAL.md — REGISTRO HISTÓRICO DE SESSÕES (LEGADO)

> ⚠️ **ESTE ARQUIVO É UM REGISTRO HISTÓRICO PRESERVADO**  
> **Não reflete o estado atual do projeto.**  
> **Para o estado corrente a partir da T108, veja:** [`ESTADO_CONSOLIDADO.md`](../docs/ESTADO_CONSOLIDADO.md)  
> **Para o índice oficial, veja:** [`INDEX.md`](../docs/INDEX.md)  
> **Para o plano de execução, veja:** [`PLANO_CONTINUACAO_RF_COOP.md`](../docs/planos/PLANO_CONTINUACAO_RF_COOP.md)

---

Este arquivo contém o histórico cronológico bruto de sessões de trabalho (02/12 a 08/12/2026).  
Foi mantido **sem alterações** para preservar evidências e rastreabilidade.

As seções abaixo são o conteúdo original, datado por sessão.

---

## Versao de auditoria estatica atual (08/12/2026)

A revisao v2.3.r1 de `00-comum/ferramentas/dispatcher_fix_v2.py` e a
referencia atual da auditoria estatica do sistema de dispatcher/controller.

- Arquivo principal: `00-comum/ferramentas/dispatcher_fix_v2.py`
- Relatorio: `00-comum/docs/auditorias/AUDITORIA_DISPATCHER_V2_3.md`
- Artefatos: `00-comum/evidencias/controller_hook.bin` (240 B),
  `dispatcher.bin` (256 B), mais copias `.bin.b64` versionaveis.
- Testes offline: `test_dispatcher_fix_v2_3.py` (17 testes, 100% PASS)
  e `verificar_artefatos_v2_3.py` (8/8 PASS).
- Instalacao: **bloqueada** — nao e declarada pronta para instalacao.
  A ligacao frame hook (0x800F35E8) -> dispatcher (0x804082F0) e o CTRL2
  permanecem sem evidencia funcional.
- Instalador legado isolado:
  `00-comum/ferramentas/caves_hooks/instalar_controller_v2.py`
  (enderecos antigos 0x80409000/0x80409100/0x80409300, sem portas
  funcionais da v2.3.r1; `--apply` exige `--confirm-legacy`).

Os registros abaixo sao o historico de sessoes anteriores e NAO foram
alterados por esta revisao.

---

> **Atualizacao 06/12 (11) - JIT Migration Completa:**
> Dolphin migrado para JIT x86-64 (CPUCore=2): **~60 FPS confirmado** (frame counter 0x80570FF4 avança delta 60/frame).
> Hooks preservados e restaurados: frame (0x800F35E8->0x80408000), controller (0x800A2D40->0x8048A000), dispatcher trampoline (0x8048A000->0x80408000).
> Cave 0x80408000 restaurada (hook.bin 252 bytes), hook 0x800F35E8 repatchado (0x480C5285).
> **Bloqueio critico:** Dispatcher nao funcional (mailbox 0x80408260 nao processada), 2o Raguna sem controlador valido (pool5+0x3314 = lixo), animacao/controle independentes nao testados.
> Proximo passo: corrigir dispatcher, linkar pool5+0x3314 a controlador 0x8048A100, testar codigos 1/2/3.
> Detalhes: `00-comum/docs/investigacao/DIAGNOSTICO_DOLPHIN_JIT_06_12.md` e `JIT_MIGRATION_STATUS_06_12.md`.
>
> **Atualizacao 06/12 (11) - Diagnostico JIT concluido:**
> Dolphin roda em Interpreter64 (CPUCore=0) a ~1 FPS. JIT disponivel (CPUCore=2) mas nao habilitado.
> Hooks instalados: frame (0x800F35E8->0x80408000), controller (0x800A2D40->0x8048A000), dispatcher (0x8048A000).
> Riscos JIT: sobrescrita de hooks, cache ICache stale, GDB+JIT instavel.
> Plano: CPUCore=2, GDBStubEnabled=False, reaplicar hooks se necessario.
>

> **Atualizacao 06/12 (10) - Sessao encerrada: Dolphin a 1fps bloqueia testes dinamicos:**
> Dolphin em modo Interpreter64 roda a ~1fps (frame counter avanca ~1fps).
> Hooks instalados e validados estaticamente, mas testes dinamicos impossiveis a 1fps.
> Bloqueio identificado: atores de pool nao tem estrutura de controle (+0x3314 = lixo).
> Proximo passo obrigatorio: usar Dolphin JIT (nao Interpreter) para 60fps.
>

> **Atualizacao 06/12 (9) - Mapeamento codigos 0-9 e bloqueio de controle:**
> Tabela estatica completa em `00-comum/docs/investigacao/MAPA_COMANDOS_ENTIDADE_06_12.md`.
> **Bloqueio identificado:** 2o ator nao possui estrutura de controle valida (`ent+0x3314 = lixo`).
> `FUN_800A2D40` so funciona no heroi global (`0x804B9DA0`); atores de pool nao tem campo `+0x3314` valido.
> Proximo passo obrigatorio: criar estrutura de controle para 2o ator ou estender struct do ator.
>

> **Atualizacao 06/12 (8) - ambiente recuperado pelo procedimento:**
> `iniciar_sessao_slot5.ps1` + `gdb_resume.py` restabeleceram a ponte e o frame counter (`0x394f -> 0x3969+`). Savestate confirmado SEM hook e SEM slot 5: hook injetado com `inject_hook.py --apply` (backup `backup_20261206_053855.bin`) e spawn repetido com `spawn_com_registro.py --perto` corrigido. Segundo Raguna ativo: `pool5=0x929E8CE0`, raiz `0x92A07FC0`, registrado na lista, mesh `PC07W_*`; original `pool7=0x929EA3A0`, mesh `PC07N_L`. Byte `b` do slot 5 mantido em `0x09`. Ver `PROCEDIMENTO_ABERTURA_DOLPHIN.md` (correcao 06/12).
>

> **Atualizacao 06/12 (7) - recuperacao e correcoes:**
> Dolphin relancado com `-b -s ...RUFEMV.s05`; porem a janela permanece em "Aviso" e `dolphin_memory_engine.hook()` nao conecta, entao **nao foi possivel confirmar o frame counter**. A ponte precisa ser restaurada manualmente pelo usuario.
> Corrigido `00-comum/ferramentas/spawn_com_registro.py`: limite deve permanecer 2 durante a carga e subir para 9 so apos o spawn; byte `b` do slot 5 passa a `0x09` (classe `0x24`, Raguna/PC07 com recurso proprio). Mapa de mailboxes atualizado em `00-comum/docs/ANALISE_MAILBOX_V3.md` (novo par `0x80408260`/`0x80408274`).
> Objeto controlador: `FUN_80097DA4` retorna `DAT_805711C0` (heroi global `0x804B9DA0`); atores de pool nao possuem campo `+0x3314` valido. Animacao: `FUN_80255A0C` e um thunk de spill de registradores, nao uma fonte global de entidade.
>

> **Atualizacao 06/12 (6) - SEGUNDO RAGUNA CRIADO:**
> slot 1 com classe `0x24` (Raguna/PC07W), arvore e esqueleto proprios, callback `0x8007C164`; malhas `PC07W_*`. Sequencia: limite 2 na carga, 9 apos. Classe `0x23` nao duplica recursos. Keystone substitui o gcc. Detalhes: `00-comum/docs/investigacao/COOP_LOCAL_IMPLEMENTACAO_06_12.md` secao 10.
>

> **Atualização 06/12 (5) - VALIDAÇÃO AO VIVO E TESTE DE ALTERAÇÃO DE b:**
> leitura via dolphin_memory_engine com hook ativo confirmou: slot 5 `a=00, b=00`, slot 7 `a=02, b=00`; jump tables `0x8007DBEC`/`0x8007DBFC`; `pool5+0xA4/+0xA8/+0xAC = 0x19/0x19/0x1B` e `pool7 = 0x21/0x21/0x23`; mesh `PC05N` vs `PC07N_L`.
> Isso resolve a discrepância anterior: `+0xA4/+0xA8` do slot 5 sao `0x19`, nao `0x1B`.
> Teste executado com backup/reversao (`00-comum/ferramentas/teste_classe_pc07_slot5.py`): `b=0x08` + limite 9 consumiu a mailbox, mas nao recriou o ator porque o slot 5 esta com estado `2` e `FUN_800731A8` exige estado `0`. Classe e mesh permaneceram `0x1B`/`PC05N`. Reversao verificada (`b=0000`, limite=2).
> Detalhes e pre-condicao para nova tentativa: `00-comum/docs/investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md` (secoes 8-9).
>

> **Atualização 06/12 (4) — CAUSA RAÍZ DA CLASSE PC05/PC07 IDENTIFICADA (análise estática, somente leitura):**
> o `class_id` é selecionado por `FUN_8007DAE8` a partir do **slot**, via jump table `0x80350DD0`:
> entrada 5 → `0x8007DBEC` (`addi r29, r31, 0x1B`) → `0x1B` (PC05/Bianca);
> entrada 7 → `0x8007DBFC` → `0x8007DC40` (`li r29, 0x23`) → `0x23` (PC07_N_L/Raguna).
> Os bytes de classificação são idênticos nos dois slots (`a=2, b=0`); o que difere é o ramo do switch indexado pelo slot. Isso refuta a hipótese de que `param_11`/`DAT_804890C8` carregassem a classe e a prescrição antiga de "escrever 0x23 na tabela".
> `class_id` → `FUN_8007DAD4` (`0x803369D8 + id*0x18`) → `FUN_800622F8` (`+0xAC` = id; `+0xA4/+0xA8` via `0x803509A0`).
> Nenhuma injeção, escrita em RAM/ROM/save nem commit nesta investigação; `git status` limpo. Detalhes, contradições resolvidas e pendências: `00-comum/docs/investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`.
>

# Estado atual do mod co-op

> **Atualização 06/12 (5) — colisão RESOLVIDA, controller v2 gerado,
> ordem de instalação corrigida:** novas caves
> `0x80409000` (controller) e `0x80409100` (dispatcher) + mailbox
> `0x80409300` — região 100% zero, FORA das mailboxes
> (`0x80408220/240/260`). Binários gerados com Keystone e validados
> com Capstone (`00-comum/evidencias/controller_v2/`):
> `controller_v2.bin` (intercepta `FUN_800A2D40`: pool5 → CTRL2
> `0x8048A100`, demais → original), `dispatcher_v2.bin`
> (mailbox `0x80409300` → `FUN_8009BF04(CTRL2, cmd, A, B)`).
> Instalador seguro: `00-comum/ferramentas/instalar_controller_v2.py`
> (`--check` / `--apply --confirm WRITE` com backup+verificação+
> reversão / `--rollback` / `--init-ctrl` — estrutura do controlador 2
> espelhada no herói).
> **Ordem corrigida (crítico):** inject → gdb_resume (JIT). A mailbox
> passou a ser consumida e `pool5` preservado.
> **Bloqueio restante:** o savestate s05 contém o pool5 residual —
> para o spawn nativo completo é preciso um savestate com o slot 5
> livre, e então aplicar `b=0x08` (PC07) no spawn.
>
> **Atualização 06/12 (4) — AUDITORIA COMPLETA concluída:** relatórios
> A-H gerados: `RELATORIO_GERAL_RF_COOP.md`,
> `AUDITORIA_CONTROLLER_DISPATCHER.md`, `AUDITORIA_SPAWN_SEGUNDO_RAGUNA.md`,
> `AUDITORIA_ANIMACAO_INDEPENDENTE.md`, `AUDITORIA_CAMERA_DUPLA.md`,
> `RESULTADOS_TESTES_COMPLETOS.md`, `PLANO_TESTES_DOLPHIN.md`.
> **116 testes estáticos PASS** (2 correções de caminho aplicadas).
> **Causa raiz da classe PC05/PC07 resolvida e validada ao vivo**
> (`CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`): o `class_id` vem da
> jump table `0x80350DD0[slot]` — slot 5 → `b+0x1B = 0x1B` (Bianca),
> slot 7 → `0x23` (Raguna). **Fix:** `b = 0x08` no slot 5 + slot
> liberado (pré-condição confirmada: o pool herdado do savestate
> bloqueia o re-spawn).
> **RENDER COMPROVADO:** o 2º ator aparece na cena (registro nativo na
> lista de atores com limite 9 pre-spawn).
>
> **Atualização 06/12 (3) — RENDER RESOLVIDO (corpo renderizando!):**
> o Raguna 2 (slot 5) agora **aparece na cena** — confirmado visualmente
> pelo usuário (dois corpos lado a lado na taverna). O fix foi:
> **setar limite `0x8046B7EC = 9` ANTES do spawn** — o jogo então registra
> o pool5 na lista ligada de atores por conta própria (nó nativo, sem
> crash) e o laço de update/desenho (`FUN_8006454C`) passa a visitá-lo.
> Ferramenta: `00-comum/ferramentas/spawn_com_registro.py --perto`.
> **Problema restante (único):** o corpo renderiza com a mesh
> **"PC05" (Bianca)** em vez de **"PC07" (Raguna)** — a classe vem dos
> campos `pool+0xA4/+0xA8/+0xAC` (`0x1B` vs `0x21/0x23` do Raguna 1).
> Troca cold de mesh em runtime crasha; a classe correta deve vir na
> criação. Detalhes e próxima ação:
> `00-comum/docs/investigacao/DESENHO_RESOLVIDO_06_12.md`.
>
> **Atualização 06/12 (2) — procedimento de abertura FIXADO e spawn
> reproduzido:** o documento `00-comum/docs/procedimentos/PROCEDIMENTO_ABERTURA_DOLPHIN.md`
> contém a linha de comando validada (boot `-b -s savestate s05`), a
> retomada do core via GDB stub (único método que funciona — F10/menu
> não retomam) e a sequência completa de injeção do hook + spawn.
> O spawn do slot 5 foi reproduzido com sucesso nesta sessão:
> `pool[5]=0x929E8CE0`, vtable Raguna, estados `1→2`, mailbox consumida.
>
> **Atualização 06/12 (análise decomp_ruf do caminho de desenho — reforça H1,
> explica o mecanismo do H2 e do desenho):** revisão estática do decomp
> (`01-engenharia-reversa/decomp/decomp_ruf/functions/`) confirmou a cadeia
> completa do desenho do personagem:
> `FUN_800318A8` → loop de camadas → `FUN_800317E0` → callback `+0x5c` da
> **ENTIDADE** (não da raiz) → `FUN_8007C164` (Raguna; `FUN_8007C218` escolhe
> `0x8007bf90`/`0x8007c164` pela flag `+0x34 & 0x100`). `FUN_8007C164` usa
> `ent+0x38 → +0x1c` (struct de desenho) e chama `FUN_80031620` (matrizes de
> ossos, via `DAT_8039de80`, stride 0x0C) e `FUN_8003a22c` (streaming de
> vértices via GX FIFO `0xCC008000`, `FUN_802544a0`).
> `FUN_800317E0`/`FUN_80031774` exigem `*(ushort*)(ent+0x34) & 0x3010 == 0x3010`
> (bits 0x3000 = visível/matriz pronta, bit 0x0010 setado por `FUN_8007b16c`
> durante o frame) — **se a entidade do slot 5 não tiver esses bits, nada
> é desenhado mesmo que o despachante a visite**.
> `FUN_8007c164` também recebe `r3` = matriz-câmera e é guardado por
> frustum cull (`FUN_8007b7cc` → `FUN_8007b204`/`FUN_8007b504`, 8 cantos ×
> 3 planos): se a matriz de escala/posição do Raguna 2 estiver fora do
> frustum no momento do teste, o callback retorna cedo.
> **Fato novo importante:** `FUN_8007c218` e `FUN_8007c164` recebem a
> **entidade de desenho** (não a raiz), e a seleção do callback vem da
> **vtable da entidade `+0x5c`** — ou seja, o despachante é dirigido pela
> raiz mas o desenho em si é da entidade.
> **Bloqueio de render MAPEADO (Experimentos 1-8b, 06/12):** a árvore
> visual do Raguna 2 está COMPLETA (raiz própria, camadas populadas,
> entidade `0x92A0B318` com callback `0x8007C164` e flags idênticas ao
> Raguna 1), mas o **laço de update/desenho que itera a lista ligada
> `0x8046B7E4` nunca visita o pool5**. Registro manual do pool5 na
> lista congela o jogo (Exp 7). Update manual via `FUN_800938DC(pool5)`
> é estável (Exp 8) mas não dispara o desenho (Exp 8b). **Próximo
> passo:** Experimento 9 — bloco chamando `FUN_80064B98(pool5, r4)` por
> frame (capturar r4 dos hits do pool7 primeiro). Evidências e detalhes:
> `00-comum/docs/investigacao/CAMINHO_DESENHO_REAL_06_12.md` e
> `experimento*_resultado.txt` (em `00-comum/docs/`).
> **Procedimento de abertura fixado** (boot `-b -s s05`, modo debug,
> jogo em janela separada, retomada via GDB):
> `00-comum/docs/procedimentos/PROCEDIMENTO_ABERTURA_DOLPHIN.md`.
>
> **Atualização 05/12 (Fase 1 completa, Fase 2 bloqueada):** o spawn do
> **slot 5** via hook funciona: `pool[5] = 0x929E8CE0` com vtable
> `0x80363E80` (Raguna), estados 2/2/2, `+0x260=1`, transform próprio
> `0x92A07FC0` (66 filhos), entidade de desenho `0x92A0B318` com callback
> `0x8007C164`, e registrado na lista de atores `0x8046B7E4` (limite=2).
> A posição do pool move a matriz da entidade (causalidade provada).
> **NÃO renderiza**. CAUSA NÃO COMPROVADA — duas hipóteses em disputa:
> (H1) o despachante de desenho não visita a raiz do Raguna 2 (a captura
> GDB de 05/12 só mostrou a raiz global `0x91db3ce0` e o bctrl de UPDATE
> só pool[0] — mas esse bctrl é o caminho de update de NPC, não o de
> desenho do herói); (H2) o despachante visita a raiz, mas a ATUALIZAÇÃO
> DO ESQUELETO (entrada de pool passo `0x8C` em `FUN_80089454`) não existe
> para o slot 5 — o desenho com matriz identidade ficaria invisível.
> A captura de 29/11 (LOG FATO 5) provou que o despachante recebe a raiz
> do Raguna original (`0x92A020C0`) com LR do caminho do herói.
> **Experimento decisivo:** breakpoint GDB em `0x80031878` verificando se
> r4 = `0x92A0B318` com CTR = `0x8007C164` chegam ao bctrl.
> Detalhes: `00-comum/docs/investigacao/SESSAO_05_12_SPAWN_SLOT5.md`.
> **Atualização 03/12 (auditoria v4/v9):** a cave do epílogo evoluiu para
> **v4** (`02-implementacao/B-modernegekko/binarios/hook_v4.bin`, 212 bytes, SHA-256
> `8e8ef5aaad4c0a844b0caba8e0c14279f7b99b8095c8eb966b3d92e5831084aa`),
> compilada de `port/hook_epilogo_80233864_v4.s`, testada no Unicorn
> (35/35 PASS em `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v4.py`) e documentada em
> `00-comum/docs/AUDITORIA_CAVE_V4_03_12.md`. Novidades da v4 vs. a cave de 184 B
> de 02/12: preservação de CR0 (`mfcr`/`mtcrf 0x80`), salvamento de
> r11/r12 no frame, +Inf armazenado como float32 e verificação de
> NaN/infinito nos 3 eixos antes das escritas. O resolvedor de entidades
> chegou a **v9** (`00-comum/ferramentas/resolver_entidade_v9.py`) com leitura
> unificada online/offline, rejeição de stride inválido, índice
> configurável e classificação FOUND/NOT_FOUND/INVALID_POINTER/
> UNKNOWN_SOURCE/MULTIPLE_CANDIDATES; integração validada por
> `02-implementacao/C-dolphin/testes/teste_reader_real_integrado.py`.
>
> **Ressalvas da auditoria de 03/12 (corrigidas nesta data):**
> 1. `00-comum/docs/CONFIRMACAO_FC006040_DESMONTAGEM_03_12.md` tinha endereços
>    deslocados — foi reescrito: FC006040 = `fcmpo cr0, f0, f12`,
>    nas posições **0x80408D74, 0x80408D80 e 0x80408D90** (a v4 tem 3
>    ocorrências, não 2), coerente com `hook_v4_disasm.txt`.
> 2. O teste do índice alternativo (`child_index=5`) em
>    `teste_reader_real_integrado.py` aceitava FOUND sobre região
>    zerada do dump (falso positivo). Corrigido: a entidade do índice 5
>    é construída explicitamente e o FOUND só vale com coordenadas e
>    callback marcadores. Nota: coordenadas 0.0 finitas continuam
>    aceitas por `derivar()` por design — a distinção de entidade real
>    é feita pelo callback (`0` = região vazia).
> 3. Este documento (seções de 02/12) é histórico; os dados v4/v9
>    acima prevalecem.
>
> **Ainda não executado (não reportar como feito):** G1 — breakpoint no
> Dolphin; G2 — watchpoint no Dolphin; injeção da cave v4 na RAM;
> movimento do Raguna pela cave; segundo personagem independente.
> Os 35/35 PASS são execução no **Unicorn**, não no Dolphin.

---

> **Registro 02/12 (cave do epílogo, histórica — substituída pela v4):** nova cave
> `hook_epilogo_80233864.bin` (184 B) compilada e validada offline
> (39 testes unitários PASS em
> `02-implementacao/A-gecko-powerpc/testes/teste_unitario_cave.py`), **sem injeção na RAM**.
> Ferramenta de teste controlado:
> `02-implementacao/C-dolphin/testes/teste_ram_epilogo.py` (modo leitura por padrão).
> Plano de validação manual:
> `00-comum/docs/VALIDACAO_HOOK_EPILOGO_80233864.md`. Correções vs. tentativa
> anterior: translação em **+0x0C/1C/2C** (não +0x08/10/18), GQR0
> (não GQR3), sem tocar LR/CTR/f11+, filtro da entidade por
> r4-r5==0x68 e r3==*(r5+0x30), delta absoluto não acumulativo.

Este é o documento **autoritativo**. Se `00-comum/historico/RESUMO_FINAL.md`, `00-comum/historico/ESTADO_DO_PROJETO.md`
ou outro arquivo antigo disser o contrário, **este prevalece**.

---

## Resumo executivo

O jogo roda nativamente via **ModernGekko** (recompilação PowerPC → C/C++),
a 30 FPS. O co-op foi implementado por **automação de arquivos do runner**
(`read_memory` / `write_memory` + UDP), sem depender de hooks de mod.

- ✅ Jogo boota a 30 FPS no ModernGekko
- ✅ Leitura e escrita da memória do jogo via automação
- ✅ Posição do Raguna trocada entre duas instâncias por UDP
- ⚠️ Movimento real host→guest: mecanismo pronto; falta validar no campo
  (o jogo para nas telas iniciais sem um controle físico)
- ⚠️ Mod C nativo (`rfcoop.mgm.dll`) compila, mas não ativa: o recomp atual
  foi gerado sem LLVM (`HostCall` ausente), então hooks de mod nunca disparam

---

## O que foi validado com evidência

| Teste | Resultado | Evidência |
|---|---|---|
| Boot do ModernGekko | ✅ | `status.txt`: `state=running`, `booted=1`, `fps=~30` |
| Escrita de posição via automação | ✅ | `teste_coop.py`: `(0,0,0)` → `(152,1,323)` |
| Duas janelas + UDP | ✅ | `teste_final.py`: ambas bootaram, ~1 pacote enviado/recebido, sem erro |
| Protocolo de automação | ✅ | `00-comum/docs/automacao.md` (IA anterior) e código em `src/runtime/dolphin_runtime.cpp` |
| Mod C compila | ✅ | `rfcoop.mgm.dll` em `02-implementacao/B-modernegekko/rfcoop/build/Mods/` |
| Mod C ativa | ❌ | `gRUFEMV_recomp.dll` não contém a string `HostCall` |

---

## Endereços usados (confirmados)

| Endereço | Papel |
|---|---|
| `0x92A0599C` | X da matriz da entidade de desenho do Raguna (offset +0x0C) |
| `0x92A059AC` | Y da matriz (offset +0x1C) |
| `0x92A059BC` | Z da matriz (offset +0x2C) |
| `0x804B9F14` | posição do ator em BSS (fixa, mas o jogo a reescreve — não usada no mod final) |
| `0x803BFF2C + canal*0x954` | estrutura de input do jogador (canal 0 = `0x803BFF2C`) |

> **Nota:** `0x8003CE20` contém `blr` (epílogo de função) — **não é um hook de frame válido**. Documentação antiga referenciava este endereço incorretamente.

---

## Como o jogo.boota (descoberto no histórico do Copilot)

1. Variável de ambiente **`MODERNGEKKO_STATICRECOMP=0`** — obrigatório.
   Sem ela o static recomp trava o boot; com ela o fallback JIT chega a 30 FPS.
2. **user-dir com `Wii/`** copiado de um perfil que já funcionou
   (`runtime-smoke-20261202-gui\user-data`).
3. Argumentos: `--no-mods --graphics Vulkan --mute`.
4. `WorkingDirectory` = pasta do `moderngekko-run.exe`.
5. **Boot leva ~2 minutos.** Antes disso o título fica com o caminho do `.exe`
   e não há `status.txt`. Isso é normal.
6. Estrutura da pasta de automação: `commands`, `staging`, `processed`,
   `failed`, `memory`, `screenshots`.
7. Se `status.txt` mostrar `state=paused`, enviar `command=resume`.

---

## Arquivos do mod (todos em `02-implementacao/B-modernegekko/rfcoop/`)

| Arquivo | Função |
|---|---|
| `README.md` | Documentação técnica do mod |
| `COOP_2_JANELAS.bat` | Co-op real: inicia host + guest e liga o UDP |
| `INICIAR.bat` | 1 janela, modo sintético |
| `coop_auto.py` | Bridge UDP + automação |
| `iniciar_duas_janelas.py` | Lógica das duas janelas |
| `iniciar_tudo.py` | Lógica de 1 janela |
| `teste_coop.py` | Prova causal (passou) |
| `teste_final.py` | Teste das duas janelas |
| `tirar_foto.py` | Screenshot via automação (diagnóstico) |
| `mod.c` / `CMakeLists.txt` | Mod C nativo (compila, não ativa) |

---

## O que falta para o mod 100%

1. **Validação visual do movimento real:** iniciar `COOP_2_JANELAS.bat`,
   pressionar A nas duas janelas para passar do aviso da Wii Remote
   ("wrist strap") e entrar no campo. O guest deve seguir o host.
2. **Segundo corpo com animação:** depende de decompilação do jogo (mesmo
   caminho do ss-coop; RFF não tem decomp público). Fora do escopo atual.
3. **Mod C nativo com hooks:** exige instalar LLVM e regerar o módulo com
   `--backend llvm --runtime moderngekko`.

---

## Lições para não repetir

- `external_read`/`external_write` da ABI do ModernGekko vão para o **MMIO
  bus**, não para a RAM. Acesso à RAM é via `state->external_pointer`.
- A RAM emulada é **big-endian**.
- O descritor `ModernGekkoModDesc` tem 12 campos após `num_patches`
  (hooks/exports/imports/events/callbacks/on_load/on_unload).
- Escrever comandos em `staging/` e mover para `commands/` — escrever direto
  em `commands/` causa `PermissionError` (WinError 32) porque o runner lê o
  arquivo enquanto ele é renomeado.
- O `os.replace` direto em pastas vigiadas pelo runner é a causa do
  `PermissionError`.

---

## Correções 02/12 (anexadas; nada foi apagado acima)

As entradas abaixo **revisam** afirmações das seções anteriores. Em caso de
conflito, prevalecem os dados desta seção e as evidências de `00-comum/historico/LOG.md`
(02/12). Este arquivo não é mais tratado como "documento autoritativo": é um
registro datado de sessão, com a lista de conflitos ao final.

### a) Translação da matriz da entidade — offsets corretos

A translação da matriz da entidade de desenho está em:

| Eixo | Offset relativo à entidade | Endereço medido (entidade `0x92A05990`) |
|---|---|---|
| X | `+0x0C` | `0x92A0599C` |
| Y | `+0x1C` | `0x92A059AC` |
| Z | `+0x2C` | `0x92A059BC` |

**Não** são `+0`/`+4`/`+8`. Escrever três floats consecutivos a partir de
`0x92A0599C` sobrescreve `+0x10`/`+0x14` da matriz e **deforma o modelo** —
por isso o teste corrigido escreve **apenas um float** em `+0x0C`.

### b) `0x92A0599C` não é game ID

Removida a afirmação da linha antiga "game ID `RUFEMV` confirmado no
`01-engenharia-reversa/executavel/sys/boot.bin`". `0x92A0599C` é um endereço de **heap MEM2** (translação X da
matriz da entidade). O game ID `RUFEMV` vem de `01-engenharia-reversa/executavel/sys/boot.bin`, não de heap.

### c) Endereços de heap devem ser derivados, não fixados

A entidade de desenho **não** deve ser fixada em `0x92A05990`. O caminho
correto de resolução é:

```
pool[7] = ler u32 em 0x804863D8 + 7*4
raiz    = ler u32 em pool[7] + 0x70
entidade= ler u32 em raiz + 0x38 + 72*0xC8
X da entidade = entidade + 0x0C
```

### d) `write_memory` no port só é efetivo com o core pausado

Reconciliação da marca "✅ Escrita de posição via automação" da tabela antiga:

- **Core rodando:** `write_memory` responde `processed`, mas o dado **não
  altera** ou é reescrito no ciclo seguinte (`LOG.md` 02/12, FATO 1).
- **Core pausado:** a mesma escrita muda o hex imediatamente (FATO 2).
- Protocolo validado: `pause` → `write_memory` → `read_memory` → `screenshot`
  → `resume` → confirmar frame counter em `0x80570FF4`.

Portanto a marca ✅ vale apenas para a **efetivação da escrita com core
pausado**, não para persistência com o core rodando.

### e) Troca de "documento autoritativo"

O parágrafo antigo que dizia "Este é o documento **autoritativo** ... este
prevalece" é substituído por: este é um **registro datado por sessão**
(02/12/2026). Abaixo, a lista de conflitos conhecidos:

| Conflito | Versão antiga | Correção 02/12 |
|---|---|---|
| Offsets de translação | `+0/+4/+8` | `+0x0C/+0x1C/+0x2C` |
| `0x92A0599C` | "game ID" | heap MEM2, translação X |
| Entidade de desenho | endereço fixo | via `pool[7]+0x70 → +0x38 + 72*0xC8` |
| Escrita via automação | ✅ irrestrito | ✅ somente com core pausado |
| Trilhas A/B | ausentes | restauradas abaixo |

### f) Trilhas restauradas

**Trilha A — NPC da vassoura + mailbox.** Registrada em sessões anteriores:
varredura da struct de item em `0x804A8940` com strings de armas; mailbox
`0x80408240` usado pela ponte UDP (`02-implementacao/C-dolphin/prototipos/coop_bridge.py`), `0x80408200` e
`0x80408220` em conflito. O "puppet" da trilha A era um marcador de item,
não um NPC — não deve ser apresentado como segundo personagem.

**Trilha B — árvore secundária.** Registrada em `00-comum/historico/LOG.md`: construção de
uma árvore visual própria (`BuildSceneTree`), com listas em `+0x78/+0x80/+0x88`
e despacho via `FUN_800318A8`/`FUN_800317E0`. O callback **`FUN_8007C164`
chegou a ser executado** para a segunda entidade (breakpoint em
`0x80031878`, `r4 = 0x8040F8D0`, `CTR = 0x8007C164`), mas nenhum corpo
apareceu: a matriz mundo da entidade secundária permaneceu identidade por
falta de objeto de pool com matriz válida em `+0x40`. Trilha **aberta**, não
concluída.

---

## Novas descobertas (04/12/2026)

### FUN_800A4500 — Obtenção de entidade por slot

**Endereço:** `0x800A4500`  
**Classificação:** CONFIRMADO ESTATICAMENTE

Rotina de obtenção de entidade por slot, condicionada a verificações de estado.
Recebe índice em `r3` e retorna ponteiro da entidade ou zero.

**Fluxo confirmado:**
1. Chama `FUN_80097DA4` (`0x800A4514`) — retorna objeto global
2. Acessa campo `+0x4C` do objeto global (`0x800A4518`)
3. Acessa campo `+0x10` do objeto apontado (`0x800A451C`)
4. Para slot zero: consulta diretamente `0x804863D8` (`0x800A4538/3C`)
5. Para slot != zero: chama `FUN_80074E90(slot)` (`0x800A4548`)
6. Se `FUN_80074E90` retorna zero: retorna zero
7. Caso contrário: lê `tabela[0x804863D8 + slot*4]` (`0x800A4558-60`)

**Documento:** `00-comum/docs/INVESTIGACAO_FUN_800A4500.md`

---

### FUN_80074E90 — Consulta de tabela de ponteiros de entidades

**Endereço:** `0x80074E90`  
**Classificação:** CONFIRMADO ESTATICAMENTE (disassembly)  
**Campo +0x260:** HIPÓTESE / A INVESTIGAR

Consulta `tabela[slot]` em `0x804863D8`. Se não-nulo, retorna `entidade+0x260`.

**Pseudocódigo:**
```c
int FUN_80074E90(int slot) {
    void **tabela = (void**)0x804863D8;
    void *entidade = tabela[slot];
    if (entidade == NULL) return 0;
    return *(int*)(entidade + 0x260);
}
```

**31 chamadas diretas encontradas** no executável, incluindo:
`0x800732FC`, `0x800937CC`, `0x800A43B4`, `0x800A4548`, `0x800A45A4`,
`0x800A4658`, `0x800A7B2C`, e outras em `0x8021xxxx`.

**Documento:** `00-comum/docs/INVESTIGACAO_FUN_80074E90.md`

---

### Slot 11 (0xB) — Tratamento especial

**Classificação:** HIPÓTESE / A INVESTIGAR

Consultado explicitamente em duas regiões:
- `0x800732FC`: `li r3, 0xb` → `bl 0x80074e90`
- `0x800937CC`: `li r3, 0xb` → `bl 0x80074e90`

Também tratado em `FUN_800A4260` (spawn do 24 quando slot=0xB).

**Não está confirmado que o slot 11 represente o segundo jogador.**

**Documento:** `00-comum/docs/INVESTIGACAO_SLOT_11.md`

---

### Classificação das evidências (04/12/2026)

| Evidência | Classificação |
|-----------|---------------|
| `FUN_800A4500` chama `FUN_80097DA4` | CONFIRMADO ESTATICAMENTE |
| `FUN_800A4500` chama `FUN_80074E90` | CONFIRMADO ESTATICAMENTE |
| Tabela de ponteiros `0x804863D8` | CONFIRMADO ESTATICAMENTE |
| Campo `+0x260` acessado por `FUN_80074E90` | CONFIRMADO ESTATICAMENTE (acesso), HIPÓTESE (significado) |
| Slot 11 consultado em `0x800732FC` e `0x800937CC` | CONFIRMADO ESTATICAMENTE |
| Slot 11 = segundo jogador | **NÃO COMPROVADO** |
| Segundo Raguna criado com sucesso | **NÃO COMPROVADO DINAMICAMENTE** |
| Coop local verdadeiro | **NÃO COMPROVADO** |

---

### Problema de hook já identificado

**`0x8003CE20` contém `blr` no epílogo de uma função.** O hook antigo neste
endereço é inválido e não deve ser utilizado.

Não implementar novo hook automaticamente em `0x800F35E8`. Esse endereço
contém uma chamada normal para `FUN_8006454C`; qualquer modificação exige
análise do contexto, preservação da instrução original, ABI, registradores e LR.

---

### Próximas tarefas técnicas (04/12/2026)

1. Extrair e analisar rotinas que chamam `FUN_80074E90`, especialmente
   `0x800732FC`, `0x800937CC`, `0x800A43B4`, `0x800A45A4` e `0x800A4658`.
2. Investigar quem escreve no campo `entidade + 0x260`.
3. Investigar a estrutura global acessada por `FUN_80097DA4`.
4. Investigar o tratamento especial do slot `0xB` em `FUN_800A4260` e `FUN_80072D2C`.
5. Verificar em runtime, com leitura controlada e savestate, o estado dos slots e os ponteiros retornados.
6. Somente depois planejar a criação de um segundo Raguna e a integração de seus controles.
7. Desenvolver estratégia segura de hook, preservando instruções originais, registradores, LR, stack e possibilidade de restauração.

---

### Confirmações de regras do projeto

- **Nenhum código foi injetado no Dolphin** nesta atualização documental.
- **Nenhuma ROM ou save foi modificado.**
- **Não houve commit ou push no repositório.**
- **Nenhuma hipótese foi apresentada como fato.**











