# RF-Coop · Relógio nativo e modelo temporal (auditoria completa)

> Documento canônico do sistema de tempo de *Rune Factory Frontier* (NTSC-U)
> para o RF-Coop. Criado na auditoria de 27/12/2026 sobre o HEAD
> `c66deeb2`. Prevalece sobre resumos antigos; os documentos centrais apontam
> para cá. Classificação de evidências: C (código/análise/teste), D
> (execução), H (hipótese), R (refutado), P (pendente) — ver
> [MAPA_DE_EVIDENCIAS](../MAPA_DE_EVIDENCIAS.md).
>
> **Nenhuma operação ao vivo no Dolphin foi realizada nesta auditoria** (nem
> anexar, escrever, pausar ou coletar). Toda análise dinâmica citada reusa
> registros existentes em `00-comum/evidencias/t114b/`.

## 1. Resumo executivo

1. O calendário nativo são **7 bytes consecutivos em `0x80492820`** (ano,
   estação, semana, dia, hora, minuto, fração), avançados por **uma única
   rotina de tick**, `FUN_80080BE0`, com limites 30 frações/min, 60 min/h,
   24 h/dia, **6 dias/semana, 5 semanas/estação, 4 estações/ano** e ano
   **saturando em 98** (EV-39, C).
2. A escala medida nos registros do EV-22 é de **~2 quadros por fração**
   (mediana 2 em 4 sessões), ou seja **1 minuto de jogo ≈ 1 s real**, com o
   relógio **parado dentro de casa** sem mod. O contador congelou no
   menu antigo (EV-40) e avançou no menu corrigido (EV-44).
3. O fim do dia nativo dispara às **04:59** (`FUN_8005DF50`) e o despertar
   vai para **6, 8, 9 ou 10h** conforme o estado de sono (EV-39, C).
4. A conclusão da tarefa anterior estava desatualizada: o fluxo normal hoje
   tem **três camadas de relógio** — (a) comparação+barreira (`--mundo`),
   (b) **modo R** (`--relogio-autorizado`), que instala um prazo de quadros
   na rotina do relógio da casa, e (c) a correção automática de fração do
   EV-22, que **continua exclusiva da bancada** (`medir_mundo_s05.py`).
5. A sessão runtime do modo R **1798398259544219200** (não registrada até
   hoje) **passou no verificador nos dois lados**: ~298 frações avançadas
   (~10 min de jogo), divergência máxima de 3 frações, 2 pausas de relógio
   coincidentes com os menus e rollbacks conferidos (EV-41, D — bancada
   automatizada na casa s05).
6. A integração ao exterior jogável, a distinção diálogo×cutscene e a
   coordenação de virada de dia com jogadores em estados distintos seguem
   **P** e são o próximo bloco de coleta (§17).

## 2. Funcionamento do calendário

O jogo guarda o tempo como um **contador de minutos fracionado em campos
decimais independentes**, não como um número inteiro de ticks. Cada tick
(`FUN_80080BE0`) soma 1 à fração e propaga os "carries" em cascata por
minuto, hora, dia, semana, estação e ano **na mesma passada**. Não existem
rotinas separadas de virada de minuto/hora/dia: toda virada é o carry do
próprio tick. As viradas **de dia útil** (sono/desmaio) e a **sequência de
fim de dia** são orquestradas fora do tick, por rotinas próprias (§9).

O modelo do RF-Coop (`mundo_coop.Calendario`) reproduz exatamente esses
limites (`data = dia linear`, `ticks = fração linear`) e é a base de
comparação e correção da ponte. Um tick nativo reconstruído fração a
fração durante uma estação completa bate com `Calendario.ticks`
(`test_tick_nativo_reconstruido_bate_com_o_modelo`, C).

## 3. Mapa dos sete campos

| Endereço | Campo | Limites (C, EV-39) | Escala medida (EV-40) |
|---|---|---|---|
| `0x80492820` | Ano | 0–98 (satura; nunca vira 99) | 1 ano = 120 dias ≈ 48 h reais |
| `0x80492821` | Estação | 0–3 (mod 4) | 1 estação = 30 dias ≈ 12 h |
| `0x80492822` | Semana | 0–4 | 1 semana = 6 dias |
| `0x80492823` | Dia | 0–5 (o "6" é o tamanho da **semana**, não do dia) | 1 dia de calendário = 24 h de relógio (jogável ≈ 23 h, de 06:00 a 04:59) |
| `0x80492824` | Hora | 0–23 | 1 h = 60 s reais |
| `0x80492825` | Minuto | 0–59 | 1 min ≈ 1,0 s real |
| `0x80492826` | Fração | 0–29 (1/30 de minuto) | 1 fração ≈ 33 ms ≈ 2 quadros |

Observações: os campos são bytes independentes — um write externo de valor
inválido é normalizado pelo próximo tick (o carry usa `(valor & 0xff)/N`).
A data inicial observada no s05 foi `0/0/0/4, 07:36 fração 20` (EV-22).

## 4. Funções nativas identificadas (EV-39, C)

Analisadas por decompilação em `01-engenharia-reversa/decomp/decomp_ruf/`
+ leitura dos bytes do `main.dol` (SHA-1 `a6b300b1…435b`). Endereços
verificados byte a byte no DOL onde indicado.

