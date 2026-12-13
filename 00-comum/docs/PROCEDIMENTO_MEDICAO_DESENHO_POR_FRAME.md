# PROCEDIMENTO DE MEDIÇÃO DE DESENHO POR FRAME (PC00)

> **Data:** 13/12/2026 · **Natureza:** preparação estática. **A medição NÃO foi
> executada.** Nenhuma escrita na RAM, nenhum hook, nenhuma reinicialização.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> P = PENDENTE.

---

## 1. ASSINATURA DE `FUN_80064B98` (C)

`decomp_002.c:2058-2086`:

```c
void FUN_80064B98(int param_1, uint param_2)
{
  if (*(int *)(param_1 + 0xcc) == 0) {
    FUN_800318A8(*(int *)(param_1 + 0x70), param_2);
  } else {
    ... efeito GX ...
    FUN_800318A8(*(int *)(param_1 + 0x70), param_2);
    ...
  }
}
```

- `r3` = `param_1` = **objeto ator** (lê `+0xCC`, `+0xD0`, `+0x70`).
- `r4` = `param_2` = **máscara** de listas, repassada a `FUN_800318A8`.
- Uma chamada por invocação (ramos if/else), sem laço interno.
- **CONFIRMADO:** `0x929E48E0` (slot 0) é o argumento esperado desse caminho.

## 2. CADEIA PC00 → DESENHO (C)

```
0x929E48E0 (slot 0, vtable 0x803500D0, +0x70 = 0x929FC940)
  → vtable+0x14 = FUN_80067DCC          (session: lê r30=r3, r31=r4)
      → FUN_800F2CBC(param_1, param_2)
          → FUN_80064B98(param_1, param_2)   [r3 = ator, r4 = máscara]
              → FUN_800318A8(*(ator+0x70) = 0x929FC940, máscara)
                  bit 1 → FUN_800317E0(raiz, lista +0x78)
                            → callback +0x5C de cada entrada (PC00_B, PC00_S)
```

Comparação importante: o Raguna (vtable `0x80363E80`) tem `+0x14 =
FUN_800555DC`, que é apenas **setter de posição** (`stfs f1,0x84(r3)`;
`f2,0x88`; `f3,0x8C`; `blr`). Portanto **PC07 não passa por `FUN_80064B98`
nesse slot** (C para o corpo).

## 3. CONFIABILIDADE DO CONTADOR DE FRAME `0x80570FF4`

- Escrito por `FUN_8003CC68` (`decomp_000.c:11012`) e `FUN_8003CE24`
  (`:11152`) a partir de `FUN_8023F378()`.
- É um contador de **retrace de vídeo** (hardware), não um contador de lógica de
  jogo.
- **Pode mudar durante uma chamada de desenho** (retrace assíncrono). Mitigação
  obrigatória: ler o contador **antes e depois** de cada parada de breakpoint e
  descartar a amostra se o valor mudou.
- Wraparound: 32 bits, irrelevante em medições curtas. Não há reinicialização no
  meio de um frame; ele é regravado a cada retrace.

## 4. GDB STUB DO PERFIL `dolphin1`

Configuração lida de `02-implementacao/C-dolphin/perfis/dolphin1/Config/Dolphin.ini`:

```
CPUCore = 0
GDBStubEnabled = True
GDBPort = 9090
DebugModeEnabled = True
```

**Estado da sessão atual:** a porta 9090 **não está escutando** (medição:
`ConnectionRefusedError`; `Get-NetTCPConnection -LocalPort 9090` vazio).
Ativar o stub exige **reiniciar o Dolphin** com esse perfil - fora do escopo
desta tarefa (restrição: não reiniciar).

**Breakpoint de hardware:** usar `Z1` (execute) para não escrever na RAM do jogo.
O suporte do stub do Dolphin a `Z1` **não foi confirmado** (o stub não estava
ativo para testar) - P. Se a resposta a `Z1,80064B98,4` não for `OK`, abortar;
**nunca** usar `Z0` sem antes confirmar que é implementado no emulador e não
escreve na memória do jogo.

**Remoção:** `z1,80064B98,4` em `finally`, seguido de `c` para retomar o jogo.

## 5. PROCEDIMENTO PRONTO PARA EXECUÇÃO FUTURA

Pré-condição: Dolphin rodando **com o stub ativo** (reinício necessário).

```
1. conectar em localhost:9090
2. '?'                        → status (Txx..)
3. 'Z1,80064B98,4'            → teste; se != 'OK', abortar
4. 'z1,80064B98,4'            → remover o teste
5. 'Z1,80064B98,4'            → instalar
6. repetir até N frames distintos com hit (orçamento de paradas):
     'c'                      → parada no breakpoint
     'g'                      → registradores; r3 = bytes[12:16], r4 = [16:20]
     'm80570ff4,4'            → contador de frame (antes/depois)
     registrar (frame, r3, r4, bit1 = r4 & 1)
7. 'z1,80064B98,4' ; 'c'       → remover e retomar (sempre, em finally)
```

## 6. FORMATO ESPERADO DOS RESULTADOS

```csv
frame,r3,r4,bit1
0x3D76,0x929E48E0,0x00000001,sim
0x3D76,0x929E48E0,0x00000001,sim
...
Resumo por frame: n_chamadas, n_com_bit1
```

## 7. COMO DISTINGUIR OS ATORES

| Objeto em `r3` | Classificação |
|---|---|
| `0x929E48E0` | PC00 / slot 0 (Eunice) |
| `0x929EA3A0` | PC07 Raguna (slot 7) — esperado **ausente** nesse caminho |
| `0x929E8CE0` | PC07 slot 5 — esperado **ausente** |
| outro | registrar e resolver pelo mapa `pool[0..32]` (ponteiro → slot) |

## 8. RISCOS E LIMITAÇÕES

- Breakpoints param o jogo; o orçamento de paradas deve ser pequeno e o
  encerramento garantido por `finally`.
- Stub inativo nesta instância → medição bloqueada até reinício autorizado.
- Suporte a `Z1` não confirmado.
- O contador de frame é de retrace e pode mudar entre leituras.
- O despacho de `+0x14` é virtual; outras classes podem chamar
  `FUN_80064B98` por caminhos diferentes.

## 9. O QUE ESTÁ CONFIRMADO × PENDENTE

| Item | Estado |
|---|---|
| `r3` = ator, `r4` = máscara em `FUN_80064B98` | **C** |
| `0x929E48E0 → 0x929FC940` e bit 1 desenha B/S | **C** |
| Raguna `+0x14` é setter, não desenho | **C** |
| Contador `0x80570FF4` = retrace | **C** |
| Stub ativo na sessão atual | **P** (não está) |
| Suporte a `Z1` | **P** |
| Contagem real de chamadas por frame | **P** (não executada) |
