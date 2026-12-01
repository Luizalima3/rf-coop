# RF Coop Toolkit

Toolkit de terminal para **encontrar e documentar endereços de memória** de
Rune Factory: Frontier (Wii, NTSC-U, Rev 0) em execução no Dolphin. O projeto
não implementa o co-op nem distribui arquivos do jogo.

## Requisitos

- Windows e Python 3.11.
- Dolphin com uma cópia legal do jogo configurada pelo próprio usuário.
- Dependências listadas em `requirements.txt`.

## Instalação e execução

1. Abra o PowerShell na pasta `rf_coop_toolkit`.
2. Crie e ative um ambiente virtual:

   ```powershell
   py -3.11 -m venv .venv
   .\.venv\Scripts\Activate.ps1
   ```

3. Instale as dependências:

   ```powershell
   py -m pip install -r requirements.txt
   ```

4. Abra o Dolphin, inicie Rune Factory: Frontier e aguarde até o jogo estar
   jogável. Deixe o Dolphin aberto.
5. Inicie o menu:

   ```powershell
   py main.py
   ```

6. Siga os textos do menu. Para uma busca inicial de scanner, escolha um tipo,
   MEM1/MEM2 e um valor conhecido ou `desconhecido`. Faça uma mudança no jogo
   e aplique filtros até restarem poucos candidatos.

## Protótipo de movimento experimental

A opção **9** permite mover os eixos X/Z de uma entidade usando as setas do
teclado e escrita na RAM do Dolphin. Informe somente endereços float32 que você
já validou em uma sessão descartável. O protótipo aceita endereços alinhados
dentro da MEM1/MEM2 e pede confirmação antes de começar.

Isto **não é co-op completo**: não cria um segundo jogador, não implementa
animações, colisão, combate nem leitura do segundo controle. A posição não é
restaurada ao sair. O jogo pode sobrescrever as coordenadas ou apresentar
comportamento inesperado; use uma sessão descartável e encerre antes de trocar
de mapa. Para sair, pressione Esc.

Se aparecer uma mensagem de conexão, confirme que o jogo já está rodando no
Dolphin e tente novamente. Não é necessário iniciar o toolkit como administrador.

Os utilitários experimentais de injeção não armazenam caminhos da máquina no
código. Configure `C_GAME_MODDING_UTILITY_DIR` para usar `injetar_mod.py` e
`DOLPHIN_MOD_BINARY` para usar `injetar_manual.py` ou o modo `override` de
`preparar_ab.py`. Esses utilitários escrevem na memória do Dolphin; use apenas
com uma sessão descartável e entenda o efeito do hook antes de executá-los.

## Segundo protagonista (continuidade do mod)

A opção **A** do menu guarda duas fichas de posição (P1 e P2) sobre a mesma
entidade controlável e troca qual delas está "no corpo", escrevendo X/Z (e Y
opcional, se for vizinho de X na struct) na RAM. Tab troca o protagonista,
setas movem o ativo e Esc encerra. Não cria uma entidade nova no jogo: é a
continuidade experimental do segundo personagem, sem animação, combate ou
colisão próprios.

## Ordem recomendada

1. **Achar posição:** use o assistente, seguindo as instruções de ficar parado,
   andar para frente e para trás. Ele sugere grupos candidatos X/Y/Z.
2. **Validar:** use `teste_movimento` nos eixos candidatos, um por vez, e
   confirme visualmente se o personagem mexeu.
3. **Documentar a struct:** faça um dump antes/depois e use a busca de ponteiros
   para procurar valores que apontem para a região da struct.
4. **Achar input:** use o assistente de botões para canal 0. Para comparar com
   canal 1, conecte/ative um segundo controle no Dolphin quando solicitado.
5. **Exportar:** adicione os endereços validados ao caderno e gere o script de
   rótulos/comentários para o Ghidra. Abra no Ghidra o `main.dol` extraído
   pelo usuário; o script só considera endereços a partir de `0x80003100`.

## Testes

Com as dependências instaladas, rode na pasta do projeto:

```powershell
py -m pytest -q
```

Os testes do scanner usam memória simulada e não precisam do Dolphin nem do jogo.

## Limites e segurança

- `dolphin-memory-engine` **não faz breakpoints**. Para descobrir qual
  instrução escreve em um endereço, use a janela **Code** do Dolphin com um
  breakpoint de escrita e depois investigue o endereço/instrução no Ghidra.
- O protótipo de movimento escreve apenas nos dois endereços float32 informados
  pelo usuário; ele não tenta descobrir nem alterar automaticamente entidades.
- O detector de escrita deste toolkit usa polling (leituras repetidas); não é
  um breakpoint real e pode não observar alterações muito rápidas.
- `poke`, `freeze` e `teste_movimento` escrevem apenas na memória em execução.
  Use-os com cuidado; o freeze tenta restaurar o valor original ao sair com
  Ctrl+C. Prefira uma sessão de jogo descartável.
- O toolkit não inclui, baixa, extrai nem distribui ROM, ISO ou conteúdo do jogo.
- O Wii usa big-endian. As regiões consideradas são MEM1 (`0x80000000`, 24 MB)
  e MEM2 (`0x90000000`, 64 MB). Leituras de scanner são feitas em blocos
  grandes e as comparações numéricas usam NumPy.

## Arquivos gerados

- `enderecos.json`: caderno local de endereços (inclua os endereços do corpo
  X/Z/Y usados pelo segundo protagonista).
- `sessao.json`: opcional, sessão salva do scanner.
- `rotulos_rf_frontier.py`: script para executar no Ghidra.
- `rf_frontier.map`: mapa de símbolos simples para o Dolphin.
- O rascunho Gecko `04XXXXXX` é limitado a `0x80000000–0x80FFFFFF`; não use
  truncamento de endereços MEM1 altos ou MEM2, pois isso apontaria para outro
  local. Endereços fora dessa faixa são recusados.

Mantenha cópias de segurança desses arquivos e não publique endereços sem
confirmar a região, tipo de dado e versão do jogo.
