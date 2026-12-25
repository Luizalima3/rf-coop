# TAREFA 105 — SANEAMENTO DA PUBLICAÇÃO E CONSOLIDAÇÃO DO ESTADO TÉCNICO

> Data: 25/12/2026. Sem commit/push/publicação externa. Histórico git **não** reescrito.
> Instâncias Dolphin e saves preservados; nenhuma instalação/remoção irreversível/alteração de segurança.

## 1. Escopo e limites desta auditoria

Três estados distintos, sem confundi-los:

- **HEAD (commit local atual):** contém, entre outros, 29 arquivos de perfil de usuário, 91 logs de runtime da ponte e 127 dumps de sessão do `controller_v2` (contagens da classificação abaixo). Isso está registrado nos commits locais existentes (sem inferir publicação externa) e **não** é apagado por esta tarefa: exigiria reescrita de histórico, fora de escopo.
- **Índice (staged):** após o destravamento (§3), as categorias duras saem do índice; os arquivos permanecem em disco e o `.gitignore` impede readição acidental.
- **Árvore de trabalho:** tudo continua no checkout local; perfis/saves reais intocados (manifesto T97: 25/25 hashes iguais ao final da etapa prática).

A auditoria (`00-comum/ferramentas/core/auditoria_publicacao.py`) cobre **somente** as categorias implementadas: `perfil_usuario`, `save` (StateSaves/*.sav/*.sNN), `runtime_log` (ponte + `*.jsonl` de evidências), `dump_sessao` (backup/buffer/captura/diff do controller_v2). Zero nela **não** prova ausência geral de dados locais em outras formas/pastas. Caminhos absolutos locais em arquivos rastreados são contados (árvore nos caminhos do índice × blobs do índice, estados separados) sem reproduzir conteúdo; extensões/limite/omitidos são reportados pela própria ferramenta. O guard é local/voluntário: `git add -f` só é detectado na próxima execução da suíte — não há bloqueio automático de commit.

## 2. Causas da publicação de dados locais (diagnóstico)

1. **Padrões de `.gitignore` com escopo errado:** `dolphin1/`/`dolphin2/` não cobriam `02-implementacao/C-dolphin/perfis/**`; JSONL de runtime e dumps de `controller_v2` não tinham padrão algum (só `*.log` e pastas específicas).
2. **Arquivos já rastreados:** `.gitignore` não desrastreia; as inclusões em massa (`1515ee1f`, `b6f5452d`) versionaram perfis/dumps já existentes.
3. **Escritas de runtime dentro do repo:** endpoints/backups gravam por padrão em `00-comum/evidencias/...` (ponte, controller_v2), gerando dado local rastreável a cada sessão.
4. **Caminhos absolutos em código/docs:** defaults e scripts legados com caminhos desta máquina (contagem no relatório da ferramenta; não reproduzidos aqui). A triagem e a sanitização desses caminhos permanecem pendentes; alterações sem análise podem quebrar scripts históricos.

## 3. Correções aplicadas (sem commit)

- **`.gitignore`:** novo bloco T105 — `perfis/` completo, `**/StateSaves/`, `*.s[0-9][0-9]`, `evidencias/ponte/`, `evidencias/**/*.jsonl` e os padrões de dump do `controller_v2`. Paridade verificada com `git check-ignore --no-index` por categoria, incluindo `.s05` fora de `StateSaves/` (lacuna encontrada e fechada).
- **Destravamento (`git rm --cached`, 262 arquivos):** 29 de perfil de usuário + 106 de runtime + 127 de dump de sessão. Verificação por igualdade exata: lista pretendida == exclusões staged (262 = 262, sem sobras) e **262/262 permanecem em disco**.
- **Preservados deliberadamente:** bins versionados de `evidencias/` (exceções já existentes no `.gitignore`, validadas por `git add` real em repo temporário), `baseline_*.json` do controller_v2, `.asm.txt` e demais documentos/código. Nenhuma árvore inteira foi excluída sem classificação.
- **Guard:** `auditoria_publicacao.py` + `test_auditoria_publicacao.py` (classificação sintética, `-z` com nomes unicode/espaços, árvore×índice divergentes em repo temporário, `check-ignore` por categoria, ensaio de `add` real no tmp, e checagem do índice real restrita às categorias implementadas). `parsear_ls_files_z` usa saída NUL do git; a varredura rotulada `CAMINHOS_DO_INDICE_EM_DISCO` lê apenas os caminhos do índice em disco — não é inspeção da árvore inteira.
- **JSONL de sessão fora de `00-comum/evidencias`** (`ponte-real/evidencias/ponte_a.jsonl`, `ponte_b.jsonl`): triados como logs de sessão (citados em docs como evidência de 18/12; nenhum código/teste os lê — **não** são fixtures). Ficam em disco, destravados do índice, e o padrão foi generalizado para `**/evidencias/**/*.jsonl` (verificado por `check-ignore`). **Resíduo/limite:** a auditoria do índice, por definição, não cobre arquivos novos não rastreados; o fluxo correto é reauditar **após** qualquer `git add` (índice) e antes de commit — verificado aqui com a suíte focada. Nada foi apagado nem estagiado além do destravamento descrito.
- **Perfil limpo reproduzível:** `02-implementacao/C-dolphin/ponte-real/preparar_perfil_limpo.py` gera os mínimos (`Qt.ini`, `Dolphin.ini`, `WiimoteNew.ini`, `GCPadNew.ini`, `GameSettings/RUFEMV.ini`, `GC/`) que `jogar_casa.preparar()` consome (`PERFIL` em `perfis/dolphin3`, linhas 267–268 e 292–303), **recusando destino ocupado ou com symlink/junção em qualquer ancestral antes de escrever** (teste: destino sob junção não escreve no alvo). O teste do fluxo usa `PERFIL` apontado a tmp — prova apenas o contrato de cópia/remapeamento do lançador, **não** funcionamento do Dolphin em jogo: boot exige executável/ROM/save locais, que o perfil limpo não fornece.

## 4. Consolidação T98–T104 (dinâmico × offline)

- **T98 (D, uma instância + bancada):** consumo único da cave delta medido no Dolphin (seq consumida uma vez, parada no timeout); rollback conferido. Sem movimento bidirecional nem V2.
- **T99 (D, dois Dolphins sintéticos):** movimento relativo bidirecional em X medido na RAM (correlações ~0,997) com analógicos programados; sem operadores humanos, sem correspondência visual/animação.
- **T100 (D, casa):** dois personagens visíveis na casa s05 com pose/yaw/delta; correlação e distância mediana reportadas. **Controle independente em geral não demonstrado** (toques automatizados breves não provam independência nem por uma nem por duas pessoas).
- **T101 (D+teste automatizado):** `TESTAR_RF_COOP.cmd` PASS em 32 s sob perda/inversão/corte programados, com hashes dos perfis originais intactos; offset lateral 105 (sucessor do 75 da T100). Controle independente simultâneo ainda não medido.
- **T102 (O):** interpolação V2 restrita à mesma geração (offline; não valida epoch/ciclo de vida nem transição no jogo).
- **T103 (O):** renovação coordenada de sessão + supervisão/recuperação do lançador com testes de loop real e processos falsos (offline).
- **T104 (O):** saída de cena por motivos separados (4/5) e limpeza por assinatura por destino (offline; transição completa não demonstrada; hash de referência do dispatcher derivado do próprio arquivo versionado).
- **T97 (D parcial + O):** item na mão investigado em instância descartável única — correlações reversíveis registradas no relatório T97 §9; **visibilidade em coop não corrigida nem validada**; nada integrado.
- Falha ambiental conhecida e repetida: `test_puppet_layout.py::test_bin_versao_reconstruivel_do_asm` (`powerpc-eabi-ld.exe` ausente; suítes T103/T104: 1098/1109 passed + essa 1 falha). Contagens de suíte dos relatórios são históricas de cada tarefa, não a suíte atual.

## 5. Próximo passo (não executado)

Validar **controle independente no modo casa**: P1 sem P2, P2 sem P1 e ambos simultaneamente, registrando separadamente posições dos atores locais e dos puppets (comando, frame, cena/mapa, identidade e posições por lado). Só depois: gameplay compartilhado, item na mão em coop e NPCs.

## 6. Resultados desta tarefa

Testes da auditoria: 44 passaram, inclusive no rerun após correção do rótulo para estágio não zero; perfil limpo: 4 testes sintéticos passaram, sem validação com Dolphin. Varredura provisória em execução, com árvore alterada durante a leitura; triagem dos caminhos absolutos pendente. As 262 remoções estão staged; os demais arquivos da T105 ainda não estão staged. Reauditar o índice após qualquer staging, antes de publicar. Nenhum commit/push; histórico preservado exatamente como está.

Uma busca literal no workspace pelo prefixo serializado do home local mostrou 87 ocorrências em 44 arquivos, incluindo JSONs de evidências. É uma busca de árvore, não uma classificação do índice. Uma consulta ao índice já identificou ao menos um arquivo de evidência com esse prefixo; a triagem segue pendente. Os JSONs não foram alterados. Documentos tiveram o prefixo local substituído por {HOME_LOCAL}, ainda fora do índice. Não tratar a publicação como saneada: classificar os resíduos, preservar consumidores e reauditar índice e histórico antes de publicar.

## 7. Triagem e política para evidências

Exemplo no índice: `monitor_transicao_20261211_174526_resumo.txt` contém referência absoluta ao JSON e SHA-256. Não é template sanitizado. Outros resumos também apareceram; consumidores e vínculos de integridade ainda exigem inventário.

Antes de publicar, classificar cada achado, preservar os originais localmente e fora do conjunto publicável, e gerar derivados sanitizados separados quando necessários. Registrar transformação, proveniência e hashes de original e derivado sem expor caminhos locais; não atribuir ao derivado o hash do original. Validar formatos, referências e consumidores; reauditar árvore, blobs do índice e histórico que seria enviado. Remover do índice não limpa commits anteriores.

Verificação adicional: os dois JSONLs da ponte aparecem somente como exclusões staged no `git status --short`, sem linhas `??`, após a regra de ignore.

Consulta adicional ao índice em `00-comum/evidencias` encontrou 26 arquivos com o prefixo literal do home local, em barras simples ou duplicadas (`git grep --cached -I -l -F`). A busca é textual e sensível a maiúsculas, ignora binários e não classifica os achados nem cobre outros caminhos ou dados locais. Os originais não foram alterados. A listagem desses 26 nomes inclui um MD em `p2_auditoria` e 25 TXT em `spawn_pc07_controlado`, entre resumos e comparações. Isso é classificação por nome, não revisão individual de conteúdo ou consumidores.

Bloqueio adicional de geração: `00-comum/ferramentas/debug/monitor_transicao_area.py`, em `gravar`, inclui `out` no resumo TXT. Quando o diretório de saída é absoluto, o resumo registra um caminho local absoluto. O produtor permanece inalterado; antes de publicar novos resumos, definir e testar uma representação portátil, verificar consumidores e revisar os demais geradores. Não inferir que os resumos futuros estejam saneados.