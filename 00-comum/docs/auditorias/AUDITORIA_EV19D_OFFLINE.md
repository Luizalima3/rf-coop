# Auditoria offline da EV-19d — 31/12/2026

> **Escopo.** Auditoria offline focada na EV-19d (travessia assíncrona M → F em
> cópias descartáveis do s04), conforme o plano de cinco itens: (1) bateria
> adversarial do verificador, (2) vínculo de PID em retiradas/reencontros/
> restaurações, (3) falha em um só lado barra a aprovação, (4) evidência
> sanitizada, (5) preparação da validação humana sem executá-la.
>
> **Não feito, por deliberação:** nenhuma execução no Dolphin, nenhuma leitura
> ou escrita de memória de jogo e nenhuma alteração no mecanismo de runtime
> (rotinas de escrita, cave, instaladores). Os testes offline não autorizam
> executar a rotina (regra 9 do AGENTS.md). O §9 registra, como decisão
> posterior da mesma data, o endurecimento offline do verificador e a mudança
> de logging para futuras sessões — sem tocar nas rotinas de runtime.
>
> Estado vigente: [ESTADO_CONSOLIDADO](../ESTADO_CONSOLIDADO.md) ·
> Mapa: [MAPA_DE_EVIDENCIAS](../MAPA_DE_EVIDENCIAS.md) ·
> Roadmap: [ROADMAP_DO_PRODUTO](../ROADMAP_DO_PRODUTO.md).

## 1. Reprodução do veredito a partir dos registros brutos (item A)

Os registros brutos da sessão `1798694480559011400` (PIDs 5696 e 27140)
permanecem **locais por decisão de repositório**: `.gitignore` cobre
`**/evidencias/**/*.jsonl`, `resumo_dupla.txt` e `retirada_*.json` (guarda de
publicação T105). A conclusão da EV-19d foi reproduzida offline a partir dos
arquivos locais:

- `travessia_m.verificar` **aceitou** a dupla a partir dos `lado0/lado1.jsonl`
  brutos: três retiradas por jogo (cenas 12→2→12), separação na ida e na volta,
  espera de relógio (P1 adiantado, diferença 45→3), dois reencontros com
  conferência cruzada de posições (≤ 40), controle restaurado nas duas etapas,
  reversão, `rollback_s04` e `fim` com PID correto e estado íntegro.
- Reprodução versionada: `python -m pytest tests/test_travessia_livre_m.py -k
  reproducao_local` (a partir de `00-comum/ferramentas`; o teste é ignorado no
  CI público porque os logs não existem lá).
- Resumo sanitizado com SHA-256 de cada arquivo bruto, contagens por tipo e o
  veredito: `00-comum/evidencias/t114b/1798694480559011400/auditoria_offline_20261231.json`.
  Quem tiver os logs locais pode conferir a integridade; quem só tem o
  repositório pode conferir código, testes e o resumo derivado.

**Sessões vizinhas (mesma noite, todas com `rede.manual=true`):**

| Sessão | Desfecho nos registros brutos |
|---|---|
| `1798692821372285100` | abortada pelas guardas: titularidade L1/L2/L3 indeterminada sem prova causal |
| `1798694099676470600` | `destinos ou horarios divergentes` — coerente com o mapa |
| `1798694272398432400` | `destino 2 nao estabilizou` — P2 saiu antes; sem criação sem P1 |
| `1798694480559011400` | **aceita pelo verificador** (esta auditoria) |
| `1798694880651158500` | `falha_reencontro` (BrokenBarrierError / `sem chamada para encerrar a etapa`); verificador rejeita: `P1 sem controle_restaurado` |
| `1798695147884777200` | fluxo completo, mas verificador rejeitou por movimento: `corrida sem tres poses coerentes` (P1) e `sem repouso ou restauracao do controle` (P2) |
| `1798695502068191800` | `falha_reencontro`: `PID divergente` nos dois lados; fluxo incompleto |

