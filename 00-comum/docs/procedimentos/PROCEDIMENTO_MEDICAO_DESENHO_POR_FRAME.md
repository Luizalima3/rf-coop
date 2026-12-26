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

**Breakpoint de execução (`Z1`):** o stub aceita `Z1` (confirmado em 13/12). Na
implementação upstream do Dolphin, `Z0` e `Z1` são tratados da mesma forma e
adicionados ao **gerenciador interno de breakpoints do emulador** — não é um
registrador físico de breakpoint do processador, nem uma escrita no código do
jogo na RAM. A resposta `OK` confirma a aceitação do comando, não o uso de
hardware. Nunca usar comandos de escrita (`P`, `G`, `M`).

**Remoção:** `z1,80064B98,4` em `finally`, seguido de `c` para retomar o jogo.

## 5. PROCEDIMENTO PRONTO PARA EXECUÇÃO FUTURA

Pré-condição: Dolphin rodando **com o stub ativo** (reinício necessário).

> **`Z1` foi aceito pelo stub em 13/12**, mas é um breakpoint **interno do
> Dolphin** (gerenciador do emulador), não um registrador físico. O primeiro
> passo instala e remove `Z1` como teste; se a resposta não for `OK`, a medição
> é abortada sem deixar breakpoint instalado.

```
1. conectar em localhost:9090
2. '?'                        → status (pacote T de parada: 40:<pc>, 01:<sp>)
3. 'Z1,80064B98,4'            → teste; se != 'OK', abortar e encerrar
4. 'z1,80064B98,4'            → remover o teste
5. 'Z1,80064B98,4'            → instalar
6. repetir até N frames distintos com hit (orçamento de paradas):
     'c'                      → parada
     preservar a mensagem T integral → 40:<pc> e 01:<sp>
     'p40'                    → PC individual; deve casar com 40 da T
     'g'                      → r0-r31 (128 B); r3=+0x0C, r4=+0x10
     'm80570ff4,4'            → contador de frame NESTA parada
     contar como hit SOMENTE se pc == 0x80064B98
7. 'z1,80064B98,4' ; 'c'       → remover e retomar (SEMPRE, ver 5.5)
```

### 5.1 Conexão

`localhost:9090` (perfil `dolphin1`). O stub do Dolphin aceita **uma** conexão;
fechar o socket ao final.

### 5.2 Decodificação dos registradores

**Pacote `g` (implementação do Dolphin):** contém **somente r0-r31** — 32 GPRs
de 4 B = 128 B = 256 caracteres hexadecimais. **Não há FPR nem PC depois dos
GPRs** nessa resposta.

| Offset | Registrador |
|---|---|
| `+0x00` | r0 |
| `+0x04` | r1 (SP) |
| `+0x08` | r2 (SDA2) |
| `+0x0C` | **r3** (ator) |
| `+0x10` | **r4** (máscara) |
| … | … até r31 em `+0x7C` |

**PC:** não ler do `g`. O PC é o registrador GDB número **0x40**:

- `p40` (p minúsculo) lê o PC individualmente;
- no pacote de parada `T`, o campo `40:<valor>` é o PC;
- o campo `01:<valor>` é o SP/r1;
- não confundir o pacote de parada `T` com a consulta de thread `T1`.

**Nunca** usar os comandos de escrita `P`, `G` ou `M`.

**Validação (sessão futura):**

1. preservar a mensagem `T` integral;
2. extrair o PC do campo `40`;
3. ler `p40` e comparar com o PC da mensagem `T`;
4. ler `g` para obter `r3` e `r4`;
5. registrar o contador `0x80570FF4`;
6. classificar como hit do endereço investigado **somente** quando o PC
   confirmar `0x80064B98`;
7. registrar separadamente: PC divergente, resposta ausente e erro.

**Referência de implementação:** tag **2609b** do Dolphin (`GDBStub.cpp`,
`BreakPoints.cpp`, `CPU.cpp`), confirmada pelo usuário. O executável local não
tem metadados de versão, então a correspondência binária exata não é provada.

Sanidade adicional do `g`, registrada em campos separados:

- `r2` em `+0x08`: esperado `0x80579E40`;
- `r13` em `+0x34`: esperado `0x80578640`;
- `r1` em `+0x04`: registrar o valor; o limite superior conhecido é
  `0x80587D40`, mas o **limite inferior ainda não foi estabelecido**. Uma
  captura **não** deve ser reprovada apenas pelo critério de pilha: sinalizar
  apenas se `r1 > 0x80587D40`.

