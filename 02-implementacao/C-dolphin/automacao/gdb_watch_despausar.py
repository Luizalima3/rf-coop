"""Despausa o emulador via tecla P/F12 e espera o primeiro stop de breakpoint.

O truque: em vez de `c` com timeout longo, mandamos `c` (o stub GDB não
devolve resposta enquanto roda), depois soltamos o emulador com a tecla de
pause. Quando o breakpoint bate, o stub responde ao `c` — recv desbloqueia.
"""
import 01-engenharia-reversa/executavel/sys
import time

01-engenharia-reversa/executavel/sys.path.insert(0, r"C:\Users\JAN\rf coop\00-comum\ferramentas")
import gdb_comum
from dolphin_memory_engine import hook, un_hook, is_hooked, read_bytes

def read_u32(a):
    return int.from_bytes(read_bytes(a, 4), "big")

ADDR_PAUSA = 0x8048ACA8
VALOR_PAUSADO = 0


def assemba(c):
    return gdb_comum.cmd(c)


def disas_at(addr, n):
    """Retorna n instruções desassembladas a partir de addr (aproximação hex)."""
    raw = read_bytes(addr, n * 4)
    words = [int.from_bytes(raw[i * 4:i * 4 + 4], "big") for i in range(n)]
    return ["%08X: %08X" % (addr + i * 4, w) for i, w in enumerate(words)]


def main():
    hook()
    print("hooked:", is_hooked(), flush=True)
    print("pausa agora:", hex(read_u32(ADDR_PAUSA)), flush=True)

    # Espera o usuário/gestor despausar (byte 0). Timeout generoso.
    print("aguardando despausar (pausa==0)...", flush=True)
    for _ in range(300):
        if read_u32(ADDR_PAUSA) == 0:
            break
        time.sleep(0.2)
    else:
        print("timeout esperando despausa", flush=True)
        return

    print("despausado! setando breakpoints...", flush=True)
    con = gdb_comum.conectar()
    print("status:", gdb_comum.cmd("?")[:120], flush=True)

    breakpoints = {
        0x8007C164: "FUN_8007C164 entrada",
        0x800074E0: "código dehook",
    }
    for addr, nome in breakpoints.items():
        r = gdb_comum.cmd("Z0,%x,0" % addr)
        print("bp %08X (%s): %r" % (addr, nome, r), flush=True)

    # c em segundo plano: com o stub parado, `c` só responde quando o jogo
    # volta a rodar E o breakpoint bate. Mandamos e esperamos.
    print("enviando c (espera stop por breakpoint)...", flush=True)
    try:
        resp = gdb_comum.cmd("c")
        print("stop:", resp[:120], flush=True)
    except Exception as exc:
        print("sem stop: %s" % type(exc).__name__, flush=True)

    regs = gdb_comum.ler_regs()
    print("PC=%08X r3=%08X r4=%08X LR=%08X" % (
        regs[64] if len(regs) > 64 else 0, regs[3], regs[4], regs[8]), flush=True)

    for addr, nome in breakpoints.items():
        gdb_comum.cmd("z0,%x,0" % addr)
    gdb_comum.fechar()
    un_hook()


if __name__ == "__main__":
    main()
