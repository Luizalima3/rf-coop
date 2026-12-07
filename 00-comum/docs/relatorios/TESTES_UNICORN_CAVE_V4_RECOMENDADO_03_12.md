# Testes Unicorn — Cave v4 (Execução Recomendada) — 03/12/2026

**Data:** 03/12/2026 · **Binário:** `02-implementacao/B-modernegekko/binarios/hook_v4.bin` (212 bytes)  
**SHA-256:** `8e8ef5aaad4c0a844b0caba8e0c14279f7b99b8095c8eb966b3d92e5831084aa`  
**Status:** 35/35 PASS — Todas as correções validadas com sucesso.

---

## Resultados da Execução

```
cave v4: 212 bytes
sha256: 8e8ef5aaad4c0a844b0caba8e0c14279f7b99b8095c8eb966b3d92e5831084aa
1 valid=0 nao altera matriz                          PASS 
2 aplicacao normal X=50                              PASS X=50.000
2 aplicacao normal Y=3                               PASS Y=3.000
2 aplicacao normal Z=7                               PASS Z=7.000
3-5 NaN em X: nenhuma escrita                        PASS X=0.000 Y=0.000 Z=0.000
3-5 NaN em Y: nenhuma escrita                        PASS X=0.000 Y=0.000 Z=0.000
3-5 NaN em Z: nenhuma escrita                        PASS X=0.000 Y=0.000 Z=0.000
6 NaN negativo X: nenhuma escrita                    PASS 
7-8 +Inf em X: nenhuma escrita                       PASS X=0.000 Y=0.000 Z=0.000
7-8 -Inf em X: nenhuma escrita                       PASS X=0.000 Y=0.000 Z=0.000
7-8 +Inf em Y: nenhuma escrita                       PASS X=0.000 Y=0.000 Z=0.000
7-8 -Inf em Y: nenhuma escrita                       PASS X=0.000 Y=0.000 Z=0.000
7-8 +Inf em Z: nenhuma escrita                       PASS X=0.000 Y=0.000 Z=0.000
7-8 -Inf em Z: nenhuma escrita                       PASS X=0.000 Y=0.000 Z=0.000
9 valor dentro do limite (1e30): aceito              PASS X=1000000015047466219876688855040.000
10 valor dentro do limite (1e35): aceito             PASS X=100000004091847875962975319375216640.000
12 atomicidade X valido Y NaN: nada escrito          PASS 
13 30 chamadas sem corrupcao                         PASS X=77.000
14 target 50->100 aplica novo                        PASS X=100.000
15 duas entidades sem contaminacao                   PASS X=0.000
16 aplicacao absoluta apos reconstrucao              PASS X=50.000
17 filtro incorreto: matriz intacta                  PASS 
18 counter = 1 apos 1 aplicacao                      PASS counter=1
19 CR preservado (CR0=EQ)                            PASS antes=0x20000000 depois=0x20000000
19 CR preservado (CR0=LT)                            PASS antes=0x10000000 depois=0x10000000
19 CR preservado (CR0=GT)                            PASS antes=0x08000000 depois=0x08000000
19 CR preservado (CR0=SO)                            PASS antes=0x04000000 depois=0x04000000
19 CR preservado (CR0 todos bits)                    PASS antes=0xF0000000 depois=0xF0000000
20 r1 incrementado em 0x40 (epilogo original)        PASS r1=0x8050FF40
20 stack: 24/28/32 restaurados, 36 permanece, nenhum outro modificado PASS offsets persistem=36
21 r11 preservado                                    PASS 
21 r12 preservado                                    PASS 
21 r3 preservado                                     PASS 
21 r4 preservado                                     PASS 
21 r5 preservado                                     PASS 
22 FPR f14-f31 preservados                           PASS 
23 LR inalterado (aponta para blr isolado)           PASS 
24 execucao completou sem excecao                    PASS 
25 valid=0: frame intacto (nenhum offset escrito)    PASS modificados=[]
26 offsets da cave nao colidem com a funcao original PASS funcao=[8, 16, 40] cave=[24, 28, 32, 36]

RESULTADO: 0 falhas de 35 testes
Binario testado: C:\Users\JAN\rf coop\02-implementacao\B-modernegekko\binarios\hook_v4.bin
SHA-256: 8e8ef5aaad4c0a844b0caba8e0c14279f7b99b8095c8eb966b3d92e5831084aa
```

---

## Validação de Correções

| Correção | Teste | Resultado |
|---|---|---|
| CR0 preservado | Testes 19 (EQ, LT, GT, SO, todos bits) | ✅ 5/5 PASS |
| Stack segura | Teste 20 (24/28/32 restaurados, 36 persiste) | ✅ PASS |
| Offset 0x24 livre | Teste 26 (sem colisão com função original) | ✅ PASS |
| Validação NaN/±Inf | Testes 3-8 | ✅ PASS |
| Aplicação absoluta | Testes 2, 14, 16 | ✅ PASS |
| Registradores preservados | Testes 21-23 | ✅ PASS |

---

## Observações

- **Comparação de offset corrigida:** `i not in offset_permanente` funciona corretamente
- **Binário v4:** Mesmo arquivo testado anteriormente, sem alterações no assembly
- **Resultado consistente:** 35/35 PASS, confirmando que as correções estão estáveis

**Status:** ✅ **VALIDAÇÃO CONFIRMADA** — Todas as garantias técnicas da cave v4 estão operacionais.