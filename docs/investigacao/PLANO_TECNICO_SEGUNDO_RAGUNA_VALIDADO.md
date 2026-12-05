# Plano técnico validado — Segundo Raguna independente

**Data:** 2026-12-04
**Status:** **PLANO / PREPARAÇÃO. Nada injetado. Nenhum Raguna funcional ainda.**
**Base de evidências:** `docs/investigacao/RELATORIO_FLUXO_CONTROLE_ENTIDADE.md`,
Ghidra MCP (somente leitura), `docs/INFRAESTRUTURA_HOOK_TESTE.md`,
`docs/ARQUITETURA_SEGUNDO_RAGUNA.md`.

---

## 1. Decisão técnica

**Escolha: Abordagem A + camada C mínima.**

| Abordagem | Veredito | Motivo |
|---|---|---|
| A — reaproveitar criação nativa (`FUN_800A4260`) | **ESCOLHIDA** | Confirmada no Ghidra: cria, inicializa e registra a entidade usando o próprio jogo |
| B — construtor manual (`FUN_80072D2C`) | Rejeitada | Exige callback e montagem manual de estágio 2; A já faz isso |
| C — contexto por entidade para input | **NECESSÁRIA como camada sobre A** | Confirmado: botões e analógico usam globais `DAT_805711C0` / `DAT_805711CC` |
| Copiar struct de `0x804B9DA0` | Rejeitada | Já corrompeu heap em tentativa anterior (registrado em `ARQUITETURA_SEGUNDO_RAGUNA.md`) |
| Trocar `DAT_805711CC` globalmente | Rejeitada | Centenas de leitores (UI, menus, herói) — só pode ser temporária, dentro da janela da entidade 2 |

---

## 2. Evidências do Ghidra que sustentam o plano

### 2.1 Criação (Fase 1)

```c
// FUN_800a4260(slot, &pos)  — 0x800A4260
if (param_9 == 0) return 0;                  // slot 0 é inválido
if (FUN_800731a8(param_9) != 0)              // byte de estado == 0 (livre)
  uVar3 = FUN_80072d2c(..., param_9, &pos, &DAT_804890c8);
if (param_9 == 0xb)                          // slot 11 encadeia slot 24
  FUN_800a4260(..., 0x18, 0);
```

```c
// FUN_800731a8 — byte de estado com stride 0xD
return countLeadingZeros((&DAT_804866fc)[param_1 * 0xd]) >> 5;
```

**Pré-condição descoberta depois:** `FUN_8007DAE8(slot)` lê os bytes em
`0x8049B035 + slot*0x38` e `0x8049B036 + slot*0x38` e só produz `class_id` de
Raguna (`0x23`/`0x24`/`0x25`) nos slots 0 e 7. Um slot livre qualquer não gera
Raguna — é preciso ajustar sua classificação (escrita reversível de 2 bytes,
**sujeita a aprovação**). O verificador calcula o `class_id` previsto por slot.

`FUN_80072d2c` grava posição em `DAT_80486700/704/708/70C/710/714` por slot,
define estados 1/2 e usa callbacks `FUN_80073014/80073090/8007310C`.
`FUN_80072f78` → `FUN_800731ec` completa o estágio 2 em até 33 slots (`uVar4 < 0x21`),
chama a vtable `+0x48` e registra a entidade na lista ligada `DAT_8046B7E4`
via `FUN_8007b0f4`.

### 2.2 Atualização (Fase 2)

```c
// FUN_800f35d4(entidade)  — hook em 0x800F35E8 é o bl para FUN_8006454C
FUN_8006454c(entidade);
if (*(int *)(entidade + 0x1b8) != 0)
  (**(code **)(*(int *)(entidade + 0x148) + 0x10))(entidade + 0x148);
```

`FUN_8006454c` usa `entidade+0x10/0x14/0x18` (posição) e grava a matriz em
`entidade+0x40..0x6c`, `+0x04/08/0c` e `+0x84/88/8c`. A rotina roda **por
entidade**, então a segunda entidade é atualizada pelo mesmo caminho.

### 2.3 Renderização (Fase 3)

```c
// FUN_80030df0 → FUN_80030d1c(ctx, grupo 0/1/2)
for (uVar3 = 0; uVar3 < *(uint *)(ctx + 0x34); uVar3++) {
  e = *(int *)(ctx + 0x38) + *(int *)(ctx + 0x3c) * uVar3;
  if (((*(ushort *)(e + 0x34) & 0x1000) != 0) &&
      (*(byte *)(*(int *)(e + 0x3c) + 0x61) == grupo)) {
    lista[n++] = e;
  }
  FUN_8007c250(e, 0);      // instala callback de desenho
}
```

O desenho **já varre todas as entidades**. Não é necessário hook de desenho se a
entidade criada satisfizer os filtros: bit `0x1000` em `+0x34` e byte `+0x61`
do subobjeto `+0x3c` igual ao grupo.

### 2.4 Controle (Fase 4) — o verdadeiro gargalo

```c
FUN_800a796c(botao, valor):
  FUN_800a3220(*FUN_80097da4(), ...);   // FUN_80097da4 retorna DAT_805711C0 (herói)
FUN_800a86f0(): lê DAT_805711CC+0x58/+0x5C e grava DAT_803541C0..CC
FUN_800f23fc:  li r3,0x0; bl 0x80043c20 // GetPlayerInputStruct(0) fixo
FUN_800a82b8:  FUN_80043c58(0, ...);    // campo 0x8049E2CC = FLOAT_80572b60 = 0.0
```

