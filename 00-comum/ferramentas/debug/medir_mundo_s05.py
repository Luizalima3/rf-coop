"""Calendario do s05. Escritas somente nos modos protegidos autorizados."""
import argparse
from contextlib import ExitStack
import hashlib
import json
import multiprocessing as mp
import secrets
import socket
from pathlib import Path
import subprocess
import sys
import tempfile
import time

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
from ensaio_exterior import ROTA, jogo, rede, modo, reconstruir, origem_lateral, faixa_segunda_saida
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


def rota_ciclos(comandos, lado, repetir):
    """Separar antes da criação, correr após o reencontro e voltar à porta."""
    t = "timer(600)*600"
    def pulso(a, b):
        return f"clamp(({t}-{a})*40,0,1)*clamp(({b}-{t})*40,0,1)"
    saida = {k: v.replace("timer(300)*300", t) for k, v in comandos.items()}
    ida, volta = ("Left", "Right") if lado == 0 else ("Right", "Left")
    for base in ([195, 390] if repetir else [195]):
        saida[ida] += "+" + pulso(base, base+1.25) + "+" + pulso(base+17, base+19)
        if not repetir or base != 195:
            saida[volta] += "+" + pulso(base+23, base+26.25)
    if repetir:
        if lado == 0:
            saida["Up"] += "+" + pulso(98, 101.2) + "+" + pulso(293, 296.2)
        # Aproximar da porta só após desarmar a condução. Com os parceiros
        # parados nas laterais não há colisão no centro da sala.
        saida[volta] += "+" + (pulso(237, 240.2) if lado == 0 else pulso(243, 245.7))
        saida["Down"] += "+" + pulso(240.3 if lado == 0 else 245.8, 290)
        # No segundo exterior a porta fica mais perto. Correr para as
        # laterais durante a medição, deixando o corredor livre na retomada.
        saida[volta] += "+" + pulso(311, 314)
        saida[ida] += "+" + pulso(317, 320)
        saida["Up"] += "+" + pulso(320.2, 346)
    return saida


