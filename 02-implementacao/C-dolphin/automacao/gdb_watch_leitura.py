"""Watchpoint de LEITURA (Z3) — acha quem le a posicao do ator.

Uso: python gdb_watch_leitura.py <endereco_hex_sem_0x> [frames=60]
Ex.: python gdb_watch_leitura.py 804b9f14 60
"""
import re
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

01-engenharia-reversa/executavel/sys.path.insert(0, str(Path(__file__).resolve().parent))
from gdb_watch_compare import RSP, pc_do_stop, sp_do_stop, backtrace, FRAME_ADDR


def main():
    end = int(01-engenharia-reversa/executavel/sys.argv[1], 16)
    frames = int(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 60
    tipo = 01-engenharia-reversa/executavel/sys.argv[3] if len(01-engenharia-reversa/executavel/sys.argv) > 3 else "3"

    rsp = RSP()
    print("status:", rsp.enviar("?")[:120], flush=True)
    print("insert Z%s:" % tipo, rsp.enviar(f"Z{tipo},{end:x},4"), flush=True)

    ini = rsp.mem_word(FRAME_ADDR)
    print("frame inicial:", ini, flush=True)
    total = 0
    while True:
        try:
            parada = rsp.enviar("c")
        except Exception as exc:
            print("erro em c:", exc, flush=True)
            break
        total += 1
        pc = pc_do_stop(parada)
        sp = sp_do_stop(parada)
        regs = rsp.regs()
        # r3/r4 e LR do frame
        r3 = regs[3] if len(regs) > 3 else None
        r4 = regs[4] if len(regs) > 4 else None
        lr = regs[67] if len(regs) > 67 else None
        cadeia = backtrace(rsp, sp) if sp else []
        if total <= 15 or total % 20 == 0:
            print("#%d PC=%08X LR=%08X r3=%08X r4=%08X SP=%08X cadeia=%s"
                  % (total, pc or 0, lr or 0, r3 or 0, r4 or 0, sp or 0,
                     [hex(b) for _, b in cadeia]), flush=True)
        agora = rsp.mem_word(FRAME_ADDR)
        if agora - ini >= frames:
            break
        if total > 4000:
            print("limite de stops", flush=True)
            break
        rsp.enviar("s")

    print("frame final:", rsp.mem_word(FRAME_ADDR), flush=True)
    print("TOTAL: %d stops em ~%d frames (%.1f/frame)"
          % (total, frames, total / max(frames, 1)), flush=True)
    print("delete:", rsp.enviar(f"z{tipo},{end:x},4"), flush=True)
    rsp.fechar()


if __name__ == "__main__":
    main()
