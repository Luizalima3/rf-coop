# ÍNDICE DE CONTINUIDADE PARA IA

Comece pelo [estado vigente](ESTADO_CONSOLIDADO.md). Para a dupla manual,
consulte [EV-37](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md#ev-37--dupla-manual).
Para o protótipo offline, consulte [EV-38](investigacao/COLETA_E_INVENTARIO.md).

[T113 · Seleção nativa por ator](investigacao/TAREFA_113_MOTION_POR_ATOR.md) — No s05, +0x100 guarda o índice atual e +0x104 o anterior. Em 20 chamadas, cada ator recebeu sua própria raiz. O slot 5 reaplicou 0 em repouso. Ação e controle remoto da animação seguem pendentes.

[T112 · Corpo e roupa no FIFO Player](investigacao/TAREFA_112_FIFO_ENTRADAS_57_58.md)

**[T111 · Movimento e desenho](investigacao/TAREFA_111_MOVIMENTO_RAIZ_FIFO.md)** · [Estado corrente](ESTADO_CONSOLIDADO.md) · [T110 — CI e contratos da condução](investigacao/TAREFA_110_CI_CONTRATOS_CONDUCAO.md) · [Plano T111 — captura correlacionada](planos/PLANO_T111_CAPTURA_CORRELACIONADA_SLOTS.md) · [T108 — Reconciliação](investigacao/TAREFA_108_RECONCILIACAO.md)

## Estado corrente (T114b em dupla local)

- [UDP até a cave real](investigacao/T114B_UDP_PPC.md) demonstrou recepção do roteiro sintético por loopback em uma instância; a combinação com emissor real em **duas** instâncias automatizadas foi comprovada depois (EV-11i/j e menu EV-32), com verificador conferindo consumo, suspensão no menu e retomada.

- [Runtime-1](investigacao/TAREFA_T114B_RUNTIME1_CAVE.md) comprovou a cave com driver local. O [plano T114b](planos/PLANO_T114B_ANIMACAO_REMOTA.md) segue como desenho histórico; a integração V3 em memória falsa (EV-11d) foi superada pela prova dinâmica automatizada.

- Dois Dolphins locais trocam posição, orientação e pose por UDP. O avatar remoto é um NPC PC00N no slot 5.
- No s05, a entrada 57 do slot 0 desenha o corpo principal e a 58 contribui para os painéis vermelhos da roupa. Restam detalhes de outros desenhos. A T113 delimitou quatro componentes em +0x29C no jogador e doze em +0x26C no NPC.
- Slot 7 não está confirmado como jogador. Segundo Player Object suspenso.
- Travessia pousada → exterior do s05: retorno e repetição **demonstrados em rota automática** (EV-19b/c); travessia assíncrona M → F em cópias descartáveis do s04 com ficha de verificação e diagnósticos de aproximação/corrida/contato/filtro de rota (EV-19d e EV-19d-F..F8, D; F7 em aberto). Iniciador `Jogar_Dupla_Local.cmd` corrigido em 01/01/2027 (seleção exata; `test_lancador_local.py`). Controle humano (P) pendente — plano em `planos/PLANO_EV19D_PROVA_HUMANA.md`. `REUTILIZACAO_SLOT5_COMPROVADA = False` (reuso arbitrário não comprovado; B3).
- EV-37 registrou a dupla manual e o desvio de 105 unidades. Conferir o alinhamento, as retomadas e o fundo do menu. Para a narrativa, comparar duas capturas marcadas com o observador EV-33 antes de atribuir um ID. Manter o ataque suspenso.

## Como retomar

1. Leia o bloco "Estado atual vigente" do [ESTADO_CONSOLIDADO.md](ESTADO_CONSOLIDADO.md). Consulte a [visão](VISAO_DO_PRODUTO.md), o [roadmap §5](ROADMAP_DO_PRODUTO.md), o [mapa de evidências](MAPA_DE_EVIDENCIAS.md) e o [catálogo de mecânicas + plano multiplayer](PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md) (proposta).
2. Regras de sessão: [AGENTS.md da raiz](../../AGENTS.md) (autorizações antigas não valem; nenhuma escrita sem autorização explícita nesta sessão).
3. Histórico cronológico de T52–T108: [`../historico/HISTORICO_CONTINUIDADE_IA.md`](../historico/HISTORICO_CONTINUIDADE_IA.md) — **todos os registros ali são históricos**.
4. Antes de qualquer operação no Dolphin ou escrita em memória, confirme autorização explícita do usuário **nesta sessão**.

## Erros a não repetir

- Receber movimento no slot 0 **não** prova que o corpo renderizado é aquele ator (T108).
- `class_id = 0x23` não prova Raguna renderizável; ponteiro não-nulo não prova slot ocupado.
- Pose copiada não é animação nem controle; copiar não equivale a jogar.
- Teste offline ≠ loopback ≠ rede real; afirmar "validado" sem especificar é impreciso.
- Métricas percentuais antigas (ex.: 32%) não têm definição vigente.
