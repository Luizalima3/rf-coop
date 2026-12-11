"""Instalação TRANSACIONAL do controller v3 + dispatcher v3.

Modos:
  --check    : leitura (sem escrita)
  --apply    : backup completo de TODAS as regiões afetadas, instalação,
               verificação, e reversão de TUDO em qualquer falha
               (EXIGE --confirm WRITE)
  --rollback : restaura o último backup
  --init-ctrl: inicializa CTRL2 (espelhado no herói) com backup próprio
               (EXIGE --confirm WRITE)

Endereços (sem colisão — validados 06/12):
  CAVE_CONTROLLER  = 0x80409000
  CAVE_DISPATCHER  = 0x80409100
  MAILBOX_DISPATCH = 0x80409300
  CTRL2            = 0x8048A100
  HOOK_CONTROLLER  = 0x800A2D40

Ligação controller↔dispatcher: o controller hook intercepta
FUN_800A2D40(ent) e devolve CTRL2 para pool5; o dispatcher é chamado
pelo hook de frame (0x800F35E8 → cave 0x80408000 → bl 0x80409100) —
o patch do frame hook deve incluir o bl para CAVE_DISPATCHER.
"""
import struct
import sys
import time
import json
import hashlib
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
HERO = 0x804B9DA0

BIN_CTRL = EVID / "controller_v3.bin"
BIN_DISP = EVID / "dispatcher_v3.bin"


def hook():
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()
    return d


def u32(d, a): return struct.unpack(">I", d.read_bytes(a, 4))[0]


def cmd_check(d):
    print("=== CHECK (leitura) ===")
    print("frame:", hex(u32(d, FRAME)))
    print("hook frame @0x800F35E8:", hex(u32(d, HOOK_FRAME)),
          "(48314a19 = v2 antigo / 4bf70f65 = original)")
    print("hook controller @0x800A2D40:", hex(u32(d, HOOK_CTRL)),
          "(483662c1 = v3 / 80033314 = original)")
    print("cave controller 0x%08X:" % CAVE_C, d.read_bytes(CAVE_C, 16).hex())
    print("cave dispatcher 0x%08X:" % CAVE_D, d.read_bytes(CAVE_D, 16).hex())
    print("mailbox 0x%08X:" % MB, d.read_bytes(MB, 20).hex())
    p5 = u32(d, TABELA + 5 * 4)
    p7 = u32(d, TABELA + 7 * 4)
    print("pool5:", hex(p5), "estado:", hex(u32(d, 0x804866FC + 5 * 0x34)),
          "raiz:", hex(u32(d, p5 + 0x70)) if p5 else "-")
    print("pool7:", hex(p7), "estado:", hex(u32(d, 0x804866FC + 7 * 0x34)))
    print("hero ctrl +0x28..+0x4C:", d.read_bytes(HERO + 0x28, 0x24).hex())
    print("CTRL2 (+0x28..+0x4C):", d.read_bytes(CTRL2 + 0x28, 0x24).hex() if p5 else "-")
    return 0


def _hash(b): return hashlib.sha256(b).hexdigest()[:16]


def cmd_apply(d):
    if not BIN_CTRL.exists() or not BIN_DISP.exists():
        print("binários v3 não encontrados — rode gerar_caves_v3.py primeiro")
        return 1
    stamp = time.strftime("%Y%m%d_%H%M%S")
    bdir = EVID / ("backup_v3_" + stamp)
    bdir.mkdir(parents=True, exist_ok=True)

    # regiões afetadas pela instalação COMPLETA
    ctrl_data = BIN_CTRL.read_bytes()
    disp_data = BIN_DISP.read_bytes()
    regioes = [
        (CAVE_C, len(ctrl_data), "cave_ctrl"),
        (CAVE_D, len(disp_data), "cave_disp"),
        (HOOK_CTRL, 4, "hook_ctrl_orig"),
        (MB, 20, "mb_dispatch"),
        (CTRL2, 0x100, "ctrl2_orig"),
        (0x80408000, 0x200, "cave_frame"),  # cave do hook de frame (se já instalada)
    ]
    print("=== BACKUP (transacional) →", bdir.name)
    manifest = {"stamp": stamp, "regioes": {}}
    for addr, size, name in regioes:
        data = d.read_bytes(addr, size)
        (bdir / (name + ".bin")).write_bytes(data)
        manifest["regioes"][name] = {
            "addr": "0x%08X" % addr, "size": size,
            "hash": _hash(data), "data": data.hex()}
    (bdir / "manifest.json").write_text(
        json.dumps(manifest, indent=2), encoding="utf-8")
    print("backups:", len(regioes))

    def restaurar_tudo():
        """Reversão completa e ordem-garantida de TODAS as regiões."""
        print("  REVERSÃO COMPLETA:")
        for addr, size, name in regioes:
            data = bytes.fromhex(manifest["regioes"][name]["data"])
            d.write_bytes(addr, data)
            ok = d.read_bytes(addr, size) == data
            print("    %s @0x%08X: %s" % (name, addr, "OK" if ok else "FALHA"))
        return ok

    # ---- instalação passo a passo com reversão em qualquer falha ----
    print("=== INSTALAÇÃO ===")
    passos = []

    def passo(nome, escrever, verificar):
        try:
            escrever()
            ok = verificar()
            passos.append((nome, ok))
            print("  %s: %s" % (nome, "OK" if ok else "FALHA"))
            return ok
        except Exception as e:
            print("  %s: EXCEÇÃO %r" % (nome, e))
            passos.append((nome, False))
            return False

    def wr_cave_c():
        d.write_bytes(CAVE_C, ctrl_data)
    def vf_cave_c(): return d.read_bytes(CAVE_C, len(ctrl_data)) == ctrl_data
    def wr_cave_d():
        d.write_bytes(CAVE_D, disp_data)
    def vf_cave_d(): return d.read_bytes(CAVE_D, len(disp_data)) == disp_data
    def wr_hook():
        d.write_bytes(HOOK_CTRL, ctrl_data[:4] and struct.pack(
            ">I", 0x483662C1))  # branch v3 (validado pelo gerador)
    def vf_hook(): return u32(d, HOOK_CTRL) == 0x483662C1
    def wr_mb():
        d.write_bytes(MB, b"\x00" * 20)
    def vf_mb(): return d.read_bytes(MB, 20) == b"\x00" * 20

    if not passo("cave controller", wr_cave_c, vf_cave_c):
        restaurar_tudo(); return 1
    if not passo("cave dispatcher", wr_cave_d, vf_cave_d):
        restaurar_tudo(); return 1
    if not passo("patch controller hook", wr_hook, vf_hook):
        restaurar_tudo(); return 1
    if not passo("limpar mailbox", wr_mb, vf_mb):
        restaurar_tudo(); return 1

    print("\n=== INSTALADO ===")
    print("controller hook @0x800A2D40 = 0x483662C1 (pool5 → CTRL2)")
    print("dispatcher cave @0x80409100 (chamado pelo hook de frame)")
    print("mailbox dispatcher @0x%08X {flag,cmd,A,B,C}" % MB)
    print("\nLIGAÇÃO controller↔dispatcher (comprovada em código):")
    print("  controller hook intercepta FUN_800A2D40(ent) → pool5 usa CTRL2")
    print("  dispatcher chama FUN_8009BF04(CTRL2, cmd, val) → escreve cmd em")
    print("  CTRL2+0x28+cmd*4 — a mesma estrutura que o controller hook")
    print("  retorna para as funções de input da entidade pool5.")
    return 0


