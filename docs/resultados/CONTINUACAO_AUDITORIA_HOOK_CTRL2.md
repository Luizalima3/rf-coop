# CONTINUAÇÃO DA AUDITORIA — HOOK 0x800F35E8 E CTRL2

## RF-Coop — Rune Factory Frontier NTSC-U

**Data:** 09/12/2026
**Modo:** somente leitura. Nada instalado nesta sessão.
**Fontes novas:** `inject_hook.py`, `hook_trampoline.s` (docs), `ctrl2_module.c`, `ESTADO_ATUAL.md`, `AUDITORIA_INTERVALOS_CTRL2.md`, `AUDITORIA_DISPATCHER_V2_3.md`, `verificar_pre_condicoes_segundo_raguna.py --offline`, log de sessões 05–06/12.

---

## A. O que foi confirmado

| Fato | Evidência |
| --- | --- |
| Bytes originais em `0x800F35E8` = `0x4BF70F65` = `bl 0x8006454C` no `main.dol` | **ESTÁTICA** — verificador `--offline` (leitura do `main.dol`) |
| Hook foi **efetivamente injetado e funcionou** em sessões 05/12: patch `0x48314A19`/`0x480C5285`, spawn slot 5, Raguna 2 registrado na lista de atores, causalidade de posição provada (X=200 move matriz) | **DINÂMICA** — LOG.md 2026-12-05 |
| Criação nativa por slot funciona e não compromete P1 (spawn reproduzido com sucesso) | **DINÂMICA** — LOG 05/12 |
| **Gargalo atual real:** 2º ator de pool **não tem** estrutura de controle válida (`pool5+0x3314` = lixo `0x1012020`); `FUN_800A2D40` só funciona no herói `DAT_805711C0` | **DINÂMICA** — LOG/ESTADO_ATUAL 06/12 |
| Mailbox dispatcher `0x80408260` com flag=1, cmd=4 **nunca processada** | **DINÂMICA** — LOG 06/12 |
| JIT habilitado (CPUCore=2), ~60 FPS confirmados (delta 60/frame) | **DINÂMICA** — LOG 06/12 |
| Byte do hook correto para `bl 0x80408000` é `0x48314A15` (delta 0x314A14), **não** `0x48314A19`; a versão antiga apontava para `0x80408004` e "funcionava por sorte" | **ESTÁTICA** — análise Capstone + LOG |
| Auditoria já classificou `FUN_800F35E8` como **REJEITADO como ponto de atualização P2** (executa múltiplas×/frame, por entidade) | **ESTÁTICA** — RESOLUCAO_BLOQUEADOR_FRAME_HOOK.md §8 |

## B. O que foi refutado ou corrigido

1. **`ctrl2_module.c` usa mailbox `0x80408260` — CONFIRMADO CONFLITO** (ESTÁTICA). Esse endereço pertence à *mailbox dispatcher P1* (`0x80408260–0x80408274`, mapa `AUDITORIA_INTERVALOS_CTRL2.md` região 6). P2 deve usar **`0x80408280`** (dedicada). Código do módulo está desatualizado.
2. `inject_hook.py` ainda usa `CODE_CAVE=0x80408000` + `MAILBOX=0x80408220` com patch `0x48000001|delta` — cálculo de BL correto (a correção do bug de +4 está documentada; delta correto = `0x314A14`). Sem alterações — apenas registrada a divergência de versão.
3. Doc antigo que dizia `0x4BF6B965` já foi corrigido anteriormente (CORRECAO_BYTES_HOOK_800F35E8). Confirmado intacto no .dol.

## C. Auditoria do hook 0x800F35E8

