"""EV-95. Execução manual autorizada em uma cópia descartável do s05."""
import hashlib
import argparse
import socket
from pathlib import Path
import shutil
import subprocess
import tempfile
import time

import observar_mochila as obs
from vinculo_item_s05 import Monitor
from objeto_remoto_s05 import MonitorAuxiliar
from camada_leitura import SessaoLeitura, ErroLeitura

PERFIL = obs.audit.RAIZ / "02-implementacao/C-dolphin/perfis/dolphin3"
ESTADO = PERFIL / "StateSaves/RUFEMV.s05"
BASE = Path("E:/GAMES/Dolphin-x64")


def medir(proc, fim, log):
    sl = None
    seq = obs.Sequencia()
    monitor = Monitor()
    auxiliar = MonitorAuxiliar()
    anterior = None
    validas = 0
    proximo = 0
    try:
        while proc.poll() is None and time.monotonic() < fim:
            if sl is None:
                try:
                    sl = SessaoLeitura(pid=proc.pid)
                except ErroLeitura:
                    time.sleep(.4)
                    continue
            a = obs.capturar(sl)
            seq.observar(a)
            sinal = monitor.observar(sl.u32, a.quadro if a else None)
            if sinal:
                log("vínculo", a.quadro if a else None, sinal)
            if a:
                try:
                    evento = auxiliar.observar(sl.u32, a.quadro,
                                               monitor.vinculo if monitor.confirmado_agora else None)
                except (ErroLeitura, ValueError, KeyError):
                    evento = None
                if evento:
                    log("auxiliar", a.quadro, *evento)
            if time.monotonic() >= proximo:
                log("restam", round(fim-time.monotonic()), "amostras", validas,
                    "quadro", sl.u32(obs.mc.FRAME), "fase", sl.u32(obs.mc.FASE))
                proximo = time.monotonic() + 15
            if a:
                validas += 1
                if a.mao == obs.RETIRADA and anterior != obs.RETIRADA:
                    log(a.quadro, a.mao)
                    anterior = a.mao
                if len(seq.janela) == 3 and anterior != (a.contexto, a.mao, a.grade):
                    anterior = a.contexto, a.mao, a.grade
                    log(a.quadro, a.mao, [(i, c.codigo, c.quantidade, c.atributo)
                                          for i, c in enumerate(a.grade) if c])
                    if seq.tentativa and a.mao == "sem vínculo":
                        log(seq.guardar())
                        if seq.conferencia:
                            log(seq.conferencia.resumo())
                    elif a.mao.startswith("candidato "):
                        seq.tentativa = obs.Tentativa(a)
                    if len(seq.marcas) < 5:
                        log("automática", seq.marcar())
            time.sleep(.02)
    finally:
        if sl:
            sl.fechar()
        log("total", validas, "marcas", len(seq.marcas))
        log("última janela de movimento", monitor.resumo())


def corrigir_e_medir(proc, porta, pasta, log, fim):
    import ensaio_menu_s05 as menu
    d = menu.bancada.aguardar(proc, porta)
    try:
        with socket.create_connection(("127.0.0.1", porta), 6) as rsp:
            time.sleep(.3)
            restaurar = menu.instalar(d, proc.pid, pasta, log)
            try:
                menu.coleta.continuar(rsp)
                medir(proc, fim, log)
            finally:
                rsp.sendall(bytes([3]))
                menu.coleta.ler_pausa(rsp, log)
                quadro = menu.bancada.cave.u32(d, obs.mc.FRAME)
                time.sleep(.15)
                if proc.poll() is not None or quadro != menu.bancada.cave.u32(d, obs.mc.FRAME):
                    raise RuntimeError("pausa final divergente")
                restaurar()
    finally:
        d.un_hook()


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--correcao-menu-autorizada", action="store_true")
    args = parser.parse_args()
    if hashlib.sha256(ESTADO.read_bytes()).hexdigest() != "7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954":
        raise ValueError("s05 diferente")
    pasta = obs.audit.RAIZ / "00-comum/evidencias/ev95"
    pasta.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="rf_ev95_") as local, (
            pasta / f"{time.time_ns()}.log").open("x", encoding="utf8") as arquivo:
        def log(*args, **kw):
            if kw:
                args = (*args, kw)
            print(*args, file=arquivo, flush=True)
            print(*args, flush=True)
        tmp = Path(local)
        for nome in ("Config", "GC"):
            shutil.copytree(PERFIL / nome, tmp / nome)
        estado = tmp / ESTADO.name
        shutil.copyfile(ESTADO, estado)
        cmd = [str(BASE / "Dolphin.exe"), "-u", local, "-e", str(BASE / "roms/RFF_USA.rvz"),
               "-s", str(estado)]
        porta = -1
        if args.correcao_menu_autorizada:
            import ensaio_menu_s05 as menu
            porta = menu.coleta.jc.porta(socket.SOCK_STREAM)
            cmd.extend(["-C", "Dolphin.General.GDBStubEnabled=True"])
        for opcao in (f"General.GDBPort={porta}", "Core.EnableCheats=False",
                      "Interface.ConfirmStop=False", "Input.BackgroundInput=False"):
            cmd.extend(["-C", "Dolphin." + opcao])
        proc = subprocess.Popen(cmd)
        try:
            log("PID", proc.pid)
            fim = time.monotonic()+179
            if args.correcao_menu_autorizada:
                corrigir_e_medir(proc, porta, pasta, log, fim)
            else:
                medir(proc, fim, log)
        finally:
            if proc.poll() is None:
                proc.terminate()
            log("encerrado", proc.pid, proc.wait(timeout=10))


if __name__ == "__main__":
    main()