Duas correções de fato ao mapa de evidências:

1. A razão "controle negativo com slot ocupado" atribuída à sessão
   `1798694880651158500` **não foi confirmada** nos registros brutos: nenhuma
   sessão vizinha tem `retirada_observada` com `estado_slot != 0`; a rejeição
   observável é `falha_reencontro` antes de `controle_restaurado`.
2. O verificador **rejeita sessão real** (`1798695147884777200`), não apenas
   mutações sintéticas — bom sinal de que os critérios de movimento têm mordida.

## 2. Bateria adversarial do verificador (item B)

`00-comum/ferramentas/tests/test_travessia_livre_m.py` foi expandido de 6 para
**59 testes** (suíte completa: **2.055 passed, 0 failed** em 31/12/2026). A
bateria usa uma dupla sintética no formato dos registros reais, com **controle
positivo** (`test_controle_positivo_dupla_sintetica_aceita`) que prova a
bateria alcança as verificações mais profundas antes das mutações.

| Grupo | Casos | Resultado |
|---|---|---|
| Registro falso | 22 mutações: PID repetido/zero, baseline e criação de outro PID, criação sem avanço de quadro, slot ocupado na retirada, contadores vivos na retirada, jogador ausente, retirada de outro PID (backup/restaurada/observada), rollback de outra cópia, fim de outro PID/não íntegro, reversão de outra origem, reencontro desalinhado/cena errada, posição do parceiro > 40, separados com parceiro ativo/mesma cena, relógios distantes | todas recusadas com a mensagem esperada |
| Registro incompleto | remoção de cada um dos 15 tipos obrigatórios num só lado | recusada (`P<n> sem <tipo>` ou checagem correspondente) |
| Campo ausente | `pid` do boot, `cena` da retirada, `alinhado` do par_ativo | recusada — mas via `KeyError`, não `ValueError` (limitação L3) |
| Duplicados | lado inteiro duplicado; `fim` falso antes do real | recusados |
| Duplicados pós-consumo | `boot`/`rollback_s04`/`fim` extras com outro PID **depois** do consumo | **aceitos** — caracterização da limitação L2 (`test_lacuna_conhecida_duplicados_apos_consumo`) |
| Fora de ordem | restaurada/observada trocadas; reversão antes das retiradas finais; controle_restaurado de outra etapa; fim antes do rollback_s04; par_ativo antes de separados | todas recusadas |
| Falha em um lado | lado 2 sem `fim`; lado 0 desalinhado; três lados | sessão barrada em todos os casos |

## 3. Vínculo de PID (item 2)

Onde cada evento carrega PID e o que o verificador confere:

| Evento | Campo `pid` | Verificado? |
|---|---|---|
| `boot` | sim | sim — não nulo e distinto entre lados |
| `baseline04` / `criado04` | sim | sim — procedência (mesmo PID, quadro anterior à criação) |
| `retirada_backup/restaurada/observada` | sim | sim — PID **e** cena por etapa (12, 2, 12) |
| `rollback_s04` | sim | sim — `restauração de outra cópia` |
| `fim` | sim | sim — `estado final divergente` |
| `separados`, `relogios_proximos`, `par_ativo`, `controle_restaurado`, `reversao`, `motion_rx`, `conducao_rx`, `sonda_rx` | **não** | impossível — o campo não existe no registro |

Conferência nos dados reais da sessão aceita: os seis `retirada_*.json`
três por PID, cenas 12→2→12, `pid`/`cena` coincidem com os eventos
`retirada_backup` de cada lado, sem arquivo órfão e sem evento sem arquivo.
A sessão `1798695502068191800` mostra o runtime barrando `PID divergente`
durante a sessão — a vinculação dinâmica existe no mecanismo, mas os eventos de
reencontro não a transportam para o registro.

