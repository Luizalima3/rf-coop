# INVESTIGAÇÃO SDA (r13/r2) E ACESSO ÀS TABELAS DE FÁBRICAS

**Data:** 12/12/2026 · **Tipo:** Estática (main.dol + Capstone) · **Somente leitura**

---

## 1. Resumo executivo

`r13` (SDA) e `r2` (SDA2) são inicializados em `__init_registers` (`.init:0x800041A8`) e
**não** podem acessar diretamente as tabelas de fábricas: a distância excede o alcance de
deslocamentos de 16 bits. Nenhuma instrução SDA/SDA2 leva às tabelas sem um ponteiro
intermediário de runtime, que não é resolvível estaticamente. O seletor runtime permanece
**NÃO LOCALIZADO**, e não há arquivos REL no repositório para investigar.

## 2. Método de análise

- Desmontagem do `.init` com Capstone a partir do `main.dol` original.
- Cálculo aritmético de alcance SDA/SDA2 (±32 KiB, deslocamentos D-form com sinal).
- Reuso da varredura validada anterior (448 referências ao pool como caso positivo).

## 3. Inicialização de `r13`

| Item | Valor |
|---|---|
| Instruções | `0x8000422C: lis r13, -0x7fa9` · `0x80004230: ori r13, r13, 0x8640` |
| Valor calculado | **`r13 = 0x80578640`** |
| Região apontada | área de dados pequenos (SDA) próxima ao topo da pilha (MEM1) |
| Momento | `__init_registers`, no boot, antes do código do jogo |
| Alteração posterior | não observada nas rotinas de init; convenção EABI de preservação |

## 4. Inicialização de `r2`

| Item | Valor |
|---|---|
| Instruções | `0x80004224: lis r2, -0x7fa9` · `0x80004228: ori r2, r2, 0x9e40` |
| Valor calculado | **`r2 = 0x80579E40`** |
| Região apontada | SDA2, entre SDA e a pilha |
| Momento | mesmo `__init_registers` |
| Observação | `r1` (topo da pilha) = `0x80587D40` (`0x8000421C-0x80004220`), logo acima |

## 5. Regiões SDA/SDA2 identificadas

- SDA (`r13` = `0x80578640`): acessível com deslocamentos `-0x8000..+0x7FFF` →
  `0x80570640..0x80580640`.
- SDA2 (`r2` = `0x80579E40`): alcance `0x80571E40..0x80581E40`.
- Ambas ficam em MEM1 (`0x80000000..0x81800000`), no alto da memória, próximas à pilha.
- Os valores apontam para além do fim do BSS descrito no header do DOL
  (`0x80577D40`) → nota preservada: o mapa de BSS do header não cobre toda a região usada em runtime.

## 6. Referências SDA encontradas

Não foi executada uma listagem exaustiva de todos os acessos `r13/r2` (seriam milhares,
pois todo global do jogo passa por elas). Isso não é necessário para a pergunta:
o alcance de 16 bits determina o que é possível sem ponteiro intermediário.

## 7. Acessos relacionados às tabelas de fábricas

| Tabela | Endereço | Distância de `r13` | Distância de `r2` | Acessível por deslocamento de 16 bits? |
|---|---|---|---|---|
| Trios `(ptr, fábrica, tamanho)` | `0x80021C60` | `0x3569E0` | `0x358000` | **NÃO** |
| Array de fábricas | `0x80357474` | `0x2221CC` | `0x2229CC` | **NÃO** |

(deslocamentos com sinal limitados a ±0x7FFF = ±32767)

**Conclusão:** acesso direto por SDA/SDA2 é **impossível** aritmeticamente. Um acesso
mediado exigiria um ponteiro armazenado na SDA apontando para uma estrutura que contivesse
as tabelas — esse valor é de runtime e **não** é resolvível estaticamente (as seções SDA/SDA2
são BSS, zeradas no DOL).

## 8. Funções consumidoras identificadas

**NENHUMA.** Nenhuma instrução no `.text` referencia as tabelas (absoluta ou SDA-directa),
consistente com a varredura anterior.

Observação adjacente (POSSÍVEL, não comprovada): `__init_data` (`0x80004238`) percorre uma
tabela de trios em `0x80006420` com stride `0xC` (`lwz r4,0(r29); lwz r31,4(r29); lwz r30,8(r29)`)
e chama `FUN_80004338` e `FUN_80004304` por entrada. É o mesmo formato de trio das tabelas de
fábricas. Não foi demonstrado que as tabelas de fábricas sejam consumidas por esse mecanismo.

## 9. Chamadores e seletor runtime

- Seletor runtime: **NÃO LOCALIZADO**.
- Índice: **NÃO LOCALIZADO**.
- Destino do objeto retornado pela fábrica: **NÃO LOCALIZADO**.

## 10. Investigação dos REL

**Não aplicável / limitada:** não há arquivos `.rel` no repositório (busca `**/*.rel` = 0).
Consumo por módulos REL permanece **POSSÍVEL**, sem evidência.

## 11. Limitações

- Bases SDA/SDA2 são runtime (BSS); seus conteúdos não estão no DOL.
- Sem REL local, não é possível verificar relocations ou seletores neles.
- A tabela `0x80021C60` pode ser consumida em uma fase de boot não coberta, por um mecanismo
  que não passa por `lis/addi` nem por SDA direta (ex.: ponteiro vindo de outro subsistema).
- Nenhuma hipótese desta rodada foi elevada a fato.

## 12. Conclusões

| Pergunta | Resposta |
|---|---|
| Onde `r13` é inicializado? | `0x8000422C-0x80004230`, `r13 = 0x80578640` (CONFIRMADO) |
| Onde `r2` é inicializado? | `0x80004224-0x80004228`, `r2 = 0x80579E40` (CONFIRMADO) |
| Quais regiões representam? | SDA/SDA2 em MEM1, próximas à pilha (CONFIRMADO aritmeticamente) |
| Alguma instrução SDA/SDA2 acessa as tabelas? | Diretamente: **IMPOSSÍVEL** (fora do alcance de 16 bits). Via ponteiro intermediário: **NÃO COMPROVADA** |
| Qual função consome as tabelas? | **NÃO LOCALIZADA** |
| Existe seletor runtime? | **NÃO LOCALIZADO** |
| Quem fornece o índice? | **NÃO LOCALIZADO** |
| Algum REL participa? | **NÃO COMPROVADO** (nenhum REL disponível) |

## 13. Próximas etapas

1. Obter os módulos REL originais localmente (se existirem no disco do jogo) e repetir a
   busca por referências às fábricas e às tabelas, incluindo relocations.
2. Decodificar os dados apontados por `0x8000C4xx` (campo `ptr` da tabela de trios) — podem
   ser nomes/descritores que revelem o propósito da tabela.
3. Investigar `FUN_80004338`/`FUN_80004304` para confirmar o que `__init_data` faz com trios
   (cópia de código/limpeza) e se o mecanismo pode consumir outras tabelas de trios.
4. Se um consumidor for encontrado, seguir o retorno da fábrica até o gerenciador.