| Item | Resultado |
| --- | --- |
| Bytes originais | `4B F7 0F 65` (`bl 0x8006454C`) — confirmado no `.dol` (**ESTÁTICA**) |
| Contexto | Última instrução de `FUN_800F35D4` antes de `0x800F35EC`; dentro do fluxo por-atualização-de-ator (**ESTÁTICA**) |
| Trampoline | `hook_trampoline.s` salva LR/CR/r14–r31 com frame `0x80` (**ESTÁTICA** — código preparado; nunca validado dinamicamente para P2) |
| Tamanho cave | `0x80408000..0x80408220` = **0x220 bytes**; hook.bin atual usa 252 B — cabe (**ESTÁTICA**) |
| Reentrância/frame | `FUN_8006454C` roda **por ator**, múltiplas × por frame — hook passa aí várias vezes por frame (**ESTÁTICA**) |
| Caminhos alternativos | Não há restauração de globais garantida em exceção/preempção (**NÃO TESTADA**) |
| Chamadas aninhadas observando globais | Risco real: durante a janela de troca, qualquer função chamada pelo callback que leia `DAT_805711C0/CC` veria P2 (**ESTÁTICA**) |

**Classificação da proposta "hook 0x800F35E8 + troca temporária de globais":** **ARRISCADA** (não INVIÁVEL).
Justificativa: funcional como *frame hook* (comprovado dinamicamente), mas como ponto de atualização P2 já foi rejeitado por execução múltipla/frame, e a troca de globais expõe centenas de leitores a um contexto inconsistente dentro da janela. Falta: caller 1×/frame pós-`FUN_800A86F0`, flag anti-reentrância testada, e prova de que nenhum caminho alternativo de retorno deixa globais trocados.

## D. Mapa final das caves

| Endereço | Finalidade | Fonte/versão | Estado |
| --- | --- | --- | --- |
| `0x80408000` (0x220 até mailbox) | Cave frame hook (spawn + patch controller) | `inject_hook.py`/`hook.bin` (252 B) | Validada dinamicamente 05/12; repatchada 06/12 |
| `0x80408100` | Bloco Experimento 8 | LOG 06/12 | Instalado dinamicamente (sessão antiga) |
| `0x80408220–40` | **Mailbox Spawn** | `AUDITORIA_INTERVALOS_CTRL2.md` reg.4 | OCUPADO — usar para spawn |
| `0x80408240–60` | Mailbox Bridge UDP | reg.5 | OCUPADO — `coop_bridge.py` |
| `0x80408260–74` | **Mailbox Dispatcher P1** | reg.6 | OCUPADO — **ctrl2_module.c conflita aqui** |
| `0x80408274–80` | Resultado Dispatcher | reg.7 | OCUPADO |
| `0x80408280` | **Mailbox dedicada P2** (correta para ctrl2) | `ANALISE_ATUALIZACAO_CTRL2.md` | Livre/designada |
| `0x804082F0` | Dispatcher v2.3.r1 (`dispatcher_fix_v2.py`) | `AUDITORIA_DISPATCHER_V2_3.md` | Estático validado (25 testes); **link frame-hook→dispatcher SEM evidência funcional** |
| `0x804083F0` | Ref. antiga (instalador legacy) | docs antigas | Sem uso atual |
| `0x80409000/9100/9300` | Caves do instalador **legacy** `instalar_controller_v2.py` | ESTADO_ATUAL §15-18 | Obsoletas (não usar; exigem `--confirm-legacy`) |
| `0x8048A000` | Trampoline controller hook (`0x800A2D40→`) | ESTADO_ATUAL | Instalado dinamicamente; aponta para cave spawn, **não** dispatcher (bloqueio) |
| `0x8052AB44` | Destino alternativo do controller hook (AUDITORIA_DISPATCHER_FIX_v2) | docs auditoria | Variante não reconciliada |

**Sobreposição crítica:** nenhuma sobreposição física, mas **colisão lógica** confirmada: `ctrl2_module.c` (0x80408260) × dispatcher P1 (0x80408260).

## E. Melhor alternativa para controle independente

