# RFF Co-op — Guia Passo a Passo (Para o Usuário)

**Você não precisa programar nada. Apenas execute os arquivos .bat na ordem abaixo.**

---

## Pré-requisito: Dolphin rodando

Antes de começar:
1. Abra o Dolphin
2. Carregue o jogo **Rune Factory Frontier** (NTSC-U, Rev 0)
3. Deixe o jogo rodando com Raguna controlável
4. **Não feche o Dolphin**

---

## Passo 1: Instalar dependências (apenas uma vez)

Dê duplo-clique neste arquivo:

```
02-implementacao/C-dolphin/automacao/instalar_dependencias.bat
```

Isso instala o `dolphin-memory-engine` necessário para ler/escrever na memória do jogo.

---

## Passo 2: Executar G1 (Leitura de Campos)

Dê duplo-clique neste arquivo:

```
02-implementacao/C-dolphin/automacao/executar_g1.bat
```

O que este script faz:
- Conecta ao Dolphin via DME
- Lê os campos de memória do ator (`ator+0x84` até `+0x98`)
- Mostra os valores na tela

**O que você deve fazer:**
- Quando o script mostrar os valores, mova Raguna para frente, trás, esquerda e direita
- Execute o script novamente para ver se os valores mudam
- Isso confirma que a cave v4 deve escrever nesses campos para mover o personagem

---

## Passo 3: Executar Injeção Final da Cave v4

Dê duplo-clique neste arquivo:

```
02-implementacao/C-dolphin/automacao/executar_injetar_cave.bat
```

O que este script faz:
- Injeta a cave v4 (212 bytes) na memória do Dolphin
- Configura o hook para chamar a cave no lugar certo
- Verifica se a injeção funcionou

**Resultado esperado:** "[OK] Cave v4 injetada com sucesso!"

Depois da injeção, mova Raguna no jogo para confirmar que o mod está funcionando.

---

## Problemas Comuns

| Problema | Solução |
|----------|---------|
| "Não foi possível conectar ao Dolphin" | Certifique-se de que o Dolphin está rodando e o jogo está carregado |
| "dolphin-memory-engine não instalado" | Execute `02-implementacao/C-dolphin/automacao/instalar_dependencias.bat` primeiro |
| Erro de execução do .bat | Clique com o botão direito → "Executar como administrador" |

---

## Arquivos Criados (Não Exclua)

- `02-implementacao/C-dolphin/automacao/instalar_dependencias.bat` — Instala o DME
- `02-implementacao/C-dolphin/automacao/executar_g1.bat` — Executa a leitura dos campos (Passo 2)
- `02-implementacao/C-dolphin/automacao/executar_injetar_cave.bat` — Injeta a cave v4 (Passo 3)
- `02-implementacao/A-gecko-powerpc/ferramentas/injetar_cave_v4_final.py` — Script de injeção
- `01-engenharia-reversa/experimentos/g1_teste_conexao.py` — Script de teste de conexão

Todos os scripts originais e documentação foram preservados na pasta `00-comum/ferramentas/` e `00-comum/docs/`.

---

**Ordem de execução:**
1. `02-implementacao/C-dolphin/automacao/instalar_dependencias.bat`
2. `02-implementacao/C-dolphin/automacao/executar_g1.bat`
3. `02-implementacao/C-dolphin/automacao/executar_injetar_cave.bat`

---

**Mod concluído com sucesso!**