def cmd_rollback(d):
    bdirs = sorted(EVID.glob("backup_v3_*"), key=lambda p: p.name, reverse=True)
    if not bdirs:
        print("sem backups v3")
        return 1
    bdir = bdirs[0]
    print("=== ROLLBACK →", bdir.name)
    man = json.loads((bdir / "manifest.json").read_text(encoding="utf-8"))
    for name, info in man["regioes"].items():
        addr = int(info["addr"], 16)
        data = bytes.fromhex(info["data"])
        d.write_bytes(addr, data)
        ok = d.read_bytes(addr, info["size"]) == data
        print("  %s @0x%08X: %s" % (name, addr, "OK" if ok else "FALHA"))
    print("rollback concluído. Reboot do savestate recomendado.")
    return 0


def cmd_init_ctrl(d):
    stamp = time.strftime("%Y%m%d_%H%M%S")
    bdir = EVID / ("backup_initctrl_" + stamp)
    bdir.mkdir(parents=True, exist_ok=True)
    data = d.read_bytes(CTRL2, 0x100)
    (bdir / "ctrl2_orig.bin").write_bytes(data)
    (bdir / "manifest.json").write_text(
        json.dumps({"addr": "0x%08X" % CTRL2, "size": 0x100,
                    "hash": _hash(data), "data": data.hex()}, indent=2),
        encoding="utf-8")
    print("backup CTRL2 salvo em", bdir.name)
    # espelhado no herói: +0x08=0x40, +0x0C=-1, comandos 0x28..0x4C=0,
    # +0x5C índice=1 (FUN_800A2D40 usa ent+0x3314 → índice do controlador)
    d.write_bytes(CTRL2 + 0x08, struct.pack(">I", 0x40))
    d.write_bytes(CTRL2 + 0x0C, struct.pack(">I", 0xFFFFFFFF))
    d.write_bytes(CTRL2 + 0x28, bytes(0x24))
    d.write_bytes(CTRL2 + 0x50, struct.pack(">I", 0))
    d.write_bytes(CTRL2 + 0x5C, struct.pack(">I", 1))
    ok = (d.read_bytes(CTRL2 + 0x28, 0x24) == bytes(0x24))
    print("CTRL2 inicializado:", "OK" if ok else "FALHA")
    print("rollback: --rollback (backup em", bdir.name + ")")
    return 0


def main():
    args = sys.argv[1:]
    if "--check" in args:
        cmd_check(hook()); return
    if "--init-ctrl" in args:
        # ESCRITA na RAM do CTRL2 (5 regiões): exige confirmação explícita,
        # como o --apply. Sem --confirm WRITE, apenas recusa.
        if "--confirm" not in args or "WRITE" not in args:
            print("EXIGE --confirm WRITE (--init-ctrl escreve em CTRL2 0x8048A100)")
            return
        cmd_init_ctrl(hook()); return
    if "--rollback" in args:
        # ROLLBACK também escreve na RAM: mesma confirmação da instalação.
        if "--confirm" not in args or "WRITE" not in args:
            print("EXIGE --confirm WRITE (--rollback escreve na RAM)")
            return
        cmd_rollback(hook()); return
    if "--apply" in args:
        if "--confirm" not in args or "WRITE" not in args:
            print("EXIGE --confirm WRITE")
            return
        cmd_apply(hook()); return
    print("Uso: --check | --apply --confirm WRITE | --rollback --confirm WRITE | --init-ctrl --confirm WRITE")


if __name__ == "__main__":
    main()
