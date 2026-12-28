"""Prova isolada de tempo entre casa e exterior do s05, sem ponte de presença."""
import argparse
from bisect import bisect_left
import hashlib
import json
import multiprocessing as mp
from pathlib import Path
import socket
import subprocess
import tempfile
import time

import ensaio_motion_udp as banco
from ensaio_exterior import jogo, modo, exigir
from medir_eventos_s05 import continuar, ler_pausa
from camada_leitura import SessaoLeitura
import mundo_coop as mc
import relogio_s05


def controles(viaja):
    saida = dict.fromkeys(("Left", "Right", "Up", "Down"), "0")
    if viaja:
        t = "timer(300)*300"
        saida["Down"] = f"clamp(({t}-16)*2,0,1)*clamp((88-{t})*2,0,1)"
        saida["Right"] = f"clamp(({t}-43)*40,0,1)*clamp((49.5-{t})*40,0,1)"
    return saida


def intacto():
    return hashlib.sha256(jogo.ESTADO.read_bytes()).hexdigest() == banco.S05


def executar(pasta, lado, viajante, canal, parar, barreira, continuo):
    with tempfile.TemporaryDirectory(ignore_cleanup_errors=True) as tmp, (
            pasta/f"areas{lado}.jsonl").open("x", encoding="utf8") as arq:
        def log(tipo, **dados):
            print(json.dumps(dict(tipo=tipo, t=time.monotonic(), **dados)), file=arq, flush=True)

        viaja = lado == viajante
        jogo.preparar(Path(tmp), lado, False, comandos=controles(viaja))
        porta = jogo.porta(socket.SOCK_STREAM)
        cmd = [banco.PASTA/"Dolphin.exe", "-u", tmp, "-e", banco.PASTA/"roms/RFF_USA.rvz",
               "-s", jogo.ESTADO]
        for op in (f"General.GDBPort={porta}", "General.GDBStubEnabled=True",
                   "Core.EnableCheats=False", "Input.BackgroundInput=True", "Interface.ConfirmStop=False",
                   "Display.RenderWindowWidth=640", "Display.RenderWindowHeight=480"):
            cmd.extend(["-C", "Dolphin."+op])
        d = sl = backup = None
        inicio = time.monotonic()
        proc = subprocess.Popen(cmd)
        try:
            log("boot", pid=proc.pid, viajante=viajante, lado=lado, continuo=continuo)
            print(pasta, lado, proc.pid, flush=True)
            d = banco.aguardar(proc, porta)
            with socket.create_connection(("127.0.0.1", porta), 6) as rsp:
                time.sleep(.3)
                publicar, restaurar = relogio_s05.instalar_dupla(d, proc.pid, pasta, log)
                rodando = False
                try:
                    barreira.wait(30)
                    rodando = True
                    continuar(rsp)
                    time.sleep(.6)
                    sl = SessaoLeitura(pid=proc.pid)
                    anteriores = None
                    estaveis = 0
                    desde = None
                    trecho = None
                    while not parar.is_set() and time.monotonic()-inicio < 140:
                        exigir(proc.poll() is None and d.get_pid() == proc.pid, "PID perdido")
                        m = mc.ler(sl) or mc.ler(sl)
                        if m and viaja and not backup and m.frame > 1502408:
                            exigir(m.cena == 12 and m.frame < 1502800, "janela da saída")
                            baseline = modo.carregar_baseline(modo.EVID/"baseline_pc00n.json")
                            backup = modo.aplicar(d, proc.pid, modo.carregar_caves(), jogo.ESTADO,
                                                  baseline=baseline)
                            log("saida_protegida", arquivo=backup.name)
                            continue
                        if m and (sl.u32(0x80571170) != int(m.cena == 2)
                                  or sl.u32(mc.FRAME) != m.frame):
                            m = None
                        canal.publicar(lado, m)
                        par = [canal.ultimo(i, prazo_ms=180) for i in (0, 1)]
                        motivo, erro = mc.comparar(*par)
                        livre = motivo == "locais_distintos" and par[viajante].cena == 2 and (
                            par[1-viajante].cena == 12 and all(x.mapa == 33 for x in par))
                        casa = continuo and motivo == "livre" and all(
                            (x.cena, x.mapa) == (12, 33) for x in par)
                        atual = "separados" if livre else "casa" if casa else None
                        if atual != trecho or atual is None:
                            anteriores = None
                            estaveis = 0
                            trecho = atual
                        if atual:
                            frames = tuple(x.frame for x in par)
                            if anteriores is None or any(a < b for a, b in zip(frames, anteriores)):
                                estaveis, anteriores = 1, frames
                            elif all(a > b for a, b in zip(frames, anteriores)):
                                estaveis, anteriores = min(3, estaveis+1), frames
                        prazo = 0
                        if estaveis == 3:
                            prazo = (mc.prazo_casa(*par, lado) if casa else
                                     mc.prazo_separados(*par, lado, viajante))
                        publicar(prazo)
                        if m:
                            log("amostra", frame=m.frame, cena=m.cena, mapa=m.mapa, fase=m.fase,
                                cal=m.calendario.campos(), ticks=m.calendario.ticks, prazo=prazo,
                                motivo=motivo, erro=erro, contexto=m.contexto.name,
                                pos=sl.floats(0x929E48E0+132, 3) if m.cena == 12 else None)
                        else:
                            log("lacuna")
                        if livre and estaveis == 3 and desde is None:
                            desde = time.monotonic()
                            print(lado, "áreas separadas", m.calendario.horario(), flush=True)
                        if desde and time.monotonic()-desde > 35:
                            break
                        time.sleep(.04)
                finally:
                    parar.set()
                    if rodando:
                        rsp.sendall(b"\x03")
                        ler_pausa(rsp, log)
                    frame = banco.cave.u32(d, mc.FRAME)
                    time.sleep(.15)
                    exigir(proc.poll() is None and d.get_pid() == proc.pid and
                           frame == banco.cave.u32(d, mc.FRAME), "pausa final")
                    try:
                        if backup:
                            dados = json.loads(backup.read_text(encoding="utf8"))
                            exigir(dados["pid"] == proc.pid, "backup divergente")
                            modo.reverter(d, dados)
                            for r in dados["regioes"]:
                                exigir(d.read_bytes(r["endereco"], r["tamanho"]) ==
                                       bytes.fromhex(r["hex"]), "reversão da saída")
                            log("rollback_saida", regioes=len(dados["regioes"]))
                    finally:
                        restaurar()
        finally:
            parar.set()
            if sl:
                sl.fechar()
            if d:
                d.un_hook()
            if proc.poll() is None:
                proc.terminate()
                proc.wait(5)
            log("fim", pid=proc.pid, intacto=intacto())


