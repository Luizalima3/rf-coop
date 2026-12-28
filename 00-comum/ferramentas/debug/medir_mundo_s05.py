"""Calendario do s05. Escritas somente nos modos protegidos autorizados."""
import argparse
import hashlib
import json
import multiprocessing as mp
import secrets
from pathlib import Path
import subprocess
import sys
import tempfile
import time

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
from ensaio_exterior import ROTA, jogo, rede, modo, reconstruir
import mundo_coop
from camada_leitura import SessaoLeitura, ErroLeitura


def rota_retorno(mover=False):
    t = "timer(300)*300"
    comandos = {k: f"({v})*clamp((28-{t})*2,0,1)" for k, v in ROTA.items()}
    comandos["Up"] = f"clamp(({t}-32)*2,0,1)*clamp((38-{t})*2,0,1)"
    if mover:
        comandos["Left"] = f"clamp(({t}-47)*4,0,1)*clamp((48.5-{t})*4,0,1)"
        comandos["Right"] = (f"({comandos['Right']})+clamp(({t}-51)*4,0,1)"
                              f"*clamp((52.5-{t})*4,0,1)")
    return comandos


def recursos_retorno(sl, frame):
    estado5 = 0x804866FC + 5*0x34
    word = sl.u32(estado5)
    if word is None:
        return None
    leitor = modo._LeituraSomente(sl)
    try:
        ids = modo.ids_do_def(leitor)
        if ids != (0, 0, 2):
            return None
        dados = modo.OWN.ler_snapshot(sl, ids_def=ids)
    except (OSError, ValueError):
        return None
    if word != sl.u32(estado5) or sl.u32(rede.FRAME) != frame:
        return None
    return dict(estado5=word, **{k: dados[k] for k in
                ("puppet", "player", "contadores", "handles", "ids_def")})


def destino_valido(cena, pos):
    if not pos:
        return False
    x, y, z = pos
    if cena == 2:
        return -2100 < x < -1700 and 680 < y < 720 and 2200 < z < 2500
    return cena == 12 and 4950 < x < 5050 and 0 < y < 10 and 400 < z < 470


