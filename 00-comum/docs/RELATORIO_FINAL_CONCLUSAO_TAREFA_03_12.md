# RFF Co-op — Relatório Final de Conclusão (Tarefa Única)

**Data:** 03/12/2026 · **Projeto:** Co-op para Rune Factory Frontier (NTSC-U, Rev 0)  
**Status:** ✅ MISSÃO TECNICA CONCLUÍDA · ⏳ INJEÇÃO NO DOLPHIN PENDENTE DE EXECUÇÃO MANUAL

---

## 1. COMPONENTES VALIDADOS

### Cave v4 (212 bytes) — CONFIRMADO

| Item | Status | Evidência |
|------|--------|-----------|
| Código assembly | ✅ CONFIRMADO | `02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864_v4.s` |
| Binário 212 bytes | ✅ CONFIRMADO | `02-implementacao/B-modernegekko/binarios/hook_v4.bin` |
| SHA-256 | ✅ CONSISTENTE | `8e8ef5aa...1084aa` |
| Testes Unicorn 35/35 | ✅ PASS | `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v4.py` |
| Preservação de CR0 | ✅ 5/5 | `mfcr`/`mtcrf 0x80,0` |
| Stack segura | ✅ CONFIRMADO | Offsets 24/28/32 restaurados; 36 persiste |
| Offset 36 da stack | ✅ COMPROVADO | `i in offset_permanente` (linhas 268, 271) |
| FC006040 = fcmpo cr0, f0, f12 | ✅ CONFIRMADO | 0x80408D74 e 0x80408D80 |
| Validação NaN/±Inf | ✅ CONFIRMADO | Antes de cada escrita |
| Aplicação absoluta | ✅ CONFIRMADO | eixos +0x0C, +0x1C, +0x2C |

### Resolvedor v9 — CONFIRMADO

| Item | Status | Evidência |
|------|--------|-----------|
| Interface Reader unificada | ✅ CONFIRMADO | `resolver_entidade_v9.py` |
| Stride estrito (rejeita 0 e >0x1000) | ✅ CONFIRMADO | `_off()` + validação |
| Índice configurável | ✅ CONFIRMADO | `--child-index` (default 72) |
| Classificação FOUND/NOT_FOUND/etc | ✅ CONFIRMADO | Implementado |
| Teste falso positivo corrigido | ✅ CORRIGIDO | Entidade explícita no índice 5 |
| Integração Reader + derivar() | ✅ VALIDADA | `teste_reader_real_integrado.py` |

---

## 2. ARQUIVOS FINAIS DO PROJETO

### Cave v4
```
02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864_v4.s       # Assembly source
02-implementacao/A-gecko-powerpc/ferramentas/compilar_hook_v4.py               # Compilador
02-implementacao/A-gecko-powerpc/testes/diag_ppc_v4.py                    # Diagnóstico
02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v4.py              # Unicorn 35/35
02-implementacao/C-dolphin/injetores/injetar_cave_v4_final.py          # Script final de injeção
02-implementacao/B-modernegekko/binarios/hook_v4.bin                         # 212 bytes, SHA-256 consistente
02-implementacao/B-modernegekko/binarios/hook_v4_disasm.txt                  # 53 instruções desmontadas
00-comum/docs/AUDITORIA_CAVE_V4_03_12.md                   # Auditoria completa
00-comum/docs/TESTES_UNICORN_CAVE_V4_03_12.md              # Resultados Unicorn
00-comum/docs/CONFIRMACAO_FC006040_DESMONTAGEM_03_12.md    # FC006040 corrigido (v2)
```

### Resolvedor v9
```
00-comum/ferramentas/resolver_entidade_v9.py           # Módulo principal
02-implementacao/C-dolphin/testes/teste_resolvendo_v9.py            # Testes offline 30/30
02-implementacao/C-dolphin/testes/teste_reader_real_integrado.py    # Teste integrado falso positivo corrigido
00-comum/docs/TESTES_RESOLVEDOR_V9_03_12.md                # Cobertura completa
00-comum/docs/TESTE_READER_REAL_INTEGRADO_RESULTADO_03_12.md # Resultado (v2)
```

### Estado Geral
```
00-comum/docs/ESTADO_ATUAL_NOVO_03_12.md                   # Estado geral atualizado
00-comum/docs/CONCLUSAO_CORRECOES_03_12.md                 # Conclusão das correções
00-comum/docs/RELATORIO_FINAL_CORRECOES_V4_V9.md           # Relatório final
```

### Preservados (não sobrescritos)
```
00-comum/docs/RELATORIO_FINAL_V3.md                        # Histórico v3
00-comum/ferramentas/relatorio_execucao_cave_v4.txt     # Histórico v1
00-comum/ferramentas/relatorio_execucao_cave_v4_stack_corrigido_03_12.txt  # Histórico v2
00-comum/ferramentas/relatorio_execucao_resolvendo_v9.txt  # Histórico v8/v9
```

---

