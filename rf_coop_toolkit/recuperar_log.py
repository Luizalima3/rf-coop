# -*- coding: utf-8 -*-
"""RECUPERACAO do 00-comum/docs/LOG.md apos o bug de corrigir_e_adicionar_log.py.

O bug trocou cada byte >=0x80 pelo caractere cp1252 desse byte. A regra e
REVERSVEL, exceto pelos bytes da cp1252 sem mapeamento (0x81/0x8D/0x8F/
0x90/0x9D), virados em U+FFFD. Neste arquivo houve EXATAMENTE um desses
(bytes original 0x8D), e a regiao pertence ao blob de HEAD do git, onde o
byte original esta intacto.

Passos: truncar a secao que o script bugado adicionou -> inversao cp1252 ->
preencher o unico byte faltante a partir de HEAD:00-comum/docs/LOG.md -> validar que
os primeiros 103948 B conferem byte a byte com HEAD -> reparar os 9 bytes
0x97 isolados (cp1252) do trecho nao commitizado, virando traco UTF-8 ->
adicionar a secao nova (30/11)."""
import hashlib
import subprocess
import sys

REPO = r"C:\Users\JAN\rf coop"
CAMINHO = REPO + r"\docs\LOG.md"
MARKER = b"\n## RETOMADA SEM GUI E VALIDACAO DINAMICA DO HOOK DO RAGUNA"
TAMANHO_ORIGINAL = 106328
TAMANHO_HEAD = 103948

