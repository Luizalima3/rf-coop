"""T114b intermediaria. Fonte sintetica em loopback, receptor e PPC reais.

Nao executa no import. Requer autorizacao de sessao para abrir/fechar a
copia, instalar motion, publicar na mailbox e reverter com o core pausado.
"""
import argparse
from contextlib import ExitStack, nullcontext
import hashlib
import json
import os
from pathlib import Path
import socket
import struct
import subprocess
import sys
import tempfile
import time

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
import endpoint_coop as ep
import jogar_casa as jc
import protocolo_coop as pc
import motion_quadro as mq
from motion_rfcp import DestinoMotion, cave, limite_motion
import instalar_conducao_puppet as delta

MB = cave.AUX + cave.MB
LOCAL, NPC = 0x929E48E0, 0x929E8CE0
S05 = "7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954"
PASTA = Path("E:/GAMES/Dolphin-x64")


def exigir(ok, motivo):
    if not ok:
        raise RuntimeError(motivo)


def amostra(d, *, raiz_esperada=0x92A07FC0):
    u = lambda a: cave.u32(d, a)
    frame = u(ep.FRAME)
    exigir(u(ep.L.POOL) == LOCAL and u(LOCAL) == 0x803500D0 and u(LOCAL + 112) == 0x929FC940
           and u(cave.POOL5) == NPC and u(NPC + 112) == raiz_esperada, "atores divergentes")
    raiz = raiz_esperada
    base = u(raiz + 56)
    exigir(base == raiz + 0x90 and u(raiz + 60) == 200, "layout TRS")
    raw = d.read_bytes(base, 59 * 200)
    trs = b"".join(raw[i + 152:i + 192] for i in range(0, 59 * 200, 200))
    motion, seq, valido, limite, contador, consumida = struct.unpack(">6I", d.read_bytes(MB, 24))
    return dict(frame=frame, local=u(LOCAL + 256), npc=u(NPC + 256),
                fase=struct.unpack(">f", d.read_bytes(raiz + 84, 4))[0],
                pose=hashlib.sha256(trs).hexdigest(), motion=motion, seq=seq,
                valido=valido, limite=limite, contador=contador, consumida=consumida,
                coerente=frame == u(ep.FRAME))


def corte(d, destino, receptor, metricas, log):
    inicio = time.monotonic()
    while (msg := receptor.remoto()) is not None:
        exigir(time.monotonic() - inicio < 2, "sem expiracao")
        destino.atualizar(msg)
        time.sleep(.05)
    destino.atualizar(None)
    antes = amostra(d)
    log("expiracao", espera_s=time.monotonic() - inicio, frame=antes["frame"])
    fim = time.monotonic() + 32
    while True:
        time.sleep(.1)
        a = amostra(d)
        log("silencio", **a)
        exigir(not a["valido"] and a["contador"] == antes["contador"], "timeout falhou")
        if a["frame"] - antes["frame"] >= 125:
            break
        exigir(time.monotonic() < fim, "sem avanco no timeout")
    log("timeout", antes=antes, depois=a, aceitos=metricas.aceitos)