def parear(um, dois):
    tempos = [x["t"] for x in dois]
    for x in um:
        i = bisect_left(tempos, x["t"])
        vizinhos = dois[max(0, i-1):i+1]
        if vizinhos:
            y = min(vizinhos, key=lambda r: abs(x["t"] - r["t"]))
            if abs(x["t"]-y["t"]) <= .1:
                yield x, y


def comparar_registros(um, dois):
    """Cruza os calendários lidos, sem depender do erro calculado pelo canal."""
    erros = [abs(mc.Calendario(*x["cal"]).ticks - mc.Calendario(*y["cal"]).ticks)
             for x, y in parear(um, dois)]
    exigir(len(erros) >= 30 and max(erros) <= 6, "horários independentes sem confirmação")
    return len(erros), max(erros)


def minutos_distintos(um, dois):
    """Maior trecho observado sem extrapolar lacunas de leitura."""
    inicio = anterior = None
    maior = 0
    for x, y in parear(um, dois):
        if x["cal"][:6] == y["cal"][:6]:
            inicio = None
        else:
            if inicio is None or not 0 <= x["t"] - anterior <= .18:
                inicio = x["t"]
            maior = max(maior, x["t"] - inicio)
        anterior = x["t"]
    return round(maior, 3)


def verificar(pasta):
    resultados = []
    separados = []
    historicos = []
    for lado in (0, 1):
        registros = list(map(json.loads, (pasta/f"areas{lado}.jsonl").read_text().splitlines()))
        def unico(tipo):
            item, = [x for x in registros if x["tipo"] == tipo]
            return item
        boot, fim = unico("boot"), unico("fim")
        exigir(boot["lado"] == lado and fim["intacto"] and boot["pid"] == fim["pid"], "sessão")
        backup, volta = unico("backup_relogio"), unico("rollback_relogio")
        exigir(backup["pid"] == boot["pid"] and
               all(backup[k] == volta[k] for k in ("pid", "hex", "prazo", "endereco", "inicial")),
               "reversão do relógio")
        viaja = lado == boot["viajante"]
        if viaja:
            exigir(unico("rollback_saida")["regioes"] == 3, "reversão da saída")
        amostras = [x for x in registros if x["tipo"] == "amostra"]
        historicos.append(amostras)
        exigir(all(x["ticks"] == mc.Calendario(*x["cal"]).ticks for x in amostras),
               "calendário divergente")
        if viaja:
            exigir(any(x["fase"] in (5, 6) for x in amostras), "transição não observada")
        exigir(amostras[0]["cena"] == 12 and all(a["ticks"] <= b["ticks"]
               for a, b in zip(amostras, amostras[1:])), "origem ou regressão")
        livres = [x for x in amostras if x["motivo"] == "locais_distintos"]
        separados.append(livres)
        exigir(len(livres) >= 30 and all(
            (x["cena"], x["mapa"], x["fase"], x["contexto"]) ==
            (2 if viaja else 12, 33, 7, "LIVRE") for x in livres), "áreas não comprovadas")
        continuo = boot.get("continuo", False)
        if continuo:
            casa = [x for x in amostras if x["motivo"] == "livre" and x["cena"] == 12]
            exigir(casa and casa[-1]["ticks"] - casa[0]["ticks"] >= 30, "sem avanço na casa")
        exigir(all(not x["prazo"] or (x["motivo"] == "locais_distintos" or
                   continuo and x["motivo"] == "livre" and x["cena"] == 12) and
                   x["frame"] < x["prazo"] <= x["frame"]+6 for x in amostras), "prazo inválido")
        ganho = livres[-1]["ticks"] - livres[0]["ticks"]
        erro = max(abs(x["erro"]) for x in livres)
        exigir(ganho >= 30 and erro <= 6, "avanço ou desvio")
        resultados.append(dict(pid=boot["pid"], viajante=boot["viajante"], ganho=ganho,
                                maximo=erro, amostras=len(livres), inicio=livres[0]["cal"],
                                fim=livres[-1]["cal"]))
    exigir(resultados[0]["pid"] != resultados[1]["pid"] and
           resultados[0]["viajante"] == resultados[1]["viajante"], "par divergente")
    for lado in (0, 1):
        n, desvio = comparar_registros(separados[lado], separados[1-lado])
        resultados[lado].update(pares=n, maximo_independente=desvio,
            minutos_distintos_s=minutos_distintos(historicos[lado], historicos[1-lado]),
            minutos_distintos_separados_s=minutos_distintos(separados[lado], separados[1-lado]))
    return resultados


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--dupla-areas-autorizada", required=True, choices=("P1", "P2"))
    parser.add_argument("--continuo", action="store_true", help="avançar também antes da saída")
    args = parser.parse_args()
    viajante = int(args.dupla_areas_autorizada[-1])-1
    exigir(intacto(), "s05 divergente")
    pasta = banco.RAIZ/"00-comum/evidencias/t114b"/str(time.time_ns())
    pasta.mkdir(parents=True)
    ctx = mp.get_context("spawn")
    canal, parar, barreira = mc.CanalLocal(ctx), ctx.Event(), ctx.Barrier(2)
    filhos = [ctx.Process(target=executar, args=(pasta, i, viajante, canal, parar, barreira, args.continuo))
              for i in (0, 1)]
    for filho in filhos:
        filho.start()
    for filho in filhos:
        filho.join()
    exigir(all(p.exitcode == 0 for p in filhos), "ensaio interrompido")
    print(verificar(pasta))


if __name__ == "__main__":
    main()
