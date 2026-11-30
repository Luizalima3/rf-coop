# Comparação de mapas — SOMENTE LEITURA (30/11/2026)

## 0. Caminhos (CONFIRMADO POR RAM/ARQUIVO)

Savestates originais:
- casa: `C:\Users\JAN\rf coop\save casa.sav` (24.516.518 bytes)
- snowstyletavern: `C:\Users\JAN\rf coop\save snowstyletavern.sav` (29.345.039 bytes)
- igreja: `C:\Users\JAN\rf coop\save igreja.sav` (31.310.059 bytes)

Backups feitos ANTES de qualquer leitura:
- `docs/backup_mapas/save casa.sav`
- `docs/backup_mapas/save snowstyletavern.sav`
- `docs/backup_mapas/save igreja.sav`

Hash SHA-256 de `save casa.sav` confere com o backup. Nenhum arquivo foi salvo por cima.

Leitura com DME (processo `DolphinMapa.exe`, cópia isolada do executável —
não é modificação da ISO nem do executável original). 120 frames absolutos
após carregar cada estado. Nenhum watchpoint, nenhum hook ativo (hook no-op),
nenhum save do jogo.

## Estado: casa

Fonte: `docs/../captura` temporária `mapa_casa.txt`. Frame 3387.
Screenshot: `dolphin1/ScreenShots/RUFEMV/RUFEMV_2026-11-30_03-46-15.png`.
Recorte: `docs/casa_corte.png`.

| Slot carregado (`+0x70 != 0`) | Ponteiro | +0x70 | +0x254 | +0x18 | vtable | X/Y/Z (+0x84/88/8C) | dist XZ ao slot 7 |
|---|---|---|---|---|---|---|---|
| 0 | 0x929E48E0 | 0x929FC940 | 0 | 0 | 0x803500D0 | (-616.7, 15.2, -275.5) | 675.4 |

Slot 7: ponteiro 0x929EA3A0, `+0x70=0`, posição (0,0,0) — **não carregado**.
Mapa `0x8049912A=33`, `2E=33`, `30=0`, `31=0`.
Bytes de personagem slot 7: `B5=00 B6=02` (idênticos aos slots 2..12).
Visual: quarto com cama, Raguna em roupa azul no centro; recorte mostre esse
personagem. Hipótese (não confirmada): o slot 0 pode estar fora da sala.

## Estado: snowstyletavern

Fonte: `mapa_tavern.txt`. Frame 14905.
Screenshot: `dolphin1/ScreenShots/RUFEMV/RUFEMV_2026-11-30_03-47-55.png`.
Recorte: `docs/tavern_corte.png`.

| Slot carregado | Ponteiro | +0x70 | +0x254 | +0x18 | vtable | X/Y/Z | dist XZ ao slot 7 |
|---|---|---|---|---|---|---|---|
| 0 | 0x929E48E0 | 0x929FC940 | 2 | 0 | 0x803500D0 | (-150.5, 1.0, 800.4) | 518.6 |
| 7 | 0x929EA3A0 | 0x92A020C0 | 0 | 2 | 0x80363E80 | (52.0, 1.0, 323.0) | 0.0 |

Mapa `33, 33, 0, 0`. Bytes de personagem slot 7: `00 02`.
Visual: taverna; Raguna na entrada (centro inferior); NPC com cabelo verde
claro e vestido rosa/branco segurando vassoura ao fundo. Recorte mostra essa NPC.

## Estado: igreja

Fonte: `mapa_igreja.txt`. Frame 286572.
Screenshot: `dolphin1/ScreenShots/RUFEMV/RUFEMV_2026-11-30_03-49-31.png`.
Recorte: `docs/igreja_corte.png`.

| Slot carregado | Ponteiro | +0x70 | +0x254 | +0x18 | vtable | X/Y/Z | dist XZ ao slot 7 |
|---|---|---|---|---|---|---|---|
| 0 | 0x929E48E0 | 0x929FC940 | 2 | 0 | 0x803500D0 | (24.2, -0.0, 85.7) | 89.0 |
| 19 | 0x929F2B80 | 0x92A02020 | 0 | 2 | 0x80351608 | (-225.0, 46.0, -494.0) | 542.8 |

Slot 7: ponteiro 0x929EA3A0, `+0x70=0`, posição (0,0,0) — **não carregado**.
Mapa `33, 33, 0, 0`. Bytes de personagem slot 7: `00 02`.
Visual: igreja; Raguna no corredor central; personagem com cabelo roxo e
vestido roxo no altar (recorte). HIPÓTESE: esse personagem pode ser o slot 19
(classe 0x80351608), mas não foi provado.

## Tabela comparativa

| Pergunta | casa | tavern | igreja |
|---|---|---|---|
| Slots com `+0x70 != 0` | 0 | 0, 7 | 0, 19 |
| `pool[0]` ponteiro | 0x929E48E0 | 0x929E48E0 | 0x929E48E0 |
| `pool[0]` vtable | 0x803500D0 | 0x803500D0 | 0x803500D0 |
| `pool[0]` posição | (-616.7,15.2,-275.5) | (-150.5,1.0,800.4) | (24.2,0,85.7) |
| Perto do Raguna? | não (slot 7 ausente) | não (518.6) | sim (89.0) |
| Slot 7 carregado? | não | sim | não |
| ID de mapa `u8 8049912A` | 33 | 33 | 33 |
| Bytes vizinhos 2E/30/31 | 33/0/0 | 33/0/0 | 33/0/0 |
| Bytes personagem slot 7 | 00 02 | 00 02 | 00 02 |
| Corpo visível fora Raguna | não identificado | NPC da vassoura | personagem roxo no altar |

**Nenhuma conclusão além da tabela.** Hipóteses marcadas como hipótese.
O ID de mapa é o mesmo nos três estados; não distingue os lugares.

## 3. Tentativa de prova sintética no estado "casa" (FALHOU)

Fonte sintética implementada em `coop_bridge.py --fonte-sintetica`
(X=52+Delta, Y=1, Z=323; Delta 30/60/100/60/30, 2 s por degrau).
Ponte real, hook e travas ativos, SEM hook que mova o Raguna.
Capturas do guest: `03-56-29/33/36/40/43.png`. Centroides NPC−Raguna:
−94.4, −95.2, −84.0, −106.2, −85.2 px — **não monotônicos**.
Segunda tentativa sincronizada: X do mailbox em cada passo = 81.9, 81.9,
61.5, 106.4, 61.5, enquanto o esperado era 82, 112, 152, 112, 82.
O alvo não seguiu a escala; a série do host não foi feita.
Causa: NÃO IDENTIFICADA. Nenhuma evidência visual aceita.

## 4. Restauração (FEITO)

Processos de ponte encerrados; `DolphinMapa.exe`/`DolphinMapa2.exe` fechados;
dois Dolphins reiniciados pelo save state padrão; nenhum hook DME ativo
(o projeto da ferramenta permanece com hook no-op); nenhum save do jogo.
Os três arquivos de backup em `docs/backup_mapas/` existem e estão
intactos (tamanhos conferidos).
