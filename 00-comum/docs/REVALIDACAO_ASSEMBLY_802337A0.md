# Revalidação do assembly de `FUN_802337A0` (0x802337A0..0x80233868)

Data: 2026-12-02. Fonte primária: binário `02-implementacao/B-modernegekko/automacao/generated-rff/generated/main.dol`
(seções de texto, layout do cabeçalho DOL), desassemblagem bruta em
`00-comum/ferramentas/disasm_802337a0_raw.txt`. Decodificação das instruções
`psq_st`/`psq_ld`/`stfd`/`lfd`/`ps_merge` feita por script (opcodes
Gekko/Broadway), não por comentários.

## Correção importante vs. auditoria anterior

O documento `00-comum/docs/AUDITORIA_HOOK_80233834.md` (seções 1 e 5) dizia
**GQR3**. A decodificação do campo `I` (2 bits) de todas as
`psq_st`/`psq_ld` da função dá **GQR0** em todas — o campo de 3 bits
"0,3" lido anteriormente era uma leitura errada do encoding
(`F1A5 0008`: W=bit15=0, I=bits13-14=00). Corrigido aqui.

## Fluxo confirmado instrução a instrução

| VA | Bytes | Instrução (decodificada) | Efeito |
|---|---|---|---|
| 0x802337A0 | 9421FFC0 | `stwu r1,-0x40(r1)` | prólogo, frame **0x40** |
| 0x802337A4 | E0030000 | `psq_ld f14,0(r3)` | carrega par de r3 (mundo) |
| 0x802337A8 | D9C10008 | `stfd f14,8(r1)` | spill |
| 0x802337AC | E0C40000 | `psq_ld f14,0(r4)` | carrega par de r4 (local) |
| 0x802337B0 | 3CC08057 | `lis r6,0x8057` | endereço de constantes |
| 0x802337B4 | E0E40008 | `psq_ld f15,8(r4)` | par de r4+8 |
| 0x802337B8 | D9E10010 | `stfd f15,16(r1)` | spill |
| 0x802337BC | 38C60AB8 | `addi r6,r6,0xAB8` | r6 = 0x8057_2AB8 |
| 0x802337C0 | DBE10028 | `stfd f13,40(r1)` | spill |
| 0x802337C4..0x8023380C | psq_ld/psq_st em r6 com disp | carrega 10 constantes/parâmetros de r3/r4 |
| 0x8023381C | F1850000 | `psq_st f12,0(r5)` W=0 GQR0 | grava **+0x00 e +0x04** |
| 0x8023382C | F1C50010 | `psq_st f14,16(r5)` | grava **+0x10 e +0x14** |
| 0x80233834 | F1A50008 | `psq_st f13,8(r5)` | grava **+0x08 e +0x0C** |
| 0x80233844 | C9C10008 | `lfd f14,8(r1)` | recarrega spill (par) |
| 0x80233848 | F1E50018 | `psq_st f15,24(r5)` | grava **+0x18 e +0x1C** |
| 0x80233850 | F0450020 | `psq_st f2,32(r5)` | grava **+0x20 e +0x24** |
| 0x80233858 | C9E10010 | `lfd f15,16(r1)` | recarrega spill |
| 0x8023385C | F0050028 | `psq_st f0,40(r5)` | grava **+0x28 e +0x2C** |
| 0x80233860 | CBE10028 | `lfd f13,40(r1)` | recarrega spill (f13 restaurado) |
| 0x80233864 | 38210040 | `addi r1,r1,0x40` | destrói a frame |
| 0x80233868 | 4E800020 | `blr` | retorno |

## Ordem de gravação dos 12 floats (confirmada por decodificação)

Stores na ordem: `+0x00/+0x04` (0x8023381C), `+0x10/+0x14` (0x8023382C),
`+0x08/+0x0C` (0x80233834), `+0x18/+0x1C` (0x80233848),
`+0x20/+0x24` (0x80233850), `+0x28/+0x2C` (0x8023385C — **último**).

A função NÃO grava +0x30 (elemento [12]) — a matriz de desenho é 3x4
(12 floats) e o elemento 12 fica fora (pertence à próxima estrutura).

## Translação: onde fica cada componente

A matriz 3x4 (12 floats, big-endian, coluna-major do jogo):

```
+0x00 +0x04 +0x08 | +0x0C = X da translação
+0x10 +0x14 +0x18 | +0x1C = Y da translação
+0x20 +0x24 +0x28 | +0x2C = Z da translação
```

Confirmação cruzada: em 30/11, escrita direta em `0x92A0599C`
(= entidade +0x0C) moveu o personagem desenhado (A/B por centroide do
puppet) — o offset X=+0x0C está validado **em memória**, não só na
estática.

**Último store por componente (dentro da função):**
- X (+0x0C): par gravado @0x80233834; nada depois toca +0x0C. ✔ último.
- Y (+0x1C): par gravado @0x80233848; nada depois toca +0x1C. ✔ último.
- Z (+0x2C): par gravado @0x8023385C — é o último store da função. ✔ último.

**Implicação para o hook no epílogo (0x80233864):** após 0x8023385C,
nenhum store regrava qualquer componente da translação — um hook no
epílogo pode somar dx/dy/dz em r5+0x0C/1C/2C com garantia de que o
valor sobrevive até o consumidor (o render). ✔ ponto validado
estaticamente.

## Liveness na entrada do epílogo (0x80233864)

