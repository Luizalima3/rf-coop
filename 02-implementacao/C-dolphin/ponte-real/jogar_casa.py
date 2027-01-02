"""RF-Coop local para duas pessoas na casa de RUFEMV.s05 (Dolphin 2609b)."""
import argparse
import hashlib
import json
import math
import ensaio_casa as ensaio
from pathlib import Path
import re
import shutil
import socket
import struct
import subprocess
import sys
import tempfile
import time
import uuid

AQUI = Path(__file__).resolve().parent
MAX_TENTATIVAS_RECUPERACAO = 5


CODIGOS_TERMINAIS = {2, 3, 5, 6}   # inicializacao, identidade ou limpeza nao confirmada
CODIGO_SAIDA_CENA = 4           # encerramento esperado (mudanca de cena casa)


def fim_terminal(codigos_endpoints) -> bool:
    """Codigo terminal de qualquer endpoint: nunca relancar (sem loop)."""
    return any(c in CODIGOS_TERMINAIS for c in codigos_endpoints if c is not None)


def precisa_recuperar(codigos_endpoints, jogos_vivos, tentativas, limite=MAX_TENTATIVAS_RECUPERACAO):
    """Recupera so em CRASH com jogos vivos e tentativas restantes.

    Saida normal/tempo esgotado (0) e terminais {2,3,4} NAO relancam:
    4 = cena/mapa invalidos no modo casa; 2/3 = startup/identidade.
    Cena/identidade invalidas tambem sao barradas em neutralizar_e_revalidar.
    """
    if not jogos_vivos or tentativas >= limite:
        return False
    if fim_terminal(codigos_endpoints):
        return False
    mortos = [c for c in codigos_endpoints if c is not None]
    if any(c == CODIGO_SAIDA_CENA for c in mortos):
        return False          # saida de cena num lado: nao relancar o par
    if any(c == 0 for c in mortos):
        return False          # um lado encerrou normalmente: nao relancar o par
    return any(c != 0 for c in mortos)


def decidir_supervisao(codigos_endpoints, jogos_vivos, tentativas, restantes) -> str:
    """Decisao unica do laco de supervisao (testavel com processos falsos).

    "recuperar" | "encerrar_falha" | "encerrar_normal" | "continuar".
    Crash sem tentativas encerra por falha (nao gira ate o prazo); qualquer
    saida normal (0) impede relancamento.
    """
    if not jogos_vivos:
        return "encerrar"
    if fim_terminal(codigos_endpoints):
        return "encerrar_falha"
    if restantes <= 0:
        return "encerrar_normal"
    if precisa_recuperar(codigos_endpoints, True, tentativas):
        return "recuperar"
    mortos = [c for c in codigos_endpoints if c is not None]
    if any(c not in (None, 0, CODIGO_SAIDA_CENA) for c in mortos):
        return "encerrar_falha"   # crash concorrente prevalece sobre a saida de cena
    if any(c == CODIGO_SAIDA_CENA for c in codigos_endpoints):
        return "encerrar_normal"
    if any(c not in (None, 0, CODIGO_SAIDA_CENA) for c in mortos):
        return "encerrar_falha"   # crash concorrente prevalece sobre a saida de cena
    if mortos and len(mortos) == len(codigos_endpoints):
        return "encerrar_normal" if all(c == 0 for c in mortos) else "encerrar_falha"
    if any(c not in (None, 0) for c in mortos):
        return "encerrar_falha"
    return "continuar"


def segundos_restantes(prazo: float, agora: float | None = None) -> int:
    """Segundos restantes ate o prazo global, arredondados PARA CIMA.

    O endpoint so executa o laco com --segundos >= 1; truncar faria uma
    sessao de 1 s nascer com 0. O teto pode passar o prazo por <1 s, e o
    laco de supervisao encerra (prazo_expirado) e o finally termina os
    filhos - o prazo global continua sendo a autoridade.
    """
    total = prazo - (time.monotonic() if agora is None else agora)
    return max(0, math.ceil(total)) if total > 0 else 0