class Encontro:
    def __init__(self, ctx):
        self.barreira = ctx.Barrier(2, timeout=10)
        self.etapas = [ctx.Array("q", 4) for _ in range(2)]
        self.portas = ctx.Array("i", 2)
        self.chegadas = ctx.Array("d", 2)
        self.corridas_rx = ctx.Array("i", 2)
        self.origens = [ctx.Array("d", 3) for _ in range(2)]
        self.sessoes = [secrets.token_bytes(16) for _ in range(2)]

    def trocar_origem(self, lado, pos, cena=2, *, lateral=False, segunda_saida=False):
        from ensaio_exterior import origem_lateral
        def valida(p, i):
            if segunda_saida:
                return cena == 2 and not lateral and faixa_segunda_saida(p)
            return (cena == 12 and origem_lateral(p, i)) if lateral else destino_valido(cena, p)
        if not valida(pos, lado):
            self.barreira.abort()
            raise RuntimeError("origem exterior invalida")
        self.origens[lado][:] = pos
        self.barreira.wait()
        remoto = tuple(self.origens[1-lado][:])
        if not valida(remoto, 1-lado):
            raise RuntimeError("origem remota invalida")
        return remoto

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
    parser.add_argument("--somente-exterior", action="store_true")
    parser.add_argument("--sem-cache-instrucoes", choices=("ambos", "p1", "p2"))
    pontos = parser.add_mutually_exclusive_group()
    pontos.add_argument("--observar-chamada-p1", action="store_true")
    pontos.add_argument("--observar-chamada-dupla", action="store_true")
    parser.add_argument("--conducao-exterior-autorizada", action="store_true")
    parser.add_argument("--recuperar-curva-exterior", action="store_true",
                        help="ensaio opcional de ate 12 passos de recuperacao na curva")
    parser.add_argument("--aplicar-apos-retorno", action="store_true",
                        help="instala a variante de reencontro e aplica animacao recebida")
    parser.add_argument("--controle-sem-criacao", action="store_true")
    parser.add_argument("--controle-delta-inativo", action="store_true")
    parser.add_argument("--ciclo-combinado", action="store_true")
    parser.add_argument("--dois-ciclos", action="store_true")
    parser.add_argument("--sem-parada-diagnostica", action="store_true")
    parser.add_argument("--item-reencontro", choices=("medir", "teste"))
    args = parser.parse_args()
    if args.dois_ciclos and not args.ciclo_combinado:
        parser.error("duas voltas exigem ciclo combinado")
    if args.item_reencontro and not (args.somente_exterior and args.aplicar_apos_retorno
            and args.sem_cache_instrucoes == "ambos" and not args.conducao_exterior_autorizada):
        parser.error("item requer dupla exterior isolada sem condução")
    if args.sem_parada_diagnostica and not args.ciclo_combinado:
        parser.error("sem parada exige ciclo combinado")
    if args.ciclo_combinado and (not args.conducao_exterior_autorizada or not args.aplicar_apos_retorno
                                or args.somente_exterior or args.sem_cache_instrucoes not in (None, "ambos")):
        parser.error("ciclo exige conducao combinada com retorno")
    if args.controle_delta_inativo and not args.controle_sem_criacao:
        parser.error("delta inativo exige controle sem criacao")
    if args.controle_sem_criacao and (not args.dupla_retorno_autorizada or args.sonda_udp_autorizada
                                      or args.somente_exterior):
        parser.error("controle exclusivo da dupla protegida sem sonda")
    if args.recuperar_curva_exterior and not args.conducao_exterior_autorizada:
        parser.error("recuperacao na curva exige conducao exterior autorizada")
    if args.conducao_exterior_autorizada and not args.observar_chamada_dupla:
        parser.error("conducao exterior exige confirmar a chamada nos dois lados")
    if (args.observar_chamada_p1 or args.observar_chamada_dupla
            or args.sem_cache_instrucoes) and not (args.somente_exterior or args.ciclo_combinado):
        parser.error("comparacao de cache exclusiva do ensaio de exterior")
    if args.somente_exterior and not args.aplicar_apos_retorno:
        parser.error("exterior requer prova de motion")
    if args.sonda_udp_autorizada and not args.dupla_retorno_autorizada:
        parser.error("sonda exige dupla com retorno")
    if args.aplicar_apos_retorno and not args.sonda_udp_autorizada:
        parser.error("aplicar apos o retorno exige a sonda")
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
        if args.controle_sem_criacao:
            from verificar_retorno import verificar_controle_exterior
            print(verificar_controle_exterior([list(map(json.loads, (saida/f"mundo{i}.jsonl")
                  .read_text().splitlines())) for i in range(2)]))
            return
        if args.item_reencontro:
            for i in range(2):
                eventos = [json.loads(l)["tipo"] for l in (saida/f"mundo{i}.jsonl").read_text().splitlines()]
                if not all(k in eventos for k in ("par_ativo", "item_conferido", "rollback")):
                    raise RuntimeError(f"reencontro incompleto no lado {i}")
            return
        if args.somente_exterior:
            from verificar_retorno import diagnostico_exterior, verificar_exterior
            lados = [list(map(json.loads, (saida/f"mundo{i}.jsonl").read_text().splitlines()))
                     for i in range(2)]
            for registros in lados:
                print(diagnostico_exterior(registros))
            print(verificar_exterior(lados))
            return
        from verificar_retorno import verificar_dupla, verificar_dois_ciclos
        conferir = verificar_dois_ciclos if args.dois_ciclos else verificar_dupla
        conferir([list(map(json.loads, (saida/f"mundo{i}.jsonl").read_text().splitlines()))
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
                if args.aplicar_apos_retorno or args.controle_sem_criacao:
                    # Ritmo do interpretador medido em EV-45 e T115.
                    from relogio_areas import controles
                    comandos = controles(True)
                    comandos["Down"] = comandos["Down"].replace("(88-", "(109-")
                    comandos["Up"] = "clamp((timer(300)*300-118)*2,0,1)*clamp((143-timer(300)*300)*2,0,1)"
                    if args.ciclo_combinado:
                        # Soltar antes de a corrida lateral encostar no limite X=-2266.
                        fim_ida = 95 if lado == 0 else 97
                        comandos["Down"] = comandos["Down"].replace("(109-", f"({fim_ida}-")
                        comandos["Up"] = comandos["Up"].replace("(143-", "(151-")
                        if lado == 0:
                            comandos["Up"] = comandos["Up"].replace("-118)", "-115)" if args.dois_ciclos else "-113)")
                        t = "timer(300)*300"
                        tecla = "Left" if lado == 0 else "Right"
                        if lado == 1:
                            # EV-19: contornar o parceiro parado em Z=2003 após a condução.
                            fim_desvio = 128.15 if args.dois_ciclos else 128.5
                            desvio = f"clamp(({t}-126)*4,0,1)*clamp(({fim_desvio}-{t})*4,0,1)"
                            comandos["Up"] = f'({comandos["Up"]})*(1-({desvio}))'
                            comandos[tecla] = f"({comandos[tecla]})+({desvio})"
                        comandos = rota_ciclos(comandos, lado, args.dois_ciclos)
                canal.barreira.wait()
        jogo.preparar(Path(tmp), lado, False, comandos=comandos)
        porta_gdb = jogo.porta(socket.SOCK_STREAM) if args.aplicar_apos_retorno or args.controle_sem_criacao else 0
        cmd = [base/"Dolphin.exe", "-u", tmp, "-e", base/"roms/RFF_USA.rvz", "-s", jogo.ESTADO]
        sem_cache = args.sem_cache_instrucoes in ("ambos", f"p{lado+1}")
        observar = args.observar_chamada_dupla or (args.observar_chamada_p1 and lado == 0)
        if args.sem_cache_instrucoes:
            cmd.extend(["-C", f"Dolphin.Core.DisableICache={str(sem_cache).lower()}"])
        for opcao in (f"General.GDBPort={porta_gdb}",
                      f"General.GDBStubEnabled={str(bool(porta_gdb)).lower()}",
                      "Core.EnableCheats=False",
                      "Input.BackgroundInput=True", "Interface.ConfirmStop=False"):
            cmd.extend(["-C", "Dolphin." + opcao])
        sl = None
        d = backup = None
        fracao_original = None
        ultima_correcao = 0
        avancos = 0
        anterior = None
        rsp = None
        conducao = None
        pausa_item = None
        pilha_delta = ExitStack()
        proc = subprocess.Popen(cmd)
        try:
            log("boot", pid=proc.pid, lado=lado, dupla=args.dupla_retorno_autorizada,
                sonda=args.sonda_udp_autorizada, recuperar=args.recuperar_autorizado,
                retorno=args.retorno_autorizado, mover=args.mover_apos_retorno,
                aplicar=args.aplicar_apos_retorno, somente_exterior=args.somente_exterior,
                controle_sem_criacao=args.controle_sem_criacao,
                controle_delta=args.controle_delta_inativo,
                ciclo=args.ciclo_combinado, validar_bloco=True, dois_ciclos=args.dois_ciclos,
                sem_parada=args.sem_parada_diagnostica,
                sem_cache=sem_cache if args.sem_cache_instrucoes else None,
                observar_chamada=observar, combinado=args.conducao_exterior_autorizada,
                origem_alinhada=args.conducao_exterior_autorizada,
                recuperar_curva=args.recuperar_curva_exterior,
                medir_ativacao=args.conducao_exterior_autorizada)
            print(proc.pid, flush=True)
            inicio = time.monotonic()
            if porta_gdb:
                from ensaio_motion_udp import aguardar
                from medir_eventos_s05 import continuar
                d = aguardar(proc, porta_gdb)
                rsp = socket.create_connection(("127.0.0.1", porta_gdb), 8)
                time.sleep(.3)
                if args.conducao_exterior_autorizada or args.controle_delta_inativo:
                    from sonda_reencontro import ConducaoExterior, confirmar_pausa
                    conducao = ConducaoExterior(d, rsp, None, log,
                                                recuperar_curva=args.recuperar_curva_exterior)
                    conducao.ciclo = args.ciclo_combinado
                    conducao.sem_parada = args.sem_parada_diagnostica
                    conducao.pausada = True
                    conducao.preparar_inicio(pilha_delta)
                canal.barreira.wait()
                continuar(rsp)
                if conducao:
                    conducao.pausada = False
                log("retomada_inicial")
            exterior = None
            recuperados = []
            ocupacao = None
            deslocamento = 0
            parada = None
            quadros_retorno = set()
            maximo_z = None
            while time.monotonic() - inicio < (475 if args.dois_ciclos else 280 if args.ciclo_combinado else 142 if porta_gdb else 113) and proc.poll() is None:
                if args.dois_ciclos and not recuperados and time.monotonic()-inicio > 125+deslocamento:
                    raise RuntimeError("janela de separação no exterior encerrada")
                if args.ciclo_combinado and time.monotonic()-inicio > 221+deslocamento and recuperados == [2]:
                    raise RuntimeError("janela de retorno encerrada sem reencontro")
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
                if args.ciclo_combinado and recuperados == [2]:
                    from sonda_reencontro import banco
                    dados = sl.ler(banco.cave.CAVE, banco.cave.CAVE_TAM)
                    if dados and any(dados) != ocupacao:
                        ocupacao = any(dados)
                        usados = [i for i in range(0,len(dados),4) if any(dados[i:i+4])]
                        log("ocupacao_motion", cena=cena, frame=frame, total=len(usados),
                            offsets=usados[:12], finais=usados[-4:])
                if args.saida_protegida_autorizada and not backup and frame and frame > 1502408:
                    if cena != 12 or frame > 1502800 or sl.u32(rede.L.POOL) != 0x929E48E0:
                        raise RuntimeError("fora da janela da casa")
                    if d is None:
                        d = rede.conectar(proc.pid)
                    if d.get_pid() != proc.pid:
                        raise RuntimeError("PID divergente")
                    baseline = modo.carregar_baseline(modo.EVID / "baseline_pc00n.json")
                    def pausar_saida():
                        nonlocal aviso_saida
                        from sonda_reencontro import confirmar_pausa
                        aviso_saida = confirmar_pausa(rsp, log, lambda: sl.u32(rede.FRAME))
                        if conducao:
                            conducao.pausada = True
                        if proc.poll() is not None or d.get_pid() != proc.pid or sl.u32(rede.CENA) != 12:
                            raise RuntimeError("origem mudou antes da proteção")

                    aviso_saida = None
                    backup = modo.aplicar(d, proc.pid, modo.carregar_caves(), jogo.ESTADO, baseline=baseline,
                                           pausar_antes_de_instalar=pausar_saida if rsp else None)
                    log("protegido", backup=backup.name)
                    if aviso_saida:
                        from sonda_reencontro import retomar_janela
                        retomar_janela(rsp, log, aviso_saida)
                        if conducao:
                            conducao.pausada = False
                    if args.item_reencontro == "teste":
                        from item_reencontro import reencontrar
                        pausa_item = reencontrar(proc, d, sl, rsp, saida, canal, lado, log, sintetico=True)
                        break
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
                        if args.somente_exterior and recurso["estado5"] == 2:
                            estado = sl.u32(0x929E8CE0 + 0x254)
                            if sl.u32(rede.FRAME) == frame:
                                log("estado_ator", frame=frame, cena=cena, estado_254=estado)
                        log("recursos", frame=frame, cena=cena, mapa=mapa[0], **recurso)
                        if args.dois_ciclos and not deslocamento and recuperados == [2, 12]:
                            if cena != 12 or recurso["estado5"] != 2:
                                raise RuntimeError("retorno perdido antes da segunda saída")
                            quadros_retorno.add(frame)
                            if len(quadros_retorno) < 5:
                                continue
                            canal.barreira.wait()
                            log("novo_ciclo", pid=proc.pid, frame=frame)
                            deslocamento = 195
                            recuperados = []
                            from sonda_reencontro import banco
                            conducao.controle = banco.ep.ConducaoDelta(aproximar_s05=True, acompanhar_s05=True,
                                alinhar_s05=True, recuperar_exterior=args.recuperar_curva_exterior)
                            exterior = parada = None
                            maximo_z = None
                            canal.corridas_rx[lado] = 0
                            canal.sessoes = [hashlib.sha256(s+b"volta2").digest()[:16] for s in canal.sessoes]
                            canal.barreira.wait()
                            continue
                        lateral = args.ciclo_combinado and cena == 12 and recuperados == [2]
                        separar_fora = args.dois_ciclos and cena == 2 and not recuperados
                        segunda_saida = separar_fora and bool(deslocamento)
                        def na_faixa(p):
                            if lateral:
                                return origem_lateral(p, lado)
                            return faixa_segunda_saida(p) if segunda_saida else destino_valido(cena, p)
                        if lateral or separar_fora:
                            from item_reencontro import parada_confirmada
                            log("aproximacao", frame=frame, cena=cena, pos=pos, ciclo=1+bool(deslocamento),
                                ticks=m.calendario.ticks)
                            canal.chegadas[lado] = 0
                            parada, estavel = parada_confirmada(parada, frame, pos)
                            if separar_fora:
                                if not pos or not 1200 < pos[2] < 2500:
                                    continue
                                maximo_z = max(maximo_z or pos[2], pos[2])
                                if lado == 0 and maximo_z-pos[2] < 110:
                                    continue
                                if lado == 1 and time.monotonic()-inicio < 106+deslocamento:
                                    continue
                            if not estavel or not na_faixa(pos):
                                continue
                            canal.chegadas[lado] = time.monotonic()
                            if not 0 <= time.monotonic()-canal.chegadas[1-lado] < 1:
                                continue
                        if (args.recuperar_autorizado and backup and exterior and
                                time.monotonic()-exterior > 2 and
                                (separar_fora or (cena == 2 and not recuperados and pos and pos[2] > (2380 if porta_gdb else 2200))
                                 or (cena == 12 and recuperados == [2]))):
                            if (proc.poll() is not None or d.get_pid() != proc.pid
                                    or recurso["estado5"] or recurso["puppet"]["flag_260"]):
                                raise RuntimeError("PID ou slot divergente")
                            def confirmar():
                                def ler_destino():
                                    atual = mundo_coop.ler(sl) or mundo_coop.ler(sl)
                                    xyz = sl.floats(0x929E48E0+132,3)
                                    if (not atual or (atual.cena, atual.mapa, atual.fase) != (cena,33,7)
                                            or atual.ocupado or atual.contexto != mundo_coop.Contexto.LIVRE
                                            or not na_faixa(xyz)
                                            or ((lateral or separar_fora) and not parada_confirmada(parada, atual.frame, xyz)[1])
                                            or sl.u32(0x804866FC+5*0x34) != 0
                                            or proc.poll() is not None or d.get_pid() != proc.pid):
                                        raise RuntimeError("destino mudou")
                                    return atual
                                canal.confirmar(lado, len(recuperados)+1, cena, ler_destino)
                                log("encontro", etapa=len(recuperados)+1, cena=cena)
                                if args.conducao_exterior_autorizada and (cena == 2 or args.ciclo_combinado):
                                    origem = sl.floats(0x929E48E0+132, 3)
                                    remoto = canal.trocar_origem(lado, origem, cena, lateral=lateral, segunda_saida=segunda_saida)
                                    if (lateral or separar_fora) and (origem[0]-remoto[0])**2+(origem[2]-remoto[2])**2 < 110**2:
                                        raise RuntimeError("retorno sem separação segura")
                                    ler_destino()
                                    log("origem_exterior" if cena == 2 else "origem_retorno", local=origem, remoto=remoto)
                                    return remoto

                            if args.controle_sem_criacao:
                                confirmar()
                                for _ in range(46):
                                    if args.controle_delta_inativo and any(sl.ler(rede.AUX_CONDUCAO+0x110, 20) or b"\xff"):
                                        raise RuntimeError("delta nao esta inativo")
                                    quadro = sl.u32(rede.FRAME)
                                    xyz = sl.floats(0x929E48E0+132, 3)
                                    if (proc.poll() is not None or d.get_pid() != proc.pid
                                            or sl.u32(rede.CENA) != 2 or sl.u32(0x804866FC+5*0x34) != 0
                                            or sl.u32(0x929E8CE0+0x260) != 0):
                                        raise RuntimeError("controle exterior interrompido")
                                    if quadro is not None and xyz and quadro == sl.u32(rede.FRAME):
                                        log("controle_exterior", frame=quadro, pos=xyz)
                                    time.sleep(.1)
                                break

                            def observar_espera(vivo):
                                quadro = sl.u32(rede.FRAME)
                                xyz = sl.floats(0x929E48E0+132, 3)
                                if quadro is not None and xyz and quadro == sl.u32(rede.FRAME):
                                    log("espera_ativacao", frame=quadro, pos=xyz, vivo=vivo)

                            raiz = reconstruir(d, lambda tipo, **kw: log(tipo, cena=cena, **kw),
                                        cena=cena, isolado=True,
                                        lado_retorno=lado if lateral else None,
                                        segunda_saida=segunda_saida,
                                        observar_espera=observar_espera if args.conducao_exterior_autorizada else None,
                                        confirmar=confirmar if args.dupla_retorno_autorizada else None)
                            if args.dupla_retorno_autorizada:
                                canal.barreira.wait()
                                log("par_ativo", cena=cena)
                                if args.item_reencontro:
                                    from item_reencontro import executar_item
                                    from sonda_reencontro import confirmar_pausa
                                    pausa_item = confirmar_pausa(rsp, log, lambda: sl.u32(rede.FRAME))
                                    executar_item(proc, d, sl, rsp, saida, canal, lado, cena, raiz,
                                                  args.item_reencontro, log, pausa_item)
                                    break
                                if args.sonda_udp_autorizada:
                                    from sonda_reencontro import medir
                                    medir(sl, canal, lado, len(recuperados)+1, cena, raiz, log,
                                          depurgador=d if args.aplicar_apos_retorno else None,
                                          token=secrets.randbelow(0xFFFFFFFE) + 1
                                          if args.aplicar_apos_retorno else None,
                                          rsp=rsp, prazo=inicio+deslocamento+(239 if cena == 12 and args.ciclo_combinado else 136),
                                          observar=observar, combinado=conducao)
                                    if args.ciclo_combinado:
                                        from sonda_reencontro import retomar_janela
                                        retomar_janela(rsp, log, conducao.aviso)
                                        conducao.pausada = False
                                        log("retomada_ciclo", cena=cena)
                            if args.somente_exterior:
                                break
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
                if args.retorno_autorizado and time.monotonic()-inicio > (245+deslocamento if args.ciclo_combinado else 140 if porta_gdb else 107 if args.dupla_retorno_autorizada else 68):
                    break
        finally:
            try:
                if (args.controle_sem_criacao or args.item_reencontro) and backup and not conducao and pausa_item is None:
                    from sonda_reencontro import confirmar_pausa
                    confirmar_pausa(rsp, log, lambda: modo.u32(d, rede.FRAME))
                if conducao and not conducao.pausada:
                    confirmar_pausa(rsp, log, lambda: modo.u32(d, rede.FRAME))
                    conducao.pausada = True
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
                try:
                    if conducao and conducao.pausada and proc.poll() is None:
                        pilha_delta.close()
                finally:
                    if proc.poll() is None:
                        proc.terminate()
                        proc.wait(5)
                if rsp is not None:
                    rsp.close()
                if sl:
                    sl.fechar()
                if d:
                    d.un_hook()
                log("fim", pid=proc.pid, intacto=resumo() == original)


if __name__ == "__main__":
    main()
