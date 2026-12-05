# Auditoria Ghidra — Cave do Epilogo 0x80233864

**Data:** 02/12/2026 · **Projeto:** `C:\Users\JAN\RFF.gpr`, programa `/main.dol`  
**Linguagem:** PowerPC:BE:32:Gekko_Broadway · image base `0x80000000` · 13.232 funcoes  
**Modo:** somente leitura. Nenhuma alteracao salva no Ghidra.

---

## 1. Confirmacao do executavel

`list_open_programs` retornou:
- `name: main.dol`, `path: /main.dol`
- `executable_path: /C:/Users/JAN/rf coop/01-engenharia-reversa/executavel/sys/main.dol`
- `language: PowerPC:BE:32:Gekko_Broadway`
- `image_base: 80000000`, `memory_size: 5731848`

CONFIRMADO: e o mesmo main.dol usado nos experimentos (Game ID RUFEMV).

**Nota do decompiler:** o processador oferece 12 variantes SLEIGH; Ghidra escolheu `Gekko/Broadway` na importacao. Os resultados below usam essa variante (a correta para Wii).

---

## 2. A.1 — FUN_802337A0 (CONFIRMADO)

### Assinatura real (decompilacao Ghidra)
```c
void FUN_802337a0(float *param_1, float *param_2, float *param_3)
```
- `param_1` (r3) = matriz A (12 floats)
- `param_2` (r4) = matriz B (12 floats)
- `param_3` (r5) = matriz destino C (12 floats)

### Operacao (CONFIRMADO)
Multiplicacao de matrizes **C = A * B**, com constantes `DAT_80570AB8` e `DAT_80570ABC` na quarta linha de A. Exemplo:
```c
*param_3       = B[0]*A[0] + B[4]*A[1] + B[8]*A[2];
param_3[1]     = B[1]*A[0] + B[5]*A[1] + B[9]*A[2];
param_3[2]     = DAT_80570AB8*A[3] + B[10]*A[2] + B[6]*A[1] + B[2]*A[0];
param_3[3]     = DAT_80570ABC*A[3] + B[11]*A[2] + B[7]*A[1] + B[3]*A[0];
```
A translação de C fica em `param_3[3], [7], [0xB]` → offsets **+0x0C, +0x1C, +0x2C**.

### Registradores (CONFIRMADO pelo disassembly de 51 instrucoes)
- Usa `psq_l`/`psq_st` (GQR0) — **nao** pode ser tocado GQR0.
- FPRs: f0–f15 ativos; f13/f14/f15 sao **recarregados do spill** em `0x80233844/58/60` e contem valores do chamador.
- `r3/r4/r5` = ponteiros de matriz; `r6` = constantes; `r1` = SP.
- **Nao ha `mflr` no prologo** — LR nao e salvo pela funcao (usa LR do chamador via tail-return).
- Frame: `stwu r1,-0x40(r1)`; cells 8..23 e 40..47 usadas para spill.

### Caminhos de retorno (CONFIRMADO)
Um unico retorno: `0x80233864: addi r1,r1,0x40` → `0x80233868: blr`. Sem branches de saida intermediarios.

### Reconstrucao (CONFIRMADO)
A matriz e **reconstruida a cada chamada** — C e sobrescrita integralmente pelos stores `psq_st` em `+0x0..+0x2C`. Nao ha acumulacao interna. Isso confirma o cenario B.1: um delta aplicado apos o ultimo store sobrevive ate o proximo store; se a funcao for chamada de novo, o valor volta ao original.

---

## 3. A.2 — Epilogo 0x80233864 (CONFIRMADO)

```asm
0x80233844: lfd  f14,0x8(r1)      # restaura f14 do chamador
0x80233848: psq_st f15,0x18(r5)   # stores finais em r5
0x8023384c: ps_madds0 f0,f11,f5,f0
0x80233850: psq_st f2,0x20(r5)
0x80233854: ps_madds1 f0,f31,f5,f0
0x80233858: lfd  f15,0x10(r1)     # restaura f15
0x8023385c: psq_st f0,0x28(r5)
0x80233860: lfd  f31,0x28(r1)     # restaura f31
0x80233864: addi r1,r1,0x40       # <-- PONTO DE HOOK
0x80233868: blr
```

**CORRECAO IMPORTANTE:** o ponto `0x80233864` **nao e o inicio do epilogo** — o epilogo comeca em `0x80233844` (restauracoes FPU). A instrucao substituida e apenas `addi r1,r1,0x40`; `blr` em `0x80233868` permanece. O fluxo e linear: nao ha branches entrando ou saindo entre `0x80233844` e `0x80233868`.

