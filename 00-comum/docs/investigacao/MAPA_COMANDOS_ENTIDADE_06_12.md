# Mapa Estático dos Códigos de Comando (FUN_8009BF04) — 06/12/2026

**Escopo:** Análise estática de `FUN_8009BF04` (0x8009BF04) e seus chamadores `FUN_800A796C` + `FUN_800A3220`. **Nenhuma execução dinâmica.**

---

## 1. Função Base

```
FUN_8009BF04(int ctrl, uint code, undefined4 value) -> undefined4
```
- `ctrl`: ponteiro para estrutura de controle (retornado por `FUN_800A2D40(ent)`)
- `code`: 0..9 (validação: `code <= 9`)
- `value`: escrito em `ctrl + 0x28 + code * 4`
- Retorno: `0` se inválido, `1` se OK

---

## 2. Tabela de Códigos 0–9

| Código | Origem do Valor (estático) | Finalidade Identificada | Confiança | Observações |
|--------|----------------------------|-------------------------|-----------|-------------|
| **0** | 0 (constante), `0x2e8` (744), `uVar12`, `1` | **Estado/Cancelamento** ou **Reset** | Média | `0x2e8` (744) aparece em 5+ locais; usado com `code=0` em inicialização e cancelamento |
| **1** | `iVar3`, `1`, `2`, `3`, `uVar1`, `0x2e8` | **Movimento/Comando Primário** | Alta | Valor `1` = frente; `2` = trás; `3` = esquerda; aparece em movimento e UI |
| **2** | `(bVar10+9)/10`, `iVar3`, `uVar1`, `*(param_9+0x8c)+1`, `local_1c[...]` | **Direção/Strafe** | Alta | Valor calculado a partir de input analógico `(bVar10+9)/10` → Strafe L/R; também usado com índices |
| **3** | `bVar10`, `local_1c[...]`, `1` | **Ação/Interação** | Alta | `bVar10` = bool do botão; usado para botão A/action |
| **4** | `-(bVar9 & 5) >> 0x1f`, `uVar5 & 0xff`, `uVar2` | **Modificador/Shift/Correr** | Média | Bitwise de flags; `uVar5 & 0xff` = byte baixo de estado |
| **5** | `uVar6`, `iVar6`, `iVar2`, `(uint)bVar10` | **Pulo/Ação Secundária** | Média | Valor varia: estado, bool, índice |
| **6** | `0`, `2`, `iVar2`, `iVar2` | **Ataque/Usar Item** | Média | `0` = light; `2` = heavy/charge; usado com `iVar2` como índice |
| **7** | `iVar2`, `uVar6` | **Troca/Menu/Inventário** | Baixa | Poucas ocorrências; `iVar2` como parâmetro |
| **8** | `iVar1`, `(bVar9 >> 1) & 1`, `iVar1` | **Câmera/Visão** | Média | Bit 1 de flags; `iVar1` como índice |
| **9** | `uVar12`, `0`, `1`, `9`, `uVar2 & 1 ^ 1` | **Sistema/Pausa/Menu Principal** | Alta | `0`=fechar, `1`=abrir, `9`=especial; alterna com XOR |

---

## 3. Códigos por Finalidade (Síntese)

| Categoria | Códigos | Descrição |
|-----------|---------|-----------|
| **Movimento Básico** | 1 (frente/trás), 2 (strafe) | Eixo Y e X do analógico |
| **Ações** | 3 (action), 5 (pulo/secondary), 6 (ataque/use) | Botões A/B/X/Y |
| **Modificadores** | 4 (correr/shift), 0 (reset/cancel) | Botões L/R/Start |
| **Sistema** | 9 (menu/pausa), 8 (câmera), 7 (inventário) | Start/Select/Z/C-Stick |

---

## 4. Chamadores Críticos (FUN_800A796C)

`FUN_800A796C` chama `FUN_800A3220` → `FUN_8009BF04`. Origens dos valores:

