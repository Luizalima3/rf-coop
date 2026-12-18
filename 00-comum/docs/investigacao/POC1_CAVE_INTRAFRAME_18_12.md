# POC-1 — Cave intra-frame do canal 1 (18/12/2026, instalação real)

**Natureza:** escrita autorizada em RAM (cave + patch `b`), Dolphin 2609b PID 15960
**JIT64 SC** (cena 9, gameplay). Nenhum arquivo de ROM/save alterado.
Artefatos:

- `02-implementacao/A-gecko-powerpc/hooks/p2_input_cave.s` / `.o` / `.elf` / `.bin` (176 B)
- `02-implementacao/A-gecko-powerpc/ferramentas/injetar_p2_input_cave.py`
- `02-implementacao/A-gecko-powerpc/ferramentas/host_p2_escopo.py`
- `02-implementacao/A-gecko-powerpc/ferramentas/instalar_cave_no_boot.py`
- evidência: `00-comum/evidencias/poc1/backup_cave_p2_*.json`, `host_p2_*.json`

---

## 1. O que a cave faz

Ponto de hook: **`0x800A86F0`** (`FUN_800a86f0`, conversão stick → máscaras de
direção `0x803541C0..CC`), instrução original `9421FFF0` (`stwu r1,-0x10(r1)`).
A cave fica em **`0x8040C000`** (região de zeros em runtime), e o patch é
**`b 0x8040C000`** (`480D8E44`) — **`b`, NÃO `bl`** (o `bl` destruiria o LR do
chamador e o `mflr r0` original em `0x800A86F4` gravaria endereço errado →
crash no `blr` da função).

Sequência da cave:

1. frame temporário (0x40), salva LR/r0/r3-r6; incrementa `mailbox+0x0C`
   (contador) e grava `DAT_805711C8` em `mailbox+0x10`;
2. se `DAT_805711C8 == 1` e `DAT_805711CC != 0` e `mailbox[0]==1`:
   `*(CC+0x58) = mailbox[1]` e `*(CC+0x5C) = mailbox[2]` (lfs/stfs);
3. restaura registradores, desfaz o frame temporário, executa a original
   `stwu r1,-0x10(r1)` e salta para `0x800A86F4` via `mtctr/bctr`
   (sem tocar o LR — o `mflr r0` em `0x800A86F4` precisa do LR do chamador).

Mailbox `0x8040C800`: `+0 enable`, `+4 f32 x`, `+8 f32 y`, `+0xC contador`,
`+0x10 último C8`.

## 2. Instalação e resultado observado (D)

| Passo | Resultado |
| --- | --- |
| `injetar_p2_input_cave.py --aplicar --autorizado` | cave gravada em `0x8040C000` (176 B), hook `480D8E44` em `0x800A86F0`, cabinet zerada, backup JSON |
| verificação do `b` | decodifica para `0x8040C000` (correto) |
| `host_p2_escopo.py --x 1.0 --y 0.0` | máscara `0x4` apareceu durante o hold (o `FUN_800a86f0` **rodou**) |
| **contador da cave (`mailbox+0xC`)** | **0 em todas as leituras** — a cave **NÃO executou** |

### Diagnóstico: cache do JIT64

O Dolphin está em **JIT64 SC** (`CPUCore = 1`). O bloco de `FUN_800a86f0` foi
compilado no boot (antes do patch) e a instrução patcheada em RAM **não é
relida** — o JIT executa o código compilado. Por isso a máscara `0x4` aparece
(máscara = código original rodando) e a cave não conta.

**O patch vale na hora apenas se (a) a cave for gravada ANTES da primeira
execução/JIT de `FUN_800a86f0` (logo após um boot/reset), ou (b) o emulador
estiver em Interpreter (`CPUCore = 0`), que relê a instrução a cada execução.**

## 3. Script para o boot

`instalar_cave_no_boot.py --segundos N`:

1. espera o frame counter avançar (jogo rodando);
2. confere `0x800A86F0 == 9421FFF0` (original) — se sim, grava cave + patch;
3. observa o contador da cave por 10 s → imprime `CAVE EXECUTOU: contador ...`
   ou `CAVE NAO EXECUTOU ainda`.

Uso: fazer **Stop → Play** (ou fechar/abrir o Dolphin, se quiser o título/save),
e rodar o script **imediatamente** (ele precisa rodar antes do primeiro
`FUN_800a86f0` — no título a função já pode rodar; se rodar, o contador fica 0
e o passo falhou; nesse caso a alternativa é `CPUCore = 0`).

## 4. Pendências imediatas

1. **Validar a cave ativa** (`instalar_cave_no_boot.py` após reset): contador > 0
   - máscara refletir o stick sintético (x → 0x2/0x8; y → 0x1/0x4).
2. Depois, o `host_p2_escopo.py` já mede o deslocamento de `pool[0]`: com
   `x=(1,0)` espera-se Δ>0 em X; controle negativo `(0,0)` → Δ=0.
3. Depois disso, o segundo corpo (segundo ator/Player) é o marco seguinte —
   o caminho de input do canal 1 estará provado de ponta a ponta.

## 5. Retratação sobre a "estratégia C sem cave"

O documento `POC1_RODADA_FINAL_18_12.md` mostrou que escrever o stick de fora
não sobrevive ao polling do KPAD. Esta rodada implementa a solução intra-frame
(cave) e identifica o último bloqueio operacional: o JIT64 cacheia o código
patcheado (só não está provado que a cave *funciona* porque ela ainda não foi
executada — teste pendente de reset).
