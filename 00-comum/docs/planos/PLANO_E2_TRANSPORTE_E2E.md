# Plano E2 — Transporte real RFCP → endpoint → cave (B1)

> **Status:** pronto para executar; **requer autorização explícita nesta
> sessão** (AGENTS.md) — duas instâncias do projeto, escritas em memória via
> instaladores existentes. Não usar a instância pessoal de jogo do usuário.
> Evidências do que já está provado: `MAPA_DE_EVIDENCIAS.md` EV-05a/EV-05b.
> O que falta provar é **EV-05**: movimento remoto causal pelo caminho delta,
> com controle humano independente.

## Por que esta sessão é diferente das anteriores

| Tentativa | O que faltou | Como esta sessão responde |
|---|---|---|
| T94 | Boot: lado A pausado/tela verde, frame remoto fixo 14671 | Pré-condição dura 0: os **dois** jogos jogáveis com frame avançando antes de instalar qualquer cave |
| T96 | Tráfego aceito, zero movimento E2E observável; telemetria antiga sem consumo AUX | Registrar `conducao_mailbox.consumidos` (AUX+0x120) + delta publicado desde o início |
| T100 | Provou o modo **casa** (servo), não o delta | Rodar **só** `--conducao` (delta); registrar `sequencias_aplicadas` absolutas = 0 |
| T108 | Travessia automatizada; exterior misturou 398 correções absolutas; contador ≠ causalidade visual | Controle **humano** dos dois lados + captura de tela dos dois lados correlacionada aos logs |

## Pré-condições (todas verificáveis antes de escrever qualquer coisa)

0. **Preflight T95 limpo:** perfis, savestates, GDB, logs, portas (sem cave instalada).
1. Dois Dolphins (cópias temporárias dos perfis do projeto) **jogáveis**: frame
   local avançando nos dois (amostrar `0x80570FF4` duas vezes), controle
   confirmado nos dois (andar parado→andar em cada um).
2. Puppets slot 5 válidos nos dois lados (identidade completa das guardas atuais).
3. Instaladores com backup novo por processo (condução + pose), assinaturas conferidas.

## Roteiro (humano, ~3 min por lado)

1. P1 parado, P2 parado (10 s) — baseline de telemetria.
2. **P1 anda** em linha reta por 10 s; P2 observa. Captura de tela dos dois lados.
3. **P2 anda** em linha reta por 10 s; P1 observa. Capturas.
4. P1 gira 360° parado; P2 gira. Observa yaw/pose remotos.
5. Pausa total do controle de P1 por 5 s → puppet de P2 deve **parar** (timeout da cave).
6. Repete 2–3 uma vez. Encerrar pelos caminhos existentes (rollback/limpeza assistida).

## Evidência mínima para fechar EV-05

- Logs dos dois endpoints: pacotes aceitos, `conducao_mailbox.consumidos`
  avançando **durante** os trechos de caminhada e parado durante as pausas,
  **`sequencias_aplicadas` absolutas = 0** (caminho delta puro).
- Correlação temporal: deslocamento do puppet (leitura de `puppet+0x90`/posição
  autoritativa) defasado de forma consistente do input humano do outro lado.
- Capturas de tela dos dois lados nos trechos 2–3 mostrando o puppet se movendo.
- Identidade dos dois atores inalterada ao fim; limpeza dos três destinos confirmada.

## Critérios

- **E2 (mesma máquina) fecha** se os quatro itens acima forem satisfeitos com
  controle humano independente.
- **E2 (duas máquinas/LAN)** repete 2–5 com os endpoints em computadores
  distintos, registrando latência/jitter — critério separado no roadmap.
- Se a cave consumir (contador andar) mas o puppet **não** se mover na tela:
  hipótese de integração refutada na forma atual — registrar onde o delta se
  perde (stack snapshot vs. integrador) antes de qualquer nova cave.
- Se o boot falhar de novo: causa é ambiente/boot (T94), não transporte —
  registrar comando/PIDs/logs e parar, sem instalar cave.

## Fora de escopo

Motion remoto (T114b — agora que a T114a provou o mecanismo isolado),
travessia/ciclo de vida (T115), V2/epoch, autoridade de mundo.
