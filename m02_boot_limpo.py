"""M02 — Boot limpo do canal 1 (read-only).
Objetivo: verificar se o canal 1 (0x803C0880) inicializa quando o Dolphin
boota o disco SEM savestate (boot limpo), com apenas um Wiimote emulado
no slot 2. NÃO escreve na RAM.

Uso:
  python m02_boot_limpo.py --start       # abre Dolphin boot limpo e monitora 120s
  python m02_boot_limpo.py --monitor     # monitora Dolphin já aberto por 60s
"""
import os
import sys
import struct
import time
import subprocess

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"

CH0 = 0x803BFF2C
CH1 = 0x803C0880
FRAME = 0x80570FF4
DOLPHIN = r"E:\GAMES\Dolphin-x64\Dolphin.exe"
PERFIL  = r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\perfis\dolphin1"
ROM     = r"E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz"
LOG     = os.path.join(os.path.dirname(__file__), "m02_boot_limpo_log.txt")


def conectar():
    import dolphin_memory_engine as dme
    for i in range(20):
        try:
            dme.hook()
            if dme.is_hooked():
                return dme
        except Exception:
            pass
        time.sleep(2)
    return None


def estado(dme):
    def f(a): return struct.unpack('>f', dme.read_bytes(a, 4))[0]
    def s32(a): return struct.unpack('>i', dme.read_bytes(a, 4))[0]
    def s8(a): return struct.unpack('>b', dme.read_bytes(a, 1))[0]
    def u16(a): return struct.unpack('>H', dme.read_bytes(a, 2))[0]
    def u32(a): return struct.unpack('>I', dme.read_bytes(a, 4))[0]
    return {
        "frame": u32(FRAME),
        "ch1": dict(dev=s8(CH1+0xFC), err=s32(CH1+0x104),
                    x=f(CH1+0x58), y=f(CH1+0x5C), btn=u16(CH1+0x2C)),
        "ch0": dict(dev=s8(CH0+0xFC), err=s32(CH0+0x104),
                    x=f(CH0+0x58), y=f(CH0+0x5C)),
    }


def monitorar(dme, dur, saida):
    with open(saida, "w", encoding="utf-8") as log:
        log.write("t;frame;ch1_dev;ch1_err;ch1_x;ch1_y;ch1_btn;ch0_dev;ch0_err;ch0_x;ch0_y\n")
        mudou = False
        t0 = time.time()
        ultimo = None
        n = 0
        while time.time() - t0 < dur:
            e = estado(dme)
            c1 = e["ch1"]; c0 = e["ch0"]
            linha = ("{:x};{:d};{:d};{:.4f};{:.4f};{:04X};{:d};{:d};{:.4f};{:.4f}".format(
                e["frame"],
                c1["dev"], c1["err"], c1["x"], c1["y"], c1["btn"],
                c0["dev"], c0["err"], c0["x"], c0["y"],
            ))
            log.write(linha + "\n")
            key = (e["ch1"]["dev"], e["ch1"]["err"], round(e["ch1"]["x"],3),
                   round(e["ch1"]["y"],3), e["ch1"]["btn"])
            if key != ultimo:
                print("[%6.1fs] CH1 dev=%d err=%d X=%.4f Y=%.4f btn=0x%04X | frame=%x"
                      % (time.time()-t0, e["ch1"]["dev"], e["ch1"]["err"],
                         e["ch1"]["x"], e["ch1"]["y"], e["ch1"]["btn"], e["frame"]))
                if ultimo is not None and key[:3] != ultimo[:3]:
                    mudou = True
                ultimo = key
            n += 1
            time.sleep(0.25)
        print("\nTotal %d amostras em %ds" % (n, dur))
        print("CH1 apresentou mudanca de estado: %s" % ("SIM" if mudou else "NAO"))
        return mudou


def boot_limpo():
    """Abre Dolphin SEM savestate (boot do disco) e monitora 120 s."""
    # matar Dolphin anterior
    subprocess.run(["taskkill", "/F", "/IM", "Dolphin.exe"], capture_output=True)
    time.sleep(3)
    # boot limpo (sem -s)
    subprocess.Popen([DOLPHIN, "-u", PERFIL, "-b", ROM],
                     creationflags=0x00000008)
    print("Aguardando 50 s (boot do disco)...")
    time.sleep(50)
    dme = conectar()
    if not dme:
        print("ERRO: hook falhou"); return 1
    print("Conectado. Monitorando 120 s do boot limpo...")
    mudou = monitorar(dme, 120, LOG)
    print("RESULTADO M02 BOOT LIMPO: %s" % ("CH1 inicializou" if mudou else "CH1 permaneceu vazio"))
    return 0 if mudou else 2


def so_monitorar():
    dme = conectar()
    if not dme:
        print("ERRO: hook falhou"); return 1
    print("Monitorando Dolphin já aberto por 60 s...")
    mudou = monitorar(dme, 60, LOG)
    return 0 if mudou else 2


if __name__ == "__main__":
    if "--start" in sys.argv:
        sys.exit(boot_limpo())
    else:
        sys.exit(so_monitorar())
