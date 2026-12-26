#!/usr/bin/env python3
"""Sessão runtime T114b (1 instância): cave de motion SEM depurador.

Sobe cópia temporária do perfil dolphin3/s05 (mesmo boot de jogar_casa),
instala a cave de motion ainda pausado, retoma, publica roteiro via
driver_motion_slot5 e coleta snaps dos slots 0/5. Encerra com rollback e
terminação da cópia. Evidências em evidencias/t114b/<sessao>/.

Uso: sessao_t114b_runtime1.py [--prefixo 0] (0 = roteiro [11,12,27,0]x3)
"""
from __future__ import annotations

import argparse
import json
import os
import shutil
import socket
import struct
import subprocess
import sys
import tempfile
import time
from pathlib import Path

AQUI = Path(__file__).resolve().parent
PONTE = AQUI.parents[2] / "02-implementacao" / "C-dolphin" / "ponte-real"
sys.path.insert(0, str(PONTE))
sys.path.insert(0, str(AQUI))
sys.path.insert(0, str(AQUI.parents[1] / "caves_hooks"))
sys.path.insert(0, str(AQUI.parents[1] / "core"))

import jogar_casa as jc  # noqa: E402
import instalar_motion_puppet as mot  # noqa: E402
import driver_motion_slot5 as drv  # noqa: E402
from conexao_segura import conectar  # noqa: E402

DOLPHIN = Path("E:/GAMES/Dolphin-x64/Dolphin.exe")
ROM = Path("E:/GAMES/Dolphin-x64/roms/RFF_USA.rvz")
POOL = {0: 0x804863D8, 5: mot.POOL5}
ROTEIRO = [11, 12, 27, 0] * 3
DURACAO = 2.0


def u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def f32(d, a):
    return struct.unpack(">f", d.read_bytes(a, 4))[0]


def snap(d):
    out = {}
    for s, pool in POOL.items():
        ator = u32(d, pool)
        root = u32(d, ator + 0x70) if ator else 0
        out[str(s)] = {
            "ator": ator,
            "prev": u32(d, ator + 0x100) if ator else None,
            "previous": u32(d, ator + 0x104) if ator else None,
            "root": root,
            "root48": u32(d, root + 0x48) if root else None,
            "fase": f32(d, root + 0x54) if root else None,
            "pos": struct.unpack(">fff", d.read_bytes(ator + 0x84, 12)) if ator else None,
        }
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--duracao", type=float, default=DURACAO)
    args = ap.parse_args()
    sessao = str(int(time.time() * 1000))
    pasta = jc.AQUI.parents[2] / "00-comum/evidencias/t114b" / sessao
    pasta.mkdir(parents=True, exist_ok=True)
    eventos = []
    tmp = Path(tempfile.mkdtemp(prefix="rfcoop_t114b_"))
    proc = None
    backup = None
    d = None
    try:
        jc.preparar(tmp, 0, False)
        gdb = jc.porta(socket.SOCK_STREAM)
        cmd = [str(DOLPHIN), "-u", str(tmp), "-e", str(ROM), "-s", str(jc.ESTADO)]
        for op in (f"General.GDBPort={gdb}", "Input.BackgroundInput=True",
                   "Interface.ConfirmStop=False", "Display.RenderWindowWidth=640",
                   "Display.RenderWindowHeight=480", "Display.RenderWindowXPos=60",
                   "Display.RenderWindowYPos=60"):
            cmd.extend(["-C", "Dolphin." + op])
        proc = subprocess.Popen(cmd)
        eventos.append({"tipo": "boot", "pid": proc.pid, "porta": gdb})
        frame = None
        limite = time.monotonic() + 65
        while proc.poll() is None and time.monotonic() < limite:
            time.sleep(.3)
            try:
                d = conectar(proc.pid)
            except RuntimeError:
                continue
            try:
                frame = mot.u32(d, 0x80570FF4)
                if frame != 1502348:
                    continue
                if (mot.u32(d, 0x805706E8) != 12 or d.read_bytes(0x8049912A, 1)[0] != 33
                        or mot.u32(d, 0x804863D8) != 0x929E48E0
                        or mot.u32(d, 0x929E48E0) != 0x803500D0
                        or mot.u32(d, 0x929E4950) != 0x929FC940
                        or mot.validar_puppet(d) != (0x929E8CE0, [])
                        or any(d.read_bytes(mot.AUX, mot.AUX_TAM))):
                    raise RuntimeError("estado s05 divergente")
                time.sleep(.3)
                if mot.u32(d, 0x80570FF4) != frame:
                    raise RuntimeError("emulacao nao pausada")
                # Mesmo caminho de jogar_casa.iniciar (conducao+pose antes do
                # resume — sem elas o jogo nao avanca de 1502350); a cave de
                # motion entra junto, ainda pausado.
                import instalar_conducao_puppet as cave
                cave.aplicar(d, proc.pid, cave.montar_cave(), modo="delta")
                import pose_casa
                pose_casa.instalar(d, proc.pid)
                backup = None if os.environ.get("RFCOOP_SEM_CAVE") else mot.aplicar(d, proc.pid, limite=128)
                eventos.append({"tipo": "cave_instalada", "backup": str(backup)})
                with socket.create_connection(("127.0.0.1", gdb), 3) as rsp:
                    rsp.sendall(b"$c#63")
                    assert rsp.recv(1) == b"+"
                break
            finally:
                if frame == 1502348 and backup:
                    pass
        else:
            raise RuntimeError("boot s05 nao atingiu o estado pausado")
        # aguarda avancar
        for _ in range(40):
            if mot.u32(d, 0x80570FF4) != frame:
                break
            time.sleep(.15)
        mailbox = drv.MailboxMotion(limite=128)
        seq = 0
        roteiro = [] if os.environ.get("RFCOOP_SEM_PUBLICAR") else ROTEIRO
        for k in roteiro:
            seq = mailbox.publicar(d, k)
            eventos.append({"tipo": "comando", "idx": k, "seq": seq,
                            "frame": mot.u32(d, 0x80570FF4)})
            fim = time.monotonic() + args.duracao
            while time.monotonic() < fim:
                eventos.append({"tipo": "snap", "frame": mot.u32(d, 0x80570FF4),
                                "data": snap(d)})
                time.sleep(.1)
        if not roteiro:
            fim = time.monotonic() + 6
            while time.monotonic() < fim:
                eventos.append({"tipo": "snap", "frame": mot.u32(d, 0x80570FF4),
                                "data": snap(d)})
                time.sleep(.25)
        mailbox.desativar(d)
        eventos.append({"tipo": "fim", "contador": mot.u32(d, mot.AUX + mot.MB + 0x10)})
        print("eventos:", len(eventos))
    finally:
        if d is not None and backup is not None:
            try:
                mot.rollback(d, backup)
                eventos.append({"tipo": "rollback_ok"})
            except Exception as e:  # noqa: BLE001
                eventos.append({"tipo": "rollback_erro", "erro": str(e)})
            d.un_hook()
        if proc is not None and proc.poll() is None:
            proc.terminate()
            proc.wait(timeout=10)
        if not os.environ.get("RFCOOP_KEEP"):
            shutil.rmtree(tmp, ignore_errors=True)
        else:
            eventos.append({"tipo": "mantido", "tmp": str(tmp)})
    (pasta / "eventos.jsonl").write_text(
        "".join(json.dumps(e) + "\n" for e in eventos), encoding="utf-8")
    print("SALVO:", pasta)


if __name__ == "__main__":
    main()