class Encontro:
    def __init__(self, ctx):
        self.barreira = ctx.Barrier(2, timeout=10)
        self.etapas = [ctx.Array("q", 4) for _ in range(2)]
        self.portas = ctx.Array("i", 2)
        self.corridas_rx = ctx.Array("i", 2)
        self.sessoes = [secrets.token_bytes(16) for _ in range(2)]

    def confirmar(self, lado, etapa, cena, ler):
        self.barreira.wait()
        m = ler()
        self.etapas[lado][:] = [etapa, cena, m.calendario.ticks, time.monotonic_ns()]
        self.barreira.wait()
        n, local, ticks, t = self.etapas[1-lado][:]
        if ((n, local) != (etapa, cena) or abs(ticks-m.calendario.ticks) >= 30
                or ticks//43200 != m.calendario.data or time.monotonic_ns()-t > 500000000):
            raise RuntimeError("destinos ou horarios divergentes")
        ler()
        self.barreira.wait()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--leitura-autorizada", action="store_true", required=True)
    parser.add_argument("--saida-protegida-autorizada", action="store_true")
    parser.add_argument("--sincronizacao-autorizada", action="store_true")
    parser.add_argument("--convidado-primeiro", action="store_true")
    parser.add_argument("--retorno-autorizado", action="store_true")
    parser.add_argument("--mover-apos-retorno", action="store_true")
    parser.add_argument("--recuperar-autorizado", action="store_true")
    parser.add_argument("--dupla-retorno-autorizada", action="store_true")
    parser.add_argument("--sonda-udp-autorizada", action="store_true")
    args = parser.parse_args()
    if args.sonda_udp_autorizada and not args.dupla_retorno_autorizada:
        parser.error("sonda exige dupla com retorno")
    if args.dupla_retorno_autorizada and not args.recuperar_autorizado:
        parser.error("dupla requer recuperacao autorizada")
    if args.recuperar_autorizado and (not args.retorno_autorizado or args.mover_apos_retorno):
        parser.error("recuperacao exige retorno sem movimento adicional")
    if args.mover_apos_retorno and not args.retorno_autorizado:
        parser.error("movimento requer retorno autorizado")
    if args.retorno_autorizado and (not args.saida_protegida_autorizada or
                                   args.sincronizacao_autorizada or args.convidado_primeiro):
        parser.error("retorno exige uma cópia com proteção de saída, sem sincronização")
    if args.sincronizacao_autorizada and not args.saida_protegida_autorizada:
        parser.error("sincronizacao depende da travessia protegida")
    saida = RAIZ / "00-comum/evidencias/t114b" / str(time.time_ns())
    saida.mkdir(parents=True)
    print(saida, flush=True)
    if not args.sincronizacao_autorizada and not args.dupla_retorno_autorizada:
        executar(args, saida, 0, None)
        return
    ctx = mp.get_context("spawn")
    canal = Encontro(ctx) if args.dupla_retorno_autorizada else mundo_coop.CanalLocal(ctx)
    filhos = [ctx.Process(target=executar, args=(args, saida, lado, canal)) for lado in range(2)]
    for filho in filhos:
        filho.start()
    for filho in filhos:
        filho.join()
    if any(f.exitcode != 0 for f in filhos):
        raise RuntimeError("medicao interrompida")
    if args.dupla_retorno_autorizada:
        from verificar_retorno import verificar_dupla
        verificar_dupla([list(map(json.loads, (saida/f"mundo{i}.jsonl").read_text().splitlines()))
                         for i in range(2)])
        print("Ida e volta com recursos e restauracao confirmadas nos dois lados.")


def executar(args, saida, lado, canal):
    def resumo():
        return hashlib.sha256(jogo.ESTADO.read_bytes()).hexdigest()
    original = resumo()
    if original != "7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954":
        raise RuntimeError("s05 inesperado")
    nome = f"mundo{lado}.jsonl" if canal else "mundo.jsonl"
    if canal and not args.dupla_retorno_autorizada and lado == (0 if args.convidado_primeiro else 1):
        time.sleep(1.4)
    base = Path("E:/GAMES/Dolphin-x64")
    with tempfile.TemporaryDirectory(ignore_cleanup_errors=True) as tmp, (saida/nome).open("x") as arq:
        def log(tipo, **campos):
            print(json.dumps(dict(tipo=tipo, t=time.monotonic(), **campos)), file=arq, flush=True)
        comandos = {k: f"({v})*clamp((28-timer(300)*300)*2,0,1)" for k, v in ROTA.items()}
        if args.retorno_autorizado:
            comandos = rota_retorno(args.mover_apos_retorno)
            if args.dupla_retorno_autorizada:
                comandos["Up"] = comandos["Up"].replace("-32", "-40").replace("(38-", "(47.8-")
                # Duas instancias podem levar mais de 25 s para aceitar os controles.
                comandos = {k: v.replace("timer(300)*300", "(timer(300)*300-22)")
                            for k,v in comandos.items()}
                canal.barreira.wait()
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
            log("boot", pid=proc.pid, lado=lado, dupla=args.dupla_retorno_autorizada,
                sonda=args.sonda_udp_autorizada, recuperar=args.recuperar_autorizado,
                retorno=args.retorno_autorizado, mover=args.mover_apos_retorno)
            print(proc.pid, flush=True)
            inicio = time.monotonic()
            exterior = None
            recuperados = []
            while time.monotonic() - inicio < 113 and proc.poll() is None:
                if args.dupla_retorno_autorizada and canal.barreira.broken:
                    raise RuntimeError("par ausente")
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
                if args.retorno_autorizado and m.fase == 7 and m.contexto == mundo_coop.Contexto.LIVRE:
                    recurso = recursos_retorno(sl, frame)
                    if recurso:
                        log("recursos", frame=frame, cena=cena, mapa=mapa[0], **recurso)
                        if (args.recuperar_autorizado and backup and exterior and
                                time.monotonic()-exterior > 2 and
                                ((cena == 2 and not recuperados and pos and pos[2] > 2200)
                                 or (cena == 12 and recuperados == [2]))):
                            if (proc.poll() is not None or d.get_pid() != proc.pid
                                    or recurso["estado5"] or recurso["puppet"]["flag_260"]):
                                raise RuntimeError("PID ou slot divergente")
                            def confirmar():
                                def ler_destino():
                                    atual = mundo_coop.ler(sl) or mundo_coop.ler(sl)
                                    if (not atual or (atual.cena, atual.mapa, atual.fase) != (cena,33,7)
                                            or atual.ocupado or atual.contexto != mundo_coop.Contexto.LIVRE
                                            or not destino_valido(cena, sl.floats(0x929E48E0+132,3))
                                            or sl.u32(0x804866FC+5*0x34) != 0
                                            or proc.poll() is not None or d.get_pid() != proc.pid):
                                        raise RuntimeError("destino mudou")
                                    return atual
                                canal.confirmar(lado, len(recuperados)+1, cena, ler_destino)
                                log("encontro", etapa=len(recuperados)+1, cena=cena)

                            raiz = reconstruir(d, lambda tipo, **kw: log(tipo, cena=cena, **kw),
                                        cena=cena, isolado=True,
                                        confirmar=confirmar if args.dupla_retorno_autorizada else None)
                            if args.dupla_retorno_autorizada:
                                canal.barreira.wait()
                                log("par_ativo", cena=cena)
                                if args.sonda_udp_autorizada:
                                    from sonda_reencontro import medir
                                    medir(sl, canal, lado, len(recuperados)+1, cena, raiz, log)
                            recuperados.append(cena)
                            continue
                if args.sincronizacao_autorizada:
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
                    host_frame=host.frame if args.sincronizacao_autorizada and host else None)
                if cena == 2 and mapa[0] == 33 and (not backup or flags[0] == 7):
                    exterior = exterior or time.monotonic()
                    if not args.retorno_autorizado and time.monotonic() - exterior > (42 if canal else 23):
                        break
                if args.retorno_autorizado and time.monotonic()-inicio > (107 if args.dupla_retorno_autorizada else 68):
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