def ensaiar(d, log, corte_ativo, codigo=None):
    destino = DestinoMotion(d, NPC)
    exigir(destino.por_quadro == bool(codigo), "variante de motion incorreta")
    sessao = os.urandom(16)
    receptor = pc.Receptor(sessao, 0, modo="v3", epoch=ep.MarcaEpoch(), max_idade_ms=700)
    metricas = ep.Metricas()
    log("fonte", origem="roteiro_sintetico", sessao=sessao.hex(), agrupado=True)
    with socket.socket(type=socket.SOCK_DGRAM) as tx, socket.socket(type=socket.SOCK_DGRAM) as rx:
        for sock in (tx, rx):
            sock.bind(("127.0.0.1", 0))
            sock.settimeout(.3)
        host, porta = tx.getsockname()
        seq = 0
        retomada = [12, 11, 0] if codigo else [12, 0]
        for k in [11, 12, 27, 0] * 3 + (retomada if corte_ativo else []):
            inicio = amostra(d)
            primeiro = seq + 1
            poses, fases = set(), set()
            fim = time.monotonic() + 42
            while True:
                exigir(time.monotonic() < fim, f"sem progresso no motion {k}")
                seq += 1
                tx.sendto(pc.empacotar_v3(sessao=sessao, jogador=1, seq=seq, frame=seq,
                          cena=12, mapa=33, xyz=(0., 0., 0.), geracao_cena=1,
                          geracao_ator=1, motion=k), rx.getsockname())
                ep.drenar_datagramas(rx, receptor, peer=host, peer_port=porta,
                                     metricas=metricas, max_pacotes=1)
                msg = receptor.remoto()
                exigir(msg and msg.seq == seq and msg.motion == k, "UDP V3 recusado")
                exigir(destino.atualizar(msg), "motion recusado pelo destino")
                a = amostra(d)
                log("amostra", pedido=k, rfcp=seq, **a)
                exigir(a["valido"] == 1 and a["seq"] == primeiro and a["motion"] == k, "mailbox")
                if (a["coerente"] and a["contador"] > inicio["contador"]
                        and primeiro <= a["consumida"] <= seq and a["npc"] == k):
                    poses.add(a["pose"])
                    fases.add(a["fase"])
                    if len(poses) >= 4 and len(fases) >= 4:
                        log("confirmado", pedido=k, inicio=primeiro, fim=seq,
                            consumida=a["consumida"], contador=a["contador"], frame=a["frame"])
                        break
                time.sleep(.05)
            if corte_ativo and k == 12 and a["contador"] == 13:
                corte(d, destino, receptor, metricas, log)
        if not corte_ativo:
            corte(d, destino, receptor, metricas, log)
        destino.desativar()


def reinstalar_motion(d, codigo, token, frame):
    """A construcao do painel zerava a cave antiga; reinstala-la no
    ponto final do menu, com o mesmo token, antes de retomar o quadro."""
    if not codigo or mq.instalada(d, codigo):
        return False
    d.write_bytes(cave.CAVE, codigo)
    d.write_bytes(mq.TOKEN, struct.pack(">III", token, frame, token))
    exigir(mq.instalada(d, codigo), "cave nao reinstalada apos menu")
    return True


def reinstalar_delta(d, binario):
    """Mesmo zeramento do painel sobre a cave de conducao."""
    if not binario or d.read_bytes(delta.CAVE, len(binario)) == binario:
        return False
    d.write_bytes(delta.CAVE, binario)
    exigir(d.read_bytes(delta.CAVE, len(binario)) == binario, "delta nao reinstalada apos menu")
    return True


def aguardar(proc, porta, *, livre=False):
    fim = time.monotonic() + 65
    while proc.poll() is None and time.monotonic() < fim:
        time.sleep(.4)
        linhas = subprocess.check_output(["netstat.exe", "-ano", "-p", "tcp"],
                                         text=True, errors="replace").splitlines()
        if [l.split()[-1] for l in linhas if len(l.split()) == 5
                and l.split()[1].endswith(f":{porta}") and l.split()[2].endswith(":0")] != [str(proc.pid)]:
            continue
        try:
            d = ep.conectar(proc.pid)
        except RuntimeError:
            continue
        if (0 < cave.u32(d, ep.FRAME) < 1502348 and cave.u32(d, ep.CENA) == 12
                if livre else cave.u32(d, ep.FRAME) == 1502348):
            return d
        d.un_hook()
    raise RuntimeError("s05 pausado indisponivel")


