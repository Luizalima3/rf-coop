"""Travessia com dois perfis isolados e nova sessao UDP no exterior."""
import argparse
import hashlib
import json
import socket
import tempfile
import time
import uuid
from pathlib import Path

from ensaio_exterior import ROTA, jogo, modo, percurso, exigir, reconstruir, preparar_saida


def comandos(lado, teste, *, atraso=0, liberar=None):
    t = "timer(7200)*7200"
    if atraso:
        t = f"({t}-{atraso})"
    if liberar is None:
        liberar = 61 if lado == 0 else 31
    saida = {}
    for nome, tecla in jogo.controles(lado, teste).items():
        rota = ROTA[nome].replace("timer(300)*300", t)
        saida[nome] = (f"({rota})*clamp((28-{t})*2,0,1)"
                       f"+clamp(({t}-{liberar})*2,0,1)*({tecla})")
    return saida


def travessia(args, tmp, pasta, filhos):
    origem = pasta / "pousada"
    origem.mkdir(parents=True)
    jogos = []
    for lado in range(2):
        controles = jogo.controles(lado, False)
        if args.teste:
            controles = comandos(lado, True, atraso=(21, 13)[lado], liberar=55)
        proc = jogo.iniciar(args, tmp / str(lado), lado, filhos, comandos=controles)
        jogos.append(proc)
        d = jogo.conectar(proc.pid)
        try:
            with (pasta / f"rota_{lado}.jsonl").open("x", encoding="utf8") as f:
                preparar_saida(d, proc.pid, lambda evento, **dados: print(
                    json.dumps(dict(evento=evento, **dados)), file=f))
        finally:
            d.un_hook()
    portas = [jogo.porta(socket.SOCK_DGRAM) for _ in jogos]
    while portas[0] == portas[1]:
        portas[1] = jogo.porta(socket.SOCK_DGRAM)
    par = jogo.lancar_par_endpoints(jogos, portas, portas[::-1], origem, uuid.uuid4().hex,
                                    3600, travessia=True)
    filhos.extend(par)
    print("Pousada: P1 setas, P2 I J K L. Saiam pelo tapete e sigam para baixo ate a barreira.")
    prazo = None
    while any(p.poll() is None for p in par):
        exigir(all(j.poll() is None for j in jogos), "Jogo fechado")
        for p in par:
            exigir(p.poll() in (None, 7), "Sessao da pousada interrompida")
            if p.poll() == 7 and prazo is None:
                print("Primeiro jogador na porta. Aguardando o outro por ate 100 segundos.")
                prazo = time.monotonic() + 100
        exigir(prazo is None or time.monotonic() < prazo, "Tempo de travessia esgotado")
        time.sleep(.1)
    exigir(all(p.wait() == 7 for p in par), "Saida sem confirmacao de porta")
    for lado, proc in enumerate(jogos):
        if args.teste:
            linhas = (origem / f"movimento_{lado}.jsonl").read_text().splitlines()
            exigir(sum(jogo.estado_lado(json.loads(s)) == "pronto" for s in linhas) >= 30,
                   "Sem sincronizacao na pousada")
        d = jogo.conectar(proc.pid)
        try:
            with (pasta / f"rota_{lado}.jsonl").open("a", encoding="utf8") as f:
                percurso(d, proc.pid, lambda evento, **dados: print(
                    json.dumps(dict(evento=evento, **dados)), file=f), adiar=True, preparado=True)
        finally:
            d.un_hook()
    print("Exterior carregado. Aguardem perto da barreira enquanto a area estabiliza.")
    for _ in range(20):
        exigir(all(j.poll() is None for j in jogos), "Jogo fechado")
        time.sleep(1)
    return jogos


def chegar(args, tmp, pasta, lado, filhos):
    proc = jogo.iniciar(args, tmp / str(lado), lado, filhos, comandos=comandos(lado, args.teste))
    d = jogo.conectar(proc.pid)
    try:
        with (pasta / f"rota_{lado}.jsonl").open("x", encoding="utf8") as f:
            def log(evento, **dados):
                print(json.dumps(dict(evento=evento, **dados)), file=f, flush=True)
            percurso(d, proc.pid, log, adiar=True)
            print(f"P{lado+1} no exterior")
            return proc
    finally:
        d.un_hook()


