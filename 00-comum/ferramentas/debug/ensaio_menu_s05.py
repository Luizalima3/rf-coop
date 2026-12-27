"""Teste isolado da chamada nativa do modelo do menu no s05."""
import argparse
import hashlib
import json
from pathlib import Path
import socket
import subprocess
import tempfile
import time

import medir_eventos_s05 as coleta
import ensaio_motion_udp as bancada
from menu_s05 import instalar
import relogio_s05


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--correcao-menu-autorizada", action="store_true", required=True)
    parser.add_argument("--relogio-autorizado", choices=relogio_s05.PONTOS)
    args = parser.parse_args()
    pasta = coleta.RAIZ/"00-comum/evidencias/t114b"/str(time.time_ns())
    pasta.mkdir(parents=True)
    estado = coleta.jc.ESTADO
    if hashlib.sha256(estado.read_bytes()).hexdigest() != bancada.S05:
        raise RuntimeError("s05 divergente")
    with tempfile.TemporaryDirectory(ignore_cleanup_errors=True) as tmp, (pasta/"eventos.jsonl").open("x") as arq:
        coleta.preparar(Path(tmp), "menu", retorno=True)
        porta = coleta.jc.porta(socket.SOCK_STREAM)
        cmd = [bancada.PASTA/"Dolphin.exe", "-u", tmp, "-e", bancada.PASTA/"roms/RFF_USA.rvz", "-s", estado]
        for op in (f"General.GDBPort={porta}", "General.GDBStubEnabled=True", "Core.EnableCheats=False",
                   "Input.BackgroundInput=True", "Interface.ConfirmStop=False"):
            cmd.extend(["-C", "Dolphin."+op])
        inicio = time.monotonic()

        def log(tipo, **kw):
            print(json.dumps(dict(tipo=tipo,t=round(time.monotonic()-inicio,3),**kw)),file=arq,flush=True)

        d = sl = None
        proc = subprocess.Popen(cmd)
        try:
            log("boot",pid=proc.pid,modo="menu")
            print(pasta, proc.pid, flush=True)
            d = bancada.aguardar(proc, porta)
            with socket.create_connection(("127.0.0.1", porta), 6) as rsp:
                time.sleep(.3)
                if bancada.cave.u32(d, coleta.mc.FRAME) != 1502348 or bancada.cave.u32(d, coleta.mc.CENA) != 12:
                    raise RuntimeError("carga pausada divergente")
                restaurar = instalar(d, proc.pid, pasta, log)
                reverter_tempo = None
                if args.relogio_autorizado:
                    try:
                        reverter_tempo = relogio_s05.instalar(
                            d, proc.pid, pasta, log, args.relogio_autorizado)
                    except Exception:
                        restaurar()
                        raise
                try:
                    coleta.continuar(rsp)
                    time.sleep(1)
                    sl = coleta.SessaoLeitura(pid=proc.pid)
                    while proc.poll() is None and time.monotonic()-inicio < 65:
                        amostra = coleta.observar(sl, [])
                        if amostra and reverter_tempo:
                            amostra["fases_atores"] = relogio_s05.fases(sl)
                            if sl.u32(coleta.mc.FRAME) != amostra["frame"]:
                                continue
                        if amostra:
                            log("amostra", **amostra)
                        time.sleep(.08)
                finally:
                    rsp.sendall(b"\x03")
                    coleta.ler_pausa(rsp, log)
                    frame = bancada.cave.u32(d, coleta.mc.FRAME)
                    time.sleep(.15)
                    if proc.poll() is None and frame == bancada.cave.u32(d, coleta.mc.FRAME):
                        try:
                            if reverter_tempo:
                                reverter_tempo()
                        finally:
                            restaurar()
                    else:
                        raise RuntimeError("pausa final divergente")
        finally:
            if sl:
                sl.fechar()
            if d:
                d.un_hook()
            if proc.poll() is None:
                proc.terminate()
                proc.wait(5)
            log("fim",pid=proc.pid,intacto=hashlib.sha256(estado.read_bytes()).hexdigest()==bancada.S05)


if __name__ == "__main__":
    main()