def executar(tmp, log, corte_ativo, codigo=None, dupla=None):
    exigir(hashlib.sha256(jc.ESTADO.read_bytes()).hexdigest() == S05, "s05 inesperado")
    controles = dupla.controles() if dupla else dict.fromkeys(("Left", "Right", "Up", "Down"), "0")
    jc.preparar(tmp, dupla.lado if dupla else 0, False, comandos=controles)
    menu = bool(dupla and getattr(dupla, "menu", False))
    encontro = getattr(getattr(dupla, "mundos", None), "encontro", None)
    item_casa = getattr(getattr(dupla, "mundos", None), "item_casa", False)
    if menu:
        import menu_s05
        # Na rota automática não deixar as teclas digitadas no PC abrirem menus.
        if not getattr(encontro, "teste", False):
            prova_troca = getattr(getattr(dupla.mundos, "troca", None), "prova", 0)
            menu_s05.controles(tmp, dupla.lado, automatico=dupla.corrida or bool(prova_troca),
                               mao=item_casa or getattr(encontro, "mao_movimento", False)
                               or getattr(getattr(dupla.mundos, "troca", None), "exigir_mao", False))
            if prova_troca and dupla.mundos.troca.sondar and not dupla.lado:
                from troca_127 import painel_automatico
                painel_automatico(tmp)
            if getattr(encontro, "paineis", None) and os.environ.get("RF_TESTE_TECLADO_R") == "1":
                import re
                for arq in ("WiimoteNew.ini", "GCPadNew.ini"):
                    alvo = tmp/"Config"/arq
                    texto = alvo.read_text(encoding="utf8")
                    texto, n = re.subn(r"^((?:Buttons/(?:A|B|Start|\+)|(?:Nunchuk/Stick|Main Stick)/(?:Up|Down|Left|Right)) = )([A-Z]+)$",
                                        lambda m: m[1]+("W & X & " if m[1].startswith("Buttons/") else "Q & Z & ")+m[2],
                                        texto, count=7, flags=re.M)
                    exigir(n == 7, "teclado do ensaio não isolado")
                    alvo.write_text(texto, encoding="utf8")
                # Os atalhos padrão são independentes dos controles emulados.
                # Somente o ensaio automatizado usa este perfil temporário.
                (tmp/"Config"/"Hotkeys.ini").write_text(
                    "[Hotkeys]\nDevice = DInput/0/Keyboard Mouse\n"
                    "Keys/Stop = 0\nKeys/Play/Pause = 0\nKeys/Reset = 0\n",
                    encoding="utf8")
                log("teclado_ensaio", lado=dupla.lado, atalhos_isolados=True)
    porta = jc.porta(socket.SOCK_STREAM)
    livre = getattr(encontro, "livre", False)
    origem04 = livre or bool(getattr(encontro, "paineis", None))
    estado = jc.ESTADO
    if origem04:
        from travessia_m import S04, preparar_s04
        from diagnostico_p2 import isolar_perfil
        isolar_perfil(tmp)
        estado = jc.ESTADO.with_suffix(".s04")
        exigir(hashlib.sha256(estado.read_bytes()).hexdigest() == S04, "s04 inesperado")
        # Reconectar o Wii Remote interrompido no s04 antes da criação.
        cfg = tmp/"Config"/"WiimoteNew.ini"
        texto = cfg.read_text(encoding="utf8")
        tecla = ""
        if not livre:
            tecla = ("V", "P")[dupla.lado]
            if os.environ.get("RF_TESTE_TECLADO_R") == "1":
                tecla = "W & X & "+tecla
        linha = f"Buttons/A = {tecla}\n"
        exigir(linha in texto, "botão A do perfil indisponível")
        ate = 14 if getattr(encontro, "corrida_f", False) else 7
        extra = f" | ({tecla})" if tecla else ""
        cfg.write_text(texto.replace(linha,
            f"Buttons/A = ((timer(1) > 0.5) * (timer(600)*600 < {ate})){extra}\n", 1), encoding="utf8")
    cmd = [str(PASTA / "Dolphin.exe"), "-u", str(tmp), "-e", str(PASTA / "roms/RFF_USA.rvz"),
           "-s", str(estado)]
    if encontro is not None:
        ultima_pausa = None
        registrar = log

        def log(tipo, **campos):
            nonlocal ultima_pausa
            if tipo == "pausa" and campos.get("valor", "").startswith("T05"):
                ultima_pausa = campos["valor"]
            registrar(tipo, **campos)

        cmd.extend(["-C", "Dolphin.Core.DisableICache=True"])
    for opcao in (f"General.GDBPort={porta}", "General.GDBStubEnabled=True", "Core.EnableCheats=False",
                  "Input.BackgroundInput=True", f"Interface.ConfirmStop={bool(getattr(encontro, 'paineis', None))}",
                  "Display.RenderWindowWidth=640", "Display.RenderWindowHeight=480"):
        cmd.extend(["-C", "Dolphin." + opcao])
    proc = subprocess.Popen(cmd)
    if encontro is not None:
        encontro.limite_rota = time.monotonic()+(390 if livre else 300)
        if getattr(encontro, "paineis", None):
            encontro.limite_rota += 135  # preparação e retirada manuais
    d = conexao = None
    try:
        log("boot", pid=proc.pid, porta=porta)
        d = aguardar(proc, porta, livre=origem04)
        time.sleep(.3)
        if origem04:
            conexao = socket.create_connection(("127.0.0.1", porta), 5)
            d = preparar_s04(d, proc, estado, conexao, encontro, log)
        from conexao_segura import quadro_inicial
        exigir(cave.u32(d, ep.FRAME) == quadro_inicial(d) and cave.u32(d, ep.CENA) == 12
               and d.read_bytes(ep.MAPA, 1) == b"!" and cave.validar_puppet(d) == (NPC, [])
               and cave.u32(d, cave.ENTRY) == 0x9421FFE0 and not any(d.read_bytes(cave.AUX, cave.AUX_TAM))
               and not any(d.read_bytes(cave.CAVE, cave.CAVE_TAM)), "preflight s05")
        log("base", **amostra(d))
        limites = {k: limite_motion(d, NPC, k) for k in (0, 11, 12, 27)}
        log("limites", valores=limites)
        exigir(min(limites.values()) > 27, "tabela invalida")
        exigir(not menu or (dupla and dupla.combinado), "menu exige conducao combinada")
        with (nullcontext(conexao) if conexao else socket.create_connection(("127.0.0.1", porta), 5)) as rsp, ExitStack() as leituras, ExitStack() as pilha:
            rodando = False
            if dupla and dupla.combinado:
                exigir(d.get_pid() == proc.pid and delta.AUX == cave.AUX == ep.AUX_CONDUCAO
                       and delta.CAVE + delta.CAVE_TAM <= cave.CAVE and cave.MB == 0x124
                       and cave.MB + cave.MB_TAM <= delta.AUX_TAM
                       and not any(d.read_bytes(delta.CAVE, delta.CAVE_TAM)), "layout delta")
                dupla.binario = delta.montar_cave()
                caminho = delta.aplicar(d, proc.pid, dupla.binario, modo="delta")

                def desfazer_delta():
                    if rodando or proc.poll() is not None or d.get_pid() != proc.pid:
                        log("rollback_delta_bloqueado", retorno=proc.poll())
                        return
                    original = json.loads(caminho.read_text(encoding="utf8"))
                    exigir(original["pid"] == proc.pid, "backup delta")
                    delta.reverter(d, original)
                    for r in original["regioes"]:
                        exigir(d.read_bytes(r["endereco"], r["tamanho"]) == bytes.fromhex(r["hex"]),
                               "rollback delta divergente")
                    log("rollback_delta", regioes=len(original["regioes"]))

                pilha.callback(desfazer_delta)
                if getattr(dupla, "relogio", False):
                    import relogio_s05
                    exigir(menu and delta.AUX + delta.AUX_TAM - 4 == relogio_s05.PRAZO
                           and cave.AUX + cave.MB + cave.MB_TAM <= relogio_s05.PRAZO,
                           "área do relógio incompatível")
                    dupla.publicar_prazo, restaurar_tempo = relogio_s05.instalar_dupla(
                        d, proc.pid, dupla.pasta, log)

                    def desfazer_tempo():
                        exigir(not rodando and proc.poll() is None, "sem pausa para o relógio")
                        restaurar_tempo()

                    pilha.callback(desfazer_tempo)
                if menu:
                    def reinstalar_cave():
                        if item_casa:
                            exigir(dupla.monitor_ok() and dupla.delta_ok(), "rotinas alteradas pelo painel")
                            log("mao_painel", estado=cave.u32(d, dupla.item_casa.codigo_cmd),
                                objeto=cave.u32(d, dupla.item_casa.codigo_cmd+4))
                            return
                        refeita = reinstalar_motion(d, codigo, dupla.token,
                                                    getattr(dupla, "anterior", 1502348))
                        if dupla.combinado:
                            refeita = reinstalar_delta(d, dupla.binario) or refeita
                        if refeita:
                            log("cave_reinstalada", pid=proc.pid)

                    dupla.janela_menu = menu_s05.JanelaMenu(rsp, d, proc.pid, caminho.parent, log,
                                                            ao_concluir=reinstalar_cave)

                    def desfazer_menu():
                        exigir(not rodando and proc.poll() is None, "sem pausa para restaurar menu")
                        dupla.janela_menu.finalizar()

                    pilha.callback(desfazer_menu)
                log("delta", backup=caminho.name)
                if dupla.sem_fala:
                    from interacao_s05 import bloquear
                    restaurar = bloquear(d, proc.pid, caminho.parent, log)

                    def desfazer_interacao():
                        exigir(not rodando and proc.poll() is None, "sem pausa para restaurar interacao")
                        restaurar()

                    pilha.callback(desfazer_interacao)
                if dupla.direcao is not None:
                    endereco = NPC + 0x14
                    inicial = bytes(d.read_bytes(endereco, 4))
                    exigir(len(inicial) == 4, "backup de direcao incompleto")
                    arquivo = caminho.with_name(f"direcao_{proc.pid}_{time.time_ns()}.json")
                    registro = dict(pid=proc.pid, endereco=endereco, hex=inicial.hex(),
                                    sha256=hashlib.sha256(inicial).hexdigest())
                    arquivo.write_text(json.dumps(registro), encoding="utf8")
                    exigir(json.loads(arquivo.read_text(encoding="utf8")) == registro, "backup direcao")

                    def restaurar_direcao():
                        exigir(not rodando and proc.poll() is None and d.get_pid() == proc.pid
                               and delta.validar_puppet(d) == (NPC, [])
                               and cave.u32(d, NPC + 112) == 0x92A07FC0, "restauracao de direcao bloqueada")
                        d.write_bytes(endereco, inicial)
                        exigir(d.read_bytes(endereco, 4) == inicial, "restauracao de direcao divergente")
                        log("rollback_direcao", pid=proc.pid, endereco=endereco)

                    pilha.callback(restaurar_direcao)
                    log("backup_direcao", **registro, arquivo=arquivo.name)
            backup = (mq.instalar(d, proc.pid, codigo, min(limites.values()),
                                  token=dupla.token if dupla else None) if codigo
                      else cave.aplicar(d, proc.pid, limite=min(limites.values())))
            rodando = False
            try:
                log("instalado", backup=backup.name, por_quadro=bool(codigo))
                if item_casa:
                    from sonda_reencontro import ponto_chamada
                    codigo = dupla.instalar_mao(d, proc, codigo, log)
                    for entrada in (cave.CAVE+512, cave.CAVE+416, mq.CHAMADA):
                        for ativo in (True, False):
                            ponto_chamada(rsp, ativo, log, restaurado=entrada)
                if dupla:
                    dupla.armar(d, proc, codigo)
                if origem04:
                    from sonda_reencontro import ponto_chamada, retomar_janela
                    from medir_eventos_s05 import ler_pausa
                    import select
                    ponto_chamada(rsp, True, log)
                    rodando = True
                    retomar_janela(rsp, log, ultima_pausa)
                    espera = 25 if getattr(encontro, "paineis", None) else 8
                    exigir(select.select([rsp], [], [], espera)[0], "sem atualização do parceiro")
                    pc, _ = ler_pausa(rsp, log)
                    rodando = False
                    ponto_chamada(rsp, False, log)
                    exigir(int(pc,16) == mq.CHAMADA, "pausa fora da animação")
                    for ativo in (True, False):
                        ponto_chamada(rsp, ativo, log, delta=True)
                rodando = True
                rsp.sendall(b"$c#63")
                exigir(rsp.recv(1) == b"+", "resume")
                if dupla:
                    if encontro is None:
                        dupla.rodar(log)
                    else:
                        dupla.rodar(log, manter_leitura=leituras)
                else:
                    ensaiar(d, log, corte_ativo, codigo)
            except Exception as erro:
                log("falha_execucao", erro=repr(erro), frame=cave.u32(d, ep.FRAME))
                raise
            finally:
                if rodando:
                    try:
                        if encontro is not None and encontro.sair.is_set():
                            from sonda_reencontro import confirmar_pausa
                            ultima_pausa = confirmar_pausa(rsp, log, lambda: cave.u32(d, ep.FRAME))
                        elif menu:
                            rsp.sendall(b"\x03")
                            dupla.janela_menu.coleta.ler_pausa(rsp, log)
                        else:
                            rsp.sendall(b"\x03")
                            resposta = b""
                            while len(resposta) < 128:
                                parte = rsp.recv(128)
                                if not parte:
                                    break
                                resposta += parte
                                if b"$T" in resposta or b"$S" in resposta:
                                    break
                            log("pausa", resposta=resposta.hex())
                            exigir(b"$T" in resposta or b"$S" in resposta, "pausa nao confirmada")
                    except Exception as erro_pausa:
                        # Sem pausa conferida nao ha rollback seguro: os
                        # callbacks de restauracao recusam e a copia termina.
                        log("pausa_final_nao_confirmada", erro=repr(erro_pausa))
                        raise RuntimeError("pausa final nao confirmada; rollback nao declarado") from erro_pausa
                frame = cave.u32(d, ep.FRAME)
                time.sleep(.2)
                exigir(d.get_pid() == proc.pid and cave.u32(d, ep.FRAME) == frame, "PID ou pausa")
                rodando = False
                dados = json.loads(backup.read_text(encoding="utf-8"))
                exigir(dados["pid"] == proc.pid, "backup de outro PID")
                # A recuperação da região do item e a do monitor são operações
                # distintas: cada uma restaura e confirma a própria reserva.
                # Nenhuma falha mascara a outra; endereços sem confirmação são
                # registrados exatamente e o backup é preservado.
                pendencias = []
                if getattr(dupla, "troca", None):
                    try:
                        dupla.troca.restaurar()
                    except Exception as erro:
                        pendencias.append(f"mochila: {erro!r}")
                if item_casa and dupla.item_casa:
                    try:
                        dupla.item_casa.restaurar()
                    except Exception as erro:
                        pendencias.append(f"item: {erro!r}")
                try:
                    (mq.restaurar if codigo else cave.rollback)(d, backup)
                except Exception as erro:
                    pendencias.append(f"motion: {erro!r}")
                for r in dados["regioes"]:
                    try:
                        atual = d.read_bytes(r["endereco"], r["tamanho"])
                        exigir(hashlib.sha256(atual).hexdigest() == r["sha256"], "rollback divergente")
                    except Exception as erro:
                        pendencias.append(f"{r['endereco']:08X}+{r['tamanho']}: {erro!r}")
                if pendencias:
                    log("rollback_parcial", pendencias=pendencias)
                    raise RuntimeError("rollback nao confirmado: " + "; ".join(pendencias))
                log("rollback_ok", regioes=len(dados["regioes"]))
            if encontro is not None and encontro.sair.is_set():
                pilha.close()
                if getattr(encontro, "paineis", None):
                    encontro.menu_volta = dupla.janela_menu
                from item_reencontro import continuar_m
                reserva = nullcontext()
                if getattr(encontro, "paineis", None):
                    from ensaio_exterior import modo
                    import mao_movimento as mm
                    reserva = modo.reserva_rota_r(d, proc.pid, mm.BASE + mm.RESERVA_TAM, log)
                with reserva:
                    continuar_m(proc, d, dupla.leitura_area, rsp, dupla.pasta, encontro, dupla.lado, log, ultima_pausa)
    finally:
        try:
            if conexao is not None:
                if (d is not None and proc.poll() is None and d.get_pid() == proc.pid
                        and getattr(encontro, "def04", None)):
                    from travessia_m import restaurar_s04
                    restaurar_s04(d, proc, encontro, log)
            if d is not None:
                d.un_hook()
        finally:
            if proc.poll() is None:
                proc.terminate()
                proc.wait(timeout=10)
            else:
                log("saida_antecipada", pid=proc.pid, codigo=proc.returncode)
            if conexao is not None:
                conexao.close()
            log("fim", pid=proc.pid, estado_intacto=hashlib.sha256(estado.read_bytes()).hexdigest() == (S04 if origem04 else S05), s05_intacto=hashlib.sha256(jc.ESTADO.read_bytes()).hexdigest() == S05)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--ensaio-autorizado", action="store_true", required=True)
    parser.add_argument("--corte-ativo", action="store_true")
    parser.add_argument("--por-quadro", action="store_true")
    args = parser.parse_args()
    pasta = RAIZ / "00-comum/evidencias/t114b" / str(time.time_ns())
    pasta.mkdir(parents=True)
    print(pasta)
    with (pasta / "eventos.jsonl").open("x", encoding="utf-8") as arq:
        def log(tipo, **campos):
            if tipo not in ("amostra", "silencio"):
                print(tipo, campos, flush=True)
            print(json.dumps(dict(tipo=tipo, tempo=time.monotonic(), **campos)), file=arq, flush=True)
        with tempfile.TemporaryDirectory(prefix="t114b_udp_", ignore_cleanup_errors=True) as tmp:
            executar(Path(tmp), log, args.corte_ativo, mq.montar() if args.por_quadro else None)


if __name__ == "__main__":
    main()