**Limitação L1:** o reencontro (`par_ativo`) e a separação (`separados`) não
são vinculados a PID pelo verificador; o vínculo depende do arquivamento por
lado (cada `ladoN.jsonl` vem de um processo) e da conferência cruzada de
posições (≤ 40) entre os dois lados. Recomendação (não executada): registrar
`pid` nos pontos de log de `item_reencontro.py` (`separados`, `par_ativo`,
`controle_restaurado`) — vale só para futuras sessões; a sessão aceita não pode
ser retro-editada.

## 4. Falha em um só lado (item 3)

`verificar` consome os dois lados em sequência e qualquer exceção propaga —
testado com falha no lado 1 e no lado 0, incluindo o caso em que a posição
cruzada exige reencontros dos dois lados (um lado sozinho não aprova a sessão).
A garantia desejada está coberta por teste.

## 5. Limitações e lacunas registradas

- **L1** — `par_ativo`/`separados`/`controle_restaurado`/`relogios_proximos`
  sem PID (§3).
- **L2** — duplicados de eventos **após** o consumo são ignorados; um `fim`
  contraditório no fim do arquivo não barra a sessão (characterizado por teste).
- **L3** — campo obrigatório ausente lança `KeyError`/`TypeError`, não
  `ValueError`: recusa sem graciosidade.
- **L4** — proximidade de relógio só é conferida no reencontro de ida
  (etapa 0); o reencontro de volta não tem verificação de relógio no
  `verificar` (a sessão real tem um `relogios_proximos` por lado, coerente com
  o verificador; se a volta precisa de checagem é decisão de desenho do
  mecanismo).
- **L5** — mensagens de falha de reencontro/posição não identificam o lado.
- **M1 (autodeclaração da evidência)** — os registros **não autodeclarão o modo
  da rota**: `rede.manual=true` vem de `--teclado`, que `--reencontro-m`
  exige tanto na rota D (`--prova-m-automatica`, roteiro de teclas sintético)
  quanto na F (teclado humano); nenhum campo registra qual das duas foi usada.
  O rótulo "dupla automática" da sessão aceita vem do registro de execução
  (commit `a70f356c`), não dos logs; é consistente com a espera de relógio só
  em P1 (adiantada, 45→3), mas não verificável independentemente a partir dos
  registros. Recomendação: registrar o modo (`teste`/`sintetico`) no evento
  `rede` nas próximas sessões.

Nenhuma limitação acima mudou o verificador nesta tarefa: endurecê-lo exigiria
revalidar a sessão aceita e registrar a mudança no mapa de evidências.

## 6. Evidência sanitizada (item 4)

`00-comum/evidencias/t114b/1798694480559011400/auditoria_offline_20261231.json`
(derivado, versionável): SHA-256 e tamanho de cada arquivo bruto, contagem de
eventos por tipo, PIDs, veredito, vinculação das retiradas, limitações L1–L5/M1
e o desfecho das sessões vizinhas. Os logs brutos **não** foram versionados
(decisão T105 vigente); o resumo não contém séries temporais, posições nem
dados de memória.

## 7. Validação humana preparada, não executada (item 5)

Plano em [`planos/PLANO_EV19D_PROVA_HUMANA.md`](../planos/PLANO_EV19D_PROVA_HUMANA.md):
pré-requisitos, procedimento da rota F (P1 setas, P2 I/J/K/L), critérios por
etapa (o que observar e registrar, compensando L1 com anotação manual de PID),
veredito (verificador + critérios humanos) e o que o plano **não** autoriza.
A execução exige autorização explícita na sessão corrente (regras 9, 10 e 15
do AGENTS.md).

## 8. Conclusão

A EV-19d automática permanece **aceita e agora reproduzível offline a partir
dos registros brutos locais**, com bateria adversarial que cobre registros
falsos, incompletos, duplicados, fora de ordem, vínculo de PID e falha em um só
lado. As lacunas encontradas (L1–L5, M1) são de registro e de robustez do
verificador — nenhuma invalida a demonstração automática, e todas estão
registradas para decisão. A prova continua **sem controle humano comprovado**:
essa é a próxima ação do E4, preparada no plano do §7.

