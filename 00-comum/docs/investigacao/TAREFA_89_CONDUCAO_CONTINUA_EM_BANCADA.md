# TAREFA 89 - CONDUCAO CONTINUA EM BANCADA (calc -> setter, em loop)

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `51446ab0`. **HEAD final:** o commit que publica este relatorio.
> Sessao dedicada autorizada. Escritas restritas ao auxiliar de teste e, na entrega, ao campo de posicao do puppet via setter nativo. Nenhuma cave/hook instalada. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 1. Procedimento (D)
Loop de 120 iteracoes sobre o auxiliar (sessao RSP unica):
`FUN_80068044(aux, vec) -> copiar out_pos p/ aux+4 -> FUN_800661E8(puppet, out_pos) -> rodar 0,35 s -> halt`.
Vetores por segmento: `(0,0,1)` x40, `(1,0,0)` x40, `(0,0,-1)` x40. Cada segmento remontou o auxiliar na posicao inicial do puppet (912... `z=323`), portanto cada segmento recomeca da origem — limitacao do desenho do experimento, nao do mecanismo.

## 2. Resultado (D)
- Segmento `(0,0,1)`: puppet `z 323 -> 652` em 40 iteracoes (~9,8 un/iteracao em regime).
- Segmento `(1,0,0)`: `z 323 -> 652`, `x 60 -> 54.3`.
- Segmento `(0,0,-1)`: identico ao primeiro em z (o sinal de entrada nao inverte o deslocamento nesta cena/yaw — mesma observacao da T87).
- Identidade do puppet `(5,1,1)` intacta ao final.
- Screenshot final: **tela roxa/vazia** — em `z=652` o puppet esta fora da geometria da casa; a camera perdeu a cena. O calculo nao aplica colisao de paredes (quem colide e o integrador `FUN_800629E8`/`FUN_80063D50`, nao exercitado aqui).
- Evidencia: `evidencias/experimento_continuo_t89.json`.

## 3. Conclusao e correcao de rota
- **Conducao continua por setter absoluto funciona numericamente (D)**, mas **nao e o caminho correto para locomocao continua**: teleportar a posicao a cada frame ignora colisao/terreno do integrador.
- O caminho correto a testar a seguir: entregar o **delta** (`candidata - posicao_atual`) em `puppet+0x90` e deixar `FUN_800625B8` integrar com `FUN_800629E8` (colisao) — o mesmo caminho que a resolucao de colisao ja usa (T82/T83).
- Direcao: `(0,0,±1)` produz o mesmo deslocamento nesta cena; a semantica dos sinais vem da base de camera (`DAT_803D1A64`) e do yaw — **P** para reproduzir direcoes arbitrarias.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 4. Limitacoes
- O puppet terminou fora da casa nesta sessao em memoria; o savestate em disco nao foi alterado.
- Nenhum mecanismo em jogo (cave/hook) foi instalado; o loop foi dirigido pelo debugger.
