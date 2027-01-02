# Mapa de evidências — RF-Coop

> Afirmações técnicas que sustentam decisões, com fonte e classificação.
> Criado na reorganização de 26/12/2026. **Classificação:** C = confirmado por
> código/análise/teste · D = dinâmico (executação do jogo) · H = hipótese ·
> R = refutado · P = pendente.
> Regra: em divergência, vale a linha mais recente cuja evidência for mais
> forte (D > C > H); a substituída fica registrada como R com sua fonte.

**[M → R](planos/PLANO_ITEM_REAL_M_R.md) · D.** 1798868594351699600 e 1798869389405111900. Um ciclo completo por direção com item real, controle nas duas áreas e restauração bilateral. C para reprodução local dos JSONL. S6 aprovado pelo operador nas quatro imagens em 02/01/2027. A aprovação cobre a aparência nas capturas, sem validar fluidez ou controle humano da rota. C para movimento retido no menu. P para a causa das desconexões antigas.

**[Proximidade · 02/01/2027](investigacao/COLETA_E_INVENTARIO.md#oferta-proxima).** D parcial em M → T. Sessões `1798886203125174000` e `1798886330691555500`, distribuição 1/1 → 0/2 → 1/1. R para a alegação de HUD e para o uso de +0x132. C para a guarda sintética, P para a entrega da mão real.

**M → T · D automático.** Sessões `1798871547542833100` e `1798871662608927800`. Oferta e devolução com reinício, menus e restauração nos quatro PIDs. C para concorrência, repetição de versão e interrupção SQLite. P para teclado humano e persistência nativa. [Controles e evidências](investigacao/COLETA_E_INVENTARIO.md#modo-t).

**[EV-95 · transferência em RAM](investigacao/COLETA_E_INVENTARIO.md#ev95-transferencia) · D local.** Sessão `1798870915783760800`, PIDs 16332 e 38840. Débito, crédito e restauração das grades conferidos. C para recusa de repetição e interrupções simuladas. P para persistência, confirmação pela interface e recuperação entre máquinas.

## 1. Arquitetura e transporte

| # | Afirmação | Cla. | Fonte (tarefa/commit) | Condições e limites |
|---|---|---|---|---|
| EV-01 | Dois Dolphins locais trocam posição/orientação/pose por UDP; avatar remoto é PC00N no slot 5 | D | T58; `SESSAO_18_12_DOIS_DOLPHINS.md` | Teste local (mesma máquina); não é rede real nem multiplayer completo |
| EV-02 | O endpoint **não cria** o puppet; exige ator vivo/válido no slot 5 (vtable `0x80363E80`, raiz visual) | C | `endpoint_coop.py`, `sincronizar_puppet.py` | Contrato do código atual |
| EV-03 | RFCP V1 é o modo padrão; V2 (epoch/gerações) é opt-in e **não validada no Dolphin** | C | T79/T81 | Guardas validadas offline; V1 de produção sem gerações |
| EV-04 | Cave de condução delta (T92/T93) move o puppet e para no timeout em **uma** instância com driver | D | T92/T93 | Superado em escopo automatizado de 2 Dolphins por EV-05c; E2E humano com dois Dolphins segue **P** (EV-05) |
| EV-05a | Dois Dolphins locais com transporte+pose no modo **casa** (servo ±5/eixo, compensação ±75 em X): 1200/1201 pacotes aceitos por lado em 25 s, correlação X remota×puppet 0,9989/0,9983 (atraso de 2 ciclos), pose 703/706, ambos os personagens visíveis andando/girando | **D** | T100 | Modo casa ≠ condução delta (--conducao). Sem controle independente por duas pessoas (toques automatizados) |
| EV-05b | Cave consumindo deltas em dois Dolphins reais (contador AUX+0x120 avançando: 697/699 na pousada; 658/896 no exterior) durante travessia automatizada | **D** (contador) | T108 | Comandos automatizados; fase externa misturou **correções absolutas** (398 seq. num lado); contador não prova movimento visual causal |
| EV-05c | E2E **delta automatizado**: RFCP→endpoint→cave entre dois Dolphins (mesma máquina), correlação remota×puppet 0,9955–0,9992, erro p95 ≤4,15, 835/847 deltas consumidos, **0 sequências absolutas**, timeout/retomada sob corte/perda/reordenação injetados, saves intactos | **D** | E2 automatizada 26/12/2026 (`TAREFA_E2_TRANSPORTE_DELTA.md`, evidências `ponte/casa_c2a109e5afe4`) | Analógicos automáticos; sem captura visual correlacionada; loopback |
| EV-05 | RFCP real → endpoint → cave delta produzindo movimento remoto **causal e visível**, com controle humano independente, só pelo caminho delta | **P** (resta LAN entre máquinas; o passo humano na casa foi cumprido por EV-51/52, que supera este item localmente) | T94 (boot/tela verde — frame remoto fixo 14671), T96 (tráfego aceito, zero movimento E2E observável), T100/T108 (escopos acima); **EV-51/52** (humano na casa) | **B1 residual**: LAN entre duas máquinas (prova de rede separada; o modo local segue com dois Dolphins no mesmo PC) |
| EV-06 | Condução delta: endpoint publica AUX+0x100/+0x110/+0x114 validity-last; cave é dona de +0x118/+0x11C/+0x120 e aplica cada sequência uma vez | C | T96; `endpoint_coop.py` (cabeçalho T110); `instalar_conducao_puppet.py` | Contrato de código (arena realocada para `0x80800000` em EV-32 para coexistir com o menu); E2E automatizado provado em EV-05c; E2E humano pendente (EV-05) |

## 2. Movimento, desenho e animação

| # | Afirmação | Cla. | Fonte | Condições e limites |
|---|---|---|---|---|
| EV-07 | Setter `0x800661F4` escreve `slot0+0x84` durante caminhada (462 hits; LR `0x800C27E0` ← `FUN_800C68F0`) | D | T83 | Origem interna dos valores: **P** |
| EV-08 | `ator+0x90` é delta por frame; `FUN_800625B8` integra em `+0x84/+0x04` e zera | C | T82 | Produtor do delta na locomoção normal: **P** |
| EV-09 | No s05, a raiz do slot 0 é dono de geometrias com skinning enviadas ao FIFO no mesmo retrace da escrita de posição | D (forte) | T111 | Instante exato de produção de pixels por lista: **P**; um passe secundário não excluído |
| EV-10 | Entrada 57 = corpo principal; entrada 58 = painéis da roupa (remoção em replay de cópias do FIFO) | D | T112 | Cena s05, quadros estáticos; não atribuir a silhueta inteira às duas entradas |
| EV-11 | Seleção nativa de motion é por ator: `+0x100` atual, `+0x104` anterior; cada ator resolve o recurso com a **própria raiz** (slot 0 e slot 5, mesmo índice 0, recursos distintos) | D/C | T113 | 20 pares medidos, s05; slot 5 reaplica 0 em repouso; comando isolado e remoto automatizados provados depois em EV-11b..EV-11j; função chamada por ator/ação **P** |
| EV-11b | **Comando isolado de motion funciona:** substituindo o índice só do slot 5 na entrada de `FUN_800F33F8` (intervenção via depurador), o puppet executou 11/12/27/0 em 3 ciclos com recurso da tabela do NPC, fase desde 0 e poses distintas; jogador local intocado | **D** | T114a (sessões em `evidencias/t114a/`, verificador `analisar_motion_slot5.py`) | Método = breakpoint/registros, **não** driver/cave de produção; nomes dos clips **P**; concorrência grafo×comando **P**; último motion 0 da sessão principal truncado pela coleta (13/59 fases — ciclos 1–2 completos) |
| EV-11c | Cave em `FUN_800F33F8` e AUX+0x124 com driver local reproduziram [11,12,27,0]×3 sem depurador. Fases reiniciaram (11≈39, 12≈15, 27≈34, 0≈59), jogador intocado e rollback conferido | **D** | T114b runtime-1 (`TAREFA_T114B_RUNTIME1_CAVE.md`, sessão `evidencias/t114b/1798264699372`) | Comando local. `root+0x48` atrasa um comando |
| EV-11d | Duas pontas em loopback transportaram posição e motion V3. A sequência chegou à mailbox e ao consumidor simulado do slot 5. Assinatura, limites, timeout e perda de identidade testados | **C** | `test_endpoint_motion_v3.py` | Etapa intermediária offline (memória falsa, transição sintética, sem execução PPC); superada em dupla automatizada no `s05` por EV-11i/j; humano e LAN seguem **P** |
| EV-12 | Índices 11/12 resolvem no puppet: na T114a foram comandados ao slot 5, resolveram recursos **da tabela do NPC** (distintos, HXAB) e executaram com fases completas (~39 e ~15) em 3 ciclos | **D** (no s05 testado) | T114a | Nomes semânticos dos clips e validade em outras cenas/classes: **P**. Não generalizar além do cenário |
| EV-13 | `DAT_8049B004` é tabela **global por grupo** do grafo de animação (`FUN_80094864` publica; `FUN_800F33F8` seleciona por `ator+0x138`) | C | T84 | Alcance/isolamento entre grupos: **P** — proíbe cave de ataque sem prova de isolamento |
| EV-14 | Escrever cálculo de movimento direto no PC00N sobrescreveria campos grupo/vida (`+0x25C..+0x264`) | C | T85 | Refuta a entrega direta; arquitetura de objeto auxiliar (T86/T87) é o caminho |
| EV-15 | Cálculo nativo sobre objeto auxiliar desloca candidatos sem tocar a identidade do puppet | D | T87 | Bancada; entrega ao puppet por setters: T88 (D em 1 instância) |
| EV-16 | Pose copiada **não** é animação nem controle | C (decisão/conceito) | T64/T84 | Quem copia pose não reproduz o grafo; ver EV-11 |

## 3. Ciclo de vida e identidade

| # | Afirmação | Cla. | Fonte | Condições e limites |
|---|---|---|---|---|
| EV-17 | Despawn natural em modo 0 medido (`2/2/1 → 1/1/0`, L1/L2 preservados) | D | T76 | Reconstrução `1/1/0 → 2/2/1` **não medida** |
| EV-18 | Travessia pousada→exterior do s05 manteve processos/sessão UDP em ensaio automatizado | D (fraco) | T108 | Só ida; retorno e repetição segura **não demonstrados** |
| EV-19 | `REUTILIZACAO_SLOT5_COMPROVADA = False` | C (guardrail) | T59+ (vigente) | Bloqueio B3; nenhuma sessão pode reutilizar o slot 5 como comprovado. Mecanismo exato (C): o puppet PC00N compartilha os ids L1=0/L2/L3=2 do Player (def `0x1B` reescrito para o modelo do jogador) e o jogo suporta um consumidor por recurso; o despawn nativo `FUN_80073390` libera L1/L3 em modo 1 (incondicional, ignora titulares); o reuso com L1 já carregado trava o finalize (exige `principal==1`, reuso grava `principal=2`); W4 (forçar finalize) é comprovadamente inseguro no despawn. As capturas T35/36 não viram o slot 5 sair do estado 0; a rota automática (EV-19b/c, D) confirmou depois bloco 2→0→2 e contadores 2/2/1→1/1/0→2/2/1, mas isso não estabelece reuso seguro — controle humano segue pendente (P) e a reutilização com controles arbitrários/ciclos repetidos sem vazamento continua sem comprovação arquitetural. Endurecimento offline das guardas (C, sem execução no jogo): `seguranca_slot5.avaliar_despawn` passou a exigir prova causal de aquisição (delta exato +1 por recurso vs. baseline — T75) **com procedência do baseline verificada (mesmo pid e quadro anterior da leitura de baseline)** para autorizar o modo 0; contador global positivo, ids def==puppet e titular compartilhado não autorizam mais sozinhos (antes: aviso + permitido); modo 1 segue sempre recusado; snapshot incompleto/inconsistente, dado desconhecido, def divergente ou PID/sessão divergente são recusados como inconclusivo/recusado, sem completar por inferência (`SnapshotSlot5`/`parse_snapshot`/`avaliar_titularidade`). Guarda offline aprovada é C — não prova ciclo de vida real no jogo. Detalhe: `CONHECIMENTO_TECNICO_CONSOLIDADO` §4/§6; T40; T34; T75 |
| EV-19d-F8 | Escrita nativa posterior ao integrador no exterior | D automático · C no filtro | Na sessão `1798769875251102600`, o P2 registrou no quadro 1462124 a escrita do integrador em `0x80062890` seguida por `0x800661F4` na pilha de `FUN_80218E14`. [Filtro](../ferramentas/caves_hooks/instalar_conducao_puppet.py) no chamador específico, com verificação do ator, pool, raiz, modo e primeiro consumo. [Instalação e reversão](../ferramentas/debug/sonda_reencontro.py) em pausa. A sessão `1798770209943641500` separou só 116,9 e teve salto transitório de 78,51 no P2 com o filtro dependente da validade de cada publicação. A sessão `1798771446625855100` passou a 115,69/115,76, acima de 114. `1798771805564614700` não estabilizou a saída. Após ajustar os pulsos, `1798772013517550900` (9656/27736, `--corrida-f --escala-f 0.58`) aceita sem relaxar os critérios. Mínimos externos 90,78/90,72, recuo zero, erros 0/2,43 ao separar, 0/0 na volta. Dos 188/159 bloqueios, 116/107 em repouso alinhado com erro máximo zero. A diferença durante sobreposição foi 41,67/40,81. [Reprodução local](../ferramentas/tests/test_diagnostico_p2.py) usa logs ignorados pelo Git. |
| EV-19d-F7 | Alinhamento em repouso no reencontro | C simulação · D falha observada · P solução integral | [Suspensão](../ferramentas/debug/sonda_reencontro.py) e [testes](../ferramentas/tests/test_endpoint_motion_v3.py). Erros antigos de 24,66 e 10,82 com origens a 95,23 caem abaixo de 0,01 em memória simulada. Em 11 duplas s04, duas pararam antes da instalação, nove registraram rollback nos dois lados e todas terminaram com s04/s05 intactos. Na tentativa sem suspensão abaixo de 94, sessão `1798767500294759300`, erros externos de 418,76/386,54 após cruzamento. Em `1798767861287890700`, P1 deslocou 29,16 em repouso. Em `1798768222441384400`, com margem restabelecida e reserva experimental, erros máximos nos três últimos quadros de repouso externo 45,15/87,84, deslocamento de P1 6,58. A volta parou fora da faixa. Reserva extra retirada. Última tentativa `1798768774955740500` recusada por destino ou horário divergente. Não há aceite humano ou automático de F7. Atribuição offline (01/01/2027, classe C): [analisador](../ferramentas/debug/atribuicao_f7.py) com [24 testes sintéticos](../ferramentas/tests/test_atribuicao_f7.py) — correlaciona comando, vetor aplicado, consumo e posição anterior/posterior por quadro e por lado (não consumido · vetor incorreto · sobrescrita nativa · cenário · indeterminado) e recusa exterior sem diagnósticos. Validado nos brutos da sessão D aceita `1798772013517550900`: zero quadros de repouso na banda 94–110 (repouso a 52,3, abaixo de 94 — o perfil rápido do roteiro repousa fora da banda); `1798768222441384400` tinha 68 quadros na banda (mínimo 102,8) mas não é atribuível (registros anteriores aos diagnósticos). Falta a sessão D no código atual com janela 94–110 ([relatório §11](auditorias/AUDITORIA_SERIE_EV19D_F.md)). Os testes são sintéticos — não são evidência de jogo. Execução única autorizada em 01/01/2027 (`1798782753133242400`, escala padrão): travessia recusada no retorno (13,37 < 30 unidades) e zero quadros na banda no exterior (repouso sempre ≥ 110; mínimo 56,1 só em movimento) — **F7 encerrada como inconclusiva por decisão de 01/01/2027**, limitação registrada, sem repetição de ensaios ([relatório §12](auditorias/AUDITORIA_SERIE_EV19D_F.md)). |
| EV-19d-F6 | Corrida simultânea em três trechos de F | D automático · C nas verificações | [Roteiro](../ferramentas/debug/dupla_motion_s05.py) com `--livre-m --prova-m-automatica --corrida-f`. Primeira dupla `1798747993041696800` interrompida por mudança de destino. Em `1798748158950200200`, a inversão passou por motion 11 e a distância caiu a 74,42 na casa e 75,10 na volta. Encerramento da animação incompleto. Após proteção da marcha e retomada, `1798748536717239900` (18420/24308) aceita. Mínimos P1/P2 na casa 90,44/90,43, exterior 90,65/91,57, volta 90,40/90,16. Recuo máximo no eixo 0,24 em P2 na volta, zero nos demais. Erros na primeira separação aceita 0/0, 6,83/0 e 0/6,11. A segunda aproximação fora terminou em repouso sobreposto, com ajuste suspenso. Três retiradas por PID, reversão e s04/s05 intactos. [Reprodução](../ferramentas/tests/test_diagnostico_p2.py) depende dos registros locais. Sem avaliação visual. |
| EV-19d-F5 | Contato após recriação na ida e na volta | D automático · C na reprodução local | Sessão s04 `1798747411156754700`, PIDs 14404/15908, `--livre-m --prova-m-automatica --contato-f`. [Verificação](../ferramentas/debug/diagnostico_p2.py) com P1 parado e P2 correndo. Cenas 2 e 12 com 33 e 23 quadros distintos a até 100 unidades, mínimo 94,00 em ambas, deslocamento de P1 e erros após afastamento iguais a zero. Três retiradas por jogo, reversões conferidas, s04 e s05 intactos. Ficha ampliada aceita ao reprocessar cópias dos logs locais. Sem avaliação visual. |
| EV-19d-F4 | P1 parado durante a aproximação de P2 na casa | D automático · C no contorno geométrico | [Condução](../../02-implementacao/C-dolphin/ponte-real/endpoint_coop.py) e [prova de aproximação](../ferramentas/debug/diagnostico_p2.py) com `--prova-p2 --aproximacao-p2` em F. Controle `1798746776222001400` com P1 deslocado 12,96. `1798746858998757700` sem empurrão, sem prova de afastamento. `1798746954368506100` falhou no realinhamento do segundo jogo (a rejeição reproduzida dos registros atuais ocorre antes — na faixa de contato; [auditoria da série F](auditorias/AUDITORIA_SERIE_EV19D_F.md)). Após correção, `1798747050687849400` (28056/25732) e `1798747141745745300` (14996/23632) com 0 de deslocamento de P1, 42 e 43 quadros ativos de P2, aproximação do parceiro até 94 e erro final zero nos dois lados. Cinco duplas com restauração verificada. Medição em memória, sem avaliação visual humana. |
| EV-19d-F3 | Resposta de P2 no s04 com P1 sem comandos | D nos controles emulados e na leitura de teclado · P no isolamento completo pelo teclado | [Diagnóstico](../ferramentas/debug/diagnostico_p2.py) · [Testes](../ferramentas/tests/test_diagnostico_p2.py). `1798745767282438900` e `1798745890696443600` passaram com P2 a 498,2 e 541,8 unidades da origem, respectivamente. P1 sem deslocamento. Erro final zero. `1798746335165403300` recebeu quatro pulsos de teclado em segundo plano, com 23 quadros ativos de P2 e nenhum de P1. P1 moveu 9,3 unidades, acima da tolerância de 1. Colisão é hipótese. As demais tentativas de teclado não completaram a sequência. Os 16 processos temporários registraram restauração e estados intactos. |
| EV-19d-F2 | Distinguir falta de deslocamento de falta de leitura do controle | C offline · P no Dolphin | [Diagnóstico](../ferramentas/debug/travessia_m.py) e [testes](../ferramentas/tests/test_travessia_livre_m.py). Perfis temporários Wiimote e GC com setas e I/K/J/L conferidos. Máximo XZ por quadro distinto em `1798745102987205600` de 519,1/0 e em `1798708559320863700` de 1231/537,5. Não há sinal analógico histórico. |
| EV-19d-F1 | Teclado sem saída da casa | P na travessia · C na impressão | Sessão local `1798745102987205600`, PIDs 29888 e 31316. Nenhuma saída protegida, deslocamento de P2 zero, ambos com rollback_s04 e fim íntegro. [Teste de impressão CP1252](../ferramentas/tests/test_travessia_livre_m.py). Análise offline (01/01/2027, [relatório §9](auditorias/AUDITORIA_SERIE_EV19D_F.md)): rodou na rota F (marcadores s04 nos dois lados — o defeito do iniciador não a explica); terminou com a janela manual de 120 s expirando antes de a travessia começar; P2 com posição constante e sem telemetria de entrada nos registros — causa indeterminada. Iniciador corrigido em 01/01/2027 (seleção exata; [regressão](../ferramentas/tests/test_lancador_local.py); relatório §8). |
| EV-19d-F | Conferência da sessão na saída do iniciador e ficha local | C offline · P manual | [Conferência](../ferramentas/debug/travessia_m.py) · [Testes da ficha](../ferramentas/tests/test_travessia_livre_m.py). Reprodução dos dois registros `1798708559320863700` na pasta temporária do teste. Recusa mistura de sessões, lados e controles, conserva a primeira ficha e registra falhas de leitura. Bateria adversarial do `verificar_partida` acrescentada em auditoria (PID obrigatório nos reencontros, `rede` única e identificada, bind/peer trocados). Reprodução completa da série em [AUDITORIA_SERIE_EV19D_F](auditorias/AUDITORIA_SERIE_EV19D_F.md). A ficha não comprova a presença de operadores. |
| EV-19d | Remoção coordenada e reencontro assíncrono no modo M → F | D local automático · P manual | [Travessia](../ferramentas/debug/travessia_m.py) · [Testes](../ferramentas/tests/test_travessia_livre_m.py) · [Auditoria offline 31/12](auditorias/AUDITORIA_EV19D_OFFLINE.md) · logs locais em `00-comum/evidencias/t114b/`, resumo sanitizado com SHA-256 em `t114b/1798694480559011400/auditoria_offline_20261231.json`. Em `1798694099676470600` a diferença de horário bloqueou o reencontro. Em `1798694272398432400` P2 saiu antes e não houve criação sem P1. Em `1798694480559011400` o verificador aceitou as duas etapas — veredito reproduzido offline dos registros brutos na auditoria de 31/12; a razão "slot ocupado" antes atribuída ao controle negativo `1798694880651158500` não foi confirmada nos registros (o que se observa é `falha_reencontro` sem `controle_restaurado`), e `1798695147884777200`, de fluxo completo, foi rejeitada por movimento. Bateria adversarial do verificador em teste (falsos, incompletos, duplicados, fora de ordem, PID, falha em um lado só). Endurecimento offline (C) no mesmo dia: unicidade dos eventos singulares (fecha L2), lado P1/P2 nas mensagens (fecha L5) e `pid` conferido quando presente — sessão aceita revalidada após o endurecimento; recusa padronizada de campos ausentes em `ValueError` no `verificar`/`conferir` e nas amostras de movimento (L3 fechada na rota da travessia; o verificador compartilhado `conferir_controle_m` permanece intacto). L4 analisada e mantida aberta como decisão registrada: sem evidência de problema de relógio no reencontro de volta (relatório da auditoria, §12). Logging novo (`pid` em `separados`/`par_ativo`/`controle_restaurado`, `teste` em `rede`) vale para futuras sessões; os registros desta sessão não trazem PID nos reencontros nem autodeclaram D/F (L1/M1 históricos). Sessão autônoma `1798708559320863700` (31/12/2026, D, PIDs 33956/10612) foi a primeira com o formato novo: `pid` nos reencontros (conferido pelo verificador endurecido) e `teste=true` no `rede` — aceita, reproduzida por teste local e com resumo sanitizado na pasta; valida o pipeline sem intervenção manual, mas **não** substitui a prova humana (P), que segue pendente de dois operadores reais. Casa 12 ↔ Distrito Comercial 2 no mapa 33. Não comprova menus, inventário, LAN, outras áreas nem permanência indefinida; controle humano preparado em `planos/PLANO_EV19D_PROVA_HUMANA.md`, não executado. |
| EV-19c | Duas voltas seguidas no s05 com remoção, recriação, movimento e restauração | D, dupla automática | [Rota](../ferramentas/debug/medir_mundo_s05.py) `--dois-ciclos` · [Verificação](../ferramentas/debug/verificar_retorno.py) `verificar_dois_ciclos` · `00-comum/evidencias/t114b/1798678220870173600/mundo{0,1}.jsonl` | PIDs 5632/15072, um boot e uma reversão global por lado. Bloco 2→0→2, contadores 2/2/1→1/1/0→2/2/1 em cada passagem. Erro inicial XZ nas voltas 0, mediana angular 0°. Medianas XZ P1/P2 nos quatro trechos 16,00/19,50, 19,50/19,50, 19,50/5,21 e 18,00/19,50. Seis ensaios preliminares incompletos (prefixo 179867, sufixos 6151854460400, 6604956259100, 6740732615400, 7095106998200, 7348070050300 e 7795378700600) mostraram limites de rota, horário e colisão. Todos com restauração conferida. Um ensaio completo não garante passagem livre com controles arbitrários. |
| EV-19b | Dupla s05 com proteção de saída instalada em pausa e criação coordenada, 30/12/2026 | D parcial | [Ensaio](../ferramentas/debug/medir_mundo_s05.py) · [Verificador](../ferramentas/debug/verificar_retorno.py) · logs locais em `00-comum/evidencias/t114b/<sessão>/mundo{0,1}.jsonl` | `1798675216171493500` (32464/35124) e `1798675435840515900` (14992/23864) ficaram separados no retorno. Sem criação indevida. Em `1798675642636896000` (10604/13468), com passo lateral isolado de P2, `verificar_ciclo_slot5` passou com cinco leituras de ativação por destino e lado, bloco 0→2 e +1 por recurso. Sonda, pose, animação e janelas de restauração passaram. Erro XZ mediano de 16,00/18,50 no exterior e 60,34/82,99 na casa, erro angular mediano 0°. `verificar_dupla` reprovou a posição na volta. As seis cópias registraram rollback, rollback_delta e fim intacto. Uma volta completa não estabelece estabilidade em ciclos repetidos nem causalidade do desvio lateral. |
| EV-19a | Remoção em modo 0 exige concordância entre instalador e guarda central | C offline · P no jogo | [Instalador](../ferramentas/caves_hooks/instalar_despawn_modo0.py) · [Testes](../ferramentas/tests/test_instalar_despawn_modo0.py) | E4/B3. Reproduzida autorização indevida quando a guarda devolvia inconclusivo sem riscos listados. A memória simulada confirma recusa sem escrita nesse caso e se o bloco ficar livre durante o backup. Lotes mistos e estado intermediário inválido são recusados. Controle positivo com delta +1 em L1/L2/L3 e reversão. A origem do baseline passa a ser atestada offline: a prova causal transporta a procedência (pid e quadro anterior da leitura de baseline) e a guarda central a verifica — baseline de outro processo, de quadro posterior ou sem procedência é recusado como inconclusivo; eliminar evento concorrente entre baseline e captura segue exigindo observação dinâmica. A rota automática demonstra o ciclo (EV-19c), mas a reutilização segura com controles arbitrários e controle humano permanece sem comprovação; manter o bloqueio de reuso. |
| EV-20 | `class_id = 0x23` não prova Raguna renderizável; ponteiro não-nulo não prova slot ocupado | C | T108 (regras do AGENTS.md) | Erros históricos já cometidos — ver índice de continuidade |
| EV-21 | A abordagem investigada de segundo Player Object (singleton `DAT_80571140`) conduz o corpo visível | **R apenas para a abordagem testada** | T67 (`DAT_80571140 = 0` durante gameplay livre); auditoria de identidade | Refuta aquela configuração naquela situação; **não** prova impossibilidade geral de duas entidades Player num Dolphin — isso segue **P**. Frente suspensa por decisão pragmática (ADR-01), não por impossibilidade demonstrada |

## 4. Substituídas (histórico de correções)

| Afirmação anterior | Cla. antiga | Substituída por | Cla. atual |
|---|---|---|---|
| "Corpo controlado = slot 0" como identidade visual completa (T83) | D parcial | EV-09/EV-10: associação slot 0→raiz→FIFO confirmada no s05, mas apresentação por lista **P** | D forte, não total |
| "Slot 7 é o corpo visível" (T67, inclinação A) | H | EV-09: slot 0 dono das geometrias enviadas ao FIFO em caminhada; slot 7 sem papel de fonte | **R** como fonte local no s05 |
| "Cave integra o delta a cada frame" (cabeçalho antigo do endpoint) | C falsa | EV-06 (T96): uma aplicação por sequência | **R** |
| "32% de conclusão" (métrica antiga) | — | Sem definição vigente; percentuais abolidos (T109) | — |
| Composição idêntica slots 5/7 de 13/12 generalizada | D de sessão | T111: na sessão medida, slots 0/5/7 diferem em raiz/classes/handles | D por sessão — não generalizar |

## Continuidade da origem RFCP V3, dupla automatizada e eventos (EV-11e até EV-32)

> **Leitura correta:** EV-11e até EV-11h foram etapas preparatórias (offline e 1 Dolphin com fonte sintética) anteriores à demonstração em dois Dolphins automatizados (`EV-11i`..`EV-11o`, `EV-32/runtime`).

**EV-11e · C (offline).** Em `test_endpoint_motion_v3.py`, dois emissores
usam eventos de nascimento sintéticos e sequências que atravessam o zero.
Cada destino consome 12 comandos no simulador do slot 5. Recriação no
mesmo endereço com novo serial, troca de identidade e perda do monitor
encerram o vínculo. Um quadro sem atualização do monitor bloqueia a amostra.
**P** — produção atômica desses eventos no jogo. Para s05 isolado, ver EV-11i.

**EV-11f · C (DOL e testes offline).** O desvio em 0x800717B4 pode chegar
à gravação de pool[0] sem executar o construtor. O teste
`test_pontos_fabrica_no_dol_local` confere os endereços e registradores
da fábrica. `core/fabrica_slot0.py` recusa publicação sem construção,
ponteiro nulo, outro slot, raiz ausente, lacuna, regressão, reset e destruição.
O teste UDP usa esse fluxo sintético em ambos os lados. **P** — cobertura
de todas as substituições e notificação externa de carga de estado.

**EV-11g · D (um Dolphin, fonte sintética).** [Ensaio UDP→PPC](investigacao/T114B_UDP_PPC.md)
com 2.340 datagramas e 14 aplicações confirmadas por sequência, contador,
índice, fase e pose. **R** para a hipótese de que zerar a validade por si
só restaura o repouso. O NPC repetiu 12 sem consumo durante 126 retraces.
**P** para dois jogadores reais, continuidade da origem e resposta rápida.

**EV-11h · D (s05, UDP sintético).** [Variante por quadro](investigacao/T114B_UDP_PPC.md#variante-por-quadro)
em duas sessões sucessivas. Todas as 29 aplicações levaram 2 retraces e
ambos os cortes levaram ao repouso após 4 retraces sem consumo adicional.
No segundo ensaio o movimento foi retomado. O resultado de EV-11g continua
válido para a variante antiga. Ainda sem prova de perda do processo receptor,
troca de área, coexistência com outras caves ou fonte humana.

**EV-11i · D (s05, dupla automatizada).** [Auditoria bidirecional](investigacao/T114B_RUNTIME2_DUPLA.md)
com 238 consumos confirmados, 153 com fase e pose variando durante repouso
local, dois cortes com recuperação e quatro restaurações verificadas.
**P** para delta simultâneo, controle humano, LAN e geração fora da bancada.

**EV-11j · D (dupla automatizada, s05).** [Delta e motion](investigacao/T114B_RUNTIME2_DUPLA.md)
com correlações X de 0,9958 e 0,9945 após aproximação, dois cortes e retomadas.
Uma tentativa anterior interrompida sem confirmação de reversão. Ainda
pendentes a avaliação visual, os controles humanos e a LAN.

**EV-11k · D (s05 automatizado).** [Aproximação inicial](investigacao/T114B_RUNTIME2_DUPLA.md)
em 10,875 e 12,032 s com três consumos consecutivos a até 10 unidades do
alvo aplicado. Dois cortes com retomada. Pendente avaliação visual humana.

**EV-11l/m · D (s05 local).** [Teclado e acompanhamento](investigacao/T114B_RUNTIME2_DUPLA.md).
Controle humano bilateral com deslizamento. Em corridas automáticas,
erro XZ p95 de 92,01/96,60 para 16,62/<0,01. Pendente nova validação humana.

**EV-11n · D (s05, RAM).** [Direção remota](investigacao/T114B_RUNTIME2_DUPLA.md)
passou de 16/224 para 227/227 amostras dentro de 1° após avanço de quadro.
Pendente validação da orientação na imagem e da fluidez com teclado.

**EV-11o · D (s05, RAM).** [Parceiro fora da conversa](investigacao/T114B_RUNTIME2_DUPLA.md).
Seleção frontal em 184/322 quadros sem bloqueio e 0/323 com bloqueio.
Corrida bilateral 0/646. Pendente interface e controle com outro NPC.

**EV-22 · D (exterior local).** [Relógio de P1](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md)
com correção nos dois sentidos e erro absoluto p95 de 3/30 de minuto em
duas sessões após estabilização. Pendente integração no exterior jogável.

**EV-23 · D (sinal simulado, casa).** [Proteção da presença](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).
Sem deslocamento em repouso, UDP ativo e retomada por sequência nova.
Transições reais analisadas em replay. Pendente cutscene narrativa.

**EV-24 · D/C · [Entrada no menu](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).**
Leitura isolada e replay de 695 amostras do s05 e 911 da abertura.
O controle bloqueou antes do modo 8. Retorno e diálogo sem prova em jogo (abertura/retorno no menu tratados depois em EV-32).

**EV-25 · D · [Interação ativa](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).**
Duas entradas e saídas reais. Bloqueio em 180/180 leituras e duas retomadas
em replay espelhado. Identidade do alvo e saída do menu tratados em EV-26/EV-32.

**EV-26 · D · [Dono da interação](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).**
O registro de EV-25 corresponde ao slot 7 na nova leitura. A nova
interação ocorreu no 5 em 303/303 amostras. Sem prova do nome exibido.
Monitoramento contínuo testado offline. O verificador rejeita dono
ausente ou trocado quando a sessão declara a conferência. Registros
antigos contam zero vínculos verificados.

**EV-27 · D · [Dupla s05](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).**
Registro 1798346078052679600. Vínculo confirmado em 325/325 quadros
por lado, nenhuma seleção do parceiro, restauração bilateral conferida.

**EV-28 · C · [Retomada](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).**
Simulação bilateral com pacotes atrasados em `test_mundo_coop.py`.
Leitura do depurador interrompida antes do menu, sem diagnóstico de causa.

**EV-29 · D · [Pausa no menu](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).**
181 amostras, 28 em modo 8. Primeiro aviso de pausa em 0x80275E60.
As respostas subsequentes ficaram desalinhadas. Descartar os campos
decodificados do evento execucao dessa gravação.

**EV-30 · D · [Inicialização do menu](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).**
639 de 644 amostras com primeiro item selecionado e conclusão em zero.
As outras cinco mostram preparação. Pausa tardia sem resposta.

**EV-31 · D · [Modelo do menu](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).**
Três coletas de leitura com 1.654 amostras após a seleção inicial.
Na terceira, 556/556 com 59 trilhas distintas. A causa da parada segue aberta (superada depois em EV-32).

**EV-32 · D (isolado) · [Menu do s05](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md).**
O desvio antigo foi executado durante a abertura. Repor a chamada original
permitiu inicialização e retorno em 2/2 sessões isoladas. Restauração
confirmada. Integração bilateral testada em seguida em EV-32/offline e EV-32/runtime.

**EV-32/offline · C.** `test_menu_dupla_ev32.py` cobre a combinação manual
`--teclado --mundo --menu-nativo` (e as recusas), o lançador S/M/N da época (hoje S/M/R/N) sem
injeção de teclas, os controles M/N e U/O, `JanelaMenu` com RSP/memória
falsos (patch só na construção do painel; restauração em exceção, perda
do RSP e PID divergente) e o fluxo com `BarreiraMundo` (pacote em trânsito
descartado, três amostras estáveis, sequência nova). **P** para a prova
em dois Dolphins — não declarar menu em dupla comprovado só com fakes.

**EV-38 · [Coleta e inventário](investigacao/COLETA_E_INVENTARIO.md)**. Prova
offline de concessão única, persistência, disputa e reversão. Integração
com mochila nativa e transporte pendentes.

**EV-37 · [Dupla manual](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md#ev-37--dupla-manual)**.
Sessão 1798397036437492000. Relato visual e telemetria concordam sobre o
desvio no tapete. Bloqueio de conversa seletivo confirmado pelo jogador.
Sessão automática alinhada 1798397396104034800 aprovada. Na manual
1798397573114759000, mediana X zero nos dois lados. Fundo parado durante
o menu, sem comprovação da última retomada ou de inversões suficientes.
O jogador confirmou alinhamento ao andar e correr, sem empurrão ou salto.
Demora percebida após o menu coincide com cerca de 5 s de controle bloqueado.

**EV-36 · Eventos de história H2/H3**. [Comparação de gravações](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md#ev-36--comparação-de-gravações).
Em 483 amostras de duas interações contra 9.522 controles da cena 12,
o único par estável exclusivo entre os campos examinados foi
`0x805711EC=1`, usado na própria classificação. Resultado circular como
prova de diálogo. ID e escolhas seguem pendentes. Observação humana de
EV-35 recebida sem deslizamento perceptível nessa sessão.

**EV-35 · Recuperação de posição após menu (E3)**. Na segunda retomada de P2
em EV-34, o erro acima de 80 desativava o acompanhamento e limitava X a
5 unidades durante 11 passos. A dupla agora permite até 12 passos de até
20 unidades após o primeiro passo normal, apenas com acompanhamento s05,
distância acima de 80 até 200 e salto do alvo até 60. Interrupção, retorno
à faixa normal ou descontinuidade cancelam a recuperação. Sem rearmar a chegada.

Na sessão 1798396325500854500 (29672/26384), cinco passos ampliados em P2.
Confirmações de posição P1 em 2,45 e 0,58 s, P2 em 0,73 e 2,39 s. Verificador
aprovado, restauração conferida, s05 intacto. Os picos de P2 na segunda retomada
diferiram (178,5 antes e 129,4 agora). Para isolar o efeito, simulação com
MemDelta partindo da última posição congelada e somando os vetores XZ por
sequência aplicada, sem colisão. Até três erros consecutivos de até 10 unidades,
15 para 12 passos na trajetória anterior (contador 168) e 14 para 11 na nova
(193). Não comprova fluidez visual. Se houver deslizamento, comparar com a
recuperação desativada e medir animação durante o deslocamento residual.

**EV-34 · Retomada da dupla após eventos (E3)**. Para evitar retomada prematura,
testamos se um modo desconhecido ou recuo de um contador entre avanços conjuntos
passava pela barreira. A implementação anterior aceitava ambos. Agora o modo
livre exige 4 e o recuo reinicia a espera por três avanços observados em dupla
(primeiro par como base) e pacote acima do piso. Testes em `test_mundo_coop.py`
cobrem os dois lados e o veto ao ajuste de horário. Em 10.916 amostras históricas
com estado, flags e controle, todas as 2.906 livres tinham modo 4. Os casos
anômalos foram simulados. Se um modo legítimo ficar suspenso, registrar com
EV-33 e confirmar o controle antes de ampliar a lista.

Prova automática de regressão com dois Dolphins, sessão 1798396000031294000,
PIDs 35004 e 34600. Cada jogador abriu um menu. Ambos suspenderam o parceiro
nas duas janelas de menu e retomaram com sequências novas (898/1215 e 408/1214).
Nenhuma seleção do parceiro, reversões verificadas e s05 intacto. Modos
desconhecidos e recuos não ocorreram. O relatório mede da primeira publicação
após menu até três passos consecutivos a até 10 unidades do alvo XZ aplicado.
P1 marcou 2,23 e 0,84 s. P2 marcou 0,64 e 3,34 s, com pico de 178,5 unidades
na segunda retomada. Receber pacote novo não garante recuperação imediata.
Próxima hipótese para E3: o alvo se afasta durante a suspensão. Comparar
distância na retomada e passos consumidos, buscando reduzir o tempo sem
teleporte. Se a distância inicial for pequena, verificar aplicação dos passos.

**EV-33 · [Linha do tempo de eventos](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md#ev-33--linha-do-tempo-de-eventos)**.
Replay de 2.253 amostras. O painel deixou o modo 8 em 49,500 s e o
controle voltou em 54,422 s no registro de menu. Captura ao vivo com
marcas humanas e identificação do roteiro pendentes.

**EV-32/relatório · Replay e testes offline.** O resumo da sessão
1798353110687694700 registrou uma abertura por pessoa e duas retomadas
por lado. A suíte local passou com 1.434 testes. Não houve validação
visual humana. Na versão anterior, o ensaio 1798348282917035900 terminou
sem confirmação de restauração em RAM. No 1798348436678926300 houve
restauração das regiões, mas a remoção dos pontos internos falhou.
As quatro cópias foram descartadas com o s05 íntegro.

**EV-32/runtime · D (bloqueio superado por realocação).** Ao abrir o
menu, a construção do painel zera toda a arena antiga das caves — AUX
`0x8040D200`, delta `0x8040D600`, motion `0x8040D800` — antes do
breakpoint inicial; o retorno ao mundo morria em exceção (`PPCHalt`)
mesmo reinstalando as caves. Com a arena realocada para `0x80800000`
(AUX `0x80800000`, condução `0x80800400`, motion `0x80800600`; hashes
da cave refeitos), a sessão automatizada 1798353110687694700 (PIDs
31328/14476) **passou no verificador nos dois lados**: menu de cada
jogador com zero publicações durante a suspensão, retomada com
sequência nova após estabilização, 35 consumos de motion por lado,
305/306 deltas, vínculos 537/537 sem seleção do parceiro, direção
100% dentro de 1°, rollbacks e s05 intactos. Auditoria posterior dos
JSONL (717/718 amostras em contexto de menu; duas janelas por lado —
própria e do parceiro; zero publicado/recebido/válido dentro delas,
contadores constantes, piso monotônico) e o verificador ampliado
(`medir_menu`: ocorrência própria, suspensão sem consumo, estabilização
≥3 amostras e retomada com sequência acima do piso) conferem as duas
retomadas por lado ([998, 1316] e [514, 1315]). Comandos independentes
são sintéticos (pulsos escalonados); a confirmação visual no modo
manual com teclado segue pendente do jogador. Correções provadas nas
sondas: remoção de breakpoint após pausa assíncrona exige
continuar→remover→pausar (`menu_s05._remover`).

## 5. Pendentes que bloqueiam (resumo)

EV-05-LAN (LAN entre duas máquinas; o passo humano local foi cumprido por
EV-51/52, que também fecha a confirmação visual de EV-11l/m/n/o e de EV-32/runtime) ·
EV-07/EV-08 (produtor do delta em `ator+0x90`) · EV-09 (instante de apresentação) ·
EV-13 (isolamento de grupo `DAT_8049B004`) · EV-17 (reconstrução pós-despawn) ·
EV-19 (reuso do slot 5) · cutscene narrativa real (F2, observador EV-33) ·
EV-39/40 (papel das funções leitoras do calendário; agendador do tick de 2 quadros; coleta real dos 12 cenários do §17 de RELOGIO_NATIVO).
Detalhe e prioridade em `ROADMAP_DO_PRODUTO.md` §3.
Catálogo de mecânicas e plano de sincronização (proposta em avaliação, sem novas
evidências e sem valor de decisão aprovada): `PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md`.

## 6. Relógio nativo e modelo temporal (EV-39 até EV-43)

> Documento canônico detalhado: [RELOGIO_NATIVO_E_MODELO_TEMPORAL](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md).
> Auditar o relógio consultando lá; as linhas abaixo são o índice de provas.

**EV-39 · C · [Auditoria estática do relógio nativo](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md).**
`FUN_80080BE0` é o único incrementador do calendário `0x80492820–26`
(30 frações/min, 60 min/h, 24 h/dia, 6 dias/semana, 5 semanas/estação,
4 estações/ano; ano satura em 0x62=98). `FUN_80080FB8` é o avanço rápido do
sono; `FUN_80076994` acorda às 6/8/9/10h por `DAT_80571184`; `FUN_80080F48`
é setter com máscara (chamado por `FUN_800A45E4`/`FUN_800A4914`). O tick
exige fase 7, `0x80571170 != 0`, bit 0x8000 de `0x8057118C` e `0x805711AC
== 0`; `FUN_8005DF50` dispara o fim de dia em 04:59. `FUN_800A51F8` casos
0x0F/0x13/0x14 = ano/hora/minuto (confirma EV-22). Bytes do DOL conferidos
em `0x8005E14C` (= `relogio_s05.BLOCO`).

**EV-40 · C (reanálise de registros D) · [Escala temporal e pausa na casa](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md).**
Nos 4 registros do EV-22: 2,011–2,164 quadros por fração (mediana 2;
n=1.494), 0,0344–0,0371 s reais por fração → **1 min de jogo ≈ 1,03–1,11 s**;
casa (cena 12) com relógio congelado por 1.240–1.252 quadros enquanto o
quadro avança. O menu antigo congelou o quadro em EV-25, o corrigido
continuou contando quadros em EV-44. Fontes externas convergem
(1 s = 1 min); blog com 4 semanas/estação refutado pela RE.

**EV-41 · D (bancada automatizada, casa s05) · [Modo R — relógio coordenado](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md).**
Sessão `1798398259544219200` (PIDs 7196/11172, `--relogio-autorizado`,
arena `0x80800000`): verificador completo (`verificar_dupla_motion`,
incl. `medir_relogio`) **passou nos dois lados** — 298/296 frações
avançadas (~10 min de jogo), divergência máxima 3/2 frações, 2 pausas de
relógio coincidentes com as janelas de menu, retomadas com sequência nova
(998/1312 e 512/1313), rollbacks e s05 intactos. O gate `0x8005E14C`
substituído por prazo de quadros (`relogio_s05.py`) reabre o tick **na
casa**; P2 só alcança P1 (`prazo_casa`), nunca ultrapassa. Limites: mesmos
do EV-32 (s05, controles automatizados); exterior jogável segue P.

**EV-42 · C · [Coleta temporal passiva pronta](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md).**
`coleta_temporal.py` (por PID, somente leitura) cobre os campos exigidos
(monotônico **absoluto `t_ns`**, `coleta` comum às janelas, `intervalo`
configurável 10–1000 ms, PID, quadro, 7 bytes, cena/mapa/fase/modo,
controle, interação, gerente/painel, transição, contexto, marcas humanas)
com verificação estática + 32 testes offline. **Não houve coleta real** — os
12 cenários do §17 dependem de sessão autorizada com o jogador.

**EV-43 · C · Fronteiras do modelo temporal.**
Conferido contra `FUN_80080BE0`/`FUN_8005DF50`: (i) ano 98 satura só o ano e
cicla estação/semana/dia, logo `ticks` deixa de ser monótono — fail-closed
em comparar/ajustar/prazo; (ii) `janela_fim_de_dia` (04:58:27–04:59:29) veta
ajuste/prazo que cruzariam o gatilho 04:59; (iii) exatamente um dia de
divergência recebe a classe `dia_divergente` e **bloqueia prazo e ajuste**
(fail-closed deliberado; recuperação é o evento I4). Testes offline.

**EV-44 · D · [Relógio e animação no menu corrigido](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md#ev-44--calendário-e-animações-no-menu).**
Na casa s05 isolada, sessão 1798398036367705100, o calendário avançou
antes e depois do menu. Em 346 leituras de menu o contador avançou 252
quadros, com calendário e fases dos slots 5 e 7 constantes. O relógio
coordenado de EV-41 também passou na verificação por intervalo de menu.

**EV-45 · D · [Casa e exterior](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md#ev-45--casa-e-exterior)**.
P1 fora em 1798421749743194600 e P2 fora em 1798421904665190900. O relógio
avançou nas duas áreas com no máximo 3 frações de diferença em 827 e 865
pares de leituras. Separação temporal demonstrada em bancada. Pendente a
virada simultânea do minuto na transição, o retorno e o uso no fluxo manual.

## Referência de projeto para H2 e H3

[Cutscenes cooperativas](investigacao/CUTSCENES_COOP.md) reúne referências
externas e critérios de observação do F2. A pesquisa não constitui captura
do jogo. EV-23 cobre sinal simulado e a identificação narrativa segue pendente.

## Referência de projeto para E6

[Distribuição do RF-Coop](DISTRIBUICAO_RF_COOP.md) registra as fontes de
2P Reloaded, NSMBW Project e NetSlug, as alternativas de entrega e os
critérios de instalação limpa. Registro documental, sem validação de
XDelta ou Riivolution no RFF e sem alteração do nível de evidência.
O [aprofundamento técnico](DISTRIBUICAO_RF_COOP.md#pesquisa-técnica-de-e6)
confronta o código do Dolphin com o iniciador local e identifica o s05
como dependência a eliminar. As provas A–E ainda não foram executadas.

## Nível 1 · Controle e retorno

**EV-46 · Dupla automática**. Sessão 1798422229532206900, PIDs 38828 e
12780. O modo de ensaio `--nivel1` de `dupla_motion_s05.py` mede 150 s
sem menu. Foram 14 e 13 ciclos, 79 passos simultâneos em cada cópia,
78 e 77 em sentidos opostos. Mediana do erro X zero e p95 de 16,5 e 0.
Nenhum alvo de conversa no parceiro. Resta o ensaio com duas pessoas.
O lançador `Jogar_Dupla_Local.cmd` agora expõe o modo **L** para esse
ensaio manual (mesma combinação `--nivel1`, sem menus); preparação
offline, sem nova evidência dinâmica até a corrida autorizada.

**EV-47 · Retorno natural**. Em `medir_mundo_s05.py` com saída protegida
e retorno autorizado, 1798422413157191800 (PID 32568) e
1798422500238850500 (PID 23744) percorreram 12 → 2 → 12 no mapa 33.
O ponteiro do slot 5 permaneceu, mas o estado caiu de 2 para 0, a raiz
e a ativação zeraram e os contadores passaram de 2/2/1 a 1/1/0.
A segunda volta aceitou movimento de X 5000 a 4387 e depois 5094.
O código de cena sozinho não garante a mesma sala de partida.

**EV-48 · Recuperação isolada**. Para E4, testar se a criação nativa
recupera o parceiro após liberação observada. Abortar diante de identidade
ou contadores divergentes. A primeira prova 1798422676724595100 (PID
16836) parou antes da criação pela diferença entre a rotina do s05
e a de pose. Na segunda, 1798422728605919600 (PID 25004), o modo
`--recuperar-autorizado` conferiu a rotina existente em 0x8040A000,
fez uma criação por destino e verificou chamada e comandos restaurados.
Em 108/46/122 leituras por trecho, as raízes finais foram 0x92A07FC0,
0x92A01F80 e 0x92A020C0. Cada criação teve cinco confirmações de
ativação e recursos 2/2/1. As três regiões da saída foram restauradas
e o s05 permaneceu intacto. Verificação offline com `verificar_retorno.py`
sobre os arquivos locais `00-comum/evidencias/t114b/<sessão>/mundo.jsonl`.
Não comprova renderização, condução remota após a porta ou ausência de
vazamento em ciclos repetidos. Reutilização geral do slot segue bloqueada.

**EV-49 · Encontro coordenado em dupla**. O ensaio de E4 em
`medir_mundo_s05.py` com `--dupla-retorno-autorizada` usa dois processos
locais. Cada um confirma chegada dentro dos limites da rota, geração
da viagem, slot livre e horário compatível antes da criação nativa.
Se um lado faltar, a espera expira sem pedir o parceiro naquele destino.
O verificador aceita a pasta da dupla com os dois registros.

- 1798422954904096100 (36824 e 16792) perdeu a porta durante a carga.
- 1798423053513095200 (24748 e 7140) confirmou os dois parceiros no
  exterior. Um jogador ficou em X −2044, Z 1145 e o outro voltou.
  O bloqueio impediu a criação na casa enquanto estavam separados.
- 1798423181848377900 (10988 e 37536) prolongou a caminhada em 1,8 s.
  Os dois completaram 12 → 2 → 12. Foram 737/307/506 e 738/304/503
  leituras por trecho. As raízes seguiram a sequência de EV-48.
  Na volta os relógios marcavam 07:55 com diferença de 2/30 de minuto.
  Os dois processos restauraram as três regiões e confirmaram o s05.
- 1798423298187776600 (388 e 29652) repetiu a rota em outra dupla.
  Foram 738/308/511 e 741/308/503 leituras com as mesmas raízes e
  restauração confirmada. Ambos chegaram a X 5000, Y 4, Z 434
  (valores arredondados), com diferença de 8/30 de minuto.

O ensaio coordena a criação por memória compartilhada local. Movimento
UDP após a porta, visibilidade, dois ciclos na mesma sessão e controle
humano continuam pendentes. A barreira do modo jogável agora exige
estabilização e pacotes novos mesmo se a coleta perder toda a transição
simultânea. Essa última proteção foi testada offline.

**EV-50 · RFCP V3 após recuperação**. Para E4, verificar se uma sessão
local por reencontro isola a fila anterior sem relaxar as proteções do
emissor normal. A opção `--sonda-udp-autorizada` de `medir_mundo_s05.py`
exige a dupla de EV-49. A sonda usa leituras de diagnóstico e portas
locais novas. O número da etapa identifica a geração apenas no ensaio.
O verificador exige pelo menos dez quadros distintos por lado e destino,
com sequência crescente, posição, ângulo, quadro e índice iguais aos do
emissor e recurso HXAB encontrado. Nenhum comando é aplicado ao parceiro.

- 1798423576865044100 (21876 e 33968) recebeu 47/49 pacotes no exterior
  e 48/48 na volta. A janela inicial de dois segundos cobriu repouso fora.
- 1798423694272200600 (15912 e 36008) recebeu 244/248 fora e 48/48 dentro.
  No exterior P1 recebeu uma amostra de marcha e P2 recebeu três de marcha
  e quinze de corrida. O corte por movimento local terminou antes que P1
  recebesse corrida. Não se pode inferir perda de rede dessa diferença.

Nos quatro processos, as leituras pontuais de motion, delta, AUX e caixa
de comandos encontraram zeros e as chamadas verificadas estavam originais.
Restauração confirmada. A montagem offline de `motion_quadro.py` altera
apenas as comparações da raiz e cena de EV-49. O instalador comum continua
recusando as variantes. Sem prova de disponibilidade contínua, monitor
nativo rearmado ou controle visual, manter a retomada fora do modo normal.

**EV-51 · D (manual, modo L) · Movimento humano independente e simultâneo.**
Sessão `1798424961824854300` (PIDs 26460/30056), lançador modo **L**
(`--teclado --nivel1`, 150 s, sem menus), controles humanos nas duas
cópias temporárias. O verificador completo aprovou os dois lados:
58/61 consumos de motion, 15/18 ciclos com retorno ao repouso,
252/246 passos simultâneos (129 quadros em sentidos opostos),
723 deltas por lado, correlação X 0,9992/0,9998, mediana X 0 e p95 XZ
18,0 unidades sem compensação, direção dentro de 1° em 392/383 amostras,
vínculos de conversa 727/727 sem seleção do parceiro e rollbacks/s05
conferidos. Uma primeira corrida manual na mesma sequência
(`1798424726799464800`) teve posição/direção aprovadas, mas falhou nos
ciclos de P2 e no movimento simultâneo — registrada como parcial.
**Confirmação visual do operador (transcrita após as corridas):** não
percebeu deslizamento fora da sincronização inicial do spawn; a chegada
do segundo personagem vem deslizando até os dois sincronizarem; as
animações pareceram coerentes. Esse deslize inicial é a fase conhecida de
aproximação medida em RAM (chegada em 13,75/11,63 s no EV-51), não um
deslizamento durante o movimento já sincronizado.

**EV-52 · D (manual, modo M) · Menu nativo humano em dupla.**
Sessão `1798425740039260400` (PIDs 35832/33048), lançador modo **M**
(120 s), menus separados de P1 e P2, parceiro parado durante o menu do
outro. Verificador completo aprovou os dois lados: 474 amostras de menu
por lado, uma retomada com pacote novo por lado confirmando posição em
0,53/0,58 s (pico 0,0), 405 deltas, correlação X ≥ 0,9993, mediana X 0 e
p95 18,0, direção dentro de 1° em 119/141 amostras, nenhum parceiro
selecionado e rollbacks/s05 conferidos. Tentativas intermediárias:
`1798425164259214200` concluiu os menus mas falhou nos critérios de
movimento do verificador (sem movimento independente fora dos menus);
`1798425331582706300` foi interrompida aos ~98 s (menus e retomadas
medidos, sem limpeza nos logs; cópias temporárias encerradas à parte e
hash do s05 reconferido intacto). **Confirmação visual do operador:** o
fundo parado do menu pareceu aceitável (coerente com a pausa nativa de
fase medida em EV-44); não há registro separado de reclamação sobre a
demora de retomada, medida em 0,53/0,58 s pelo verificador.

**EV-53 · C · Preparação LAN (sem segundo PC).** O `Receptor` ganhou o modo
opt-in `ignorar_timestamp_remoto` + relógio local monotônico: sem segundo
PC, dois relógios de parede divergentes rejeitavam todo pacote
(`atrasado`); no modo LAN a frescura usa só o relógio de recepção e a
ordem por sequência. `endpoint_coop.py --lan` liga o modo e exige
bind/peer não-loopback e `--sessao-id` comum (casa continua loopback-only).
Prova local: 3 datagramas RFCP entre sockets pela interface LAN da mesma
máquina (origem não-loopback) aceitos com skew simulado de 60 s; suíte
offline verde. **Ainda falta para LAN real:** rodar um endpoint por PC
(o harness `dupla_motion_s05` só lança duas cópias na mesma máquina),
trocar o id de sessão fora de banda, liberar UDP bidirecional/firewall
(sem NAT: peer IP:porta exatos), medir latência/jitter reais e decidir o
`max_idade_ms` (700 ms do harness é apertado; endpoint usa 2000 ms).
O timestamp de saída continua no relógio de parede do remetente (só
ordenação interna do epoch) — salto de NTP no remetente é risco residual.

**EV-54 · C · Instalador aceita variantes de reencontro (opt-in).**
`motion_quadro.instalar` agora reconhece os hashes das duas variantes de
EV-49 (exterior/casa) e as aceita **somente** com
`reencontro=(etapa, cena, raiz)` + token, conferindo raiz atual, cena do
mundo e frame posterior à carga; sem opt-in, continuam recusadas.
`divergencias` também reconhece os hashes. Provado offline com memória
falsa (instala, confere e restaura; cena divergente recusa). **Limite:**
nenhum fluxo normal passa `reencontro=` ainda — a retomada jogável após
a porta (reinstalar no retorno, rearmar monitor/delta e aplicar comandos)
segue para ensaio automatizado autorizado; nada disto é prova dinâmica.

**EV-55 · D (regressão automatizada) · Encontro+sonda no HEAD pós-EV-54.**
Sessão `1798426582798057800` (PIDs 23676/35056) com
`--dupla-retorno-autorizado --sonda-udp-autorizada`: ida e volta
confirmadas nos dois lados, 2 encontros por lado, sonda_tx/sonda_rx
307/304 e 304/306 nas duas etapas, rollback e fim conferidos, hash do
s05 intacto e nenhuma cópia órfã ao término. As mudanças de EV-53/54 não
regridem o caminho. **Restrição de desenho para o próximo passo:** este
ensaio lança os Dolphins sem GDB stub e o DME não pausa o core; aplicar
a variante de reencontro no retorno exige pausar no encontro (stub+RSP,
como no menu) ou instalar com o core rodando sob nova prova — não foi
feito nesta regressão.

**EV-56 · T115 · Animação após a porta**. Para E4, verificar se a
rotina vinculada à nova raiz do exterior consome em tempo real os
índices recebidos do outro processo. Exigir origem UDP correspondente,
contador positivo, sequência consumida e índice no próprio personagem
em pelo menos três quadros distintos por lado para repouso e corrida.
Na falha, restaurar e manter o iniciador jogável restrito à casa.

| Sessão local | PIDs | Resultado |
|---|---|---|
| 1798439899611378700 | 23848 e 12716 | A rota curta terminou antes da porta no interpretador. |
| 1798440047340005000 | 35996 e 24368 | Os dois chegaram ao exterior. A leitura repetida de um quadro interrompeu a criação. |
| 1798440182906683400 | 31128 e 16388 | Após aguardar três avanços de quadro, os dois recriaram o parceiro. Faltou confirmação da retomada. |
| 1798440324653401500 | 34276 e 27592 | Os dois receberam um pacote vazio e uma repetição exata do aviso de pausa antes da confirmação esperada. |
| 1798440481286763700 | 30636 e 21844 | Avisos sucessivos com PC diferente em ambas as cópias. A retomada foi bloqueada antes da primeira publicação. |

As cinco duplas registraram reversão das três regiões da saída e hash
intacto do s05. Nas três últimas houve também restauração da rotina de
animação. O ensaio `--somente-exterior` mede só a primeira área de destino.
O verificador mantém separada a validação da volta completa.

**Bloqueio preciso.** No último ensaio, a primeira pausa de P1 indicou
`8004CD14` e a seguinte `8004CD20`. P2 indicou `80291F60` e `802895A8`.
Não há comprovação de quando o segundo aviso ficou disponível. A correção
offline aguarda o fim dos avisos pendentes e confere o quadro antes de
instalar. Se um aviso divergente só chegar após o comando de retomada,
a execução ainda deve ser interrompida. Nenhuma das cinco duplas provou
consumo de animação no exterior. Falta testar a nova sequência no Dolphin.

**EV-57 · T115 · Retomada confirmada, consumo ausente**. Duas novas
duplas com `--somente-exterior` passaram pelas pausas e retomadas de
instalação e restauração. A hipótese de que bastaria aguardar os avisos
pendentes para aplicar a animação foi refutada. A janela de comandos
funcionou nos dois lados, mas o contador de consumo permaneceu em zero.

- 1798440748708282800 (29456 e 22972) registrou 50 e 49 comandos de corrida.
  A coleta terminou antes do repouso porque os jogadores ainda corriam
  na chegada. A nova janela espera repouso antes de contar a nova corrida.
- 1798440895438818100 (35360 e 10124) registrou 523 e 522 comandos em
  100 e 101 quadros distintos. Ambos receberam índices 0, 11 e 12.
  O campo de validade e o recurso em +0xF8 permaneceram em 1.
  Cada modelo teve 60 poses distintas, todas com índice local 0.
  O quadro do produtor permaneceu zero e o eco do desafio nunca apareceu.
  As duas duplas confirmaram a restauração e o s05 intacto.

O monitor de [motion_quadro.s](../ferramentas/caves_hooks/motion_quadro.s)
registra o quadro após conferir identidade e antes de ler o comando.
Não há evidência de execução desse trecho. O registro não distingue
ausência da chamada, código anterior ainda em execução ou rejeição por
uma das verificações. A análise local de FUN_80093790 mostra que o estado
3 em +0x254 desvia da chamada em 0x8009383C. Esse campo não foi medido
nas duas duplas. A sonda agora registra o estado e a validade do desafio
no mesmo quadro da pose, com cobertura offline.

**Próxima prova de E4.** Comparar +0x254 no exterior e na casa e verificar
se a chamada é alcançada pelo slot 5. Se a chamada ocorrer com estado
diferente de 3, verificar a passagem pelas condições do monitor antes de
mudar a instalação. Não forçar o estado do ator. Manter o iniciador na
casa até confirmar consumo, mudança de índice e avanço de fase e pose.

**EV-58 · T115 · Estado do ator e execução no exterior.** A primeira
hipótese era que o estado 3 em +0x254 impedisse a chamada nativa.
A alternativa era que o jogo continuasse executando instruções antigas.
O ensaio usa o mesmo s05 e as mesmas rotinas de EV-57, com a opção
`Dolphin.Core.DisableICache=True` no lançamento temporário. A opção
está definida em [MainSettings.cpp](https://github.com/dolphin-emu/dolphin/blob/master/Source/Core/Core/Config/MainSettings.cpp)
e é consultada em [PPCCache.cpp](https://github.com/dolphin-emu/dolphin/blob/master/Source/Core/Core/PowerPC/PPCCache.cpp).
Isso não demonstra que o emulador instalado descarta todos os blocos já
traduzidos. Não alterar a configuração padrão com base nessa prova.

Na sessão 1798441217269956600 (32392 e 30276) o estado foi zero em
195 e 207 quadros distintos na casa e 105 em cada exterior. O desafio
permaneceu válido. Não houve eco, avanço do produtor ou consumo nos
539 e 541 registros de comando. O bloqueio constante por estado 3 não
explica o resultado. Solicitar a opção de cache, por si só, não resolveu.
Ambos restauraram as rotinas e confirmaram o s05 intacto.

**EV-59 · T115 · Comparação no mesmo percurso.** Na sessão
1798441418952629900 (25936 e 11136), as duas cópias mantiveram a mesma
opção de cache de EV-58. Apenas P1 usou um ponto de execução interno do
Dolphin na chamada de animação depois da instalação. O depurador confirmou
PC 0x8009383C com r3 igual ao ator do slot 5 (0x929E8CE0). O ponto foi
removido antes de transmitir. Nos dois lados o estado +0x254 permaneceu
zero. O modo de diagnóstico `--observar-chamada-p1` reproduz esta assimetria.

| Medida exterior | P1 com pausa | P2 sem pausa na chamada |
|---|---:|---:|
| Quadros coerentes amostrados | 100 | 100 |
| Quadros distintos do monitor com eco | 100 | 0 |
| Comandos consumidos | 5 | 0 |
| Quadros com corrida confirmada | 55 | 0 |
| Quadros com repouso confirmado por comando | 41 | 0 |

P1 confirmou avanço de fase e pose após o repouso. P2 permaneceu no
índice 0. As restaurações foram confirmadas e o s05 ficou intacto.
O verificador reprovou a dupla conforme esperado. A comparação sugere
efeito do ponto de execução sobre o código em uso, mas não identifica
qual camada do emulador responde pela diferença. O [depurador do Dolphin](https://github.com/dolphin-emu/dolphin/blob/master/Source/Core/Core/PowerPC/GDBStub.cpp)
trata os pontos de execução internamente. O ensaio não comprova uma
solução sem depurador nem a sincronização de posição na área externa.

**EV-144 · E4/E5 (C offline, P prova manual M → I)**. [Recuperação de falhas parciais e retomada por backup](investigacao/COLETA_E_INVENTARIO.md#ev-144). A recuperação da região da mão atribui estados mistos byte a byte contra {original, código instalado}: uma limpeza parcial (ou instalação interrompida) é reconhecida como da própria rotina e concluída na tentativa seguinte; byte que não pertence a nenhum dos dois continua recusado (fail-closed). O desvio de chamada de 4 bytes é avaliado pelo mesmo critério. A confirmação de escrita exige o PID ainda válido entre a escrita e a releitura — mudança de PID no meio invalida a confirmação e registra o endereço como pendente. `retomar_backup` refaz a recuperação a partir do JSON persistido em nova instância, com conferência de PID, hashes, endereços e tamanhos; arquivo ausente, PID alheio, hash inválido ou endereço errado recusam a retomada. O SHA-256 no JSON é conferência de integridade contra dano acidental, não autenticação de origem — alterar bytes e hash juntos produz arquivo internamente consistente. Seis testes novos com memória falsa (suíte em 1.953 passed, 0 failed). CI #74 verde em `f82af20f`; recuperação transacional encerrada como concluída offline. Sem execução do Dolphin; a prova manual M → I com o 127 real permanece pendente.

**EV-143 · E4/E5 (C offline, P prova manual M → I)**. [Transação e recuperação integral da rotina visual remota](investigacao/COLETA_E_INVENTARIO.md#ev-143). A instalação da rotina da mão ficou transacional: captura integral da região do item (`0x80800800`, 512 bytes) e dos quatro bytes do desvio da chamada (`0x808007A0`) com PID, endereços, tamanhos e hashes antes da primeira escrita; cada escrita é confirmada por releitura — ausência de exceção em `write_bytes` não conta como sucesso; falha restaura as originais em ordem reversa e registra os endereços sem confirmação. A recuperação confere a assinatura e a propriedade do backup, restaura primeiro o desvio, não sobrescreve região desconhecida e preserva o backup. O rollback de `ensaio_motion_udp` e `sonda_reencontro` integra as duas reservas (item e monitor) sem duplicar restaurações nem mascarar exceções. Dez cenários de falha e dois caminhos de sucesso cobertos com memória falsa (16 testes; suíte em 1.947 passed, 0 failed). Sem execução do Dolphin; a prova manual M → I com o 127 real permanece pendente.

**EV-142 · E4/E5 (D teste automático, P mão real)**. [Item na casa inicial](investigacao/COLETA_E_INVENTARIO.md#ev-142). M → I permite uma sessão de 120 s na casa sem porta. Na dupla automática, o mesmo objeto de teste 127 permaneceu vinculado pelos dois menus e acompanhou a corrida antes, entre e após as pausas. Abrir os menus em repouso. O zeramento da EV-32 era da área antiga. M → R conserva a rota separada da EV-141. A aparência e a troca do item real ainda precisam de validação manual.

**EV-141 · E4/E5 (C offline, P dupla manual)**. [Mão na casa inicial](investigacao/COLETA_E_INVENTARIO.md#ev-141). M → R manual envia o estado da mão junto com a direção antes da porta e informa a recepção no console. O relatório compara a última leitura estável na casa com a primeira no exterior. A criação visual continua restrita às janelas de reencontro. Falta confirmar o 127 real no jogo.

**EV-140 · E4/E5 (C offline, P dupla manual)**. [Retirada em andamento](investigacao/COLETA_E_INVENTARIO.md#ev-140). A ponte M → R distingue a retirada nativa do estado incerto. A retirada iniciada dessa forma só conta como ciclo de corrida e mão vazia após confirmação em três quadros distintos, com remoção do objeto. Não comprova armazenamento nem transferência. Falta validar com o 127 real em movimento.

**EV-139 · E4/E5 (C offline, P validação manual)**. [Preparação do 127](investigacao/COLETA_E_INVENTARIO.md#ev-139). Na casa inicial de M → R, o console informa a mão local após três quadros estáveis. A entrada na mochila exige retirada e saldo conferidos. Os dois sentidos do UDP foram testados com a sequência registrada na EV-95 e movimento simulado. Falta observar uma mão real ocupada durante o reencontro.

**EV-138 · E4/E5 (C offline, P dupla manual)**. [Ciclos da mão real](investigacao/COLETA_E_INVENTARIO.md#ev-138). O relatório de M → R cruza cada leitura com o envio do outro jogador e distingue mão vazia de retirada preventiva. Duas trocas com reutilização de endereço foram simuladas. Segurar e guardar o 127 real continua pendente. Uma mão vazia não prova entrada na mochila.

**EV-137 · E4/E5 (D movimento e mãos vazias, P mão ocupada)**. [Mão em movimento](investigacao/COLETA_E_INVENTARIO.md#ev-137). M → R transmite a leitura real em cada sentido durante as duas janelas de 35 s. A prova automática confirmou 3.233 recepções de mão vazia e, com sinal de teste separado, encaixe do 127 em 67 de 68 amostras de corrida. Sem validação por imagem nesta prova. Falta segurar e guardar o 127 real. A EV-136 registra a prova estática anterior.

**EV-136 · E4/E5 (D sinal de teste, P mão real)**. [Item no retorno](investigacao/COLETA_E_INVENTARIO.md#ev-136). O modo M com `--voltar-m --item-retorno` consulta novamente o outro lado na casa. A dupla automática confirmou criação, duas poses e retirada do item 127 em cada destino nos dois jogos. O item é retirado antes de retomar o movimento. A prova não transfere inventário. A EV-135 abaixo registra a variante anterior.

**EV-135 · E4 (D dupla automática, P manual)**. [Controle após a porta](investigacao/COLETA_E_INVENTARIO.md#ev-135). A dupla local do modo M saiu, recriou os parceiros, conferiu e retirou o item 127 de teste e retomou movimento, direção e animação no Distrito Comercial. Após a volta à casa houve uma segunda recriação e outra janela de movimento. Controle por 35 segundos em cada destino, com restauração verificada. Na dupla automática `1798616296187384000`, separar os jogadores antes da recriação resultou em erro inicial e final zero nos dois lados, com pico de 39 unidades em movimento. A volta não recria o item. Não há circulação livre, menu testado na rota ou mão real validada.

**EV-134 · E4/E5 (D dupla automática, P mão real)**. [Reencontro no modo M](investigacao/COLETA_E_INVENTARIO.md#ev-134). A opção de travessia da casa ao Distrito Comercial recriou os parceiros e o item 127 por UDP com sinal de teste nas duas cópias. A conferência das matrizes e a retirada passaram nos dois lados. O modo manual consulta a mão depois da transição. Ainda falta validar essa origem em jogo, a volta e a continuidade da condução no exterior. A prova termina após a conferência.

**EV-133 · E5/B4 (D s05 isolado, P dupla)**. [Separação e saída](investigacao/COLETA_E_INVENTARIO.md#ev-133). Distância inicial entre parceiro e NPC de 8 para 112 sem mover o NPC. Retirada do item 127 antes da porta, exterior com slot livre e comandos zerados. No modo M, a guarda da casa independe do envio de pacotes e foi testada apenas offline. Travessia com duas partidas e item real pendente.

**EV-132 · E5 (D jogo isolado, P dupla real)**. [Animação e item](investigacao/COLETA_E_INVENTARIO.md#ev-132) confirmados em nove ciclos no s05. Seis retiradas por guarda e três por expiração. Sinais sintéticos nos dois sentidos pela ponte local. A integração monitorada com dois Dolphins no modo M permanece pendente.

**EV-131 · E5 (D jogo isolado, P dupla)**. [Item 127 visível na mão do slot 5](investigacao/COLETA_E_INVENTARIO.md#ev-131) na casa s05. Sete ciclos nativos, três consecutivos na mesma cópia, com recuperação dos registros. A bancada usa o espaço de motion e ainda não integra o modo M.

**EV-130 · E5 (C protótipo, P jogo)**. A [entrega local](investigacao/COLETA_E_INVENTARIO.md#ev-130) transferiu a mesma unidade nos dois sentidos por UDP com perda de resposta. Restrita ao inventário do protótipo.

**EV-129 · E5 (C protótipo, P jogo)**. O [descarte adiado](investigacao/COLETA_E_INVENTARIO.md#ev-129) impede zerar uma auxiliar registrada. Estruturas conferidas nos dois s05. O ciclo do parceiro continua pendente em jogo.

**EV-128 · E5 (C simulação, P ciclo nativo)**. A [recuperação do objeto remoto](investigacao/COLETA_E_INVENTARIO.md#ev-128) foi testada com interrupção após cada escrita em memória simulada. Falta provar a liberação nativa dos recursos.

**EV-127 · E5 (C estático e offline, P runtime)**. O [roteiro de alocação](investigacao/COLETA_E_INVENTARIO.md#ev-127) replica os três ramos de `0x8006BA5C` sobre os words vivos do pool (nos s05: ramo do meio); devolve função+argumentos sem chamar nada.

**EV-126 · E5 (C offline, P runtime)**. O [adaptador de transporte](investigacao/COLETA_E_INVENTARIO.md#ev-126) liga o executor ao depurador+RSP já provados no projeto (pausa/retomada de `medir_eventos_s05`, leitura fail-closed), testado ponta a ponta com falsos; conectar a um Dolphin real continua pendência autorizada.

**EV-125 · E5 (C offline, P runtime)**. O [executor do objeto remoto](investigacao/COLETA_E_INVENTARIO.md#ev-125) orquestra pausa/revalidação/aplicação/retomada sobre transporte abstrato, com retomada garantida também em recusa; testado com transporte falso. Alocação, instanciação e inserção do nó permanecem com o chamador de runtime.

**EV-124 · E5 (C estático e offline, P runtime)**. O [pool do allocator](investigacao/COLETA_E_INVENTARIO.md#ev-124) é heap Metrowerks em `0x80468DA8` (`MWrk`/`MWor`, idêntico nos s05) despachado por tabela SDA com lazy-init; a alocação do objeto remoto chama o allocator sob pausa, nunca varre o heap à mão.

**EV-123 · E5 (C offline, P runtime)**. O [aplicador do plano](investigacao/COLETA_E_INVENTARIO.md#ev-123) grava e verifica a imagem completa (objeto+auxiliar) sobre memória abstrata, com rollback em falha e descarte com deslinke conferido; alocação de nó, instanciação do modelo e chamadas ao jogo seguem pendências de execução autorizada.

**EV-122 · E5 (C estático e offline, P runtime)**. Os [defaults da superclasse](investigacao/COLETA_E_INVENTARIO.md#ev-122) são código vazio 744 e bytes 1/1 (sobrescritos na instanciação), e o slot 0 `0x800D5C7C` devolve o bloco de 184 bytes ao pool — ciclo de vida completo por leitura estática, incluído nas pendências de descarte.

**EV-121 · E5 (C estático e offline, P runtime)**. O [construtor-base](investigacao/COLETA_E_INVENTARIO.md#ev-121) `0x800D6BC8` instala a vtable `0x80355CD0` (partilhada com a auxiliar) e zera `+0x7C` antes do derivado `0x80355C70`; as tabelas do registro contêm ponteiros de código no DOL, sem papel adicional afirmado.

**EV-120 · E5 (C estático e offline, P runtime)**. A [associação da auxiliar](investigacao/COLETA_E_INVENTARIO.md#ev-120) está fechada: objeto em `aux+0x20`, categoria 1/modo 2/tamanho 64/flag via `0x800CE5B4`, sub-objeto com a primeira linha do modelo do dono e `+0x04=1`. Gabaritos do plano atualizados.

**EV-119 · E5 (C estático e offline, P runtime)**. [Slot 40/slot 19/registro](investigacao/COLETA_E_INVENTARIO.md#ev-119): o slot 40 do dono retorna `*(dono+0x70)`; o slot 19 grava escala 1,75 em `+0x1C..+0x24`, limpa a flag da auxiliar e zera `+0xA8` (incluído no gabarito); `0x800CF688` registra a auxiliar por categoria `aux+0x04`. O global do vetor é montado em 54 pontos do executável.

**EV-118 · E5 (C estático e offline, P runtime)**. O [caminho real de criação](investigacao/COLETA_E_INVENTARIO.md#ev-118) usa a vtable base `0x80355C70` (anexar no slot 18, inicialização no 19) e o vetor é o global `0x804890C8` = `(0,0,0)` nos s05, montado por `lis/addi` no corpo de `0x8006BA28`; o store em `+0xA48` só ocorre se o campo estiver livre (puppet é pulado pelo próprio jogo). Execução no puppet exige replicar o corpo sem os dois gates.

**EV-117 · E5 (C estático e offline, P runtime)**. Os [33 chamadores via slot +64](investigacao/COLETA_E_INVENTARIO.md#ev-117) não provam a nossa tabela: a família examinada aloca objetos de 84 bytes (outra classe) sem preparar `r6` na janela. Por offset o chamador é inconclusivo; vetor só por captura de spawn real.

**EV-116 · E5 (C estático e offline, P runtime)**. A [tabela do wrapper](investigacao/COLETA_E_INVENTARIO.md#ev-116) começa em `0x80378EB8` (cabeçalho de dois zeros), o wrapper é o slot 16 e os slots 2/3 são update/despacho da classe do objeto de mão; o fim da tabela não é delimitado nem afirmado.

**EV-115 · E5 (C estático e offline, P runtime)**. [Varredura global do estado 2](investigacao/COLETA_E_INVENTARIO.md#ev-115): nenhum dos 142 escritores de `+0x98` recebe 2 por `li`/`mr` em janela de 20 instruções; o wrapper `0x80221CA8` está em `0x80378EF8` entre funções da mesma família (base da tabela não delimitada, sem afirmação).

**EV-114 · E5 (C estático e offline, P runtime)**. A [constante do sub-objeto](investigacao/COLETA_E_INVENTARIO.md#ev-114) é `0.0` (TOC `r2=0x80579E40` menos 27984 → `0x805730F0` na seção 14 do DOL, com vizinhos π); nenhum escritor direto de `+0x98=2` existe no executável inteiro. Gabarito do sub-objeto atualizado no plano.

**EV-113 · E5 (C estático e offline, P runtime)**. O [sub-objeto da auxiliar](investigacao/COLETA_E_INVENTARIO.md#ev-113) tem vtable `0x80355BD0` e floats de constante TOC não resolvida; nenhum escritor de `+0x98=2` existe na região `0x800D5000–0x800D7000` (só leituras como não-despachante). Pendências atualizadas sem atribuir significado ao estado 2.

**EV-112 · E5 (C estático e offline, P runtime)**. A [estrutura auxiliar de 64 bytes](investigacao/COLETA_E_INVENTARIO.md#ev-112) está inicializada em `0x800D639C` (vtable `0x80355CD0`, flag `+0x0C`, sub-objeto `+0x24`) e os estados `+0x98` do anexar/desanexar foram conferidos com seus escritores; o plano carrega esse gabarito.

**EV-111 · E5 (C estático e offline, P runtime)**. O [vetor da instanciação](investigacao/COLETA_E_INVENTARIO.md#ev-111) não está na entrada do recurso (só ponteiros + id `0x85`); chega pelo wrapper virtual `0x80221CA8` → `0x800D5D30(objeto, código, dono, vetor, atributo, quantidade)` e fica legível em `+0x10/+0x34` após um spawn legítimo.

**EV-110 · E5 (C estático e offline, P runtime)**. A [instanciação do modelo](investigacao/COLETA_E_INVENTARIO.md#ev-110) está fechada no desmontado: `0x8007095C` pede o modelo da entrada do código na tabela `0x80472F48` e grava `+0x70/+0x74/+0x78/+0x79`; `+0xA4` recebe estrutura auxiliar de 64 bytes alocada e associada (`0x800D639C`/`0x800D64D0`). As pendências do plano nomeiam essa sequência; nenhuma chamada foi executada.

**EV-109 · E5 (C estático e offline, P runtime)**. O campo `+0xA48` do puppet [não é ponteiro de mão](investigacao/COLETA_E_INVENTARIO.md#ev-109) (valor `0x0101D9C8` idêntico nos s05, fora de MEM1/MEM2); a posse se resolve por `+0x9C`. O planejador registra o valor, nunca o escreve e só recusa se ele apontar para memória válida — supersede parcialmente a recusa da EV-108.

**EV-108 · E5 (C estático e offline, P runtime)**. O [planejador do objeto visual remoto](investigacao/COLETA_E_INVENTARIO.md#ev-108) espelha em gabarito somente leitura os campos que o jogo grava ao criar/descartar o objeto de mão, com recusas fail-closed (campo `+0xA48` do puppet ocupado nas referências, ramo `+0x144`, lista no limite de expulsão). Nenhuma alocação ou escrita foi executada.

**EV-107 · E5 (C controles negativos, P positivo no jogo)**. O [comparador de mão ocupada e livre](investigacao/COLETA_E_INVENTARIO.md#ev-107) recusou oito pares negativos da T112 por perfil. O contraste positivo ainda é sintético.

**EV-106 · E5 (C nos dois s05, P desenho em jogo)**. A [comparação do catálogo](investigacao/COLETA_E_INVENTARIO.md#ev-106) localizou cada bloco gráfico apenas no código 127 entre 923 listas por perfil. A origem no personagem continua pendente.

**EV-105 · E5 · Listas gráficas (C controles, P item em jogo)**. [Comparação FIFO](investigacao/COLETA_E_INVENTARIO.md#ev-105). Dois originais e sete variantes tiveram os resultados previstos para o corpo. Nenhuma lista completa do item 127 localizada. Par positivo apenas sintético.

**EV-104 · E5 · Movimento e escala (C estático e simulação, P jogo)**. [Diagnóstico integrado](investigacao/COLETA_E_INVENTARIO.md#ev-104). Constante 1,75 nas duas referências. Um quadro deliberadamente atrasado detectado em seis amostras distintas. Recepção UDP preservada mesmo quando a previsão é recusada.

**EV-103 · E5 · Registro do objeto e despacho (C estático e simulado, R vínculo das duas estruturas no s05, P jogo)**. [Relatório reproduzível](investigacao/COLETA_E_INVENTARIO.md#ev-103). Lista vazia nos quadros 14671 e 1502348. Monitor integrado aos ensaios individual e bilateral. Uma transferência de inventário não prova visibilidade.

**EV-102 · E5 · Listas gráficas do item (C estático e simulação, P execução)**. [DOL e dois s05](investigacao/COLETA_E_INVENTARIO.md#ev-102) com descritores de 640 e 128 bytes. Duas estruturas compatíveis no perfil 3 sem dono demonstrado. Testes de invalidação durante leitura e retorno à casa.

**EV-101 · E5 · Recurso e volume do item (C estático e simulação, P visual)**. [Análise do ciclo visual](investigacao/COLETA_E_INVENTARIO.md#ev-101) com duas referências, controles de matriz e UDP local. A criação normal entra na lista do mundo. Há uma rota separada de modelo, ainda sem validação de desenho.

**EV-100 · E5 · Encaixe do item (C estático e simulação, R criação direta neste s05, P visual)**. [DOL, duas referências e teste UDP](investigacao/COLETA_E_INVENTARIO.md#ev-100). Nó 0x15 único nos dois modelos ativos. Slot livre e matriz compartilhada são rejeitados. Não há prova de recurso visual independente.

**EV-99 · E5 · Item do parceiro via UDP (C simulação e loopback, P jogo)**. [Ensaio integrado](investigacao/COLETA_E_INVENTARIO.md#ev-99) com código 127, leitura sintética e dois clientes locais. Verificados também incremento de pilha, expiração e rejeição de dados inválidos. Nenhum crédito de inventário.

**EV-98 · E5 · Retomada UDP e consistência (C loopback e simulação, P dupla real)**. [Testes locais](investigacao/COLETA_E_INVENTARIO.md#ev-98) preservaram um único pedido e 5.940 unidades. Após três páginas incorretas da sessão atual, a nova tentativa concluiu. Corrigida confirmação indevida de atributo divergente.

**EV-97 · E5 · Páginas atrasadas (C simulação, P rede)**. [Falha reproduzida e corrigida](investigacao/COLETA_E_INVENTARIO.md#ev-97). A retomada recuperou 5.940 posições após reorganização, com um único pedido. Um fluxo contínuo de páginas antigas esgotou o limite e preservou o pedido.

**EV-96 · E5 · Isolamento entre mochilas (C simulação, P dupla real)**. [Leituras pareadas](investigacao/COLETA_E_INVENTARIO.md#ev-96) com relógios independentes e troca de jogador ativo. Testes incluem interferência do parceiro e repetição de quadros.

**EV-95 · E5 · Mão para mochila (C runtime individual, P dupla)**. [Medição s05](investigacao/COLETA_E_INVENTARIO.md#ev-95) nos quadros 1502990, 1503134 e 1503194. Posição prevista e observada 1, saldo +1, código 127. Restauração conferida. Segundo item sem marca inicial estável.

**EV-94 · E5 · Quedas durante paginação (C offline, P jogo)**. [Teste em processos separados](investigacao/COLETA_E_INVENTARIO.md#ev-94). Duas saídas abruptas durante a coleta e a consulta do recibo. A terceira instância recuperou as identidades e posições da mochila com um único pedido.

**EV-93 · E5 · Reinício da dupla (C offline, P jogo)**. [Recibos em disco](investigacao/COLETA_E_INVENTARIO.md#ev-93) com P1 e P2 alternando a vitória, mundos separados, tentativa concorrente e resposta atrasada. A configuração do arquivo é opcional.

**EV-92 · E5 · Confirmação de coleta após reconexão (C offline, P jogo)**. [Teste com dois clientes](investigacao/COLETA_E_INVENTARIO.md#ev-92) alterna o vencedor e perde duas respostas. Duas solicitações originais, uma unidade entregue. Pedido ausente mantém o objeto disponível.

**EV-91 · E5 · Recuperação após queda (C offline, P jogo)**. [Dois testes SQLite](investigacao/COLETA_E_INVENTARIO.md#ev-91) demonstram isolamento por mundo, nova tentativa após falha e retomada após saída abrupta de um processo Python. Nenhum teste no emulador.

**EV-90 · E5 · Retomada em lote (C simulação, P jogo)**. [Teste de interrupção](investigacao/COLETA_E_INVENTARIO.md#ev-90) com três origens, reabertura e reenvio em ordem inversa. P1 conserva duas unidades e P2 uma. Sem renovação de oferta ou recuperação automática das leituras.

**EV-89 · E5 · Decisão após retirada (C simulação, P jogo)**.
[Ensaio persistente](investigacao/COLETA_E_INVENTARIO.md#ev-89). Após divergência, concordância, reinício e reenvio, P2 mantém uma unidade, P1 nenhuma e o chão fica vazio. Sem prova de nova geração nativa.

**EV-88 · E5 · Sorteio e reaparecimento (C estático e simulado, P jogo)**.
[Análise e reprodução](investigacao/COLETA_E_INVENTARIO.md#ev-88). Cinco das 1.955 células de tipo zero por s05 falham no teste de solo. O comparador separa trajetórias concordantes e divergentes. Periodicidade, recarga e nova geração de itens ainda exigem observação.

**EV-87 · E5 · Matrizes e disputa por origem (C offline, P jogo)**.
[Comparação das 116 parcelas](investigacao/COLETA_E_INVENTARIO.md#ev-87).
513 origens elegíveis em comum. Republicação e reenvio sequenciais em
banco descartável. Sem evidência de reaparecimento do tipo 3.

**EV-86 · E5 · Origem da célula (C estático e offline, H estabilidade após recarga)**.
[Catálogo e matriz do grupo 0](investigacao/COLETA_E_INVENTARIO.md#ev-86).
116 grades no executável, 405 registros comparados por perfil. A disputa
com endereços diferentes usou grades sintéticas.

**EV-85 · E5 · Retorno ao estágio 3 (C estático e offline, P ciclo real)**.
[Tabela de crescimento e filtro da ação 10](investigacao/COLETA_E_INVENTARIO.md#ev-85).
As duas referências confirmam os mesmos sinais de retorno, sem grades
carregadas. A identidade entre cópias permanece em aberto.

**EV-84 · E5 · Colheitas sucessivas (C bancada, P jogo)**.
[Ciclos e reenvio](investigacao/COLETA_E_INVENTARIO.md#ev-84).
Com sinais sintéticos de crescimento, cada jogador recebeu uma geração
diferente. Reinício e falha de gravação não produziram unidade adicional.

**EV-83 · E5 · Destino previsto pelo anfitrião (C offline, P jogo)**.
[Observador e testes](investigacao/COLETA_E_INVENTARIO.md#ev-83). O saldo
correto na vaga errada gerou divergência. Os s05 sustentam a comparação
da grade estática, sem evidência de transferência em execução.

**EV-82 · E5 · Ordem da retirada (C testes sintéticos, P jogo)**.
[Critérios e resultados](investigacao/COLETA_E_INVENTARIO.md#ev-82).
O observador diferencia presença e ausência da fase intermediária.
Uma mudança incompatível observada invalida os extremos.

**EV-81 · E5 · Marcação de transferências (C offline, P ao vivo)**.
[Procedimento e limites](investigacao/COLETA_E_INVENTARIO.md#ev-81).
Dois s05 sem vínculo. Sequência A/B, falta de espaço e alterações de
grade verificadas com dados sintéticos, sem leitura de processo.

**EV-80 · E5 · Grade dos s05 na ponte (C offline, P transferência)**.
[Comparação por posição](investigacao/COLETA_E_INVENTARIO.md#ev-80) em dois
perfis com grades iguais. Cada consulta reconstruiu as 60 posições. Os
destinos foram comparados com o modelo offline e as origens são sintéticas.

**EV-79 · E5 · Transporte da mochila (C UDP local, P jogo)**.
[Medição e reprodução](investigacao/COLETA_E_INVENTARIO.md#ev-79).
5.940 unidades em 60 posições após descarte de duas respostas e reconexão.
Expirações consecutivas testadas separadamente em memória.

**EV-78 · E5 · Mochila cheia (C em memória, P transporte e jogo)**.
[Teste de reconexão e comparação](investigacao/COLETA_E_INVENTARIO.md#ev-78)
com 5.940 unidades, confirmação dividida em partes e 200 decisões de vaga
em grades sintéticas. Referência de comparação implementada offline.

**EV-77 · E5 · Pilhas persistentes (C bancada, P jogo)**.
[Banco e sessão em memória](investigacao/COLETA_E_INVENTARIO.md#ev-77).
Três pilhas de 98/99 mantiveram a fragmentação após reinício. A previsão
de lote não concede unidades. Reenvio e reconexão testados sem sockets.

**EV-76 · E5 · Mão para mochila (C estático e testes sintéticos, P partida)**.
[Rotina 0x80082354](investigacao/COLETA_E_INVENTARIO.md#ev-76) altera uma
única posição antes da retirada da mão. A busca não reparte o lote entre
pilhas. Os dois s05 não demonstram uma tentativa real.

**EV-75 · E5 · Terreno para mão (C estático e testes sintéticos, P transferência real)**.
[Ação 10](investigacao/COLETA_E_INVENTARIO.md#ev-75) tenta criar uma unidade
e atualiza a célula. Nenhuma grade presente nos dois s05. Sem prova de
identidade compartilhada, de crédito na mochila ou de coleta em execução.

**EV-74 · E5 · Elegibilidade (C estático e simulação, P transferência)**.
[Filtros distintos na mesma rotina de busca](investigacao/COLETA_E_INVENTARIO.md#ev-74).
Nos dois s05 apenas o código 127 entre os quatro presentes passou na simulação
da grade menor. Não extrapolar para a coleta fora do menu.

**EV-73 · E5 · Empilhamento (C estático e offline, R limite único, P elegibilidade)**.
[Executável e dois s05](investigacao/COLETA_E_INVENTARIO.md#ev-73) mostram
313 códigos com limite 1 e 431 com limite 99. [Busca simulada](../ferramentas/tests/test_item_nativo.py)
com permissões sintéticas. Nenhuma concessão nativa.

**EV-72 · E5 · Tabela de itens (C estático e offline, H mochila, P capacidade)**.
[Dois percursos no DOL e duas referências s05](investigacao/COLETA_E_INVENTARIO.md#ev-72)
delimitam 60 células a partir de 0x80499240. Ordenação e divisão de pilhas
testadas com dados sintéticos. Nenhuma transferência nativa observada.

**EV-71 · E5 · Última vaga (C em bancada, P mochila nativa)**.
[Testes e limites](investigacao/COLETA_E_INVENTARIO.md#ev-71). Duas conexões
disputaram a última vaga sem duplicar nem perder uma unidade. O diagnóstico
offline rejeita trocas em andamento, inclusive com vínculo nulo.

**EV-70 · E5 · Objeto ligado ao jogador (C estático, H mão visível, P controle positivo)**.
[Auditoria](../ferramentas/debug/auditar_item_s05.py) verificou a chamada e os acessos do executável local.
Dois quadros s05 distintos têm vínculo nulo. [Testes](../ferramentas/tests/test_item_nativo.py)
usam objetos sintéticos. [Limites e reprodução](investigacao/COLETA_E_INVENTARIO.md#ev-70).

**EV-69 · E5 · Coleta e mão do parceiro (D em bancada)**.
[Roteiro, limites e artefatos](investigacao/COLETA_E_INVENTARIO.md).
Dois clientes UDP em loopback, uma fruta fictícia, posição e contexto
simulados. P2 foi bloqueado em menu. P1 coletou, repetiu a solicitação
após descartar a resposta e manteve uma unidade. P2 recebeu indisponível,
consultou a mão de P1 e viu a atualização após guardar. Reabertura de
SQLite confirmou a distribuição chão/P1/P2 em 0/1/0. A reconexão
invalidou a sessão anterior em teste automatizado. A prova não inclui
identificação de objeto no Dolphin, mão renderizada ou alteração de save.

**EV-66 · T115 · Controle com condução inativa (C em bancada)**.
Para E4, repetir EV-65 instalando a condução inativa desde a partida e
sem criar o parceiro. Em `1798485417614977900` (PIDs 1228 e 15948),
os 20 bytes de validade, sequência e consumo permaneceram zerados nas
46 leituras de cada cópia. Foram 20 quadros e 20 posições distintas
por lado, com repetição observada de até 0,204 s, igual a EV-65.
As duas cópias restauraram as três regiões de saída e as três de condução.
O atraso de quatro segundos não se reproduziu com a condução inativa.
Fica localizado na etapa de criação/ativação, ainda sem causa interna
isolada. Não antecipar a criação enquanto faltar prova de recursos livres.

**EV-67 · T115 · Volta com comandos (bancada)**. Para E4, verificar se
as duas cópias conseguem encerrar a condução exterior, liberar recursos,
trocar de sessão UDP e retomar com a raiz da casa. Exigir movimento
consumido, contadores novos e desarme conferido antes de retomar o jogo.
Se uma etapa falhar, manter o iniciador restrito à casa.

- `1798485549416624900` (8552 e 12708). Comandos encerrados no exterior,
  posições finais XZ (-2266,2197) e (-2192,2140). Sem retorno.
- `1798485776910665800` (6968 e 16536). Soltar Down aos 97 s do controle
  em vez de 109 permitiu chegar à cena 12. O limite de 174 s encerrou
  durante a carga, antes de confirmar o reencontro. Ambos os ensaios
  tiveram restauração e descarte das cópias.
- `1798485978041346200` (16004 e 1716). Ambas as cópias recriaram o
  parceiro em 2 e 12, com cinco verificações em cada área e contadores
  2/2/1. No exterior confirmaram corrida, avanço de pose e erro mediano
  XZ 16,5. Na volta a raiz 0x92A020C0 apareceu em ambas, mas a área
  de animação não estava zerada. A proteção impediu nova instalação.
  Nenhuma escrita sobre a ocupação desconhecida. Reversões e s05 conferidos.
- `1798486217964547500` (7552 e 9256). Remoção dos pontos internos
  antes de retomar a instalação e atualização das entradas restauradas.
  Sem parar nas chamadas durante o jogo, a pose avançou na corrida do
  exterior em ambos. Erros medianos XZ 5,48 e 9,50, angulares zero.
  Só um voltou. O outro ficou em XZ (-2133,2084). A barreira impediu
  recriação unilateral. As duas cópias restauraram as rotinas e o s05
  permaneceu íntegro. Não comprova ausência de depurador. A instalação
  e a restauração ainda dependem de pausas internas.

- `1798486425147052400` (28432 e 12180). O término escalonado da ida
  permitiu o retorno dos dois. Na primeira leitura após restaurar a
  animação a área estava zerada. No avanço seguinte apareceu uma palavra
  não nula no deslocamento 504 (0x1F8), correspondente ao produtor de
  quadros do monitor. O instalador recusou a área nas duas casas.
- `1798486643822654700` (25440 e 28496). Parar na entrada 0x8009383C
  com r3 igual a 0x929E8CE0 antes da restauração não bastou. A palavra
  reapareceu na primeira leitura em ambas as instâncias. As duas duplas
  tiveram restauração verificada no momento da escrita e s05 íntegro.
  A reocupação posterior impede afirmar que a área ficou livre.

**EV-68 · T115 · Desligamento da animação em duas etapas**. Hipótese de
E4: após repor a chamada original em RAM, observar o produtor enquanto
a rotina e o backup permanecem disponíveis. Não aceitar o desligamento
se ele continuar registrando quadros novos ou se a área voltar a ser usada.

- `1798486844157584900` (21432 e 19728). Comandos invalidados e chamada
  original relida. Nos dois lados o produtor passou de 1503389 a 1503399
  enquanto o contador passou de 1503391 a 1503399. A palavra do produtor
  reapareceu após a limpeza e o preflight bloqueou a volta.
- `1798487043804829600` (7716 e 4204). Com a opção temporária
  DisableICache e atualização do ponto interno após repor a chamada,
  o produtor permaneceu em 1503390 e 1503388 durante oito incrementos.
  Nenhuma reocupação observada. O efeito individual de cada mudança não
  foi isolado. Os jogadores, inicialmente quase sobrepostos, deslocaram-se
  mesmo com índice 0 e ficaram presos no exterior. A corrida de retorno
  percorreu menos de 10 unidades por lado e não satisfaz o critério de 30.
  As duas sessões restauraram as regiões e confirmaram o s05.

**Curva após salto · D offline.** Em EV-64 os pacotes consecutivos
da fonte também exibem deslocamento superior a 60. Para uma reserva
já disponível após a aproximação inicial, a opção experimental suspende
a correção extra no salto de 60 a 100 e exige três avanços distintos
da fonte com deslocamento até 30 por avanço. Corte, recuo do contador,
lacuna acima de seis, distância acima de 200 ou salto maior que 100
cancelam a reserva. Repetir o replay descrito em EV-65 sobre
`1798484504437664600` gerou 5 e 3 correções de até 20. No controle
`1798485074270037900` foram zero. O replay conserva as posições
originais, portanto não comprova melhora física ou visual.

**EV-65 · T115 · Travessia sem criação (C em bancada)**. Em E4, testar
se a rota por si só reproduz os quatro segundos de contador e posição
constantes de EV-64. A dupla `1798484957981807900` (PIDs 17032 e 7420)
usou os mesmos controles, interpretador e proteção de saída, sem condução
nem criação. Em 4,532 s foram 46 amostras por lado, com 21 e 20 valores
distintos tanto de posição quanto de quadro. A maior duração observada
entre amostras consecutivas de mesmo quadro foi 0,204 s em cada lado.
O contador passou de 1503113 a 1503153 e 1503151, atravessando 1503132,
onde a dupla anterior havia permanecido por cerca de quatro segundos.
As três regiões de cada cópia foram restauradas e o s05 ficou intacto.

O percurso sozinho não reproduziu a espera nessa dupla. O controle também
omite a condução inativa instalada na casa e começou a medir um pouco antes
na rota. A comparação não isola a função de criação. Próximo controle
proposto com a condução inativa e sem criar o ator. Se a pausa reaparecer,
isolar a preparação da condução antes de alterar a criação.

A dupla combinada `1798485074270037900` (20768 e 1564) voltou a mostrar
41 leituras de quadro e posição constantes em cada lado, com ativação
detectada após 4,125 s e condução após 5,812 s da troca de origem.
O pico XZ foi 84,50 em ambos, com 34 e 32 incrementos até erro ≤20.
O erro no fim da parada foi zero. Ambos giraram 180° e restauraram
as regiões com s05 intacto. A reserva de curva ficou em 12 nos dois lados.
Nenhuma correção extra foi publicada, portanto sua eficácia continua aberta.

**D · Reprodução offline da curva de EV-64**. Em `1798484504437664600`,
reaplicar `sonda_rx` por sequência ao `ConducaoDelta` experimental usando
`MemDelta` dos testes, posição observada de cada `conducao_rx` e confirmação
a cada incremento de `consumidos` resultou em zero passos extras. Nas
sequências 180 e 184 os deslocamentos XZ entre alvos publicados foram
64,26 e 86,52. A guarda de salto acima de 60 cancelou a reserva.
Isso refuta a cobertura dessa ocorrência pela opção atual no replay.
Não simula física nem prova a origem dos saltos. Preservar o bloqueio e
comparar amostras de origem consecutivas com os alvos de fato publicados
antes de propor recuperação após nova confirmação de continuidade.

**EV-64 · T115 · Espera de ativação (C em bancada) e curvas (H)**.
Para E4, separar a espera de EV-63 e exigir cinco avanços após observar
+0x260 ativo. O ensaio aborta se faltar ativação. O verificador mostra
os intervalos em `etapas_ms`. Nas quatro cópias decorreram 4,125 s entre
restaurar a chamada e detectar ativação, com amostragem a cada 100 ms.
Da instalação ao primeiro pacote foram 172–188 ms incluindo pausas.

| Sessão local e PIDs | Origem até condução | Pico XZ | Incrementos até erro ≤20 |
|---|---|---|---|
| 1798484504437664600 · 21072 e 27372 | 5,782 s | 240,82 e 226,33 | 158 e 66 |
| 1798484652838839600 · 13580 e 27508 | 5,984 s | 86,29 e 82,84 | 6 e 8 |

Na segunda dupla, cada processo registrou 41 leituras com sinal zero
em cerca de 4 s, sem mudança do contador 1503132 ou da posição local.
Ao detectar o sinal, uma cópia já mostrava 1503169, a outra ainda
1503132 com posição diferente. O contador sozinho não comprova imagem
congelada. Comparar com o mesmo trecho sem criação para isolar a causa.
Ambas as duplas terminaram com erro zero no fim da parada, giro de 180°,
restaurações e integridade do s05 conferidas.

Acima de 80 unidades o acompanhamento pode voltar ao passo de 5.
A opção de bancada `--recuperar-curva-exterior` permite até 12 correções
de até 20 para distâncias acima de 80 até 200 com salto da fonte até 60.
Testes offline cobrem limite, corte, salto e distância. Ambas as duplas
rodaram sem essa opção. Comparar pico e tempo até erro ≤20 em curvas
equivalentes com os critérios EV-61 e conferir colisões. Se houver
regressão ou a curva não ocorrer, manter desligada.

**EV-63 · T115 · Origem do parceiro no exterior (C em bancada)**.
Em E4, a hipótese era reduzir os 140,85 de EV-62 sem teleporte nem
aumento do passo máximo de 20. Na dupla combinada, cada processo
publica a posição local pela memória compartilhada do ensaio após
confirmar a mesma etapa. A criação nativa usa a posição oposta dentro
da rota em vez de somar 105 em X e subtrair 50 em Z. A condução
posterior continua por UDP. A troca inicial ainda é local ao PC.

Na sessão `1798484097034863800` (PIDs 16196 e 16528), o primeiro
quadro coerente mostrou o parceiro exatamente na origem recebida em XZ.
A fonte já havia avançado 84,35 unidades em 6,77 s nos dois lados.
O primeiro erro de até 20 chegou após 32 e 34 incrementos do contador
de quadros, contra 48 em ambos na EV-62. Isso mede a primeira
aproximação, sem garantir que o erro permaneça nessa faixa. As origens
coincidiram nesta saída automática. O teste de troca usa duas posições
distintas para detectar inversão. Restaurações e s05 conferidos.

A sessão `1798484251349190100` (PIDs 1924 e 25928) substituiu cinco
esperas fixas de 400 ms por cinco leituras com avanço confirmado.
As posições iniciais eram distintas. Cada parceiro apareceu exatamente
na origem oposta em XZ. Até a primeira leitura de condução passaram
6,33 s e os jogadores avançaram 65,33 e 68,26 unidades. O erro chegou
a até 20 após 6 e 4 incrementos. No fim da parada foi zero. Na corrida
seguinte as medianas foram 16,5 e 16, com máximos de 35 e 19,5 e giro
de 180° nos dois lados. Restaurações e s05 conferidos. A diferença entre
rotas impede atribuir toda a melhora à espera adaptativa. Próxima prova
deve separar tempo de construção, validação e pausa de diagnóstico.
Se o atraso persistir, manter a aproximação limitada e a travessia em bancada.

**EV-62 · T115 · Condução preparada na casa (C em bancada)**.
Na sessão local `1798442243758251000` (PIDs 6136 e 24572), a rotina
ficou inativa durante a travessia. Após validar os recursos e a identidade
do parceiro recriado, os dois lados consumiram comandos UDP no exterior.
O verificador cruza cada recepção com a emissão oposta. Nos quadros em
repouso com jogadores separados por mais de 40 unidades em XZ, o parceiro
ficou a até 20 da fonte remota em 42/42 e 41/41 quadros respectivamente.
O erro inicial e máximo foi 140,85 em ambos, chegando a zero no fim da parada.

Na retomada foram 10 e 9 quadros de corrida, 12 e 11 passos consumidos,
114,58 e 95,09 unidades percorridas pelos parceiros, giro de 180° e
erro angular mediano zero. Erro horizontal mediano de 16,5 e 16,0,
máximo de 19,5 nessa corrida. Os critérios de EV-61 foram atendidos.
O verificador confirmou as restaurações e a integridade do s05.
Reprodução local com `00-comum/ferramentas/debug/verificar_retorno.py`
sobre a pasta da sessão em `00-comum/evidencias/t114b/`.
Uma dupla automática com pontos internos não isola a causa da falha
anterior nem comprova alinhamento instantâneo, volta ou uso contínuo.
Se a execução sem pausa falhar, manter o modo de bancada e comparar
o consumo de passos com a mesma rota antes de liberar a travessia.

**EV-61 · T115 · Condução instalada no exterior.** A hipótese era
que o integrador usado na casa também aplicaria deltas limitados a
20 unidades após o reencontro. O ensaio exige pelo menos cinco quadros
de corrida após parar, três consumos, percurso de 30 unidades na fonte
e no parceiro, erro horizontal em repouso até 20 e mediana em corrida
até 40 unidades. A virada deve superar 90 graus, com diferença de até
5 graus e erro angular mediano de até 5 graus. São critérios de bancada.

Nas sessões 1798441895055031900 (1876 e 5416) e 1798442050561893900
(24360 e 14136), a animação continuou e o corpo virou 180 graus.
Nenhum passo foi consumido. O erro horizontal em repouso ficou entre
134 e 141 unidades. Na segunda sessão o ponto interno confirmou a
passagem do slot 5 por 0x800625B8 nos dois lados. A passagem sozinha
não comprova execução da rotina redirecionada. As quatro cópias
restauraram animação, direção, condução e proteção de saída. Próxima
hipótese em bancada: preparar a condução na pausa inicial do s05,
mantendo a validade zerada até confirmar a nova identidade no exterior.

**EV-60 · T115 · Animação nativa nos dois exteriores**. A sessão
1798441574645887500 (PIDs 13644 e 36680) usou o cache padrão. O ensaio
`--somente-exterior --observar-chamada-dupla` confirmou nas duas cópias
a execução de 0x8009383C com r3 igual a 0x929E8CE0 após a criação nativa.
O ponto temporário foi removido antes do envio. O produtor avançou nos
102 quadros externos amostrados por lado. Cada rotina consumiu cinco
comandos distintos. A corrida foi confirmada em 57 quadros por lado,
o repouso em 40 e 42 e a marcha em 1 e 2. Após o repouso, os dois lados
confirmaram sete quadros finais de corrida com o mesmo comando. O teste
exige avanço de fase, de quadro do produtor e mudança de pose em pelo
menos três quadros. O verificador da dupla aprovou a prova e as duas
restaurações. Hash do s05 intacto.

Reproduzir a análise local com [verificar_retorno.py](../ferramentas/debug/verificar_retorno.py)
e a pasta da sessão. Trata-se de uma prova automatizada de animação.
A pausa de diagnóstico ainda é necessária no caminho testado. Faltam
movimento e direção no exterior, controle contínuo na volta e ciclos
repetidos. Não liberar a porta no iniciador com base nesta prova.
