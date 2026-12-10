# ANÁLISE — PERSONAGENS ADICIONAIS (WW) × RF-Coop

## 09/12/2026 · READ-ONLY

## As TRÊS arquiteturas distintas (o que cada projeto faz de verdade)

| Arquitetura | Quem usa | Estado | Mov. | Anim. | Colisão/NPC | Controlador físico |
| --- | --- | --- | --- | --- | --- | --- |
| **1. Nativo com ctrl próprio** | **ww-multiplayer** | ✅ implementado | ✅ | ✅ | ✅ | ✅ (2º controle real) |
| 2. Puppet visual | **ww-online** | ✅ implementado | via rede | aplicada por pose | ❌ | ❌ (remoto) |
| 3. Actor nativo criado por código (spawn) | ambos (base) | parcial | parcial | depende | depende |

## Como o ww-multiplayer constrói o 2º jogador (Missão E)

Com base nos docs do repo ([01-architecture.md](https://github.com/StephenSHorton/ww-multiplayer/blob/main/docs/01-architecture.md)) e padrões zeldaret/tww:

1. **Dados do original:** captura o `daPy_lk*` (actor do Link) atual — classe, params, posição, rotação.
2. **Criação:** chama as funções nativas de spawn da lib de actors (`fopAcM_create` família) **com os mesmos params**, obtendo um 2º actor vivo do mesmo tipo — equivalente exato do nosso `FUN_800A4260(slot)`.
3. **Pose:** lê/escreve a **matriz de mundo** e os **buffers de joint/quatérnion** do actor (mRigidBody / mModel), sem duplicar meshes — o motor desenha.
4. **Atualização:** **hook no update do actor** (não frame global): antes do update do actor 2, troca o ponteiro de input/controle para o do jogador 2; depois restaura. Dentro da janela, tudo (movimento, colisão, animação) roda nativo.
5. **Não interferir no P1:** a troca é **confinada à janela de update do actor 2** — nunca global.
6. **Memória:** nada de novos models — 100% recursos do jogo.
7. **Animações:** estado de animação é campo do actor — cada actor tem o seu → independente por construção.

## Mapeamento direto para o RF-Coop

| Conceito WW | Nosso equivalente provado |
| --- | --- |
| `fopAc` actor pool | pool `0x804863D8` + lista `0x8046B7E4` |
| `fopAcM_create` | `FUN_800A4260(slot,&pos)` |
| `daPy_lk` (player actor) | Raguna (class_id 0x24, vtable `0x80363E80`) |
| ctrl/contexto por actor | **tabela local `ent+0x04/+0x08` + idx `+0x3314`** (Missão Mestra!) |
| hook no update do actor | **o que nos falta** — nosso 0x800F35E8 roda por actor, mas foi marcado arriscado; revisão: com janela confinada à entidade 2 (checando r3), o risco cai muito |
| pose/animação por actor | estados/anim são por entidade (independentes nativamente) |

## O que isso muda na nossa avaliação

**Risco da Alternativa A revisado: MÉDIO (antes: médio-alto).** O ww-multiplayer prova que a técnica funciona no motor Nintendo análogo, desde que:

1. A troca aconteça **só quando `r3 == entidade2`** (janela confinada).
2. Restauração imediata após o update.
3. Flag de reentrância.

E nossa **Alternativa B** (ctrl dedicado + tabela local) segue válida e **melhor ainda**: nossa descoberta de `ent+0x04/+0x08/+0x3314` mostra que o RF já tem o mecanismo que o WW implementou à mão.

## Combinação recomendada

**Criação nativa (já provada) + ctrl2 dedicado (Missão 4) + hook de update confinado à entidade 2 (técnica WW)** = coop verdadeiro com risco mínimo para P1.
