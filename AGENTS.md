# RF-Coop — T113

[T113 · Seleção nativa por ator](00-comum/docs/investigacao/TAREFA_113_MOTION_POR_ATOR.md) — No s05, +0x100 guarda o índice atual e +0x104 o anterior. Em 20 chamadas, cada ator recebeu sua própria raiz. O slot 5 reaplicou 0 em repouso. Ação e controle remoto da animação seguem pendentes.

[T112 · Corpo e roupa no FIFO Player](00-comum/docs/investigacao/TAREFA_112_FIFO_ENTRADAS_57_58.md)

Leia primeiro [ESTADO_CONSOLIDADO.md](00-comum/docs/ESTADO_CONSOLIDADO.md) (bloco "Estado atual vigente" no topo). Documentos centrais da reorganização de 26/12/2026: [VISAO_DO_PRODUTO.md](00-comum/docs/VISAO_DO_PRODUTO.md) · [ROADMAP_DO_PRODUTO.md](00-comum/docs/ROADMAP_DO_PRODUTO.md) (epics, bloqueios B1–B6, próxima tarefa T114 e critério para novas investigações) · [MAPA_DE_EVIDENCIAS.md](00-comum/docs/MAPA_DE_EVIDENCIAS.md) · [ARQUITETURA_E_DECISOES.md](00-comum/docs/ARQUITETURA_E_DECISOES.md). [Arquivo anterior](00-comum/docs/investigacao/HISTORICO_REGRAS_ATE_T93.md).

No s05, a entrada 57 do slot 0 desenha o corpo principal e a 58 contribui para os painéis vermelhos da roupa. Restam detalhes de outros desenhos. A T113 delimitou quatro componentes em +0x29C no jogador e doze em +0x26C no NPC. Slot 5 experimental, `REUTILIZACAO_SLOT5_COMPROVADA = False`. Preserve as guardas de identidade, geração, recursos e rollback. Não chame o cálculo de movimento diretamente no PC00N. Não avance para protocolo ou cave de ataque sem provar o ator, o ID e o isolamento do grupo.

## Regras gerais (valem para toda sessão)

1. Nunca inventar endereços, funções ou resultados. Distinguir fato, hipótese e teste pendente.
2. Antes de afirmar que algo funciona, apresentar evidência: leitura de RAM com
   controle positivo, diff de imagem A/B ou teste automatizado executado.
3. `00-comum/docs/ESTADO_CONSOLIDADO.md` prevalece sobre documentos antigos
   (em divergência, vale o bloco corrente do topo).
4. Não usar `0x8003CE20` como hook — é `blr`. Hook auditado é `0x800F35E8`.
5. `0x804B9F14` não é fonte autoritativa de posição (o jogo a reescreve).
6. Não tratar ponteiro não-nulo de slot como slot ocupado; usar o word de estado em
   `0x804866FC + slot*0x34`.
7. Não considerar `class_id = 0x23` como prova de Raguna renderizável.
8. Não misturar ModernGekko com códigos Gecko; são frentes diferentes.
9. Não escrever em ROM, save, memória do jogo ou cave sem backup, plano de reversão e
   **autorização explícita do usuário para aquela operação, nesta sessão**. Nenhuma
   autorização passada — inclusive operações registradas como realizadas — autoriza
   nova escrita.
10. Não fazer commit/push sem relatório e autorização.
11. Materiais proprietários (`sys/`, `disc/`, `rom_extraida/`, `dat_extraido/`,
    `decomp_ruf/functions/`) permanecem locais e fora do Git.
12. Ao mover arquivos, atualizar imports, caminhos, documentação e testes antes de
    declarar organização concluída.
13. **Não criar arquivos de trabalho na raiz.** Scripts, logs, relatórios, backups e
    experimentos nascem diretamente no diretório definitivo
    (ver `00-comum/docs/organizacao/REGRAS_ORGANIZACAO_ARQUIVOS.md`).
14. Central de documentação única: `00-comum/docs/` (índice em `00-comum/docs/INDEX.md`).
    Não criar segunda pasta `docs/` na raiz.
15. Não abrir/fechar/reiniciar Dolphins automaticamente; cada operação exige
    autorização explícita atual, PID explícito e perfil próprio (`perfis/dolphin1`,
    `dolphin2`). Autorizações antigas não se aplicam a sessões posteriores.
16. Não executar `sincronizar_puppet.py` / `endpoint_coop.py` sem autorização:
    podem escrever posição, pose, yaw e comandos de movimento.
18. Nenhuma investigação nova sem responder ao gate do roadmap §6 (requisito, bloqueio, hipótese, evidência, critério, plano B). Tarefa termina em: hipótese comprovada/refutada, funcionalidade, bloqueio preciso ou decisão registrada no mapa de evidências.
19. Scripts de leitura usam `SessaoLeitura` (`00-comum/ferramentas/debug/`),
    aberto com QUERY_INFORMATION|VM_READ — sem VM_WRITE/VM_OPERATION.

Índice: `README.md`, `00-comum/docs/INDEX.md`, `00-comum/docs/ESTADO_CONSOLIDADO.md`,
`00-comum/docs/organizacao/REGRAS_ORGANIZACAO_ARQUIVOS.md`, `00-comum/REFERENCIAS.md`.