## 9. Addendum — endurecimento executado na mesma data (decisão delegada)

Após o §8, a decisão de endurecer o verificador e o logging foi delegada e
executada offline (novamente sem Dolphin e sem memória de jogo). As linhas
§2–§5 descrevem o estado **auditado**; este addendum registra o que mudou em
seguida:

- **Verificador** (`travessia_m.py::verificar`, classe C):
  - **L2 fechada** — os oito eventos singulares (`boot`, `baseline04`,
    `criado04`, `rollback_ok`, `protegido`, `reversao`, `rollback_s04`, `fim`)
    precisam aparecer exatamente uma vez por lado; duplicados após o consumo
    são recusados. Repetições legítimas (`pausa`, `trajeto` etc.) continuam
    permitidas.
  - **L5 fechada** — mensagens de falha por lado identificam P1/P2.
  - **PID retrocompatível** — `separados`, `relogios_proximos`, `par_ativo` e
    `controle_restaurado` são conferidos **quando** o registro traz `pid`;
    registros antigos (incluída a sessão aceita) não são afetados.
  - **L3 e L4 permanecem** abertas, como registradas no §5.
- **Logging para futuras sessões** (fecha L1/M1 *apenas* daqui em diante; a
  sessão aceita não é retroeditável):
  - `pid` em `separados` e `par_ativo` (`item_reencontro.py`) e em
    `controle_restaurado`;
  - `teste` no evento `rede` (`dupla_motion_s05.py`): `true` distingue a rota D
    (roteiro sintético) da F (teclado humano), que `manual` não distingue.
- **Revalidação:** a sessão `1798694480559011400` continua **aceita** pelo
  verificador endurecido (teste `reproducao_local`); o teste de
  characterização L2 virou teste de recusa parametrizado (8 tipos) e foram
  adicionados testes de PID presente/ausente e de formato novo.
  `test_travessia_livre_m.py`: **72 testes**; suíte completa: **2.068 passed,
  0 failed** (31/12/2026). `py_compile` limpo nos quatro arquivos alterados.
- **Digest** regenerado com os limites atualizados (L2/L5 fechadas, L1/M1
  históricas nesta sessão, L3/L4 abertas); hashes dos brutos inalterados.
- **Documentos:** ESTADO_CONSOLIDADO, MAPA_DE_EVIDENCIAS (linha EV-19d),
  ROADMAP (seção EV-19d) e o plano de prova humana (§2/§3/§4) refletem o
  estado pós-endurecimento.

Ressalva: o endurecimento é classe **C (offline)** — prova lógica do
verificador, não evidência nova no jogo. A sessão aceita continua sustentada
pelos registros brutos locais + digest com hashes.

## 10. Addendum — sessão autônoma no mesmo dia: formato novo de evidência em execução

O usuário autorizou a execução e a delegou de forma autônoma. A prova humana
em si (classe P) exige dois operadores reais nos teclados e **não pode ser
produzida de forma autônoma** — input sintético rotulado como controle humano
fabricaria evidência (regra 1 do AGENTS.md). O máximo autônomo válido foi
executado: **sessão completa do mesmo mecanismo da rota F, na rota D (roteiro
sintético autodeclarado)**, com o verificador endurecido e o logging novo.

- **Sessão** `1798708559320863700` (PIDs 33956 e 10612), iniciada às
  06:16:00 por `dupla_motion_s05.py` com os mesmos flags do lançador F mais
  `--prova-m-automatica`. Preflight somente-leitura antes de iniciar:
  Dolphin/ROM presentes, nenhuma instância em execução, hashes do s04/s05
  corretos, `keystone` disponível.
- **Ciclo completo**: três retiradas por jogo (12→2→12), separação na ida e
  na volta, espera de relógio, reencontros nos dois destinos, controle
  restaurado nas duas etapas, reversão `saida_m`, `rollback_s04`, `fim`
  íntegro e s05 intacto. Nenhum Dolphin deixou de rodar depois; a memória foi
  restaurada pela própria sessão (backups em `evidencias/controller_v2/`,
  locais por gitignore).
