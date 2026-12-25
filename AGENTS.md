# RF-Coop — T108

Leia primeiro [ESTADO_CONSOLIDADO.md](00-comum/docs/ESTADO_CONSOLIDADO.md). O bloco T108 prevalece nas subpastas. [Arquivo anterior](00-comum/docs/investigacao/HISTORICO_REGRAS_ATE_T93.md).

Slot 0 recebeu movimento na T83. Corpo renderizado pendente. Slot 5 experimental, `REUTILIZACAO_SLOT5_COMPROVADA = False`. Preserve as guardas de identidade, geração, recursos e rollback. Não chame o cálculo de movimento diretamente no PC00N. Não avance para protocolo ou cave de ataque sem provar o ator, o ID e o isolamento do grupo.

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
   **autorização explícita do usuário por operação** (escritas autorizadas até hoje:
   mailbox2 do puppet, tabela de classe do slot 5, hook de spawn; sempre com
   backup + rollback validado).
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
15. Não abrir/fechar Dolphins automaticamente; cada Dolphin tem PID explícito e
    perfil próprio (`perfis/dolphin1`, `dolphin2`). **Exceção (22/12/2026): o
    usuário autorizou explicitamente o agente a reiniciar o Dolphin nesta sessão**
    (para liberar o stub GDB). A autorização vale por sessão e deve ser citada no
    registro da operação.
16. Não executar `sincronizar_puppet.py` / `endpoint_coop.py` sem autorização:
    podem escrever posição, pose, yaw e comandos de movimento.
17. Scripts de leitura usam `SessaoLeitura` (`00-comum/ferramentas/debug/`),
    aberto com QUERY_INFORMATION|VM_READ — sem VM_WRITE/VM_OPERATION.

Índice: `README.md`, `00-comum/docs/INDEX.md`, `00-comum/docs/ESTADO_CONSOLIDADO.md`,
`00-comum/docs/organizacao/REGRAS_ORGANIZACAO_ARQUIVOS.md`, `00-comum/REFERENCIAS.md`.
