# T114b runtime-1 — Cave de motion sem depurador (1 instância)

**Resultado (26/12/2026): COMPORTAMENTO COMPROVADO sem depurador.**
A cave de produção (`instalar_motion_puppet.py`) aplicada na entrada de
`FUN_800F33F8`, alimentada pela mailbox AUX+0x124 via
`driver_motion_slot5.py`, fez o puppet do slot 5 executar o roteiro
[11,12,27,0]×3: a cada comando a fase volta a 0 e avança pela duração
característica do clip (11≈39, 12≈15, 27≈34, 0≈59 — as mesmas fases da
T114a), com o jogador local intocado. Rollback conferido ao fim
(`rollback_ok`), contador da cave = 21 aplicações.

Sessão: `00-comum/evidencias/t114b/1798264699372/eventos.jsonl` (local,
ignorado pelo Git; hashes no manifesto ao final deste relatório quando
publicado). Método: cópia temporária de dolphin3/s05 pelo caminho provado
de `jogar_casa.iniciar` (condução+pose+motion instaladas pausadas, resume
via stub), roteiro publicado a cada 2 s, snaps a cada 0,1 s.

## Achado de implantação (bug corrigido na sessão)

A primeira versão da cave travava o emulador (frame congelado em 1502350).
Diagnóstico por A/B: sem a cave o jogo avançava; com a cave, não. Causa:
a simulação do `stwu` original somava o deslocamento integral em vez do
**líquido** do frame (cave reserva −0x30; o addi final deve somar
`disp_original + 0x30` para o corpo continuar no próprio frame).
Corrigido em `montar_cave` + teste (`test_motion_cave.py`): o addi final é
`disp_original + 0x30`, de modo que o líquido do frame é exatamente o do
entry original (ex.: entry `0x9421FFE0` = −0x20 → addi +0x10; −0x30+0x10 = −0x20 ✓).

## Evidência comportamental

| Métrica (slot 5) | Observado |
|---|---|
| Transições de `prev` (+0x100) | 12→27→0→11→12→27→0→11→12→27→0 nos ciclos 2–3 completos (o 11 do 1º ciclo caiu na janela de retomada) |
| Fase por motion comandado | 0→59 (0), 0→39 (11), 0→15 (12), 0→34 (27), reiniciando a 0 a cada comando |
| `root+0x48` | constante por motion, com **um comando de atraso** vs. `prev` (vale o recurso do comando anterior — cache de submissão, coerente com a T114a amostrar depois do `bl`) |
| Jogador local (slot 0) | nunca recebeu índice comandado (só 0/1 próprios), posição constante (1 valor distinto) |
| Contador da cave (AUX+0x134) | 21 aplicações |
| Rollback | entry/cave/AUX restaurados e conferidos |

## Atualização posterior — integração offline

O endpoint em modo V3 passou nos testes de UDP bidirecional com memória
falsa até AUX+0x124. O contador foi simulado nessa validação. A prova PPC
deste relatório continua limitada ao driver local. A próxima etapa depende
de continuidade verificável do ator-fonte e da aplicação no segundo Dolphin.
Ver [contrato e limites](../planos/PLANO_T114B_ANIMACAO_REMOTA.md).

## Pendências registradas no encerramento do runtime-1 (histórico)

1. **Fiação do endpoint (offline):** emissor lê `ator+0x100` e envia no RFCP
   V3; receptor valida `motion_dentro_da_tabela` contra a contagem da tabela
   do slot 5 e publica na mailbox. (Protocolo V3 já implementado/testado.)
2. **Runtime 2 instâncias:** roteiro da E2 automatizada com o campo motion
   ligado; correlação motion remoto × `prev`/fase do puppet nos dois logs.
3. Humano/LAN: depois, como planejado.

## Limites

- Roteiro via driver local (não é ainda o comando vindo da rede).
- Uma cena (s05), um índice por vez; disputa grafo×comando segue registrada
  como pergunta aberta no plano — a cave vence por construção no ramo
  testado (substitui o índice antes da resolução).
