# PLANO T111 — Captura correlacionada da cadeia de renderização (slots 0, 5 e 7)

> **✅ EXECUTADO em 26/12/2026** — resultados em
> [`TAREFA_111_MOVIMENTO_RAIZ_FIFO.md`](../investigacao/TAREFA_111_MOVIMENTO_RAIZ_FIFO.md).
> Este plano é mantido como registro do método; não é uma tarefa pendente.
>
> **Data:** 25/12/2026 · **Natureza:** plano de sessão. Resultados separados no relatório. Toda operação no emulador exige **autorização explícita nesta
> sessão** (AGENTS.md da raiz; autorizações antigas não valem).
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> P = PENDENTE.

[Resultados da sessão T111](../investigacao/TAREFA_111_MOVIMENTO_RAIZ_FIFO.md) · As autorizações da sessão encerrada não se estendem a novas execuções.

## 1. Pergunta única da T111

**Qual objeto o jogo submete efetivamente ao desenho como corpo do jogador local — e ele é o ator que recebe a escrita de movimento (slot 0, T83)?**

Sem essa resposta, qualquer cave de ataque/animação trabalha sobre um ator não comprovado (alerta da T108 sobre `DAT_8049B004` ser global por grupo).

## 2. Base histórica e pré-condições

- T83 observou 462 escritas do setter `0x800661F4` no slot 0. A T67 não prova qual modelo foi desenhado. A igualdade dos filhos de 5 e 7 em 13/12 só descreve aquela sessão. Em 23/12 a T83 registrou 5 com classe 0x1B e IDs 0/0/2 e 7 com 0x23 e 33/33/16. Remapear o pool antes de interpretar.
- Para 0, 5 e 7 registrar ponteiro, estado do bloco, vtable, classe, flag de vida, raiz +0x70, posições +4 e +0x84, IDs u32 +A4/+A8/+FC e recursos L1/L2/L3 (handles, referências e falhas) na própria sessão. Não inferir vida do jogador pelo flag de NPC.
- Ler GDBPort do perfil selecionado e aplicar eventual override documentado. Confirmar listener pelo PID sem conexão de teste. Na T83 a porta foi 2159 e o listener sumiu na desconexão. Manter um só cliente GDB até o final. Ler memória por SessaoLeitura, independente do stub, sem DME.

## 3. Sequência de aquisição

1. Autorização atual para a cópia temporária de dolphin3, s05, pausa interna, leitura e imagens. Comparação automática lateral autorizada separadamente, sem travessia. Registrar PID, porta, cena, mapa, retrace 0x80570FF4 e fase. Não herdar autorização para outras execuções. Não instalar patches, alterar registradores, ROM, save ou memória. O s05 pode conter alterações prévias.
2. Comparar repouso, movimento lateral e retorno. Registrar imagem da janela do PID. Fixar orçamento por janela, remover Z1 com z1 e retomar em finally. Registrar qualquer falha. Confirmar a variação pelo setter e posição efetiva. Evitar tomar duas paradas distantes por um mesmo quadro.
3. Para cada ator verificar raiz, base +0x38, stride +0x3C, entradas das listas +0x78/+0x80/+0x88 e callback +0x5C. Testar vínculo de uma entrada com o dono por ponteiros, sem deduzir ator de modelo compartilhado. A cadeia PC00 candidata passa por 0x80067DCC, 0x800F2CBC, 0x80064B98 e 0x800318A8. Não extrapolar +0x14 para a vtable 0x80363E80.
4. Separar os eventos abaixo. Seguir o mesmo objeto até o endereço e tamanho da lista. Conferir registradores com o DOL por seção. Nos dois callbacks o segundo argumento é preservado em r28. Capturar matriz apontada por entrada+0x50 quando disponível. Uma matriz de osso não equivale à posição mundial do corpo.

| Etapa | Com skinning | Sem skinning |
|---|---|---|
| Callback | 0x8007C164 | 0x8007BF90 |
| Transformação e matriz | 0x80031620 e 0x8004CC20 | 0x8004CC20 com matriz preparada pelo callback |
| Preparação da geometria | 0x8003A22C, fluxo de vértices | 0x8003A404 ou 0x8003A8C0 |
| Chamada da lista | 0x8003A2EC ou 0x8003A3D8 | 0x8003A498 ou 0x8003A960 |

5. O alvo comum 0x80254170 emite 0x40, ponteiro e tamanho no FIFO 0xCC008000. Observar PC 0x802541C8 depois das três stores, r29/r30 e retornos da pilha. Essa emissão demonstra envio, mas não garante pixels visíveis. Ver [auditoria dos passes](../auditorias/AUDITORIA_PASSES_RENDER_E_INSTANCIAS_PC00.md), distinguindo as classificações conflitantes de streaming e submissão.
6. Rejeitar amostras que cruzem retrace ou cena. A apresentação no host pode atrasar. Relacionar sinal da caminhada, mudança de pose, geometria de corpo, origem da transformação e imagem. Usar 5 e 7 como controles e procurar cópias entre raízes. Falta de hits não prova ausência de desenho.

## 4. Decisão

Se a transformação e geometria do corpo visível seguirem o ator movido, registrar esse vínculo na cena testada. Se o proprietário divergir, identificar a cópia antes de decidir onde controlar. Se a evidência for ambígua, preservar a pendência. Não concluir ataque, isolamento de grupo ou autoridade de mundo a partir de movimento. Relatar resultados e limites em investigação T111, sem publicar registros brutos.
