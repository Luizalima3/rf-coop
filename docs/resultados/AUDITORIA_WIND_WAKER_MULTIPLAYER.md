# AUDITORIA — WIND WAKER MULTIPLAYER × RF-Coop

## RF-Coop · 09/12/2026 · READ-ONLY · Fontes externas citadas inline

---

## 1. Os três projetos e o que realmente são

| Projeto | O que é de verdade | Arquitetura |
| --- | --- | --- |
| [StephenSHorton/ww-multiplayer](https://github.com/StephenSHorton/ww-multiplayer) | **Mod local** (não online): injeta código C no DOL do Wind Waker para controlar 2 jogadores na mesma instância | **C nativo dentro do jogo** (módulos compilados devkitPPC, injetados em caves, hooks em funções do jogo) |
| [datstarkey/ww-online](https://github.com/datstarkey/ww-online) | **Online real** com puppets: cliente Python/Go externo + injeção mínima | **Puppets**: representação visual remota atualizada por memória, sem estado/controlador próprio |
| [zeldaret/tww](https://github.com/zeldaret/tww) | **Projeto de decompilação** — base de símbolos/estruturas (não é mod) | Fonte de conhecimento: `fopAc`, `daPy`, vtables, heap |

## 2. Como o ww-multiplayer funciona de verdade (MISSÃO A/B)

Documentação do próprio projeto ([docs/01-architecture.md](https://github.com/StephenSHorton/ww-multiplayer/blob/main/docs/01-architecture.md)):

1. **Compilação:** módulos C com **devkitPPC** (`powerpc-eabi-gcc`), ELF → binário cru extraído e posicionado em **caves** do DOL (regiões livre mapeadas manualmente).
2. **Injeção:** patches de 4 bytes (branch) nos pontos do jogo redirecionam para o módulo; as instruções originais são executadas pelo módulo (trampoline manual) e o fluxo retorna.
3. **Ferramenta:** o projeto usa o **Freighter** (do ephen/`freighter` — build tool do custom cloth/scene mods, não sabemos se versão própria) para automatizar DOL patch. *Parte confirmada pelos docs; partes HIPÓTESE até leitura completa dos scripts.*
4. **Multiplayer local:** o mod **duplica o player actor** usando as funções nativas de spawn do jogo (`fopAcM_create`/`fopAcM_createChild` família — padrão da lib gck2 do Zelda) e troca o contexto de input por jogador antes da atualização de cada `daPy_lk` — **exatamente a Alternativa A que classificamos como arriscada**, mas implementada com hooks dedicados por frame no update do actor.
5. **Draw de extras:** puppets desenhados via **dJntCol/draw callbacks** anexados ao actor, reutilizando o repositório de modelos do jogo.

## 3. ww-online — puppets (MISSÃO E)

Arquitetura (docs do repo): aplicação externa (Go) lê/escreve memória do Dolphin via **Dolphin Memory Engine**; dentro do jogo, um módulo mínimo expõe/anexa dados de pose (posição + quatérnions de ossos) num buffer fixo; o outro lado aplica a pose num **modelo instanciado sem lógica de jogo**.

**Chave para nós:** um "puppet" tem renderização e animação, mas **sem colisão/NPC/estado** — é visual. Corresponde à nossa Alternativa C.

## 4. Comparação com RF-Coop (MISSÃO F)

| Técnica WW | Origem | Aplicação no RF-Coop | Dificuldade | Risco |
| --- | --- | --- | --- | --- |
| Spawn de actor nativo duplicado | ww-multiplayer | **Já temos** (`FUN_800A4260` slot 5, provado 05/12) | — | — |
| Hook 1×/frame no update do player | ww-multiplayer | Precisamos identificar o equivalente (nosso bloqueio #1) | Alta | Médio |
| Troca de contexto de input por actor | ww-multiplayer | Nossa Alt. A — mas eles fazem **dentro do update do actor**, não num frame hook global → **menor risco do que avaliamos** | Média | Médio |
| Puppet visual por buffer externo | ww-online | Fallback se o caminho nativo falhar | Média | Baixo (não afeta P1) |
| Caves mapeadas + patches DOL reversíveis | ww-multiplayer | Já praticamos (cave 0x80408000, backups) | Feito | Baixo |
| devkitPPC toolchain | ww-multiplayer | **Falta instalar** (ausente no ambiente) | Baixa | — |
| Freighter (build DOL) | ww-multiplayer | Automatizar nosso `inject_hook.py` | Média | Baixo |
| Símbolos zeldaret/tww | tww | Referência de padrões (fopAc = nosso pool/atores) | Baixa | — |

## 5. Missão C — Ferramentas no ambiente atual

| Ferramenta | Estado no Windows 10 | Necessária para |
| --- | --- | --- |
| Python 3.11.9 | ✅ instalado | scripts DME |
| Go | ✅ instalado (`C:\Program Files\Go\bin\go.exe`) | opcional (cliente externo estilo ww-online) |
| Dolphin 2609b | ✅ | execução |
| Ghidra + dump | ✅ (`decomp_ruf/` completo, 27 arquivos) | análise |
| **devkitPPC (`powerpc-eabi-gcc`)** | ❌ **AUSENTE** (`C:\devkitPro` não existe) — doc do decomp_ruf README exige para validação de sintaxe | **Fase 1 do plano** |
| Freighter | ❌ ausente | opcional (automatiza DOL patch) |
| dtk-template/m2c | ✅ presentes em `decomp_ruf/tools/` | decomp |

## 6. Missão G — Arquitetura recomendada

**Recomendação: B (módulo C nativo com estruturas internas do jogo), com A como mecanismo interno.**

Justificativa com base nas descobertas das missões 3/4 + WW:

- O jogo **já tem** 2 slots de ctrl por entidade e criação nativa por slot (nosso spawn já provado).
- O ww-multiplayer prova que **trocar contexto de input dentro do update do actor** funciona na prática no motor Zelda-like da Nintendo — nosso bloqueio "ponto 1×/frame" pode ser substituído por "hook no update da entidade 2" (que roda 1×/frame **por entidade**, exatamente o que precisamos — o risco que apontamos era para hook global).
- Puppet (C) fica como plano B: renderiza, mas sem coop verdadeiro (sem colisão/NPC).

## 7. Missão H — Códigos públicos RFF

A wiki do Dolphin para Rune Factory Frontier ([wiki.dolphin-emu.org/index.php?title=Rune_Factory_Frontier](https://wiki.dolphin-emu.org/index.php?title=Rune_Factory_Frontier)) lista predominantemente códigos de QoL (item, dinheiro, tempo) — **nenhum código de 2 jogadores/câmera pública**. Cruzar com nosso dump: os códicos de movimento conhecidos não alteram `FUN_800A2D40/A3580`. **NADA aplicável diretamente — não usar como prova.** (HIPÓTESE de ausência; verificação completa pendente de nova raspagem da wiki/GeckoCodes.)

## 8. Missão J — Arquitetura proposta

```
App externa Python (diagnóstico, DME)          [já temos]
        │ mailbox 0x80408280
        ▼
Módulo C (devkitPPC) em cave nova:
  - dispatcher_p2(): lê mailbox + CH1 (0x803C0880+0x58/5C)
  - cria ctrl2 via cadeia nativa (Missão 4)
  - hook no UPDATE DA ENTIDADE 2 (não frame global):
      aplica comandos via FUN_800A2D40/FUN_800A3220 com registro próprio
  - propriedades: callbacks próprios (não os do herói) OU bypass
        ▼
Entidade slot 5 → movimento/animação/render nativos
```

**Python fica** para diagnóstico; **Go desnecessário** agora (Python+DME já faz o papel do cliente ww-online).

## 9. Missão K — Plano por fases (resumo)

| Fase | Entrega | Risco | Reversão |
| --- | --- | --- | --- |
| 0 | devkitPPC instalado + módulo C "hello" compilado e validado estático | — | — |
| 1 | Módulo C injetado em cave NOVA, só loga (sem tocar jogo) | baixo | restaurar 4 bytes do hook |
| 2 | Módulo cria ctrl2 (cadeia nativa) e expõe via mailbox | médio | backup pré-spawn |
| 3 | Associação a pool5 (registro próprio) + idx=1 | médio | restaurar campos |
| 4 | Hook no update da entidade 2 aplica comandos | médio-alto | desativar flag mailbox |
| 5 | Input CH1→cmds | médio | idem |
| 6/7/8 | animação/câmera/estabilidade | alto | savestate |

Critérios PASS: definidos em `MISSAO_MESTRA_TESTES.md` (reuso).

## 10. Missão L — Revisão crítica

1. **Maior potencial:** "hook no update do actor com troca de contexto por jogador" (ww-multiplayer) — resolve nosso bloqueio do ponto 1×/frame de forma mais segura do que avaliávamos.
2. **Ferramenta a incorporar:** **devkitPPC** (bloqueia tudo) e depois Freighter.
3. **Problema atual com abordagem diferente:** parar de procurar "frame hook global"; procurar **update-hook por entidade**.
4. **Técnica nossa inadequada:** usar cave 0x80408000 (frame hook histórico) como base de novos testes — migrar para cave limpa.
5. **Python→C:** diagnostic em Python; **lógica do jogo em C** obrigatoriamente (como WW).
6. **Maior chance de coop verdadeiro:** Alternativa B com mecanismo A-internal (à la ww-multiplayer).
7. **A comprovar no jogo:** CH1 físico; semântica cmds 0–9; acoplamento blackboard; ponto de update por entidade.

## Referências

- <https://github.com/StephenSHorton/ww-multiplayer> (+ docs/01-architecture.md, docs/api/00-design.md)
- <https://github.com/datstarkey/ww-online>
- <https://github.com/zeldaret/tww>
- <https://wiki.dolphin-emu.org/index.php?title=Rune_Factory_Frontier>
