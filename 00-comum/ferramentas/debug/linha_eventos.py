"""Observação passiva de um Dolphin já em execução e replay de eventos.jsonl."""
import argparse
import json
from pathlib import Path
import sys
import time

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
import mundo_coop as mc

MARCAS = {"1": "caminhada", "2": "menu", "3": "diálogo", "4": "início de cena",
          "5": "escolha", "6": "fim da cena", "7": "controle recuperado"}
GERENTE = 0x8057110C
ALVO = 0x805711E8


def campos(sl):
    ator = sl.u32(mc.JOGADOR)
    gerente = sl.u32(GERENTE)
    if ator is None or gerente is None:
        return None
    def valido(p):
        return p % 4 == 0 and (0x80000000 <= p < 0x817ff000 or 0x90000000 <= p < 0x93fff000)
    if (ator and not valido(ator)) or (gerente and not valido(gerente)):
        return None
    controle = sl.u32(ator + 0x9C) if ator else None
    tipo = sl.u32(gerente) if gerente else None
    if (ator and controle is None) or (gerente and tipo is None):
        return None
    estado = sl.u32(gerente + 12) if tipo == 0x8034FE48 else None
    painel = sl.u32(gerente + 16) if tipo == 0x80360478 else None
    pronto = None
    if painel and valido(painel) and sl.u32(painel + 64) == 0x80360548:
        pronto = sl.u32(painel + 0xC94)
    return dict(ator=ator, controle=controle, gerente=gerente, tipo_gerente=tipo,
                estado_gerente=estado, painel=painel, painel_pronto=pronto,
                alvo=sl.u32(ALVO), interacao=sl.u32(mc.INTERACAO), modo=sl.u32(mc.MODO))


def ler(sl):
    quadro = sl.u32(mc.FRAME)
    sinais = campos(sl)
    estado = sl.ler(mc.FASE, 0x40)
    flags = sl.ler(0x80571140, 0xB4)
    mundo = mc.ler(sl)
    if (not sinais or not mundo or not estado or not flags or quadro != mundo.frame
            or any(sinais[k] is None for k in ("alvo", "modo", "interacao"))
            or sinais != campos(sl) or sl.ler(mc.MAPA, 1) != bytes([mundo.mapa])
            or quadro != sl.u32(mc.FRAME)):
        return None
    return dict(frame=quadro, cena=mundo.cena, mapa=mundo.mapa, fase=mundo.fase,
                ocupado=mundo.ocupado, calendario=mundo.calendario.campos(),
                estado_bruto=estado.hex(), flags_brutas=flags.hex(), **sinais)


def anterior(x):
    """Campos disponíveis nas capturas históricas de medir_eventos_s05."""
    estado, flags = bytes.fromhex(x["estado"]), bytes.fromhex(x["flags"])
    if len(estado) < 28 or len(flags) < 176:
        raise ValueError("registro histórico truncado")
    def word(bloco, i):
        return int.from_bytes(bloco[i:i+4], "big")
    painel = bytes.fromhex(x.get("painel", ""))
    pronto = (word(painel, 0xC94) if len(painel) == 0xCD0
              and word(painel, 64) == 0x80360548 else None)
    return dict(frame=x["frame"], cena=word(estado, 24), fase=word(estado, 0), painel_pronto=pronto,
                modo=word(estado, 16), controle=x["controle"], alvo=word(flags, 168),
                interacao=word(flags, 172), calendario=list(bytes.fromhex(x["tempo"])),
                ocupado=any(word(flags, a-0x80571140) for a in mc.TRAVAS))


def contexto(x):
    c = mc.classificar(x["cena"], x["modo"], x["controle"], x["interacao"])
    if c in (mc.Contexto.LIVRE, mc.Contexto.MODO_DESCONHECIDO):
        if x["fase"] != 7 or x["ocupado"]:
            return "TRANSICAO_OU_EVENTO"
    return c.name


