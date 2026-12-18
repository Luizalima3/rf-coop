# Tentativa de coleta read-only em 18/12/2026 — CORRIGIDO

> **CORREÇÃO (mesma data, após a POC-1):** a cena `0x805706E8 = 9` é a cena de
> **campo/gameplay**, não o título (confirmado pela tela e por `pool[0]` vtable
> `0x803500D0` mover-se com o stick do canal 0). Ver `POC1_INPUT_ARENA_18_12.md`.
> A sessão estava em gameplay; o que faltava era identificar que o Raguna
> controlável é `pool[0]` (vtable `0x803500D0`), não um ator `0x80363E80`.
> O restante deste arquivo é preservado como registro do momento.

**Natureza:** somente leitura no Dolphin (PID 33560, jogo em processo distinto do emulador).
Nenhuma escrita em RAM/ROM/save, nenhum hook, nenhum savestate carregado, nenhum commit.

## 1. Estado observado da sessão

| Campo | Valor | Leitura |
| --- | --- | --- |
| `0x805706E8` (cena) | `0x9` | **título** (não gameplay; cena 7 é montaria, cena jogável diferente) |
| `0x80571140` (Player Object) | `0x00000000` | não instanciado |
| `0x8046AD80` (count lista PO) | `0` | lista vazia |
| `0x8046B7EC` (count lista atores) | `0` | nenhum ator registrado |
| `0x80571144` | `0x46` | valor gravado no boot/título |
| `0x80570FF4` (frame) | avançando (~60/s) | jogo rodando normalmente |
| `pool[0]` `0x929E48E0` | vt `0x803500D0`, vivo `0` | estado de título |
| `pool[1..32]` | vt `0x80363E80`/`0x80351608`/`0x80378F60`, vivo `0` | slots pré-alocados livres |

Isso confirma o registro anterior (`AUDITORIA_RUNTIME_READONLY_P1_P2_17_12.md`):
`DAT_80571140` é nulo no título e a lista de atores está vazia.

## 2. Tentativa de coleta e bloqueio

- `correlacionar_atores_pool.py --segundos 30 --hz 10` →
  `00-comum/evidencias/correlacao_atores_pool_18_12.json`: 293 amostras, **`stick_max = 0.0`**,
  deslocamentos `0.0` em todos os 33 slots. Não há movimento a correlacionar.
- Teclas enviadas (W/A/S/D, F, setas, N, I/J/K/L) com a janela do jogo em foco
  (handle `0x490CC8`, título *Rune Factory: Frontier (RUFEMV)*): a região KPAD não recebeu
  stick nem botões (`0x803BF6E8+0x844` permaneceu `00000000`; `+0x843` oscilou 06/07).
- Não houve como avançar do título para o save de forma controlada nesta sessão.

## 3. Conclusão

A sessão existente **não está em gameplay**; a coleta de correlação posição × stick
continua válida apenas como “sessão de título” (nada a medir). She is not an error in the
tool: the tool read the real state, and the state has no controllable character.

## 4. O que destrava o próximo passo

Carregar um save até o estado jogável (Raguna controlável, cena ≠ 9,
`DAT_80571140`/lista de atores populados) e então repetir:

```
python 00-comum/ferramentas/debugger_dolphin/correlacionar_atores_pool.py --segundos 30 --hz 10
```

com a janela do jogo em foco e W/A/S/D pressionados durante a coleta.