- **Veredito**: `travessia_m.verificar` endurecido **aceitou** — duas vezes:
  pelo lançador ao fim (sem exceção) e de forma independente (comando do §5
  do plano → `ACEITO`). Reprodução versionada:
  `test_reproducao_local_da_sessao_formato_novo` (afirma `rede.teste=true` e
  `pid` correto em `separados`/`par_ativo`/`controle_restaurado`).
- **Formato novo de evidência em execução real**: `pid` presente nos três
  eventos de reencontro (L1 fechada nesta sessão — o verificador endurecido
  conferiu cada um) e `teste=true` no evento `rede` (M1 fechada — a rota
  sintética agora se autodeclara nos registros).
- **Movimento** (resumo da dupla): medianas P1 15,5/19,5 e P2 19,5/19,5
  unidades (limite 40), ângulos 0°, inícios e fins em zero (exterior de P2
  terminou em 19,5). Teste de menu segue pendente nesta rota, como nas
  sessões anteriores; a validação completa da casa também.
- **Resumo sanitizado**: `auditoria_offline_20261231.json` na pasta da
  sessão (hashes SHA-256 dos brutos, contagens, modo, veredito). Os logs
  brutos seguem locais (decisão T105).
- **Classificação honesta**: continua sendo uma sessão **D** (roteiro
  sintético, `teste=true`). A prova humana (P) permanece pendente de dois
  operadores reais — plano e Anexo A prontos. O valor da sessão é validar o
  pipeline ponta a ponta **sem intervenção manual** (lançador → mecanismo →
  logging novo → verificador endurecido → digest), que é exatamente o que a
  prova humana usará.
- Testes: 73 no arquivo; suíte completa **2.069 passed, 0 failed**
  (31/12/2026).

## 11. Addendum — L3 parcial e integração com a série EV-19d-F (31/12/2026, tarde)