MAILBOX2_ENABLE = 0x80408240


PTR_PUPPET_ESPERADO = 0x929E8CE0


def neutralizar_e_revalidar(d, ptr_esperado=PTR_PUPPET_ESPERADO) -> bool:
    """Pos-queda abrupta: preflight SOMENTE-LEITURA, depois neutraliza e confere.

    Ordem obrigatoria (fail-closed):
    1. entry patchado + bytes da cave identicos aos montados (versao/assinatura);
    2. identidade completa do puppet (ptr esperado, sem motivos);
    3. assinaturas de pose, conducao e dispatcher antes de zerar as tres flags.
    Qualquer falha antes da escrita deixa a memoria intocada e recusa a
    recuperacao. O finally do endpoint pode nao rodar (SIGTERM), entao e o
    lancador quem neutraliza.
    """
    try:
        if cave.u32(d, cave.ENTRY) != cave._branch(cave.ENTRY, cave.CAVE):
            return False
        cave_bytes = cave.montar_cave()
        if bytes(d.read_bytes(cave.CAVE, len(cave_bytes))) != cave_bytes:
            return False
        ptr, motivos = cave.validar_puppet(d)
        if ptr != ptr_esperado or motivos:
            return False
        if cave.u32(d, 0x805706E8) != 12 or d.read_bytes(0x8049912A, 1)[0] != 33:
            return False
    except Exception:
        return False
    try:
        import endpoint_coop
        if not all(endpoint_coop.destinos_de_limpeza(d).values()):
            return False
        pose = endpoint_coop.pose_casa.pose
        d.write_bytes(pose.MB_ENABLE, bytes(4))
        d.write_bytes(cave.AUX + 0x110, struct.pack(">I", 0))
        d.write_bytes(MAILBOX2_ENABLE, struct.pack(">I", 0))
        if cave.u32(d, pose.MB_ENABLE) != 0 or cave.u32(d, cave.AUX + 0x110) != 0:
            return False
        if cave.u32(d, MAILBOX2_ENABLE) != 0:
            return False
        return True
    except Exception:
        return False


class JogosEncerradosRecuperacao(RuntimeError):
    """Um jogo encerrou durante a recuperacao: nao relancar para PID morto."""


class PrazoEsgotadoRecuperacao(RuntimeError):
    """O prazo global venceu durante a recuperacao: nao lancar nada."""


def lancar_dentro_do_prazo(prazo, lancar_fn, agora=None):
    """So chama lancar_fn se ainda resta tempo; senao levanta PrazoEsgotadoRecuperacao.

    A checagem acontece DEPOIS da neutralizacao (que pode demorar), nao apenas
    no inicio do laco de supervisao.
    """
    restantes = segundos_restantes(prazo, agora)
    if restantes <= 0:
        raise PrazoEsgotadoRecuperacao("prazo global expirado durante a recuperacao")
    return lancar_fn(restantes)


def neutralizar_alvos(jogos, conectar_fn=None) -> bool:
    """Neutraliza CADA alvo independentemente e agrega as falhas.

    Um alvo que falha nao impede neutralizar o outro (reduz a superficie
    ativa), mas o resultado agregado e False e NADA e relancado. Cada alvo
    passa pelo mesmo preflight somente-leitura antes de qualquer escrita.
    """
    conectar_fn = conectar_fn or conectar
    ok = True
    for jogo in jogos:
        try:
            d = conectar_fn(jogo.pid)
        except Exception:
            ok = False
            continue
        try:
            if not neutralizar_e_revalidar(d):
                ok = False
        except Exception:
            ok = False
        finally:
            try:
                d.un_hook()
            except Exception:
                pass
    return ok


def tentar_recuperar(atual, tentativas, neutralizar, lancar):
    """Termina o par, neutraliza/revalida e so entao relanca com sessao nova."""
    for f in atual:
        if f.poll() is None:
            f.terminate()
            f.wait(timeout=10)
    if not neutralizar():
        return atual, tentativas, False
    return lancar(), tentativas + 1, True


