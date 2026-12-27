"""Calendario do s05. Escritas somente nos modos protegidos autorizados."""
import argparse
import hashlib
import json
import multiprocessing as mp
from pathlib import Path
import subprocess
import sys
import tempfile
import time

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
from ensaio_exterior import ROTA, jogo, rede, modo
import mundo_coop
from camada_leitura import SessaoLeitura, ErroLeitura


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--leitura-autorizada", action="store_true", required=True)
    parser.add_argument("--saida-protegida-autorizada", action="store_true")
    parser.add_argument("--sincronizacao-autorizada", action="store_true")
    parser.add_argument("--convidado-primeiro", action="store_true")
    args = parser.parse_args()
    if args.sincronizacao_autorizada and not args.saida_protegida_autorizada:
        parser.error("sincronizacao depende da travessia protegida")
    saida = RAIZ / "00-comum/evidencias/t114b" / str(time.time_ns())
    saida.mkdir(parents=True)
    print(saida, flush=True)
    if not args.sincronizacao_autorizada:
        executar(args, saida, 0, None)
        return
    ctx = mp.get_context("spawn")
    canal = mundo_coop.CanalLocal(ctx)
    filhos = [ctx.Process(target=executar, args=(args, saida, lado, canal)) for lado in range(2)]
    for filho in filhos:
        filho.start()
    for filho in filhos:
        filho.join()
    if any(f.exitcode != 0 for f in filhos):
        raise RuntimeError("medicao interrompida")


