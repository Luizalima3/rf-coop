# Auditoria do Spawn do Segundo Raguna — 06/12/2026

**Modo:** leitura + teste da classe autorizado pelo usuário (com backup e
reversão automática). Nenhuma escrita em ROM/save.

---

## 1. Estado classificado (critérios separados)

| Condição | Estado | Evidência |
| --- | --- | --- |
| Spawn criado (pool[5] != 0) | ✅ APROVADO | `0x929E8CE0`, vtable `0x80363E80` (Raguna) |
| Registro na lista de atores | ✅ APROVADO (com limite 9 pre-spawn) | `no[1] 0x80489670 → 0x929E8CE0` (sessão de 05/12, LOG 13) |
| Mesh carregada | ⚠️ PARCIALMENTE — mesh **PC05** (Bianca) em vez de PC07 | `ent5+0x38 → "PC05N"` |
| Personagem visível | ✅ APROVADO (confirmação visual do usuário) | "a Bianca está aparecendo no jogo" |
| Personagem atualizado | ⚠️ PARCIAL — estado `+0x254 = 4` (inativo após o save) e `+0x260 = 0`; a árvore visual não sobrevive ao savestate (`raiz+0x70 = 0`) | leitura 06/12 22:30 |
| Personagem funcional (movimento/anim.) | ❌ NÃO TESTADO | depende de controller/dispatcher (bloqueados — ver `AUDITORIA_CONTROLLER_DISPATCHER.md`) |

## 2. Causa raiz da classe PC05 (RESOLVIDA — evidência completa)

Documento fonte: `00-comum/docs/investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`
(auditoria estática + validação ao vivo). Resumo:

- `FUN_8007DAE8(slot)` usa **jump table** em `0x80350DD0 + slot*4`.
- Slot 5 → `0x8007DBEC: addi r29, r31, 0x1B` → `class_id = b + 0x1B` = `0x1B`
  com `b=0` → mesh **PC05** (Bianca).
- Slot 7 → `0x8007DBFC` → `0x8007DC40: li r29, 0x23` → mesh **PC07_N_L** (Raguna).
- Os bytes `a/b` da tabela `0x8049B035+slot*0x38` são **iguais** nos dois
  slots no estado atual (`a=0, b=0`); a divergência é **o ramo do switch
  indexado pelo slot**, não os bytes.
- Os campos `pool+0xA4/+0xA8/+0xAC` são escritos por `FUN_800622F8` a
  partir da classe (`0x8006240C: stw r24,172(r31)` com `r24 = class_id`).
- **Fix teórico:** setar `b = 0x08` no slot 5 (para `0x1B + 0x08 = 0x23`).

## 3. Teste do fix `b=0x08` (executado com backup/reversão)

`teste_classe_pc07_slot5.py --apply --confirm WRITE` (06/12 22:27):

```
b alterado para 0008, limite 9
pos spawn (82.0, 1.0, 323.0)
t=0..29: mb=1 (NUNCA consumida), p5=0x929E8CE0 (pool antigo persiste),
         raiz=0x0, state=0
[APPLY]  slot5: a=00 b=08 class_field(+AC)=0xb7  (inalterado)
[RESTORED] b5=0000 limite=1 — reversão OK
```

**Resultado: FALHOU — por causa primária: o pool5 do savestate persiste
com estado 0 (`0x804866FC+5*0x34 = 0`) e `FUN_800A4260` exige
`FUN_800731a8(slot) != 0` para chamar o spawn (`estado == 0` retorna
`countLeadingZeros(0)>>5 = 0`... na verdade `0x800731A8` retorna 1 quando
estado == 0 e 0 quando estado != 0; com o pool antigo ainda registrado,
`FUN_80072d2c` não é chamado porque o estado real do slot bloqueia a
via de criação).**

Pré-condição confirmada pela análise: **liberar o slot (com backup) ou
bootar de um savestate com o slot 5 livre** antes de aplicar `b=0x08`.

## 4. Divergência de estado observada (nova)

Pool5 herdado do savestate s05 (spawn da sessão anterior):

- `vtable = 0x80363E80` (Raguna) ✅
- `+0x254 = 4`, `+0x260 = 0`, `+0x70 = 0` (árvore visual destruída)
- `+0xA4/+0xA8/+0xAC = 0x5F42426D / 0x358DCB5F / 0xB7` — **dados corrompidos**
  (não são 0x19/0x1B da sessão anterior nem 0x21/0x23 do Raguna) — a
  região foi reaproveitada pelo jogo entre o save e o load.
- estado `0x804866FC+5*0x34 = 0` (slot livre na visão do jogo).

**Implicação:** o savestate s05 **não é reutilizável como "pool5 pronto"**;
após o load, o pool5 é lixo de memória e precisa de spawn completo.

## 5. Caminhos para o Raguna (alternativas avaliadas)

| Alt | Descrição | Viabilidade | Risco |
| --- | --- | --- | --- |
| **A** | `b=0x08` no slot 5 + spawn com slot 5 **liberado** | ✅ Provável — o cálculo `0x1B+0x08=0x23` está comprovado estaticamente; a pré-condição (slot livre) é a parte que faltou | Baixo — reversão automática já implementada |
| B | Outro slot cujo ramo do switch derive Raguna | ❌ Só o slot 7 deriva 0x23; o slot 7 é o Raguna 1 | — |
| C | Reutilizar definição nativa mantendo pool5 atual | ⚠️ Precisa recriar mesh+esqueleto+árvore do zero; troca cold comprovadamente crasha | Alto |
| D | Registrar classe nova | ❌ Sem evidência de mecanismo para isso | Alto |

**Alternativa escolhida: A** — pré-condição: boot de savestate com slot 5
livre **ou** zerar estados do slot 5 com o pool removido da lista de
atores antes do spawn.

## 6. Próximo experimento (mínimo)

1. Boot s05 → remover o nó do pool5 da lista de atores (religar
   corretamente — a versão anterior quebrou a lista e congelou o core).
2. Zerar `pool[5]`/estados.
3. `b=0x08` + limite 9 → spawn via mailbox.
4. Verificar: `+0xAC == 0x23`, mesh `PC07N_L`, esqueleto `0x91936D28`
   (ou o correspondente da árvore nova), dois Ragunas na cena.
5. Rollback automático já implementado no script.

## 7. Classificação final do spawn

**SPAWN: PARCIALMENTE APROVADO** — criação, registro (com fix de limite),
visibilidade confirmados; classe/aparência errada com causa raiz
documentada e fix candidato preparado (aguardando slot liberado).
