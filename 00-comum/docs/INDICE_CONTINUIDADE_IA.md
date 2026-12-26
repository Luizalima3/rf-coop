# ÍNDICE DE CONTINUIDADE PARA IA

**T110** · [Estado corrente](ESTADO_CONSOLIDADO.md) · [T110 — CI e contratos da condução](investigacao/TAREFA_110_CI_CONTRATOS_CONDUCAO.md) · [Plano T111 — captura correlacionada](planos/PLANO_T111_CAPTURA_CORRELACIONADA_SLOTS.md) · [T108 — Reconciliação](investigacao/TAREFA_108_RECONCILIACAO.md)

## Estado corrente (resumo do bloco T108)

- Dois Dolphins locais trocam posição, orientação e pose por UDP. O avatar remoto é um NPC PC00N no slot 5.
- A T83 registrou o setter `0x800661F4` escrevendo a posição do slot 0. A identidade do corpo renderizado (slot 0 ou slot 7) permanece **pendente**.
- Slot 7 não está confirmado como jogador. Segundo Player Object suspenso.
- Travessia pousada → exterior do s05: ensaio automatizado com reconstrução por lado; retorno e repetição segura **não demonstrados**. `REUTILIZACAO_SLOT5_COMPROVADA = False`.
- Próxima investigação: correlacionar desenho, raiz e movimento dos slots 0 e 7 no mesmo quadro. Adiar ataque até provar o ator, o ID e o isolamento do grupo.

## Como retomar

1. Leia o bloco T108 do [ESTADO_CONSOLIDADO.md](ESTADO_CONSOLIDADO.md) — prevalece sobre qualquer registro datado.
2. Regras de sessão: [AGENTS.md da raiz](../../AGENTS.md) (autorizações antigas não valem; nenhuma escrita sem autorização explícita nesta sessão).
3. Histórico cronológico de T52–T108: [`../historico/HISTORICO_CONTINUIDADE_IA.md`](../historico/HISTORICO_CONTINUIDADE_IA.md) — **todos os registros ali são históricos**.
4. Antes de qualquer operação no Dolphin ou escrita em memória, confirme autorização explícita do usuário **nesta sessão**.

## Erros a não repetir

- Receber movimento no slot 0 **não** prova que o corpo renderizado é aquele ator (T108).
- `class_id = 0x23` não prova Raguna renderizável; ponteiro não-nulo não prova slot ocupado.
- Pose copiada não é animação nem controle; copiar não equivale a jogar.
- Teste offline ≠ loopback ≠ rede real; afirmar "validado" sem especificar é impreciso.
- Métricas percentuais antigas (ex.: 32%) não têm definição vigente.
