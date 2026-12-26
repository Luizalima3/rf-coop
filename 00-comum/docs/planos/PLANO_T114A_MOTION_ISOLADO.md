# Plano T114a — Motion isolado do puppet (fonte local controlada)

> **✅ EXECUTADO em 26/12/2026 — hipótese comprovada no escopo isolado.**
> Resultados e limites: [`TAREFA_114A_MOTION_ISOLADO.md`](../investigacao/TAREFA_114A_MOTION_ISOLADO.md).
> Este plano é mantido como registro do método; a etapa seguinte é a T114b
> (`PLANO_T114B_ANIMACAO_REMOTA.md`).
>
> **Status original:** especificação pronta; execução depende de autorização explícita
> nesta sessão para qualquer operação no Dolphin (ver AGENTS.md).
> Extraído do roadmap em 26/12/2026 (saneamento): o roadmap resume e aponta
> para cá. Hipótese/critérios têm precedência no roadmap §5.

### T114a — prova isolada (próxima ação imediata)

**Requisito atendido:** Nível 1 (E3, metade local). **Bloqueio:** B2.
**Explicitamente fora de escopo:** transporte entre instâncias (B1/E2) —
um resultado positivo aqui **não** é funcionalidade cooperativa.

**Fonte do comando (controlada e reproduzível):** uma única instância, com o
slot 5 já criado pelas guardas existentes; um driver local emite comandos de
motion válidos e registrados, na cadência de rede, sem nenhuma segunda
instância. Assim a variável "transporte" é zero e só a hipótese de animação
é testada. **Nota de honestidade:** o driver da T93 apenas simulava escrita de
delta de posição na AUX — **não existe** driver de motion pronto; ele é parte
do trabalho da T114a, especificado abaixo.

#### Especificação operacional da T114a

1. **Ferramenta a criar (nesta tarefa):**
   `00-comum/ferramentas/debug/driver_motion_slot5.py` — irmão do instalador
   da cave de condução (`caves_hooks/instalar_conducao_puppet.py`), reusando
   suas guardas de identidade/backup/assinatura. Sem código novo de rede.
2. **Formato dos comandos:** sequência roteirizada em JSONL
   `{"t_ms": …, "acao": "repouso|marcha|corrida|acao", "motion": <índice>, "duracao_ms": …}`
   emitida na cadência de 20 Hz (mesma da T93). O driver publica numa área
   AUX dedicada a motion — **endereço a fixar no plano de sessão após
   inventário dos offsets livres da AUX** (nada de endereço chutado) — com a
   disciplina da T96: vetor de comando + sequência + validade publicada por
   último; timeout limpa a validade e o puppet volta ao update nativo.
3. **Ponto de aplicação:** cave mínima no caminho de seleção
   (`FUN_800F33F8`/`FUN_80064C6C`, que gravam `ator+0x100/+0x104` — T113),
   instalada **antes** do primeiro resume, como na T92. A cave só atua se
   **todos** valerem: ator == ponteiro validado do slot 5 da sessão, classe
   confere, raiz confere, validade == 1. Fora disso, passa direto (fail-closed).
4. **Exclusividade do slot 5:** a comparação é com o ponteiro do ator obtido
   via `pool[5]` **naquela sessão** (nunca endereço fixo entre sessões) e a
   identidade completa é revalidada antes de cada publicação do driver.
5. **Índices válidos do NPC:** enumerar a tabela de motion da classe do
   puppet (via `FUN_800590B4`/`+0xFC`, T113) e só comandar índices cujo
   recurso resolve **não-nulo para o NPC**. Os índices 11/12 só entram se
   resolverem; fora da tabela, o driver recusa o roteiro antes de executar.
6. **Jogador local intocado:** por construção (condição 3) + verificação:
   registrar `+0x100/+0x104` e recurso resolvido do slot 0 durante todo o
   ensaio; divergência do comportamento sem cave = reprovação da T114a.
   Imagens A/B do jogador no mesmo enquadramento como evidência visual.
7. **Backup e rollback:** padrão das caves existentes — snapshot dos bytes
   originais do entry e da área AUX antes de instalar; remoção da cave e
   restauração byte a byte ao fim (manual assistido, como na T92/T93),
   conferência da identidade do puppet (contadores) e relançamento limpo.
   Nenhuma escrita fora de cave/AUX; save invocado nunca.

**Hipótese:** substituir a seleção local de motion **apenas do puppet slot 5
identificado**, com comando válido do driver e **antes** da resolução nativa
(`FUN_800F33F8`/`FUN_80064C6C`), preservando a avaliação por quadro, faz o
puppet reproduzir a animação comandada sem copiar ponteiros entre atores.

**Ações (todas com autorização explícita nesta sessão; somente leitura onde possível):**

1. Observar a entrada de `FUN_800F33F8` com LR, r3–r6 e a tabela de cada classe; separar repouso, marcha, corrida e uma ação confirmada por controle positivo.
2. Confirmar limites e recursos disponíveis no slot 5 antes de mapear qualquer índice (11/12 abertos na T113).
3. Rodar o driver com sequência roteirizada (repouso→marcha→corrida→ação→repouso, ≥ 3 ciclos) e medir no puppet: reaplicações, reinício de fase e retorno ao repouso; no jogador local: que nada muda.
4. Fotografar A/B (com e sem substituição) no mesmo enquadramento.

**Evidência coletada:** registros por ator/ação com contador de retrace,
componente (`ator+0x29C` jogador / `ator+0x26C` NPC) e recurso resolvido;
imagens A/B; log do driver com os comandos emitidos.

**Critério de conclusão (T114a):** puppet executa marcha/corrida/ação coerentes
com o roteiro do driver em ≥ 3 ciclos incluindo retorno ao idle, sem tocar o
ator local. **Se a hipótese estiver errada:** registrar onde a seleção se
impõe (cache por grupo em `DAT_8049B004` é o primeiro suspeito) e decidir
entre alimentar o grafo por parâmetros ou aceitar pose copiada como limite do
Nível 1 — decisão registrada em `ARQUITETURA_E_DECISOES.md` antes de nova tentativa.