def ativar(proc, pasta, lado):
    d = jogo.conectar(proc.pid)
    try:
        with (pasta / f"rota_{lado}.jsonl").open("a", encoding="utf8") as f:
            def log(evento, **dados):
                print(json.dumps(dict(evento=evento, **dados)), file=f, flush=True)
            return reconstruir(d, log)
    finally:
        d.un_hook()


def validar(arquivo):
    linhas = [json.loads(s) for s in arquivo.read_text().splitlines()]
    ok = [r for r in linhas if jogo.estado_lado(r) == "pronto"]
    exigir(len(ok) >= 30 and len(ok) >= .85 * len(linhas) and ok[-1] == linhas[-1], "Poucas amostras sincronizadas")
    for chave in ("real_84", "pos_remota"):
        xs = [r[chave][0] for r in ok]
        exigir(max(xs) - min(xs) > 15, "Sem deslocamento em " + chave)
    exigir(ok[-1]["copias_pose"] > ok[0]["copias_pose"], "Pose parada")
    correcoes = sum(r["correcao_externa"] for r in linhas)
    contadores = [r["conducao_mailbox"]["consumidos"] for r in linhas if r["conducao_mailbox"]]
    exigir(contadores and contadores[-1] > contadores[0], "Integrador sem consumo")
    exigir(correcoes < len(linhas) / 2, "Correcao absoluta predominante")
    print(arquivo.name, len(ok), "amostras sincronizadas,",
          contadores[-1] - contadores[0], "deltas consumidos,",
          correcoes, "amostras em correcao de", len(linhas))


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--dolphin", type=Path, default=Path("E:/GAMES/Dolphin-x64/Dolphin.exe"))
    p.add_argument("--rom", type=Path, default=Path("E:/GAMES/Dolphin-x64/roms/RFF_USA.rvz"))
    p.add_argument("--teste", action="store_true")
    p.add_argument("--travessia", action="store_true")
    args = p.parse_args()
    exigir(hashlib.sha256(jogo.ESTADO.read_bytes()).hexdigest() ==
           "7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954", "s05 incorreto")
    sessao = uuid.uuid4().hex
    pasta = modo.EVID / ("dupla_" + sessao[:12])
    pasta.mkdir(parents=True)
    print(pasta)
    filhos = []
    with tempfile.TemporaryDirectory(prefix="rfcoop_ext_", ignore_cleanup_errors=True) as tmp:
        try:
            if args.travessia:
                jogos = travessia(args, Path(tmp), pasta, filhos)
                filhos = list(jogos)
            else:
                jogos = [chegar(args, Path(tmp), pasta, i, filhos) for i in range(2)]
            raizes = [ativar(proc, pasta, i) for i, proc in enumerate(jogos)]
            portas = [jogo.porta(socket.SOCK_DGRAM) for _ in jogos]
            while portas[0] == portas[1]:
                portas[1] = jogo.porta(socket.SOCK_DGRAM)
            par = jogo.lancar_par_endpoints(jogos, portas, portas[::-1], pasta, sessao,
                                            30 if args.teste else 3600, raizes=raizes)
            filhos.extend(par)
            arquivos = [pasta / f"movimento_{i}.jsonl" for i in range(2)]
            pronto = False
            while all(p.poll() is None for p in filhos):
                if not pronto and all(jogo.estado_lado(jogo.ultima_amostra(a)) == "pronto" for a in arquivos):
                    pronto = True
                    print("Sincronizados. P1 setas, P2 I J K L.")
                time.sleep(.25)
            if args.teste:
                exigir(all(p.wait(timeout=5) == 0 for p in par), "Endpoint interrompido")
                for a in arquivos:
                    validar(a)
        finally:
            for proc in reversed(filhos):
                if proc.poll() is None:
                    proc.terminate()
                    proc.wait()


if __name__ == "__main__":
    main()

