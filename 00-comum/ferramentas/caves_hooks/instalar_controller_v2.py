"""Instalação/rollback SEGURA do controller v2 + dispatcher v2.

===== AVISO DE LEGADO ==========================================================
Este script e um instalador EXPERIMENTAL ANTERIOR (v2, 06/12/2026) e NAO deve
ser confundido com a versao atual de auditoria estática (
00-comum/ferramentas/dispatcher_fix_v2.py — revisão v2.3.r1).

Diferencas da versao atual:
  * Enderecos antigos: controller 0x80409000, dispatcher 0x80409100,
    mailbox 0x80409300 (sobrescrevem mailboxes ativas 0x80408220/8240/8260
    se usadas em paralelo).
  * NAO possui as tres portas funcionais da v2.3.r1
    (frame hook -> dispatcher, CTRL2 inicializado, canal 1 de input).
  * NAO valida dinamicamente o codigo reconstruido antes de escrever.
  * NAO faz le-apos-escrita nem rollback automatico em caso de falha parcial.

Mantenha este arquivo apenas como referencia historica. Nao execute --apply
sem revisao completa e consenso de auditoria.
===== FIM DO AVISO =============================================================

Modos:
  --check    : validação estática + leitura das regiões (sem escrita)
  --apply    : backup + instalação + verificação (EXIGE --confirm WRITE)
  --rollback : restaura todos os backups
  --init-ctrl: inicializa a estrutura do controlador 2 (0x8048A100)

Endereços definitivos (sem colisão — validados 06/12):
  CAVE_CONTROLLER  = 0x80409000
  CAVE_DISPATCHER  = 0x80409100
  MAILBOX_DISPATCH = 0x80409300
  CTRL2            = 0x8048A100
  HOOK_CONTROLLER  = 0x800A2D40
  HOOK_FRAME       = 0x800F35E8 (já existente — 0x48314A19)
  TABELA           = 0x804863D8

Backups em 00-comum/evidencias/controller_v2/backup_YYYYMMDD_HHMMSS/
"""
import struct
import sys
import time
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[4]
EVID = ROOT / "00-comum" / "evidencias" / "controller_v2"
CAVE_C = 0x80409000
CAVE_D = 0x80409100
MB = 0x80409300
CTRL2 = 0x8048A100
HOOK_CTRL = 0x800A2D40
HOOK_FRAME = 0x800F35E8
TABELA = 0x804863D8
FRAME = 0x80570FF4

BIN_CTRL = EVID / "controller_v2.bin"
BIN_DISP = EVID / "dispatcher_v2.bin"
BACKUP_DIRS = sorted(EVID.glob("backup_*"), key=lambda p: p.name, reverse=True)


def hook():
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()
    return d


def u32(d, a): return struct.unpack(">I", d.read_bytes(a, 4))[0]


def cmd_check(d):
    print("=== CHECK (leitura) ===")
    print("frame:", hex(u32(d, FRAME)))
    print("hook frame 0x800F35E8:", hex(u32(d, HOOK_FRAME)),
          "(48314a19 = injetado / 4bf70f65 = original)")
    print("hook controller 0x800A2D40:", hex(u32(d, HOOK_CTRL)),
          "(483583c1 = v2 / original = lwz r12,0x3314(r3)...)")
    print("cave ctrl 0x%08X:" % CAVE_C, d.read_bytes(CAVE_C, 16).hex())
    print("cave disp 0x%08X:" % CAVE_D, d.read_bytes(CAVE_D, 16).hex())
    print("mailbox dispatch 0x%08X:" % MB, d.read_bytes(MB, 20).hex())
    p5 = u32(d, TABELA + 5 * 4)
    p7 = u32(d, TABELA + 7 * 4)
    print("pool5:", hex(p5), "pool7:", hex(p7))
    if p5:
        print("pool5 estado(+254):", hex(u32(d, p5 + 0x254)),
              "+260:", hex(u32(d, p5 + 0x260)),
              "raiz:", hex(u32(d, p5 + 0x70)))
    print("hero ctrl 0x804B9DA0 comandos(+0x28..+0x4C):",
          d.read_bytes(0x804B9DA0 + 0x28, 0x24).hex())
    print("hero ctrl +0x5C:", hex(u32(d, 0x804B9DA0 + 0x5C)))
    return 0


def cmd_init(d):
    print("=== INIT controller 2 @ 0x%08X ===" % CTRL2)
    # espelhado no herói: +0x08=0x40, +0x0C=-1,
    # +0x28..+0x4C comandos (0), +0x5C índice (FUN_800A2D40 usa ent+0x3314;
    # o índice aqui é o canal de input do 2º jogador)
    d.write_bytes(CTRL2 + 0x08, struct.pack(">I", 0x40))
    d.write_bytes(CTRL2 + 0x0C, struct.pack(">I", 0xFFFFFFFF))
    d.write_bytes(CTRL2 + 0x28, bytes(0x24))       # comandos 0..9 = 0
    d.write_bytes(CTRL2 + 0x50, struct.pack(">I", 0))
    d.write_bytes(CTRL2 + 0x5C, struct.pack(">I", 1))
    print("inicializada: +0x08=0x40 +0x0C=-1 comandos=0 índice=1")
    print("dump:", d.read_bytes(CTRL2, 0x60).hex())
    return 0


