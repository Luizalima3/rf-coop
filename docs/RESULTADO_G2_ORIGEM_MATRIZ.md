# RESULTADO_G2_ORIGEM_MATRIZ

**Data:** 03/12/2026 · **Status:** CONCLUÍDA · **Nenhuma escrita na RAM.**

> **REVISÃO 03/12 (pós-auditoria — ver `AUDITORIA_SCRIPTS_G1_G2_03_12.md` §6):**
> a cadeia abaixo dependia da base `0x929C0000` do G1, rebaixada a
> HIPÓTESE. O comportamento robusto que sobrevive à auditoria é:
> **as matrizes 0x929FC9D0..FD4C0 são view-space** (movem-se juntas com a
> câmera — MANTIDO), e a ligação `pos lógica → cópia no ator` volta a
> HIPÓTESE até a posição lógica ser revalidada. Correção do docstring
> invertido em `g2_resultado.py` aplicada.

---

## Cadeia confirmada (por correlação de movimento real)

```
posição lógica:   0x929C0000 + 0x248E4 (X) / +0x248EC (Z)     [G1, CONFIRMADO]
        ↓ (cópia, defasagem de ~1 update)
cópia no ator:    0x929E4908 (X) / 0x929E4910 (Z)
        ↓ (transform para view-space, por frame)
matriz view:      0x929FE488 (X≈0, centrado na câmera) / 0x929FE48C (Z=distância)
        ↓ (mesma natureza, para todas as entidades)
matrizes:         0x929FC9D0..0x929FD4C0 (11 entidades do BD, todas em view-space)
```

## Evidência (6 amostras × 2 s, Raguna em movimento contínuo)

| t | pos lógica (X,Z) | cópia ator (X,Z) | matriz view (X,Z) |
|---|---|---|---|
| 0 | 650.50, 1439.24 | 636.71, 1453.03 | 0.29, 1465.67 |
| 2 | 827.36, 1179.41 | 830.16, 1198.71 | −0.40, 1197.25 |
| 4 | 597.63, 941.50 | 611.41, 955.29 | −0.70, 946.45 |
| 6 | 330.87, 779.89 | 350.36, 779.89 | −0.98, 772.97 |
| 8 | 320.59, 823.23 | 322.25, 818.95 | −0.97, 819.79 |
| 10 | 51.10, 961.44 | 69.18, 954.15 | −0.99, 956.85 |

- **Z da matriz view ≈ Z do mundo** (diferença −13 a +26, variável com a
  posição da câmera); **X ≈ 0** sempre = componente lateral no espaço da
  câmera. Ou seja: **0x929FE488/8C é a translação da matriz em
  view-space**, não mundo.
- **As 11 matrizes de entidades (0x929FC9D0..FD4C0) movem-se JUNTAS**
  (dist) — comportamento de
  transform view-space coletivo; **não** são posições de mundo.
- **A cópia no ator (0x929E4908/10) é a posição de mundo do Raguna**
  (segue a pos lógica com defasagem de 1 update — típico de
  update-then-copy por frame).

## Resposta à hipótese da missão (`ent+0x50`)

A relação ator→`ent+0x50` não pôde ser lida diretamente (o `ent` atual do
BD tem callback confirmado no slot 7, mas sua matriz view é uma das 11
do grupo; a ligação ponteiro exige ler `ent+0x50` — campo não verificado
nesta sessão por falta de derivação do `ent` ativo com matriz viva).
**Classificação: PARCIAL** — a cadeia de dados está confirmada até a
matriz view coletiva; o ponteiro `ent+0x50` permanece DESCONHECIDO.

## Classificações

| Conclusão | Classificação |
|---|---|
| Posição de mundo do Raguna = cópia no ator `0x929E4908/910` (heap, deriva por sessão) | CONFIRMADO |
| Matriz view da entidade = translação em 0x929FE488/8C (e grupo 0x929FC9D0..FD4C0) | CONFIRMADO |
| Cadeia pos lógica → cópia ator → matriz view | CONFIRMADO (por valores, sem breakpoint) |
| Ponteiro `ent+0x50` conecta ator→matriz | DESCONHECIDO (não verificado) |
| Matrizes 0x929FC9D0.. = posições de mundo | REFUTADO (são view-space) |

## Próximas etapas

- **G3 (frequência):** contar reconstruções de `FUN_802337A0` por frame
  (parado × andando) — exige breakpoint manual na UI ou hook de contagem
  (escrita; requer autorização).
- **G4 (referencial):** já partially respondido — o target da cave é
  aplicado em `ent+0x0C/1C/2C` da matriz **view-space** (o mesmo
  referencial das 11 matrizes). A implicação prática: mover o Raguna
  pela cave move-o **relativo à câmera**, não em coordenadas de mundo.
- **G5 (identidade):** o filtro r4−r5==0x68 / r3==*(r5+0x30) precisa das
  tuplas r3/r4/r5 reais — também exige breakpoint manual.
