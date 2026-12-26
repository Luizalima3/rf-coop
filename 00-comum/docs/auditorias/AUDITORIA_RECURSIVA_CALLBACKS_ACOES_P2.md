# AUDITORIA RECURSIVA DOS CALLBACKS DAS AÇÕES DO P2

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (Capstone +
> decomp). Nenhuma execução, RAM, hook, Dolphin, savestate ou teste dinâmico.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> R = REFUTADO · P = PENDENTE.

---

## 1. ESTADO DO REPOSITÓRIO

| Item | Valor |
|---|---|
| Branch de trabalho | `auditoria/tabela-acoes` |
| Commit-base | `7438fc99fda1762f7a486e8dc6901f9c39c97c7a` (`main`) |
| Alterações locais preexistentes | ~2000 entradas, preservadas |
| Binários | presentes e com SHA-256 conferido |

Hashes conferidos: `text1.bin` `fb1f489c…bbd2b0d`; `data5.bin`
`425b4bcc…51baccdd`; `main.dol` `6257218c…c99cae11`.

---

## 2. ESTADO DA TABELA DE AÇÕES (reconstruído)

| Métrica | Valor |
|---|---|
| Ações válidas | **36** (ids `0x00–0x23`) |
| Sentinela | 1 (`0xFFFFFFFF` em `0x804BF180`) |
| Métodos únicos | **76** |
| Chamadas `bctrl` | **68** |
| `bctrl` na vtable do Player | 65 (24 métodos) |
| `bctrl` na vtable do objeto de ação | 2 (2 métodos) |
| `bctrl` não resolvido | 1 (`0x8016B994`) |
| Chamadas `bl` (métodos-raiz) | 100 |

A contagem anterior de 74 métodos estava errada (parse alinhado a 8 B). A tabela
de índice (`0x804BF190+id*4 → entrada → [vtable, id]`) é a fonte correta.

---

## 3. RESULTADOS DA INVESTIGAÇÃO

### 3.1 Análise recursiva de `bl` (profundidade 3)

| Classificação | Métodos |
|---|---|
| Sem efeitos diretos no grafo até a profundidade | 46 |
| Callbacks no Player (profundidade P) | 1 |
| Acesso não resolvido no grafo | 25 |
| `bctrl` não resolvido | 3 |
| Callbacks no objeto de ação | 1 |

Ciclos são detectados e não travam a análise. Limite de profundidade é explícito
(`PENDENTE — profundidade máxima atingida` quando aplicável).

### 3.2 Callbacks da vtable ACTION

Ação `0x21`, vtable `0x8036E09C`:

| Slot | Destino | Análise | Conclusão |
|---|---|---|---|
| `+0x30` | **NULL (0)** | A chamada em `0x80169EAC` é **incondicional** (`FUN_80169DD0`, método `+8`) | **FORTE EVIDÊNCIA de caminho perigoso**: se a ação `0x21` for executada, o `bctrl` salta para 0. Alcançabilidade P (ação pode ser dormente ou o slot preenchido em runtime). |
| `+0x38` | `0x8016A334` | Lê `Player+0x1670` e `+0xCF4..`, chama `FUN_8015811C`; sem globais | Per-instância (C) |

### 3.3 Callback de `0x8016B994` (cadeia resolvida)

```
Player+0x15F4  = &Player+0x15EC        [FUN_800B2508: param_1[0x57d] = param_1 + 0x57b]
Player+0x15EC  → vtable 0x80368CE8     [FUN_800AF074: puVar8[0x57b] = &DAT_80368CE8]
vtable+0x0C    = 0x801551CC
```

- `0x801551CC`: 155 instruções, nenhuma escrita direta de global no corpo,
  7 chamadas `bl` (incluindo `FUN_800B2DDC` e `FUN_8008C458`) e `bctrl` no
  próprio contexto de registradores.
- **Classificação: CONFIRMADO** para a cadeia de ponteiros/vtable/slot;
  **FORTE EVIDÊNCIA** de que é estado por instância (subobjeto embutido do
  Player); profundidade das chamadas P.
- A interpretação antiga ("subobjeto `Player+0x15F4`, slot `+0x0C`") está
  correta em essência, mas o objeto base é o **subobjeto embutido em
  `Player+0x15EC`**, não um objeto externo.

### 3.4 Escritas possíveis no objeto de ação (as 4 antigas)

**REFUTADAS.** A verificação cruzada dos argumentos mostrou que, nos 100 sítios
`bl`, **nenhum** passa o objeto de ação em `r3` para um destino que escreva em
`r3`. As 4 classificações anteriores vinham da suposição de convenção, não do
fluxo real de registradores.