| Endereço | Papel | O que foi conferido |
|---|---|---|
| `FUN_80080BE0` (`0x80080BE0`) | **tick do calendário** — único incrementador | Decompilação integral: +1 fração, carries 30/60/24/6/5/4, ano `min(ano+1, 0x62)`; bytes no DOL |
| `FUN_80080FB8` (`0x80080FB8`) | avanço rápido (sono): repete `FUN_80080BE0` até hora:minuto alvo ou virada de dia | Decompilação; chamado por `FUN_80076994` |
| `FUN_80076994` (`0x80076994`) | acordar: estado `DAT_80571184` → hora 10 (0–2), 6 (3), 8 (4), 9 (5); se hora < 5 escreve direto, senão usa `FUN_80080FB8` | Decompilação |
| `FUN_80080F48` (`0x80080F48`) | **setter** de minuto/hora/dia/semana/estação com máscara `0xFF` (não toca ano/fração) | Decompilação; único chamador `FUN_800A45E4` |
| `FUN_800A45E4` (`0x800A45E4`) | converte "número de dia" em (dia, semana) e chama `FUN_80080F48`; chamado por `FUN_800A4914` (família de setters de variável de mundo) | Decompilação |
| `FUN_8005DF7C` (`0x8005DF7C`) | caminho de jogo livre (dispatcher case 1): contém o **gate do tick** | Decompilação |
| `FUN_8005F3A4` (`0x8005F3A4`) | segundo caminho de tick (case 0xD), mesmas travas sem `0x805711AC` | Decompilação |
| `FUN_8005CC54` / `FUN_8005CBEC` | dispatcher de estado do mundo (case 1 jogo, 8 menu, 10 manhã, 0xD tick alternativo, 0x11 pós-dia) | Decompilação |
| `FUN_8005DF50` (`0x8005DF50`) | gatilho de fim de dia: retorna 1 em **hora 4, minuto 59** | Decompilação |
| `FUN_80075520` (`0x80075520`) | **rotina matinal** (case 10): acorda (`FUN_80076994`), verifica estação (`FUN_80081160`), varre tabelas `0x8049B000` (candidato a avanço diário de runeys/agenda) | Decompilação |
| `FUN_80080494` (`0x80080494`) | inicialização do bloco de estado: `0x80571170=1`, `0x8057118C=0xFFFFFFFF`, `0x80571184=6`… | Decompilação |
| `FUN_8005EDC0` (`0x8005EDC0`) | deriva `0x80571170 = (estado != 1)` e escreve o modo `0x805706E0` | Decompilação |
| `FUN_800A51F8` (`0x800A51F8`) | getter de variável de mundo: caso **0x0F ano, 0x13 hora, 0x14 minuto** (confirma EV-22) | Decompilação |
| `0x8005E14C` | sítio do patch do modo R (`relogio_s05.BLOCO`) — gate `r3` do tick dentro de `FUN_8005DF7C` | **Bytes do DOL idênticos a `BLOCO`** |

Leitores do calendário (26+ funções, lista de `80492820/24/26` no grep da
decompilação): `FUN_8005336C`, `FUN_80053AC8`, `FUN_8005ADA8`, `FUN_8005C0E4`,
`FUN_8005DF50`, `FUN_8005FB58`, `FUN_80076994`, `FUN_80081034`, `FUN_80081094`,
`FUN_80081324`, `FUN_80081370`, `FUN_800813C0`, `FUN_800813FC`, `FUN_80089454`,
`FUN_80081160`/`FUN_80091E08`/`FUN_801CB424`/`FUN_80219C1C` (estação),
`FUN_800BF1D4`/`FUN_8005FB58` (hora/dia), `FUN_800BAC9C`, `FUN_8011BA50`,
`FUN_8011BA70`, `FUN_800C9304`, `FUN_80213F64`, `FUN_80214788`, `FUN_80218648`
(fração), `FUN_800A51F8`. O papel de cada leitor (clima, loja, agenda, HUD)
**não foi identificado** — ver lacunas (§13).

## 5. Fluxo de avanço do tempo (C)

Por quadro (60 fps), o dispatcher de estado (`FUN_8005CC54`) executa o caso
do estado atual. O tick do relógio só acontece nos casos **1** e **0xD**, e
dentro deles exige, em cumulativo:

1. fase do mundo `DAT_805706D0 == 7` (só no case 1; o case 0xD é usado em
   outro estado e não exige fase 7);
2. `DAT_80571170 != 0` — permissão derivada do modo (`FUN_8005EDC0`):
   **0 no menu e em interiores**, 1 no exterior jogável;
3. bit `0x8000` de `DAT_8057118C` (segunda permissão, ligada na init);
4. `DAT_805711AC == 0` (trava adicional — só no case 1);
5. `*(mundo+0x18) == 0` (caminho do case 1);
6. não estar em 04:59 (`FUN_8005DF50`) — senão o quadro desvia para a
   sequência de fim de dia.

Quando o tick roda, é executado **a cada ~2 quadros** (medido, EV-40). O
gate exato de paridade (agendador que chama `FUN_8005CBEC` a cada 2
quadros) **não foi localizado** na decompilação — registrado como lacuna;
a evidência dinâmica de mediana 2 é robusta (n=1.494 mudanças de fração).

O **modo R** substitui o passo 2 no endereço `0x8005E14C`: em vez de exigir
`0x80571170 != 0`, a versão `COORDENADO` exige `quadro < prazo` (word em
`0x808002FC` publicada pela ponte) **e** mantém o bit `0x8000`. Assim a
ponte reabre janelas curtas de tick **dentro da casa** (onde o nativo zera
`0x80571170`), deixando P2 correr atrás de P1 sem nunca ultrapassá-lo
(`mundo_coop.prazo_casa`).

### Saturação do ano 98 (conferida contra a rotina nativa)

