# Comparação de mapas — SOMENTE LEITURA (30/11/2026)

## 0. Caminhos (CONFIRMADO POR RAM/ARQUIVO)

Savestates originais:
- casa: `C:\Users\JAN\rf coop\02-implementacao\C-dolphin\saves\save casa.sav` (24.516.518 bytes)
- snowstyletavern: `C:\Users\JAN\rf coop\02-implementacao\C-dolphin\saves\save snowstyletavern.sav` (29.345.039 bytes)
- igreja: `C:\Users\JAN\rf coop\02-implementacao\C-dolphin\saves\save igreja.sav` (31.310.059 bytes)

Backups feitos ANTES de qualquer leitura:
- `00-comum/docs/backup_mapas/save casa.sav`
- `00-comum/docs/backup_mapas/save snowstyletavern.sav`
- `00-comum/docs/backup_mapas/save igreja.sav`

Hash SHA-256 de `02-implementacao/C-dolphin/saves/save casa.sav` confere com o backup. Nenhum arquivo foi salvo por cima.

Leitura com DME (processo `DolphinMapa.exe`, cópia isolada do executável —
não é modificação da ISO nem do executável original). 120 frames absolutos
após carregar cada estado. Nenhum watchpoint, nenhum hook ativo (hook no-op),
nenhum save do jogo.

## Estado: casa

Fonte: `00-comum/docs/../captura` temporária `mapa_casa.txt`. Frame 3387.
Screenshot: `dolphin1/ScreenShots/RUFEMV/RUFEMV_2026-11-30_03-46-15.png`.
Recorte: `00-comum/docs/casa_corte.png`.

| Slot carregado (`+0x70 != 0`) | Ponteiro | +0x70 | +0x254 | +0x18 | vtable | X/Y/Z (+0x84/88/8C) | dist XZ ao slot 7 |
|---|---|---|---|---|---|---|---|
| 0 | 0x929E48E0 | 0x929FC940 | 0 | 0 | 0x803500D0 | (-616.7, 15.2, -275.5) | 675.4 — **inválido (slot 7 não carregado)** |

Slot 7: ponteiro 0x929EA3A0, `+0x70=0`, posição (0,0,0) — **não carregado**.
Mapa `0x8049912A=33`, `2E=33`, `30=0`, `31=0`.
Bytes de personagem slot 7: `B5=00 B6=02` (idênticos aos slots 2..12).
Visual: quarto com cama, Raguna em roupa azul no centro; recorte mostre esse
personagem. Hipótese (não confirmada): o slot 0 pode estar fora da sala.

## Estado: snowstyletavern

Fonte: `mapa_tavern.txt`. Frame 14905.
Screenshot: `dolphin1/ScreenShots/RUFEMV/RUFEMV_2026-11-30_03-47-55.png`.
Recorte: `00-comum/docs/tavern_corte.png`.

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
Recorte: `00-comum/docs/igreja_corte.png`.

| Slot carregado | Ponteiro | +0x70 | +0x254 | +0x18 | vtable | X/Y/Z | dist XZ ao slot 7 |
|---|---|---|---|---|---|---|---|
| 0 | 0x929E48E0 | 0x929FC940 | 2 | 0 | 0x803500D0 | (24.2, -0.0, 85.7) | 89.0 — **inválido (slot 7 não carregado)** |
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
| Perto do Raguna? | inválido (slot 7 não carregado) | não (518.6) | inválido (slot 7 não carregado) |

Nota (Tarefa 1, 30/11): as distâncias de casa (675.4) e igreja (89.0) foram
calculadas contra `pool[7]` com `+0x70=0` e posição (0,0,0); portanto são
inválidas e não devem ser usadas. Os números originais permanecem acima apenas
como registro. Taverna é o único dos três com slot 7 carregado.
| Slot 7 carregado? | não | sim | não |
| ID de mapa `u8 8049912A` | 33 | 33 | 33 |
| Bytes vizinhos 2E/30/31 | 33/0/0 | 33/0/0 | 33/0/0 |
| Bytes personagem slot 7 | 00 02 | 00 02 | 00 02 |
| Corpo visível fora Raguna | não identificado | NPC da vassoura | personagem roxo no altar |

**Nenhuma conclusão além da tabela.** Hipóteses marcadas como hipótese.
O ID de mapa é o mesmo nos três estados; não distingue os lugares.

## 3. Tentativa de prova sintética no estado "casa" (FALHOU)