| Linha (decomp) | Code | Valor | Contexto |
|----------------|------|-------|----------|
| 7545 | 0 | `(-param_1 \| param_1) >> 0x1f` | Sinal de param_1 |
| 7557 | 0 | `*(float*)(DAT_805711CC+0x58) * FLOAT_80572BE0` | Analógico X |
| 7560 | 0 | `*(float*)(DAT_805711CC+0x5C) * FLOAT_80572BE0` | Analógico Y |
| 7636 | 0 | `*(param_1 + param_2*4 + 0x88)` | Array interno |
| 7763/7775 | 0 | `iVar3`, `uVar5` | Loop interno |
| 13516 | 2 | `param_9[0x6f]` | Campo 0x6f da entidade |
| 8011 | 1 | `1` | Constante |
| 8014 | 2 | `uVar1` | Variável local |
| 8015 | 5 | `iVar6` | Índice loop |
| 8016 | 6 | `iVar2` | Índice loop |
| 9035 | 1 | `1` | Constante |
| 9115 | 2 | `*(param_9+0x8c)+1` | Campo +1 |
| 9116 | 3 | `local_1c[*(param_9+0x8c)]` | Array indexado |
| 9117 | 4 | `uVar2` | Variável local |
| 7629 | 1 | `2` | Constante |
| 7632 | 2 | `uVar3` | Valor calculado |
| 7633 | 8 | `iVar1` | Parâmetro |
| 7633 | 1 | `3` | Constante |
| 7713 | 1 | `1` | Constante |
| 7714 | 2 | `uVar1` | Variável |
| 7715 | 5 | `iVar6` | Índice |
| 7716 | 6 | `iVar2` | Índice |
| 8011 | 1 | `1` | Constante |
| 8014 | 2 | `uVar1` | Variável |
| 8015 | 5 | `iVar6` | Índice |
| 8016 | 6 | `iVar2` | Índice |
| 9035 | 1 | `1` | Constante |
| 9115 | 2 | `*(param_9+0x8c)+1` | Campo+1 |
| 9116 | 3 | `local_1c[*(param_9+0x8c)]` | Array |
| 9117 | 4 | `uVar2` | Variável |

---

## 5. Resumo por Código

| Code | Tipo | Fonte Principal | Efeito Provável |
|------|------|-----------------|-----------------|
| **0** | Reset/Cancel | Const `0`, `0x2e8`, analógico*const | Cancelar ação, resetar estado |
| **1** | Move Y | Analógico Y processado, `1/2/3` | Frente (1), trás (2), lado (3) |
| **2** | Move X | `(analogX+9)/10`, índices | Strafe L/R, índice alvo |
| **3** | Action | Bool `bVar10`, array | Botão A / Interagir |
| **4** | Modifier | Flags bitwise, byte baixo | Correr (shift), Lock-on |
| **5** | Jump/Secondary | Bool, índice | Pulo / Ação secundária |
| **6** | Attack/Use | `0/2`, índices | Ataque leve/pesado, Usar item |
| **7** | Menu/Inventory | Índices | Abrir inventário/trocar |
| **8** | Camera | Bit 1 flag, índice | Câmera livre / lock |
| **9** | System | `0/1/9`, XOR toggle | Menu Start, Pausa, Toggle |

---

## 6. Verificação da Estrutura (Etapa 2.2)

| Item | Status | Evidência |
|------|--------|-----------|
| 2º ator tem estrutura de controle válida? | **NÃO** | `pool5+0x3314 = 0x1012020` (lixo); `FUN_800A2D40` lê `ent + *(ent+0x3314)*4 + 4` → lixo |
| `FUN_800A2D40` obtém controller válido p/ 2º ator? | **NÃO** | `ent+0x3314` é lixo → índice inválido → controller lixo |
| `FUN_800A3220` chamável sem herói global? | **PARCIAL** | Precisa de `ent+0x3314` válido; sem isso, controller = lixo |
| Comandos alteram só a entidade alvo? | **NÃO CONFIRMADO** | Precisa de controller válido por entidade |

**Conclusão:** O 2º ator **não possui estrutura de controle válida**. O campo `ent+0x3314` só existe no herói global (`0x804B9DA0`). Para controle independente, é necessário:
1. Criar objeto controller para o 2º ator, OU
2. Estender `ent+0x3314` nos atores de pool, OU
3. Usar `FUN_800A3580` no herói e alternar `DAT_805711CC` (troca global perigosa).

---

## 7. Próximos Passos

1. **Não testar comandos** até resolver a estrutura de controle do 2º ator.
2. Investigar criação de objeto controller para 2º ator (espelhar `0x804B9DA0`).
3. Ou estender struct do ator de pool com campo `+0x3314` válido.
4. Só depois: testar códigos 1/2/3 com dispatcher, um por vez.

---

## 8. Arquivos de Referência

- `00-comum/ferramentas/coop_dispatcher.py` (cave dispatcher, IDs 1..6)
- `00-comum/ferramentas/preparar_coop_anim_controle.py` (caves Keystone)
- `01-engenharia-reversa/decomp/decomp_ruf/functions/8009bf04_FUN_8009bf04.c`
- `01-engenharia-reversa/decomp/decomp_ruf/functions/800a3220_FUN_800a3220.c`
- `01-engenharia-reversa/decomp/decomp_ruf/functions/800a2d40_FUN_800a2d40.c`
- `01-engenharia-reversa/decomp/decomp_ruf/functions/800a796c_FUN_800a796c.c`
- `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/decomp_004.c` (linhas 7545+)
- `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/decomp_008.c` (linhas 11430+)
- `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/decomp_013.c` (linhas 7379+)

---

**Status:** Etapa 2.1 completa (mapeamento estático). Etapa 2.2 confirmada: **bloqueio real** na estrutura de controle do 2º ator. Autorização necessária para prosseguir com investigação de criação de controller para 2º ator.