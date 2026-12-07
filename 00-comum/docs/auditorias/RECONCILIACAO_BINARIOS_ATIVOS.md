# RECONCILIAÇÃO DE BINÁRIOS ATIVOS — Dispatcher Fix
## Rune Factory Frontier NTSC-U

**Data:** 07/12/2026  
**Repositório:** https://github.com/Luizalima3/rf-coop  
**Commit base:** `f07a5225`  
**Status:** Análise estática apenas — **NENHUMA ESCRITA NA MEMÓRIA DO DOLPHIN**

---

## 1. INVENTÁRIO DE BINÁRIOS EXISTENTES

### 1.1 Binários v1 (em `00-comum/evidencias/binarios_v1/`)
| Arquivo | Tamanho | Endereço Base | Status |
|---------|---------|---------------|--------|
| `controller_hook.bin` | 240 bytes (0xF0) | 0x8052AB44 (v1) | **v1 OBSOLETO** |
| `dispatcher.bin` | 256 bytes (0x100) | 0x8052AC00 (v1) | **v1 OBSOLETO** |

**Problemas v1:** Caves sobrepostas (0x8052AB44-0x8052AC33 e 0x8052AC00-0x8052ACFF), controller desalinhado (%16=4), branches incorretos.

### 1.2 Binários controller_v2 (em `00-comum/evidencias/controller_v2/`)
| Versão | Dispatcher | Controller | Endereço | Tamanho | Status |
|--------|------------|------------|----------|---------|--------|
| v2 | 88 bytes | 96 bytes | 0x80409100 / 0x80409000 | Pequeno | Experimental |
| v3 | 188 bytes | 208 bytes | 0x80409100 / 0x80409000 | Médio | Experimental |
| v4 | 168 bytes | 188 bytes | 0x80409100 / 0x80409000 | Médio | Experimental |
| v5 | 88 bytes | 184 bytes | 0x80409100 / 0x80409000 | Pequeno | **Mais recente** |

**Endereços v2-v5:** 0x80409000 (controller) / 0x80409100 (dispatcher) — **CONFLITAM** com área de trampoline (0x8048A000-0x8048A400) e hero structure (0x8048A100).

### 1.3 Binários Corrigidos (Auditoria v2.1) — **NÃO EXISTEM MAIS COMO ARQUIVOS FONTE**
| Componente | Endereço Correto | Tamanho | Alinhamento | Status |
|------------|------------------|---------|-------------|--------|
| Controller Cave | 0x80408100 | 240 bytes (0xF0) | 16-byte ✅ | **CORRIGIDO** |
| Dispatcher Cave | 0x804081F0 | 256 bytes (0x100) | 16-byte ✅ | **CORRIGIDO** |

**Arquivos fonte perdidos:** `00-comum/ferramentas/dispatcher_fix_v2.py` (apenas `.pyc` existe em cache).

---

## 2. FERRAMENTAS ATIVAS

### 2.1 `coop_dispatcher.py` (em `00-comum/ferramentas/`)
| Constante | Valor | Uso |
|-----------|-------|-----|
| `CAVE` | 0x80408000 | Frame hook cave (rf_hook.bin, 252 bytes) |
| `MB` (Mailbox) | 0x80408260 | Dispatcher mailbox |
| `RESULT` | 0x80408274 | Result mailbox |
| `MAX` | 0x100 (256 bytes) | Tamanho máximo da cave |

**ASM atual:** Cave em 0x80408000 com dispatcher que chama `FUN_800A3580`, `FUN_800F33B4`, `FUN_800A3220`, `FUN_80073390` via mailbox.

### 2.2 `dispatcher_fix_v2.py` (auditado e corrigido)
- **Status:** Arquivo fonte **PERDIDO** (apenas `.pyc` em cache)
- **Correções aplicadas (auditoria v2.1):**
  1. Frame Hook Patch: `0x48314A19` → `0x480C5285` (alvo 0x80408000)
  2. Dispatcher BL: encoding corrigido para 24-bit → alvo 0x8009BF04
  3. ICBI Sequence: `isync` = 0x4C00009C (era sync duplicado)
  4. `generate_icbi_stub`: adicionado `mtctr 4` antes de `bdnz`
  5. Caves relocadas para 0x80408100 (controller) / 0x804081F0 (dispatcher) — não-sobrepostas, alinhadas 16B
  6. Controller trampoline recalculado: 0x480D94EC (para 0x80408100)

