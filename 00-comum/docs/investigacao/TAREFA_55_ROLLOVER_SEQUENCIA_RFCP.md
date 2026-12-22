# TAREFA 55 — ROLLOVER DA SEQUÊNCIA RFCP
>
> 22/12/2026. Correção local/offline no receptor do protocolo Memory-Sync.
> Nenhum Dolphin foi aberto, conectado ou manipulado; nenhuma RAM/mailbox foi
> escrita. Sem commit/push.

## Problema

RFCP v1 transmite `seq` como `u32`. O produtor do endpoint incrementa e aplica
máscara `& 0xFFFFFFFF`, então a sequência passa de `0xFFFFFFFF` para `0` em
operação contínua. O receptor comparava numericamente `msg.seq <= ultimo_seq`,
o que rejeitaria todos os pacotes após esse rollover até reiniciar a sessão.

## Alteração

`protocolo_coop.py` agora compara sequências em aritmética modular u32:

- delta `(candidata - referencia) & 0xFFFFFFFF` entre `1` e `0x7FFFFFFF`:
  sequência nova;
- delta `0`, ou delta a partir de `0x80000000`: duplicata/antiga/ambígua,
  rejeitada como `ordem`.
- A primeira sequência continua sendo aceita sem referência anterior.
- Formato, tamanho RFCP (56 bytes), sessão, idade, jogador e regra de ordem
  existente não mudam.

A metade exata do espaço é intencionalmente ambígua e rejeitada. Esse critério
pressupõe que não há salto válido de 2^31 sequências ou mais entre pacotes
aceitos.

## Verificação offline

- `python -m pytest 00-comum/ferramentas/tests/test_protocolo_coop.py -q` —
  **16 passed**.
- `python -m py_compile 02-implementacao/C-dolphin/ponte-real/protocolo_coop.py`
  — OK.
- `python -m pytest 00-comum/ferramentas/tests -q` — **673 passed in 18.44s**.

Os testes cobrem `0xFFFFFFFE -> 0xFFFFFFFF -> 0 -> 1`, rejeição de duplicatas e
pacotes anteriores ao rollover, além do caso ambíguo de meia faixa. Isso prova
somente a lógica offline; a validação de rede/jogo com dois Dolphins permanece
pendente e requer autorização aplicável à execução dos endpoints, que escrevem
na mailbox2.

## Escopo de segurança

- `REUTILIZACAO_SLOT5_COMPROVADA` permanece `False`; bloqueios de `apply` sem
  alteração.
- Nenhum spawn/despawn e nenhuma escrita no jogo.
- Nenhuma mudança de protocolo ou configuração de endpoint.