def cmd_apply(d):
    stamp = time.strftime("%Y%m%d_%H%M%S")
    bdir = EVID / ("backup_" + stamp)
    bdir.mkdir(parents=True, exist_ok=True)
    itens = [
        (CAVE_C, 0x200, "cave_ctrl"),
        (CAVE_D, 0x100, "cave_disp"),
        (HOOK_CTRL, 4, "hook_ctrl_orig"),
        (MB, 0x14, "mb_dispatch"),
    ]
    print("=== BACKUP →", bdir.name)
    manifest = {}
    for addr, size, name in itens:
        data = d.read_bytes(addr, size)
        (bdir / (name + ".bin")).write_bytes(data)
        manifest[name] = {"addr": "0x%08X" % addr, "size": size,
                          "data": data.hex()}
    (bdir / "manifest.json").write_text(json.dumps(manifest, indent=2),
                                        encoding="utf-8")
    print("backups salvos:", len(itens))

    print("=== INSTALAÇÃO ===")
    ctrl = BIN_CTRL.read_bytes()
    disp = BIN_DISP.read_bytes()
    d.write_bytes(CAVE_C, ctrl)
    ok_c = d.read_bytes(CAVE_C, len(ctrl)) == ctrl
    d.write_bytes(CAVE_D, disp)
    ok_d = d.read_bytes(CAVE_D, len(disp)) == disp
    print("cave controller:", "OK" if ok_c else "FALHA")
    print("cave dispatcher:", "OK" if ok_d else "FALHA")
    if not (ok_c and ok_d):
        print("ABORT (reversão automática):")
        d.write_bytes(CAVE_C, (bdir / "cave_ctrl.bin").read_bytes())
        d.write_bytes(CAVE_D, (bdir / "cave_disp.bin").read_bytes())
        return 1
    # patch do controller hook
    def bl(src, dst):
        delta = (dst - (src + 4)) & 0x03FFFFFC
        return 0x48000001 | delta
    p = struct.pack(">I", bl(HOOK_CTRL, CAVE_C))
    d.write_bytes(HOOK_CTRL, p)
    ok_p = u32(d, HOOK_CTRL) == struct.unpack(">I", p)[0]
    print("patch controller hook @0x800A2D40:", p.hex(),
          "OK" if ok_p else "FALHA")
    if not ok_p:
        d.write_bytes(HOOK_CTRL, (bdir / "hook_ctrl_orig.bin").read_bytes())
        print("ABORT e reversão do hook")
        return 1
    print("\n=== INSTALADO. Mailbox dispatcher: 0x%08X (flag,cmd,A,B,C) ===" % MB)
    print("Nota: com CPUCore=2 (JIT), reiniciar o savestate após instalação")
    print("garante que os blocos compilados usem o código novo.")
    return 0


def cmd_rollback(d):
    if not BACKUP_DIRS:
        print("sem backups")
        return 1
    bdir = BACKUP_DIRS[0]
    print("=== ROLLBACK →", bdir.name)
    man = json.loads((bdir / "manifest.json").read_text(encoding="utf-8"))
    for name, info in man.items():
        addr = int(info["addr"], 16)
        d.write_bytes(addr, bytes.fromhex(info["data"]))
        print("  restaurado %s @ 0x%08X (%d B)" % (name, addr, info["size"]))
    print("rollback concluído. Reboot do savestate recomendado.")
    return 0


def main():
    args = sys.argv[1:]
    if "--check" in args:
        cmd_check(hook()); return
    if "--init-ctrl" in args:
        if "--confirm-legacy" not in args:
            print("BLOQUEIO DE LEGADO: este instalador esta descontinuado.")
            print("Use dispatcher_fix_v2.py (revisao v2.3.r1) para a versao atual.")
            print("Para forcar este instalador legado, adicione --confirm-legacy.")
            return
        cmd_init(hook()); return
    if "--rollback" in args:
        if "--confirm-legacy" not in args:
            print("BLOQUEIO DE LEGADO: este instalador esta descontinuado.")
            print("Use dispatcher_fix_v2.py (revisao v2.3.r1) para a versao atual.")
            print("Para forcar este instalador legado, adicione --confirm-legacy.")
            return
        cmd_rollback(hook()); return
    if "--apply" in args:
        if "--confirm" not in args or "WRITE" not in args:
            print("EXIGE --confirm WRITE")
            return
        if "--confirm-legacy" not in args:
            print("BLOQUEIO DE LEGADO: este instalador esta descontinuado.")
            print("Use dispatcher_fix_v2.py (revisao v2.3.r1) para a versao atual.")
            print("Para forcar este instalador legado, adicione --confirm-legacy.")
            return
        cmd_apply(hook()); return
    print("Uso: --check | --apply --confirm WRITE | --rollback | --init-ctrl")


if __name__ == "__main__":
    main()
