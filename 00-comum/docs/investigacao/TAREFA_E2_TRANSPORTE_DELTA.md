# E2 — Transporte delta ponta a ponta (sessão automatizada)

**Resultado (26/12/2026): PASS no ensaio da casa** — evidências em
`00-comum/evidencias/ponte/casa_c2a109e5afe4/` (`resultado.json`, logs dos
dois endpoints). Execução via `jogar_casa.py --teste` (duas cópias temporárias
dos perfis dolphin2/dolphin3, caves de condução+pose instaladas pelos
instaladores existentes, endpoints `--conducao --casa` a 60 Hz).

## O que esta sessão prova (D)

| Verificação do ensaio | Resultado |
|---|---|
| Identidade dos atores (todos os registros) | OK nos dois lados |
| Janelas inicial/retomada/estável: correlação X remota×puppet (`real_84`) | **0,9955 – 0,9992** |
| Erro de posição (compensado ±75): p95 | **3,07 – 4,15** unidades |
| Deltas consumidos pela cave (`AUX+0x120`) | **835 e 847** |
| Sequências absolutas aplicadas (`sequencias_aplicadas`) | **0 nos dois lados** — caminho delta puro, sem máscara de correção absoluta |
| Timeout no corte de rede do relay (13–15 s): validade desligada, contador e cópias de pose congelados | OK; retomada sem intervenção |
| Rede adversa injetada pelo relay | 72 perdidos + 39 invertidos + corte de 64/65 pacotes por lado, absorvidos |
| Saves dos perfis | hashes antes/depois **idênticos** |
| Limpeza ao encerrar (pose/aux/mailbox2) | confirmada nos dois endpoints |

Cadeia causal coberta: posição autoritativa do jogador local → RFCP →
endpoint do outro lado deriva delta (clamp ±5, validity-last) → cave integra
uma vez por sequência → posição real do puppet (`real_84`) acompanha a
posição remota com correlação ≥ 0,9955 nas três janelas.

## O que esta sessão NÃO prova

- **Controle humano independente:** os analógicos foram automáticos (ensaio).
  A confirmação com duas pessoas jogando (modo interativo do `jogar_casa.py`)
  segue pendente — é o passo humano da E2, não uma repetição do automatizado.
- **LAN entre dois computadores:** tudo em loopback, mesma máquina.
- **Causalidade visual por captura de tela:** a evidência é telemetria +
  campo `real_84` do puppet; não há screenshot correlacionado nesta sessão.
- Qualquer coisa além da casa (transições T115) ou além de posição/pose
  (motion remoto é a T114b).

## Relação com as lacunas anteriores

- T94 (boot/tela verde): não ocorreu — preflight limpo (1 aviso conhecido de
  porta GDB compartilhada nos perfis-base, resolvido pelas cópias temporárias
  do lançador), frames avançando dos dois lados.
- T96 (sem movimento E2E observável): superado nesta sessão para o caminho
  automatizado — consumo e movimento registrados com a telemetria atual.
- T100 (modo casa/servo): esta sessão usa **só** o delta (`--conducao`),
  com zero sequências absolutas — caminho de produção da ponte atual.
- T108 (contador em travessia automatizada): aqui o contador vem acompanhado
  de correlação de posição real do puppet nas três janelas e de retomada
  pós-timeout, sem correções absolutas.

## Classificação resultante

- **EV-05c (novo, D):** E2E delta automatizado RFCP→endpoint→cave entre dois
  Dolphins, mesma máquina, sob perda/reordenação/corte injetados.
- **EV-05 (humano, P):** controle independente por duas pessoas no modo
  interativo — próximo passo humano, curto, com o mesmo plano.
- **EV-05-LAN (P):** dois computadores.