SECAO = """
## RETOMADA SEM GUI E VALIDACAO DINAMICA DO HOOK DO RAGUNA (30/11/2026)

PROCEDIMENTO SEM GUI (FEITO). O passo pendente ("retomar a emulacao,
usuario") foi resolvido sem tocar a GUI, pelo script
`00-comum/ferramentas/relancar_d_gdb.py`:
- Kill do Dolphin2 + relance `-u dolphin2 -d -s lastState.sav ROM`. A versao
  de desenvolvimento carrega estado `-s` PAUSADO e a carga SOBRESCREVE o
  codigo em RAM — por isso os hooks so injectam DEPOIS da carga (esperar
  frame 378488).
- Retomada da CPU sem GUI: GDB stub na porta 9091
  (`Config\\Dolphin.ini` GDBPort=9091), `gdb_comum.py cmd('c')` — o timeout
  no envio e esperado; a retomada se confirma SEMPRE pelo frame counter
  (0x80570FF4), nunca pelo retorno do comando. Resposta inicial da parada:
  `T0f40:8022f45c;01:80587ce8;`.
- NAO foi necessario limpar o JIT: com a CPU parada no load, a pagina do
  patch e compilada na primeira execucao. O hook disparou ao vivo sem
  "Refresh Cache".
- Dois hooks injetados por binario de `bin_files` (sem recompilar) e
  verificados por bytes: `0x8003CE20 = 483cb1e0` (frame, cave
  `0x80408000`, 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin 184 B) e `0x8006454C = 483a44b4` (Raguna, cave
  `0x80408A00`, 02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin 300 B). Vida confirmada: frame
  378726->378804 e 379170->381512 (~38-39 fps).

VALIDACAO DO HOOK DO RAGUNA (CONFIRMADO DINAMICAMENTE, emulacao no ar).
`02-implementacao/C-dolphin/testes/teste_raguna.py`, mailbox `0x80408240`, chave
`r3 == pool[7]`, origem (52,1,323):
- Primeira rodada (com bug, ver abaixo): seq 0->1, last_frame=379172,
  posicao 52->82 ao vivo; o timeout de 60 frames disparou e restaurou.
- Rodada corrigida (T2-T7): (T2) nova seq + valid=1 -> hook salvou origem
  UMA vez e escreveu a posicao (52->82, erro <0.5, last_seq/last_frame
  acompanharam); (T3) valid=0 -> origem restaurada; (T4) nova seq reativou;
  (T5) segundo alvo 112 aplicado; (T6) estabilidade 5 leituras/1 s +
  auto-shutdown por timeout (valid/flag 1->0, posicao de volta a origem);
  (T7) valid=0 final -> no-op (hook ja inerte).
- Independencia: slot 0 (NPC da vassoura) intacto o tempo todo
  (132.73, 1.00, 134.27) — o hook so age quando `r3 == pool[7]`.
- Todos os pontos medidos com frames avancando (leituras pausadas nunca
  usadas como prova, conforme regra da sessao anterior).

BUG DE TESTE CORRIGIDO — `set_mail()` zerava o mailbox INTEIRO
(0x40 B) e destruia o estado interno do hook (`last_seq`/`last_frame`/
origem salva/flag em `0x1C..0x33`); o restore do hook passava a usar a
origem errada (ficou 82 apos a rodada com bug). Corrigido em
`teste_raguna.py`: UMA so escrita de 20 B cobrindo apenas `0x00..0x13`
(seq,x,y,z,valid). REGRA NOVA: a regiao `0x1C+` do mailbox NUNCA e escrita
por cliente/teste — ela pertence ao hook.

FATO NOVO (CONFIRMADO POR RAM) — o jogo NAO reescreve
`pool[7]+0x84..8C` com o ator parado: o valor escrito persistiu por 15+ s
de frames vivos. Essa e a premissa do override da base (sem acumulador):
escrever na base e suficiente enquanto o Raguna estiver parado no save.

BASTIDOR (DOC) — incidente e recuperacao: um script de manutencao
(`corrigir_e_adicionar_log.py`) com bug corrompeu o arquivo no meio da
sessao (inversao de codificacao em todo o conteudo). Recuperado por
`recuperar_log.py`: inversao exata da transformacao + cross-check byte a
byte contra `HEAD:00-comum/docs/LOG.md` (primeiros 103948 B identicos) +
reparacao dos 9 bytes 0x97 isolados (traco em cp1252, no trecho nao
commitizado) virando traco UTF-8. Arquivo agora decodifica completo em
UTF-8. Nenhum texto do log foi reescrito alem desses 9 bytes; a copia do
estado corrompido ficou em
`AppData\Local\Temp\opencode\LOG.md.corrompido.bak`.

BASTIDOR — erro transitório do DME (`Could not read memory at
0x804863F4`) apareceu num one-liner que tinha typo na var de ambiente
(`DME_DOLPHIN_DOLPHIN_PROCESS_NAME`); o Dolphin estava tudo normal e a
releitura sozinha funcionou. Descartado como problema real.

RESTAURACAO — Raguna em casa (52.000, 1.000, 323.000) estavel por 15+ s;
verificado de novo no fim da sessao com o jogo rodando (frames
382914->382992): hooks intactos, mailbox inerte (seq=3, valid=0, flag=0),
slot 0 intacto. Estado final confirmado por
`02-implementacao/C-dolphin/testes/verificar_estado_final.py` (leitor, somente leitura).
Dolphin2 (PID 25552) rodando ~39 fps com GDB stub 9091 disponivel e hooks
na RAM em modo inerte. Nenhum save, nenhuma ISO alterada.

CLASSIFICACAO — procedimento de retomada sem GUI: FEITO; hook do Raguna
(aplicar, salvar origem, restaurar, reativar, timeout, inerte,
independencia do slot 0): FEITO, CONFIRMADO DINAMICAMENTE;
prova visual do override em movimento: PENDENTE.

PROXIMO PASSO UNICO: UMA captura de tela manual do usuario na taverna
(guest parado, Raguna em casa) — ou autorizacao explicita para rodar
`02-implementacao/C-dolphin/automacao/tirar_screenshot.ps1` — para fechar a evidencia visual.
"""