**Fato:** o jogo controla **uma** entidade por vez, via globais. Para dois Ragunas,
é obrigatório um contexto por entidade.

---

## 3. Arquitetura proposta

```
Host (Python, somente leitura ou mailbox)
        │  escreve slot/posição em 0x80408220 (mailbox já existente)
        ▼
Hook em 0x800F35E8 (trampoline existente em 0x80408000)
        │  r3 = entidade sendo atualizada
        ├─ executa instrução original: bl FUN_8006454C
        ├─ se flag do mailbox == 1: chama FUN_800A4260(slot, &pos); zera flag
        ├─ se entidade == entidade2:
        │      salva DAT_805711C0, DAT_805711CC, DAT_803541C0..CC
        │      DAT_805711C0 = entidade2
        │      DAT_805711CC = 0x803C0880        // GetPlayerInputStruct(1)
        │      chama callback de controle da entidade2
        │      restaura todos os globais salvos
        └─ retorna para 0x800F35EC
```

**Por que funciona:** a criação, o registro na lista e o desenho são feitos pelo
próprio jogo; a única intervenção é um contexto temporário de input durante a
atualização da segunda entidade. O Raguna original continua com os globais
intactos fora dessa janela.

---

## 4. Endereços envolvidos (todos confirmados no Ghidra)

| Endereço | Uso | Risco |
|---|---|---|
| `0x800F35E8` | `bl FUN_8006454C` — hook (bytes reais `4b f7 0f 65`) | Alto: precisa executar a chamada original |
| `0x80408000` | cave de código | Ocupada pela infraestrutura existente |
| `0x80408220` | mailbox de spawn | Já reservada |
| `0x800A4260` | criação nativa | Slot 0 inválido; slot 0xB encadeia 0x18 |
| `0x804863D8` | tabela de 33 ponteiros de entidade | Compartilhada |
| `0x804866FC` | estados por slot (stride `0xD`) | Compartilhada |
| `0x8046B7E4` | lista ligada de atores | Limitada (~7/8 ativos) |
| `0x805711C0` | ponteiro global do herói | Centenas de leitores |
| `0x805711CC` | ponteiro global de input | Centenas de leitores |
| `0x803541C0..CC` | bits de direção já convertidos | Globais |
| `0x803C0880` | struct de input do canal 1 | Sem leitor nativo fora do init |

---

## 5. Riscos e reversão

| Risco | Mitigação |
|---|---|
| Patch errado no hook | Verificar `0x4BF6B965` antes de escrever; restaurar esses 4 bytes ao desativar |
| Trampoline corrompe registradores | Já salva LR/CR/r14-r31 (ver `hook_trampoline.s`) |
| Troca de globais afeta UI/menus | Troca **apenas** dentro da janela da entidade 2; restaurar em `finally` lógico |
| Slot escolhido ocupado | `FUN_800731A8(slot) == 1` antes de criar; verificar com ferramenta somente leitura |
| Slot 11 dispara 24 | Evitar slot 11 e 24 na primeira tentativa |
| Entidade não desenha | Verificar bit `0x1000` em `+0x34` e byte `+0x61` do subobjeto `+0x3c` |
| Crash | Savestate antes; mailbox `flag=0` desativa a lógica adicional sem remover o hook |

**Nenhuma escrita em `main.dol`.** O patch é apenas em RAM, reversível pelos
bytes originais. Nenhuma injeção execute até aprovação explícita.

---

## 6. Fases de validação (a executar, não executadas)

| Fase | Objetivo | Critério de sucesso | Injeção? |
|---|---|---|---|
| 0 | Verificar hook, slots e globals | Ferramenta somente leitura reporta slot livre e patch íntegro | Não |
| 1 | Spawn nativo de um slot | `pool[slot] != 0`, estado → 2, vtable `0x80363E80` | Sim (hook já preparado) |
| 2 | Desenho da segunda entidade | Dois corpos visíveis simultaneamente na mesma instância | Não (nativo) |
| 3 | Input independente | Canal 1 move apenas a entidade 2; canal 0 move apenas a entidade 1 | Sim (contexto) |
| 4 | Colisão/interação e câmera | Segunda entidade colide e interage sem corromper a primeira | A investigar |

---

## 7. Hipóteses ainda abertas

1. Existe slot livre com `class_id` de Raguna na cena de teste.
2. A entidade criada satisfaz os filtros de desenho `0x1000`/`+0x61` sem ajuda.
3. A troca temporária de `DAT_805711C0`/`DAT_805711CC` não afeta UI no mesmo frame.
4. O callback de controle pode ser chamado separadamente para a entidade 2 sem
   reexecutar a atualização nativa da entidade 1.
5. A câmera e a colisão aceitam uma segunda entidade sem código adicional.

---

## 8. Ferramenta de verificação criada

`rf_coop_toolkit/verificar_pre_condicoes_segundo_raguna.py` — somente leitura.
Verifica instrução original do hook, estados dos slots, globals de input e
buffers de controle. Não escreve na memória.
