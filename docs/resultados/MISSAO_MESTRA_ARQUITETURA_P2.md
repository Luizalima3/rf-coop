# MISSÃO MESTRA — ARQUITETURA P2 (proposta)

## RF-Coop · 09/12/2026 · baseada em dump Ghidra real

```mermaid
flowchart TD
    K[Controle 2 físico/teclado] --> D[Dolphin WPAD emulado]
    D --> C1[KPAD canal 1<br/>0x803C0880 +0x58/+0x5C]
    C1 --> R[Dispatcher P2 - 1x/frame<br/>ponto a definir]
    R -->|cmd 0-9| W[FUN_8009BF04 ctrl2 code val<br/>decomp_003.c:15740]
    W --> CT[CTRL2 - cadeia nativa FUN_80097EA8]
    CT --> S1[pool5+0x08 = ctrl2<br/>slot 2 da tabela local]
    S1 --> I[FUN_800A3580 pool5, 1]
    I --> U[FUN_800A3220 pool5 cmd val<br/>→ FUN_800A2D40 → ctrl2]
    U --> M[movimento/atualização da entidade slot 5]
    M --> AN[animações/estados próprios]
    AN --> RD[renderização - já nativa]
```

## Decisões de projeto

| Questão | Decisão | Justificativa |
| --- | --- | --- |
| Como P2 recebe comandos sem globais P1 | Dispatcher lê CH1 direto (`0x803C08D8/DC`) e escreve `ctrl2+0x28+cmd*4` | contorna `FUN_800F23FC`/`DAT_805711CC` totalmente |
| Onde fica ctrl2 | `pool5+0x08` (2º slot da tabela local da entidade) | descoberta Missão Mestra: `FUN_800A2D40` indexa `ent+0x04+idx*4`, idx<2 |
| Seleção | `FUN_800A3580(pool5, 1)` | valida idx<2 (ESTÁTICA) |
| Ponto 1×/frame | **BLOQUEADO** — nenhum comprovado | 0x800F35E8 executa N×/frame (REJEITADO) |
| Propriedades/blackboard | RISCO: callbacks `FUN_80096BCx` usam `FUN_80097DA4()` (herói) | se entidade 2 usar sistema de propriedades, lerá dados de P1 — requer verificação |
| Câmera | Não alterar nesta fase | regra da missão |
| Duplicação de comandos | Dispatcher com flag "frame já processado" (compara frame counter 0x80570FF4) | proteção simples |
| Queda de conexão (devType=0/err=-1) | Dispatcher envia cmd 3=0, 1=0, 2=0 (para movimento) e não crasha | defensivo |

## Componentes e evidência

| Componente | Função/Endereço | Evidência |
| --- | --- | --- |
| Leitura CH1 | `0x803C0880(+0x58/+0x5C/+0x2C)` | DINÂMICA (estrutura existe) |
| Criação ctrl2 | cadeia `FUN_80097EA8` completa (Missão 4) | ESTÁTICA |
| Registro local | escrever `pool5+0x08` | ESTÁTICA (tabela embutida, `FUN_800A2D40`) |
| Envio | `FUN_8009BF04` (0x8009BF04, cmd≤9) | ESTÁTICA |
| Aplicação | `FUN_800A3220/FUN_800A2D40` (0x800A3220/0x800A2D40) | ESTÁTICA |
| Dispatcher | NOVO (cave, ex.: região livre a confirmar) | NÃO EXISTE ainda |

## Bloqueios para implementação

1. **Ponto 1×/frame** — não identificado. Alternativas: VBlank handler do SDK (procurar `FUN_802xxxxx` registrados em OSAddAlarm?), ou aceitar N×/frame com guard de frame counter.
2. Confirmar que entidade 2 não depende do blackboard do herói.