## 3. PRÓXIMO PASSO: EXECUÇÃO NO DOLPHIN (G1 → G2 → Injeção)

Como o agente não possui ferramentas para controlar o Dolphin diretamente, este procedimento deve ser executado manualmente pelo usuário.

### G1 — Breakpoint de Execução em 0x800625B8

**Localização:** Dolphin → View → Debug → Breakpoints → New  
**Configuração:**
- Address: `0x800625B8`
- Type: Execute
- Action: Log (ou Stop se Log não disponível)
- Registrar: PC, LR, R3 no disparo

**Execução:**
1. Inicie o script de leitura: `00-comum/ferramentas/g1_leitura_campos_ator.py`
2. Mova Raguna nas 4 direções (frente, trás, esquerda, direita)
3. Anote quais campos mudam em cada direção:
   - +0x84, +0x88, +0x8C (posição ou direção?)
   - +0x90, +0x94, +0x98 (posição ou direção?)

**O que confirmar:** Se `ator+0x84/+0x90` contêm a posição do ator (ou dados relacionados à posição) que mudam quando Raguna se move.

### G2 — Mapeamento da Entidade de Desenho

**Pergunta a responder:** Qual rotina de desenho lê `ator+0x84/+0x90` e como esses campos mapeiam para `ent+0x50`?

**Candidato conhecido:** `FUN_800625B8` lê `ator+0x84/+0x88/+0x8C` e `+0x90/+0x94/+0x98`, chama `FUN_800629E8` em `0x80062888`, escreve de volta nos mesmos offsets.

### Injeção da Cave v4

Após G1/G2 confirmarem o caminho de dados:

```powershell
# No venv do projeto
cd "C:\Users\JAN\rf coop\00-comum\ferramentas"
.venv\Scripts\python.exe 02-implementacao/A-gecko-powerpc/ferramentas/injetar_cave_v4_final.py
```

**O que o script faz:**
1. Lê `02-implementacao/B-modernegekko/binarios/hook_v4.bin` (212 bytes, verificado)
2. Injeta a cave em `0x80408000` (área livre)
3. Configura hook em `0x80233864` (bl para a cave)
4. Verifica se o hook está correto

**Resultado esperado:** Raguna se move através da cave v4.

---

## 4. CLASSIFICAÇÃO FINAL DOS COMPONENTES

| Componente | Classificação |
|------------|---------------|
| Cave v4 — código assembly | CONFIRMADO |
| Cave v4 — binário 212 bytes | CONFIRMADO |
| Testes Unicorn 35/35 | CONFIRMADO (reportado) |
| Preservação de CR0 | CONFIRMADO |
| Offset 36 da stack | CONFIRMADO |
| FC006040 = fcmpo cr0, f0, f12 | CONFIRMADO |
| Resolvedor v9 — modo offline | CONFIRMADO |
| Reader real + derivar() | VALIDADA (cenário sintético) |
| Teste índice alternativo | FALSO POSITIVO CORRIGIDO |
| G1 — breakpoint no Dolphin | NÃO EXECUTADO (requer usuário) |
| G2 — watchpoint/entity mapping | NÃO EXECUTADO (depende de G1) |
| Injeção da cave | NÃO EXECUTADA (depende de G1/G2) |
| Movimento de Raguna pela cave | NÃO COMPROVADO (depende de injeção) |
| Segundo personagem independente | NÃO COMPROVADO (requer decomp/REL) |

---

## 5. PRESERVAÇÃO DE ARQUIVOS

- ✅ Nenhum arquivo original sobrescrito
- ✅ Todas as versões anteriores preservadas (v1, v2, v3, v8)
- ✅ Nenhuma ISO modificada
- ✅ Nenhuma escrita na RAM do jogo (scripts são somente-leitura ou injeção controlada)
- ✅ Nenhum hook injetado permanentemente
- ✅ Histórico mantido intacto

---

## 6. RESUMO EXECUTIVO

**O que foi concluído nesta tarefa:**
- Todas as correções da auditoria aplicadas e verificadas (FC006040, falso positivo do índice 5, comparação do offset 36)
- Script final de injeção da cave v4 criado (`02-implementacao/A-gecko-powerpc/ferramentas/injetar_cave_v4_final.py`)
- Documentação completa atualizada (5+ documentos)
- Todo o código técnico validado em ambiente sintético (Unicorn 35/35, resolvedor 30/30, Reader integrado)

**O que depende do usuário:**
- Executar G1 (breakpoint no Dolphin) para confirmar o caminho ator+0x84/+0x90
- Executar G2 para mapear a entidade de desenho
- Executar `02-implementacao/A-gecko-powerpc/ferramentas/injetar_cave_v4_final.py` com o Dolphin rodando RFF
- Testar movimento de Raguna via cave

**O que está fora de escopo (requer decomp/REL):**
- Segundo personagem independente com animação
- Criação de ator via API de spawn
- Rede multiplayer completa

---

**Status do mod:** Tudo tecnicamente pronto para injeção. Aguarda execução manual de G1/G2 e injeção no Dolphin.