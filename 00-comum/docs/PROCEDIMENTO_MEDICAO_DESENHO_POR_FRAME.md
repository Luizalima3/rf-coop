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

> **`Z1` NÃO FOI VALIDADO** nesta sessão (stub inativo). O primeiro passo
> instala e remove `Z1` como teste; se a resposta não for `OK`, a medição é
> abortada sem deixar breakpoint instalado.

```
1. conectar em localhost:9090
2. '?'                        → status (Txx..)
3. 'Z1,80064B98,4'            → teste; se != 'OK', abortar e encerrar
4. 'z1,80064B98,4'            → remover o teste
5. 'Z1,80064B98,4'            → instalar
6. repetir até N frames distintos com hit (orçamento de paradas):
     'c'                      → parada no breakpoint
     'g'                      → registradores (decodificar em 5.2)
     'm80570ff4,4'            → contador de frame NESTA parada
     registrar uma linha por parada (5.4)
7. 'z1,80064B98,4' ; 'c'       → remover e retomar (SEMPRE, ver 5.3)
```

### 5.1 Conexão

`localhost:9090` (perfil `dolphin1`). O stub do Dolphin aceita **uma** conexão;
fechar o socket ao final.

### 5.2 Decodificação dos registradores do pacote `g`

O `g` devolve texto hex do bloco de registradores. Para PowerPC, a ordem GDB
começa por 32 GPRs de 4 B:

| Offset | Registrador |
|---|---|
| `0x00` | r0 |
| `0x04` | r1 (stack) |
| `0x08` | r2 (SDA2) |
| `0x0C` | **r3** (ator) |
| `0x10` | **r4** (máscara) |
| `0x14` | r5 |
| … | … até r31 em `0x7C` |

**Não assumir** os offsets seguintes (FPRs, `pc`, `lr`, `ctr`) de memória: o
tamanho do FPR no stub não foi verificado nesta sessão. A validação não pode ser
por "valor parecido": ela precisa provar que o campo é o PC **no contexto da
parada**, com sanidade cruzada.

Verificação obrigatória no primeiro hit, para cada layout candidato
(`0x180` = FPRs de 8 B; `0x100` = FPRs de 4 B):

1. **PC exato:** o campo candidato deve valer **exatamente** `0x80064B98`
   (endereço do breakpoint) ou `0x80064B9C` (após a instrução substituída).
   Qualquer outro valor reprova o layout.
2. **SDA:** o campo de `r13` (offset `0x34`) deve valer exatamente
   `0x80578640` e o de `r2` (offset `0x08`) deve valer `0x80579E40`
   (`__init_registers`, valores confirmados do projeto).
3. **Pilha:** o campo de `r1` (offset `0x04`) deve ser plausível: menor ou igual
   ao topo `0x80587D40` e dentro da faixa de pilha do jogo.
4. Só aceitar o layout se **1, 2 e 3** passarem simultaneamente.
5. Se nenhum layout passar, **abortar** a medição (layout desconhecido),
   registrando os valores lidos em todos os offsets candidatos.

`r3` e `r4` estão sempre em `0x0C` e `0x10` (comuns aos dois layouts).

### 5.3 Contabilização (por parada e por frame)

Registrar uma linha por parada e, ao final de cada frame, um resumo:

- `total`: todas as paradas no breakpoint;
- `PC00`: paradas com `r3 == 0x929E48E0`;
- `outros`: paradas com `r3 != 0x929E48E0` (guardar o valor de `r3`);
- `bit1`: paradas com `r4 & 1 != 0`;
- `bit1_PC00`: `r4 & 1 != 0` **e** `r3 == 0x929E48E0`.

Contadores separados por objeto são obrigatórios; nunca somar PC00 com outros.

### 5.4 Formato esperado dos resultados

```csv
frame,r3,r4,bit1,classe
0x3D76,0x929E48E0,0x00000001,sim,PC00
0x3D76,0x929EA3A0,0x00000002,nao,PC07-raguna
0x3D76,0x929E8CE0,0x00000001,sim,PC07-slot5
...
Resumo por frame:
  frame 0x3D76: total=3, PC00=1, outros=2, bit1=2, bit1_PC00=1
```

### 5.5 Remoção garantida do breakpoint

A remoção (`z1`) deve ocorrer em `finally`, cobrindo **todos** os caminhos,
inclusive falha de leitura de `g`/`m` e desconexão:

```
try:
    ... medição ...
finally:
    try: 'z1,80064B98,4'
    except desconexao:
        tentar reconectar (até 2x) e reenviar 'z1,80064B98,4'
    try: 'c'   # retomar o jogo
    except: fechar socket
```

Se a reconexão falhar, o breakpoint de hardware pode permanecer no debugger do
Dolphin; nesse caso a recuperação manual é: abrir o debugger do Dolphin e
remover o breakpoint, ou reconectar depois e enviar `z1`. O jogo nunca deve
ficar parado no breakpoint ao fim da sessão.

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
- Suporte a `Z1` **NÃO validado** nesta sessão (stub inativo); o procedimento instala e remove `Z1` como teste antes de qualquer medição e aborta se não receber `OK`.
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
| Suporte a `Z1` | **C** (confirmado em 13/12; ver §10) |
| Contagem real de chamadas por frame | **P** (não executada) |

## 10. RESULTADO DA TENTATIVA DE CALIBRAÇÃO (13/12/2026)

Execução controlada com o stub ativo (Dolphin reiniciado com o perfil
`dolphin1`). Nenhuma contagem foi declarada.

| Item | Resultado |
|---|---|
| Conexão GDB | **OK** (porta 9090) |
| `Z1` (breakpoint de hardware) | **CONFIRMADO**: o stub respondeu `OK` ao instalar e remover. |
| Layout dos GPRs | **CONFIRMADO empiricamente**: base em `+0x00`; `r1` em `+0x04` (`0x80587B38` ≤ topo `0x80587D40`); `r2` em `+0x08` (`0x80579E40`); `r13` em `+0x34` (`0x80578640`). |
| Campo `PC` no pacote `g` | **NÃO LOCALIZADO** por busca de valor exato (`0x80064B98`/`0x80064B9C`). O pacote `T` referencia PC no registrador `0x40`, mas o `g` não o expôs onde procuramos. |
| Paradas | 150 paradas com **contexto idêntico** (mesmos `r1/r2/r13`), sem `r3` de ator registrado: o núcleo **não atingiu** o breakpoint dentro da janela, ou o stub não atualizou o PC no `g`. |
| Gate de PC exato | **REPROVOU** → medição abortada, `Z1` removido em `finally`, `c` enviado. |
| Contagem por frame | **NÃO REALIZADA**. |

Conclusões desta tentativa: `Z1` funciona nesta build e a decodificação dos GPRs
está validada empiricamente; a validação do PC (e a própria contagem) continua
**PENDENTE**. Próxima tentativa deve resolver o PC a partir do pacote `T`
(registrador `0x40`) em vez de procurá-lo no `g`, e verificar se o breakpoint
realmente dispara (o PC parado deve ser `0x80064B98`).

Limitação: o Dolphin foi encerrado após a sessão; uma nova tentativa exige
reiniciá-lo novamente.
