# TAREFA 80 - AUDITORIA FINAL DOS ENDPOINTS V2, IDENTIDADE DO ATOR E TELEMETRIA

> Nota T81: a auditoria abaixo documenta a conclusao pretendida em T80; a inspecao corretiva detectou que RFCP em `endpoint_coop.py` ainda usava o ponteiro do puppet slot 5 como origem da geracao. A correcao e seu contrato estao registrados em `TAREFA_81_CORRECAO_IDENTIDADE_ORIGEM_RFCP_E_GUARDAS_V2.md`; nao considerar a afirmacao da secao 3 como prova de implementacao antes da T81.

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `0689e496`. **HEAD final:** o commit que publica este relatorio.
> **Exclusivamente offline:** nenhum Dolphin/ROM/savestate; nenhuma escrita na RAM; nenhuma cave/hook; nenhum cache JIT. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 1. P1 - dupla validacao do epoch removida
- `drenar_datagramas()` nao recebe mais `marca` e nao revalida o epoch: a responsabilidade unica e do `Receptor` (`avaliar_campos` -> validacoes -> `confirmar_campos`).
- Teste integrado do caminho de producao (`socket UDP -> origem -> Receptor V2 com epoch -> drenar_datagramas -> remoto/metricas`): pacote valido incrementa `aceitos`, `remoto()` fica preenchido e **nao** aparece em `rejeitados`; um duplicado REAL na segunda recepcao e rejeitado (`duplicada = 1`).

## 2. P2 - API RFCP fail-closed
- `Receptor(modo="v2")` sem `epoch` -> `ProtocoloErro` na inicializacao.
- `modo="v1"` com `epoch` -> `ProtocoloErro` (mantido).
- V1 sem epoch e V2 com epoch: permitidos. V1 permanece o padrao.
- **Contrato de sessao:** reinicio de processo exige sessao NOVA. Reutilizar a mesma sessao com sequencia reiniciada e recusado como `ordem` (nao ha reset silencioso); o teste cobre isso e a aceitacao com sessao nova.
- Testes: V2 sem/com epoch, V1 sem/com epoch, geracao atual x anterior, pacote rejeitado nao consome sequencia.

## 3. P3 - geracao do ator transmitido
- O endpoint usa o ator do **slot local efetivamente selecionado** (`POOL + slot*4`), o mesmo de `_ler_pos`/yaw - nao o puppet remoto do slot 5.
- Antes de ler pose/yaw: identidade do slot (ponteiro, vtable, classe, raiz, flag, ids, estado do bloco) + base de entradas; depois da leitura: releitura do ponteiro/base para garantir que pose e yaw sao da MESMA instancia.
- `meta_ctr["coerente"]` NAO e usado como prova de cena/ponteiro (so os contadores).
- Identidade ilegivel/inconsistente -> envio V2 bloqueado (`bloqueados`), nunca zeros.
- O puppet do slot 5 continua validado separadamente como DESTINO da aplicacao.
- **Reuso no mesmo endereco:** `RastreadorGeracoes` observa ponteiro, vtable, classe, raiz, ids, estado do bloco e flag `+0x260` (1->0->1). Mudancas incrementam a geracao; sem sinal de ciclo de vida a continuidade fica `"presumida"` (`confiavel: False`). **Nao se afirma** deteccao de toda reutilizacao: destruir e reconstruir no mesmo endereco sem nenhum campo observado mudar NAO e demonstrável.

## 4. P4 - sessao esperada do RFP2
- `--v2` exige `--sessao-id` (erro de configuracao antes de conectar ao Dolphin).
- A sessao esperada e `sha256(sessao_id)[:16]`, comparada em CADA fragmento antes de tocar no pendente; a primeira sessao arbitraria nao e aceita.
- Testes: sessao correta, sessao divergente sem contaminar o pendente, mudanca de sessao no meio da pose, sessao antiga, CLI sem sessao.
- Teste UDP corrigido: guarda o endereco real de `recvfrom()`, valida IP e porta do peer; testes com porta/IP incorretos.

## 5. P5 - leitura de pose de ator antigo
- `avaliar_origem()` revalida a origem a cada envio e usa a base recomputada do ator atual (nao `base_j` antigo).
- `destino_valido()` revalida o puppet antes de aplicar pose/yaw (inclusive no buffer de interpolacao). Mudanca de puppet/raiz/base -> mailbox DESATIVADA, pose zerada, transmissao interrompida e backup restaurado no `finally` (sem re-hook por suposicao).
- Nao se aplica pose valida ao objeto errado: o endpoint aborta com seguranca.

## 6. P6 - monitor
- O JSON bruto da UIA e preservado no registro (`uia_estado_bruto`), mesmo quando a consulta esta vencida (`uia_estado = None`).
- Prioridade do veredito: `PROCESSO_ENCERRADO` -> `TRAVADO_SO` (classe de janela sem resposta) -> `NUCLEO_BLOQUEADO` (CPU medida e baixa) -> `PAUSADO` (UIA explicita e atual) -> `TRANSICAO_LENTA` (retomou) -> `EM_ANDAMENTO` **somente com `ATIVO_SEM_FRAME` medido**; caso contrario `INDETERMINADO`.

## 7. P7 - testes integrados
- RFCP: caminho de producao via `drenar_datagramas`, V1, V2, sessao divergente, geracao antiga/nova, duplicada, fora de ordem, reinicio de sessao, dupla validacao e telemetria.
- RFP2: UDP real com origem validada, duas ordens, repeticao, cruzados, sessao divergente, origem divergente, ator antigo, pose duplicada, wraparound, falha de identidade.
- Rastreador: ator valido, ponteiro/cena diferentes, leitura incoerente, perda temporaria, reconstrucao no mesmo endereco com sinal (campos mudando; flag 1->0->1) e ausencia de sinal (`presumida`, nao confiavel).
- Suite completa: **988 passed** (referencia anterior: 972).

## 8. Fatos, hipoteses e pendencias
- **C:** contra-cheques de origem/destino; dupla validacao removida; modo V2 exige epoch; sessao RFP2 explicita; geracao associada ao slot local; prioridade do veredito.
- **H:** comportamento do Dolphin em partida real.
- **P:** V2 no Dolphin; semantica dinamica das geracoes; deteccao de reuso no mesmo endereco sem sinal observavel; reconstrucao/reutilizacao do slot 5.
- V1 de producao continua sem geracoes; a bridge so estara protegida quando o endpoint efetivamente enviar e exigir V2.
