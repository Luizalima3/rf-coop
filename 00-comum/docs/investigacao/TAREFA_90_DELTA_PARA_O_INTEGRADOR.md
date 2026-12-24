# TAREFA 90 - ENTREGA POR DELTA EM +0x90 (resultado negativo)

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `41e277fd`. **HEAD final:** o commit que publica este relatorio.

## 1. Ramo do integrador (C/D)
Flags `+0x9C` lidas ao vivo: slot 0 = `0x88000000`, slots 5/7 = `0xA8000000`. O bit testado em `0x80062830` (`rlwinm r0,r0,9,0,1; srawi.`) e o bit 22 — zerado nos tres — logo slot 0, puppet e jogador tomam o ramo `+0x90` (`0x80062870`), nao o alternativo.

## 2. Experimento 1 — escrita RSP direta no delta (D)
Loop de 120 iteracoes: `FUN_80068044` no auxiliar -> delta = out_pos − pos_atual -> escrita direta em `puppet+0x90` via RSP -> rodar 0,35 s. Resultado: puppet **parado** em `(60,1,323)` nas 120 iteracoes; identidade intacta.

## 3. Experimento 2 — escrita em MEM2 e stub PPC (D)
- Escrita RSP direta em `puppet+0x90` (MEM2) **persiste**: readback `(9,8,7)` exato. A hipotese "MEM2 nao escreve via RSP" esta **refutada**.
- Stub PPC (`stfs f1/f2/f3, 0x90(r3)` + `blr`) executado pela CPU grava o delta, mas o readback foi `(1.94, 2.06, 2.19)` em vez dos `(1.5,2.5,3.5)` carregados — anomalia nao explicada (**P**; possivel sobrescrita por codigo do jogo entre o retorno e a leitura, ou conversao dos registradores).
- Com o delta entregue pelo stub a cada iteracao, o puppet **continua parado**: a hipotese de trabalho (H) e que o update do proprio puppet sobrescreve `+0x90` com seu delta (zero em idle) antes de o integrador consumir, na ordem intra-frame.

## 4. Conclusao
- Entregar delta escrevendo `+0x90` de fora, em ponto arbitrario do frame, **nao move o puppet (D)**.
- O proximo experimento correto e o watchpoint intercalado: ao parar na escrita do puppet em `+0x90`, substituir o valor pelo delta desejado e retomar — equivalente, em bancada, ao que uma cave em jogo faria no momento certo do frame.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
- Evidencia: `evidencias/experimento_delta_t90.json`.
