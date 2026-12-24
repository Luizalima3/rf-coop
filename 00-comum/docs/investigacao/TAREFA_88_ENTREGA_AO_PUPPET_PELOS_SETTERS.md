# TAREFA 88 - ENTREGA DA POSICAO CANDIDATA AO PUPPET PELOS SETTERS NATIVOS

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `83652ed4`. **HEAD final:** o commit que publica este relatorio.
> Sessao dedicada autorizada. Escritas em RAM restritas ao objeto auxiliar de teste (`0x8040D200`) e, na entrega, aos campos do puppet via setters nativos. Nenhuma cave/hook instalada. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 1. Procedimento (D)
1. Stub GDB em sessao unica; puppet localizado (`0x929E8CE0`, posicao `(60,1,323)`, yaw `0`, identidade `(5,1,1)`).
2. Auxiliar montado como na T87; `FUN_80068044` chamado 30x com vetor `(0,0,1)`, retroalimentando a propria saida: candidata `(60, 1, 554.5)`, yaw `0`.
3. Entrega: `FUN_800661E8(puppet, &candidata)` via registradores (PC/LR/sentinela), depois `FUN_8005D1BC(puppet, yaw)` com o yaw em `f1`.
4. Jogo retomado por 6 s e relido com o core parado.

## 2. Resultado (D)
- Logo apos o setter de posicao: puppet em `(60, 1, 554.5)` — a candidata foi aplicada.
- Setter de yaw executou (retorno na sentinela); yaw permaneceu `0` (o candidato ja era 0).
- Apos 6 s rodando: puppet **permanece** em `(60, 1, 554.5)` — o integrador nao puxa de volta (delta zero soma zero).
- Identidade do puppet antes/depois: `(5, 1, 1)` **inalterada** nos dois momentos.
- Evidencia: `evidencias/experimento_entrega_t88.json`.

## 3. Conclusoes
- **Entrega funciona (D)**: calcular no auxiliar + aplicar pelos setters move o puppet PC00N para a posicao candidata, sem tocar nos campos de identidade.
- **Pendente**: conducao continua por rede (repetir calculo+entrega a cada frame exige mecanismo em jogo — cave/hook — nao instalado aqui); equivalencia fina vetor->deslocamento comparada ao jogador local; colisao/terreno no destino.
- O deslocamento no experimento foi um salto unico de ~231 unidades em z (30 frames de calculo de uma vez), nao locomocao continua.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False** (despawn/reconstrucao nao medidos).

## 4. Limitacoes
- A posicao final `(60,1,554.5)` pode estar fora da area util da casa; nao foi validado visualmente.
- O savestate em disco nao foi alterado; o estado vive apenas nesta sessao em memoria.