---

## 3. MAPEAMENTO DE ENDEREÇOS CRÍTICOS

| Endereço | Função | Status |
|----------|--------|--------|
| 0x800F35E8 | Frame hook (bl 0x8006454C) | Hook ativo |
| 0x800A2D40 | FUN_800A2D40 (controller hook) | Hook alvo |
| 0x8009BF04 | FUN_8009BF04 (command dispatcher) | Chamado pelo dispatcher |
| 0x8009A8D0 | **Construtor nativo do controlador** | **A INVESTIGAR** |
| 0x800A3580 | FUN_800A3580 (setGamePad) | Chamado via mailbox ID 1 |
| 0x800F33B4 | FUN_800F33B4 (animação) | Chamado via mailbox ID 2 |
| 0x800A3220 | FUN_800A3220 (command dispatcher) | Chamado via mailbox ID 3 |
| 0x80073390 | FUN_80073390 | Chamado via mailbox ID 4 |
| 0x80408000 | Frame hook cave (rf_hook.bin, 252 bytes) | **EXISTE** |
| 0x80408100 | **NOVA** Controller cave (240B, 16B aligned) | **CORRIGIDA** |
| 0x804081F0 | **NOVA** Dispatcher cave (256B, 16B aligned) | **CORRIGIDA** |
| 0x80408260 | Mailbox dispatcher | Ativa |
| 0x80408274 | Mailbox resultado | Ativa |
| 0x80408220 | Mailbox spawn | Ativa |
| 0x8006454C | FUN_8006454C (entity update) | Chamado por frame hook |
| 0x8009A8D0 | **Construtor nativo do controlador** | **A INVESTIGAR** |
| 0x804B9DA0 | Hero global structure | Base do controlador P1 |
| 0x804B9DA4 | Hero controller (index 0) | Controlador P1 |
| 0x803BFF2C | Input struct canal 0 | Input P1 |
| 0x803C0880 | Input struct canal 1 | **Input P2 (a verificar)** |
| 0x804863D8 | Pool de entidades (33 slots) | Tabela de entidades |

---

## 4. INVESTIGAÇÃO PENDENTE — CONSTRUTOR 0x8009A8D0 E CANAL 1

### 4.1 Construtor Nativo 0x8009A8D0
**Pendente:** Desmontar e analisar `FUN_8009A8D0` para entender:
- Assinatura da função (parâmetros, registradores)
- Se cria estrutura de controlador completa
- Se inicializa campo `+0x3314` (índice do controlador)
- Se aloca memória ou usa pool existente

### 4.2 Controlador de Canal 1
**Evidência atual:**
- Input struct canal 1 em `0x803C0880` existe
- `RefreshPlayerInputPointers` usa `DAT_805711C8` (player index) e `DAT_805711CC` (active input struct)
- **Não confirmado:** Se o jogo suporta nativamente 2 controladores simultâneos
- **Hipótese:** Segundo controlador precisa de estrutura própria + hook em `FUN_800A2D40` para retornar ponteiro correto

### 4.3 Campo +0x3314 (Índice do Controlador)
- No herói global (0x804B9DA0): válido (0 ou 1)
- Em atores de pool (slots 5, 7): **LIXO** (0x1012020, 0x1010C0C)
- **Solução:** Hook em `FUN_800A2D40` para identificar entidade do 2º Raguna e retornar controlador independente

---

## 5. PLANO DE AÇÃO — PRÓXIMOS PASSOS (ESTÁTICOS)

