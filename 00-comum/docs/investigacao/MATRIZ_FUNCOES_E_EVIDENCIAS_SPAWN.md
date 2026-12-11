# MATRIZ_FUNCOES_E_EVIDENCIAS_SPAWN.md

**Data:** 12/12/2026 · Estático · Complemento de `AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md` e `GRAFO_SPAWN_NATIVO.md`.
Legenda: C=CONFIRMADO, FE=FORTE EVIDÊNCIA, H=HIPÓTESE, P=PENDENTE.

## Matriz de funções da cadeia

| Função | Arquivo (decomp) | Chamadores | Chama | Lê | Escreve | Pré-condições | Confiança |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `FUN_800716F4` | `800716f4_*.c` | init do jogo | jumptable `0x803502D0`, `FUN_80255A04/50`, `vtable+0x48` de pool[0] | `DAT_805711A4`, `0x803366A0+` | `pool[0..32]` | DOL carregado | C |
| thunks slot (ex. `0x800719F8`) | assembly | `FUN_800716F4` | `FUN_80040DB8`, `FUN_8013DB70` | — | `pool[slot]` | — | C |
| `FUN_8013DB70` | `8013db70_*.c` | só os 13 thunks | `FUN_800934F4` | `FLOAT_80574418` | vtable, +0xB20..+0xB30 | objeto alocado 0xB34 | C |
| `FUN_800934F4` | `800934f4_*.c` | `FUN_8013DB70`, thunks 14–29/32 | `FUN_800F2A1C`, `FUN_80255624` | — | vtable 0x80351608, +0x254=4, +0x258=0, +0x25C=0x21, +0x260=0, +0x264=0, +0x268?=`FUN_80255624(+0x26C,...)` | — | C |
| `FUN_800A4260` | `800a4260_*.c` | frame-loop (hook 0x800F35E8 → cave → chamada nativa) | `FUN_800731A8/184/C8`, `FUN_80072D2C`, `FUN_800A4500`, auto (slot 0xB→0x18) | pos | — | slot 1..0x20 | C |
| `FUN_800731A8/184/C8` | idem | `FUN_800A4260` | — | `bloco[slot]+0x18` | — | — | C (1 ⇔ 0/1/2) |
| `FUN_80072D2C` | `80072d2c_*.c` | `FUN_800A4260` | `FUN_8007DAE8/DAD4/D13C`, `FUN_800580A0/83C8/DEC`, `FUN_80057C10/58F78`, `FUN_800A4490`, `FUN_802559FC/A48` | `pool[slot]+0x98/+0x2B`, lista 0x8046B7E4 (`+0xAC==0x4E`), `DAT_8046B7EC` | bloco +0x00..+0x30 | principal==0; limite ok | C |
| `FUN_800580A0` | `800580a0_*.c` | `FUN_80072D2C` | `FUN_8007D114`, `FUN_80057A90`, `FUN_80050DD4` | lista `0x80469958` (`entry->0x10==id`, `entry->0x18` refcount) | `bloco+4` (handle), refcount | — | C |
| `FUN_800583C8` / `FUN_80058DEC` | idem | `FUN_80072D2C` | análogos | idem | `bloco+0x14` / `bloco+0xC` | L1 novo | FE (espelham 800580A0) |
| `FUN_80073014/80073090/8007310C` | idem | sistema de carga (callback) | `FUN_80058158/8468/8E84`, `FUN_8007DAE8/DAD4/D13C` | def | sub-estado=2, handle=0 | carga concluída | C |
| `FUN_800731EC` | `800731ec_*.c` | frame-loop | `FUN_8007DAE8/DAD4`, `FUN_80082760`, `vtable+0x48`, `FUN_8007B0F4/B03C`, `FUN_800CF718/F688`, `FUN_800A4490`, `vtable+0x4C`, `FUN_80074E90`, `FUN_800651D4` | bloco, pool | principal→2, `+0x9C` flags, nó | principal==1 e 3 subs==2 | C |
| `FUN_8013DC80` (vtable+0x48) | assembly `exp_disasm_*_12_12.txt` | `FUN_800731EC` (via vtable) | `FUN_80093AD4` | — | +0x258/0xB20/0xB24/0xB28/0xB2C/0xB30 | — | C |
| `FUN_80093AD4` | `80093ad4_*.c` | `FUN_8013DC80` | `FUN_800F2B5C`, `FUN_800D03DC`, `FUN_800D04EC`, `FUN_80094864`, `FUN_80040CD8/94E80` | `def[class]+4`, `0x8049B004+`, `0x80499218` | +0xA0, +0x254=0, +0x25C, +0x260=1, +0x268=raiz, +0x9C, +0xA7C, +0x1F4, +0x264 | `+0x260==0` e recursos ok (`FUN_800F2B5C`) | C |
| `FUN_8007B03C/AEDC/AD5C/AFF0` | idem | `FUN_800731EC` / `FUN_80073390` | `FUN_8007AB44`, `FUN_8007AFCC` | header 0x8046B7E4 | nós, count | — | C |
| `FUN_800A4490` / `FUN_800A41B4` | idem | `FUN_80072D2C` ( upkeep), `FUN_800731EC` | `FUN_8014D9A4`, `FUN_8014DA9C`, `FUN_800F33B4`, `FUN_800A4500`, `FUN_800A74E4` | `0x8049B036[slot]`, `DAT_80486438` | — | ator ativo | C (NÃO é destrutor) |
| `FUN_80073390` | `80073390_*.c` | unload de cena (rollback nosso proibido nesta rodada) | `FUN_80074BC0`, `FUN_8007B0F4/AFF0`, `FUN_800CF790`, `vtable+0x18`, `FUN_80057C10/58F78`, `FUN_80073544` | `+0x260`, `+0x268`, `+0x2B` | zera bloco | `+0x260!=0`; **NÃO zera pool[slot]** | C |
| `FUN_80073544` | idem | `FUN_80073390` | — | — | bloco todo (12 campos) | — | C |
| `FUN_800A4500` | idem | vários | `FUN_80097DA4`, `FUN_80074E90` | manager | — | — | C |

## Pendências (com a evidência que falta)

| Item | O que falta |
| --- | --- |
| Semântica exata de `+0xB20` (campo de acoplamento entre slots) | chamar `FUN_800F2B5C`/`FUN_80094864` em decomp completo; medir `+0xB20` no Raguna 1 vivo |
| Chamador por-frame dos métodos de vtable (`+0x98`) | localizar o dispatcher no frame-loop (busca por `lwz rX,+0x98` sobre atores) |
| Comportamento real do reuse-path (sub-estados 0 + estado 2) | teste dinâmico controlado (leitura) após primeiro spawn |
| Modo de `FUN_80057C10/FUN_80058F78` (0 vs 1 = inc/dec) | decomp de `FUN_80057C80/FUN_80057D6C` |
| ~~`FUN_800F2B5C` (gate do ctor de spawn)~~ | **RESOLVIDO 12/12 (pt.2):** gate = `FUN_800622F8` != 0; consome recursos já carregados (`+0x208`), só carrega extra se ausente; grava `+0x204/+0x205` da tabela 0x8049B035/036 |
| Integridade atual de `0x929E8CE0` no heap | leitura de RAM (autorizada? leitura é permitida; execução pendente de sessão com Dolphin aberto) |
