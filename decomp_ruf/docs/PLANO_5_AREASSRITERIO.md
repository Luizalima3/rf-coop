# Plano de reconstrução das 5 áreas críticas — sem decomp 100%

**Data:** 03/12/2026 · **Decisão:** não precisamos de matching byte-a-byte.
O C-Game-Modding-Utility compila C com devkitPPC e injeta no Dolphin.

## As 5 áreas e seu estado

| Área | Funções reais (DOL) | Estado |
|---|---|---|
| 1. Criação de personagens | `FUN_800A4260` (spawn), `FUN_8010A964` (construtor ator) | Convenção corrigida (r3=slot, r4=&pos) |
| 2. Gerenciamento de entidades | `FUN_80072D2C`, `FUN_800731EC`, tabela `0x804863D8`, estados `0x804866FC` | Parcial (thunks enganam Ghidra) |
| 3. Controle dos jogadores | `ReadAllControllerChannels` `0x80043290`, `GetPlayerInputStruct` `0x80043C20`, `0x805711CC` | CONFIRMADO |
| 4. Atualização de movimento | `FUN_800625B8`, `FUN_800A86F0`, máquina de estados `FUN_80067984` | Parcial |
| 5. Renderização/animações | `FUN_8007C164`, `FUN_8007C218`, `FUN_8003A22C`, `FUN_80031620` | Tipado em `decomp/src/` |

## Bloqueios técnicos conhecidos (do README)

1. `FUN_802559FC` é um **thunk de 4 bytes** (`blr`) — Ghidra interpreta errado
   o retorno uint64 em `FUN_80072D2C`. O slot real vem de registrador salvo.
2. O jogador é singleton em `0x804B9DA0` — não há array de atores.
3. O desenho do jogador não passa pela lista genérica de entidades — é outro caminho.
4. `FUN_8007C164` depende de estado interno não nomeado.

## Estratégia (ordem de execução)

### Fase A — Spawn nativo via `FUN_800A4260` (ARQUITETURA.md Alternativa A)
1. Corrigir `bl()` (feito — `docs/CORRECAO_FUNCAO_BL_03_12.md`).
2. Corrigir convenção `r3=slot, r4=&pos` (feito — `cave_spawn_v2.bin`).
3. Escolher slot válido: `FUN_800731A8(slot)==1`, slot 1..32, ≠11, ≠24.
4. Verificar se `FUN_80072D2C` completa o estágio 2 no frame seguinte.
5. Se o spawn der `Invalid read 0x28`, investigar registradores do thunk
   via breakpoint (não disponível via DME — usar sonda assembly na cave).

### Fase B — Registrar entidade no desenho
1. Após spawn, verificar se `+0x70` (container) virou entidade na lista de
   `FUN_800317E0` (array `param_2[1]`, contagem `param_2[0]`).
2. Se não, montar entrada de entidade manualmente seguindo `FUN_800731EC`.
3. Usar `FUN_8007C218` para escolher callback e `FUN_8003A22C` para submeter modelo.

### Fase C — Controle independente (camada C do ARQUITETURA.md)
1. Escrever valores do canal 1 direto na struct do segundo ator.
2. Nunca mexer no global `0x805711CC` (tem centenas de leitores).

### Fase D — Persistência e teste
1. Hook em `FUN_8003CE20` (1x/frame) para manter spawn e controle.
2. Teste no Dolphin com Interpreter para ver o segundo corpo.

## Próximo passo imediato
Fase A, passo 3: usar a sonda assembly (já funciona com Interpreter) para
capturar os registradores reais de `FUN_80072D2C` no momento do spawn e
descobrir onde o slot é lido. Isso resolve o mistério do thunk.