def lancar_par_endpoints(jogos, portas, pares, pasta, sessao, segundos, stdout=None, *, raizes=None, travessia=False):
    """Sobe os dois endpoints com a MESMA sessao (renovacao coordenada)."""
    procs = []
    for j, jogo in enumerate(jogos):
        cmd = [sys.executable, str(AQUI / "endpoint_coop.py"), "--pid", str(jogo.pid),
               "--jogador", str(j), "--slot", "0", "--sem-correlacao", "--conducao",
               "--casa", "--bind", "127.0.0.1", "--peer", "127.0.0.1",
               "--port", str(portas[j]), "--peer-port", str(pares[j]),
               "--sessao-id", sessao, "--hz", "60", "--segundos", str(segundos),
               "--max-idade-ms", "350"]
        if travessia:
            cmd.append("--ate-porta")
        if raizes is not None:
            cmd.extend(["--raiz-exterior", hex(raizes[j])])
        cmd.extend(["--saida", str(pasta / f"movimento_{j}.jsonl")])
        try:
            procs.append(subprocess.Popen(cmd, stdout=stdout))
        except Exception:
            # Falha parcial: o irmao ja subiu nao pode ficar orfao.
            for proc in procs:
                proc.terminate()
                proc.wait(timeout=10)
            raise
    return procs
def supervisionar(jogos, atual, tentativas, prazo_global, *, neutralizar_todos,
                  lancar, observar, dormir=time.sleep, relogio=time.monotonic):
    """Laco real de supervisao (main e testes usam ESTA funcao).

    Retorna (atual, tentativas, encerrado_por_falha, prazo_expirado).
    """
    encerrado_por_falha = False
    prazo_expirado = False
    while all(j.poll() is None for j in jogos):
        acao = decidir_supervisao(
            [f.poll() for f in atual], True, tentativas,
            segundos_restantes(prazo_global, relogio()))
        if acao == "encerrar_falha":
            print("Endpoint com falha/terminal sem recuperacao "
                  "possivel; encerrando a sessao.", flush=True)
            encerrado_por_falha = True
            break
        if acao == "encerrar_normal":
            prazo_expirado = segundos_restantes(prazo_global, relogio()) <= 0
            break
        if acao == "recuperar":
            print("Endpoint encerrado; neutralizando e reiniciando o par "
                  "com nova sessao "
                  f"(tentativa {tentativas + 1}/{MAX_TENTATIVAS_RECUPERACAO}).", flush=True)
            def lancar_seguro():
                # revalidacao IMEDIATA antes de lancar: jogos vivos e prazo.
                # terminar/neutralizar pode levar tempo e um jogo pode ter
                # encerrado nesse intervalo - nunca lancar para PID morto.
                if any(j.poll() is not None for j in jogos):
                    raise JogosEncerradosRecuperacao(
                        "jogo encerrado durante a recuperacao")
                if segundos_restantes(prazo_global, relogio()) <= 0:
                    raise PrazoEsgotadoRecuperacao(
                        "prazo global expirado durante a recuperacao")
                return lancar()

            try:
                atual, tentativas, recuperou = tentar_recuperar(
                    atual, tentativas, neutralizar_todos, lancar_seguro)
            except JogosEncerradosRecuperacao:
                break          # jogador fechou o jogo: sessao encerra, sem relancar
            except PrazoEsgotadoRecuperacao:
                prazo_expirado = True
                break
            if not recuperou:
                print("Recuperacao recusada (neutralizacao/revalidacao falhou "
                      "ou limite de tentativas). Encerrando sem relancar.", flush=True)
                encerrado_por_falha = True
                break
            observar(reset=True)   # anterior=None no chamador: reemite o status
            continue
        observar()
        dormir(.5)
    return atual, tentativas, encerrado_por_falha, prazo_expirado

