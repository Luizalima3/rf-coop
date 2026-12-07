# TESTES_UNICORN_CAVE_RECONCILIADA

**Data:** 03/12/2026 · **Status:** CONCLUÍDA · **Classificação:** CONFIRMADO (em emulação PPC; NÃO EXECUTADO no Dolphin)

## Binário executado

| Item | Valor |
|---|---|
| Caminho | `02-implementacao/B-modernegekko/binarios/hook_v4.bin` (impresso pelo teste) |
| Tamanho | 212 bytes |
| SHA-256 | `8e8ef5aaad4c0a844b0caba8e0c14279f7b99b8095c8eb966b3d92e5831084aa` |
| Endereço de execução | `0x80408D00` |
| Motor | Unicorn 2.1.4 (recém-instalado e verificado) |
| Teste | `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v4.py` (executado nesta sessão, não lido de relatório) |

## Resultado executado nesta sessão

**35/35 PASS, 0 FAIL** (exit 0). Lista completa dos cenários com valores:

- valid=0 → matriz intacta (PASS)
- aplicação normal X=50/Y=3/Z=7 (3 PASS)
- NaN em X/Y/Z → nenhuma escrita (3 PASS)
- NaN negativo (bit de sinal, 0xFF800001) → nenhuma escrita (PASS)
- +Inf e −Inf em X, Y e Z → nenhuma escrita (6 PASS)
- valor finito grande 1e30 e 1e35 → aceitos (2 PASS)
- atomicidade X válido + Y NaN → nada escrito (PASS)
- 30 chamadas consecutivas sem corrupção (PASS)
- target alterado 50→100 aplica novo (PASS)
- duas entidades sem contaminação (PASS)
- matriz reconstruída → aplicação absoluta consistente (PASS)
- filtro incorreto (r4−r5≠0x68) → matriz intacta (PASS)
- contador=1 após 1 aplicação (PASS)
- CR0 preservado com EQ/LT/GT/SO/todos os bits (5 PASS)
- r1 incrementado em 0x40 pelo epílogo original (PASS)
- stack: offsets 24/28/32 restaurados, 36 permanece (+Inf), nenhum outro modificado (PASS)
- r11/r12/r3/r4/r5 preservados (5 PASS)
- FPR f14–f31 preservados (PASS)
- LR inalterado (PASS)
- execução sem exceção PPC (PASS)
- valid=0: frame completo intacto (PASS)
- offsets da cave (24/28/32/36) não colidem com os da função original (8/16/40) (PASS)

## Reconciliação com a Task 1

O teste carrega **o mesmo binário** cujo hash foi confirmado contra o fonte
(`hook_epilogo_80233864_v4.s`) e contra a desmontagem dupla
(Capstone + devkitPPC objdump) em `00-comum/docs/RELATORIO_RECONCILIACAO_CAVE_V4.md`.
O binário testado é o binário real; nenhuma versão antiga foi reutilizada e
nenhum binário novo foi necessário.

## Limites (obrigatório repetir)

Execução em Unicorn **não** equivale a:
- execução no Dolphin (JIT/interpréter, GQR, contexto real do jogo);
- renderização correta;
- movimento correto do personagem;
- prova de que o hook funciona dentro do jogo.

Estas exigem G1–G5 e, depois, injeção controlada com autorização.
