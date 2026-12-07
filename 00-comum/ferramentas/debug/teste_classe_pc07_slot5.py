#!/usr/bin/env python3
"""PC07 class test for slot 5, with backup and rollback.

Modes:
  --check            read-only status (default)
  --apply --confirm WRITE   change class byte b to 0x08, respawn, verify, restore
  --restore          restore last backup

No mode writes to ROM or save. --apply writes only the class byte, the actor
list limit and the mailbox; it restores both before returning.
"""
import json
import struct
import sys
import time
from pathlib import Path
import dolphin_memory_engine as d

MB = 0x80408220
LIMITE = 0x8046B7EC
LISTA = 0x8046B7E4
TABELA = 0x804863D8
B5 = 0x8049B035 + 5 * 0x38
B7 = 0x8049B035 + 7 * 0x38
FRAME = 0x80570FF4
HOOK = 0x800F35E8
HOOK_ESPERADO = 0x48314A19
BACKUP = Path(__file__).resolve().parent.parent / "evidencias" / "backup_classe_slot5_teste.json"

def u32(a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]

def f32(a):
    return struct.unpack(">f", d.read_bytes(a, 4))[0]

def hook_ok():
    return u32(HOOK) == HOOK_ESPERADO

def state(slot):
    return u32(0x804866FC + slot * 0x34)

def mesh_name(ptr):
    try:
        raw = d.read_bytes(ptr, 16)
        return raw.split(b"\x00")[0].decode("ascii", "replace")
    except Exception:
        return None

def find_ent(pool):
    out = []
    root = u32(pool + 0x70) if pool else 0
    if not root:
        return out
    n = u32(root + 0x78)
    arr = u32(root + 0x78 + 4)
    if not arr:
        return out
    for k in range(min(n, 12)):
        e = u32(arr + k * 4)
        if e:
            out.append((k, e, u32(e + 0x5C), mesh_name(u32(e + 0x38)) if u32(e + 0x38) else None))
    return out

def report(tag):
    p5 = u32(TABELA + 5 * 4)
    p7 = u32(TABELA + 7 * 4)
    print("[%s] frame=%s hook=%s limite=%d" % (tag, hex(u32(FRAME)), hook_ok(), u32(LIMITE)))
    for slot, b in ((5, B5), (7, B7)):
        print("  slot %d: a=%02X b=%02X jump=%s class_field(+AC)=%s" % (
            slot, d.read_bytes(b, 1)[0], d.read_bytes(b + 1, 1)[0],
            hex(u32(0x80350DD0 + slot * 4)),
            hex(u32(u32(TABELA + slot * 4) + 0xAC))))
    for name, p in (("pool5", p5), ("pool7", p7)):
        print("  %s=%s +A4=%s +A8=%s +AC=%s state=%d" % (
            name, hex(p), hex(u32(p + 0xA4)), hex(u32(p + 0xA8)),
            hex(u32(p + 0xAC)), state(5 if name == "pool5" else 7)))
    for k, e, cb, mesh in find_ent(p5):
        print("  ent5[%d]=%s cb=%s mesh=%s skel=%s" % (
            k, hex(e), hex(cb), mesh, hex(u32(e + 0x3C))))
    for k, e, cb, mesh in find_ent(p7):
        if mesh:
            print("  ent7[%d]=%s cb=%s mesh=%s skel=%s" % (
                k, hex(e), hex(cb), mesh, hex(u32(e + 0x3C))))

def save_backup():
    data = {
        "timestamp": time.strftime("%Y-%m-%d %H:%M:%S"),
        "b5": d.read_bytes(B5, 2).hex(),
        "limite": d.read_bytes(LIMITE, 4).hex(),
        "mb": d.read_bytes(MB, 20).hex(),
        "b5_addr": hex(B5),
    }
    BACKUP.parent.mkdir(parents=True, exist_ok=True)
    BACKUP.write_text(json.dumps(data, indent=2), encoding="utf-8")
    print("backup salvo:", BACKUP, data)
    return data

def load_backup():
    return json.loads(BACKUP.read_text(encoding="utf-8"))

def restore(data):
    d.write_bytes(B5, bytes.fromhex(data["b5"]))
    d.write_bytes(LIMITE, bytes.fromhex(data["limite"]))
    print("restaurado: b5=%s limite=%s" % (
        d.read_bytes(B5, 2).hex(), d.read_bytes(LIMITE, 4).hex()))

def apply_test():
    if not hook_ok():
        print("ABORT: hook nao injetado")
        return 1
    frames = []
    for i in range(4):
        frames.append(u32(FRAME))
        time.sleep(1)
    if len(set(frames)) == 1:
        print("ABORT: core pausado (frame nao avanca):", [hex(f) for f in frames])
        return 1
    print("frame amostrado:", [hex(f) for f in frames])
    data = save_backup()
    p7 = u32(TABELA + 7 * 4)
    X, Y, Z = f32(p7 + 0x84) + 30.0, f32(p7 + 0x88), f32(p7 + 0x8C)
    print("posicao spawn:", X, Y, Z)
    try:
        b = bytearray(d.read_bytes(B5, 2))
        b[1] = 0x08
        d.write_bytes(B5, bytes(b))
        d.write_bytes(LIMITE, struct.pack(">I", 9))
        print("b alterado para", d.read_bytes(B5, 2).hex(), "limite", u32(LIMITE))
        d.write_bytes(MB, struct.pack(">IIfff", 1, 5, X, Y, Z))
        for i in range(30):
            time.sleep(1)
            flag = u32(MB)
            p5 = u32(TABELA + 5 * 4)
            root = u32(p5 + 0x70) if p5 else 0
            print("t=%d mb=%d p5=%s raiz=%s state=%d" % (
                i, flag, hex(p5), hex(root), state(5)))
            if flag == 0 and root:
                break
        time.sleep(4)
        report("APPLY")
    finally:
        restore(data)
        report("RESTORED")

def main():
    d.hook() if not d.is_hooked() else None
    args = sys.argv[1:]
    if "--restore" in args:
        restore(load_backup())
        report("RESTORE")
        return 0
    if "--apply" in args and "--confirm" in args and args[args.index("--confirm") + 1] == "WRITE":
        return apply_test()
    report("CHECK")
    print("Para aplicar: --apply --confirm WRITE  (backup e reversao automaticos)")
    return 0

if __name__ == "__main__":
    sys.exit(main())