Fonte sintética implementada em `02-implementacao/C-dolphin/prototipos/coop_bridge.py --fonte-sintetica`
(X=52+Delta, Y=1, Z=323; Delta 30/60/100/60/30, 2 s por degrau).
Ponte real, hook e travas ativos, SEM hook que mova o Raguna.
Capturas do guest: `03-56-29/33/36/40/43.png`. Centroides NPC−Raguna:
−94.4, −95.2, −84.0, −106.2, −85.2 px — **não monotônicos**.
Segunda tentativa sincronizada: X do mailbox em cada passo = 81.9, 81.9,
61.5, 106.4, 61.5, enquanto o esperado era 82, 112, 152, 112, 82.
O alvo não seguiu a escala; a série do host não foi feita.
Causa: NÃO IDENTIFICADA. Nenhuma evidência visual aceita.

## CORREÇÃO DA PROVA SINTÉTICA (30/11/2026)

Causa da falha anterior identificada pelo contexto medido: em casa e igreja o
slot 7 não estava carregado (`+0x70=0`, posição 0,0,0) e o clamp de 250 do
receptor, que usa `pool[7]` como referência, puxou os alvos para perto da
origem (82→81.9 etc.). Não era problema de sincronização.

TAREFA 1 — anotações aplicadas acima: distâncias e "Perto do Raguna?" de casa
e igreja marcadas como inválido (slot 7 não carregado); números originais
mantidos.

TAREFA 2 — guarda no receptor (CONFIRMADO POR RAM). `02-implementacao/C-dolphin/prototipos/coop_bridge.py` agora
envia `slot7_ok` e o receptor grava `valid=0` sem clamp/escrita se o slot 7
local ou o remoto estiver descarregado. Teste nos três savestates com
`slot7_ok=True`:
- casa: pool7 `+0x70=0` → valid=0, slot0 em −616.69;
- igreja: pool7 `+0x70=0` → valid=0, slot0 em 24.24;
- taverna: pool7 `+0x70=0x92A020C0` → valid=1, slot0 em 131.76.

TAREFA 3 — prova sintética na taverna (CONFIRMADO POR RAM + CENTROIDE).
Capturas sincronizadas pelo próprio mailbox (3 ticks dentro de ±1 unidade):
`seq/mbX/slot0X` = 3086/82.00/121.26; 3164/112.00/131.76;
3203/152.00/149.36; 3242/112.00/131.76; 3281/82.00/121.26.
Centroide NPC−Raguna no guest: −59.8, −68.4, −88.0, −70.4, −61.8 px.
No host (direção invertida): −63.3, −68.6, −85.8, −68.6, −61.2 px.
Monotônico nos dois sentidos; retorno simétrico dentro de 2,1 px (limite ±3).
Sem clamp indevido e sem hook que mova o Raguna.

## MONITOR SOMENTE LEITURA (Tarefa 4)

`00-comum/docs/monitor.csv`: 300 amostras, 1/s, sem hooks e sem watchpoints, enquanto
o usuário jogou por várias áreas. Colunas ID 0x10/0x12 marcadas
NAO_INFORMADO_JANELA_B (Janela B não forneceu as variáveis).

Resultados (CONFIRMADO POR RAM):
- `mapa_u8` em 0x8049912A: **uma única transição**, valor constante 33.
- `pool0_ptr` = 0x929E48E0 e `pool0_vt` = 0x803500D0: nenhuma transição.
- Bitmask de slots com `+0x70 != 0`: 8 transições —
  0x81 (0 e 7) → 0x80001 (0 e 19) → 0x81 → 0x01 (só 0) → 0x201 (0 e 9)
  → 0x01 → 0x201 → 0x01.
- Pool0 X variou de −5279.258 a 4827.109; pool7 X de 0.0 a 52.0
  (coerente com slot 7 carregado/descarregado).
- Os números de frame voltam várias vezes (ex.: 383894 → 285586 → 12797),
  indicando recargas de savestate durante a sessão do usuário.

Nenhuma conclusão: o ID 33 não distingue as áreas nesta amostra; o bitmask
mostra quais slots estavam carregados em cada momento. IDs 0x10/0x12
permanecem NÃO IDENTIFICADOS.

## 4. Restauração (FEITO)

Processos de ponte encerrados; `DolphinMapa.exe`/`DolphinMapa2.exe` fechados;
dois Dolphins reiniciados pelo save state padrão; nenhum hook DME ativo
(o projeto da ferramenta permanece com hook no-op); nenhum save do jogo.
Os três arquivos de backup em `00-comum/docs/backup_mapas/` existem e estão
intactos (tamanhos conferidos).
