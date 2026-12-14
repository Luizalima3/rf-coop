# Auditoria da Animação Independente — 06/12/2026

> **CORREÇÃO 13/12/2026:** `FUN_8007B1A8` **não** é callback de animação; é
> despachante de desenho (`FUN_80031774` → `ent+0x5C` → `FUN_80040278`). Ver
> `investigacao/REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md`.

**Modo:** leitura estática (decomp) + leitura de RAM. Nenhuma escrita.

---

## 1. Cadeia de animação (estática)

Documentada em `CAMINHO_DESENHO_DECOMP_06_12.md` (seção 2) e
`CICLO_VIDA_ATOR_RAGUNA.md`:

| Função | Papel |
| --- | --- |
| `FUN_800F33B4` | seleção/controle de animação por entidade |
| `FUN_800F31D8` | helper de update de animação |
| `FUN_800A41B4` | destruição/liberação de animação (chamada por `FUN_800A4490`) |
| `FUN_800A3580` | apoio de update |
| `FUN_800A7AA8` | apoio |
| `FUN_80097DA4` | objeto global usado por `FUN_800A4500` |

**Comprovado estaticamente:** a animação está ligada ao **esqueleto**
(`ent+0x3C`) e à **struct de desenho** (`ent+0x38 → +0x1C`), e o callback
de animação `FUN_8007b1a8(ent, mesh)` roda no pool de cena com stride 0x8C.

## 2. Estado do segundo ator (RAM, 06/12 22:30)

| Campo | pool5 (2º ator) | pool7 (Raguna 1) |
| --- | --- | --- |
| `+0xA4` | `0x5F42426D` (corrompido) | `0x21` |
| `+0xA8` | `0x358DCB5F` (corrompido) | `0x21` |
| `+0xAC` | `0xB7` (corrompido) | `0x23` |
| `+0x254` | `4` (inativo/destruído) | `0` (ativo) |
| `+0x208` | `0x0` (sem animação) | `0x92A05CC0` (ponteiro de animação) |
| `+0x20C` | `0x897E7E6D` (corrompido) | `0xFFFFFFFF` |

**Conclusão:** o pool5 herdado do savestate s05 está em estado
destruído — `+0x208` (ponteiro da struct de animação do Raguna 1) é `0`
e os campos de classe estão com dados de outro objeto. **Nenhuma
animação independente pode ser comprovada neste estado**: a struct de
animação nem existe.

## 3. Classificação

**ANIMAÇÃO INDEPENDENTE: NÃO TESTADO** — o componente anterior (spawn
com classe correta + árvore visual viva) não está completo. O pool5
recriado após o spawn (LOG 13 de 06/12) tinha a árvore completa
(6 entidades), mas o estado atual (após o save) perdeu tudo.

**Dependência correta a preservar:** a animação do 2º ator virá do
esqueleto **próprio** criado no spawn (`ent5+0x3C = 0x9194EBA0` para
PC05 / `0x91936D28` para PC07). Com o spawn nativo (registro na lista +
árvore completa), a animação usa os mesmos mecanismos do Raguna 1 —
os IDs de animação são compartilhados por classe, e o estado de
animação é por entidade (não global), então a independência é
estruturalmente esperada **após** um spawn válido.

## 4. Próxima verificação (após spawn com PC07)

1. Ler `pool5+0x208` — deve ser != 0 (struct de animação própria).
2. Comparar `ent5+0x3C` (esqueleto) — próprio, não o do Raguna 1.
3. Verificar se `FUN_800F33B4(ent5)` é chamada (bp GDB, se autorizado).
4. Confirmar que mudanças de animação no Raguna 1 não alteram o estado
   do 2º ator (campos `+0x208/+0x20C` independentes).
