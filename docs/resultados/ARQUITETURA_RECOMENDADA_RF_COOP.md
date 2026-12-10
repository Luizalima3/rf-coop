# ARQUITETURA RECOMENDADA — RF-Coop

## 09/12/2026 · baseada em WW mods + descobertas nativas do dump

## Decisão

**Híbrido B+A (à la ww-multiplayer):** módulo C nativo que (1) cria ctrl2 com a cadeia nativa do RF, (2) registra no **slot local 1** da entidade 2, e (3) aplica comandos **dentro do update da entidade 2** — janela confinada, sem troca global permanente.

## Diagrama

```
[Controle 2 físico] ─► Dolphin WPAD ─► CH1 0x803C0880 (+0x58/+0x5C, btns)
                                              │
[Python/DME — diagnóstico, leitura]           │ (não participa do caminho quente)
        │ mailbox 0x80408280 (spawn/config)   │
        ▼                                     ▼
┌────────────────────── MÓDULO C (devkitPPC, cave nova) ──────────────────────┐
│ init_p2():                                                                  │
│   ctrl2 = FUN_8009BBBC(arena,0x400,0,1,1,1)   ← cadeia nativa (Missão 4)    │
│   subobjs + FUN_8009ABD8 + trabalho arena 10                                │
│   reg2 = registro próprio p/ pool5;  reg2+0x04 = ctrl2                      │
│   FUN_800A3580(pool5, 1)                                                    │
│                                                                             │
│ hook_update_ent(r3=ent):  ← chamado pelo jogo 1×/frame POR ENTIDADE         │
│   if (r3 == pool5 && mailbox_flag):                                         │
│       ler CH1 → traduzir → FUN_8009BF04(ctrl2, cmd, val)  (cmds 0-9)        │
│   executar instrução original; retornar                                      │
│   (janela confinada: nada global é trocado — idx já seleciona ctrl2)        │
└──────────────────────────────────────────────────────────────────────────────┘
        ▼
Entidade slot 5: movimento, colisão, animação, render 100% nativos
P1: intocado (globals, registro 0x803D29F8, ctrl[0] 0x80B3EDE0)
```

## Divisão de responsabilidades

| Componente | Linguagem | Responsabilidade |
| --- | --- | --- |
| Scripts Python (DME) | Python | diagnóstico, leitura, validação, testes, spawn-assist |
| Módulo C | C (devkitPPC) | criação ctrl2, dispatcher CH1→cmds, hook de update, mailbox |
| Freighter/`inject_hook.py` | Python | aplicar/remover patches DOL/RAM com backup |
| Go | — | **não usar agora** (sem papel; cliente de rede desnecessário para coop local) |

## Proteção do P1 (por construção)

1. Janela do hook só ativa quando `r3 == pool5`.
2. Restaurações imediatas; flag anti-reentrância.
3. Nenhum acesso a `DAT_805711C0/C8/CC`.
4. Registro do P2 é uma **nova estrutura**, não campos do registro do herói (`0x803D29F8`).
5. Cave nova (não reaproveitar 0x80408000 do frame hook histórico).

## Câmera/render

Não alterados nesta fase — a entidade 2 já é desenhada nativamente (provado 05/12). Câmera compartilhada é aceitável inicialmente para coop em tela única.