O PC só é aceito quando coincidir **simultaneamente** com a leitura de `p40` e
com o campo `40` da mensagem `T`.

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
| Contagem real de chamadas por frame | **C** (13/12: 3 chamadas por ator por frame, 1 por lista; ver §11) |

## 10. RESULTADO DA TENTATIVA DE CALIBRAÇÃO (13/12/2026)

Execução controlada com o stub ativo (Dolphin reiniciado com o perfil
`dolphin1`). Nenhuma contagem foi declarada.

| Item | Resultado |
|---|---|
| Conexão GDB | **OK** (porta 9090) |
| `Z1` (breakpoint de hardware) | **CONFIRMADO**: o stub respondeu `OK` ao instalar e remover. |
| Layout dos GPRs | **CONFIRMADO empiricamente**: base em `+0x00`; `r1` em `+0x04` (`0x80587B38` ≤ topo `0x80587D40`); `r2` em `+0x08` (`0x80579E40`); `r13` em `+0x34` (`0x80578640`). |
| Campo `PC` no pacote `g` | **NÃO EXISTE**: o `g` do Dolphin traz apenas r0-r31 (128 B). O PC é o registrador `0x40`, lido por `p40` ou pelo campo `40:` do pacote `T`. |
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

**Correção da causa (13/12):** o gate reprovado **não** indica layout
desconhecido. Na implementação do Dolphin, a resposta de `g` contém apenas
r0-r31 e **não inclui o PC**; procurá-lo em `0x100`/`0x180` era inadequado. O PC
deve ser lido de `p40` ou do campo `40:` do pacote de parada `T` (o campo `01:` é
o SP). O procedimento foi corrigido em §5.2; a contagem por frame permanece
**PENDENTE** e nada foi declarado sobre a segunda Eunice.

## 11. MEDIÇÃO REALIZADA (13/12/2026)

Sessão GDB única; `Z1` em `0x80064B98` (breakpoint interno do Dolphin). PC
validado antes de contar:

```
T   = T0540:80064b98;01:80587b38;   (40 = PC, 01 = SP)
p40 = 0x80064B98                    → coincide com T.40
```

Resultados (`r3`/`r4` lidos de `g`, 128 B):

| Frame | Chamadas | `PC00` (`r3=0x929E48E0`) | `PC07/Raguna` (`r3=0x929EA3A0`) | Máscaras por ator |
|---|---|---|---|---|
| `0x3951` | 6 | 3 | 3 | `0x1`, `0x2`, `0x4` |
| `0x3953` | 6 | 3 | 3 | `0x1`, `0x2`, `0x4` |
| `0x3955` | 1 (corte) | 1 | 0 | `0x1` |

- **Cada ator recebe 3 chamadas por frame**, uma por lista: bit 1 = `+0x78`,
  bit 2 = `+0x80`, bit 4 = `+0x88`.
- **A lista `+0x78` é visitada uma única vez por frame** (bit 1 aparece uma vez
  por ator por frame).
- `r1 = 0x80587B38` (≤ topo), `r2 = 0x80579E40`, `r13 = 0x80578640`.

**Ressalvas de escopo:**

- `0x80570FF4` é o contador de **retrace de vídeo** (escrito por
  `FUN_8003CC68`/`FUN_8003CE24` a partir de `FUN_8023F378`), não necessariamente o
  número do frame lógico do jogo.
- Só há **dois intervalos completos** (`0x3951`, `0x3953`) e uma amostra parcial
  (`0x3955`, descartada para a conclusão).
- A conclusão vale para os intervalos medidos: não generaliza para todos os
  frames possíveis nem exclui outros caminhos de desenho fora de
  `FUN_80064B98`.

**Inventário das três listas** (leitura da raiz do slot 0 e do Raguna):

| Lista | Slot 0 (PC00) | Raguna (slot 7) |
|---|---|---|
| `+0x78` (bit 1) | 10 entradas (PC00_B..PC00_W) | 8 entradas (PC07N_L etc.) |
| `+0x80` (bit 2) | **0** | **0** |
| `+0x88` (bit 4) | **0** | **0** |

Ou seja, as chamadas com máscaras `0x2`/`0x4` não desenham nenhuma entrada; só
`0x1` desenha.

**Conclusão (nos intervalos medidos): CONFIRMADO que há uma única chamada de
desenho da lista `+0x78` para o PC00 por intervalo observado.** Não há múltiplas
travessias no caminho medido. Isso **não explica** a segunda Eunice: a repetição
da travessia normal do PC00 não é sustentada pelos dados.

**Nota de estado:** após a medição, o slot 5 foi observado sem raiz (`+0x70 = 0`)
na sessão seguinte; esse estado posterior não altera os dados dos frames
`0x3951`/`0x3953`.
