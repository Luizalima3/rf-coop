# Plano de Implementação — Coop Local (PROPOSTA, NÃO EXECUTADA)

> **Plano anterior, mantido para consulta.** Para implementar ou testar, consulte o [estado vigente](../ESTADO_CONSOLIDADO.md), a [arquitetura atual](../ARQUITETURA_E_DECISOES.md) e o [roteiro de trabalho](../ROADMAP_DO_PRODUTO.md).

**Data:** 02/12/2026 · Aguardando autorização para qualquer ação invasiva.

---

## 1. Arquitetura modular proposta

| Módulo | Responsabilidade |
|---|---|
| Gerenciador de personagens | Manter ponteiros dos 2 atores e seus contextos |
| Gerenciador de slots | Escolher slot da classe `0x80363E80` livre |
| Inicializador de atores | Reproduzir `FUN_80072D2C` → callbacks → container |
| Contexto por personagem | Salvar/restaurar `pool[0]`, `0x805711CC` |
| Associação de controle | Canal 0 → ator 1, canal 1 → ator 2 |
| Atualização individual | Reproduzir ciclo para ambos no mesmo frame |
| Registro visual | `FUN_8007B03C`/`FUN_80031268` para o 2º |
| Limpeza | `FUN_80072AC4`/`FUN_800A4490` na destruição |

---

## 2. Sequência mínima proposta (por ponteiro, não por slot fixo)

1. Selecionar slot livre da classe Raguna (1–13, exceto 11 e 7).
2. Obter `ator = pool[slot]` (já alocado no boot).
3. Escrever posição em `ator+0x1C/+0x20/+0x24`, estado em `+0x18 = 0`.
4. Chamar `FUN_80072D2C(slot, &pos, callback=0x804990C8)`.
5. Aguardar callbacks `FUN_80073014/90/10C` (recursos = 2).
6. Garantir que a ativação use **o ponteiro do ator**, não `pool[0]`:
   - salvar `pool[0]`;
   - gravar `pool[0] = ator`;
   - executar o caminho de ativação;
   - restaurar `pool[0]`.
7. Verificar `ator+0x70 != 0` e matriz `ator+0x40` válida.
8. Registrar nó via `FUN_8007B03C` se ainda não registrado.

---

## 3. Arquivos que seriam criados

| Arquivo | Finalidade |
|---|---|
| `00-comum/ferramentas/gestor_personagens_v8.py` | Gerenciador (Python, somente análise/instrumentação) |
| `00-comum/ferramentas/inicializar_segundo_v8.c` | Sequência de inicialização |
| `00-comum/ferramentas/contexto_por_personagem_v8.c` | Salvar/restaurar globais |
| `00-comum/ferramentas/teste_coop_local_v8.py` | Teste de verificação |

**Nenhum foi criado ainda** — esta é uma proposta.

---

## 4. Endereços envolvidos

| Endereço | Uso |
|---|---|
| `0x804863D8` | pool de ponteiros (stride 4) |
| `0x804866E4` | estados (stride 52, +24) |
| `0x8046B7E4` | lista ligada de atores |
| `0x805711CC` | input global |
| `0x800A4260`, `0x80072D2C` | criação |
| `0x800731EC` | ativação (usa `pool[0]`) |
| `0x800622F8` | container visual |
| `0x80031520`, `0x802337A0` | matriz |
| `0x800318A8`, `0x800317E0`, `0x8007C164` | desenho |

---

## 5. Riscos conhecidos

1. Trocar `pool[0]` pode afetar o Raguna original se a janela não for atômica.
2. Trocar `0x805711CC` pode afetar UI e menus.
3. Recursos HXMB podem ser compartilhados entre esqueletos.
4. Injeção em `FUN_800731EC` pode corromper o frame original.
5. Slots 1–13 têm a classe certa, mas podem estar em uso em certas cenas.

---

## 6. Teste de reversão

- Salvar bytes originais de `pool[0]`, `0x805711CC` e do hook antes de qualquer escrita.
- Restaurar ao final de cada teste.
- Verificar com leitura que os valores voltaram ao original.
- Não salvar partidas de teste (aviso do `AGENTS.md`).

---

## 7. Evidências que justificam

- 13 objetos da classe Raguna existem (`TABELA_33_OBJETOS.md`).
- Cadeia de criação e desenho mapeada (`MAPA_CICLO_VIDA_RAGUNA.md`).
- Dependência de `pool[0]` identificada (`MAPA_CONTEXTOS_GLOBAIS.md`).
- Referência arquitetural SMSCoop (`INVESTIGACAO_COMPARATIVA_SMSCOOP.md`).

---

## 8. Autorização necessária antes de executar

- Escrita na RAM.
- Injeção de código/hook.
- Modificação de binários/ISO/saves.
- Reinício do Dolphin ou savestates.
- Commits/push.

**Nada disso foi executado.**
