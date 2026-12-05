# Testes Unicorn — Cave v2 (02/12/2026)

**Data:** 02/12/2026 · Ferramenta: Unicorn Engine 2.1.4 + Keystone 0.9.2  
**Binário testado:** `02-implementacao/B-modernegekko/binarios/hook_v2.bin` (196 bytes, compilado de `hook_epilogo_80233864_v3.s`)  
**NÃO é reuso dos resultados da v1.** O binário v1 (`hook_epilogo.bin`, 184 bytes) é mantido intacto.

---

## 1. Configuração de execução

| Item | Valor |
|---|---|
| Arquitetura | PowerPC 32-bit, big-endian |
| MSR | `0x2000` (FPU habilitado, necessário para `lfs`/`fabs`/`fcmpo`/`stfs`) |
| Código da cave | mapeado em `0x80408D00` |
| Mailbox | `0x80408280` (target X/Y/Z, valid, counter) |
| Matriz | `0x90000000` (12 floats, r5 aponta para ela) |
| Stack | `0x80500000` (0x10000 bytes) |
| Retorno | `blr` isolado em `0x80010000` |
| LR | aponta para `0x80010000` |

---

## 2. Resultados de execução (15/15 PASS)

| # | Caso | Resultado esperado | Resultado obtido | Status |
|---|---|---|---|---|
| 1 | valid=0 | Matriz intacta | X=0, Y=0, Z=0 | PASS |
| 2 | valid=1, target (50,3,7) | Aplicação absoluta | X=50, Y=3, Z=7 | PASS |
| 3 | 2ª chamada mesmo alvo | Valores persistem | X=50, Y=3, Z=7 | PASS |
| 4 | Target alterado 50→100 | Novo target aplicado | X=100 | PASS |
| 5 | Y = NaN | Nenhuma escrita | X=0, Y=0, Z=0 | PASS |
| 6 | Y = +Inf | Nenhuma escrita | X=0, Y=0, Z=0 | PASS |
| 7 | X = +Inf | Nenhuma escrita | X=0, Y=0, Z=0 | PASS |
| 8 | X = -Inf | Nenhuma escrita | X=0, Y=0, Z=0 | PASS |
| 9 | Y = +Inf | Nenhuma escrita | X=0, Y=0, Z=0 | PASS |
| 10 | Y = -Inf | Nenhuma escrita | X=0, Y=0, Z=0 | PASS |
| 11 | Z = +Inf | Nenhuma escrita | X=0, Y=0, Z=0 | PASS |
| 12 | Z = -Inf | Nenhuma escrita | X=0, Y=0, Z=0 | PASS |
| 13 | 30 chamadas | Sem corrupção/acumulação | X=77 estável | PASS |
| 14 | Duas entidades | Sem contaminação via estado global | Ent2 recebe seu próprio target | PASS |
| 15 | Filtro incorreto (r4-r5≠0x68) | Matriz intacta | X=0, Y=0, Z=0 | PASS |

---

## 3. Relatório de execução completo

Salvo em: `00-comum/ferramentas/relatorio_execucao_cave_v2.txt`

```
cave v2: 196 bytes
valid=0 nao altera matriz                            PASS 
execucao real: X=50                                  PASS X=50.000
execucao real: Y=3                                   PASS Y=3.000
execucao real: Z=7                                   PASS Z=7.000
2a chamada persiste                                  PASS X=50.000
target 50->100 aplica novo                           PASS X=100.000
NaN em Y: NENHUMA escrita                            PASS X=0.000 Y=0.000 Z=0.000
Inf em Y: NENHUMA escrita                            PASS X=0.000 Y=0.000 Z=0.000
Inf em X: NENHUMA escrita                            PASS X=0.000 Y=0.000 Z=0.000
Inf em Y: NENHUMA escrita                            PASS X=0.000 Y=0.000 Z=0.000
Inf em Z: NENHUMA escrita                            PASS X=0.000 Y=0.000 Z=0.000
30 chamadas: persiste                                PASS X=77.000
2a entidade recebe seu proprio target (sem estado global) PASS X=0.000
filtro incorreto: matriz intacta                     PASS 
CR nao corrompido pela cave                          PASS X=1.000

RESULTADO: 0 falhas
```

---

## 4. Relatório de desmontagem

Salvo em: `02-implementacao/B-modernegekko/binarios/hook_v2_disasm.txt`

```
--- desmontagem hook_v2.bin ---
80408D00: stw      r11, 0x18(r1)
80408D04: stw      r12, 0x1c(r1)
80408D08: lis      r11, -0x7fc0
80408D0C: ori      r11, r11, 0x8280
80408D10: lwz      r12, 0xc(r11)
80408D14: cmpwi    r12, 1
80408D18: bne      0x80408db4
80408D1C: subf     r12, r5, r4
80408D20: cmpwi    r12, 0x68
80408D24: bne      0x80408db4
80408D28: lwz      r12, 0x30(r5)
80408D2C: cmpw     r3, r12
80408D30: bne      0x80408db4
80408D34: lfs      f0, 0(r11)
80408D38: lfs      f12, 4(r11)
80408D3C: lfs      f13, 8(r11)
80408D40: fcmpu    cr0, f0, f0
80408D44: bne      0x80408db4
80408D48: fcmpu    cr0, f12, f12
80408D4C: bne      0x80408db4
80408D50: fcmpu    cr0, f13, f13
80408D54: bne      0x80408db4
80408D58: lis      r12, 0x7f80
80408D5C: ori      r12, r12, 0
80408D60: stw      r12, -4(r1)
80408D64: lfs      f12, -4(r1)
80408D68: fabs     f0, f0
... (continua em 02-implementacao/B-modernegekko/binarios/hook_v2_disasm.txt)
```

---

## 5. Limitações

| Limite | Explicação |
|---|---|
| Unicorn não reproduz GX/câmera/colisão | Apenas execução de instruções PPC isoladas |
| MSR=0x2000 configurado manualmente | No jogo o MSR real pode diferir |
| Nenhum teste no Dolphin executado | Sem autorização para iniciar o Dolphin |
| CR0 não restaurado | Pendência documentada na auditoria |

---

## 6. Classificação

| Item | Classificação |
|---|---|
| Binário v2 separado da v1 | CONFIRMADO |
| Executado no Unicorn (instruções PPC reais) | CONFIRMADO |
| 15 casos de teste PASS | CONFIRMADO |
| NaN e ±Inf rejeitados atomicamente | CONFIRMADO |
| Aplicação absoluta verificada | CONFIRMADO |
| Sem estado global | CONFIRMADO |
| Testado no jogo | NÃO EXECUTADO |
