# GRAFO_SPAWN_NATIVO.md — Cadeia de spawn do ator (PC07 / slot 5)
**Data:** 12/12/2026 · Estático · Fontes: decomp `decomp_ruf/functions/` + Capstone (`00-comum/logs/exp_*_12_12.txt`)
Este documento detalha o fluxo. As provas por função estão em
`AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md` (Anexos A1–A10).

## 1. Grafo de chamadas completo (corrigido)

```text
BOOT DO JOGO
   |
   v
FUN_800716F4  (alocador do pool; jump table 0x803502D0, 33 thunks)
   |            slot 0 -> FUN_80066204 (0x164C, vtable 0x803500D0)
   |            slots 1-13 -> FUN_8013DB70 (0xB34, vtable 0x80363E80)  <- POOL[5] AQUI (thunk 0x800719F8)
   |            slots 14-29,32 -> FUN_800934F4 (0xB20, vtable 0x80351608)
   |            slots 30-31 -> FUN_802228B0 (0xB24, vtable 0x80378F60)
   |                  |  (FUN_8013DB70 -> FUN_800934F4 -> FUN_800F2A1C -> FUN_80061FF8)
   v
pool[0..32] em 0x804863D8 (todos construidos, NAO ativos; blocos 0x804866E4+slot*0x34 zerados)
   |
   v  (por frame, quando alguem pede)
FUN_800A4260(slot=5, &pos)
   |-- pos==NULL -> pos = (0,0,0)
   |-- FUN_800731A8(5): estado principal==0 ?  --nao--> FUN_80073184(5): estado==1 ? -> aborta (0)
   |                        --sim--> FUN_80072D2C(5, &pos, &0x804890C8)   [spawn]
   |                                    |-- FUN_802559FC: idx = slot
   |                                    |-- (slot!=24) conta vassoura na lista 0x8046B7E4
   |                                    |    (no com ator->+0xAC == 0x4E) e
   |                                    |    if (7 - vassoura <= DAT_8046B7EC) ABORTA
   |                                    |-- class = FUN_8007DAE8(5)  =  0x1B + b  (b=0x08 -> 0x23 = PC07)
   |                                    |-- obj = pool[5]; se obj->+0x98 != 0:
   |                                    |     vtable+0x18 (cleanup), FUN_80057C10/FUN_80058F78 (lib refs)
   |                                    |-- grava pos x2 em bloco+0x1C..+0x24 e bloco+0x28..+0x30 (0x804890C8)
   |                                    |-- L1 FUN_800580A0(&0x80469958, ushort(def+8), &bloco+4,
   |                                    |        cb=FUN_80073014, slot=5)
   |                                    |     retorno 1 = NOVO (async, callback depois)
   |                                    |     retorno 0 = REUSO (refcount++ em recurso+0x18)
   |                                    |     se NOVO: estado=1, sub1=1 e:
   |                                    |        L2 FUN_800583C8(0x80846958-base, ushort(def+2), &bloco+0x14,
   |                                    |                        cb=FUN_80073090, slot)
   |                                    |        L3 FUN_80058DEC(0x8084A200-base, int(def+0xC), &bloco+0xC,
   |                                    |                        cb=FUN_8007310C, slot)
   |                                    |     se REUSO: estado=2 direto (RISCO: sub-estados ficam 0)
   |                                    '-- se ja estado==2: FUN_800A4490(5) ( upkeep )
   |
   v  (por frame, paralelo)
FUN_800731EC  (varre os 33 slots)
   |-- condicao: principal==1 E sub(+0x00)==2 E sub(+0x10)==2 E sub(+0x08)==2
   |-- principal -> 2
   |-- class = FUN_8007DAE8(5); FUN_80082760(def+8)
   |-- vtable+0x48 = FUN_8013DC80(obj, class, &bloco+0x1C, &bloco+0x28)
   |        |-- +0x258=1; +0xB20=0; +0xB24=-1; +0xB2C=0; +0xB28=0; +0xB30=float
   |        '-- FUN_80093AD4(obj, class, ...):
   |              gate: obj->+0x260==0 E FUN_800F2B5C(...)!=0
   |              +0x25C = def[class]+4 (subclasse); +0x260 = 1 (VIVO)
   |              raiz = FUN_80040CD8/80094E80(0x74) + FUN_800D03DC; obj->+0x268 = raiz
   |              FUN_800D04EC(def+0x10, ..., raiz, obj, &bloco+0x1C)   (posiciona)
   |              +0x254=0; +0x9C |= 0x20000000; +0xA7C=0
   |              12x FUN_80094864(obj, defTab[class*0x38+i], byte[i], 1)
   |              +0x1F4=0; +0x264 = (tab[slot]==0)
   |-- FUN_8007B0F4(&0x8046B7E4, obj, 0)==0 ? FUN_8007B03C(&0x8046B7E4, obj)  [REGISTRO UNICO]
   |        '-- FUN_8007AEDC: free-list (blocos de nos via FUN_8007AD5C/FUN_8007AB44), count++ em +8
   |-- FUN_800CF718/FUN_800CF688(obj->+0x268)
   |-- obj->+0x9C |= 0x8000000 | 0x20000000
   |-- (slot==24 && FUN_80074E90(0xB)) : extras
   |-- FUN_800A4490(5)  [FUN_800A41B4: animacao 0x287/0x288 se fundo==7]
   '-- 10x vtable+0x4C = FUN_80064B54 (copia obj+0x10C -> no->+0x58)
   |
   v
ATOR ATIVO: update por frame do jogo via metodos da vtable (ex.: +0x98 = 0x8006E668)
```

## 2. Caminho de despawn (inverso, para rollback futuro)

```text
FUN_80073390(slot)     # guarda +0x260 != 0
   |-- FUN_80074BC0(obj): entidades dependentes (lista 0x8046ADC4, +0x21==0, +0x27==slot)
   |       '-- FUN_800D6150 + vtable+0x18 de cada uma
   |-- no = FUN_8007B0F4(list, obj, 0); FUN_8007AFF0(list, no)   [remove; count--]
   |-- FUN_800CF790(obj->+0x268)                                  [libera raiz]
   |-- vtable+0x18 = FUN_8013DCB0(obj)                            [cleanup: 8013E23C + 80093A5C]
   |       '-- NOTE: pode zerar +0xB20 de OUTRO slot via FUN_800A4500(byte[0x8049912E])
   |-- FUN_80057C10(tbl, def+8, 1); FUN_80058F78(0x8084A200-base, def+0xC, 1)  [DEC refs]
   '-- FUN_80073544(slot): zera bloco inteiro (handles + sub-estados + principal)
```

## 3. Máquina de estados resumida

| principal (+0x18) | sub-estados | significado | quem transita |
|---|---|---|---|
| 0 | — | slot livre | inicial |
| 1 | 1/1/1 → 2/2/2 | carregando recursos | `FUN_80072D2C` → callbacks |
| 2 | 2/2/2 | **spawn finalizado neste frame** | `FUN_800731EC` (uma vez) |
| 2 | (mantidos) | ator ativo, upkeep `FUN_800A4490` | `FUN_80072D2C` ramo else |
| 0 (após `FUN_80073544`) | 0/0/0 | despawnado, pronto para re-spawn | `FUN_80073390` |

Re-spawn sobre o mesmo objeto é o fluxo nativo normal (`FUN_80093AD4` exige apenas `+0x260==0`).