def linha(registros):
    anterior_chave = None
    fim = None
    encerrado = False
    n = 0
    for x in registros:
        encerrado = x["tipo"] == "fim"
        if x["tipo"] == "marca":
            yield f"{x['t']:8.3f}s  Observação humana · {x['marca']}"
            continue
        if x["tipo"] == "lacuna":
            if anterior_chave is not None:
                yield f"{x['t']:8.3f}s  Leitura indisponível"
            anterior_chave = None
            continue
        if x["tipo"] != "amostra":
            continue
        dados = anterior(x) if "flags" in x else x
        c = contexto(dados)
        n += 1
        if fim is not None and dados["frame"] < fim:
            yield f"{x['t']:8.3f}s  Contador recuou. Nova sequência."
            anterior_chave = None
        fim = dados["frame"]
        chave = (c, dados["cena"], dados.get("mapa"), dados["fase"], dados["modo"],
                 dados["alvo"], dados.get("tipo_gerente"), dados.get("estado_gerente"),
                 dados.get("painel_pronto"), dados["interacao"])
        if chave == anterior_chave:
            continue
        anterior_chave = chave
        cal = dados["calendario"]
        hora = f"{cal[4]:02d}:{cal[5]:02d}" if len(cal) == 7 else "?"
        gerente = dados.get("tipo_gerente")
        tipo = f"{gerente:08X}" if gerente else "?"
        yield (f"{x['t']:8.3f}s  {hora}  quadro {fim}  {c}  cena {dados['cena']}  "
               f"mapa {dados.get('mapa', '?')}  fase {dados['fase']}  modo {dados['modo']}  "
               f"alvo {dados['alvo']:08X}  gerente {tipo}  estado {dados.get('estado_gerente')}  "
               f"painel {dados.get('painel_pronto')}  interação {dados['interacao']}").replace("None", "?")
    if not n:
        raise ValueError("nenhuma leitura coerente")
    if not encerrado:
        yield "Gravação interrompida. O fim da coleta não confirma o fim de uma cena."
    yield f"{n} leituras. Marcações humanas não confirmam IDs ou etapas do roteiro."


def relatar(arquivo):
    with arquivo.open(encoding="utf8") as f:
        texto = "\n".join(linha(json.loads(l) for l in f))
    destino = arquivo.with_name(arquivo.stem + "_linha.txt")
    destino.write_text(texto+"\n", encoding="utf8")
    return destino


def capturar(pid, segundos):
    import msvcrt
    from camada_leitura import SessaoLeitura, _snap_pids
    if pid not in _snap_pids():
        raise SystemExit("Este PID não corresponde a um Dolphin aberto.")
    pasta = RAIZ/"00-comum/evidencias/t114b"/str(time.time_ns())
    pasta.mkdir(parents=True)
    arquivo = pasta/"observacao.jsonl"
    print("Deixe o jogo rodando. Use apenas nesta janela para marcar o que viu.")
    print(" | ".join(f"{k} {v}" for k, v in MARCAS.items()), "| Q encerrar leitura")
    print(arquivo, flush=True)
    sl = SessaoLeitura(pid=pid)
    try:
        with arquivo.open("x", encoding="utf8") as f:
            inicio = time.monotonic()
            def gravar(tipo, **kw):
                x = dict(tipo=tipo, t=round(time.monotonic()-inicio, 3), **kw)
                print(json.dumps(x), file=f, flush=True)
            gravar("boot", pid=pid)
            ultimo = None
            while time.monotonic()-inicio < segundos:
                if msvcrt.kbhit():
                    tecla = msvcrt.getwch().lower()
                    if tecla == "q":
                        break
                    if tecla in MARCAS:
                        gravar("marca", marca=MARCAS[tecla])
                        print("Marcado", MARCAS[tecla], flush=True)
                dados = ler(sl) or ler(sl)
                if dados:
                    gravar("amostra", **dados)
                    atual = contexto(dados)
                else:
                    gravar("lacuna")
                    atual = "SEM_LEITURA"
                if atual != ultimo:
                    print(atual, flush=True)
                    ultimo = atual
                time.sleep(.08)
            gravar("fim", pid=pid)
    finally:
        sl.fechar()
    return arquivo


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    modo = parser.add_mutually_exclusive_group(required=True)
    modo.add_argument("--pid", type=int, help="PID de uma cópia já aberta, somente leitura")
    modo.add_argument("--interativo", action="store_true")
    modo.add_argument("--replay", type=Path, nargs="+")
    parser.add_argument("--segundos", type=int, default=180)
    args = parser.parse_args()
    if args.interativo:
        entrada = input("PID do Dolphin já aberto (Enter cancela): ").strip()
        if not entrada:
            sys.exit(0)
        if not entrada.isdecimal():
            parser.error("PID inválido")
        args.pid = int(entrada)
    if args.pid is not None and (args.pid <= 0 or not 1 <= args.segundos <= 900):
        parser.error("informe PID positivo e duração de 1 a 900 segundos")
    for caminho in args.replay or [capturar(args.pid, args.segundos)]:
        print(relatar(caminho))
