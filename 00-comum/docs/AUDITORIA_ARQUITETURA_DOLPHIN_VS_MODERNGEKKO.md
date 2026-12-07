# AUDITORIA ARQUITETURA — DOLPHIN+POWERPC vs MODERNGEKKO — 06/12/2026

---

## 1. Linha A — Dolphin + PowerPC

### 1.1 Infraestrutura disponível

| Componente | Estado | Evidência |
| --- | --- | --- |
| Dolphin 2609b com Interpreter/JIT | ✅ funcionando | `PROCEDIMENTO_ABERTURA_DOLPHIN.md` |
| Hooks PowerPC em RAM | ✅ funcionando (pool5→CTRL2 v5/v20) | `instalar_v20.py`, marcador 0xDEADBEEF |
| Leitura/escrita de RAM | ✅ | `dolphin_memory_engine` |
| Spawn de 2º ator | ✅ (PC05) / ⚠️ PC07 (ABI corrigida, não executada) | LOG 06/12 (18)-(27) |
| Registro na lista de atores | ✅ | `no[1] 0x80489670 → pool5` |
| Renderização do 2º ator | ✅ | confirmação visual do usuário |
| Registro da classe PC05/PC07 | ✅ resolvedo (b=0x08 → 0x23) | `CAUSA_RAIZ_SELECAO_CLASSE_...md` |
| GDB stub para depuração | ✅ (sessão única por boot) | `retomar_gdb_v2.py` |

### 1.2 Bloqueios

| Bloqueio | Impacto | Solução |
| --- | --- | --- |
| Savestate s05 com pool5 residual | impede re-spawn nativo | T2.2: savestate novo com slot livre |
| ABI de FUN_800A4260 corrigida | precisa execução | T2.3: `spawn_pc07_seguro.py --apply` |
| Controller hook não comprovado | precisa teste | T3.x: `instalar_v20.py` + dispatcher |
| Animação/renderização independentes | precisa D7/D8 | depende de T2.3 + T3.x |
| Câmera dupla | precisa D9 | depois de T3.x |

### 1.3 Viabilidade

**Alta.** O caminho está mapeado: spawn PC07 → controller → input →
movimento → animação → câmera. Cada etapa tem evidência técnica
disponível.

## 2. Linha B — ModernGekko

### 2.1 Infraestrutura disponível

| Componente | Estado | Evidência |
| --- | --- | --- |
| Runtime ModernGekko | ✅ (CPUCore=2, recomp) | `PROVENANCE.md` |
| Mod `rfcoop.mgm.dll` | ✅ compila | `build/Mods/` |
| Módulo **ativa** | ❌ **NÃO** — recomp sem LLVM (HostCall ausente) | ESTADO_ATUAL.md |
| `--no-mods` impede carregamento | ❌ | ESTADO_ATUAL.md |
| Automação UDP (2 janelas) | ✅ | `teste_final.py`, `coop_auto.py` |
| Coop local verdadeiro (2 entidades) | ❌ **NÃO** — o jogo é single-player | |

### 2.2 Bloqueios

| Bloqueio | Impacto | Solução |
| --- | --- | --- |
| `HostCall` ausente no recomp | mod não executa callbacks | reinstalar LLVM e regerar |
| `--no-mods` | mod nunca é carregado | remover flag (mas o mod não funciona mesmo sem) |
| `FRAME_HOOK_RETURN = 0x8003CE20` | `blr` no epílogo — hook inválido | nenhum hook válido conhecido no ModernGekko |
| Jogo single-player | 2 entidades na mesma partida impossível via 2 janelas | Linha A |

### 2.3 Viabilidade

**Baixa.** A Linha B resolve **sincronização entre 2 instâncias** (2
janelas UDP), mas **não** cria 2 entidades dentro de 1 partida. A
segmentação do jogo (single-player com um herói) impede a abordagem
"duas janelas = dois jogadores".

## 3. Comparação

| Critério | Dolphin + PowerPC | ModernGekko |
| --- | --- | --- |
| Uma partida | ✅ (1 instância) | ⚠️ (2 instâncias) |
| Dois personagens | ✅ (spawn PC05/PC07) | ❌ (não implementável) |
| Controle independente | ⚠️ (hook v20 instalado, não comprovado) | ❌ (não implementável) |
| Animação independente | ⚠️ (estrutura própria esperada) | ❌ |
| Acesso à RAM | ✅ (DME + GDB) | ✅ (DME) |
| Hook de frame | ✅ (0x800F35E8 → 0x80408004) | ❌ (0x8003CE20 = blr) |
| Atualização por ator | ⚠️ (FUN_8006454C por ator — comprovado) | ❌ |
| Complexidade | Média (PowerPC ASM + GDB) | Alta (LLVM + recomp) |
| Viabilidade | ✅ Alta | ❌ Baixa |

## 4. Conclusão

**Manter a Linha A (Dolphin + PowerPC).** A Linha B (ModernGekko) serve
apenas para o teste de sincronização entre instâncias (que não é coop
local verdadeiro) e para leitura de RAM alternativa — mas não consegue
criar 2 entidades na mesma partida.

O papel da Linha B: **backup** (se a Linha A travar, usar a Linha B para
ler memória alternativa) — mas não é o caminho para o coop local.

## 5. Papel de cada arquitetura

- **Linha A (Dolphin + PowerPC):** caminho principal. Hooks em RAM,
  spawn de atores, controller hook, dispatcher, input independente.
- **Linha B (ModernGekko):** ferramenta secundária de leitura de RAM
  (se DME falhar) e teste de sincronização entre janelas (para futura
  evolução do coop em rede, se necessário).
