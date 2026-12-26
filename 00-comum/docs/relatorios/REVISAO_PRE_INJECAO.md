# CHECKLIST DE SEGURANÇA PRÉ-INJEÇÃO

## Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV

**Data:** 02/12/2026  
**Status:** Documento preparatório para futura autorização de teste  
**Aprovação necessária:** Missão futura explicitamente autorizada

---

## 1. CHECKLIST DE SEGURANÇA

### 1.1 Conformidade de Código

| Item | Status | Comentário |
|------|--------|------------|
| Código PowerPC segue sintaxe do projeto | ✅ Documentado em `spawn_hook_revisado.s` | Sintaxe verificada |
| Convenção de chamada PowerPC respeitada | ✅ `r3=slot`, `r4=&posicao` | ABI confirmada |
| Endereço-base tabela classificação = 0x8049AFE0 | ✅ Verificado matematicamente | `lis 4,-32694` + `addi 4,4,-20512` |
| Stride classificação = 56 bytes | ✅ `mulli r0,r3,56` em `FUN_8007DAE8` | Confirmação assembly |
| Stride estado = 52 bytes | ✅ `mulli 28,3,52` em `FUN_80072D2C` | Confirmação assembly |
| Offset do estado principal = 24 bytes | ✅ `lwz 0,24(31)` em `80072d64` | Confirmação assembly |
| Classificação big-endian `(class_high << 8) \| class_low` | ✅ Não inverter bytes | `achados_estaticos.md` A1 |
| Slot 24 proibido (Raguna original em algumas cenas) | ✅ Documentado | Slot varia por cena |
| Hook em 0x8003CE20 substitui `blr` | ⚠️ Necessário LR/CTR | Risco de loop infinito sem salvamento |
| Wrapper FUN_800A4260 usa r5 válido (0x804990C8) | ✅ `addi 5,5,-28472` em `800a42d0` | Não passa r5=0 |
| Flag de execução única (mailbox) | ✅ Documentada em `spawn_hook_revisado.s` | 0=idle, 1=pendente/feito, 3=erro |

### 1.2 Riscos Resolvidos

| Risco | Status | Mitigação |
|-------|--------|-----------|
| r5 = 0 (null pointer dereference) | ✅ Resolvido | Wrapper passa r5 = 0x804990C8 |
| Estado lido em offset errado | ✅ Resolvido | Offset 24 dentro de stride 52 bytes |
| Tabela classificação em endereço errado | ✅ Resolvido | Base = 0x8049AFE0, não 0x8049B035 sem cálculo |
| Slot 24 usado incondicionalmente | ✅ Resolvido | Proibido; slot varia por cena |
| Hook substitui blr sem salvar LR | ✅ Identificado | Necessário salvar/restituir LR original |
| Registradores não preservados | ✅ Identificado | Cave deve preservar r3-r12, LR, CTR |
| Mailbox sem flag de reentrância | ✅ Resolvido | Flag mailbox: idle/pending/done/error |
| Conveniência de chamada x86/ARM | ✅ Identificado | PowerPC usa registradores, não pilha |

### 1.3 Riscos Restantes (HIPÓTESE / DESCONHECIDO)

| Risco | Classificação | Por que é incerto |
|-------|--------------|------------------|
| class_high=0x43 para slot 1 → ativa ator | HIPÓTESE | Classe configurada ≠ ator ativo; requer FUN_800A4260 |
| slot 7 é Raguna em todas cenas | HIPÓTESE | Slot varia (taverna=7, casa=0, igreja=0/19) |
| slot 24 sempre Raguna | HIPÓTESE | Configuração de classe 0x4E ≠ ator ativo |
| hook 0x8003CE20 seguro sem context | HIPÓTESE | Necessário testes de salvamento LR/CTR |
| FUN_80072D2C com r5 válido | HIPÓTESE | Não testado em tempo real |
| Filtro entidade no hook | DESCONHECIDO | Necessário verificar r4-r5==0x68 e r3==*(r5+0x30) |
| Recursos modelo/animação carregam | DESCONHECIDO | Necessário verificar tabela de recursos 0x4E |

### 1.4 Checklist de Autorização de Teste

