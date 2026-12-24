# TAREFA 94 — TENTATIVA E2E DA REDE COM A CAVE E BLOQUEIO DE INICIALIZAÇÃO

> Data: 24/12/2026. Natureza: auditoria documental e de arquivos da tentativa ponta-a-ponta pós-T93.
> Legenda: D = medido/registrado dinamicamente; O = conferido offline no checkout; H = hipótese; P = pendente; R = refutado.
> **Nenhum Dolphin foi iniciado, parado ou alterado nesta auditoria; nenhuma escrita em RAM, savestate, ROM, perfil ou configuração foi feita.**

## 1. Objetivo e resultado

A T93 integrou a mailbox delta ao endpoint, mas sua evidência é de uma instância com driver simulando o produtor RFCP. A tentativa seguinte pretendia comprovar dois Dolphins reais com o encadeamento:

`jogador A -> RFCP -> endpoint B --conducao -> AUX -> cave T92/T93 -> integrador -> puppet B`.

**Resultado da tentativa: bloqueada antes de exercício do caminho completo.** O relato operacional recebido indica que o primeiro Dolphin ficou pausado no frame 14671, depois a alternativa com `dolphin3` abriu tela verde e não se conseguiu chegar a uma instância jogável para o teste. Não há captura de RAM, logs de endpoint ou evidência de movimento que demonstre a cadeia em dois Dolphins. Portanto, não promover a T93 para “E2E validada”; ela segue como **D em uma instância + driver de mailbox / P em dois Dolphins**.

## 2. Auditoria local do que ficou disponível (O)

- `TAREFA_93_INTEGRACAO_REDE_CAVE.md` registra explicitamente que o teste foi de uma instância e que RFCP real → endpoint → mailbox em dois Dolphins ficou pendente.
- `endpoint_avatar.py` repassa `--conducao` somente ao endpoint de posição e ainda exige `--sessao-id`; o canal de pose é um subprocesso separado. A arquitetura de processos não demonstra que o processo chegou a iniciar durante a tentativa.
- A cave do instalador exige uma instalação manual, um puppet PC00N vivo e válido no slot 5 e limpeza de JIT para ativação. A evidência T93 registra rollback e relançamento limpo após a prova de uma instância; não se deve presumir que a cave ainda esteja instalada.
- Os perfis `dolphin2` e `dolphin3` contêm `RUFEMV.s04` e `.s05` com tamanhos idênticos (s04: 29.703.311 B; s05: 30.459.606 B), compatível com a cópia relatada. Isso não prova compatibilidade do savestate com a sessão nem que ele tenha sido carregado corretamente.
- O `Dolphin.ini` local dos dois perfis contém `GDBPort = 2159`; a opção `GDBStubEnabled` não aparece no arquivo dolphin3. Não há processo Dolphin ativo nem listener nas portas 40150, 40151 ou 2159 no momento da auditoria.
- O `dolphin.log` do perfil dolphin3 está vazio (0 bytes; timestamp 01:10) e não há captura de tela da tentativa registrada em `00-comum/evidencias`. Assim, o arquivo disponível não contém diagnóstico da tela verde nem confirma o comando exato usado no boot.
- `PROCEDIMENTO_ABERTURA_DOLPHIN.md` documenta um procedimento de boot que funciona e alerta que `-s` sem ROM abre uma janela de render verde, que boot sem `-b` não carrega o savestate, e que esta build pode iniciar pausada quando o GDB está habilitado. A receita validada ali é específica ao perfil e ao savestate descritos; ela não deve ser extrapolada como teste já executado para dolphin3.

## 3. Hipóteses operacionais — não conclusões

1. **H — combinação de argumentos de boot/savestate:** tela verde é compatível com o caso histórico `-s` sem ROM ou boot sem `-b`. É preciso recuperar a linha de comando literal e comparar com o procedimento validado antes de mudar arquivos.
2. **H — conflito do stub GDB:** os perfis dolphin2/dolphin3 apontam para a mesma porta 2159. Se duas instâncias iniciarem com o stub efetivamente habilitado, a porta compartilhada pode impedir a segunda sessão. O INI sozinho não demonstra que o stub estava habilitado nem que essa foi a causa.
3. **H — estado de execução não preparado:** um processo parado ou sem puppet válido não serve para teste E2E; o frame congelado em 14671 indica que o lado A não estava efetivamente executando durante a interação, segundo o relato.
4. **P — causa raiz da tela verde:** sem log não vazio, screenshot anexado, PID/linha de comando e observação do frame, não é possível escolher entre flags, savestate, renderer, boot interrompido ou outra causa.

Não limpar caches, alterar INIs, clonar perfis novamente, trocar portas, reiniciar emuladores ou manipular savestates com base apenas nessas hipóteses. A tarefa não encontrou evidência para atribuir o bloqueio ao código T93.

## 4. Estado funcional preservado

| Marco | Classificação após esta tentativa |
|---|---|
| Movimento contínuo no update nativo com entrada fixa | D (T92) |
| Mailbox delta + timeout em uma instância usando driver | D (T93) |
| Identidade do puppet preservada durante o teste de uma instância | D (T93) |
| RFCP real → cave → movimento, com dois Dolphins | **P — não demonstrado** |
| Posição absoluta antiga e cave delta sem disputa no teste T93 | D para o caminho `--conducao` conforme relatório T93; não revalidado nesta tentativa |
| Colisão em trajetórias/obstáculos variados | P; parar em parede está descrito em T93, mas trajetórias longas não foram ensaiadas |
| Reutilização segura do slot 5 / multiplayer jogável | Não comprovado |

## 5. Próximo experimento mínimo e seguro

Antes de reabrir a tentativa E2E:

1. Registrar sem alterações: executável, linha de comando completa de cada PID, perfil/user-dir, savestate, modo de CPU, `GDBStubEnabled`, `GDBPort`, logs e portas UDP.
2. Usar dois perfis distintos, já existentes, e assegurar que não compartilham um stub GDB ativo na mesma porta. Não habilitar stub nem reiniciar uma sessão sem autorização específica para essa operação.
3. Inicializar primeiro cada Dolphin **sem injetar cave** e validar visualmente jogo carregado, frame crescente, controle local, cena/mapa iguais e estado do puppet; salvar o resultado bruto em `00-comum/evidencias/` e o relatório em `00-comum/docs/investigacao/`.
4. Só com ambos estáveis, após autorização específica, instalar a cave em B seguindo o instalador com backup/rollback, confirmar entry/cave/AUX e identidade completa; iniciar endpoints com o mesmo `--sessao-id`, origem/portas corretas e `--conducao` somente no receptor que possui a cave.
5. Validar em sequência: repouso, deslocamento curto em cada eixo/direção, parada/timeout, perda e retomada de pacotes, identidade e colisão. Separar a validação RFCP→mailbox de pose RFP1; não atribuir êxito de uma ao outro.
6. Fazer rollback e conferir a restauração antes de encerrar.

**Critério E2E:** movimento local visível no Dolphin A, posição do puppet B variando em amostras de RAM enquanto frames avançam, sequência RFCP aceita e mailbox delta válida correlacionadas no tempo, parada após timeout, identidade íntegra e nenhum escritor absoluto concorrente.

## 6. Conclusão

A implementação T93 não precisa ser reaberta nem o movimento reinvestigado do zero. O trabalho pendente desta rodada é operacional: obter duas instâncias simultaneamente jogáveis e preparadas para medir a cadeia. A tela verde é um sintoma observado pelo operador, não uma causa raiz já diagnosticada. Até nova evidência, preservar os resultados T92/T93 sem ampliar suas alegações.