def executar(args, saida, lado, canal):
    def resumo():
        return hashlib.sha256(jogo.ESTADO.read_bytes()).hexdigest()
    original = resumo()
    if original != "7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954":
        raise RuntimeError("s05 inesperado")
    nome = f"mundo{lado}.jsonl" if canal else "mundo.jsonl"
    if canal and lado == (0 if args.convidado_primeiro else 1):
        time.sleep(1.4)
    base = Path("E:/GAMES/Dolphin-x64")
    with tempfile.TemporaryDirectory(ignore_cleanup_errors=True) as tmp, (saida/nome).open("x") as arq:
        def log(tipo, **campos):
            print(json.dumps(dict(tipo=tipo, t=time.monotonic(), **campos)), file=arq, flush=True)
        comandos = {k: f"({v})*clamp((28-timer(300)*300)*2,0,1)" for k, v in ROTA.items()}
        jogo.preparar(Path(tmp), lado, False, comandos=comandos)
        cmd = [base/"Dolphin.exe", "-u", tmp, "-e", base/"roms/RFF_USA.rvz", "-s", jogo.ESTADO]
        for opcao in ("General.GDBPort=0", "General.GDBStubEnabled=False", "Core.EnableCheats=False",
                      "Input.BackgroundInput=True", "Interface.ConfirmStop=False"):
            cmd.extend(["-C", "Dolphin." + opcao])
        sl = None
        d = backup = None
        fracao_original = None
        ultima_correcao = 0
        avancos = 0
        anterior = None
        proc = subprocess.Popen(cmd)
        try:
            log("boot", pid=proc.pid)
            print(proc.pid, flush=True)
            inicio = time.monotonic()
            exterior = None
            while time.monotonic() - inicio < 113 and proc.poll() is None:
                time.sleep(.05 if canal else .15)
                if sl is None:
                    try:
                        sl = SessaoLeitura(pid=proc.pid)
                    except ErroLeitura:
                        continue
                frame = sl.u32(rede.FRAME)
                cena = sl.u32(rede.CENA)
                if args.saida_protegida_autorizada and not backup and frame and frame > 1502408:
                    if cena != 12 or frame > 1502800 or sl.u32(rede.L.POOL) != 0x929E48E0:
                        raise RuntimeError("fora da janela da casa")
                    d = rede.conectar(proc.pid)
                    if d.get_pid() != proc.pid:
                        raise RuntimeError("PID divergente")
                    baseline = modo.carregar_baseline(modo.EVID / "baseline_pc00n.json")
                    backup = modo.aplicar(d, proc.pid, modo.carregar_caves(), jogo.ESTADO, baseline=baseline)
                    log("protegido", backup=backup.name)
                    continue
                cal = sl.ler(0x80492820, 7)
                mapa = sl.ler(rede.MAPA, 1)
                flags = [sl.u32(i) for i in (0x805706D0, 0x80571168, 0x80571160,
                                             0x80571170, 0x8057118C, 0x805711AC)]
                pos = sl.floats(0x929E48E0 + 132, 3)
                if not cal or not mapa or not frame or sl.u32(rede.FRAME) != frame:
                    continue
                m = mundo_coop.ler(sl)
                if m is None or m.frame != frame:
                    continue
                erro = None
                if canal:
                    canal.publicar(lado, m)
                    host = canal.ultimo(0, prazo_ms=180)
                    _, erro = mundo_coop.comparar(host, m)
                    if (mundo_coop.exterior_livre(m) and mundo_coop.exterior_livre(host)
                            and anterior and 0 < m.calendario.ticks-anterior[0] <= 12
                            and 0 < host.calendario.ticks-anterior[1] <= 12):
                        avancos += 1
                    else:
                        avancos = 0
                    anterior = (m.calendario.ticks, host.calendario.ticks) if host else None
                    novo = mundo_coop.ajustar(host, m)
                    if (lado == 1 and backup and novo is not None and avancos >= 2
                            and frame - ultima_correcao >= 12 and exterior
                            and time.monotonic()-exterior > 3 and d.get_pid() == proc.pid
                            and flags[3] == 1 and flags[4] & 0x8000):
                        log("antes", pid=proc.pid, frame=frame, cal=list(cal), novo=novo, erro=erro)
                        if mundo_coop.ler(sl) == m and canal.ultimo(0, prazo_ms=180) == host:
                            if fracao_original is None:
                                fracao_original = cal[6:7]
                            d.write_bytes(mundo_coop.CALENDARIO+6, bytes([novo]))
                            ultima_correcao = frame
                            log("ajuste", frame=frame, anterior=cal[6], novo=novo, erro=erro)
                log("amostra", frame=frame, cena=cena, mapa=mapa[0], cal=list(cal), flags=flags, pos=pos, erro=erro,
                    host_frame=host.frame if canal and host else None)
                if cena == 2 and mapa[0] == 33 and (not backup or flags[0] == 7):
                    exterior = exterior or time.monotonic()
                    if time.monotonic() - exterior > (42 if canal else 23):
                        break
        finally:
            try:
                if backup:
                    registrado = json.loads(backup.read_text(encoding="utf8"))
                    if proc.poll() is not None or d.get_pid() != proc.pid or registrado["pid"] != proc.pid:
                        raise RuntimeError("PID para restauracao divergente")
                    try:
                        if fracao_original is not None:
                            if not mundo_coop.exterior_livre(mundo_coop.ler(sl)):
                                raise RuntimeError("estado mudou antes da restauracao")
                            d.write_bytes(mundo_coop.CALENDARIO+6, fracao_original)
                            if sl.ler(mundo_coop.CALENDARIO+6, 1) != fracao_original:
                                raise RuntimeError("fracao divergente")
                            log("rollback_fracao", valor=fracao_original[0])
                    finally:
                        modo.reverter(d, registrado)
                    for r in registrado["regioes"]:
                        if d.read_bytes(r["endereco"], r["tamanho"]) != bytes.fromhex(r["hex"]):
                            raise RuntimeError("restauracao divergente")
                    log("rollback", regioes=len(registrado["regioes"]))
            finally:
                if sl:
                    sl.fechar()
                if d:
                    d.un_hook()
                if proc.poll() is None:
                    proc.terminate()
                    proc.wait(5)
                log("fim", pid=proc.pid, intacto=resumo() == original)


if __name__ == "__main__":
    main()
