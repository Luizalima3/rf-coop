# -*- coding: utf-8 -*-
"""Repara bytes isolados nao-UTF8 no 00-comum/docs/LOG.md (0x97 = traco de cp1252)
e adiciona a secao da sessao de 30/11 ao final. Preserva todos os demais
bytes untouched. So escreve em 00-comum/docs/LOG.md."""
import sys

CAMINHO = r"C:\Users\JAN\rf coop\00-comum\docs\LOG.md"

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
    data = open(CAMINHO, "rb").read()

    # 1) repara bytes isolados nao-UTF8: tenta cp1252 caractere a caractere;
    #    se der em letra imprimivel, usa a letra; senao o byte fica intacto.
    saida = bytearray()
    i = 0
    n = len(data)
    trocas = []
    while i < n:
        b = data[i]
        # tenta decodificar a sequencia mais longa a partir de i
        ok = False
        if b < 0x80:
            saida.append(b)
            i += 1
            continue
        # tamanho esperado do codificador UTF-8
        if 0xC2 <= b <= 0xDF:
            tam = 2
        elif 0xE0 <= b <= 0xEF:
            tam = 3
        elif 0xF0 <= b <= 0xF4:
            tam = 4
        else:
            tam = None
        if tam and data[i:i + tam].count(b"") == 0:
            try:
                chunk = data[i:i + tam]
                chunk.decode("utf-8")
                saida.extend(chunk)
                i += tam
                continue
            except UnicodeDecodeError:
                pass
        # byte isolado: tenta cp1252
        ch = data[i:i + 1].decode("cp1252", errors="replace")
        if ch != "\ufffd" and (ch.isprintable() or ch in "\n\r\t"):
            trocas.append((i, hex(b), ch))
            saida.extend(ch.encode("utf-8"))
        else:
            trocas.append((i, hex(b), "<mantido>"))
            saida.append(b)
        i += 1

    try:
        saida.decode("utf-8")
        valido = True
    except UnicodeDecodeError as e:
        valido = False
        print("AVISO: ainda invalido em", e.start)

    with open(CAMINHO, "wb") as f:
        f.write(bytes(saida))
        f.write(SECAO.encode("utf-8"))
    print("trocas:", trocas)
    print("arquivo agora valido UTF-8:", valido)
    total = open(CAMINHO, "rb").read().decode("utf-8")
    print("linhas totais:", total.count("\n"))
    print("ultima secao presente:",
          "RETOMADA SEM GUI E VALIDACAO DINAMICA" in total)
    return 0


if __name__ == "__main__":
    sys.exit(principal())