PERFIL = Path(r"C:\Users\JAN\AppData\Roaming\Dolphin Emulator")
ESTADO = PERFIL / "StateSaves" / "RUFEMV.s05"
sys.path.insert(0, str(AQUI.parents[2] / "00-comum/ferramentas/caves_hooks"))
import instalar_conducao_puppet as cave
from conexao_segura import conectar


def controles(j, teste):
    teclas = ("UP DOWN LEFT RIGHT" if j == 0 else "I K J L").split()
    if teste:
        periodo, amplitude = [(1.6, 0.31), (2.2, 0.35)][j]
        onda = f"sin(6.283185*timer({periodo}))*{amplitude}"
        teclas[2:] = [f"clamp(-{onda},0,1)", f"clamp({onda},0,1)"]
    return dict(zip(("Up", "Down", "Left", "Right"), teclas))


def geometria(j):
    """Geometria Qt 3.0 no monitor principal, duas janelas de 640 x 480."""
    x, y = 12 + j * 658, 80
    ret = (x, y, x+639, y+479)
    dados = struct.pack(">IHH4i4iiBBi4i", 0x01D9D0CB, 3, 0, x, y-31,
                        x+639, y+479, *ret, 0, 0, 0, 1920, *ret)
    return "@ByteArray(" + "".join(f"\\x{v:02x}" for v in dados) + ")"


def preparar(dest, j, teste, *, comandos=None):
    for pasta in ("Config", "GameSettings", "GC"):
        shutil.copytree(PERFIL / pasta, dest / pasta)
    cfg = dest / "Config"
    qt = cfg / "Qt.ini"
    texto = qt.read_text(encoding="utf-8-sig")
    texto = re.sub(r"(?mi)(^\[renderwidget\]\ngeometry=).*",
                   lambda m: m[1] + geometria(j), texto)
    qt.write_text(texto, encoding="utf8")
    for arquivo, prefixo in [("WiimoteNew.ini", "Nunchuk/Stick"), ("GCPadNew.ini", "Main Stick")]:
        p = cfg / arquivo
        s = p.read_text(encoding="utf-8-sig")
        s = re.sub("^Device = .*$", "Device = DInput/0/Keyboard Mouse",
                   s, count=1, flags=re.M)
        for lado, tecla in (comandos or controles(j, teste)).items():
            chave = f"{prefixo}/{lado}"
            s, n = re.subn("^" + re.escape(chave) + " = .*$", chave + " = " + tecla,
                           s, count=1, flags=re.M)
            if not n:
                raise RuntimeError("Controle ausente: " + chave)
        # Evita acionar botoes do outro jogador com as teclas de movimento.
        s = re.sub(r"^((?:Buttons|C-Stick|Nunchuk/Buttons|D-Pad|Triggers)/[^=\n]+ = ).*$",
                   lambda m: m[1], s, flags=re.M)
        p.write_text(s, encoding="utf-8")


def porta(tipo):
    with socket.socket(socket.AF_INET, tipo) as sock:
        sock.bind(("127.0.0.1", 0))
        return sock.getsockname()[1]


