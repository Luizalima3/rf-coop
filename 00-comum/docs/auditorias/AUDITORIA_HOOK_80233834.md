# Auditoria do hook em 0x80233834 — FUN_802337A0

Data: 2026-12-02. Fonte: desassemblagem bruta do `main.dol`
(`00-comum/ferramentas/disasm_802337a0_raw.txt`, gerado por script a partir
das seções de texto do DOL). Nenhum novo binário gerado ou injetado.

## 1. Fluxo real da função (0x802337A0..0x80233868)

```
802337A0  stwu r1,-0x40(r1)          # prologo (frame 0x40)
802337A4..8023380C              # carrega floats de r3/r4 e monta
                                 # pares em r8..r15 via ps_merge
8023381C  psq_st f12,0(r5)          # grava matriz +0x00 (par)
80233820  ps_merge f2,f6,f1         # prepara par seguinte
80233824  ps_merge f29,f13,f27
80233828  ps_merge f2,f7,f2
8023382C  psq_st f14,0x10(r5)       # grava matriz +0x10 (par)
80233830  ps_merge f31,f31,f29
80233834  psq_st f13,8(r5)          # grava matriz +0x08 (par)  <-- HOOK
80233838  ps_merge f2,f8,f17
8023383C  ps_merge f1,f9,f17
80233840  ps_merge f2,f10,f27
80233844  psq_ld f14,8(r1)          # recarrega o PAR gravado
80233848  psq_st f15,0x18(r5)       # grava matriz +0x18 (par)
8023384C  ps_merge f1,f11,f27
80233850  psq_st f2,0x20(r5)        # grava matriz +0x20 (par)
80233854  ps_merge f31,f31,f30
80233858  psq_ld f15,0x10(r1)
8023385C  psq_st f16,0x28(r5)       # grava matriz +0x28 (par)
80233860  psq_st f13,0x28(r1)?      # (ver nota)
80233864  addi r1,r1,0x40           # epilogo
80233868  blr
```

OBSERVAÇÃO CHAVE: a função é um **pipeline de 6 stores** que grava os
12 floats em pares, nas ordens +0x00, +0x10, +0x08, +0x18, +0x20,
+0x28. A translação (coluna 3 da matriz 4x3 = offsets **+0x0C, +0x1C,
+0x2C**) é composta nos pares:
- `psq_st f13,8(r5)` @0x80233834 grava **+0x08 e +0x0C** (X está em +0x0C)
- `psq_st f15,0x18(r5)` @0x80233848 grava **+0x18 e +0x1C** (Y está em +0x1C)
- `psq_st f16,0x28(r5)` @0x8023385C grava **+0x28 e +0x2C** (Z está em +0x2C)

**Último store que toca cada componente da translação:**
- X (+0x0C): store @0x80233834 (par +0x08/+0x0C) — depois NADA mais
  toca +0x0C antes do epilogo. ÚLTIMO e seguro.
- Y (+0x1C): store @0x80233848 (par +0x18/+0x1C) — depois não há mais
  stores que toquem +0x1C. ÚLTIMO e seguro.
- Z (+0x2C): store @0x8023385C (par +0x28/+0x2C) — é o ÚLTIMO store da
  função. Seguro.

**Portanto um único hook na ENTRADA de 0x802337A0** (ou uma cave que
rode após o epilogo, no RETORNO) pode somar dx/dy/dz nos três
componentes com translação garantida: a função inteira escreve os 12
floats e não há sobrescrita posterior dentro dela. Alternativamente,
um hook **no retorno (0x80233864)** — substituir `addi r1,r1,0x40;
blr` — permite corrigir os 3 floats em r5+0x0C/1C/2C com a pilha
intacta. O ponto do store único 0x80233834 NÃO é suficiente para os
três componentes.

## 2. Offsets do hook antigo (ERROS CONFIRMADOS)

O cave atual somava dx/dy/dz em **r5+0x08/+0x10/+0x18** — errados:
+0x08 e +0x10 são elementos da matriz de rotação (linhas 0 e 1),
+0x18 é rotação; a translação está em **+0x0C, +0x1C, +0x2C**.
O teste `teste_hook_33834.py` lia os offsets certos, mas o hook
escrevia nos errados — por isso a leitura "não mudou".

Além disso, com o store de 0x80233834 vindo ANTES dos stores de
+0x18/+0x20/+0x28, qualquer coisa escrita lá seria parcialmente
sobrescrita pelos stores seguintes (não nos 3 offsets de translação,
mas nas células de rotação).

## 3. Registradores vivos em 0x80233834 (região 0x802337A0..0x80233868)

Vivos (escritos e usados depois):
- r1 (frame), r3, r4, r5 (base da matriz, parâmetro), r13? (não usado
  na janela), r30/r31 não usados na janela (a função não os salva).
