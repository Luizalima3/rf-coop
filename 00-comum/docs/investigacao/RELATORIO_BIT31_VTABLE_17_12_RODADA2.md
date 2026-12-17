# RELATÓRIO 2 — VTABLE DO PLAYER E ORIGEM DO BIT 31 (17/12/2026, rodada 2)

> Complementa `RELATORIO_BIT31_PLAYER_9C_17_12.md`. Natureza: estática
> (decomp versionado) + dinâmica read-only (dolphin_memory_engine, Dolphin
> PID 25196 vivo, frames avançando). **Nenhuma escrita em RAM, hook ou commit.**
> Legenda: C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.

---

## 1. Falsos positivos eliminados (C)

1. **`FUN_800B4428` (integrador de movimento, vtable+0x170):** os 2 stores
   atribuídos a `+0x9C` pelo scanner usam **r1 (ponteiro de pilha)** como base —
   variáveis locais, não `Player+0x9C`. Excluído como escritor do bit 31.
2. **`FUN_8007B03C`** (inserção na lista): grava o objeto em nó+8, não altera
   flags do objeto.
3. **`FUN_800731EC`** (registro na lista B): liga bits 27/29, **não** o bit 31.

## 2. Dump completo da vtable 0x80366250 (C, evidência JSON)

Ferramenta nova: `00-comum/ferramentas/debug/dump_vtable_player.py`
(leitura direta da RAM viva, 126 entradas). Evidência:
`00-comum/evidencias/gate_p1/vtable_player_80366250_20261216_235312.json`.

Slots de init resolvidos:

| Slot | Destino | Função |
| --- | --- | --- |
| +0x2C | 0x800B0000 | FUN_800B0000 |
| +0x38 | 0x80070E18 | FUN_80070E18 |
| +0x48 | 0x8007DF64 | FUN_8007DF64 |
| +0x54 | 0x800B50CC | FUN_800B50CC |
| +0xC0 | 0x800AFB38 | FUN_800AFB38 |
| +0xC4 | 0x8007E210 | FUN_8007E210 |
| +0x140 | 0x8005A80C | FUN_8005A80C |
| +0x144 | 0x800B2508 | FUN_800B2508 |
| +0x19C | 0x800AFFF8 | FUN_800AFFF8 |
| +0x1B8 | 0x800B04C4 | FUN_800B04C4 |
| **+0x1EC** | **0x8014FC74** | **FUN_8014FC74** |

## 3. O que o slot +0x1EC realmente faz (C)

`FUN_8014FC74` (`decomp_011.c:1500-1509`):

```c
void FUN_8014fc74(int param_1)
{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));  // registra componente em +0x1690
  FUN_800b2b40(param_1,(int *)(param_1 + 0x169c));  // registra componente em +0x169c
  FUN_800b31a0(param_1,0x13);                       // fila de ação/efeito id 0x13
}
```

- `FUN_800b2b40` (`decomp_004.c:12277-12291`): registra ponteiros de
  subcomponentes em `+0x32C/+0x348`; **não toca +0x9C**.
- `FUN_800b31a0` (`decomp_004.c:12656-12664`): empurra um id na fila
  `+0xED8` e faz `+0xE88 |= (+0xE88 ^ 0x80000000)` — **é o bit 31 de `+0xE88`,
  um campo DIFERENTE de `+0x9C`**. Semântica de fila de ação/estado de
  "request de ação" (o par `+0xED4/+0xED8` é a fila `FUN_800b1ad8/800b1b00`).
- Varredura programática dos 11 slots de init + cadeia de +0x1EC + vizinhos
  (`varre_init_9c.py`): **ZERO acessos a +0x9C** em todo o conjunto
  (evidência `vtable_init_9c_*.json`).

**Conclusão (C):** o método +0x1EC é um *registrador de subcomponentes + fila de
ação*; o bit que ele liga é de `+0xE88`, não de `+0x9C`. O candidato principal
da rodada **não** é o escritor do bit 31 de `+0x9C`.

## 4. Reclassificação temporal (como pedido)

A conclusão anterior "ativação após o registro" foi **rebaixada para
PENDENTE**: a cadeia externa pós-registro (FUN_80075094) não tem escritor, e a
cadeia de init pré-registro (vtable) também não tem (varredura da §3). Nenhum
dos dois lados prova quem liga o bit 31 de `+0x9C`.

## 5. Escritores de máscara restantes em +0x9C (decomp_004.c, C)

| Função | Escrita | Bit 31? |
| --- | --- | --- |
| `FUN_800ac144` (:6945-6949) | `\|= 0x04000000` / `&= 0xFBFFFFFF`, condicionada a `DAT_80571140` | não |
| `FUN_800b25bc` (:12068) | `\|= 0x08000000` | não |
| `FUN_800b2724` (:12135) | `param_1[0x9c] = 0` (**zera tudo**) | não |
| `FUN_800b7124` (:16051) | `+0x9C = +0x2C` (cópia de campo interno) | **H** — dependeria do valor de `+0x2C` |
| `FUN_800c12d4` (:22254) | `\|= 0x40000000` | não |

Nenhum escritor direto do bit 31 em `+0x9C` no decomp (C para a varredura por
corpo, P para caminhos indiretos profundos).

## 6. Dinâmica desta rodada (read-only)

- Varredura integral de MEM2 (0x90000000–0x94000000) procurando a vtable
  0x80366250: **0 candidatos** — no estado atual (savestate s05, sem gameplay)
  **não existe nenhuma instância da classe Player em MEM2**. Isso reforça que o
  s05 não é cenário válido para esta medição.
- `captura_gate_p1.py` re-executado (5 amostras, frames 93473→93569):
  `DAT_80571140 = 0`, lista vazia, sem observação possível.
- A captura com transição exige carregar um save em gameplay com a janela do
  Dolphin em primeiro plano (bloqueio operacional já registrado).

## 7. Estado consolidado da origem do bit 31

| Hipótese | Status |
| --- | --- |
| Escritor direto (constante 0x80000000) em +0x9C | **R** para todo o decomp varrido |
| Escritor por máscara no ciclo init (vtable) | **R** (varredura §3) |
| Escritor na cadeia externa pós-registro | **R** (rodada 1) |
| Escritor indireto por cópia de campo (`FUN_800b7124`: `+0x9C = +0x2C`) | **H** — único caminho que pode mover o bit para +0x9C |
| Cópia/restauração de estado (`FUN_800ab3f4`, bloco de 0x1A8 a partir de +0x20) | **H** (rodada 1) |
| Caminho indireto profundo (5+ níveis, bctrl) | **P** |

## 8. Próximo passo concreto

1. **Fechar `FUN_800b7124`**: quem chama essa rotina (que copia `+0x2C → +0x9C`
   de dois subobjetos) e se algum dos objetos copiados é o Player. Se um
   `+0x2C` do objeto-fonte já tiver bit 31, essa é a transferência.
2. **Fechar `FUN_800ab3f4`/`FUN_800ab38c`** (cópias de 0x1A8 bytes a partir de
   `+0x20`): se o Player é restaurado por ali, o bit vem junto do buffer.
3. **Captura com transição** (exige save em gameplay + janela em foco):
   `captura_transicao_player.py` já está pronto e dispara sozinho quando
   `DAT_80571140` sai de 0.
4. Só depois: discussão da POC de P2 (continua não aprovada).