def iniciar(args, pasta, j, processos, *, comandos=None):
    preparar(pasta, j, args.teste, comandos=comandos)
    gdb = porta(socket.SOCK_STREAM)
    cmd = [str(args.dolphin), "-u", str(pasta), "-e", str(args.rom), "-s", str(ESTADO)]
    for op in (f"General.GDBPort={gdb}", "Input.BackgroundInput=True",
               "Interface.ConfirmStop=False", "Display.RenderWindowWidth=640",
               "Display.RenderWindowHeight=480", f"Display.RenderWindowXPos={j*650}",
               "Display.RenderWindowYPos=60"):
        cmd.extend(["-C", "Dolphin." + op])
    proc = subprocess.Popen(cmd)
    processos.append(proc)
    limite = time.monotonic() + 65
    while proc.poll() is None and time.monotonic() < limite:
        time.sleep(.3)
        try:
            d = conectar(proc.pid)
        except RuntimeError:
            continue
        try:
            frame = cave.u32(d, 0x80570FF4)
            if frame != 1502348:
                continue
            if (cave.u32(d, 0x805706E8) != 12 or d.read_bytes(0x8049912A, 1)[0] != 33
                    or cave.u32(d, 0x804863D8) != 0x929E48E0
                    or cave.u32(d, 0x929E48E0) != 0x803500D0
                    or cave.u32(d, 0x929E4950) != 0x929FC940
                    or cave.validar_puppet(d) != (0x929E8CE0, [])
                    or any(d.read_bytes(cave.AUX, cave.AUX_TAM))
                    or any(d.read_bytes(cave.CAVE, cave.CAVE_TAM))):
                raise RuntimeError("Estado s05 divergente")
            time.sleep(.3)
            if cave.u32(d, 0x80570FF4) != frame:
                raise RuntimeError("Emulacao nao pausada")
            listeners = subprocess.check_output(["netstat.exe", "-ano", "-p", "tcp"],
                                                text=True, errors="replace")
            donos = [l.split()[-1] for l in listeners.splitlines()
                     if len(l.split()) == 5 and l.split()[1].endswith(f":{gdb}")
                     and l.split()[2].endswith(":0")]
            if donos != [str(proc.pid)]:
                raise RuntimeError("Porta do depurador nao exclusiva")
            if not cave.verificar(d)["entry_original"]:
                raise RuntimeError("Entrada alterada")
            cave.aplicar(d, proc.pid, cave.montar_cave(), modo="delta")
            import pose_casa
            pose_casa.instalar(d, proc.pid)
            with socket.create_connection(("127.0.0.1", gdb), 3) as rsp:
                rsp.sendall(b"$c#63")
                if rsp.recv(1) != b"+":
                    raise RuntimeError("Depurador nao confirmou")
                time.sleep(.6)
            for _ in range(40):
                if cave.u32(d, 0x80570FF4) != frame:
                    return proc
                time.sleep(.15)
            raise RuntimeError("O jogo nao avancou")
        finally:
            d.un_hook()
    raise RuntimeError("Nao carregou o estado s05 original pausado")


def estado_lado(r):
    if not r:
        return "carregando"
    if not r["identidade_ok"]:
        return "ator indisponivel"
    if r["motivo"] != "ok" or not r["pose_ativa"] or not r["pos_remota"]:
        return "aguardando sincronizacao"
    x, _, z = r["real_84"]
    rx, _, rz = r["pos_remota"]
    if math.hypot(x - rx - r["offset_x"], z - rz) > 25:
        return "aproximando"
    return "pronto"