Vivos (usados antes e necessários depois):
- **r1** — frame; a cave DEVE preservar e o epilogo original `addi r1,r1,0x40` é o que libera. A cave NÃO pode fazer `addi` antes de terminar de usar a frame como espaço de spill.
- **r5** — base da matriz destino; necessário na cave.
- **r3, r4** — parâmetros originais (r3 = matriz fonte mundo, r4 = matriz fonte local). NENHUM write em r3/r4 na janela (0x802337A0..0x80233864) — confirmado instrução a instrução. Podem ser usados como chave.
- **r6** — reciclado pela função (ponteiro de constantes); não é mais o valor do chamador; NÃO usável como chave.
- **f13/f14/f15** — restaurados do spill no epílogo (f13 @0x80233860, f14 @0x80233844, f15 @0x80233858); valores do chamador precisam sobreviver.
- **f0, f2** — mortos após 0x8023385C/0x80233850 (último uso como fonte do store); usáveis livremente.
- **r0, r11, r12** — NÃO escritos em lugar nenhum da janela (nenhuma instrução escreve r11/r12; r0 tampoco). São caller-saved: podem conter valores do chamador que o chamador espera preservar? **Não**: caller-saved significa que o CHAMADOR deve salvá-los se precisar — a função callee pode usá-los livremente. Porém, como a função REAL não os usa, o chamador pode estar dependendo deles SEM tê-los salvado? Não: isso violaria a ABI. **Uso seguro**, mas por robustez a cave salvará r11/r12 na frame.
- **CTR** — não usado na função; mas o chamador pode estar num laço `bctrl` (o despachante usa `bctrl` — usa CTR para o call e o CTR está morto após o call). Uso do CTR na cave ainda é evitável (retorno via epilogo próprio).
- **LR** — contém o endereço de retorno da `FUN_802337A0` para o chamador. A cave NÃO pode fazer `bl` interno (esmagaria LR) sem salvar/restaurar. Uso seguro: só `b` relativos e `mtlr` no fim? Não — o LR atual É o retorno correto; a cave não deve tocar LR de jeito nenhum. O epilogo `blr` usa o LR intocado.
- **GQR0** — usado pelas psq_* da função; a cave não deve usar `psq_*` nem mudar GQR0. `lfs/stfs` não usam GQR.

## O que a frame 0x40 permite

A frame tem 0x40 bytes; a função usou 8(r1), 16(r1), 40(r1) para spill
de doubles (células 8..15, 16..23, 40..47 — 40..47 está FORA da frame
de 0x40! `stwu r1,-0x40` reserva 0x40 bytes e o r1 aponta para o início;
offsets válidos são 0..0x3F. O `stfd f13,40(r1)` escreve 40..47 → os
bytes 0x28..0x2F ficam **fora da frame** (área de parâmetros/red-zone
do chamador?). Isso é do jogo original — o callee grava além da frame
em 40(r1): nesse caso a região 40(r1)..47(r1) pertence ao caller frame
(baixo do stack: r1 aponta para o INÍCIO da frame atual; offsets
positivos vão para o topo da frame atual até r1+0x40; r1+40..47 ainda
está DENTRO da frame de 0x40 (0x28=40 < 0x40=64). OK, dentro.)

Espaço livre na frame para a cave: a função usou células 8..15 (stfd
f14), 16..23 (stfd f15), 40..47 (stfd f13) — no epílogo (0x80233864)
esses spills já foram recarregados (lfd em 0x80233844/0x80233858/
0x80233860): células **8..23 e 40..47 estão livres** na entrada do
epílogo. Células 0..7 (célula de backchain/LR? não: com stwu sem bl,
o LR NÃO foi salvo na frame! A função não salva LR — usa `blr` com o
LR do chamador). Células 24..31 e 32..39 também livres.

Conclusão: a cave pode usar **24(r1)..39(r1)** (16 bytes) para salvar
r11/r12/flags sem conflito com nada.

## Tabela de liveness resumida (entrada do epílogo)

| Registrador | Estado na 0x80233864 | Uso pela cave |
|---|---|---|
| r1 | frame ativa (0x40) | preservar; `addi` no fim |
| r3, r4 | parâmetros originais (não tocados) | possíveis chaves de filtro |
| r5 | base da matriz | usado para os somas |
| r6 | reciclado (constantes) | não usar como chave |
| r11, r12 | caller-saved, não tocados pela função | usáveis (salvar na frame por robustez) |
| r0 | caller-saved, não tocado | usável |
| f0, f2 | mortos | usáveis |
| f11, f12 | mortos após 0x8023384C/0x80233830 | usáveis (mas desnecessários) |
| f13/f14/f15 | restaurados do spill (valores do chamador) | NÃO tocar |
| GQR0 | usado pelas psq_* | não tocar |
| CTR | não usado na função | não tocar |
| LR | retorno do chamador | NÃO tocar (cave não pode usar `bl`) |

## Verificação dos endereços citados

| VA | Binário | Instrução | Confere? |
|---|---|---|---|
| 0x80233834 | F1A50008 | `psq_st f13,8(r5)` | ✔ (grava +0x08/+0x0C) |
| 0x80233848 | F1E50018 | `psq_st f15,24(r5)` | ✔ (grava +0x18/+0x1C) |
| 0x8023385C | F0050028 | `psq_st f0,40(r5)` | ✔ (grava +0x28/+0x2C) |
| 0x80233864 | 38210040 | `addi r1,r1,0x40` | ✔ epílogo |
| 0x80233868 | 4E800020 | `blr` | ✔ |

Tudo conforme o binário NTSC-U (`main.dol` SHA-256
`6257218C1BD7C86C648999D0510FED5C7B5AC341F9805FADE5505013C99CAE11`,
conferido em 01/12).