Registradores vivos na entrada do hook (`0x80233864`):
- `r1` = SP com frame 0x40 ainda aberto
- `r5` = ponteiro da matriz destino (ja com os 12 floats gravados)
- `f14/f15/f31` = **ja restaurados** do chamador (nao podem ser tocados)
- `LR` = retorno do chamador (funcao nao fez mflr)
- `CR` = pode conter comparacoes do chamador
- `r11/r12` = Mortos dentro da funcao? A funcao nao usa r11/r12 — mas o **chamador** pode t-los vivos. O parecer afirma que a cave os salva; o assembly real **nao salva** (ver auditoria assembly).

---

## 4. A.3 — Cadeia da posicao visual (CONFIRMADO)

### FUN_800629E8(int *param_1, float *param_2)
```c
local_18 = *param_2; local_14 = param_2[1]; local_10 = param_2[2];
FUN_80063d50(param_1,&local_18);
FUN_80062af4();
... vtable+0x64 -> ajusta local_14 ...
*param_2 = local_18; param_2[1] = local_14; param_2[2] = local_10;
```
`param_2` e um **vetor de 3 floats** (posicao relativa), escrito de volta no final.

### FUN_80063D50(int *param_1, float *param_2) — origem da posicao
CONFIRMADO pelo decompile: referencia direta a `DAT_804863d8` (pool[0]) e `DAT_8046b7e4` (cabeca da lista ligada). Itera sobre **todos os atores** da lista, chamando `FUN_80063ef8(param_1, param_2, outro_ator)` para resolver colisoes/empurrao. Portanto `param_2` e uma **posicao candidata ajustada por colisao**, nao uma posicao absoluta da entidade.

### FUN_800625B8(int *param_1) — origem do param_2
```c
local_34 = (float)param_1[0x21];   // +0x84
local_30 = param_1[0x22];          // +0x88
local_2c = param_1[0x23];          // +0x8C
...
FUN_80234380(&local_34,(float *)(param_1 + 0x24),&local_34);  // +0x90/+94/+98
FUN_800629e8(param_1,&local_34);
param_1[0x21] = (int)local_34;     // grava de volta em +0x84
param_1[1] = (int)local_34;        // espelho em +4
```
CONFIRMADO: a posicao vem de `param_1+0x84/88/8C` e `param_1+0x90/94/98`, **nao** da matriz da entidade de desenho. Isso explica por que escrever em `ent+0x0C` nao move o corpo: a fonte autoritativa e o vetor em `+0x84..+0x98` do ator logico, processado por `FUN_80234380`/`FUN_800629E8`.

### FUN_310EC (CONFIRMADO)
```c
*(r4+0x30) = r3;   // back-pointer
FUN_802337a0(param_1, &filho, &filho);  // 0x8003115c
```
Chama a multiplicacao de matrizes para cada filho da arvore (73 filhos, stride `+0x3C`).

---

## 5. A.4 — Origem da entidade (CONFIRMADO)

- `pool[0]` aparece literalmente em `FUN_80063D50` como `DAT_804863d8` e `piVar5[0]` — e usado como "o ator principal" no calculo de colisao.
- `DAT_8046b7e4` e a cabeca da lista ligada percorrida em `FUN_80063D50` e `FUN_800731EC`.
- O filtro da cave (`r4-r5==0x68` e `r3==*(r5+0x30)`) depende de `r3/r4/r5` **vivos no momento da chamada** — evidencia de 30/11 capturou `r3=0x92A020C0, r4=0x92A059F8, r5=0x92A05990`.
- CONFIRMADO pelo experimento 02/12: no savestate atual, `pool[7]+0x70 = 0` e os slots com container valido sao **0 e 1** — slot 7 nao e sempre o Raguna desenhado.

---

## 6. Classificacao

| Item | Classificacao |
|---|---|
| Executavel correto (RUFEMV, main.dol) | CONFIRMADO |
| Assinatura `FUN_802337A0(A,B,C)` | CONFIRMADO |
| Translação C em +0x0C/+0x1C/+0x2C | CONFIRMADO |
| Matriz reconstruida a cada chamada | CONFIRMADO |
| Ponto de hook = `addi r1,r1,0x40` (nao inicio do epilogo) | CONFIRMADO |
| `param_2` de `FUN_800629E8` = vetor de 3 floats | CONFIRMADO |
| Fonte em `ator+0x84/+0x90` (nao ent+0x0C) | CONFIRMADO |
| `pool[0]` e `DAT_8046b7e4` usados na colisao | CONFIRMADO |
| Filtro da cave depende de registradores vivos | PROVÁVEL |
| Comportamento do filtro em cena sem container | DESCONHECIDO |
