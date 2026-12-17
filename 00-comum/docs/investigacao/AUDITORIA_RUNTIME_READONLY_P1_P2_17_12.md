# Auditoria read-only de P1/P2 e do ciclo de vida (17/12/2026)

**Branch:** `integracao-lincitation-auditoria`
**DOL:** SHA-256 `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11`
**Dolphin:** 2609b, JIT64 SC, sessão já aberta (sem reinício, sem savestate)
**DME:** shim `1.3.1+shim`, leitura apenas
**Legenda:** **C** = confirmado estaticamente · **D** = observado dinamicamente ·
**H** = hipótese · **P** = pendente

---

## 1. Procedimento

- Leitura de `DAT_80571140`, campos do Player, pool de atores e frame counter.
- Nenhuma escrita, breakpoint, watchpoint, hook ou alteração de configuração.
- Geração dos artefatos:
  `python 00-comum/ferramentas/debugger_dolphin/capturar_p1_ciclo_vida.py`
- Saídas: `00-comum/evidencias/p2_auditoria/captura_p1_ciclo_vida.json` e
  `asm_metodos_p1.json`.

## 2. Resultado da captura (D)

| Item | Valor observado |
|---|---|
| Frame | `0x00087869` |
| `DAT_80571140` (Player Object) | **`0x00000000`** |
| `pool[0]` | `0x929E48E0`, vtable `0x803500D0`, estado `2`, vivo `0` |
| `pool[7]` | `0x929EA3A0`, vtable `0x80363E80`, estado `0`, vivo `1`, pos `(52, 1, 323)` |

**O Player Object não está instanciado nesta sessão.** Portanto não existem
`Player+0x54/+0x9C/+0x1A8/+0xDA4/+0xF0C/+0x324/+0x328` para capturar. O Raguna
vivo do slot 7 é um **ator do pool**, estrutura diferente do Player Object; não
tratei os campos de um como se fossem do outro.

### 2.1 Captura do ator vivo (slot 7, D)

| Campo | Valor |
|---|---|
| ponteiro | `0x929EA3A0` |
| vtable | `0x80363E80` |
| posição `+0x04` | `(52, 1, 323)` |
| `+0x9C` | **`0xA8000000`** (bit 31 **setado**) |
| `+0x1B8` (gate do subobjeto) | `0` |
| `+0x148` (subobjeto) | `0x803501E8`, primeiro word `0` (vtable nula) |
| `+0x254` / `+0x260` | `0` / `1` (ativo/vivo) |
| `+0x324` / `+0x328` (filhos) | `0` / `0` |

Leituras relevantes:
- O bit 31 de `+0x9C` **é setado em runtime** no ator (D), embora nenhum escritor
  literal tenha sido encontrado estaticamente (P). Isso mostra que o gate é real,
  mas a origem da escrita continua desconhecida.
- `+0x1B8 = 0` explica por que o subobjeto `+0x148` está com vtable nula: a
  chamada `+0x10` de `FUN_800F35D4` é pulada.
- O array de filhos está vazio neste estado.

### 2.2 Segundo boot independente (D)

Após reiniciar o jogo do zero (`Stop → Play`) e recarregar o save:

```
registro 0x80571144 = 70 (0x46)  já em frame 3290
Player   0x80571140 = 0         em 959 amostras / 480 s
lista POs 0x8046AD80 = 0
7 mudanças de cena, nenhuma mudança do registro
```

O `0x46` é gravado na sequência de boot/título antes de o save ser carregável e
não volta atrás. **Conclusão: `DAT_80571140` não é instanciado no gameplay normal
de campo**; pertence a um modo especial. A investigação do Player Object como
corpo visível está encerrada por evidência (dois boots).

## 3. Respostas aos seis critérios

