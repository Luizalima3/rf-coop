# Automacao do ModernGekko

O runner aceita automacao por arquivos quando iniciado com `--automation-dir
<pasta>`. Os comandos sao arquivos simples `chave=valor`, processados em ordem
lexicografica. Escreva cada arquivo em `staging` e mova-o atomicamente para
`commands`; aguarde que apareca em `processed` ou `failed` antes de enviar o
proximo. Consulte `status.txt` para o estado do runner e o ultimo erro.

Os caminhos relativos de entrada e saida sao relativos a pasta de automacao.
Os dados de `read_memory` sao binarios e preservam a ordem de bytes da memoria
emulada (Wii: big-endian).

## Controles

`port` aceita `0..3`. Os controles suportados incluem `a`, `b`, `x`, `y`,
`start`, `dpad_up`, `main_x`, `main_y`, `wii_a`, `wii_dpad_up`,
`nunchuk_c`, `nunchuk_z`, `nunchuk_x` e `nunchuk_y`. Botoes usam `0..1`;
eixos usam `-1..1`. O protocolo tambem aceita os campos `z`, `l`, `r`,
`l_analog`, `r_analog`, `c_x`, `c_y`, `wii_b`, `wii_1`, `wii_2`,
`wii_plus`, `wii_minus`, `wii_home`, `wii_dpad_down`, `wii_dpad_left`,
`wii_dpad_right`, `wii_ir_x` e `wii_ir_y`.

Um comando `pad` mantem o estado enviado ate outro `pad` ou `clear_pad`.
`pad_frames` espera a quantidade pedida de frames e solta o controle ao
terminar; aceita `frames=1..36000`.

Exemplo: manter o Nunchuk para a esquerda por 60 frames:

```ini
command=pad_frames
port=0
frames=60
nunchuk_x=-1
nunchuk_y=0
```

Para limpar o estado persistente do controle:

```ini
command=clear_pad
port=0
```

## Pausa e avancamento de frames

`pause` pausa a emulacao e `resume` a retoma. Nao existe um comando dedicado
`step_frame`. `pad_frames` com `frames=1` aplica a entrada por um frame enquanto
o core esta rodando e depois solta o controle; nao deixa a emulacao pausada.

```ini
command=pause
```

```ini
command=resume
```

## Memoria

`read_memory` exige `address`, `size` e `path`; o tamanho permitido e
`1..16777216` bytes. O resultado e gravado como arquivo binario.

```ini
command=read_memory
address=0x804B9F14
size=12
path=memory/player-position.bin
```

`write_memory` aceita `address` e `data` em bytes hexadecimais, com limite de
4096 bytes. Ele altera a memoria do jogo; use somente em testes que autorizem
explicitamente escrita.

```ini
command=write_memory
address=0x804B9F14
data=00 00 00 00
```

O protocolo nao expoe um comando para invalidar o cache de codigo. O caminho
de `write_memory` valida o intervalo e copia os bytes para a memoria emulada;
nao solicita explicitamente invalidacao do cache JIT. Portanto, nao assuma que
alterar instrucoes por esse comando atualiza o codigo executado pelo JIT.

## Captura de tela e savestates

`screenshot` grava uma imagem PNG; se o caminho nao tiver extensao, `.png` e
acrescentado.

```ini
command=screenshot
path=screenshots/current.png
```

`save_state` e `load_state` exigem `path`. Use sempre um nome novo para
`save_state`, pois um caminho existente pode ser substituido.

```ini
command=save_state
path=states/checkpoint-unique.sav
```

```ini
command=load_state
path=states/checkpoint-unique.sav
```

Para encerrar o runner pela fila:

```ini
command=stop
```