def ultima_amostra(caminho):
    # O endpoint pode estar escrevendo a ultima linha. Nao releia o arquivo inteiro.
    try:
        with caminho.open("rb") as f:
            fim = f.seek(0, 2)
            f.seek(max(0, fim - 16384))
            completas = f.read().split(b"\n")[:-1]
            return json.loads(completas[-1]) if completas else None
    except (OSError, ValueError):
        return None


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--teste", action="store_true", help="analogicos automaticos por 32 s com corte UDP")
    p.add_argument("--dolphin", type=Path, default=Path("E:/GAMES/Dolphin-x64/Dolphin.exe"))
    p.add_argument("--rom", type=Path, default=Path("E:/GAMES/Dolphin-x64/roms/RFF_USA.rvz"))
    p.add_argument("--segundos", type=int, default=3600)
    args = p.parse_args()
    if args.segundos < 1:
        p.error("Duracao invalida")
    for path in (args.dolphin, args.rom, ESTADO):
        if not path.is_file():
            p.error(f"Arquivo ausente: {path}")
    if hashlib.sha256(ESTADO.read_bytes()).hexdigest() != "7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954":
        p.error("O s05 foi alterado. Use o estado original da casa.")
    sessao = uuid.uuid4().hex
    filhos = []
    relay = None
    if args.teste:
        antes = ensaio.hashes(PERFIL.parent)
    with tempfile.TemporaryDirectory(prefix="rfcoop_casa_", ignore_cleanup_errors=True) as tmp:
        try:
            print("RF-Coop | Casa | P1 setas | P2 I J K L | Aguarde as duas janelas.", flush=True)
            jogos = [iniciar(args, Path(tmp) / str(j), j, filhos) for j in range(2)]
            portas = [porta(socket.SOCK_DGRAM), porta(socket.SOCK_DGRAM)]
            while portas[0] == portas[1]:
                portas[1] = porta(socket.SOCK_DGRAM)
            pares = portas[::-1]
            pasta = Path(tmp)
            if args.teste:
                pasta = AQUI.parents[2] / "00-comum/evidencias/ponte" / ("casa_" + sessao[:12])
                pasta.mkdir(parents=True)
                relay = ensaio.Relay(portas)
                pares = relay.iniciar()
            prazo_global = time.monotonic() + (
                ensaio.DURACAO if args.teste else args.segundos)
            atual = lancar_par_endpoints(
                jogos, portas, pares, pasta, sessao,
                ensaio.DURACAO if args.teste else segundos_restantes(prazo_global),
                stdout=None if args.teste else subprocess.DEVNULL)
            filhos.extend(atual)
            print("P1 usa as setas. P2 usa I (cima), J (esquerda), K (baixo), L (direita).")
            print("Aguarde a aproximacao. Fique na casa. Feche um jogo para encerrar.", flush=True)
            anterior = None
            tentativas = 0
            encerrado_por_falha = False
            prazo_expirado = False

            def neutralizar_todos():
                return neutralizar_alvos(jogos)

            if args.teste:
                while all(j.poll() is None for j in jogos) \
                        and all(f.poll() is None for f in atual):
                    time.sleep(.5)
            else:
                def lancar_par():
                    nova_sessao = uuid.uuid4().hex

                    def _spawn(restantes):
                        novos = lancar_par_endpoints(
                            jogos, portas, pares, pasta, nova_sessao, restantes,
                            stdout=subprocess.DEVNULL)
                        filhos.extend(novos)
                        return novos

                    return lancar_dentro_do_prazo(prazo_global, _spawn)

                def observar(reset=False):
                    nonlocal anterior
                    if reset:
                        anterior = None
                        return
                    estados = tuple(estado_lado(ultima_amostra(pasta / f"movimento_{j}.jsonl"))
                                    for j in range(2))
                    if estados != anterior:
                        print(f"P1 {estados[0]}  |  P2 {estados[1]}", flush=True)
                        anterior = estados

                atual, tentativas, encerrado_por_falha, prazo_expirado = supervisionar(
                    jogos, atual, tentativas, prazo_global,
                    neutralizar_todos=neutralizar_todos, lancar=lancar_par,
                    observar=observar)
            if prazo_expirado:
                return 0
            if not encerrado_por_falha and all(j.poll() is None for j in jogos) \
                    and any(f.poll() == 0 for f in atual):
                for f in atual:
                    f.wait(timeout=5)
            if encerrado_por_falha or (all(j.poll() is None for j in jogos) and any(
                    f.poll() not in (0, None) for f in atual)):
                print("Sessao interrompida. Confira o estado da casa e as portas locais.")
                return 1
            if args.teste:
                if any(f.poll() != 0 for f in atual):
                    return 1
                relay.fechar()
                return int(not ensaio.avaliar(pasta, relay, antes, ensaio.hashes(PERFIL.parent)))
            return 0
        finally:
            if relay is not None:
                relay.fechar()
            # Somente os processos iniciados aqui, com perfis descartaveis.
            for f in reversed(filhos):
                if f.poll() is None:
                    f.terminate()
                    f.wait(timeout=10)


if __name__ == "__main__":
    codigo = 1
    try:
        codigo = main()
    finally:
        if "--teste" in sys.argv:
            print("RESULT:", "PASS" if codigo == 0 else "FAIL")
    raise SystemExit(codigo)