Continuação offline pedida pelo usuário ("veja o último commit e continue
dali, sem abrir o Dolphin"). O último commit do repositório ao retomar não
era mais o §10: duas entregas paralelas (`78177844`, `f37a830c`) construíram
a série **EV-19d-F** — ficha de verificação (`verificacao_f.txt`, fora do
Git), `verificar_partida` (vincula registros ao modo efetivamente iniciado:
`teste` tem de coincidir com a rota chamada, `pid` obrigatório nos reencontros
para registros novos, sessão/bind/peer trocados entre os lados),
diagnóstico de movimento na casa (`MovimentoCasa`), `diagnostico_p2.py`
(aproximação protegida, corrida simultânea, contato) e as sessões F1–F6
correspondentes. O lançador passou a chamar `fechar_partida` no lugar do
`verificar` direto. CI de `f37a830c`: verde.

Sobre essa base, esta sessão fez:

- **L3 parcialmente fechada** (`travessia_m.py`, classe C): `_campo` e
  acessores padronizados no `verificar` — campo ausente agora recusa com
  `ValueError` identificando registro e campo, em vez de `KeyError`/
  `TypeError`; evento malformado (não-dict ou sem `tipo`) é recusado na
  varredura inicial do lado; `conferir` valida a forma do estado da retirada
  antes dos valores; posição de reencontro não numérica recusa com
  `ValueError`. **Escopo residual**: amostras de `motion_rx`/`conducao_rx`/
  `sonda_rx` continuam sob o `conferir_controle_m` compartilhado (usado pela
  rota M inteira — não alterado); na ficha, `fechar_partida` já captura
  qualquer exceção e a registra sem falhar.
- **L4 permanece aberta** (relógio só no reencontro de ida) — decisão de
  desenho do mecanismo, não do verificador.
- **Testes**: `test_verificador_rejeita_campo_ausente_com_mensagem_padronizada`
  (6 casos, recusa estrita) e `test_verificador_rejeita_evento_malformado`;
  arquivo em **89 testes** (77 desta frente + 12 da série F); suíte completa
  **2.104 passed, 0 failed** (31/12/2026). As duas reproduções locais
  (sessões `1798694480559011400` e `1798708559320863700`) continuam aceitas
  pelo verificador na combinação endurecido + série F.
- **Digests regenerados** com o estado L3 (hashes dos brutos inalterados,
  conferidos um a um).
- **Varredura de consistência documental** (a classe de problema apontada pelo
  usuário): `INDICE_CONTINUIDADE_IA.md` dizia que retorno/repetição "não
  demonstrados" (ultrapassado desde EV-19b/c/d) — atualizado; ROADMAP E6
  citava a suíte "atual" de 1.953 (30/12) — atualizado para 2.104 com a
  referência anterior datada; contagens de ESTADO/plano alinhadas. Blocos
  históricos datados (EV-143/144, investigações antigas) mantidos como estão.
- **Sem alteração** no mecanismo de runtime da série F (aproximação, corrida,
  contato, ficha) nem nas entregas paralelas; nenhuma execução no Dolphin.

## 12. Addendum — residual L3 e O5 fechados; L4 analisada (31/12/2026, tarde)

Continuação offline pedida ("siga sem usar o dolphin").

- **Residual L3 fechado na rota da travessia**: a chamada ao
  `conferir_controle_m` compartilhado dentro de `verificar` passou pelo
  invólucro `_controle_gracioso` — campo ausente em amostra de
  `motion_rx`/`conducao_rx`/`sonda_rx` recusa com `ValueError` identificando
  o campo (antes: `KeyError` cru), e erro de tipo vira `ValueError`. O módulo
  compartilhado `verificar_retorno.py` **não foi alterado** (serve às rotas
  EV-19b/c). Detalhe descoberto no caminho: `pose` só é consumido nas
  amostras de corrida (`motion=12`) — amostra de repouso sem `pose` não é
  lida e não pode ser recusada por ele (o teste usa a amostra correta).
- **O5 fechado** (observação da auditoria da série F): `verificar_partida`
  recebeu as guardas de lado vazio e de evento malformado — mesma classe de
  recusa padronizada do `verificar`.
- **Testes**: +5 (amostras incompletas ×3, malformado, lado vazio); arquivo
  em **102 testes**; suíte completa **2.117 passed, 0 failed** (31/12/2026).
  As duas reproduções locais continuam aceitas pelo verificador na combinação
  final.
- **L4 analisada — mantida aberta como decisão registrada, sem mudança**:
  a pergunta é se o verificador deve exigir relógios próximos também no
  reencontro de **volta** (casa). Evidência dos registros aceitos:
  (a) o mecanismo só alinha relógio na ida — `alinhar_hora` é chamado para a
  etapa 1 e recusa cena ≠ 2; há um `relogios_proximos` por lado, e ambas as
  sessões aceitas (`1798694480559011400`, `1798708559320863700`) completaram
  o reencontro de volta sem alinhamento; (b) o tempo para na casa (o próprio
  ESTADO registra que atrasos grandes na volta podem impedir a criação
  *porque* o tempo para) — a janela de divergência na volta é limitada pela
  transição de cena; (c) nenhuma falha registrada correlaciona relógio com
  reencontro de volta (as `falha_reencontro` existentes são barreira,
  destino, PID e movimento). **Conclusão: sem evidência que motive o
  requisito novo; o verificador atual está alinhado ao mecanismo.** Se uma
  falha futura de criação na volta correlacionar com relógio, reavaliar — o
  caminho seria o mecanismo alinhar na volta (exigiria mudar `alinhar_hora`,
  que hoje recusa cena ≠ 2), com nova sessão e nova evidência. Nenhuma
  mudança de código ou de critério foi feita.
- Digests das duas sessões regenerados com o estado final de L3/L4.