- f12..f16, f27..f31 (todos carregados/mesclados na janela e usados
  nos stores).
- **GQR3** usado pelas psq_st/psq_ld (a codificação `0,3` no campo
  W/GQR: o último campo é o registrador GQR — aqui **GQR3**, não GQR0;
  comentários antigos que diziam "GQR0" estão errados).
- CTR: não usado na janela, mas não se pode assumir isso para o fluxo
  depois (a função é chamada em laço pelo despachante).

O cave atual clobberiza r0, r11, r12, f0, f11 e o CTR — **inaceitável
sem salvar/restaurar**, pois f11 e f31 são usados nos stores seguintes
(f11 aparece em `ps_merge f1,f11,f27` @0x8023384C!). A alteração de
f11 pelo cave atual CORROMPE o par gravado em +0x20.

## 4. Projeto da cave segura (proposta, não compilada)

Opção A (recomendada): hook no **epilogo** — substituir as duas
instruções `80233864: addi r1,r1,0x40` e `80233868: blr` por
`b cave`; a cave:
1. salva apenas o que usa (r0/r11/r12 em células da própria frame —
   frame de 0x40 dá espaço em 0x10..0x2C? não: a frame foi liberada
   parcialmente; usar store em r1+0x00..0x3C ANTES do addi — então o
   hook deve pegar o controle ANTES do addi, com r1 ainda na frame):
   - Em 0x80233864 (com r1 = frame atual, 0x40 bytes): a cave roda
     `addi r1,r1,0x40` POR ÚLTIMO.
2. lê o mailbox (0x80408280); se valid==0, epilogo normal.
3. soma dx/dy/dz em r5+0x0C/0x1C/0x2C usando f0 (volátil, morto aqui)
   e r11/r12 (voláteis; o chamador recarrega o que precisa — PPC
   EABI: r0/r11/r12 são caller-saved, então usá-los após o último uso
   da função é seguro; confirmado na janela: após 0x8023385C nada mais
   usa r0/r11/r12).
4. epilogo: `addi r1,r1,0x40; blr` — retorno exatamente como o
   original, sem tocar CTR/LR.

Registradores vivos na entrada da cave (= na instrução 0x80233864):
- r1, r5 (base matriz — ainda válido), r3/r4 (parâmetros originais,
  intocados na janela — usáveis como chaves! r4 = 0x92A059F8 durante
  a gravação da matriz do Raguna: filtro possível por r4 == esqueleto
  do Raguna lido de pool[7] em runtime, não hardcoded).
- f13/f15/f16 já gravados; f0/f11/f12 mortos após 0x8023385C (f11
  morto sim: último uso em 0x8023384C). Confirmação por janela:
  f0 morto, f11 morto, f12 morto.

Riscos residuais: r3/r4 podem ter sido reciclados antes de 0x80233864
(não na janela: nenhum write em r3/r4 entre 0x802337A0 e 0x80233864).
GQR3 deve permanecer inalterado (a cave não usa psq_*).

## 5. GQR — correção do comentário

Codificação `F1 A5 00 08`: opcode 6 (psq_st), A=r5, B=f13, W=0,
**i=3** => usa **GQR3**. O comentário "GQR0" dos logs antigos está
errado. A cave NÃO deve alterar GQR3 nem usar psq_*; lfs/stfs não
usam GQR para single-precision.

## 6. Filtro da entidade (contra endereço de heap volátil)

- NÃO usar 0x92A05990 hardcoded.
- Opção 1: derivar em runtime no hook: pool[7] (0x804863F4) →
  +0x70 = container → +0x38 base, +0x3C stride → ent = base+72*stride;
  comparar r5 com ent. 5 loads + 2 aritméticas por chamada (aceitável;
  a função roda por entidade/frame).
- Opção 2: chave por r4 (esqueleto passado como parâmetro) — mais
  frágil; a Opção 1 é a mesma cadeia já validada no port.

## 7. Ação proposta (pendente de aprovação)

1. Cave que engata em **0x80233864** (epilogo), filtro pela entidade
   derivada de pool[7], soma dx/dy/dz em r5+0x0C/1C/2C com f0/r11/r12,
   epilogo `addi r1,r1,0x40; blr`. Não toca CTR, GQR, f11+.
2. Teste de RAM: coluna de translação da entidade com dx=0/100/200
   (ator parado — o epilogo roda mesmo sem recomposição? NÃO: a função
   só roda quando a matriz é recomposta; para validar parado, usar
   animação idle do Raguna que roda continuamente — confirmar com
   watchpoint Z2 em ent+0x0C durante idle).
3. A/B visual por centroide com input real do usuário.