| Alternativa | Complexidade | Risco P1 | Hooks | Evidência | Veredito |
| --- | --- | --- | --- | --- | --- |
| **A.** Troca temporária de globais (DAT_805711C0/C8/CC) na janela da entidade 2 | Média | Médio-alto (centenas de leitores dentro da janela) | frame hook + contexto | Plano validado + hook funcionando dinamicamente | Plano B |
| **B.** Atualização direta por entidade: criar struct de controle para o 2º ator e chamar `FUN_8009BF04(ctrl2, cmd, val)` a partir de mailbox **`0x80408280`**, lincando `pool5+0x3314 = ctrl2` | Alta no início (criar/init struct 0x474 + 2 subobjetos na ordem §8 do ANALISE_SUBOBJETOS), mas **zero risco para P1** depois de pronto | **Baixo** — não toca globais P1 | dispatcher (1×/frame) | Ordem de init documentada (ESTÁTICA); campo +0x3314 só válido no herói (DINÂMICA) | **RECOMENDADA** |
| **C.** Duplicar rotina de atualização | Alta | Alto (duplicação de lógica de estado) | não | nenhum | Descartada |

**Recomendação: Alternativa B**, com a sequência: (1) alocar controlador P2 com `FUN_8009BBBC(arena,0x400,0,1,1,1)` + 2 subobjetos arena 2 + `FUN_8009ABD8` (ordem exata já documentada); (2) escrever `pool5+0x3314 = ctrl2`; (3) dispatcher em 1×/frame lê mailbox `0x80408280` e chama `FUN_8009BF04(ctrl2, cmd, val)` — sem nunca tocar P1. Falta identificar quem inicializa o **conteúdo** dos subobjetos (PENDENTE no doc de subobjetos) — é o único elo estático faltante.

## F. Pré-condições do segundo Raguna

Executado **somente leitura**:

- `verificar_pre_condicoes_segundo_raguna.py --offline`: hook íntegro no `.dol` (`0x4bf70f65` intacto) ✅; slots/globals exigem Dolphin conectado (não conectado nesta sessão).
- Estado dinâmico conhecido de sessões 05–06/12 (**DINÂMICA**, sessões anteriores): `pool5=0x929E8CE0` criado, vtable Raguna `0x80363E80`, registrado em `0x8046B7E4`, mesh `PC07W_*`, desenho funcionando, posição respondendo; **porém `+0x3314` = lixo** (sem controlador).
- **Não declarado pronto:** falta estrutura de controle válida + visibilidade (`+0x34 & 0x1000`, subobjeto `+0x61`) confirmada por leitura atual.

## G. Bloqueios e riscos

1. **Bloqueio #1 (real, DINÂMICA):** 2º ator sem struct de controle (`+0x3314` lixo). Resolver via Alternativa B.
2. **Bloqueio #2 (DINÂMICA):** dispatcher v2.3.r1 nunca recebeu mailbox processada (link frame-hook→dispatcher sem evidência funcional).
3. **Risco:** `ctrl2_module.c` apontando para mailbox de P1 — corrigir para `0x80408280` **antes** de qualquer instalação.
4. **Risco ABI:** troca temporária de globais (Alt. A) sem prova de caminhos alternativos — motivo da classificação ARRISCADA.
5. Conteúdo dos subobjetos P2 não identificado estaticamente (PENDENTE desde 08/12).
6. ICache/JIT: qualquer repatch exige `icbi` nos endereços (docs JIT 06/12).

## H. Próxima ação recomendada

1. **Sem autorização:** conectar Dolphin e rodar `verificar_pre_condicoes_segundo_raguna.py` (read-only) + `frente_a_eventos.py` com input físico → fecha a questão CH1 e valida visibilidade do slot 5.
2. **Estático (sem autorização):** identificar a função que inicializa o **conteúdo** dos subobjetos do controlador (elo faltante da Alternativa B) — busca na vtable `[1..3]` de `FUN_8009ABD8`.
3. **Com autorização (proposta técnica — aguardando):**
   - Corrigir `ctrl2_module.c` para mailbox `0x80408280`.
   - Instalar dispatcher v2.3.r1 linkado a hook 1×/frame (endereço a identificar em (2)), patch `bl` correto `0x48314A15` em `0x800F35E8` **só se** o ponto 1×/frame confirmado.
   - Escrever `pool5+0x3314 = ctrl2` após criação da struct — reversível restaurando bytes/valores originais com backup.
