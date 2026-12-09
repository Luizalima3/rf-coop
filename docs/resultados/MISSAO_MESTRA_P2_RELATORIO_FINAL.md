# MISSÃO MESTRA P2 — RELATÓRIO FINAL

## RF-Coop — Rune Factory Frontier NTSC-U

**Data:** 09/12/2026 · READ-ONLY · Nada instalado · Fontes: dump Ghidra real (decomp_003/004/008/014.c), scripts, histórico 05–06/12

---

## 1. Descoberta central da missão

**`ent+0x3314` não é um índice global de jogador — é o índice (0/1) numa tabela de DOIS controladores embutida na própria entidade:**

```c
FUN_800A2D40(ent) { return *(ent + *(int*)(ent+0x3314)*4 + 4); }   // :20581
FUN_800A3580(ent, idx) { if (idx<2) *(int*)(ent+0x3314)=idx; }     // :21084
```

- `ent+0x04` = ctrl[0], `ent+0x08` = ctrl[1]
- O preenchimento duplo já existe no código de criação (decomp_003.c:20950–20959, loop 2× de `FUN_8009BBBC`)
- **O jogo já possui suporte nativo a 2 controladores por entidade.** O que falta é apenas popular o 2º slot do pool5.

## 2. Respostas objetivas

**A. Callbacks (`FUN_80096BC0/C00/C40/C94`)** — Não registram nem inicializam. São adaptadores de leitura/escrita de **propriedades do blackboard do herói** (`FUN_80097DA4()+0x5C` → `FUN_8010EBD4/EC48`). Todos **dependem de P1** (risco novo identificado). ESTÁTICA.

**B. Quem registra o controlador?** A cadeia `FUN_800A3310` (+callbacks de propriedade) + inserção na lista da arena por `FUN_8009BBBC` + **tabela local da entidade** (`ent+0x04/+0x08`). ESTÁTICA.

**C. `+0x3314`** = índice local 0/1 do ctrl ativo. ESTÁTICA.

**D. Consumidores:** `FUN_800A2D40` (indexação), `FUN_800A3580` (escrita, valida <2), `FUN_800A3590` (checks `==1` no gameplay), `FUN_800A3220/A3598` (indiretos), `FUN_800A7AA8/A7AE0` (globais do herói). Doc dedicado criado.

**E. Arena 10:** `FUN_801A62C4` monta lista de vetores 0xC bytes (tabela de dados/lookup), genérico, não específico de P1. ESTÁTICA.

**F. Mapa de comandos:** buffer `ctrl+0x28..+0x4B`, **cmds 0–9** (`FUN_8009BF04` valida ≤9). 1/2=eixos, 3=estado mov., 0/4=ações. Códigos 0x8D–0x218 são da camada de propriedades (outra coisa). Doc dedicado criado.

**G. Canal 1:** estrutura existe e é lida pelo loop de canais (ESTÁTICA); **funcionamento com input físico NÃO TESTADO**. M02 não prova inoperância (correção mantida).

**H. P2 sem trocar globais:** dispatcher lê CH1 direto (`0x803C08D8/DC`) e escreve `ctrl2+0x28+cmd*4`; entidade consome via `FUN_800A3220(pool5,...)` com `+0x3314=1`. **Zero toques em `DAT_805711C0/C8/CC`.**

**I. Arquitetura mais segura:** Alternativa B refinada — "ctrl2 no slot local 1 da entidade + dispatcher próprio". **Risco residual novo:** callbacks de propriedade ancorados no herói — se a entidade 2 usar o blackboard, lerá dados de P1 (requer verificação antes de Fase 2).

**J. `ctrl2_module.c`:** mailbox errada (0x80408260→0x80408280), sem validação devType/err, não compila, TODO cmd→BF04, sem ponto de chamada. Correções especificadas, não aplicadas.

**K. Ponto de execução 1×/frame:** **BLOQUEADO** — não identificado. Mitigação possível: guard por frame counter (`0x80570FF4`) dentro do dispatcher, mesmo rodando N×/frame.

**L. Arquivos:** `ctrl2_module.c` (correções), novo `ctrl2_spawn.c`, `inject_hook.py` (endpoint), docs.

**M. Primeira alteração invasiva:** Fase 1 — executar cadeia nativa de criação do ctrl2 (via hook autorizado) + escrever `pool5+0x08` e `FUN_800A3580(pool5,1)`. Reversível (backup dos valores originais).

**N. Testes:** plano de 7 etapas com critérios objetivos criado (`MISSAO_MESTRA_TESTES.md`). Nenhum executado (Dolphin não conectado).

**O. Desconhecido:** papel exato subobj1×subobj2; semântica fina cmds 5–9; `FUN_8009A788`; acoplamento do blackboard para entidade 2; ponto 1×/frame; input físico CH1.

**P. Pronto para autorização?** **Quase** — faltam 2 verificações baratas e read-only: (1) input físico CH1, (2) confirmar que pool5 não usa o blackboard do herói. Com elas, a proposta está completa.

**Q. Progresso funcional comprovado:** **32% — inalterado.** Investigação: ~55% (subiu de ~45%: tabela local de ctrl, cmds 0–9, callbacks decifrados). Implementação: 0%.

**R. Próximo passo mais importante:** conectar Dolphin + controle físico → rodar `frente_a_eventos.py` e ler `pool5+0x08`. Se CH1 responder e o slot estiver livre, solicitar autorização da Fase 1.

## 3. Correções a documentos antigos

- "Preencher `+0x3314` basta" → **incompleto**: precisa do ctrl válido em `ent+0x08`.
- "Callbacks = registro do controlador" → **refutado**: são acesso a propriedades.
- Docs que omitiam arena 10 → corrigido na Missão 4 e reiterado aqui.

## Entregáveis produzidos

`MISSAO_MESTRA_CALLBACKS_REGISTRO.md`, `MISSAO_MESTRA_CONSUMIDORES_3314.md`, `MISSAO_MESTRA_MAPA_COMANDOS.md`, `MISSAO_MESTRA_INPUT_CH1.md`, `MISSAO_MESTRA_ARQUITETURA_P2.md`, `MISSAO_MESTRA_PLANO_IMPLEMENTACAO.md`, `MISSAO_MESTRA_TESTES.md`, este relatório.
