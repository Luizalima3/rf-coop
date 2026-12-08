# CORREÇÃO FINAL — Dispatcher Fix v2.2 (08/12/2026)

## Correções aplicadas (conforme auditoria do usuário)

### 1. Cálculo de branches PowerPC — CORRIGIDO
**Fórmula correta confirmada** com instrução de referência em `0x800F35E8`:
```
original: bl 0x8006454C = 0x4BF70F65
LI = (0x8006454C - 0x800F35E8) >> 2 = -146471
target = src + (LI << 2) = 0x800F35E8 + (-146471*4) = 0x8006454C ✓
```

**Valores corretos:**
| Branch | Origem | Destino | Encoding |
|--------|--------|---------|----------|
| Frame hook | 0x800F35E8 | 0x80408000 | `0x48314A19` |
| Controller | 0x800A2D40 | 0x80408100 | `0x483653C0` |
| Dispatcher BL | 0x80408288 | 0x8009BF04 | `0x4BC93C7D` |

### 2. Stack frame sem sobreposição — CORRIGIDO
Layout 0x90 (144 bytes):
```
0x08-0x2F: r3-r12 (10 registradores)
0x30: CTR  0x34: CR  0x38: LR  0x3C: padding
0x40-0x87: stmw r14 (r14-r31, 72 bytes)
0x88-0x8F: padding
```
Sem sobreposição: GPR termina em 0x30, special regs 0x30-0x3B, stmw 0x40-0x87.

### 3. Resolução dinâmica realmente usada — CORRIGIDO
`install()` agora chama `build_controller(pool5, pool7)` com endereços lidos de `0x804863D8 + slot*4` e escreve o código gerado (não uma constante estática).

### 4. Testes que falham em erro — CORRIGIDO
`static_validation()` retorna False se qualquer check falhar; `main()` faz `sys.exit(1)`.

### 5. Bug do patch manual removido
`build_dispatcher()` não faz mais patch manual do BL (isso corrompia o código). Keystone usa a fórmula correta.

## Testes estáticos (TODOS PASSAM)
- Keystone monta ambos caves
- Capstone desmonta 60 + 64 instruções
- Big-endian confirmado
- Tamanhos 240B + 256B
- 5 branches verificados (3 patches + 2 internos)
- Stack frame sem sobreposição
- ICBI sequence correta
- 15 verificações de não-overlap de memória
- Resolução dinâmica muda código com endereços diferentes

## Problema remanescente (NÃO resolvido — requer investigação)
**Integração frame hook → dispatcher**: o hook em `0x800F35E8` aponta para `0x80408000` (cave existente de spawn). Não há evidência de que essa cave encaminhe para o dispatcher em `0x804082F0`. **INCONCLUSIVO** — requer análise do código da cave em `0x80408000`.

## Construtor nativo 0x8009A8D0
Não investigado nesta correção. CTRL2 em `0x8048A100` ainda é estrutura preenchida manualmente, não objeto construído pelo jogo. **PENDENTE**.