Em `FUN_80080BE0` **só o ano é saturado** (`if (0x62 < uVar9) uVar9 = 0x62;`);
estação/semana/dia usam módulos **incondicionais** (`% 4`, `% 5`, `% 6`).
No último tick do ano 98 (98/3/4/5, 23:59:29 → próxima fração) o ano
**permanece 98** e os campos voltam a 0/0/0 — o par (ano, campos) **não é
monótono** a partir daí, e qualquer linearização por `ticks` regresse 120
dias. Consequências assumidas pelo modelo RF-Coop (EV-43, C):

- `Calendario.ANO_MAX = 98` é a fonte única do limite (a validação recusa 99);
- `ticks`/`data` são monotônicos **apenas enquanto ano < 98** — documentado;
- na região saturada `comparar` devolve `datas_distintas` e
  `ajustar`/`prazo_casa` recusam (**fail-closed**): nenhum mecanismo corrige
  ou abre janela atravessando o wrap;
- teste de borda cobre a regressão e os três vetos
  (`test_saturacao_ano98_*`).

### Janela do gatilho 04:59 (guardas do EV-43)

O gatilho nativo `FUN_8005DF50` dispara em **hora 4, minuto 59** e é
avaliado **antes** do tick, a cada quadro. Como o ajuste move ±3 frações e
a janela do modo R avança até 6 quadros (= 3 frações), uma operação a
partir de **04:58:27** pode cruzar 04:59:00 e disparar a sequência de fim
de dia no jogo. `mundo_coop.janela_fim_de_dia` marca essa região e
`ajustar`/`prazo_casa` **recusam qualquer operação enquanto um dos lados
estiver nela** — a coordenação do fim de dia é tarefa do evento I4, nunca
do ajuste fino.

### Virada de data com lados em dias distintos (fail-closed deliberado)

`prazo_casa` exige **mesma data**: se P1 cruza 00:00 dentro de casa antes
de P2, nenhum lado recebe prazo — e o relógio nativo está parado na casa.
Esse bloqueio é **deliberado** (EV-43, C): abrir janela com datas
divergentes faria a manhã/dia-end rodar de forma independente em cada
instância (dia avançado duas vezes, recompensas duplicadas). O caso de
**exatamente um dia** de diferença recebe a classe `dia_divergente` em
`comparar` (diagnóstico; também bloqueia). A recuperação é o **evento I4**
com identidade própria (dormir/desmaio anunciado por P1, confirmado pelos
dois, manhã executada uma vez) — não implementado, ver §15. O teste
`test_virada_de_data_bloqueia_e_classifica_como_dia_divergente` fixa o
contrato.

## 6. Escala temporal

Medição sobre os 4 registros exteriores do EV-22 (reanálise offline dos
JSONL; EV-40, C sobre dados D):

| Métrica | Valor medido | Equivalente |
|---|---|---|
| Quadros por fração | 2,011–2,164 (mediana 2; min 2, máx 4 por amostragem) | tick a cada 2 quadros |
| Segundos reais por fração | 0,0344–0,0371 | 1 min de jogo ≈ **1,03–1,11 s** |
| Contador de quadros | 2.615 quadros / 44,8 s ≈ 58,4 fps | ~60 fps |
| 1 minuto de jogo | 30 frações ≈ 62 quadros | ≈ 1 s real |
| 1 hora de jogo | 60 min | ≈ 60 s |
| 1 dia (relógio cheio 00:00–24:00) | 24 min | — |
| Dia jogável (06:00 → 05:00) | 23 h de relógio | ≈ 23 min reais |
| 1 semana | 6 dias | ≈ 2,4 h |
| 1 estação | 30 dias | ≈ 12 h |
| 1 ano | 120 dias | ≈ 48 h |

