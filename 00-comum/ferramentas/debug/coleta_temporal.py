# -*- coding: utf-8 -*-
"""Coleta temporal passiva de um Dolphin já aberto (somente leitura).

Estende a observação do `linha_eventos.py` com os campos exigidos pela
auditoria do relógio (RELOGIO_NATIVO_E_MODELO_TEMPORAL.md §17):

  - timestamp monotônico do PC, PID e quadro do jogo por amostra;
  - os sete bytes do calendário e a reconstrução de contexto do mundo;
  - cena, mapa, fase, modo, controle, interação, alvo, travas;
  - sinais de menu (tipo de gerente, painel, conclusão +0xC94);
  - identificação de transição (mudança de cena/mapa/fase/ocupado);
  - marcas humanas (1 caminhada … 7 controle recuperado; Q encerra).

Proibições (AGENTS.md; a ferramenta não possui caminho de escrita):
não inicia/fecha/pausa o Dolphin, não escreve em memória, não instala
hooks/patches, não altera relógio/save/savestate e não pressiona botões.
O acesso ao processo usa `SessaoLeitura` (QUERY_INFORMATION|VM_READ).

Alinhamento bilateral: cada registro carrega `t_ns` (time.monotonic_ns()
ABSOLUTO do PC) e o identificador comum da coleta (`--coleta`, gerado se
omitido). Para comparar P1 e P2, rode as duas janelas com o MESMO
`--coleta` e alinhe por `t_ns`; `t` (decorrido desde o boot da janela)
fica nos registros só para leitura humana. O intervalo de amostragem é
configurável (`--intervalo`, ms): a fração nativa dura ~33 ms (2 quadros),
então o padrão 80 ms distingue pausas longas, não cada fração — para
resolução de fração use `--intervalo 15` ou menos.
"""
import argparse
import json
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
import mundo_coop as mc

# Mesmos endereços de menu/interação usados por linha_eventos.py (EV-24..EV-33).
GERENTE = 0x8057110C
ALVO = 0x805711E8

ROTEIRO = [
    ("1", "P1 abre o menu enquanto P2 continua explorando", "marcar 2 no P1 e 7 na volta"),
    ("2", "P1 entra em uma casa enquanto P2 fica do lado de fora",
     "marcar 4 ao cruzar a porta e 7 ao controlar de novo"),
    ("3", "P2 abre uma loja enquanto P1 permanece em outra área", "marcar 2 no P2"),
    ("4", "Ambos abrem menus em momentos diferentes", "marcar 2 em cada abertura"),
    ("5", "Um jogador entra em diálogo normal com NPC", "marcar 3 na fala e 7 no fim"),
    ("6", "Um jogador inicia uma cutscene", "marcar 4, 5 (se escolha), 6 e 7"),
    ("7", "Uma instância enfrenta um chefe", "marcar 4 na entrada da sala e 7 após"),
    ("8", "Os dois chegam perto da meia-noite em momentos diferentes",
     "marcar 1 perto das 23:50 de cada lado"),
    ("9", "O calendário cruza 00:00", "marcar 1 ao ver 00:00"),
    ("10", "O calendário cruza 05:00 (fim de dia nativo)", "marcar 4 em 04:59 e 7 após"),
    ("11", "Uma instância dorme ou desmaia", "marcar 4 na cama/desmaio e 7 ao acordar"),
    ("12", "A data e a estação mudam", "marcar 1 na primeira manhã da nova estação"),
]


def campos(sl):
    """Sinais de controle, gerente e painel. Somente leitura."""
    ator = sl.u32(mc.JOGADOR)
    gerente = sl.u32(GERENTE)
    if ator is None or gerente is None:
        return None
    def valido(p):
        return p % 4 == 0 and (0x80000000 <= p < 0x817ff000 or 0x90000000 <= p < 0x93fff000)
    if (ator and not valido(ator)) or (gerente and not valido(gerente)):
        return None
    controle = sl.u32(ator + 0x9C) if ator else None
    if ator and controle is None:
        return None
    tipo = sl.u32(gerente) if gerente else None
    if gerente and tipo is None:
        return None
    painel = sl.u32(gerente + 16) if tipo == 0x80360478 else None
    pronto = None
    if painel and valido(painel) and sl.u32(painel + 64) == 0x80360548:
        pronto = sl.u32(painel + 0xC94)
    return dict(ator=ator, controle=controle, tipo_gerente=tipo, painel=painel,
                painel_pronto=pronto, alvo=sl.u32(ALVO),
                interacao=sl.u32(mc.INTERACAO), modo=sl.u32(mc.MODO))


