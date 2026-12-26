# Plano T114b — Animação remota real (motion pela rede, sem depurador)

> **Status:** início offline executado em 26/12/2026 (protocolo V3 + testes).
> Runtime (driver/cave, sessão com dois Dolphins) depende de autorização
> explícita na sessão correspondente. Pré-requisitos provados:
> [T114a](PLANO_T114A_MOTION_ISOLADO.md) (motion isolado comandável) e
> [E2 automatizada](../investigacao/TAREFA_E2_TRANSPORTE_DELTA.md) (delta E2E).

## Objetivo e critério

O puppet do slot 5 reproduz o **motion atual do jogador remoto**, transportado
pela rede e aplicado pela seleção nativa — **sem breakpoint/depurador** — em
≥ 3 ciclos com retorno ao idle, jogador local intocado. Falha com causa
identificada (índice fora da tabela, disputa com o grafo, cave) também fecha
a tarefa como refutação parcial útil.

## Desenho (decidido offline)

1. **Transporte — RFCP V3 (opt-in):** `V2 + motion i32` (`protocolo_coop.py`,
   `empacotar_v3`/`desempacotar_v3`, `MOTION_AUSENTE = -1`). V1/V2 intactos;
   `desempacotar_compat` roteia por tamanho+versão. Validação pura:
   `motion_dentro_da_tabela(motion, contagem)`. **Já implementado e testado**
   (`test_protocolo_coop.py`, roundtrip/compat/inválidos).
2. **Fonte (endpoint emissor):** ler o índice atual do ator local
   (`ator+0x100`) na mesma leitura coerente da posição; enviar no datagrama
   V3. Sem leitura válida → `MOTION_AUSENTE` (nunca chutar índice).
3. **Validação no destino (endpoint receptor):** só publica para a cave se
   `motion_dentro_da_tabela(motion, contagem_da_tabela_do_slot5)`; contagem
   lida da tabela de motion do puppet na sessão (mesma fonte da T114a:
   header da tabela via `FUN_800F2A0C`). Fora da faixa → descarta o campo
   (mantém posição/pose), nunca clamp silencioso para outro índice.
4. **Aplicação (cave/driver, runtime — sessão própria autorizada):**
   - Mailbox na AUX em **+0x124** (inventário da T114a: livre; 16 B:
     `motion i32, seq u32, validade u32, flags u32`), publicação
     validity-last (disciplina T96), timeout limpa a validade.
   - Cave mínima na entrada de `FUN_800F33F8`: atua **somente** se
     ator == ponteiro validado do slot 5 da sessão (classe/raiz conferem) e
     validade == 1; substitui o índice pedido pelo da mailbox; fora disso,
     pass-through byte-idêntico ao caminho nativo.
   - Backup/rollback no padrão dos instaladores existentes (snapshot do
     entry + bytes da AUX, restauração e conferência de identidade ao fim).
5. **Concorrência com o grafo:** registrar quem vence quando o grafo local
   do puppet pede outro índice no mesmo quadro (o ramo `p4 != 0` de
   `FUN_80064C6C` força reaplicação — a cave deve mirar esse ramo ou
   documentar o limite). Isso é pergunta aberta da T114a, não detalhe.

## Ordem de execução

1. ✅ **Offline (feito):** protocolo V3 + validação pura + testes.
2. **Offline (pendente):** emissor lê `ator+0x100` (com teste usando doubles
   de leitura); receptor valida contra a contagem da tabela (teste com
   tabela sintética); conector endpoint↔mailbox com fakes em memória.
3. **Runtime 1 instância:** cave instalada com backup; roteiro via mailbox
   (sem depurador) reproduz o critério da T114a — A/B com captura.
4. **Runtime 2 instâncias:** E2 automatizada + campo motion ligado;
   correlação motion remoto × `previous` do puppet nos logs.
5. **Humano/LAN:** só com 1–4 verdes; não bloqueiam o offline.

## Fora de escopo

Nomes semânticos dos clips; outros alvos de slot; combate/ações (o índice
comandado vem primeiro); qualquer escrita sem backup/autorização da sessão.