Fontes externas convergem: "1 s real = 1 min de jogo" e "tempo para em
prédios" ([GameFAQs 48747557](https://gamefaqs.gamespot.com/boards/946789-rune-factory-frontier/48747557),
[GameFAQs Q&A 64198](https://gamefaqs.gamespot.com/wii/946789-rune-factory-frontier/answers/64198),
[Crimson Tear](https://www.crimsontear.com/runefactory/),
[Wikipedia: Rune Factory](https://en.wikipedia.org/wiki/Rune_Factory),
[RPG Site review](https://www.rpgsite.net/review/2929-rune-factory-frontier-review)).
**Divergência registrada**: o blog francês
[musimon](https://musimon.over-blog.com/article-rune-factory-frontier-premiers-pas-49556629.html)
afirma 4 semanas/estação — **refutado pela decompilação** (mod 5 → 5
semanas; 30 dias/estação, concordando com Crimson Tear e com o modelo).

Efeitos especiais **não medidos** (P): menus, combate, diálogos e cenas
podem alterar a cadência; desempenho do emulador muda o s real, nunca a
relação frações×quadros. Não há evidência de multiplicadores de velocidade
por script.

## 7. Situações em que o relógio para

Regra de leitura: **relógio imóvel não prova cutscene** (EV-22). Cada linha
cita o sinal que sustenta a conclusão.

| Situação | Tick do relógio | Contador de quadros | Base da conclusão |
|---|---|---|---|
| Menu (modo 8) | **Para** | **Avança com a correção** | Quadro fixo por 564 amostras no menu antigo (EV-25). Em EV-44 o contador avançou 252 quadros enquanto o calendário e as fases dos atores ficaram constantes. Duas pausas de relógio em EV-41. |
| Inventário/painel do menu | Para (mesmo mecanismo) | Congela | Mesmo dispatcher; painel `0x80360478` observado (EV-26/30) |
| Casa/interiores (cena 12/mapa 33) | **Para** | **Avança** | `0x80571170 = 0` no gate (C); 1.240–1.252 quadros com calendário congelado nas 4 sessões EV-22 (D) |
| Lojas | **P** (mesma categoria "interior" pela leitura do gate, sem medição própria) | Avança | Inferência do gate — confirmar em coleta (§17 cenário 3) |
| Exterior jogável (2/33/7) | Avança (~2 quadros/fração) | Avança | 4 sessões (EV-40) |
| Transição de mapa (fase ≠ 7 ou travas) | Para | Avança (com cortes) | Gate `fase == 7` (C); bloqueios EV-22/23 (D) |
| Diálogo com NPC | **P** — hipótese: para (controle bloqueado + interação), sem medição | Avança | Sinais EV-25/26 não medem o tick |
| Cutscene narrativa | **P** — sem sinal distinto de diálogo | P | EV-30/31/33/36 |
| Chefe | **P** — relato comunitário de pausa | P | [Crimson Tear](https://www.crimsontear.com/runefactory/) (comunidade) |
| Sono | Avança **em loop rápido** até a hora alvo | Avança | `FUN_80080FB8` (C) |
| Desmaio | Mesma família do sono (forçado) | P | Papel de `DAT_80571184` por confirmar |
| Fim de dia (04:59) | Para (sequência toma o quadro) | Segue | `FUN_8005DF50` + desvio no dispatcher (C) |
| Virada de dia (acordar) | Escrita direta ou loop até 6/8/9/10h | — | `FUN_80076994` (C) |

**Distinção importante (C):** há **dois** mecanismos de pausa independentes
— congelar o contador de quadros (menu antigo) e zerar a permissão de tick
(`0x80571170 = 0`; interiores/transições). O RF-Coop usa essa diferença:
`CanalLocal.ultimo` mantém o veto do menu só enquanto há leitura recente,
pois o quadro não avança; já a barreira de mundo usa o contexto, não o
quadro, para estados com quadro vivo (casa, interação).

## 8. Relação com as mecânicas do jogo

Síntese temporal por sistema (o catálogo completo com autoridade proposta
continua em [PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS](../PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md);
aqui só o vínculo com o relógio):

| Grupo | Dependência do relógio | Momento de atualização | Fonte |
|---|---|---|---|
| Agenda de NPCs | Hora do dia + dia da semana (seg–sex + feriado) + chuva + estação + festival + progresso | Contínua (por passo de agenda, ex. 6–9h, 9–12h…) | [GameFAQs Schedule Guide](https://gamefaqs.gamespot.com/wii/946789-rune-factory-frontier/faqs/56259) (guia) |
| Festivais | Data (dia/semana) fixa por estação | No dia | [Fandom: Festivals](https://runefrontier.fandom.com/wiki/Festivals) (guia) |
| Lavoura | Dia (rega diária; chuva rega), estação define cultivo; inverno não cultiva | Na virada de dia | Crimson Tear, Fandom Crop Guide (guia); interno P |
| Runeys | Contagens por área; prosperidade = 35 de cada tipo; extinção < 4; bônus de +20 do tipo afiliado no **dia 20 da estação**; efeitos na velocidade de lavoura | Diário | [Ranch Story: Runeys](https://wiki.ranchstory.farm/index.php/Runeys_(Rune_Factory_Frontier)) (comunidade); limiar 35 vs 45 divergente entre guias (P) |
| Animais/monstros | Cuidado/produção diários; consequências de dias sem cuidado | Diário | guias (P interno) |
| Lojas | Horário de abertura (ex. banho 15h; rotas de entrega 6–9h) | Contínua | Schedule Guide (guia) |
| Dungeons/monstros | Tempo corre dentro (não é interior); respawn por andar | Contínua/diária | Crimson Tear (comunidade); interno P |
| Sono/desmaio | Fim de dia 04:59; despertar 6/8/9/10h conforme estado | Evento | RE (EV-39, C) — único item com endereço |
| História/eventos | Janelas de horário e data; flags persistentes | Evento | guias; ID/etapa interno P (EV-30/31/33/36) |
| Clima | Muda por dia/estação; chuva altera agendas e rega | Diário | guias; fonte interna P |

**Não usar descrição de guia como prova de endereço ou estrutura** — a
coluna "Fonte" distingue guia/comunidade de RE. Para sync, o conjunto
mínimo que depende do *mesmo* relógio é: agenda NPC, festival, lavoura,
runeys, clima e viradas. Divergência de relógio ⇒ divergência silenciosa
desses seis sistemas.

## 9. Eventos diários e viradas (sequência nativa, EV-39 C)

1. **04:59** — `FUN_8005DF50` detecta; o quadro entra na sequência de fim de
   dia (o jogador cai/força dormir).
2. **Sono** — `FUN_80076994` escolhe a hora de acordar pelo estado
   `DAT_80571184` (0–2 → 10h; 3 → 6h; 4 → 8h; 5 → 9h). Antes das 05:00 o
   horário é escrito direto; depois, `FUN_80080FB8` gira `FUN_80080BE0` até
   a hora alvo ou a virada do dia.
3. **Manhã (case 10)** — `FUN_80075520`: acorda, verifica estação
   (`FUN_80081160`; inverno = estação 3), computa horários derivados
   (`0x80492828–0x8049282B`, papel P) e varre as tabelas `0x8049B000/0x8049B038`
   (34 áreas × 2 — candidato a runeys/agenda; papel P), sorteia com
   `FUN_80040B64` e avança para o estado 0xE.
4. **Virada de estação/ano** — não existe rotina dedicada encontrada: são
   carries do tick + o comportamento matinal da nova estação. **P**: o que
   exatamente a manhã faz na troca de estação (morte de lavouras, clima,
   calendário de festivais).

## 10. Evidências internas do RF-Coop

| EV | Classe | Conteúdo |
|---|---|---|
| EV-22 | D | Correção de fração no exterior (2 sessões, erro p95 3/30 min, passos de ±3, mínimo 12 quadros; leitura/escrita não atômicas; não corrige > 6 min; não prova efeitos de missões agendadas) |
| EV-23..EV-28 | D/C | Barreira de mundo, menu, interação, dono, vínculo, pacotes em trânsito |
| EV-29..EV-33 | D | Diagnóstico do menu, modelo do painel, linha do tempo de eventos |
| EV-34..EV-37 | D | Retomada da dupla, recuperação de posição, dupla manual |
| **EV-39** (novo) | C | Auditoria estática do relógio (§4/§5/§9 deste documento) |
| **EV-40** (novo) | C (reanálise de D) | Escala temporal e pausa na casa medidas nos registros do EV-22 (§6/§7) |
| **EV-41** (novo) | D | Modo R em runtime: sessão `1798398259544219200` (PIDs 7196/11172) — verificador completo nos dois lados, incl. `medir_relogio`: 298/296 frações, diferença máx 3/2, 2 pausas de relógio nos menus, retomadas 998/1312 e 512/1313, rollbacks e s05 intacto. Condições: bancada automatizada, casa s05, mesmos limites do EV-32; **não atravessou virada de data nem 04:59** |
| **EV-42** (novo) | C | Ferramenta de coleta passiva `coleta_temporal.py` pronta: somente leitura (verificação estática + testes offline); registra `t_ns` monotônico **absoluto**, identificador comum de coleta (`--coleta`) e intervalo configurável (`--intervalo`, 10–1000 ms; padrão 80 ms — para resolução de fração usar ≤ 15 ms); coleta real pendente |
| **EV-43** (novo) | C | Contratos de fronteira temporal no modelo: saturação do ano 98 (campos ciclam, `ticks` não é monótono — fail-closed em comparar/ajustar/prazo), janela do gatilho 04:59 (`janela_fim_de_dia` veta ajuste e prazo de 04:58:27 a 04:59:29), classe `dia_divergente` para 1 dia de diferença (bloqueio deliberado; recuperação é o evento I4). Conferido contra `FUN_80080BE0` e `FUN_8005DF50`; testes offline |

Reanálise executada nesta auditoria (scripts pontuais, sem alterar
coletores): frações×quadros nos 4 JSONL do EV-22; `verificar_dupla_motion`
+ `medir_relogio` sobre `1798398259544219200` (resultado acima).

## 11. Referências externas verificadas

Acessadas em 27/12/2026. Cada linha indica o que a fonte **realmente**
sustenta.

| Fonte | Tipo | Afirmações que sustenta |
|---|---|---|
| [GameFAQs: "Does time pass by real fast?"](https://gamefaqs.gamespot.com/boards/946789-rune-factory-frontier/48747557) | comunidade | 1 min de jogo/s real; tempo para em menus e prédios; dia útil até 05:00 |
| [GameFAQs Q&A: maximum time](https://gamefaqs.gamespot.com/wii/946789-rune-factory-frontier/answers/64198) | comunidade | "nunca termina" (sem limite de ano) — compatível com a saturação do ano em 98 (RE) |
| [Crimson Tear — About](https://www.crimsontear.com/runefactory/) | comunidade/gerador | acorda 6h; 1 min/s exterior e dungeons; para em casas e **chefes**; 30 dias/estação, 4 estações; dormir tarde ⇒ dormir além/doença |
| [Wikipedia: Rune Factory](https://en.wikipedia.org/wiki/Rune_Factory) | enciclopédica | 1 s = 1 min de jogo (série) |
| [RPG Site review](https://www.rpgsite.net/review/2929-rune-factory-frontier-review) | crítica | dia = 24 min reais; tempo congela em prédios não-dungeon |
| [GameFAQs Character Schedule Guide](https://gamefaqs.gamespot.com/wii/946789-rune-factory-frontier/faqs/56259) | guia | agendas por hora, dia da semana (seg–sex + "holiday"), chuva, estação, festivais e progresso; horário de eventos (ex. banho 15h) |
| [Ranch Story: Runeys](https://wiki.ranchstory.farm/index.php/Runeys_(Rune_Factory_Frontier)) | comunidade | cadeia alimentar; prosperidade 35/tipo; extinção < 4; bônus +20 no dia 20; Rune Wonders por dia/semana |
| [Fandom: Festivals](https://runefrontier.fandom.com/wiki/Festivals) | comunidade | festivais por data; posições fixas dos moradores |
| [musimon (blog FR)](https://musimon.over-blog.com/article-rune-factory-frontier-premiers-pas-49556629.html) | comunidade | **diverge** (4 semanas/estação) — refutada pela RE; útil só como registro de divergência |
| Manual (manualzz, link da tarefa) | oficial | **não verificado nesta sessão** (acesso bloqueado ao conteúdo) — lacuna registrada |

Projetos de referência (TES3MP, OpenMW, Slippi, Dolphin Netplay, Stardew)
continuam no [ROADMAP §4](../ROADMAP_DO_PRODUTO.md) e
[PLANO §4](../PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md) — nenhum novo
experimento de terceiros foi verificado nesta auditoria.

## 12. Limitações da pesquisa

- **Sem Ghidra/execução nesta sessão**: a análise usou a decompilação
  existente em `decomp_ruf` (Ghidra, feita antes) + leitura direta de bytes
  do DOL. Nenhuma função foi re-decompilada aqui.
- **Agendador do tick**: o caminho que chama `FUN_8005CBEC` é via tabela de
  ponteiros; a paridade de 2 quadros não foi localizada estaticamente
  (evidência dinâmica substitui, mas o endereço exato do agendador é P).
- **Papel das funções leitoras** (§4) não identificado caso a caso (HUD,
  clima, lojas, agenda).
- **Sem coleta nova no Dolphin**: cenários de §7 marcados P (loja, diálogo,
  cutscene, chefe, desmaio) continuam sem medição.
- **Manual oficial não acessado** (link da tarefa bloqueado).
- **s05 ≠ jogo real do jogador**: todas as medições dinâmicas vêm do save
  experimental s05 na casa/exterior de bancada; o exterior jogável real
  continua sem sessão (EV-22 "pendente integração no exterior jogável").

## 13. Divergências e hipóteses

| # | Item | Estado |
|---|---|---|
| D1 | 4 semanas/estação (blog FR) × 5 semanas (RE + Crimson Tear) | **Refutado por RE** (mod 5) |
| D2 | Limiar de prosperidade 35 (Ranch Story) × 45 (outra fonte histórica) | P — medir por leitura (RB-2) |
| H1 | Chefe para o relógio (comunidade) | P — medir no §17 cenário 7 |
| H2 | Diálogo normal para o tick; cutscene congela quadro | P — hipótese de trabalho da barreira; distinguir é a próxima captura (EV-33) |
| H3 | `DAT_80571184` = "modo de dormir" (cama, desmaio, evento) | P — correlacionar estados 0–5 com ações reais |
| H4 | Tabelas `0x8049B000/0x8049B038` varridas na manhã = runeys/agenda | P — comparar contagens antes/depois do sono |
| H5 | `0x80492828–2B` = horários derivados do dia (ex. lojas/eventos) | P |
| H6 | Loja para o tick como interior | P — cenário 3 do §17 |
| H7 | `0x8005F4A4` ("alternativo") é o gate do case 0xD | P — confirmar bytes/referência |

## 14. Auditoria do código atual (EV-39/40/41 + leitura integral)

**Correção à tarefa:** "o fluxo normal usa comparação e bloqueio, sem
integrar a correção automática do calendário" — **verdadeiro para a
correção de fração** (`ajustar` só existe em `medir_mundo_s05.py`, bancada
do exterior), **mas desatualizado para o resto**: o HEAD `c66deeb2`
introduziu `relogio_s05.py` + `--relogio-autorizado` (modo R no
`Jogar_Dupla_Local.cmd`) com o gate de prazo de quadros, verificado em
runtime (EV-41). O quadro real por camada:

1. **O que funciona no fluxo normal** (`dupla_motion_s05.py --mundo`):
   comparação contínua dos dois mundos (`mundo_coop.comparar`),
   `BarreiraMundo` (suspensão por contexto/transição/local/data, piso de
   sequência, descarte de pacote em trânsito, 3 amostras estáveis,
   regressão de quadro), canal local com expiração de 700 ms e veto
   mantido em menu com leitura recente; modo R adiciona o gate de relógio
   coordenado **na casa** (EV-41).
2. **Somente bancada**: `ajustar` (correção de fração no exterior,
   `medir_mundo_s05.py --sincronizacao-autorizada`), experimento de NOP do
   gate (`relogio_s05.instalar` em `ensaio_menu_s05.py`), simulação de
   evento (`--simular-evento`).
3. **Somente leitura**: `linha_eventos.py`, `comparar_eventos.py`,
   `verificar_*.py`, `Observar_Eventos.cmd`, `coleta_temporal.py` (nova).
4. **Escrita**: só com flags `--*-autorizada`, com backup JSON + verificação
   de PID + rollback conferido (fração em `medir_mundo_s05.py`; gate de
   relógio em `relogio_s05.py`; menu/motion/delta/interação nos ensaios).
5. **Simulado**: eventos de mundo sintéticos, memória falsa nos testes.
6. **Sinais de pausa confiáveis**: contexto do menu (modo 8 + painel),
   interação ativa (vínculo recíproco), fase ≠ 7/travas, relógio parado
   **na casa** (estável nas 4 sessões); congelamento de quadro (menus).
7. **Estados ainda confundidos**: diálogo × cutscene (sem sinal — EV-36 só
   teve o indicador circular); "fase 7 livre" não certifica ausência de
   script de história (EV-22); modo R trata **casa** (12/33), não outras
   interiores/lojas.
8. **Limite máximo de divergência corrigível**: `ajustar` = 4–180 frações
   (**6 min de jogo**), **nunca** na janela 04:58:27–04:59:29
   (`janela_fim_de_dia`); modo R (`prazo_casa`) = < 30 frações, mesma data e
   mesmo veto de fim de dia.
9. **Datas diferentes**: `comparar` → `dia_divergente` (exatamente 1 dia) ou
   `datas_distintas` (mais, incluindo o wrap do ano 98) ⇒ barreira suspende,
   correção e prazo recusam. **Não existe reconciliação de dia** — a
   divergência persiste até o evento I4 (§15) ou intervenção manual
   (limite atual, não um recurso).
10. **Virada de dia com jogadores em estados distintos**: **fail-closed
    deliberado** — nenhum lado avança o relógio (o modo R não resolve a
    virada de data e não deve ser levado a sessões longas sem o evento I4).
    O jogador que dorme avança o dia sozinho pelo jogo nativo (sono +
    manhã), e o par cai em `dia_divergente`; o EV-41 não atravessou essa
    fronteira (mediu ~10 min de jogo).
11. **Um entra em casa, outro fica fora**: `locais_distintos` ⇒ presença
    suspensa; o relógio do de fora continua correndo e o do de dentro
    para ⇒ a divergência **cresce** enquanto durar (comportamento nativo
    esperado; a correção atual não atua lá — é somente da bancada).
12. **Retomada antecipada de uma instância**: exigência de 3 amostras
    estáveis dos dois lados + sequência acima do piso (EV-34/EV-35)
    evita retomada com comando antigo; recuperação limitada de posição.
13. **Perda de rede**: expiração de 700 ms do canal mantém a suspensão
    (fail-closed); pacotes atrasados são vetados pelo piso (EV-28).
14. **P1 fecha/reinicia**: sem processo, canal expira, barreira bloqueia;
    reinício exige revalidação de identidade/carga (guardas existentes).
15. **Regressão temporal pela correção**: sim — `ajustar` pode mover a
    fração até −3 (dentro do mesmo minuto; registrado no EV-22). O modo R
    nunca retrocede (prazo só abre janela para o tick nativo avançar).
16. **Escrita na fração durante o tick do jogo**: risco real e mitigado,
    não eliminado — re-leitura coerente + janela 4–24 (longe do carry 29→0)
    + exigência de mundo livre; a escrita de 1 byte não é atômica em
    relação ao tick (EV-22).
17. **Eventos com horário específico**: não cobertos — nenhum mecanismo
    atual sincroniza disparos de horário; a agenda de NPCs e o festival
    divergem se os relógios divergirem antes do horário-chave.

**Riscos de fronteira (testes novos, C):** frações 0–3/25–29 intocadas;
6 min como teto; meia-noite e viradas de dia/semana/estação/ano monotônicas
no modelo; ano 99 inválido (saturação nativa em 98); piso da barreira
absorve pacotes em trânsito e durante a estabilização.

## 15. Arquitetura temporal recomendada (proposta — não é ADR)

Comparação das três abordagens para o cooperativo:

| Critério | A. Pausa global | B. Pausa individual + recuperação | C. Mundos independentes + eventos |
|---|---|---|---|
| Precisão temporal | máxima | boa (deriva corrigida) | mínima (relógios derivam) |
| Fidelidade ao jogo | média (pausas artificiais conjuntas) | alta (cada um pausa como no single) | alta |
| Complexidade | baixa | média (correção/limiares) | alta (coordenador de eventos) |
| Riscos | trava cruzada; um menu trava os dois | regressão de fração; divergência de dia | duplicação de eventos irreversíveis |
| Recuperação pós-desconexão | trivial | média | complexa (snapshot+replay) |
| Compatibilidade com o atual | exige novo modo de bloqueio | **é o atual** (barreira + modo R) | requer canal de eventos novo (§3.2 do PLANO) |
| Impacto nas mecânicas | anula a tensão do dia | preserva | preserva, com risco de divergência de agenda |

**Recomendação: híbrida B+C, por fases** — coerente com ADR-08 (P1
referência) e com o que já existe:

1. **Agora (Nível 1)** — B: manter a barreira de contexto (menus/lojas
   individuais não pausam o parceiro) + modo R como prova de recuperação
   na casa. O PC só mede expiração; o calendário nativo é o relógio.
2. **E5 (Nível 2)** — B + correção de fração no **exterior jogável**
   (portar o experimento EV-22 para o fluxo normal, com os mesmos limites
   4–180 frações, passo 3, mínimo 12 quadros) e extensão do prazo
   coordenado para outras interiores **após** mapear `0x80571170` por mapa.
3. **Eventos globais (I4)** — C: dormir/desmaio/virada de dia como
   **evento com identidade** `(epoch_sessão, autor, seq)` aplicado uma vez
   (contrato já testado offline em `test_evento_diario_aplicado_uma_unica_vez_na_retomada`);
   P1 anuncia, os dois confirmam, a manhã roda uma vez.
4. **Proibições que se mantêm**: nunca escrever data/hora/minuto por fora
   (só fração, no exterior, com mundo livre); nunca deixar os dois lados
   avançarem o dia independentemente; eventos irreversíveis sempre com
   identidade própria.

Alternativa A fica registrada como plano de contingência para a virada de
dia (se a reconciliação por eventos falhar, pausar globalmente a janela
04:59–06:00 dos dois lados é a opção conservadora).

## 16. Casos de teste (offline, executados)

Suíte: **1541 passed** local (27/12/2026, `rf_coop_toolkit` venv), incluindo
os **71 novos** desta linha de trabalho:

- `tests/test_relogio_modelo_temporal.py` (37): viradas de
  minuto/hora/meia-noite/dia/semana/estação/ano; **saturação do ano 98**
  (campos ciclam, regressão do `ticks`, fail-closed nos três mecanismos,
  `ANO_MAX` fonte única); **janela do fim de dia 04:59** (marca o cruzamento
  de 3 frações; veta ajuste e prazo nos dois lados); **virada de data com
  lados distintos** (`dia_divergente`, bloqueio deliberado, recusa de
  ajuste); 30 dias/estação e 120/ano; ajuste fora de 4–24 recusado; passo ±3;
  teto de 6 min; exigência de exterior/livres; datas distintas recusadas;
  sinal da diferença; `prazo_casa` (P2 nunca passa P1; veto fora do livre);
  canal 700 ms (borda e renovação por quadro); piso da barreira com pacote
  em trânsito e durante estabilização; regressão de quadro; classificação
  de todos os contextos (+ assimetria adiantado/atrasado); evento diário
  aplicado uma única vez na retomada; tick nativo reconstruído por uma
  estação monótono.
- `tests/test_coleta_temporal.py` (34): verificação estática (sem
  `write_bytes`/`Popen`/`patch`/hooks — somente identificadores de código,
  docstrings excluídos; `PROCESS_ACCESS_READ == QUERY|VM_READ`); campos
  exigidos, incluindo `t_ns` absoluto, `coleta` e `intervalo`;
  `id_coleta` (gerado quando omitido) e `intervalo_segundos` (10–1000 ms);
  roteiro com os 12 cenários; amostra coerente,
  menu+painel, interação, descarte por releitura divergente, contador de
  transição; replay com marcas humanas e linha do identificador de coleta;
  replay não infere cena só pelo relógio parado.

Testes que **não** podem rodar offline: qualquer `--*-autorizada` (exigem
Dolphin + autorização explícita por operação, conforme AGENTS.md).

## 17. Roteiro de coleta futura (EV-42)

Ferramenta: `00-comum/ferramentas/debug/coleta_temporal.py` — anexa por
PID explícito a um Dolphin **já aberto** (`--pid` ou `--interativo`),
grava `temporal.jsonl` + `temporal_linha.txt` e aceita marcas humanas 1–7.
Cada registro carrega `t` (decorrido, leitura humana) e `t_ns`
(`time.monotonic_ns()` **absoluto**, alinhamento entre janelas) e o
identificador comum `--coleta`; o passo de amostragem é `--intervalo`
(ms, 10–1000; padrão 80 — use ≤ 15 para resolver cada fração de ~33 ms).
Somente leitura (§16). **Não executar sem autorização e sem o jogador
operando o console.** Um PID por instância; para a dupla, rodar duas
janelas com os dois PIDs e o **mesmo `--coleta`**.

```powershell
rf_coop_toolkit\.venv\Scripts\python.exe 00-comum\ferramentas\debug\coleta_temporal.py --roteiro
rf_coop_toolkit\.venv\Scripts\python.exe 00-comum\ferramentas\debug\coleta_temporal.py --pid <PID_P1> --segundos 300 --intervalo 15 --coleta <id>
rf_coop_toolkit\.venv\Scripts\python.exe 00-comum\ferramentas\debug\coleta_temporal.py --pid <PID_P2> --segundos 300 --intervalo 15 --coleta <id>
```

Cenários (marcas: 1 caminhada, 2 menu, 3 diálogo, 4 início de cena/estado,
5 escolha, 6 fim, 7 controle recuperado) — o detalhe está no `--roteiro`:

1. P1 abre menu, P2 continua explorando (2 no P1; 7 na volta).
2. P1 entra em casa, P2 fica fora (4/7 no P1; relógio do P2 continua).
3. P2 abre loja, P1 em outra área (valida H6).
4. Menus em momentos diferentes (não sobrepostos e sobrepostos).
5. Diálogo normal (3 e 7) — medir o tick durante a fala (H2).
6. Cutscene real (4/5/6/7) — distinguir de diálogo (quadro vs tick).
7. Chefe (4/7) — medir tick e quadro durante a luta (H1).
8. Aproximação da meia-noite em momentos diferentes (8).
9. Cruzamento de 00:00 (9) — virada de hora sem virada de dia.
10. Cruzamento de 05:00 (10) — gatilho `FUN_8005DF50` na prática.
11. Dormir/desmaio (4/7) — capturar estado `DAT_80571184` e hora de acordar.
12. Mudança de data/estação (12) — manhã de `FUN_80075520` e tabelas H4/H5.

Critérios de sucesso da coleta: mostrar **quando cada relógio para e
retoma** por amostra (contexto + transição + painel), separar pausa de
quadro de pausa de tick e nunca inferir cutscene só pelo relógio imóvel.

## 18. Critérios de conclusão desta auditoria

- [x] HEAD conferido (`c66deeb2`; `a5d69934` é o pai — o repo avançou).
- [x] Sete posições auditadas (decompilação + limites + saturação).
- [x] Funções nativas examinadas (§4) ou lacuna documentada (§12).
- [x] Escala de tempo investigada (§6, C sobre registros D + fontes).
- [x] Situações de pausa pesquisadas individualmente (§7, com P marcados).
- [x] Mecânicas temporais catalogadas (§8, com proveniência).
- [x] Referências externas com URLs específicas e o que cada uma sustenta
  (§11), divergências registradas (§13).
- [x] Implementação atual auditada e a diferença experimento×fluxo
  explicada (§14) — incluindo a correção à premissa da tarefa (modo R).
- [x] Riscos de viradas e regressões analisados (§14.15/16, §16).
- [x] Arquitetura recomendada justificada (§15, híbrida B+C).
- [x] Roteiro de coleta passiva preparado (§17, EV-42), sem execução real.
- [x] Testes offline relevantes passaram (1541 após EV-43, §16).
- [x] Lacunas que exigem coleta real registradas (§7 P, §12, §13).

Pendências explícitas para a próxima tarefa: coleta real dos 12 cenários
(§17), papel das funções leitoras, portar `ajustar` ao exterior jogável e
definir o evento I4 de virada de dia com identidade própria (gate §6 do
roadmap antes de virar tarefa).