def amostra(sl, transicao):
    """Uma leitura coerente do mundo. None se qualquer campo divergiu na releitura."""
    quadro = sl.u32(mc.FRAME)
    sinais = campos(sl)
    travas = [sl.u32(a) for a in mc.TRAVAS]
    mundo = mc.ler(sl)
    if (not sinais or not mundo or travas and None in travas
            or quadro != mundo.frame or sinais != campos(sl)
            or sl.ler(mc.MAPA, 1) != bytes([mundo.mapa])
            or quadro != sl.u32(mc.FRAME)):
        return None
    transicao, mudou = transicao.identificar(mundo)
    dados = dict(frame=quadro, cena=mundo.cena, mapa=mundo.mapa, fase=mundo.fase,
                 ocupado=mundo.ocupado, travas=travas,
                 calendario=mundo.calendario.campos(),
                 controle_bit=sinais["controle"] >> 30 & 1 if sinais["controle"] is not None else None,
                 transicao=transicao, **{k: v for k, v in sinais.items() if k != "controle"})
    dados["contexto"] = mc.classificar(dados["cena"], dados["modo"],
                                       (sinais["controle"] or 0) if sinais["controle"] is not None else None,
                                       dados["interacao"]).name
    return dados, mudou


class Transicao:
    """Identificador incremental de transições (cena/mapa/fase/ocupado)."""

    def __init__(self):
        self.chave = None
        self.numero = 0

    def identificar(self, m):
        chave = (m.cena, m.mapa, m.fase, m.ocupado)
        if chave != self.chave:
            self.chave = chave
            self.numero += 1
            return self.numero, True
        return self.numero, False


def id_coleta(valor=None):
    """Identificador comum às janelas da mesma coleta (digitável)."""
    return str(valor).strip() if valor and str(valor).strip() else str(time.time_ns())


def intervalo_segundos(ms):
    """Intervalo de amostragem em segundos, limitado a 10 ms–1 s."""
    try:
        ms = int(ms)
    except (TypeError, ValueError):
        raise ValueError("intervalo deve ser um inteiro em milissegundos")
    if not 10 <= ms <= 1000:
        raise ValueError("intervalo deve ficar entre 10 e 1000 ms")
    return ms / 1000.0


def capturar(pid, segundos, intervalo_ms=80, coleta=None):
    from camada_leitura import SessaoLeitura, _snap_pids
    import msvcrt
    if pid not in _snap_pids():
        raise SystemExit("Este PID não corresponde a um Dolphin aberto.")
    coleta_id = id_coleta(coleta)
    pasta = RAIZ / "00-comum/evidencias/t114b" / str(time.time_ns())
    pasta.mkdir(parents=True)
    arquivo = pasta / "temporal.jsonl"
    print("Jogo já aberto; esta janela apenas lê. Marcas:",
          " | ".join(f"{k} {v}" for k, v in MARCAS.items()), "| Q encerrar")
    print(f"coleta {coleta_id} — passe o MESMO --coleta na janela do outro PID "
          f"e alinhe por t_ns.")
    print(arquivo, flush=True)
    sl = SessaoLeitura(pid=pid)
    transicao = Transicao()
    passo = intervalo_segundos(intervalo_ms)
    try:
        with arquivo.open("x", encoding="utf8") as f:
            inicio_ns = time.monotonic_ns()

            def gravar(tipo, **kw):
                agora_ns = time.monotonic_ns()
                print(json.dumps(dict(tipo=tipo, t=round((agora_ns - inicio_ns) / 1e9, 3),
                                      t_ns=agora_ns, coleta=coleta_id, pid=pid, **kw)),
                      file=f, flush=True)

            gravar("boot", pid=pid)
            ultimo = None
            while (time.monotonic_ns() - inicio_ns) / 1e9 < segundos:
                if msvcrt.kbhit():
                    tecla = msvcrt.getwch().lower()
                    if tecla == "q":
                        break
                    if tecla in MARCAS:
                        gravar("marca", marca=MARCAS[tecla])
                        print("Marcado", MARCAS[tecla], flush=True)
                resultado = amostra(sl, transicao)
                if resultado:
                    dados, mudou = resultado
                    gravar("amostra", **dados)
                    atual = dados["contexto"] + (f"/T{dados['transicao']}" if mudou else "")
                else:
                    gravar("lacuna")
                    atual = "SEM_LEITURA"
                if atual != ultimo:
                    print(atual, flush=True)
                    ultimo = atual
                time.sleep(passo)
            gravar("fim", pid=pid)
    finally:
        sl.fechar()
    return arquivo