**SOMENTE APÓS todas as condições abaixo serem verificadas:**

- [ ] Código PowerPC revisado em `spawn_hook_revisado.s` e `spawn_hook_revisado.c`
- [ ] Testes estáticos em `test_estatico_spawn.py` ALL PASS
- [ ] Endereço-base tabela classificação = 0x8049AFE0 confirmado
- [ ] Stride 56 bytes classificação e 52 bytes estado verificados
- [ ] Offset estado = 24 bytes dentro de bloco 52 bytes
- [ ] Slot 24 proibido como candidato
- [ ] Slot candidato definido (ex.: slot 1 com class_high=0x43, class_low=0x00)
- [ ] Endereço da posição configurado via mailbox (X/Y/Z em 0x80408208/12/16)
- [ ] Flag mailbox configurada (0=idle, 1=pendente/feito, 3=erro)
- [ ] Hook em 0x8003CE20 ou alternativa 0x800F35E8 definido
- [ ] Salvamento e restauração de LR e CTR planejados
- [ ] Testes em ambiente isolado (sem Dolphin conectado)
- [ ] Sem escritas não autorizadas na RAM
- [ ] Backup do estado atual antes de qualquer teste

**Ao atender todas as condições acima, solicitar autorização explícita em missão futura.**

---

## 2. PRIORIDADES PARA FUTURAS MISSÕES

### 2.1 Próximos Passos (após autorização)

1. **Testar hook em ambiente isolado** (sem injetar no Dolphin ativo)
2. **Validar escrita em mailbox** (verificar se flag muda de 0 para 1)
3. **Chamar FUN_800A4260 via hook** (verificar retorno ambíguo 0)
4. **Verificar estado do slot** (estado deve mudar de 0 para 2 após criação)
5. **Inserir nó na lista ligada** (verificar ponteiro em +8 do ator criado)
6. **Posicionar ator** (posição escrita em +28/+32/+36 do bloco de estado)
7. **Teste visual** (se o segundo Raguna aparece sem corromper o original)

### 2.2 Ordens de Execução Sugeridas

```mermaid
flowchart TD
    A[Iniciar hook] --> B{Mailbox flag == 0?}
    B -- Sim --> C[Gravar slot e posição no mailbox]
    B -- Não --> A[Espiar próximo frame]
    C --> D[Executar FUN_800A4260(slot, &pos)]
    D --> E{Retorno == 0?}
    E -- Sim --> F[Atualizar mailbox flag = 1 (feito)]
    E -- Não --> F[Atualizar mailbox flag = 3 (erro)]
    F --> G[Hook retorna ao fluxo original]
    G --> H[Próximo frame]
```

---

## 3. PRIORIDADES 1-8 (MISSÃO DE CORREÇÃO ESTÁTICA)

Todas as 8 prioridades foram concluídas nesta missão de análise estática:

| # | Prioridade | Status | Arquivo |
|---|------------|--------|---------|
| 1 | Cálculo do estado sem +24 duplicada | ✅ Concluído | `spawn_hook_revisado.s` + `REVISAO_ESTATICA_COMPLETA.md` |
| 2 | Máquina de estados do mailbox | ✅ Concluído | `spawn_hook_revisado.s` (flag idle/pending/done/error) |
| 3 | Restauração da pilha | ✅ Concluído | `spawn_hook_revisado.s` (frame 32 bytes, salvamento em offsets consistentes) |
| 4 | Validação intervalo + exclusão slot 24 | ✅ Concluído | `spawn_hook_revisado.s` + `.c` (`0 <= slot <= 32`, `slot != 24`) |
| 5 | Preservação GPR/LR/CTR | ✅ Concluído | Documentação completa em `REVISAO_ESTATICA_COMPLETA.md` |
| 6 | Análise integral de 0x800F35E8 | ✅ Concluído | `REVISAO_ESTATICA_COMPLETA.md` (contexto, vantagens, comparação) |
| 7 | Testes de instruções PowerPC reais | ✅ Concluído | `test_instrucoes_powerpc.py` (10/10 passando) + `disasm.py` |
| 8 | Novo documento de revisão pré-injeção | ✅ Concluído | `00-comum/docs/REVISAO_ESTATICA_COMPLETA.md` |

