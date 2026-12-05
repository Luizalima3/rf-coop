"""Sessao completa em UM unico processo: relanca o Dolphin, mantem a
conexao GDB viva (o stub aceita UMA conexao por sessao do emulador) e
roda o watchpoint de leitura (Z3) em 0x804B9F14.

Passos:
1. taskkill Dolphin.exe; relanca com -d -s save_teste.
2. Espera o frame counter chegar ao valor do state.
3. DME: injeta os 2 hooks do mod (caves+branches), zera mailboxes.
4. GDB: conecta e NAO desconecta ( mantem o socket aberto).
5. Watchpoint Z3 no endereco pedido; coleta PC/LR/r3/r4 por N frames.
6. Resume (c) e encerra deixando o Dolphin rodando.
"""
import os
import re
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

01-engenharia-reversa/executavel/sys.path.insert(0, str(Path(__file__).resolve().parent))
os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme  # noqa: E402
import gdb_watch_compare as gwc  # noqa: E402

PROJ = (r"E:\GAMES\mod\C-Game-Modding-Utility-master"
        r"\C-Game-Modding-Utility-master\projects\rfcoop"
        r"\.config\output\bin_files")
CAVE1, HOOK1 = 0x80408000, 0x8003CE20
CAVE2, HOOK2 = 0x80408A00, 0x800F35E8
MBS = (0x80408200, 0x80408220, 0x80408240)
EXE = r"E:\GAMES\Dolphin-x64\Dolphin.exe"
USER = r"C:\Users\JAN\rf coop\dolphin1"
ROM = r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
SAVE = (Path(os.environ.get("LOCALAPPDATA", str(Path.home())))
        / "RFCoopTest" / "02-implementacao/C-dolphin/saves/save snowstyletavern.sav")


def branch_to(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def main():
    end = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x804B9F14
    frames = int(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 60

    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin.exe",
                          "/NH"], capture_output=True, text=True).stdout
    for line in out.splitlines():
        p = line.split()
        if len(p) >= 2 and p[0] == "Dolphin.exe":
            subprocess.run(["taskkill", "/PID", p[1], "/F"],
                           capture_output=True)
            print("encerrei Dolphin pid", p[1], flush=True)
    time.sleep(3)
    subprocess.Popen([EXE, "-u", USER, "-d", "-s", str(SAVE), ROM])
    print("Dolphin relancado", flush=True)

    # espera DME + state
    t0 = time.time()
    while time.time() - t0 < 120:
        try:
            dme.hook()
            if dme.is_hooked():
                break
        except Exception:
            pass
        time.sleep(0.3)
    else:
        print("DME falhou")
        return 1
    t0 = time.time()
    while time.time() - t0 < 120:
        if u32(0x80570FF4) >= 14671:
            break
        time.sleep(0.3)
    else:
        print("state nao carregou (frame)")
        return 1
    print("state carregado; frame %d" % u32(0x80570FF4), flush=True)

    # hooks
    for mb in MBS:
        dme.write_bytes(mb, b"\x00" * 0x40)
    dme.write_bytes(CAVE1, open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_hook.bin"), "rb").read())
    dme.write_bytes(CAVE2, open(os.path.join(PROJ, "02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin"),
                                "rb").read())
    dme.write_bytes(HOOK1, branch_to(HOOK1, CAVE1))
    dme.write_bytes(HOOK2, branch_to(HOOK2, CAVE2))
    print("hooks:", dme.read_bytes(HOOK1, 4).hex(),
          dme.read_bytes(HOOK2, 4).hex(), flush=True)

    # GDB: conecta e mantem
    rsp = gwc.RSP()
    print("gdb status:", rsp.enviar("?")[:120], flush=True)
    print("insert Z3:", rsp.enviar(f"Z3,{end:x},4"), flush=True)

    ini = rsp.mem_word(gwc.FRAME_ADDR)
    total = 0
    pcs = {}
    while True:
        try:
            parada = rsp.enviar("c")
        except Exception as exc:
            print("erro c:", exc, flush=True)
            break
        total += 1
        pc = gwc.pc_do_stop(parada)
        sp = gwc.sp_do_stop(parada)
        regs = rsp.regs()
        lr = regs[67] if len(regs) > 67 else 0
        r3 = regs[3] if len(regs) > 3 else 0
        r4 = regs[4] if len(regs) > 4 else 0
        pcs.setdefault((pc, lr), 0)
        pcs[(pc, lr)] += 1
        if total <= 12:
            cadeia = gwc.backtrace(rsp, sp) if sp else []
            print("#%d PC=%08X LR=%08X r3=%08X r4=%08X cadeia=%s"
                  % (total, pc or 0, lr, r3, r4,
                     [hex(b) for _, b in cadeia]), flush=True)
        agora = rsp.mem_word(gwc.FRAME_ADDR)
        if agora - ini >= frames or total > 3000:
            break
        rsp.enviar("s")

    rsp.enviar(f"z3,{end:x},4")
    # resume sem fechar o socket (stub fica preso nessa conexao, tudo bem)
    try:
        rsp.enviar("c")
    except Exception:
        pass
    print("\nRESUMO: %d stops em %d frames" % (total, frames), flush=True)
    for (pc, lr), n in sorted(pcs.items(), key=lambda kv: -kv[1]):
        print("  PC=%08X LR=%08X x%d" % (pc, lr, n), flush=True)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