def relatar(arquivo):
    """Replay: uma linha por mudança de estado visível, marcas humanas inclusive."""
    linhas = []
    chave = None
    coleta_id = None
    for l in arquivo.open(encoding="utf8"):
        x = json.loads(l)
        if coleta_id is None and x.get("coleta"):
            coleta_id = x["coleta"]
            linhas.append(f"coleta {coleta_id} (alinhe as janelas por t_ns)")
        if x["tipo"] == "marca":
            linhas.append(f"{x['t']:8.3f}s  Observação humana · {x['marca']}")
        elif x["tipo"] == "lacuna":
            linhas.append(f"{x['t']:8.3f}s  Leitura indisponível")
        elif x["tipo"] == "amostra":
            c = x["calendario"]
            atual = (x["contexto"], x["transicao"], x["fase"], x["modo"],
                     x["painel_pronto"], x["interacao"], x["cena"], x["mapa"],
                     (c[3], c[4], c[5]) if len(c) == 7 else None)
            if atual != chave:
                chave = atual
                hora = f"{c[4]:02d}:{c[5]:02d}:{c[6]:02d}" if len(c) == 7 else "?"
                linhas.append(
                    f"{x['t']:8.3f}s  q{x['frame']}  {hora}  {x['contexto']}  "
                    f"T{x['transicao']}  cena {x['cena']} mapa {x['mapa']} fase {x['fase']} "
                    f"modo {x['modo']} interação {x['interacao']} painel {x['painel_pronto']}")
        elif x["tipo"] == "fim":
            linhas.append(f"{x['t']:8.3f}s  Fim da coleta.")
    destino = arquivo.with_name(arquivo.stem + "_linha.txt")
    destino.write_text("\n".join(linhas) + "\n", encoding="utf8")
    return destino


MARCAS = {"1": "caminhada", "2": "menu", "3": "diálogo", "4": "início de cena",
          "5": "escolha", "6": "fim da cena", "7": "controle recuperado"}


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--pid", type=int, help="PID de uma instância já aberta (somente leitura)")
    parser.add_argument("--interativo", action="store_true",
                        help="pergunta o PID na janela (Enter cancela)")
    parser.add_argument("--segundos", type=int, default=180)
    parser.add_argument("--intervalo", type=int, default=80,
                        help="período de amostragem em ms (10–1000; padrão 80; "
                             "use <=15 para resolver cada fração de ~33 ms)")
    parser.add_argument("--coleta", help="identificador comum às janelas da mesma coleta")
    parser.add_argument("--replay", type=Path, nargs="+")
    parser.add_argument("--roteiro", action="store_true",
                        help="mostra os 12 cenários de coleta e sai")
    args = parser.parse_args()
    if args.roteiro:
        for n, cenario, dica in ROTEIRO:
            print(f"{n}. {cenario} — {dica}")
        sys.exit(0)
    if args.interativo:
        entrada = input("PID do Dolphin já aberto (Enter cancela): ").strip()
        if not entrada:
            sys.exit(0)
        if not entrada.isdecimal():
            parser.error("PID inválido")
        args.pid = int(entrada)
    try:
        intervalo_segundos(args.intervalo)
    except ValueError as erro:
        parser.error(str(erro))
    if args.replay:
        for caminho in args.replay:
            print(relatar(caminho))
    else:
        if args.pid is None or args.pid <= 0 or not 1 <= args.segundos <= 900:
            parser.error("informe --pid positivo (ou --interativo) e --segundos de 1 a 900")
        print(relatar(capturar(args.pid, args.segundos, args.intervalo, args.coleta)))
