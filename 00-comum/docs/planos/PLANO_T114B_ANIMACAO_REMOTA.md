# Plano T114b — Animação remota real (motion pela rede, sem depurador)

> **Estado vigente** — runtime-1 comprovado com driver local e cave. Após os
> testes com memória falsa, a [bancada UDP](../investigacao/T114B_UDP_PPC.md)
> aplicou comandos sintéticos em um Dolphin. A [dupla automatizada](../investigacao/T114B_RUNTIME2_DUPLA.md)
> validou runtime-2 para motion isolado e depois com delta no s05 (EV-11j).
> Falta validação visual com controles humanos.
> Pré-requisitos provados:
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
   - Mailbox de 24 bytes em **AUX+0x124**. O endpoint zera validade,
     escreve motion, sequência RFCP e limite, depois publica validade 1.
     Os últimos oito bytes pertencem à cave (contador e sequência consumida).
     O endpoint desativa a validade no timeout enquanto a assinatura confere.
   - Cave mínima na entrada de `FUN_800F33F8`: atua **somente** se
     ator == pool[5], validade == 1 e índice dentro do limite. A validação
     de classe, raiz, vida, bloco e IDs cabe ao endpoint. Fora disso,
     pass-through byte-idêntico ao caminho nativo.
   - Backup/rollback no padrão dos instaladores existentes (snapshot do
     entry + bytes da AUX, restauração e conferência de identidade ao fim).
5. **Concorrência com o grafo:** registrar quem vence quando o grafo local
   do puppet pede outro índice no mesmo quadro (o ramo `p4 != 0` de
   `FUN_80064C6C` força reaplicação — a cave deve mirar esse ramo ou
   documentar o limite). Isso é pergunta aberta da T114a, não detalhe.

## Contrato da integração offline

Usar explicitamente `--motion-v3`, `--slot 0` e um mesmo `--sessao-id`
novo nas duas pontas. V1 continua padrão. V3 exclui `--epoch-v2`,
interpolação e raiz exterior. Em `--casa`, a orientação continua ativa e a
pose transmitida é alternativa para motion ausente ou inválido. O receptor
exige origem UDP configurada, versão, sessão, jogador oposto, epoch e ordem
modular. Recusa timestamps futuros ou vencidos. Os relógios precisam estar
alinhados. Troca de geração exige renovação coordenada da sessão.

**Limites nativos.** No dump Ghidra, `FUN_8007DAD4` seleciona a definição
em `0x803369D8 + classe*0x18`. O campo +0x0C indexa `FUN_800F2A0C`
(`decomp_006.c`), que retorna `DAT_80571238 + chave*8`. O global contém um
ponteiro. `FUN_800F33F8` usa a contagem +4 e registros de 0x24 bytes.
`FUN_800590B4` consulta separadamente L3 em `0x8046A200 + id*0x14`,
ponteiro +4, contagem +8. No PC00N medido chave e id são 2. O endpoint
exige o menor limite, o ponteiro de recurso e a assinatura HXAB. Recusa
antes dos dois caminhos nativos de substituição por zero.

**Bloqueio de geração.** Uma sessão inédita separa datagramas antigos.
PID e assinatura estáveis não detectam destruição e recriação entre duas
leituras nos mesmos endereços. O rastreador recusa a primeira observação e
volta a presumida após uma mudança positiva seguida de estabilidade. O teste
UDP inicial cria uma troca observável de ponteiro para uma emissão por lado. Para
envio sustentado falta uma marca de ciclo de vida do ator-fonte verificável
em cada amostra. O primeiro pacote aceito fixa as gerações remotas naquela
sessão, sem atestar o ciclo de vida do NPC local. Perda da identidade do
destino encerra o vínculo. Se a assinatura da cave desaparecer, não se
escreve em AUX e a limpeza fica sem confirmação.

## Continuidade por evento (E3, B2)

Hipótese testada offline: um registro de vida atualizado pelo produtor
permite continuar enviando sem inferir continuidade pela igualdade de
endereços. O teste de três ciclos por lado usa `ContinuidadeFonte` em
`core/epoch_bridge.py`. A referência inicial não permite envio. A sessão
precisa observar uma construção nova e completa do slot 0. O registro
anterior e o posterior à coleta devem concordar com o quadro da amostra,
PID, sessão, jogador, cena, mapa, ponteiro e raiz. Um novo serial após o
vínculo exige outra sessão, inclusive se todos os endereços forem iguais.

No dump Ghidra, `decomp_002.c:2798–2820` mostra `FUN_80066204` instalando
a vtable 0x803500D0. A rotina `FUN_80066ABC` desmonta componentes a partir
da linha 3230. São candidatos de observação. A cobertura de todos os
caminhos de reconstrução ainda precisa de prova, inclusive recarga de
savestate que possa restaurar o próprio contador. Um s05 já carregado
sem nascimento observado permanece bloqueado. Não há opção de CLI para
forçar esse vínculo. Se não houver cobertura, manter o envio bloqueado.

### Eventos necessários na fábrica do slot 0

O teste de loopback usa `core/fabrica_slot0.py` com seriais externos
contíguos para os eventos selecionados. Nenhum desses endereços foi
modificado. O monitor precisa observar, em ordem:

1. A primeira limpeza em `0x8007127C`, com destino efetivo `0x804863D8`
   e leitura posterior zero. O mesmo PC também zera outros índices.
2. A chamada da fábrica em `0x80071404`. Aqui o monitor é armado sem
   atribuir geração a um ator inexistente.
3. A chamada de `FUN_80066204` em `0x800717BC` com ponteiro válido.
4. O store em `0x800717C0` com r25 igual à alocação e r26+r27 igual a
   pool[0]. O teste de nulo em `0x800717B0` permite pular o construtor e
   alcançar o mesmo store. Exigir os dois eventos e conferir o resultado.
5. Primeiro quadro pronto com vtable `0x803500D0` e raiz válida. As gerações
   de cena e ator são os seriais da limpeza e da publicação. Quadros seguintes
   mantêm o vínculo se identidade e sequência de observação permanecerem válidas.

O destrutor em vtable+8, uma nova limpeza ou interrupção encerram o vínculo.
O redutor processa uma sequência fornecida por testes. Não captura eventos
do emulador. Uma restauração do s05 pode ignorar toda a fábrica e restabelecer
um contador em RAM. O próximo critério é provar, no host, notificação de
restauração e cobertura desde a criação ou manter o envio bloqueado.

## Ordem de execução

1. ✅ **Offline (feito):** protocolo V3 + validação pura + testes.
2. **Offline validado** — `test_endpoint_motion_v3.py` cobre coleta, UDP
   bidirecional, rejeições, fallback e consumidor simulado em memória falsa.
3. **Runtime-1 comprovado** — [cave com driver local](../investigacao/TAREFA_T114B_RUNTIME1_CAVE.md).
4. **Runtime 2 instâncias:** E2 automatizada + campo motion ligado;
   correlação motion remoto × `previous` do puppet nos logs.
5. **Humano/LAN:** só com 1–4 verdes; não bloqueiam o offline.

## Fora de escopo

Nomes semânticos dos clips; outros alvos de slot; combate/ações (o índice
comandado vem primeiro); qualquer escrita sem backup/autorização da sessão.
