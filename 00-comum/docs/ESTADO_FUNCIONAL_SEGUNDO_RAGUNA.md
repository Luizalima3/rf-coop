# ESTADO FUNCIONAL DO SEGUNDO RAGUNA — 06/12/2026

---

## 1. Matriz de condições

| Condição | Estado | Evidência | Página |
| --- | --- | --- | --- |
| **Spawn** | ✅ APROVADO (PC05) | pool5 criado, vtable Raguna | LOG 06/12 (13)(27) |
| **Classe PC07** | ⚠️ PARCIAL (b=0x08 → 0x23, não executado) | `CAUSA_RAIZ_...PC05_PC07.md` + `ABI_FUN_800A4260_CONFIRMADA.md` | ABI confirmada |
| **Mesh** | ⚠️ PARCIAL (PC05 carregada; PC07 não executado) | `ent5+0x38 → "PC05N"` | LOG (16) |
| **Esqueleto** | ⚠️ PARCIAL (próprio, PC05; PC07 não executado) | `ent5+0x3C = 0x9194EBA0` | LOG (16) |
| **Registro** | ✅ APROVADO | `no[1] 0x80489670 → pool5` | LOG (13) |
| **Atualização** | ✅ APROVADO (FUN_8006454C visita pool5) | Experimentos 6/8 | LOG (6)(8) |
| **Renderização** | ✅ APROVADO (visual: 2 corpos) | confirmação do usuário + `render_agora.png` | LOG (17) |
| **Controle** | ⚠️ PARCIAL (controller hook v20 instalado; dispatcher não comprovado) | `instalar_v20.py` | LOG (27) |
| **Movimento** | ❌ NÃO TESTADO (depende de controle) | D4/D5 | |
| **Animação** | ❌ NÃO TESTADO (depende de mesh PC07) | D7 | |
| **Interação** | ❌ NÃO TESTADO | D6 | |
| **Câmera** | ❌ INVESTIGAÇÃO (2 passes GX possíveis) | `AUDITORIA_CAMERA_DUPLA.md` | D9 |

## 2. Cadeia de dependências

```
T2.2 (savestate com slot livre)
  └→ T2.3 (spawn PC07)
       └→ T3.x (controller hook + dispatcher)
            └→ T3.y (input canal 1 → pool5)
                 └→ D4 (movimento Y)
                      └→ D5 (movimento X)
                           └→ D6 (demais comandos)
                                └→ D7 (animação)
                                     └→ D8 (render estável)
                                          └→ D9 (câmera dupla)
```

## 3. Bloqueador atual: savestate s05

O savestate s05 contém o pool5 residual da sessão de 05/12:

- `pool[5] = 0x929E8CE0` (vtable Raguna, mas estado `+0x254 = 4`,
  `+0x260 = 0`, raiz `0`, classe `+0xAC = 0xB7` — lixo de memória).
- A árvore visual foi destruída no load.

**Solução:** obter um savestate com o slot 5 livre (Shift+F9 em slot
novo — o usuário fez F8, mas salvou em `lastState.sav`, não em `.s09`).

**Alternativa validada:** destruir o ator residual via `FUN_800A4490(5)`
(cave `destroy_slot5.bin` gerada) — requer `--apply` (autorização).

## 4. Passos pós-autorização (ordem exata)

```
1. boot (iniciar_sessao_slot5.ps1) → gdb_resume
2. verificar_slot_livre.py           → T2.2
3. spawn_pc07_seguro.py --apply --confirm WRITE   → T2.3
4. confirmar mesh PC07N_L + classe 0x23 (visual + RAM)
5. instalar_v20.py                   → marcador + spawn com ABI confirmada
6. instalar_controller_v3.py --apply --confirm WRITE + --init-ctrl → T3.x
7. enviar comando Y via dispatcher → verificar movimento D4
8. enviar comando X → D5
9. enviar comandos 0, 3-9 → D6
10. verificar animação independente → D7
11. verificar render 60 s → D8
```

## 5. Atenção ao savestate s05

O pool5 residual do s05 **não é reutilizável**. O re-spawn com a classificação
PC05 (b=0x00) funcionou em 05/12 **porque o slot estava livre**. Com o slot
residual (estado `+0x254=4`), o `FUN_800A4260` não cria — aborta silenciosamente.

Não reutilizar o pool5 residual. Não chamar `FUN_80073390(5)`.
