# TAREFA 79 - CORRECAO DA INTEGRACAO V2, EPOCH E DIAGNOSTICOS

> **CORRECAO (T80):** auditoria posterior removeu a dupla validacao do epoch em `drenar_datagramas`, exigiu epoch no modo V2, fixou a sessao esperada do RFP2 e ligou a geracao ao ator do slot LOCAL transmitido (nao ao puppet remoto). A V2 segue nao validada no Dolphin. Ver `TAREFA_80_AUDITORIA_FINAL_ENDPOINTS_V2.md`.

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `82347217`. **HEAD final:** o commit que publica este relatorio.
> **Exclusivamente offline:** nenhum Dolphin foi aberto; nenhuma ROM/savestate; nenhuma escrita na RAM; nenhuma cave/hook; nenhum cache JIT. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 1. P1 - RFP2: dois fragmentos, uma sequencia
### Defeito
`MarcaEpoch.aceitar` era chamada por datagrama: o fragmento 0 consumia a sequencia e o fragmento 1 era recusado como `duplicada`.

### Correcao
- `MarcaEpoch` foi separada em `avaliar(env)` (nao altera nada), `confirmar(env)` (atualiza a marca) e `aceitar(env)` (conveniencia).
- Novo `ReceptorPoseV2` (`endpoint_pose.py`) faz a validacao no nivel da POSE:
  - cada fragmento valida sessao, jogador, geracao de cena, geracao de ator;
  - os dois fragmentos precisam casar sessao, jogador, geracoes, sequencia e `ms`;
  - repeticao do mesmo fragmento -> `fragmento_repetido`;
  - fragmentos cruzados (mesma sequencia, identidade diferente) -> `fragmento_cruzado`, sem contaminar o pendente;
  - pose incompleta e descartada quando chega sequencia mais nova; sequencia anterior e recusada;
  - a marca d'agua (`confirmar`) so avanca quando a pose completa e remontada e validada.
- No `endpoint_pose`, a `ultima_seq` do validador V2 nao e mais atualizada fora do epoch.

### Testes (todos passando)
Fragmento 0->1, 1->0, repeticao de 0 e 1, geracoes/sessoes/timestamps diferentes, fragmento de ator anterior, pose completa duplicada, wraparound de sequencia e o caminho integrado `datagrama UDP -> validar_pacote_v2 -> epoch -> remontagem -> pose completa`.

## 2. P2 - RFCP V2 de ponta a ponta
### Modos explicitos
- **V1 (padrao):** `Receptor` usa `desempacotar` V1. Um datagrama V2 e recusado (`rejeitados["versao"]`) - nao ha aceitacao silenciosa sem as validacoes V2.
- **V2 (`--epoch-v2`):** `Receptor` usa `desempacotar_v2`; V1 gera erro de protocolo (`outro`) - sem downgrade silencioso. Exige `MarcaEpoch` e os dois endpoints em V2.

### Envio
`endpoint_coop` agora chama `pc.empacotar_v2(...)` quando `--epoch-v2` (antes chamava sempre `empacotar` V1). As geracoes vem de `RastreadorGeracoes`:
- cena mudou -> `geracao_cena +1` e `geracao_ator +1`;
- ponteiro do ator mudou (leitura valida e nao nula) -> `geracao_ator +1` (tratado como OUTRA instancia, conservador - nao como prova de reconstrucao);
- falha de leitura ou ator ilegivel -> estado invalido, **nenhum envio** V2 (contador `envios_bloqueados`); nunca envia zeros como identidade.

### Epoch antes da sequencia
`Receptor.aceitar` consulta `epoch.avaliar_campos()` ANTES de gravar `ultimo_seq` e so chama `confirmar_campos()` depois de todas as validacoes. Um pacote recusado por geracao nao consome a sequencia (teste: rejeitar geracao antiga com seq 11 e depois aceitar seq 11 da geracao atual).

### Testes
Dois receptores V1 compativeis; dois V2 enviando/recebendo; V2 recusado em modo V1; V1 recusado em modo V2; sessao divergente; geracao antiga rejeitada; geracao nova aceita; cena nova invalidando a anterior; reinicio de sessao; sequencia nao consumida; simulacao UDP bidirecional V1 e V2 (sockets locais, sem Dolphin).

## 3. P3 - maquina de ciclo de vida
- `aceita(geracao_ator, geracao_cena)` agora exige as DUAS geracoes: ausencia, tipo invalido ou divergencia recusam; so retorna True em `ALIVE` com ambas corretas.
- `erro()` invalida a geracao do ator em `ALIVE`, `SPAWN_PENDING` e `DESPAWN_PENDING` (nao so em `ALIVE`), limpa identidade/evidencia e leva a `ERROR_RECOVERY`.
- `recuperar()` nunca volta a `ALIVE`; exige nova identidade no proximo spawn.
- Testes: ambas corretas, cena/ator antigos, sem cena, erro nos tres estados, recuperacao + novo spawn, duas reconstrucoes, mensagem antiga apos recuperacao.

## 4. P4 - diagnosticos do monitor
- **UIA desatualizada:** `resolver_pausa(..., uia_desatualizado=True)` devolve `None`; o valor bruto continua no JSONL (`uia_estado_bruto`). Uma consulta vencida nunca classifica `PAUSADO`.
- **CPU desconhecida:** `classificar` recebe `cpu_fracao=None` (sem `or 0.0`) e devolve **`INDETERMINADO`** - nao `NUCLEO_BLOQUEADO`. `NUCLEO_BLOQUEADO` exige CPU medida e baixa; CPU alta medida gera `ATIVO_SEM_FRAME`; `PROCESSO_ENCERRADO` continua com prioridade.

## 5. P5 - documentacao
- README corrigido: a T76/T77 nao "protege a bridge"; o filtro epoch e experimental e o V1 de producao nao aplica geracoes.
- Distincao registrada nos documentos centrais: V1 estavel e atual; V2 implementada e testada em simulacao local; V2 **nao** validada no Dolphin; geracoes do remetente dependem de evidencia dinamica; a bridge so estara protegida quando o endpoint realmente enviar e exigir V2.

## 6. Validacao
- Suite completa: **972 passed** (referencia anterior: 941).
- `py_compile` nos arquivos alterados.
- Comunicacao UDP bidirecional simulada (RFCP V1/V2 e RFP2) com sockets locais, sem Dolphin.

## 7. Limitacoes e pendencias
- V2 nao foi executada em partida real: comportamento do Dolphin = **P**.
- A semantica das geracoes do remetente (cena/ator) precisa de validacao dinamica - o `RastreadorGeracoes` e conservador e testado offline.
- Reconstrucao/reutilizacao do slot 5 segue nao comprovada; `REUTILIZACAO_SLOT5_COMPROVADA = False`.
- O despawn modo 0 medido na T76 nao foi alterado.