| # | Pergunta | Resposta | Classe |
|---|---|---|---|
| 1 | Dois métodos realmente executados por `FUN_800B3DC0` na ação capturada | não capturado (sem ação: Player Object nulo) | **P** |
| 2 | Esses métodos afetam P1 ou estado compartilhado | auditoria geral das 36 ações: sem escritas diretas no objeto/globais em profundidade 1; 3 métodos alcançam RNG/contadores em profundidade 2 | **C** para a cadeia; **P** para os métodos específicos |
| 3 | O que está em `Player+0xF0C` e o que `+0x40` faz | ver §4: pode ser auto-referência a `+0xF08` (`FUN_801F308C`) ou bloco copiado por `FUN_800908C8`; destino de `+0x40` não resolvido | **C** (escritores) / **P** (destino) |
| 4 | Filhos de P1 e contratos de destruição | não capturado (Player Object nulo); para atores, o array de filhos é por instância | **P** |
| 5 | Recursos exclusivos × compartilhados com risco de liberação prematura | ledger parcial: `FUN_800AF8A0` libera `+0x59A`, `+0x3CC`, `+0x3C3`, `+0x4AC`, `+0x428`, `+0x36C`, `+0x1FC/+0x27C`/visual e o heap; liberações L1/L2 (`FUN_80057C10/FUN_80058468`) **não aparecem** | **C/P** |
| 6 | A sequência proposta preserva P1 | não provado; o singleton não é zerado, mas ação/filhos/refcounts continuam abertos | **H** |

## 4. Subobjeto `+0xF0C` (estático)

| Escritor | Valor gravado | Interpretação | Classe |
|---|---|---|---|
| `FUN_801F308C` (`decomp_017.c:646-650`) | `+0xF08 = +0xF08` e `+0xF0C = +0xF08` | auto-referência: `+0xF0C` aponta para o objeto embutido em `+0xF08` | **C** |
| `FUN_800908C8` (`decomp_003.c:6952-6956`) | `+0xF0C = puVar4[0x16]`, `+0xF18 = puVar4[0x19]` | cópia em bloco de um estado/template; a origem de `puVar4` não foi resolvida | **C** (cópia) / **P** (origem) |

`FUN_800B2E68` executa `(*(+0xF0C)) + 0x40` com argumento `Player+0xF0C`. Como um
dos inicializadores grava `+0xF0C = +0xF08`, o alvo pode ser um objeto embutido de
lista/estado, não um objeto alocado à parte. O slot `+0x40` não foi resolvido.

## 5. Ledger L1/L2/L3 (parcial)

| Recurso | Aquisição | Liberação observada | Compartilhamento |
|---|---|---|---|
| L2 do personagem | `FUN_80058314` | não visível em `FUN_800AF8A0` | P |
| L1 do personagem | `FUN_80057FD8` | não visível em `FUN_800AF8A0` | P |
| handle de modelo `+0x59A` | `FUN_8005854C` | `FUN_80058638` (via `FUN_800AF8A0`) | compartilhado por refcount |
| `+0x3CC` | não rastreado | `FUN_800CFCE4(-1)` | P |
| `+0x3C3` | não rastreado | `FUN_800CE518(0)` | P |
| `+0x4AC` | não rastreado | `FUN_800DC60C(-1)` | P |
| `+0x428` | `FUN_8014B9D4` | `FUN_8014BBB0(-1)` | por instância |
| `+0x36C` | `FUN_80153DF4` | `FUN_80153F04(-1)` | por instância |
| contador ativo | `DAT_8049E470[idx]++` | `DAT_8049E470[idx]--` | global |
| contador de instância | `DAT_8049E2E0[idx]++` | **sem decremento** | global |

`DAT_8049E2E0` e `DAT_8049E470` **não têm a mesma semântica** (`C` pelo uso: um só
cresce e é copiado em `+0x3C1`; o outro incrementa e decrementa).

## 6. Riscos

- Ação atual de P2 executada durante a destruição (`+0x10/+0x1C` do objeto de ação).
- `+0xF0C/+0x40` com destino desconhecido.
- Filhos e refcounts L1/L2/L3 sem fechamento.
- Contador `DAT_8049E2E0[1]` vazando (comportamento conhecido).

## 7. Conclusão

A sequência de destruição **continua hipótese**. Resolvido nesta rodada:
`+0xF0C` tem dois inicializadores comprovados; o singleton está nulo na sessão e
a captura dinâmica do P1 não pode ser feita neste estado; os métodos de teardown
têm bytes/hashes registrados. Não há evidência nova que promova a sequência a
forte evidência.

**Próximo experimento mínimo:** repetir a captura em uma sessão em que
`DAT_80571140` seja não nulo (cena com o Player Object instanciado) e ler
`+0xDA4`, `+0xF0C`, `+0x324/+0x328` com os mesmos passos read-only.
