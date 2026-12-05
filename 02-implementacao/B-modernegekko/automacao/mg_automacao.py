"""Cliente da automacao por arquivos do ModernGekko (00-comum/docs/automacao.md).

Uso como modulo:
    import mg_automacao as mg
    mg.launch(profile_dir)      # lanca o runner
    mg.boot_to_gameplay()       # sequencia validada ate a igreja
    mg.cmd("read_memory", address=..., size=..., path=...)
    mg.cmd("write_memory", address=..., data="00 00 ...")
    mg.cmd("screenshot", path=...)
    mg.cmd("stop")

Protocolo: arquivo chave=valor escrito em staging/ e movido
atomicamente para commands/; espera aparecer em processed/ ou failed/.
status.txt deve ser consultado para estado do runner.
"""
import os
import shutil
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

RUN = Path(r"C:\Users\JAN\.copilot\session-state\86067e19-7a6e-4092-acf5-352b0455dcf5"
           r"\files\rf-recomp-poc\ModernGekko\build-poc\moderngekko-run.exe")
GAME = r"E:\GAMES\Dolphin-x64\roms"           # pasta dos roms (nao usada; o port usa --game)
GAME_ROOT = None                               # definido em launch()
PROC = None
AUTO = None                                    # pasta de automacao da sessao atual


# ---------------------------------------------------------------- utils

def _parse_status():
    d = {}
    p = Path(AUTO) / "status.txt"
    if p.is_file():
        for line in p.read_text(encoding="utf-8", errors="replace").splitlines():
            if "=" in line:
                k, v = line.split("=", 1)
                d[k.strip()] = v.strip()
    return d


def status(key=None):
    d = _parse_status()
    return d if key is None else d.get(key)


def wait_state(states, timeout=120):
    fim = time.time() + timeout
    while time.time() < fim:
        s = status()
        if s.get("state") in states:
            return s
        time.sleep(0.5)
    raise TimeoutError("runner nao chegou a %s; status=%s" % (states, status()))


def cmd(name, wait=True, timeout=180, **fields):
    """Envia um comando e (por padrao) espera processed/failed."""
    if AUTO is None:
        raise RuntimeError("launch() primeiro")
    lines = ["command=%s" % name]
    for k, v in fields.items():
        lines.append("%s=%s" % (k, v))
    body = "\n".join(lines) + "\n"
    n = next_i()
    staging = Path(AUTO) / "staging" / ("%05d-%s.txt" % (n, name))
    staging.parent.mkdir(parents=True, exist_ok=True)
    staging.write_text(body, encoding="ascii")
    dest = Path(AUTO) / "commands" / staging.name
    shutil.move(str(staging), str(dest))
    if not wait:
        return dest
    fim = time.time() + timeout
    while time.time() < fim:
        if (Path(AUTO) / "processed" / staging.name).is_file():
            return "processed"
        if (Path(AUTO) / "failed" / staging.name).is_file():
            body_f = (Path(AUTO) / "failed" / staging.name).read_text(
                encoding="utf-8", errors="replace")
            return "failed: " + body_f[:200]
        time.sleep(0.2)
    return "timeout esperando %s" % staging.name


_next = [0]


def next_i():
    _next[0] += 1
    return _next[0]


# ---------------------------------------------------------------- sessao

def launch(profile, module=None, extra_args=None, novo_processo=True):
    """profile: pasta user-dir isolada. Cria automacao dentro dela."""
    global PROC, AUTO
    if PROC and not novo_processo:
        return None
    module = module or (Path(profile).parent / "module.dll")
    if not Path(module).is_file():
        module = Path(__file__).resolve().parents[1] / "port" / "binarios" / "gRUFEMV_recomp.dll"
    AUTO = Path(profile) / "automation"
    for sub in ("commands", "staging", "processed", "failed", "memory",
                "screenshots"):
        (AUTO / sub).mkdir(parents=True, exist_ok=True)
    args = [str(RUN),
            "--game", GAME_ROOT or default_game_root(),
            "--module", str(module),
            "--user-dir", str(profile),
            "--automation-dir", str(AUTO),
            "--graphics", "Vulkan",
            "--mute",
            "--no-mods"]
    if extra_args:
        args += list(extra_args)
    PROC = subprocess.Popen(args, stdout=subprocess.PIPE,
                            stderr=subprocess.STDOUT)
    return args


def default_game_root():
    # jogo extraido usado nas sessoes anteriores (2.2 GB, 01-engenharia-reversa/executavel/sys/main.dol OK)
    for cand in [
        r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master"
        r"\projects\rfcoop\.config\game_files\NTSC-U",
    ]:
        if Path(cand, "01-engenharia-reversa/executavel/sys", "main.dol").is_file():
            return cand
    raise RuntimeError("raiz do jogo extraido nao encontrada (01-engenharia-reversa/executavel/sys/main.dol)")


def stop():
    try:
        cmd("stop")
    except Exception:
        pass
    if PROC:
        try:
            PROC.terminate()
        except Exception:
            pass
        PROC = None


# ------------------------------------------------- sequencia ate gameplay

def boot_to_gameplay():
    """Sequencia validada de 02-implementacao/B-modernegekko/automacao/perfis-teste (comandos 002..061)."""
    wait_state({"running"}, timeout=180)
    # tela de seguranca
    cmd("pad_frames", frames=1, wii_a=1)
    cmd("pad_frames", frames=600)
    # nome: Plus confirma
    cmd("pad_frames", frames=1, wii_plus=1)
    cmd("pad_frames", frames=180)
    # avancar dialogos (a cada ~90 frames) ate o gameplay: esperado ate
    # ~14x pela sessao anterior; verificamos posicao para decidir
    for i in range(16):
        cmd("pad_frames", frames=1, wii_a=1)
        cmd("pad_frames", frames=90)
    return True


def gameplay_pronto():
    """True se a posicao do ator (0x804B9F14) existe e o frame anda."""
    out = AUTO / "memory" / "probe-pos.bin"
    f1 = read_u32(0x80570FF4)
    r = cmd("read_memory", address=0x804B9F14, size=12,
            path="memory/probe-pos.bin")
    if r != "processed":
        return False
    import struct
    d = out.read_bytes()
    x, y, z = struct.unpack(">fff", d)
    f2 = read_u32(0x80570FF4)
    print("probe pos=(%.2f, %.2f, %.2f) frame %d -> %d" % (x, y, z, f1, f2))
    return (x, y, z) != (0.0, 0.0, 0.0) and f2 > f1


def read_u32(addr):
    out = AUTO / "memory" / "u32.bin"
    r = cmd("read_memory", address=addr, size=4, path="memory/u32.bin")
    if r != "processed":
        raise RuntimeError("read %08x: %s" % (addr, r))
    import struct
    return struct.unpack(">I", out.read_bytes())[0]