### 5.1 Recriar `dispatcher_fix_v2.py` com correções v2.1
- [ ] Restaurar arquivo fonte com correções v2.1
- [ ] Endereços: Controller=0x80408100, Dispatcher=0x804081F0
- [ ] Trampoline controller: 0x480D94EC (→0x80408100)
- [ ] Frame hook patch: 0x480C5285 (→0x80408000)
- [ ] Dispatcher BL: encoding 0x4BC93C7D (Keystone) → 0x8009BF04
- [ ] ICBI sequence: isync=0x4C00009C
- [ ] ICBI stub: mtctr antes de bdnz

### 5.2 Investigar 0x8009A8D0 (Construtor)
- [ ] Desmontar FUN_8009A8D0 (Ghidra/Capstone)
- [ ] Identificar parâmetros e estrutura criada
- [ ] Verificar se inicializa +0x3314

### 5.3 Investigar Canal 1
- [ ] Verificar se 0x803C0880 é input struct válido
- [ ] Testar se jogo suporta 2 players nativamente
- [ ] Verificar `RefreshPlayerInputPointers` / `DAT_805711C8`

### 5.4 Preparar Savestate Limpo
- [ ] Verificar pool[5] == 0 (slot livre)
- [ ] Verificar estado do slot zerado
- [ ] Confirmar pool[7] ativo (Raguna original)

### 5.5 Recriar Binários Corrigidos
- [ ] Gerar `controller_hook.bin` @ 0x80408100 (240B)
- [ ] Gerar `dispatcher.bin` @ 0x804081F0 (256B)
- [ ] Verificar branches, alinhamento, não-sobreposição

---

## 6. REGRAS DE SEGURANÇA — O QUE NÃO POSSO FAZER

| Ação | Permitida? | Motivo |
|------|------------|--------|
| Executar `--apply` | ❌ NÃO | Escreve na RAM do Dolphin |
| Executar `--inject` | ❌ NÃO | Escreve na RAM |
| Instalar hooks | ❌ NÃO | Modifica código em execução |
| Escrever na RAM do Dolphin | ❌ NÃO | Regra de segurança |
| Executar `monitor icbi` | ❌ NÃO | Comando GDB (escrita) |
| Alterar ISO/save/savestate | ❌ NÃO | Regra de segurança |
| Enviar comandos pela mailbox | ❌ NÃO | Escrita na RAM |
| **Análise estática** | ✅ SIM | Apenas leitura |
| **Desmontagem/binários** | ✅ SIM | Apenas leitura |
| **Cálculos matemáticos** | ✅ SIM | Verificação |
| **Geração de binários locais** | ✅ SIM | Arquivos locais |
| **Validação Capstone/Keystone** | ✅ SIM | Verificação offline |

---

## 7. CONCLUSÃO E PRÓXIMO PASSO RECOMENDADO

### Estado Atual
- ✅ Auditoria completa dos defeitos v1 → v2.1
- ✅ Correções matemáticas validadas
- ❌ Arquivo fonte `dispatcher_fix_v2.py` **PERDIDO** (precisa recriar)
- ❌ Binários corrigidos **NÃO REGENERADOS** (precisa rebuild)
- ❌ Investigação 0x8009A8D0 e canal 1 **PENDENTE**

### Próximo Passo Requerido
**RECRIAR `00-comum/ferramentas/dispatcher_fix_v2.py`** com todas as correções v2.1, regenerar binários, e validar estaticamente.

**Após recriação:** Executar `--test` (validação estática only) para confirmar 100% pass.

### Autorização Necessária
Para prosseguir com testes dinâmicos no Dolphin:
1. Recriar fonte + regenerar binários
2. Validar `--test` 100% pass
3. **Autorização explícita** para `--apply --confirm WRITE`
4. Preparar savestate limpo (pool[5]=0)
4. Executar ICBI sequence via GDB pós-instalação
5. Testar comando 1 (movimento Y) apenas
6. Verificar controle independente

---

**Status Final:** **PRONTO PARA RECONSTRUÇÃO DO CÓDIGO FONTE** — Aguardando autorização para recriar `dispatcher_fix_v2.py` com correções v2.1 completas.

**Nenhuma escrita no Dolphin realizada. Todos os arquivos originais preservados.**