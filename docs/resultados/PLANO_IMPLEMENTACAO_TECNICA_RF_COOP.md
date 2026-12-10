# PLANO DE IMPLEMENTAÇÃO TÉCNICA — RF-Coop

## 09/12/2026 · PLANEJAMENTO — nada executado

## Fase 0 — Preparação e validação das ferramentas

- **Arquivos:** nenhum do jogo; novo `tools/build_p2/`.
- **Funções:** —
- **Pré-requisitos:** autorização para instalar devkitPPC.
- **Testes:** `powerpc-eabi-gcc --version`; compilar módulo "hello" posicionável; objdump confere instruções PPC750.
- **PASS:** binário desmonta corretamente em Ghidra no endereço da cave.
- **Risco:** baixo. **Reversão:** desinstalar/purgar PATH.

## Fase 1 — Módulo C mínimo injetado (só logging)

- **Arquivos:** `tools/build_p2/module.c`, linker script, build.py.
- **Funções:** nenhuma do jogo chamada ainda; hook de teste em ponto 1×/frame **por entidade** (a identificar — candidato: update de actor).
- **Testes:** ler mailbox flag, logar frame counter via escrita em região observável (ou leitura externa).
- **PASS:** módulo roda sem crash; P1 íntegro (globals iguais).
- **Risco:** médio. **Reversão:** restaurar 4 bytes do hook (backup obrigatório).

## Fase 2 — Criação do CTRL2 (cadeia nativa)

- **Funções:** `FUN_8009BBBC`, `thunk_FUN_80118BE8/C38(2)`, `FUN_8009ABD8`, `FUN_80118C88/C38(10)`, `FUN_801A62C4` (Missão 4).
- **Testes read-only:** vtable ctrl2 == 8009A8D0/AA58/AB48/AB7C; +0x14 ≠ 0; arena10 anexada; P1 inalterado.
- **PASS:** estrutura idêntica ao ctrl P1 (`0x80B3EDE0`).
- **Risco:** médio. **Reversão:** liberar via `FUN_800996E4` (destrutor) ou reboot savestate.

## Fase 3 — Associação à entidade slot 5

- **Funções:** criar **registro próprio** p/ pool5 (descoberta EXECUCAO: entidades de pool não têm a tabela embutida); `FUN_800A3580(pool5, 1)`; mapear como o jogo liga registro↔entidade (bloqueio: cadeia de classes/`class_id`).
- **PASS:** `FUN_800A2D40(pool5)` retorna ctrl2; `FUN_800A3590(pool5)==1`; registro do herói intacto.
- **Risco:** médio-alto (campo de ligação desconhecido). **Reversão:** restaurar campos.

## Fase 4 — Hook de update da entidade 2 (técnica WW)

- **Funções:** hook no execute do actor (padrão `daPy::execute` WW); janela confinada `if (r3==pool5)`.
- **PASS:** comandos aplicados; P1 intocado; sem reentrância.
- **Risco:** médio (o ponto exato ainda precisa ser identificado no dump). **Reversão:** flag mailbox = 0.

## Fase 5 — Entrada CH1 → comandos

- **Funções:** leitura `0x803C0880(+0x58/5C/+0x2C)`; tradução → `FUN_8009BF04(ctrl2, 0..9, val)`.
- **Pré-requisito:** **validar CH1 com input físico** (pendente) + semântica dos cmds (pendente).
- **PASS:** P2 responde a UP/RIGHT/botão; CH0 não interfere.
- **Risco:** médio.

## Fase 6 — Animação/estados — espera-se nativo (por entidade). Testes de estados simultâneos

## Fase 7 — Câmera — manter compartilhada (coop tela única); split-screen FORA do escopo

## Fase 8 — Estabilidade — sessões 30+min, desconexão CH1 (devType=0 → cmds zerados), FPS, regressão P1

## Critérios globais de PASS

Cada fase só avança com evidência de memória (dump) + P1 inalterado + reversão testada.