### 3.5 Globais indiretos (profundidade 2)

**REFUTADA** a afirmação de que nenhum método alcança globais:

| Método | Caminho | Globais escritas | Natureza |
|---|---|---|---|
| `0x80169DD0` (ação `0x21`) | → `0x8014C1B4` | `DAT_80571300` (incremento) | contador global (`decomp_010.c:12957`) |
| `0x8016C234` | → `0x80040B64` | `DAT_80570670`, `DAT_80571010`, `DAT_803BE700` | estado do gerador pseudoaleatório (`decomp_000.c:13757+`) |
| `0x8016C70C` | → `0x80040B64` | idem | idem |

Não é estado do Player: é estado global de jogo (contador e RNG). Dois Players
compartilham esses efeitos; isso **não** prova incompatibilidade, mas impede
declarar a tabela totalmente stateless.

### 3.6 Escritas no Player

Os métodos-raiz escrevem no Player recebido (`+0xCF4..`, `+0x84..`, `+0xD30..`,
`+0xD50`, `+0xF78`, `+0xD80`, `+0xDA4`, `+0xDAC`, etc.) (C). É estado por
instância.

### 3.7 Globais diretas nos métodos-raiz

**0** escritas diretas em `DAT_80571140`, `DAT_805711D4` ou no bitmap nos
métodos-raiz (C para a varredura).

---

## 4. CONCLUSÃO ARQUITETURAL

**A tabela de ações pode ser compartilhada? NÃO COMPROVADO (P) com restrições
conhecidas.**

- A tabela em si é **somente leitura** durante a seleção (C).
- Os objetos de ação não recebem escrita direta dos 76 métodos (C), mas
  callbacks em profundidade ainda não estão totalmente resolvidos.
- **3 métodos alcançam escrita em globais** (contador e RNG) em profundidade 2 (C).
- **25 métodos continuam com acesso não resolvido no grafo** e **3 com `bctrl`
  não resolvido** (P).
- **1 callback ACTION tem slot NULL** e chamada incondicional (risco potencial).

**O que pode ser compartilhado:** a tabela de ponteiros e os objetos de ação
enquanto somente leitura, o mundo e a colisão de mapa.
**O que precisa de contexto/isolamento:** os 3 métodos com efeitos globais, os
25 não resolvidos e o estado do Player (`+0xDA4`).

---

## 5. PENDÊNCIAS REAIS

| Endereço | Função | Problema | Motivo | Próximo procedimento |
|---|---|---|---|---|
| `0x8036E09C+0x30` | slot ACTION | valor NULL | ação `0x21` pode ser dormente ou preenchida em runtime | analisar alcançabilidade da ação `0x21` |
| `0x801551CC` | callback do subobjeto | profundidade das chamadas | 7 `bl` + `bctrl` | seguir `bl` a mais níveis |
| `0x80040B64` | RNG | estado global compartilhado | inerente ao gerador | avaliar impacto de dois consumidores |
| `0x8014C1B4` | contador | `DAT_80571300` global | contador compartilhado | avaliar semântica |
| 25 métodos | vários | acesso não resolvido | bases de registradores após chamadas | resolver convenção de argumentos |

---

## 6. TESTES

| Teste | Comando | Esperado | Obtido | Resultado |
|---|---|---|---|---|
| Suite da ferramenta (12 casos) | `python -m pytest tests/test_auditar_acoes.py -q` | 12 passed | 12 passed | **PASS** |
| Hashes dos binários | script de verificação | 3 OK | 3 OK | **PASS** |
| Reprodução da auditoria | `scripts/auditar_acoes.py … --profundidade 3` | termina e gera artefatos | termina | **PASS** |

Casos cobertos: escrita/leitura de global, escrita no objeto de ação, escrita no
Player, `bctrl` conhecido e desconhecido, branch, múltiplas saídas, acesso não
resolvido, `bl` com efeito em 1 nível, recursão em 2 níveis com limite e ciclo.

---

## 7. SEGURANÇA

- Dolphin não foi iniciado nem controlado.
- RAM do jogo não foi alterada.
- Nenhum hook foi instalado.
- Nenhum código do jogo foi executado dinamicamente.
- Nenhum binário original foi modificado.
- Nenhum savestate foi carregado.
- Nenhum instalador antigo foi executado.

---

## 8. PRÓXIMA MISSÃO

**Resolver a alcançabilidade do slot ACTION `+0x30` NULL** (a ação `0x21` é executável?) e,
em seguida, **reduzir os 25 acessos não resolvidos** do grafo, resolvendo a
convenção de argumentos dos destinos de `bl` mais frequentes. Isso fecha o que
falta para decidir entre compartilhamento com restrições e duplicação.
