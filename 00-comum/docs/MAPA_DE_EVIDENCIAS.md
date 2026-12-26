# Mapa de evidências — RF-Coop

> Afirmações técnicas que sustentam decisões, com fonte e classificação.
> Criado na reorganização de 26/12/2026. **Classificação:** C = confirmado por
> código/análise/teste · D = dinâmico (executação do jogo) · H = hipótese ·
> R = refutado · P = pendente.
> Regra: em divergência, vale a linha mais recente cuja evidência for mais
> forte (D > C > H); a substituída fica registrada como R com sua fonte.

## 1. Arquitetura e transporte

| # | Afirmação | Cla. | Fonte (tarefa/commit) | Condições e limites |
|---|---|---|---|---|
| EV-01 | Dois Dolphins locais trocam posição/orientação/pose por UDP; avatar remoto é PC00N no slot 5 | D | T58; `SESSAO_18_12_DOIS_DOLPHINS.md` | Teste local (mesma máquina); não é rede real nem multiplayer completo |
| EV-02 | O endpoint **não cria** o puppet; exige ator vivo/válido no slot 5 (vtable `0x80363E80`, raiz visual) | C | `endpoint_coop.py`, `sincronizar_puppet.py` | Contrato do código atual |
| EV-03 | RFCP V1 é o modo padrão; V2 (epoch/gerações) é opt-in e **não validada no Dolphin** | C | T79/T81 | Guardas validadas offline; V1 de produção sem gerações |
| EV-04 | Cave de condução delta (T92/T93) move o puppet e para no timeout em **uma** instância com driver | D | T92/T93 | E2E com dois Dolphins reais: **P** (EV-05) |
| EV-05a | Dois Dolphins locais com transporte+pose no modo **casa** (servo ±5/eixo, compensação ±75 em X): 1200/1201 pacotes aceitos por lado em 25 s, correlação X remota×puppet 0,9989/0,9983 (atraso de 2 ciclos), pose 703/706, ambos os personagens visíveis andando/girando | **D** | T100 | Modo casa ≠ condução delta (--conducao). Sem controle independente por duas pessoas (toques automatizados) |
| EV-05b | Cave consumindo deltas em dois Dolphins reais (contador AUX+0x120 avançando: 697/699 na pousada; 658/896 no exterior) durante travessia automatizada | **D** (contador) | T108 | Comandos automatizados; fase externa misturou **correções absolutas** (398 seq. num lado); contador não prova movimento visual causal |
| EV-05c | E2E **delta automatizado**: RFCP→endpoint→cave entre dois Dolphins (mesma máquina), correlação remota×puppet 0,9955–0,9992, erro p95 ≤4,15, 835/847 deltas consumidos, **0 sequências absolutas**, timeout/retomada sob corte/perda/reordenação injetados, saves intactos | **D** | E2 automatizada 26/12/2026 (`TAREFA_E2_TRANSPORTE_DELTA.md`, evidências `ponte/casa_c2a109e5afe4`) | Analógicos automáticos; sem captura visual correlacionada; loopback |
| EV-05 | RFCP real → endpoint → cave delta produzindo movimento remoto **causal e visível**, com controle humano independente, só pelo caminho delta | **P** (falta o passo humano; cadeia automatizada provada em EV-05c) | T94 (boot/tela verde — frame remoto fixo 14671), T96 (tráfego aceito, zero movimento E2E observável), T100/T108 (escopos acima) | **B1 residual**: sessão interativa humana (plano em `planos/PLANO_E2_TRANSPORTE_E2E.md`) + LAN duas máquinas |
| EV-06 | Condução delta: endpoint publica AUX+0x100/+0x110/+0x114 validity-last; cave é dona de +0x118/+0x11C/+0x120 e aplica cada sequência uma vez | C | T96; `endpoint_coop.py` (cabeçalho T110); `instalar_conducao_puppet.py` | Contrato de código; E2E dinâmico pendente (EV-05) |

## 2. Movimento, desenho e animação

| # | Afirmação | Cla. | Fonte | Condições e limites |
|---|---|---|---|---|
| EV-07 | Setter `0x800661F4` escreve `slot0+0x84` durante caminhada (462 hits; LR `0x800C27E0` ← `FUN_800C68F0`) | D | T83 | Origem interna dos valores: **P** |
| EV-08 | `ator+0x90` é delta por frame; `FUN_800625B8` integra em `+0x84/+0x04` e zera | C | T82 | Produtor do delta na locomoção normal: **P** |
| EV-09 | No s05, a raiz do slot 0 é dono de geometrias com skinning enviadas ao FIFO no mesmo retrace da escrita de posição | D (forte) | T111 | Instante exato de produção de pixels por lista: **P**; um passe secundário não excluído |
| EV-10 | Entrada 57 = corpo principal; entrada 58 = painéis da roupa (remoção em replay de cópias do FIFO) | D | T112 | Cena s05, quadros estáticos; não atribuir a silhueta inteira às duas entradas |
| EV-11 | Seleção nativa de motion é por ator: `+0x100` atual, `+0x104` anterior; cada ator resolve o recurso com a **própria raiz** (slot 0 e slot 5, mesmo índice 0, recursos distintos) | D/C | T113 | 20 pares medidos, s05; slot 5 reaplica 0 em repouso; função chamada por ator/ação **P** |
| EV-11b | **Comando isolado de motion funciona:** substituindo o índice só do slot 5 na entrada de `FUN_800F33F8` (intervenção via depurador), o puppet executou 11/12/27/0 em 3 ciclos com recurso da tabela do NPC, fase desde 0 e poses distintas; jogador local intocado | **D** | T114a (sessões em `evidencias/t114a/`, verificador `analisar_motion_slot5.py`) | Método = breakpoint/registros, **não** driver/cave de produção; nomes dos clips **P**; concorrência grafo×comando **P**; último motion 0 da sessão principal truncado pela coleta (13/59 fases — ciclos 1–2 completos) |
| EV-11c | **Cave de produção executa motion sem depurador:** cave em `FUN_800F33F8` + mailbox AUX+0x124 alimentada por driver local reproduziu o roteiro [11,12,27,0]×3 com fases reiniciando por comando (11≈39, 12≈15, 27≈34, 0≈59), jogador intocado, rollback conferido | **D** | T114b runtime-1 (`TAREFA_T114B_RUNTIME1_CAVE.md`, sessão `evidencias/t114b/1798264699372`) | Comando ainda **local** (driver), não vindo da rede — fiação RFCP V3 é o passo seguinte; `root+0x48` atrasa um comando (cache de submissão) |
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
| EV-19 | `REUTILIZACAO_SLOT5_COMPROVADA = False` | C (guardrail) | T59+ (vigente) | Bloqueio B3; nenhuma sessão pode reutilizar o slot 5 como comprovado |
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

## 5. Pendentes que bloqueiam (resumo)

EV-05 (E2E causal delta com humano) · EV-07/EV-08 (produtor do delta) · EV-09 (instante de apresentação) ·
EV-13 (isolamento de grupo) · EV-17 (reconstrução) ·
EV-19 (reuso do slot 5). Detalhe e prioridade em `ROADMAP_DO_PRODUTO.md` §3.