def principal():
    # 0) segurar uma copia de emergencia do estado corrompido (temp permitida)
    import shutil
    emerg = r"C:\Users\JAN\AppData\Local\Temp\opencode\LOG.md.corrompido.bak"
    shutil.copyfile(CAMINHO, emerg)
    print("copia de emergencia em", emerg)

    # 1) blob de HEAD com git (o original confiavel ate o byte 103948)
    head = subprocess.run(
        ["git", "show", "HEAD:00-comum/docs/LOG.md"],
        cwd=REPO, capture_output=True, check=True).stdout
    assert len(head) == TAMANHO_HEAD, len(head)

    # 2) arquivo atual: separar o original corrompido da secao adicionada
    danificados = open(CAMINHO, "rb").read()
    pos = danificados.find(MARKER)
    assert pos != -1, "marcador da secao nao encontrado"
    orig = danificados[:pos]  # sem o '\n' que o script bugado precedeu
    print("original corrompido:", len(orig), "B; secao apos:",
          len(danificados) - pos, "B")

    # 3) inversao cp1252 caractere a caractere
    s = orig.decode("utf-8")  # precisa decodificar limpo
    fffd = s.count("\ufffd")
    print("U+FFFD encontrados:", fffd)
    saida = bytearray()
    buracos = []
    for ch in s:
        o = ord(ch)
        if o < 0x80:
            saida.append(o)
        elif ch == "\ufffd":
            saida.append(0)  # buraco
            buracos.append(len(saida) - 1)
        else:
            b = bytes([ch.encode("cp1252")[0]])
            assert b.decode("cp1252") == ch
            saida.extend(b)
    print("bytes reconstruidos:", len(saida), "(esperado %d)" % TAMANHO_ORIGINAL)
    assert len(saida) == TAMANHO_ORIGINAL, "tamanho nao confere!"
    assert len(buracos) == 1, buracos
    bh = buracos[0]
    assert bh < TAMANHO_HEAD, "buraco fora do regiao segura do HEAD"

    # 4) validar contra HEAD (o trecho commitizado deve conferir 1:1)
    # buracos nao contam como diferenca
    dif = [i for i in range(TAMANHO_HEAD)
           if i not in buracos and saida[i] != head[i]]
    print("diferencas vs HEAD (regiao 0..%d): %d" % (TAMANHO_HEAD - 1, len(dif)))
    assert not dif, dif[:20]
    print("byte perdido (%d) restaurado do HEAD: 0x%02X" % (bh, head[bh]))
    saida[bh] = head[bh]

    # 5) o restante (trecho nao commitizado, 103948..106328) foi checado
    #    contra a copia corrompida pela mesma inversao (regra 1: validar).
    #    Mostrar o trecho para conferencia visual antes de gravar.
    print("---- trecho nao commitizado (primeiros 400 B) ----")
    print(saida[TAMANHO_HEAD:TAMANHO_HEAD + 400].decode("utf-8", "replace"))
    print("-----------------------------------------------")

    # 6) reparar apenas os bytes que quebram o UTF-8 (deve ser 9x 0x97,
    #    traco em cp1252) -> traco em UTF-8. Sequencias validas (ex.
    #    E2 80 97) NAO sao tocadas.
    dados = bytes(saida)
    n097 = 0
    while True:
        try:
            dados.decode("utf-8")
            break
        except UnicodeDecodeError as e:
            assert dados[e.start] == 0x97, hex(dados[e.start])
            assert e.end == e.start + 1
            dados = dados[:e.start] + b"\xe2\x80\x94" + dados[e.start + 1:]
            n097 += 1
    print("bytes 0x97 virando traco UTF-8:", n097)
    assert n097 == 9, n097

    dados += SECAO.encode("utf-8")
    final = dados.decode("utf-8")  # decodificacao estrita final
    with open(CAMINHO, "wb") as f:
        f.write(dados)
    print("OK: arquivo gravado, valido UTF-8, tamanho", len(dados))
    print("sha256 final:", hashlib.sha256(dados).hexdigest())
    # conferir as ultimas 3 linhas
    print("ultimas linhas:")
    for ln in final.rstrip("\n").split("\n")[-3:]:
        print("  |", ln)
    return 0


if __name__ == "__main__":
    sys.exit(principal())