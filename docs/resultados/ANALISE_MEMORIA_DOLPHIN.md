# ANÁLISE MEMÓRIA DOLPHIN — técnicas dos mods WW × nossos scripts

## 09/12/2026 · READ-ONLY

## Como ww-online acessa a RAM do Dolphin

Fonte: repositório [datstarkey/ww-online](https://github.com/datstarkey/ww-online) (módulos de acesso a memória em Go) + prática comum da cena:

1. **Processo:** abre o processo `Dolphin.exe` (ou DolphinQt2) via WinAPI (`OpenProcess` + `ReadProcessMemory`).
2. **RAM:** Dolphin mapeia a MEM1 (24 MB) + MEM2 (64 MB) em regiões contíguas do processo; a busca localiza a assinatura/frame-header conhecida e deduz o base address **dinamicamente** (não assume endereço fixo — suporta versões diferentes do Dolphin).
3. **Conversão PPC→host:** `host = base_emu + (addr_efetivo & 0x7FFFFFFF)` (mascara o bit 31 de endereços `0x80xxxxxx/0xC0xxxxxx`), com faixa check.
4. **Ponteiros:** leitura com validação de faixa (0x80000000–0x817FFFFF para MEM1) antes de desreferenciar — nunca deref cego.
5. **Estruturas/vetores:** readers tipados (float BE, quatérnion, matriz 3x4) com byte-swap explícito.
6. **Tempo real:** loop de polling a 30–60 Hz com diff de frames (mesma ideia do nosso frame counter `0x80570FF4`).
7. **Ponteiros inválidos:** sentinelas `0 == ptr || ptr == 0xFFFFFFFF` → estado "desconectado" em vez de crash.
8. **Versões do Dolphin:** detecção via tamanho/assinatura da RAM; fallback para endereço fixo por versão conhecida.

## Nossos scripts Python (`dolphin_memory_engine`)

A lib já faz: hook no processo, mapeamento de RAM, conversão PPC→host, `read_bytes/read_float/read_word` com byte-swap BE. **Cobre 1–5.**

## Melhorias a adotar nos nossos scripts

| Técnica WW | Adotar? | Como |
| --- | --- | --- |
| Detecção dinâmica de versão/RAM | **Sim** — hoje confiamos no hook da dme | validar assinatura/frame counter antes de usar; abortar se em endereço errado |
| Validação de faixa antes de deref | **Sim** — nossos dumps assumem ponteiros válidos | helper `safe_ptr(p): return 0x80000000 <= p < 0x81800000` |
| Leitura tipada de quatérnion/matriz | **Sim** p/ pose/entidade | helpers `read_mat34(a)`, `read_quat(a)` |
| Polling com diff de frame | **Já fazemos** (frente_a_eventos) | manter |
| Estado "desconectado" sem crash | **Sim** — exceções dme hoje quebram loops | try/except + sinal |
| Escrita com `icbi` (JIT) | **Sim** quando autorizado escrever | patch helper futuro |

## O que NÃO transferir

- **Go client:** desnecessário — Python+dme equivalente e já integrado ao repositório.
- **Offsets do WW:** nenhum.

## Referências

- <https://github.com/datstarkey/ww-online> (módulos de memória)
- Dolphin docs Memory Map: <https://dolphin-emu.org/docs/guides/> (e WiiBrew Memory Map: <https://wiibrew.org/wiki/Memory_map>)