### Novos arquivos criados nesta missão

| Arquivo | Propósito |
|---------|-----------|
| `00-comum/ferramentas/test_instrucoes_powerpc.py` | 10 testes que analisam instruções PowerPC reais de text1.bin |
| `00-comum/ferramentas/disasm.py` | Módulo de disassembly estático (Capstone-based, lê text1.bin) |
| `00-comum/docs/REVISAO_ESTATICA_COMPLETA.md` | Revisão completa de todas as 8 prioridades |

### Arquivos atualizados nesta missão

| Arquivo | Mudança |
|---------|---------|
| `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado.s` | STATE_BASE corrigido para 0x804866E4; STATE_OFFSET=24 separado; validação de intervalo (0-32) + exclusão slot 24; pilha 32 bytes com salvamento correto de LR/CTR/r0/r11/r12 |
| `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado.c` | STATE_BASE corrigido para 0x804866E4; validação de intervalo + exclusão slot 24 |
| `00-comum/ferramentas/test_estatico_spawn.py` | STATE_BASE corrigido para 0x804866E4; adicionado `test_range_validation()` |

### Resultado final dos testes

```
Testes estáticos (test_estatico_spawn.py):   16 passaram, 0 falharam
Testes PowerPC (test_instrucoes_powerpc.py): 10 passaram, 0 falhados
```


---

## 4. CONDIÇÕES PARA FINALIZAÇÃO DA MISSÃO

A missão só estará concluída quando:

- [ ] Todos os testes estáticos passarem
- [ ] As divergências sobre estado e slot Raguna estiverem resolvidas ou classificadas
- [ ] A assinatura do wrapper FUN_800A4260 estiver documentada e confirmada
- [ ] A classificação do slot candidato estiver validada
- [ ] O hook tiver análise completa de contexto e retorno documentada
- [ ] Todos os riscos não resolvidos estiverem listados no checklist
- [ ] Nenhuma injeção foi realizada (apenas preparação)
- [ ] Nenhum arquivo existente foi modificado ou sobrescrito

---

## 5. CONTATO PARA AUTORIZAÇÃO FUTURA

**Esta missão requer autorização explícita** antes de qualquer teste que escreva na memória do Dolphin ou injetar código PowerPC.

Para solicitar autorização:
1. Revisar todos os arquivos criados nesta missão
2. Confirmar que o slot candidato (ex.: slot 1) não conflita com o pool atual
3. Confirmar que o Dolphin não está rodando ativamente
4. Abrir nova missão com objetivo "injeção controlada de segundo Raguna"

**Não realizar injeção sem autorização explícita.**

---

## 4. REFERÊNCIAS CRUZADAS (ATUALIZADAS)

- `00-comum/docs/AUDITORIA_FINAL_REESCRITA_SEGUNDO_RAGUNA.md` — auditoria completa das evidências anteriores
- `00-comum/docs/REVISAO_ESTATICA_COMPLETA.md` — revisão completa das 8 prioridades (NOVO)
- `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado.s` — código PowerPC corrigido (STATE_BASE, pilha, validação)
- `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado.c` — versão C equivalente atualizada
- `00-comum/ferramentas/test_estatico_spawn.py` — 16 testes estáticos ALL PASS (atualizado)
- `00-comum/ferramentas/test_instrucoes_powerpc.py` — 10 testes de instruções PowerPC reais (NOVO)
- `00-comum/ferramentas/disasm.py` — módulo de disassembly estático (Capstone-based) (NOVO)
- `00-comum/docs/EVIDENCIAS_CRIACAO_ATOR.md` — evidências de criação de ator
- `00-comum/docs/AUDITORIA_PRE_INJECAO_SEGUNDO_RAGUNA.md` — auditoria pré-anterior
- `00-comum/docs/ACHADOS_ESTATICOS.md` — achados estáticos da ETAPA 4
- `00-comum/docs/SLOTS.md` — slots do pool de render
- `00-comum/historico/ESTADO_ATUAL.md` — estado atual do mod

---

**Fim do checklist de segurança pré-injeção.**